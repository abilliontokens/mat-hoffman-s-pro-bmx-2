/* 5 functions from 0x0011FDF0 to 0x00120B20, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <xmmintrin.h>
#include "asm_helpers.h"

static __forceinline float Min_0011FDF0(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
static __forceinline float Max_0011FDF0(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
static __forceinline float Abs_0011FDF0(const float &f) { int i = *(int *)&f & 0x7fffffff; return *(float *)&i; }

static __forceinline float AbsVal_00120470(float f) { int i = *(int *)&f & 0x7fffffff; return *(float *)&i; }
static __forceinline float AbsRound_00120470(float f) { volatile float input=f; volatile int bits=*(int*)&input & 0x7fffffff; return *(float*)&bits; }

extern float D_00275544;
extern float D_002B9348;
extern void **D_002B92F4;
struct S_0011F4B0_V4 { float x, y, z, w; };
struct S_00120470_V4c { float x, y, z, w; S_00120470_V4c() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; } };
struct S_00120470_Triangle { S_0011F4B0_V4 a, n, b, c; };
/* same-TU copies of the callees in text_0011EDF0.cpp (the original file holds both stretches) */
void func_0011F4B0(float *out, S_0011F4B0_V4 *pos, float *m);
__declspec(noinline) void func_0011F540(S_0011F4B0_V4 *out, S_0011F4B0_V4 pos, float *m)
{
    S_0011F4B0_V4 r;

    r.z = 0.0f;
    r.y = 0.0f;
    r.x = 0.0f;
    r.w = 1.0f;
    func_0011F4B0(&r.x, &pos, m);
    *out = r;
}
struct C_0011EDF0 {
    float x, y, z, w;
    C_0011EDF0 *func_0011EDF0(s16 *p);
};
struct S_0011F5A0_V3 { int x, y, z; };
__declspec(noinline) void func_0011F0E0(void *pa, void *pb, void *pc, void *pi, void **data)
{
    C_0011EDF0 *a = (C_0011EDF0 *)pa, *b = (C_0011EDF0 *)pb, *c = (C_0011EDF0 *)pc;
    unsigned short *indices = (unsigned short *)pi;
    if (data[2]) {
        s16 *p = (s16 *)data[0];
        C_0011EDF0 t;
        t.func_0011EDF0(p + indices[0] * 3); *a = t;
        t.func_0011EDF0(p + indices[1] * 3); *b = t;
        t.func_0011EDF0(p + indices[2] * 3); *c = t;
    } else {
        S_0011F5A0_V3 *p = (S_0011F5A0_V3 *)data[0];
        int i0 = indices[0]; ((int *)a)[0] = p[i0].x; ((int *)a)[1] = p[i0].y; ((int *)a)[2] = p[i0].z; a->w = 1.0f;
        int i1 = indices[1]; ((int *)b)[0] = p[i1].x; ((int *)b)[1] = p[i1].y; ((int *)b)[2] = p[i1].z; b->w = 1.0f;
        int i2 = indices[2]; ((int *)c)[0] = p[i2].x; ((int *)c)[1] = p[i2].y; ((int *)c)[2] = p[i2].z; c->w = 1.0f;
    }
}
int func_0011FF30(S_0011F4B0_V4 *p, void *tri);
float func_0011FDF0(void *p, void *a, void *b);
__declspec(noinline) void func_0011EFA0(S_0011F4B0_V4 *out, S_0011F4B0_V4 *in) { AsmVec3Normalize(&out->x, &in->x); }
struct S_001206E0_Tri { int pad0[2]; float t; short x, y, z; };
struct S_001206E0_Hit {
    int max;
    int count;
    float t;
    int pad0[6];
    S_0011F4B0_V4 v24;
    int pad1[8];
    S_0011F4B0_V4 v54;
    int pad2[8];
    int f84;
};
extern S_001206E0_Hit *D_002B92EC;
/* a point: w = 1 */
struct P4_0011FF30 {
    float x, y, z, w;
    P4_0011FF30() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    explicit P4_0011FF30(bool) {}
    P4_0011FF30(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 1.0f; }
    void Cross(const P4_0011FF30 &a, const P4_0011FF30 &b) { AsmVec3Cross(&x, &a.x, &b.x); }
};
/* a triangle corner as func_0011F0E0 fills it: x, y, z cleared, w left alone */
struct V4_0011FF30 {
    float x, y, z, w;
    V4_0011FF30() { z = 0.0f; y = 0.0f; x = 0.0f; }
    V4_0011FF30(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    P4_0011FF30 operator-(const V4_0011FF30 &o) const { return P4_0011FF30(x - o.x, y - o.y, z - o.z); }
};
static __forceinline P4_0011FF30 operator-(const S_0011F4B0_V4 &a, const V4_0011FF30 &b) { return P4_0011FF30(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Dot_0011FDF0(const P4_0011FF30 &a, const P4_0011FF30 &b)
{
    return a.z*b.z + (a.x*b.x + a.y*b.y);
}
static __forceinline P4_0011FF30 Scale_0011FDF0(const P4_0011FF30 &a, float t)
{
    double y = a.y, z = a.z;
    return P4_0011FF30(t*a.x, y*t, z*t);
}
static __forceinline P4_0011FF30 Mul_001206E0(const P4_0011FF30 &a, float s) { return P4_0011FF30(a.x * s, a.y * s, a.z * s); }
struct Edges_0011FF30 { P4_0011FF30 e2, e1; Edges_0011FF30() : e2(false), e1(false) { e1.z=0.0f; e1.y=0.0f; e1.x=0.0f; e1.w=1.0f; e2.z=0.0f; e2.y=0.0f; e2.x=0.0f; e2.w=1.0f; } };
struct Triangle_0011FF30 { S_0011F4B0_V4 c, b, n, a; Triangle_0011FF30() { a.x=a.y=a.z=0.0f; b.x=b.y=b.z=0.0f; c.x=c.y=c.z=0.0f; } };
static __forceinline P4_0011FF30 &CrossPoint_0011FF30(P4_0011FF30 &out, const P4_0011FF30 &a, const P4_0011FF30 &b) { AsmVec3Cross(&out.x, &a.x, &b.x); return out; }
static __forceinline float CrossDot_0011FF30(P4_0011FF30 &out, const P4_0011FF30 &a, const P4_0011FF30 &b, const S_0011F4B0_V4 &n)
{
    AsmVec3Cross(&out.x, &a.x, &b.x);
    return out.z * n.z + (out.x * n.x + out.y * n.y);
}
static __forceinline P4_0011FF30 Sub_0011FF30(const float *a, const float *b) { return P4_0011FF30(a[0] - b[0], a[1] - b[1], a[2] - b[2]); }
static __forceinline void Cross_0011FF30(S_0011F4B0_V4 *out, S_0011F4B0_V4 *a, S_0011F4B0_V4 *b)
{
    _mm_storeu_ps(&out->x, _mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(_mm_loadu_ps(&a->x), _mm_shuffle_ps(_mm_loadu_ps(&b->x), _mm_loadu_ps(&b->x), 0xc9)), _mm_mul_ps(_mm_loadu_ps(&b->x), _mm_shuffle_ps(_mm_loadu_ps(&a->x), _mm_loadu_ps(&a->x), 0xc9))), _mm_sub_ps(_mm_mul_ps(_mm_loadu_ps(&a->x), _mm_shuffle_ps(_mm_loadu_ps(&b->x), _mm_loadu_ps(&b->x), 0xc9)), _mm_mul_ps(_mm_loadu_ps(&b->x), _mm_shuffle_ps(_mm_loadu_ps(&a->x), _mm_loadu_ps(&a->x), 0xc9))), 0xc9));
}


float func_0011FDF0(float *p, float *a, float *b)
{
    P4_0011FF30 d = Sub_0011FF30(b, a);
    P4_0011FF30 v = Sub_0011FF30(p, a);
    float t = Dot_0011FDF0(v, d) / (d.z*d.z + (d.x*d.x + d.y*d.y));
    t = AsmMaxF(AsmMinF(t, 1.0f), 0.0f);
    d = Scale_0011FDF0(d, t);
    P4_0011FF30 q(d.x+a[0], d.y+a[1], d.z+a[2]);
    P4_0011FF30 e(p[0]-q.x, p[1]-q.y, p[2]-q.z);
    return AsmSqrtF(e.x*e.x + (e.y*e.y + e.z*e.z));
}

#pragma optimize("a", on)
int func_0011FF30(S_0011F4B0_V4 *p, void *t)
{
    short *tri = (short *)t;
    Edges_0011FF30 edges;
    P4_0011FF30 d;
    Triangle_0011FF30 triangle;
    triangle.n.x = (float)tri[6] * D_002B9348;
    triangle.n.y = (float)tri[7] * D_002B9348;
    triangle.n.z = (float)tri[8] * D_002B9348;
    func_0011F0E0(&triangle.a, &triangle.b, &triangle.c, tri, D_002B92F4);
    edges.e1 = Sub_0011FF30(&triangle.c.x, &triangle.b.x);
    edges.e2 = Sub_0011FF30(&triangle.a.x, &triangle.b.x);
    d = Sub_0011FF30(&p->x, &triangle.b.x);
    {
        P4_0011FF30 x;
        AsmVec3Cross(&x.x, &edges.e1.x, &d.x);
        if (x.z * triangle.n.z + (x.x * triangle.n.x + x.y * triangle.n.y) < D_00275544) return 0;
        AsmVec3Cross(&x.x, &d.x, &edges.e2.x);
        if (x.z * triangle.n.z + (x.x * triangle.n.x + x.y * triangle.n.y) < D_00275544) return 0;
        edges.e1 = Sub_0011FF30(&triangle.a.x, &triangle.c.x);
        edges.e2 = Sub_0011FF30(&triangle.b.x, &triangle.c.x);
        d = Sub_0011FF30(&p->x, &triangle.c.x);
        AsmVec3Cross(&x.x, &edges.e1.x, &d.x);
        if (x.z * triangle.n.z + (x.x * triangle.n.x + x.y * triangle.n.y) < D_00275544) return 0;
        AsmVec3Cross(&x.x, &d.x, &edges.e2.x);
        if (x.z * triangle.n.z + (x.x * triangle.n.x + x.y * triangle.n.y) < D_00275544) return 0;
    }
    return 1;
}
#pragma optimize("", on)
int func_00120470(short *tri, S_0011F4B0_V4 pos, float radius, int unused, float *m)
{
    S_0011F4B0_V4 a, n, b, c, proj;
    float delta[4], scaled[4];
    float d = 0.0f;
    func_0011F540(&pos, pos, m);
    n.x = (float)tri[6] * D_002B9348;
    n.y = (float)tri[7] * D_002B9348;
    n.z = (float)tri[8] * D_002B9348;
    a.z = 0.0f; a.y = 0.0f; a.x = 0.0f; a.w = 1.0f;
    b.z = 0.0f; b.y = 0.0f; b.x = 0.0f; b.w = 1.0f;
    c.z = 0.0f; c.y = 0.0f; c.x = 0.0f; c.w = 1.0f;
    func_0011F0E0(&a, &b, &c, tri, D_002B92F4);
    delta[0] = pos.x - a.x; delta[1] = pos.y - a.y; delta[2] = pos.z - a.z;
    d = delta[2] * n.z + (delta[0] * n.x + delta[1] * n.y);
    if (AsmAbsF(d) > radius) return 0;
    scaled[0] = n.x * d; scaled[1] = n.y * d; scaled[2] = n.z * d;
    proj.x = pos.x - scaled[0];
    proj.y = pos.y - scaled[1];
    proj.z = pos.z - scaled[2];
    proj.w = 1.0f;
    if (func_0011FF30(&proj, tri)) return 1;
    d = func_0011FDF0(&pos.x, &a.x, &b.x);
    if (AsmAbsF(d) < radius) return 1;
    d = func_0011FDF0(&pos.x, &b.x, &c.x);
    if (AsmAbsF(d) < radius) return 1;
    d = func_0011FDF0(&pos.x, &c.x, &a.x);
    if (AsmAbsF(d) < radius) return 1;
    return 0;
}
#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int func_001206E0(short *tri, S_0011F4B0_V4 pos, float radius, int unused, float *m)
{
    int result = 0;
    float t = 0.0f;
    S_0011F4B0_V4 n;
    S_0011F4B0_V4 v0;
    S_0011F4B0_V4 proj;
    S_0011F4B0_V4 v1;
    S_0011F4B0_V4 v2;
    float scaled[4];
    float delta[4];
    S_001206E0_Hit *hit;

    func_0011F540(&pos, pos, m);
    n.x = (float)tri[6] * D_002B9348;
    n.y = (float)tri[7] * D_002B9348;
    n.z = (float)tri[8] * D_002B9348;
    n.w = 1.0f;
    v0.z = 0.0f; v0.y = 0.0f; v0.x = 0.0f; v0.w = 1.0f;
    v1.z = 0.0f; v1.y = 0.0f; v1.x = 0.0f; v1.w = 1.0f;
    v2.z = 0.0f; v2.y = 0.0f; v2.x = 0.0f; v2.w = 1.0f;
    func_0011F0E0(&v0, &v1, &v2, tri, D_002B92F4);
    delta[0] = pos.x - v0.x;
    delta[1] = pos.y - v0.y;
    delta[2] = pos.z - v0.z;
    t = delta[2] * n.z + (delta[0] * n.x + delta[1] * n.y);
    if (!(t < D_00275544) && !(t > radius)) {
        scaled[0] = n.x * t;
        scaled[1] = n.y * t;
        scaled[2] = n.z * t;
        proj.x = pos.x - scaled[0];
        proj.y = pos.y - scaled[1];
        proj.z = pos.z - scaled[2];
        proj.w = 1.0f;
        if (func_0011FF30(&proj, tri)) {
            result = 1;
        } else {
            float d = func_0011FDF0(&pos.x, &v0.x, &v1.x);
            float distance = AsmAbsF(d);
            if (distance < radius) {
                result = 1;
            } else {
                float d = func_0011FDF0(&pos.x, &v1.x, &v2.x);
                float distance = AsmAbsF(d);
                if (distance < radius) {
                    result = 1;
                } else {
                    float d = func_0011FDF0(&pos.x, &v2.x, &v0.x);
                    float distance = AsmAbsF(d);
                    if (distance < radius) {
                        result = 1;
                    }
                }
            }
        }
        if (result) {
            hit = D_002B92EC;
            if (hit != NULL && hit->count < hit->max) {
                if (hit->count != 0 && !(t < hit->t)) {
                    result = 0;
                } else {
                    func_0011EFA0(&hit->v24, &n);
                    hit->v54 = proj;
                    hit->t = t;
                    hit->f84 = 0;
                    hit->count = 1;
                }
            }
        }
        return result;
    }
    return 0;
}
int func_001209F0(float *a, float *b, float *p, float r2)
{
    float d[4];
    float s[4];
    float dd, t, t2, ex, ey, ez;
    d[0] = p[0] - a[0];
    d[1] = p[1] - a[1];
    d[2] = p[2] - a[2];
    dd = d[1] * d[1] + (d[0] * d[0] + d[2] * d[2]);
    ex = p[0] - b[0];
    ey = p[1] - b[1];
    ez = p[2] - b[2];
    if (dd <= r2 || ex * ex + ey * ey + ez * ez <= r2)
        return 1;
    s[0] = b[0] - a[0];
    s[1] = b[1] - a[1];
    s[2] = b[2] - a[2];
    t = s[2] * d[2] + (s[0] * d[0] + s[1] * d[1]);
    t2 = t * t;
    if (t < D_00275544)
        return 0;
    if (dd - r2 > t2)
        return 0;
    if (s[0] * s[0] + s[1] * s[1] + s[2] * s[2] > t2)
        return 1;
    return 0;
}
