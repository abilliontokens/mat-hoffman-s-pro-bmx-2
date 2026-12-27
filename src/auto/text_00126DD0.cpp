/* 4 functions from 0x00126DD0 to 0x00127DD0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern float D_002755E8;

struct S_00126DD0_Vec {
    float x, y, z, w;
    S_00126DD0_Vec() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    S_00126DD0_Vec(float a, float b, float c) { x=a; y=b; z=c; w=1.0f; }
    float Length() const;
    float Volume() const;
};
static __forceinline S_00126DD0_Vec Add_00126DD0(const S_00126DD0_Vec &a, const S_00126DD0_Vec &b) { return S_00126DD0_Vec(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline S_00126DD0_Vec Sub_00126DD0(const S_00126DD0_Vec &a, const S_00126DD0_Vec &b) { return S_00126DD0_Vec(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline S_00126DD0_Vec Mul_00126DD0(const S_00126DD0_Vec &a, float s) { return S_00126DD0_Vec(a.x*s,a.y*s,a.z*s); }
static __forceinline S_00126DD0_Vec &Assign_00126DD0(S_00126DD0_Vec *out, const S_00126DD0_Vec &v) { *out=v; return *out; }
static __forceinline float Length_00126DD0(float x, float y, float z) { return AsmSqrtF(x*x+y*y+z*z); }
struct S_00126DD0_Mat { float m[4][4]; };
struct S_00126DD0_Tri { int idx[3]; float f[10]; };
struct S_00126DD0_V4 { float x, y, z, w; };
struct VolumeRadius_00127980 { float volume, radius; int axis; };
extern float D_00275544;
extern float D_0027954C;
static __forceinline float SplitPosition_00127980(float extent, const volatile int &step, float minimum) { int n = step; double e = extent; float scaled = e * D_0027954C; return scaled * (n + 1) + minimum; }
extern float D_00276DD4;

void *func_001E8AA5(int size);
void func_001E8390(void *p);
void func_00126770(S_00126DD0_Tri *tris, S_00126DD0_Tri *a, S_00126DD0_Tri *b, int count, int *na, int *nb, float split, int axis);
void func_00126DD0(S_00126DD0_Tri *tris, int count, float *matrix, S_00126DD0_V4 *center, S_00126DD0_Vec *extent, float *volume, float *radius, float *out);

static inline float Volume_00126DD0(S_00126DD0_Tri *tris, int count, float *verts)
{
    S_00126DD0_V4 center;
    S_00126DD0_Vec extent;
    float volume, radius;
    func_00126DD0(tris, count, verts, &center, &extent, &volume, &radius, 0);
    return volume;
}

static inline void Xform_00126DD0(S_00126DD0_Vec *out, const S_00126DD0_Mat *mat, const float *v)
{
    __m128 t = _mm_loadu_ps(v);
    _mm_storeh_pi((__m64 *)&out->z, t);
    out->w = 1.0f;
    t = _mm_loadh_pi(t, (__m64 *)&out->z);
    __m128 r0 = _mm_mul_ps(_mm_load_ps(mat->m[0]), t);
    __m128 r1 = _mm_mul_ps(_mm_load_ps(mat->m[1]), t);
    __m128 r2 = _mm_mul_ps(_mm_load_ps(mat->m[2]), t);
    __m128 lo = _mm_unpacklo_ps(r0, r1);
    __m128 hi = _mm_unpackhi_ps(r0, r1);
    __m128 junk = _mm_movehl_ps(r2, r2);
    lo = _mm_add_ps(lo, hi);
    r2 = _mm_add_ps(r2, junk);
    hi = _mm_movehl_ps(hi, lo);
    lo = _mm_movelh_ps(lo, r2);
    hi = _mm_shuffle_ps(hi, r2, 0x14);
    lo = _mm_add_ps(lo, hi);
    _mm_storeu_ps(&out->x, lo);
    out->w = 1.0f;
}

static inline float Sqrt_00126DD0(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(*(__m128 *)&x)); return r; }
static inline float Max_00126DD0(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(*(__m128 *)&a, *(__m128 *)&b)); return r; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void AbsStore_00126DD0(volatile float value, float *out) {
    _ReadWriteBarrier();
    unsigned int bits = *(volatile unsigned int *)&value;
    *(volatile unsigned int *)out = bits & 0x7fffffff;
    _ReadWriteBarrier();
}
static __forceinline float Abs_00126DD0(volatile float f) {
    _ReadWriteBarrier();
    unsigned int bits = *(volatile unsigned int *)&f;
    volatile unsigned int result = bits & 0x7fffffff;
    _ReadWriteBarrier();
    return *(float *)&result;
}

/* the helpers below live in the neighbouring files; seen here so the compiler knows they keep no address */
__declspec(noinline) void func_0011F610(S_00126DD0_Vec *pts, int n, S_00126DD0_Vec *mn, S_00126DD0_Vec *mx)
{
    *mx = pts[0];
    *mn = pts[0];
    for (int i = 1; i < n; i++) {
        if (pts[i].x > mx->x) mx->x = pts[i].x;
        else if (pts[i].x < mn->x) mn->x = pts[i].x;
        if (pts[i].y > mx->y) mx->y = pts[i].y;
        else if (pts[i].y < mn->y) mn->y = pts[i].y;
        if (pts[i].z > mx->z) mx->z = pts[i].z;
        else if (pts[i].z < mn->z) mn->z = pts[i].z;
    }
}

__declspec(noinline) int func_001268E0(S_00126DD0_Vec *src, S_00126DD0_Vec *pos, S_00126DD0_Vec *outA, S_00126DD0_Vec *outB, S_00126DD0_Vec *posA, S_00126DD0_Vec *posB, int count, int *cntA, int *cntB, float thr, int mode)
{
    int sel;
    *cntA = 0; *cntB = 0;
    for (int i = 0; i < count; i++) {
        switch (mode) {
        case 0: if (pos[i].x > thr) sel = 1; else sel = 0; break;
        case 1: if (pos[i].y > thr) sel = 1; else sel = 0; break;
        case 2: if (pos[i].z > thr) sel = 1; else sel = 0; break;
        }
        if (sel) {
            outA[*cntA * 2] = src[i * 2]; outA[*cntA * 2 + 1] = src[i * 2 + 1];
            posA[*cntA] = pos[i]; (*cntA)++;
        } else {
            outB[*cntB * 2] = src[i * 2]; outB[*cntB * 2 + 1] = src[i * 2 + 1];
            posB[*cntB] = pos[i]; (*cntB)++;
        }
    }
    if (*cntB && *cntA) return 1;
    *cntA = count / 2; *cntB = count - count / 2;
    return 0;
}

__declspec(noinline) void func_00126A80(S_00126DD0_Vec *pts, int count, S_00126DD0_Vec *center, S_00126DD0_Vec *extent, float *volume, float *radius, S_00126DD0_Mat *matrix)
{
    S_00126DD0_Vec mx = *pts;
    S_00126DD0_Vec mn = *pts;
    for (int i = 0; i < count; i++) {
        S_00126DD0_Vec v = *pts;
        if (matrix) AsmTransformPoint(&v.x, &v.x, &matrix->m[0][0]);
        if (v.x > mx.x) mx.x = v.x;
        if (v.y > mx.y) mx.y = v.y;
        if (v.z > mx.z) mx.z = v.z;
        if (v.x < mn.x) mn.x = v.x;
        if (v.y < mn.y) mn.y = v.y;
        if (v.z < mn.z) mn.z = v.z;
        pts++;
    }
    *center = Mul_00126DD0(Add_00126DD0(mn, mx), 0.5f);
    *extent = Mul_00126DD0(Sub_00126DD0(mx, mn), 0.5f);
    *radius = Length_00126DD0(extent->x, extent->y, extent->z);
    float ex = AsmMaxF(AsmAbsF(extent->x + extent->x), 0.01f);
    float ey = AsmMaxF(AsmAbsF(extent->y + extent->y), 0.01f);
    float ez = AsmMaxF(AsmAbsF(extent->z + extent->z), 0.01f);
    *volume = ez * ey * ex;
}
void func_00126A80(float *verts, int count, float *center, float *extent, float *volume, float *radius, float *matrix);

#pragma optimize("a", on)
__forceinline float S_00126DD0_Vec::Length() const { return Length_00126DD0(x,y,z); }
__forceinline float S_00126DD0_Vec::Volume() const {
    float ex=AsmMaxF(Abs_00126DD0(x+x),0.01f);
    float ey=AsmMaxF(Abs_00126DD0(y+y),0.01f);
    float ez=AsmMaxF(Abs_00126DD0(z+z),0.01f);
    return ez*ey*ex;
}
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_00126DD0(S_00126DD0_Tri *tris, int count, S_00126DD0_Vec *verts, S_00126DD0_Vec *center, S_00126DD0_Vec *extent, float *volume, float *radius, S_00126DD0_Mat *matrix)
{
    S_00126DD0_Vec mx = verts[tris->idx[0]];
    S_00126DD0_Vec mn = verts[tris->idx[0]];
    int i, j;

    for (i = 0; i < count; i++) {
        for (j = 0; j < 3; j++) {
            S_00126DD0_Vec v;
            v = verts[tris[i].idx[j]];
            if (matrix)
                AsmTransformPoint(&v.x, &v.x, &matrix->m[0][0]);
            if (v.x > mx.x) mx.x = v.x;
            if (v.y > mx.y) mx.y = v.y;
            if (v.z > mx.z) mx.z = v.z;
            if (v.x < mn.x) mn.x = v.x;
            if (v.y < mn.y) mn.y = v.y;
            if (v.z < mn.z) mn.z = v.z;
        }
    }
    *center = Mul_00126DD0(Add_00126DD0(mn,mx),0.5f);
    *extent = Mul_00126DD0(Sub_00126DD0(mx,mn),0.5f);
    *radius = Length_00126DD0(extent->x,extent->y,extent->z);
    float ex = AsmMaxF(AsmAbsF(extent->x + extent->x), 0.01f);
    float ey = AsmMaxF(AsmAbsF(extent->y + extent->y), 0.01f);
    float ez = AsmMaxF(AsmAbsF(extent->z + extent->z), 0.01f);
    *volume = ez * ey * ex;
}
#pragma optimize("", on)
#pragma optimize("a", off)
float func_00127190(float *verts, int count)
{
    float center[4];
    float extent[4];
    float volume;
    float radius;
    extent[2] = 0.0f;
    extent[1] = 0.0f;
    extent[0] = 0.0f;
    extent[3] = 1.0f;
    func_00126A80(verts, count, center, extent, &volume, &radius, 0);
    return volume;
}

void func_001271E0(S_00126DD0_Tri *tris, int count, S_00126DD0_Vec *verts, float *split, int *axisOut)
{
    S_00126DD0_V4 mn, mx;
    int i, j;
    int axis;
    {
        S_00126DD0_V4 v;
        float best;
        mx = *(S_00126DD0_V4 *)&tris[0].f[4];
        mn = *(S_00126DD0_V4 *)&tris[0].f[4];
        for (i = 0; i < count; i++) {
            v = *(S_00126DD0_V4 *)&tris[i].f[4];
            if (v.x > mx.x) mx.x = v.x;
            if (v.y > mx.y) mx.y = v.y;
            if (v.z > mx.z) mx.z = v.z;
            if (v.x < mn.x) mn.x = v.x;
            if (v.y < mn.y) mn.y = v.y;
            if (v.z < mn.z) mn.z = v.z;
        }
        axis = 0;
        best = 0.0f;
        if (mx.x - mn.x > best) { best = mx.x - mn.x; axis = 0; }
        if (mx.y - mn.y > best) { best = mx.y - mn.y; axis = 1; }
        if (mx.z - mn.z > best) { best = mx.z - mn.z; axis = 2; }
    }
    int bestJ = 3;
    S_00126DD0_Tri *a = (S_00126DD0_Tri *)func_001E8AA5(count * sizeof(S_00126DD0_Tri));
    S_00126DD0_Tri *b = (S_00126DD0_Tri *)func_001E8AA5(count * sizeof(S_00126DD0_Tri));
    switch (axis) {
    case 0: *split = (bestJ + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
    case 1: *split = (bestJ + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
    case 2: *split = (bestJ + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
    }
    int na, nb;
    float bestVol;
    func_00126770(tris, a, b, count, &na, &nb, *split, axis);
    {
        float va, vb;
        {
            S_00126DD0_V4 center; S_00126DD0_Vec extent; float radius;
            func_00126DD0(a, na, verts, (S_00126DD0_Vec *)&center, &extent, &va, &radius, (S_00126DD0_Mat *)0);
        }
        {
            S_00126DD0_V4 center; S_00126DD0_Vec extent; float radius;
            func_00126DD0(b, nb, verts, (S_00126DD0_Vec *)&center, &extent, &vb, &radius, (S_00126DD0_Mat *)0);
        }
        bestVol = vb + va;
    }
    for (j = 0; j < 18; j++) {
        for (i = 0; i < 3; i++) {
            switch (i) {
            case 0: *split = (j + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
            case 1: *split = (j + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
            case 2: *split = (j + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
            }
            func_00126770(tris, a, b, count, &na, &nb, *split, i);
            float va, vb;
            {
                S_00126DD0_V4 center; S_00126DD0_Vec extent; float radius;
                func_00126DD0(a, na, verts, (S_00126DD0_Vec *)&center, &extent, &va, &radius, (S_00126DD0_Mat *)0);
            }
            {
                S_00126DD0_V4 center; S_00126DD0_Vec extent; float radius;
                func_00126DD0(b, nb, verts, (S_00126DD0_Vec *)&center, &extent, &vb, &radius, (S_00126DD0_Mat *)0);
            }
            float sum = vb + va;
            if (sum < bestVol) {
                bestVol = sum;
                bestJ = j;
                axis = i;
            }
        }
    }
    *axisOut = axis;
    switch (axis) {
    case 0: *split = (bestJ + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
    case 1: *split = (bestJ + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
    case 2: *split = (bestJ + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
    }
    func_001E8390(a);
    func_001E8390(b);
}

void func_00127980(S_00126DD0_Vec *a0, S_00126DD0_Vec *a1, int n, float *out, int *axisOut)
{
    S_00126DD0_Vec mx, mn;
    int axis;
    func_0011F610(a0, n * 2, &mn, &mx);

    float largest = 0.0f;
    if (mx.x - mn.x > largest) { largest = mx.x - mn.x; axis = 0; }
    if (mx.y - mn.y > largest) { largest = mx.y - mn.y; axis = 1; }
    if (mx.z - mn.z > largest) { largest = mx.z - mn.z; axis = 2; }

    int bestI = 9;
    S_00126DD0_Vec *b0 = (S_00126DD0_Vec *)func_001E8AA5(n * 32);
    S_00126DD0_Vec *b1 = (S_00126DD0_Vec *)func_001E8AA5(n * 32);
    S_00126DD0_Vec *b2 = (S_00126DD0_Vec *)func_001E8AA5(n * 16);
    S_00126DD0_Vec *b3 = (S_00126DD0_Vec *)func_001E8AA5(n * 16);
    switch (axis) {
    case 0: *out = (bestI + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
    case 1: *out = (bestI + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
    case 2: *out = (bestI + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
    }
    int cnt0, cnt1;
    float best;
    if (func_001268E0(a0, a1, b0, b1, b2, b3, n, &cnt0, &cnt1, *out, axis)) {
        float first = func_00127190((float *)b0, cnt0 * 2);
        best = func_00127190((float *)b1, cnt1 * 2) + first;
    } else {
        best = func_00127190((float *)a0, n * 2) * 100.0f;
    }
    for (int i = 0; i < 18; i++) {
        for (int j = 0; j < 3; j++) {
            switch (j) {
            case 0: *out = (i + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
            case 1: *out = (i + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
            case 2: *out = (i + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
            }
            if (func_001268E0(a0, a1, b0, b1, b2, b3, n, &cnt0, &cnt1, *out, j)) {
                float volume0, volume1, radius0, radius1;
                S_00126DD0_V4 center0, center1;
                S_00126DD0_Vec extent0;
                func_00126A80(b0, cnt0 * 2, (S_00126DD0_Vec *)&center0, &extent0, &volume0, &radius0, 0);
                S_00126DD0_Vec extent1;
                func_00126A80(b1, cnt1 * 2, (S_00126DD0_Vec *)&center1, &extent1, &volume1, &radius1, 0);
                float volume = volume1 + volume0;
                if (volume < best) {
                    best = volume;
                    bestI = i;
                    axis = j;
                }
            }
        }
    }
    *axisOut = axis;
    switch (axis) {
    case 0: *out = (bestI + 1) * ((mx.x - mn.x) * 0.05f) + mn.x; break;
    case 1: *out = (bestI + 1) * ((mx.y - mn.y) * 0.05f) + mn.y; break;
    case 2: *out = (bestI + 1) * ((mx.z - mn.z) * 0.05f) + mn.z; break;
    }
    func_001E8390(b0);
    func_001E8390(b1);
    func_001E8390(b2);
    func_001E8390(b3);
}

