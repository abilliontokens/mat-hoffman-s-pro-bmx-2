/* 1 function from 0x00124760 to 0x00125540, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct Vec4 {
    float x, y, z, w;
    Vec4() { x = y = z = 0; w = 1.0f; }
    Vec4(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec4(const Vec4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec4 operator+(const Vec4 &o) const { return Vec4(x + o.x, y + o.y, z + o.z); }
    Vec4 operator-(const Vec4 &o) const { return Vec4(x - o.x, y - o.y, z - o.z); }
    Vec4 operator*(float s) const { Vec4 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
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
void func_0011EFA0(Vec4 *out, Vec4 *in);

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
    float d = m.y * n[1] + m.x * n[0] + m.z * n[2];
    d = d + d;
    Vec4 r = *(Vec4 *)n * d - m;
    float s = 1.0f - t;
    P = *(Vec4 *)v1 * t + *(Vec4 *)v0 * s;
    N = (r * t + *(Vec4 *)v1) + (*(Vec4 *)v1 * t) * t;
}

void func_00124760(Vec4 *out, float *p, float *n, float *a, float *b, float *c, float *na, float *nb, float *nc)
{
    Vec4 R[2];
    Vec4 Q[2];
    float *v[4];
    float *vn[4];
    int cnt;
    int j;
    float t;
    Vec4 dummy;

    if (AsmAbsF(n[0]) > AsmAbsF(n[2])) {
    if ((a[2] <= p[2] && b[2] > p[2]) || (a[2] >= p[2] && b[2] < p[2])) {
        v[0] = a; v[1] = b; vn[0] = na; vn[1] = nb;
        cnt = 2;
    }
    if ((b[2] <= p[2] && c[2] > p[2]) || (b[2] >= p[2] && c[2] < p[2])) {
        v[cnt] = b; v[cnt + 1] = c; vn[cnt] = nb; vn[cnt + 1] = nc;
        cnt += 2;
    }
    if ((c[2] <= p[2] && a[2] > p[2]) || (c[2] >= p[2] && a[2] < p[2])) {
        v[cnt] = c; v[cnt + 1] = a; vn[cnt] = nc; vn[cnt + 1] = na;
    }
    t = (p[2] - v[0][2]) / (v[1][2] - v[0][2]);
    Vec4 pv, nv;
    EdgeEval(pv, nv, v[0], v[1], vn[0], vn[1], n, t);
    Q[0] = pv; R[0] = nv;
    t = (p[2] - v[2][2]) / (v[3][2] - v[2][2]);
    EdgeEval(pv, nv, v[2], v[3], vn[2], vn[3], n, t);
    Q[1] = pv; R[1] = nv;
    if (Fabs(n[1]) > Fabs(n[0]))
        t = (p[0] - (&Q[0].x)[0]) / ((&Q[1].x)[0] - (&Q[0].x)[0]);
    else
        t = (p[1] - (&Q[0].x)[1]) / ((&Q[1].x)[1] - (&Q[0].x)[1]);
    Vec4 m = (R[0] + R[1]) * 0.5f;
    float d = m.x * n[0] + m.y * n[1] + m.z * n[2];
    d = d + d;
    Vec4 r = *(Vec4 *)n * d - m;
    Vec4 right = (R[1] * t) * t;
    Vec4 left = r * t + R[0];
    *out = left + right;
    } else {
    if ((a[0] <= p[0] && b[0] > p[0]) || (a[0] >= p[0] && b[0] < p[0])) {
        v[0] = a; v[1] = b; vn[0] = na; vn[1] = nb;
        cnt = 2;
    }
    if ((b[0] <= p[0] && c[0] > p[0]) || (b[0] >= p[0] && c[0] < p[0])) {
        v[cnt] = b; v[cnt + 1] = c; vn[cnt] = nb; vn[cnt + 1] = nc;
        cnt += 2;
    }
    if ((c[0] <= p[0] && a[0] > p[0]) || (c[0] >= p[0] && a[0] < p[0])) {
        v[cnt] = c; v[cnt + 1] = a; vn[cnt] = nc; vn[cnt + 1] = na;
    }
    t = (p[0] - v[0][0]) / (v[1][0] - v[0][0]);
    Vec4 pv, nv;
    EdgeEval(pv, nv, v[0], v[1], vn[0], vn[1], n, t);
    Q[0] = pv; R[0] = nv;
    t = (p[0] - v[2][0]) / (v[3][0] - v[2][0]);
    EdgeEval(pv, nv, v[2], v[3], vn[2], vn[3], n, t);
    Q[1] = pv; R[1] = nv;
    if (Fabs(n[1]) > Fabs(n[2]))
        t = (p[2] - (&Q[0].x)[2]) / ((&Q[1].x)[2] - (&Q[0].x)[2]);
    else
        t = (p[1] - (&Q[0].x)[1]) / ((&Q[1].x)[1] - (&Q[0].x)[1]);
    Vec4 m = (R[0] + R[1]) * 0.5f;
    float d = m.x * n[0] + m.y * n[1] + m.z * n[2];
    d = d + d;
    Vec4 r = *(Vec4 *)n * d - m;
    Vec4 right = (R[1] * t) * t;
    Vec4 left = r * t + R[0];
    *out = left + right;
    }
    func_0011EFA0(out, out);
}
