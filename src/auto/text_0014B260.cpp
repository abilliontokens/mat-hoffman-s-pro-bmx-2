/* 4 functions from 0x0014B260 to 0x0014C1C0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Vec4() {}
    __forceinline void Transform(const float *matrix) { AsmTransformPoint(&x,&x,matrix); }
    Vec4(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

struct Range_0014B260 {
    int first, count;
    Range_0014B260() {}
    Range_0014B260(int a,int b) : first(a),count(b) {}
};

struct Mtx44 {
    Vec4 r[4];
    Mtx44() {}
    __forceinline void Transform(Vec4 *out,const Vec4 *in) const { AsmTransformPoint((float *)out,(const float *)in,(const float *)this); }
    void func_000264C0(Mtx44 *src);
};

struct VecInit_0014BA80 : Vec4 {
    VecInit_0014BA80() { z = 0; y = 0; x = 0; w = 1.0f; }
    VecInit_0014BA80(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; w = 1.0f; }
};
struct __declspec(align(16)) M44_0014BA80 { __m128 m[4]; };
struct S_0014BA80_Node { char pad0[0xF0]; M44_0014BA80 mat; };
struct S_0014BA80_Pair { S_0014BA80_Node *a; S_0014BA80_Node *b; };
extern float D_002755E8;
extern char *D_002B92EC;
extern "C" void *__cdecl memset(void *, int, unsigned int);
void func_00133D80(int);
void func_0011AC30(void *, void *);
void func_00030AC0(void *, void *, void *);
void func_00126740(void *, int, int *, void *, char *, int);
Vec4 *func_0011EEE0(Vec4 *out, Vec4 *a, Vec4 *b);
Vec4 *func_0014AA70(Vec4 *out, Vec4 *a, Vec4 *b);
void func_0001C680(Vec4 *out, Vec4 v, float *m);
#pragma auto_inline(on)
struct V4_0014BA80 {
    f32 x; f32 y; f32 z; f32 w;
    V4_0014BA80() { z = 0; y = 0; x = 0; w = 1.0f; }
    V4_0014BA80(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    void Set(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    V4_0014BA80 operator-(const V4_0014BA80 &o) const { return V4_0014BA80(x - o.x, y - o.y, z - o.z, 1.0f); }
    V4_0014BA80 operator+(const V4_0014BA80 &o) const { return V4_0014BA80(x + o.x, y + o.y, z + o.z, 1.0f); }
    V4_0014BA80 operator*(f32 s) const { return V4_0014BA80(x * s, y * s, z * s, 1.0f); }
    float Dot(const V4_0014BA80 &o) const { return z * o.z + y * o.y + x * o.x; }
    float Length() const { return AsmSqrtF(Dot(*this)); }
};
/* body visible here, as the original's file saw it: the caller knows that `out` isn't kept */
__declspec(noinline) void func_0001C680(V4_0014BA80 *out, V4_0014BA80 v, float *m)
{
    *out = V4_0014BA80(m[1] * v.y + m[2] * v.z + m[0] * v.x,
                       m[5] * v.y + m[6] * v.z + m[4] * v.x,
                       m[9] * v.y + m[10] * v.z + m[8] * v.x, 1.0f);
}
__declspec(noinline) V4_0014BA80 func_0011EEE0(const V4_0014BA80 &a, const V4_0014BA80 &b)
{
    return V4_0014BA80(AsmMinF(a.x,b.x), AsmMinF(a.y,b.y), AsmMinF(a.z,b.z), 1.0f);
}
__declspec(noinline) V4_0014BA80 func_0014AA70(const V4_0014BA80 &a, const V4_0014BA80 &b)
{
    return V4_0014BA80(AsmMaxF(a.x,b.x), AsmMaxF(a.y,b.y), AsmMaxF(a.z,b.z), 1.0f);
}
static __forceinline void XformV4_0014BA80(V4_0014BA80 *out, const M44_0014BA80 *mat, const float *v)
{
    __m128 t = _mm_loadu_ps(v);
    _mm_storeh_pi((__m64 *)&out->z, t);
    out->w = 1.0f;
    t = _mm_loadh_pi(t, (__m64 *)&out->z);
    __m128 r0 = _mm_mul_ps(mat->m[0], t);
    __m128 r1 = _mm_mul_ps(mat->m[1], t);
    __m128 r2 = _mm_mul_ps(mat->m[2], t);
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
static __forceinline void Xform_0014BA80(Vec4 *out, const M44_0014BA80 *mat, const float *v)
{
    __m128 t = _mm_loadu_ps(v);
    _mm_storeh_pi((__m64 *)&out->z, t);
    out->w = 1.0f;
    t = _mm_loadh_pi(t, (__m64 *)&out->z);
    __m128 r0 = _mm_mul_ps(mat->m[0], t);
    __m128 r1 = _mm_mul_ps(mat->m[1], t);
    __m128 r2 = _mm_mul_ps(mat->m[2], t);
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
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_0014BA80(float f)
{
    _ReadWriteBarrier();
    volatile int i = *(volatile int *)&f & 0x7fffffff;
    _ReadWriteBarrier();
    return *(float *)&i;
}
#pragma auto_inline(off)
struct DynamicRayCollisionObject {
    int func_0014B260(char *obj);
    char pad_0[0x28];
    Vec4 f28;
    char pad38[0x10];
    float f48;
    char pad4C[0x5a];
    unsigned char unkA6;
    unsigned char unkA7;
    int unkA8;
    S_0014BA80_Pair *fAC;
    Vec4 *fB0;
    char padB4[8];
    f32 *unkBC;
    Vec4 *unkC0;
    Vec4 *unkC4;
    void func_0014BA40(int param_1);
    void func_0014BA80(Vec4 *centre, float *extent);
    void func_0014B940();
    void func_00157A00(int param_1);
};

static inline void Vec4Unused(Vec4 *a, Vec4 *b) {}

#pragma auto_inline(on)
struct V4_0014B940 {
    f32 x; f32 y; f32 z; f32 w;
    V4_0014B940() { z = 0; y = 0; x = 0; w = 1.0f; }
    V4_0014B940(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    void Copy(const V4_0014B940 &v) volatile { *(volatile int *)&x=*(const int *)&v.x; *(volatile int *)&y=*(const int *)&v.y; *(volatile int *)&z=*(const int *)&v.z; *(volatile int *)&w=*(const int *)&v.w; }
    V4_0014B940 operator*(float s) const { return V4_0014B940(s*x, s*y, s*z, 1.0f); }
    V4_0014B940 operator+(const V4_0014B940 &v) const { return V4_0014B940(x+v.x, y+v.y, z+v.z, 1.0f); }
    V4_0014B940 ScaleAdd(f32 s, const V4_0014B940 &d) const
    {
        return V4_0014B940(x + s * d.x, y + s * d.y, z + s * d.z, 1.0f);
    }
};

static void DebugLine_0014B940(V4_0014B940 a, V4_0014B940 b) {}
#pragma auto_inline(off)

/* same layout as DynamicRayCollisionObject, so BA40 keeps calling func_0014B940 instead of inlining it */
struct S_0014B940_Obj {
    char pad0[0xA8];
    int unkA8;
    char padAC[0x10];
    f32 *unkBC;
    V4_0014B940 *unkC0;
    V4_0014B940 *unkC4;
    void func_0014B940();
};

#pragma auto_inline(on)
int DynamicRayCollisionObject::func_0014B260(char *obj)
{
    int hit = 0;
    char *g;
    char *sub;
    int *f;
    __declspec(align(16)) f32 m[16];
    int i;
    f32 dx, dy, dz, r;
    if (obj == 0 || !(obj[0x21] & 1))
        return 0;
    func_00133D80(*(int *)((char *)this + 0x54));
    g = D_002B92EC;
    memset(*(void **)(g + 0x88), 0, *(int *)((char *)this + 0xa8) * 4);
    V4_0014BA80 delta=*(V4_0014BA80 *)((char *)this+0xd8)-*(V4_0014BA80 *)(obj+0x28);
    r=*(f32 *)((char *)this+0xe8)+*(f32 *)(obj+0x48);
    if (!(delta.z*delta.z+(delta.x*delta.x+delta.y*delta.y) < r*r)) return 0;
    *(f32 *)(g + 0x94) = 1.0f;
    {
        f32 *p = *(f32 **)(g + 0x8c);
        for (i = 0; i < *(int *)((char *)this + 0xa8); i++)
            *p++ = -1.0f;
    }
    *(int *)(g + 0x80) = 0;
    switch (*(int *)(obj + 0x50)) {
    case 0: {
        sub=obj;
        char *src = sub + 0xb0;
        ((Mtx44 *)m)->func_000264C0((Mtx44 *)src);
        func_0011AC30(m, m);
        for (i = 0; i < *(int *)((char *)this + 0xa8); i++) {
            func_0001C680((Vec4 *)(*(char **)((char *)this + 0xb8) + i * 16), *(Vec4 *)((char *)*(char **)((char *)this + 0xc4) + i * 16), (float *)m);
            func_00030AC0(*(char **)((char *)this + 0xb4) + i * 16, (char *)*(char **)((char *)this + 0xc0) + i * 16, m);
        }
        func_00030AC0((char *)this + 0xc8, (char *)this + 0xd8, m);
        Range_0014B260 cnt(*(int *)(sub+0x1c4),*(int *)(sub+0x1c8));
        func_00126740((void *)this, 0, (int *)&cnt, sub + 0x1b0, g, 1);
        {
            f = *(int **)(g + 0x88);
            Vec4 *a = *(Vec4 **)(g + 0x78);
            Vec4 *b = *(Vec4 **)(g + 0x74);
            for (i = 0; i < *(int *)((char *)this + 0xa8); f++, a++, b++, i++) {
                if (*f) {
                    hit = 1;
                    func_00030AC0(a, a, src);
                    func_0001C680(b, *b, (float *)src);
                }
            }
        }
        if (hit) {
            func_00030AC0(g + 0x30, g + 0x30, src);
            func_0001C680((Vec4 *)(g + 0x20), *(Vec4 *)(g + 0x20), (float *)src);
            func_0001C680((Vec4 *)(g + 0x40), *(Vec4 *)(g + 0x40), (float *)src);
        }
        return hit;
    }
    case 1: {
        int nsub = *(int *)(obj + 0x190);
        int s=0;
        if(nsub>0) {
        char ***subs=(char ***)(obj+0x1a0);
        do {
            sub = (*subs)[s];
            char * volatile src = sub + 0xb0;
            AsmCopyMatrix(m, sub+0xb0);
            func_0011AC30(m, m);
            for (i = 0; i < *(int *)((char *)this + 0xa8); i++) {
                func_0001C680((Vec4 *)(*(char **)((char *)this + 0xb8) + i * 16), *(Vec4 *)((char *)*(char **)((char *)this + 0xc4) + i * 16), (float *)m);
                AsmTransformPoint((float *)(*(char **)((char *)this + 0xb4) + i * 16), (float *)((char *)*(char **)((char *)this + 0xc0) + i * 16), (float *)m);
            }
            Range_0014B260 cnt(*(int *)(sub+0x1c4),*(int *)(sub+0x1c8));
            func_00126740((void *)this, 0, (int *)&cnt, sub + 0x1b0, g, 1);
            {
                f = *(int **)(g + 0x88);
                Vec4 *a = *(Vec4 **)(g + 0x78);
                Vec4 *b = *(Vec4 **)(g + 0x74);
                for (int j = 0; j < *(int *)((char *)this + 0xa8); f++, a++, b++, j++) {
                    if (*f) {
                        hit = 1;
                        AsmTransformPoint((float *)a, (float *)a, (float *)src);
                        func_0001C680(b, *b, (float *)src);
                    }
                }
            }
            if (hit) {
                char *matrix=src;
                AsmTransformPoint((float *)(g + 0x30), (float *)(g + 0x30), (float *)matrix);
                func_0001C680((Vec4 *)(g + 0x20), *(Vec4 *)(g + 0x20), (float *)matrix);
                func_0001C680((Vec4 *)(g + 0x40), *(Vec4 *)(g + 0x40), (float *)matrix);
            }
            ++s;
        } while(s<nsub);
        }
        break;
    }
    case 2:
    case 3:
        return hit;
    default: return 0;
    }
    return hit;
}

void Dummy_0014B940(const V4_0014B940 *, const V4_0014B940 *);
void S_0014B940_Obj::func_0014B940()
{
    V4_0014B940 a, b;
    for (int i = 0; i < unkA8; i++) {
        a = unkC0[i];
        b = a + unkC4[i] * unkBC[i];
        if (0) {
            Dummy_0014B940(&a, &b);
        }
    }
}
#pragma auto_inline(off)
void DynamicRayCollisionObject::func_0014BA40(int param_1)
{
    if (unkA6 != 0) {
        func_0014B940();
    }
    unkA7 = unkA7 & 0xef;
    func_00157A00(param_1);
}

#pragma auto_inline(on)
void DynamicRayCollisionObject::func_0014BA80(Vec4 *centre, float *extent)
{
    V4_0014BA80 axes[3];
    V4_0014BA80 c;
    V4_0014BA80 a;
    V4_0014BA80 b;
    V4_0014BA80 mn;
    V4_0014BA80 mx;
    mn.Set(3.4028235e+38f, 3.4028235e+38f, 3.4028235e+38f);
    mx.Set(-3.4028235e+38f, -3.4028235e+38f, -3.4028235e+38f);
    int i;
    for (i = 0; i < unkA8; i++) {
        S_0014BA80_Node *n = fAC[i].a;
        if (n != 0) {
            AsmTransformPoint((float *)&a, &fB0[i * 2].x, (float *)&n->mat);
        } else {
            a = *(V4_0014BA80 *)&fB0[i * 2];
        }
        n = fAC[i].b;
        if (n != 0) {
            AsmTransformPoint((float *)&b, &fB0[i * 2 + 1].x, (float *)&n->mat);
        } else {
            b = *(V4_0014BA80 *)&fB0[i * 2 + 1];
        }
        mn = func_0011EEE0(func_0011EEE0(mn, b), a);
        mx = func_0014AA70(func_0014AA70(mx, b), a);
    }
    V4_0014BA80 h = (mx - mn) * 0.5f;
    c = (mx + mn) * 0.5f;
    f28 = *(Vec4 *)&c;
    f48 = h.Length();
    M44_0014BA80 m;
    AsmIdentityMatrix(&m);
    const V4_0014BA80 &axis0 = V4_0014BA80(h.x, 0.0f, 0.0f, 1.0f);
    axes[0] = axis0;
    axes[1] = V4_0014BA80(0.0f, h.y, 0.0f, 1.0f);
    axes[2] = V4_0014BA80(0.0f, 0.0f, h.z, 1.0f);
    AsmTransformPoint((float *)centre, &c.x, (float *)&m);
    func_0001C680(&axes[0], axis0, (float *)&m);
    func_0001C680(&axes[1], axes[1], (float *)&m);
    func_0001C680(&axes[2], axes[2], (float *)&m);
    {
        float a0 = AsmAbsF(axes[0].x);
        float a1 = AsmAbsF(axes[1].x);
        float a2 = AsmAbsF(axes[2].x);
        extent[0] = a2 + a1 + a0;
    }
    {
        float a0 = AsmAbsF(axes[0].y);
        float a1 = AsmAbsF(axes[1].y);
        float a2 = AsmAbsF(axes[2].y);
        extent[1] = a2 + a1 + a0;
    }
    {
        float a0 = AsmAbsF(axes[0].z);
        float a1 = AsmAbsF(axes[1].z);
        float a2 = AsmAbsF(axes[2].z);
        extent[2] = a2 + a1 + a0;
    }
}
#pragma auto_inline(off)
