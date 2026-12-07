/* 14 functions from 0x0011EDF0 to 0x0011FDF0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

float func_0014F510(float x);
float func_0014F550(float x);
float func_0001E960(float x);

static __forceinline float Len2_0011F400(float x, float y, float z)
{
    float s = x * x;

    s += y * y;
    s += z * z;
    return s;
}
void func_0011F010(int a0, float x, float y, float z, float a4, float a5);
void func_0011F400(int a0, int a1, int a2, int a3, int a4, int a5);
void func_0011ACC0(void *out, void *a, void *b);

struct S_0011F4B0_V4 {
    float x, y, z, w;
};

void func_0011F4B0(float *out, S_0011F4B0_V4 *pos, float *m);

struct S_0011F5A0_V3 {
    int x, y, z;
};
extern float D_002B9348;
extern float D_002AB30C;
extern float D_00275460;

struct V4_0011EE50 {
    float x;
    float y;
    float z;
    float w;
};

static float fabs_0011EE50(float v)
{
    volatile int tmp;
    tmp = *(volatile int *)&v & 0x7fffffff;
    return *(float *)&tmp;
}

struct V3_0011EEE0 {
    float x;
    float y;
    float z;
};

static float min_0011EEE0(float a, float b)
{
    return a < b ? a : b;
}

struct C_0011EDF0 {
    float x;
    float y;
    float z;
    float w;
    C_0011EDF0 *func_0011EDF0(s16 *p);
};

extern float D_00275544;

struct V4_0011F8E0 {
    float x, y, z, w;
    V4_0011F8E0() { x = y = z = 0; w = 1.0f; }
    V4_0011F8E0(float x_, float y_, float z_) { w = 1.0f; x = x_; y = y_; z = z_; }
};

V4_0011F8E0 func_0001C5E0(float t, const V4_0011F8E0 &dir);
V4_0011F8E0 func_000110E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b);

static __forceinline V4_0011F8E0 operator*(float s, const V4_0011F8E0 &v)
{
    return V4_0011F8E0(s * v.x, s * v.y, s * v.z);
}

static __forceinline V4_0011F8E0 operator+(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    return V4_0011F8E0(a.x + b.x, a.y + b.y, a.z + b.z);
}

static __forceinline V4_0011F8E0 operator-(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    return V4_0011F8E0(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline float Length_0011F8E0(const V4_0011F8E0 &v)
{
    float s = v.x * v.x + v.y * v.y + v.z * v.z;
    return AsmSqrtF(s);
}

static __forceinline float Dot_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.y * b.y + a.x * b.x;
    return s + a.z * b.z;
}

static __forceinline float DotXY_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.x * b.x;
    s += a.y * b.y;
    return s + a.z * b.z;
}

static __forceinline float DotFirst_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    double x = a.x;
    float s = x * b.x;
    s += a.y * b.y;
    return s + a.z * b.z;
}

extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __forceinline float DotFirstY_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.x * b.x;
    float y = a.y;
    y *= b.y;
    s += y;
    return s + a.z * b.z;
}

static __forceinline float DotFirstM_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.y * b.y;
    float x = a.x;
    x *= b.x;
    s += x;
    return s + a.z * b.z;
}

static __forceinline float DotFirstS_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.x;
    s *= b.x;
    s += a.y * b.y;
    return s + a.z * b.z;
}

static __forceinline float DotFirstXY_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    double x = a.x;
    float s = x * b.x;
    float y = a.y;
    y *= b.y;
    s += y;
    return s + a.z * b.z;
}

/* gives _func_0011F8E0's exact schedule after the first normalize (add esp after fld m.z, last faddp after
   both slot stores); only the dot operand orders still come out wrong with it */
static __forceinline float DotFirstTF_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.x * b.x;
    float t = a.y * b.y;
    s += t;
    return s + a.z * b.z;
}

/* TXZ and ZXY: exact schedule for _func_0011F8E0's first dot (add esp / slot stores / faddp) and the later
   two-term sums in the target's order; only this dot's own x/y order is still y,x (target x,y). double x fixes
   that order but moves the last faddp and flips the later sums. */
static __forceinline float DotFirstTXZ_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float x = a.x;
    float s = x * b.x;
    float t = a.y * b.y;
    s += t;
    float z = a.z * b.z;
    return s + z;
}

static __forceinline float DotFirstZXY_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float z = a.z * b.z;
    float x = a.x;
    float s = x * b.x;
    float t = a.y * b.y;
    s += t;
    return s + z;
}

static __forceinline float DotFirstB_0011F8E0(const V4_0011F8E0 &a, const V4_0011F8E0 &b)
{
    float s = a.x * b.x;
    s += a.y * b.y;
    _ReadWriteBarrier();
    return s + a.z * b.z;
}

static inline void func_0011EFA0(float *out, float *in)
{
    AsmVec3Normalize(out, in);
}
static __forceinline void Normalize_0011F8E0(V4_0011F8E0 &v)
{
    func_0011EFA0(&v.x, &v.x);
}
float *func_0001C5E0(float *out, float t, float *dir);
float *func_000110E0(float *out, float *a, float *b);
float *func_00011110(float *out, float *a, float *b);
float func_00011170(float *v);
V4_0011F8E0 func_0001C5E0(float t, float *dir, float *org);
V4_0011F8E0 func_000110E0(const V4_0011F8E0 &a);
V4_0011F8E0 func_00011110(const V4_0011F8E0 &a, const V4_0011F8E0 &b);
float func_00011170(const V4_0011F8E0 &a);

static __forceinline void Cross_0011F8E0(float * volatile out, float * volatile a, float * volatile b)
{
    float *pa = a, *pb = b;
    __m128 va = _mm_loadu_ps(pa);
    __m128 vb = _mm_loadu_ps(pb);
    __m128 sa = va, sb = vb;
    sa = _mm_shuffle_ps(sa, sa, 0xc9);
    sb = _mm_shuffle_ps(sb, sb, 0xc9);
    vb = _mm_mul_ps(vb, sa);
    va = _mm_mul_ps(va, sb);
    va = _mm_sub_ps(va, vb);
    va = _mm_shuffle_ps(va, va, 0xc9);
    _mm_storeu_ps(out, va);
}

static __forceinline float Min_0011F8E0(float a, float b)
{
    float r;
    _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b)));
    return r;
}

static __forceinline float Max_0011F8E0(float a, float b)
{
    float r;
    _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b)));
    return r;
}

static __forceinline float Sqrt_0011F8E0(float x)
{
    float r;
    _mm_store_ss(&r, _mm_sqrt_ss(*(__m128 *)&x));
    return r;
}

static __forceinline C_0011EDF0 MakeV_0011F210(s16 *q)
{
    C_0011EDF0 t;
    t.x = (float)q[0] * D_002B9348;
    t.y = (float)q[1] * D_002B9348;
    t.z = (float)q[2] * D_002B9348;
    t.w = 1.0f;
    return t;
}

static __forceinline float ClampDist_0011F8E0(float *a, float *b, float t1, float t2,
                                              float *p1, float *p2, float *p3, float *p4)
{
    float v1[3], v2[3];
    v1[0] = t1 * p2[0];
    v1[1] = t1 * p2[1];
    v1[2] = t1 * p2[2];
    a[0] = v1[0] + p1[0];
    a[1] = v1[1] + p1[1];
    a[2] = v1[2] + p1[2];
    v1[0] = t2 * p4[0];
    v1[1] = t2 * p4[1];
    v1[2] = t2 * p4[2];
    b[0] = v1[0] + p3[0];
    b[1] = v1[1] + p3[1];
    b[2] = v1[2] + p3[2];
    float s = (a[1] - p3[1]) * p4[1] + (a[0] - p3[0]) * p4[0] + (a[2] - p3[2]) * p4[2];
    s = AsmMaxF(AsmMinF(s, 1.0f), 0.0f);
    v1[0] = s * p4[0];
    v1[1] = s * p4[1];
    v1[2] = s * p4[2];
    v2[0] = v1[0] + p3[0];
    v2[1] = v1[1] + p3[1];
    v2[2] = v1[2] + p3[2];
    v1[0] = v2[0] - a[0];
    v1[1] = v2[1] - a[1];
    float dz = v2[2] - a[2];
    float len1 = AsmSqrtF(dz * dz + v1[1] * v1[1] + v1[0] * v1[0]);
    float u = (b[0] - p1[0]) * p2[0] + (b[1] - p1[1]) * p2[1] + (b[2] - p1[2]) * p2[2];
    u = AsmMaxF(AsmMinF(u, 1.0f), 0.0f);
    v2[0] = u * p2[0];
    v2[1] = u * p2[1];
    v2[2] = u * p2[2];
    v1[0] = v2[0] + p1[0];
    v1[1] = v2[1] + p1[1];
    dz = v2[2] + p1[2];
    v1[0] -= b[0];
    v1[1] -= b[1];
    dz -= b[2];
    float len2 = AsmSqrtF(dz * dz + v1[1] * v1[1] + v1[0] * v1[0]);
    if (len1 > len2) {
        return len1;
    }
    return len2;
}

float func_0011F8E0(float *p1, float *p2, float *p3, float *p4)
{
    V4_0011F8E0 n;
    AsmVec3Cross(&n.x, p2, p4);
    if (n.x * n.x + n.z * n.z + n.y * n.y != 0.0f) {
        V4_0011F8E0 m;
        AsmVec3Cross(&m.x, p2, &n.x);
        func_0011EFA0(&m.x, &m.x);
        float num;
        float dot;
        {
            float x = m.x;
            double s = x * p3[0];
            float t = m.y * p3[1];
            s += t;
            float z = m.z * p3[2];
            num = -(float)(s + z);
        }
        dot = m.x*p1[0]+m.y*p1[1];
        num += dot + m.z*p1[2];
        float t1 = -(num/(DotXY_0011F8E0(m, *(V4_0011F8E0*)p2)));
        AsmVec3Cross(&m.x, p4, &n.x);
        func_0011EFA0(&m.x, &m.x);
        dot = m.x*p1[0]+m.y*p1[1];
        num = -(dot + m.z*p1[2]);
        num += DotXY_0011F8E0(m, *(V4_0011F8E0*)p3);
        float t2 = -(num/(Dot_0011F8E0(m, *(V4_0011F8E0*)p4)));
        if (t1 >= 0.0f && t1 <= 1.0f && t2 >= 0.0f && t2 <= 1.0f) {
            return func_00011170(func_00011110(
                func_000110E0(func_0001C5E0(t1, *(V4_0011F8E0*)p2), *(V4_0011F8E0*)p1),
                func_000110E0(func_0001C5E0(t2, *(V4_0011F8E0*)p4), *(V4_0011F8E0*)p3)));
        } else {
            V4_0011F8E0 a = t1 * *(V4_0011F8E0*)p2 + *(V4_0011F8E0*)p1;
            V4_0011F8E0 b = t2 * *(V4_0011F8E0*)p4 + *(V4_0011F8E0*)p3;
            V4_0011F8E0 offset = a - *(V4_0011F8E0*)p3;
            float s = offset.y*p4[1];
            s += offset.x*p4[0];
            s += offset.z*p4[2];
            s = AsmMaxF(AsmMinF(s, 1.0f), 0.0f);
            float len1 = Length_0011F8E0((s * *(V4_0011F8E0*)p4 + *(V4_0011F8E0*)p3) - a);
            V4_0011F8E0 delta = b - *(V4_0011F8E0*)p1;
            float u = Dot_0011F8E0(delta, *(V4_0011F8E0*)p2);
            u = AsmMaxF(AsmMinF(u, 1.0f), 0.0f);
            float len2 = Length_0011F8E0((u * *(V4_0011F8E0*)p2 + *(V4_0011F8E0*)p1) - b);
            return len1 > len2 ? len1 : len2;
        }
    }
    return 0.0f;
}
