/* 1 function from 0x00124760 to 0x00125540, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct Vec4 {
    float x, y, z, w;
    Vec4() { z = 0; y = 0; x = 0; w = 1.0f; }
    Vec4(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    Vec4 operator+(const Vec4 &o) const { return Vec4(x + o.x, y + o.y, z + o.z, 1.0f); }
    Vec4 operator-(const Vec4 &o) const { return Vec4(x - o.x, y - o.y, z - o.z, 1.0f); }
    Vec4 operator*(float s) const { return Vec4(x * s, y * s, z * s, 1.0f); }
};

struct Vec3 {
    float x, y, z;
    Vec3() { }
    Vec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(double s) const { return Vec3(x * s, y * s, z * s); }
};

extern float D_002755E8;
extern float D_00275460;
__declspec(noinline) void func_0011EFA0(Vec4 *out, Vec4 *in) { AsmVec3Normalize((float *)out, (const float *)in); }

static __forceinline float Fabs(float f);
static __forceinline void EdgeEval(Vec4 &P, Vec4 &N, float *v0, float *v1, float *n0, float *n1, float *n, float t);

static __forceinline void TriInterp(Vec4 *out, Vec4 *Q, Vec4 *R, float *p, float *n, float *a, float *b, float *c, float *na, float *nb, float *nc, int k, int cmp, int ja, int jb)
{
    float *v[4];
    float *vn[4];
    int cnt;
    int j;
    float t;
    Vec4 dummy;

    if ((a[k] <= p[k] && b[k] > p[k]) || (a[k] >= p[k] && b[k] < p[k])) {
        v[0] = a; v[1] = b; vn[0] = na; vn[1] = nb;
        cnt = 2;
    }
    if ((b[k] <= p[k] && c[k] > p[k]) || (b[k] >= p[k] && c[k] < p[k])) {
        v[cnt] = b; v[cnt + 1] = c; vn[cnt] = nb; vn[cnt + 1] = nc;
        cnt += 2;
    }
    if ((c[k] <= p[k] && a[k] > p[k]) || (c[k] >= p[k] && a[k] < p[k])) {
        v[cnt] = c; v[cnt + 1] = a; vn[cnt] = nc; vn[cnt + 1] = na;
    }
    t = (p[k] - v[0][k]) / (v[1][k] - v[0][k]);
    Vec4 pv, nv;
    EdgeEval(pv, nv, v[0], v[1], vn[0], vn[1], n, t);
    Q[0] = pv; R[0] = nv;
    t = (p[k] - v[2][k]) / (v[3][k] - v[2][k]);
    EdgeEval(pv, nv, v[2], v[3], vn[2], vn[3], n, t);
    Q[1] = pv; R[1] = nv;
    if (Fabs(n[1]) > Fabs(n[cmp]))
        t = (p[ja] - (&Q[0].x)[ja]) / ((&Q[1].x)[ja] - (&Q[0].x)[ja]);
    else
        t = (p[jb] - (&Q[0].x)[jb]) / ((&Q[1].x)[jb] - (&Q[0].x)[jb]);
    Vec4 m = (R[0] + R[1]) * 0.5f;
    float d = m.x * n[0] + m.y * n[1] + m.z * n[2];
    d = d + d;
    Vec4 r = *(Vec4 *)n * d - m;
    *out = (r * t + R[0]) + (R[1] * t) * t;
}

static __forceinline float Fabs(float f)
{
    return AsmAbsF(f);
}

static __forceinline void EdgeEval(Vec4 &P, Vec4 &N, float *v0, float *v1, float *n0, float *n1, float *n, float t)
{
    Vec4 m = (*(Vec4 *)n1 + *(Vec4 *)n0) * 0.5f;
    double dy = m.y; dy *= n[1];
    float dx = m.x; dx *= n[0];
    float d = dy + dx;
    float dz = m.z; dz *= n[2];
    d += dz;
    d = d + d;
    Vec4 r = *(Vec4 *)n * d - m;
    P = *(Vec4 *)v1 * t + *(Vec4 *)v0 * (1.0f - t);
    N = (r * t + *(Vec4 *)v1) + (*(Vec4 *)v1 * t) * t;
}

static __forceinline float DotXYZ(const Vec4 &a, const Vec4 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline float DotZXY(const Vec4 &a, const Vec4 &b)
{
    float xy = a.x * b.x + a.y * b.y;
    return a.z * b.z + xy;
}

static __forceinline float DotHack(const Vec4 &m, const Vec4 *n)
{
    double dx = m.x;
    float dy = m.y * n->y;
    float d = dy + dx * n->x;
    d += m.z * n->z;
    return d;
}

static __forceinline float DotHackF(const Vec4 &m, const Vec4 *n)
{
    float dx = m.x;
    float dy = m.y * n->y;
    float d = dy + dx * n->x;
    d += m.z * n->z;
    return d;
}

/* reflects the mean normal about n and blends between the two edge samples */
static __forceinline void BlendHack(Vec4 *out, const Vec4 *n, const Vec4 *nrm, float t)
{
    Vec4 m = (nrm[1] + nrm[0]) * 0.5f;
    float d = DotHack(m, n);
    d += d;
    Vec4 r(*n * d - m);
    *out = (r * t + nrm[0]) + (nrm[1] * t) * t;
    func_0011EFA0(out, out);
}

static __forceinline void BlendHackF(Vec4 *out, const Vec4 *n, const Vec4 *nrm, float t)
{
    Vec4 m = (nrm[1] + nrm[0]) * 0.5f;
    float d = DotHackF(m, n);
    d += d;
    Vec4 r(*n * d - m);
    *out = (r * t + nrm[0]) + (nrm[1] * t) * t;
    func_0011EFA0(out, out);
}

static __forceinline void BlendZXY(Vec4 *out, const Vec4 *n, const Vec4 *nrm, float t)
{
    Vec4 m = (nrm[1] + nrm[0]) * 0.5f;
    float d = DotZXY(m, *n);
    d += d;
    Vec4 r(*n * d - m);
    *out = (r * t + nrm[0]) + (nrm[1] * t) * t;
    func_0011EFA0(out, out);
}

void func_00124760(Vec4 *out, const Vec4 *p, const Vec4 *n, const Vec4 *a, const Vec4 *b, const Vec4 *c, const Vec4 *na, const Vec4 *nb, const Vec4 *nc)
{
    Vec4 nrm[2];
    Vec4 pos[2];
    const Vec4 *vtx[4];
    const Vec4 *vnm[4];
    int cnt = 0;
    int j;
    float t;

    if (AsmAbsF(n->x) > AsmAbsF(n->z)) {
        if ((a->z <= p->z && b->z > p->z) || (a->z >= p->z && b->z < p->z)) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if ((b->z <= p->z && c->z > p->z) || (b->z >= p->z && c->z < p->z)) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if ((c->z <= p->z && a->z > p->z) || (c->z >= p->z && a->z < p->z)) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->z - vtx[2 * j]->z) / (vtx[2 * j + 1]->z - vtx[2 * j]->z);
            Vec4 m;
            m = (*vnm[2 * j + 1] + *vnm[2 * j]) * 0.5f;
            float dx = m.x * n->x;
            float dy = m.y * n->y;
            float d = dx + dy;
            d += m.z * n->z;
            d += d;
            Vec4 r(*n * d - m);
            pos[j] = *vtx[2 * j + 1] * t + *vtx[2 * j] * (1.0f - t);
            nrm[j] = (r * t + *vtx[2 * j + 1]) + (*vtx[2 * j + 1] * t) * t;
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->x)) {
            t = (p->x - pos[0].x) / (pos[1].x - pos[0].x);
            BlendHack(out, n, nrm, t);
        } else {
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
            BlendHack(out, n, nrm, t);
        }
    } else {
        if ((a->x <= p->x && b->x > p->x) || (a->x >= p->x && b->x < p->x)) {
            vtx[0] = a; vtx[1] = b; vnm[0] = na; vnm[1] = nb;
            cnt = 2;
        }
        if ((b->x <= p->x && c->x > p->x) || (b->x >= p->x && c->x < p->x)) {
            vtx[cnt] = b; vtx[cnt + 1] = c; vnm[cnt] = nb; vnm[cnt + 1] = nc;
            cnt += 2;
        }
        if ((c->x <= p->x && a->x > p->x) || (c->x >= p->x && a->x < p->x)) {
            vtx[cnt] = c; vtx[cnt + 1] = a; vnm[cnt] = nc; vnm[cnt + 1] = na;
        }
        for (j = 0; j < 2; j++) {
            t = (p->x - vtx[2 * j]->x) / (vtx[2 * j + 1]->x - vtx[2 * j]->x);
            Vec4 m;
            m = (*vnm[2 * j + 1] + *vnm[2 * j]) * 0.5f;
            float dx = m.x * n->x;
            float dy = m.y * n->y;
            float d = dx + dy;
            d += m.z * n->z;
            d += d;
            Vec4 r(*n * d - m);
            pos[j] = *vtx[2 * j + 1] * t + *vtx[2 * j] * (1.0f - t);
            nrm[j] = (r * t + *vtx[2 * j + 1]) + (*vtx[2 * j + 1] * t) * t;
        }
        if (AsmAbsF(n->y) > AsmAbsF(n->z)) {
            t = (p->z - pos[0].z) / (pos[1].z - pos[0].z);
            BlendZXY(out, n, nrm, t);
        } else {
            t = (p->y - pos[0].y) / (pos[1].y - pos[0].y);
            BlendZXY(out, n, nrm, t);
        }
    }
}
