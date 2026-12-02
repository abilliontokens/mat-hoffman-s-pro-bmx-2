/* 5 functions from 0x00125F00 to 0x00126DD0, found by Ghidra. */
#include "common.h"
struct S_001268E0_Vec { float f[4]; };
struct S_001268E0_Rec { S_001268E0_Vec a, b; };

/* 0x34-byte record split by a float threshold */
struct S_00126770_Rec {
    float f[13];
};

#include <xmmintrin.h>
#include "asm_helpers.h"
extern float D_002755E8;

struct S_00126A80_Vec {
    float x, y, z, w;
    S_00126A80_Vec() { z=0; y=0; x=0; w=1.0f; }
    S_00126A80_Vec(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
    float Length() const;
    float Volume() const;
};
static __forceinline S_00126A80_Vec Add_00126A80(const S_00126A80_Vec &a,const S_00126A80_Vec &b) { return S_00126A80_Vec(a.x+b.x,a.y+b.y,a.z+b.z); }
static __forceinline S_00126A80_Vec Sub_00126A80(const S_00126A80_Vec &a,const S_00126A80_Vec &b) { return S_00126A80_Vec(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline S_00126A80_Vec Mul_00126A80(const S_00126A80_Vec &a,float s) { return S_00126A80_Vec(a.x*s,a.y*s,a.z*s); }
static __forceinline float Length_00126A80(float x,float y,float z) { return AsmSqrtF(x*x+y*y+z*z); }
struct __declspec(align(16)) S_00126A80_Mat { __m128 m[4]; };

static inline void Xform_00126A80(S_00126A80_Vec *out, const S_00126A80_Mat *mat, const float *v)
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

static __forceinline float Sqrt_00126A80(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(_mm_load_ss(&x))); return r; }
static __forceinline float Max_00126A80(float a, float b) { float r; _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_00126A80(volatile float f) { _ReadWriteBarrier(); volatile int i = *(volatile int *)&f & 0x7fffffff; _ReadWriteBarrier(); return *(float *)&i; }
__forceinline float S_00126A80_Vec::Length() const { return Length_00126A80(x,y,z); }
__forceinline float S_00126A80_Vec::Volume() const {
    float sx = AsmMaxF(Abs_00126A80(x+x),0.01f);
    float sy = AsmMaxF(Abs_00126A80(y+y),0.01f);
    float sz = AsmMaxF(Abs_00126A80(z+z),0.01f);
    return sz*sy*sx;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_00125F00(volatile float f) { _ReadWriteBarrier(); volatile int i = *(volatile int *)&f & 0x7fffffff; _ReadWriteBarrier(); return *(float *)&i; }
static __forceinline void AbsStore_00125F00(float *out, volatile float f) { _ReadWriteBarrier(); *(int *)out = *(volatile int *)&f & 0x7fffffff; _ReadWriteBarrier(); }
static inline float Sqrt_00125F00(float x) { float r; _mm_store_ss(&r, _mm_sqrt_ss(*(__m128 *)&x)); return r; }
static __forceinline void SqrtR_00125F00(float *d, float square) { _mm_store_ss(d, _mm_sqrt_ss(*(__m128 *)&square)); }
struct S_00125F00_Vec {
    float f[4];
    S_00125F00_Vec() {}
    S_00125F00_Vec(float x, float y, float z, float w) { f[0]=x; f[1]=y; f[2]=z; f[3]=w; }
};
static inline S_00125F00_Vec Scale_00125F00(const S_00125F00_Vec &v, float s) { return S_00125F00_Vec(s*v.f[0], s*v.f[1], s*v.f[2], 1.0f); }
static inline float Dot_00125F00(const S_00125F00_Vec &a, const S_00125F00_Vec &b) { return b.f[2]*a.f[2]+(b.f[0]*a.f[0]+b.f[1]*a.f[1]); }
struct S_00125F00_Node {
    char pad00[8];
    unsigned short left;
    unsigned short right;
    float c[3];
    float r[3];
};
struct S_00125F00_A0 {
    char pad00[0xa8];
    int count;
    char padAC[8];
    S_00125F00_Vec *b4;
    S_00125F00_Vec *b8;
    float *bc;
    char padC0[8];
    float c8;
    float cc;
    float d0;
    char padD4[0x14];
    float e8;
};
struct S_00125F00_A3 {
    char pad00[0x20];
    S_00125F00_Vec v20;
    S_00125F00_Vec v30;
    S_00125F00_Vec v40;
    char pad50[0x24];
    S_00125F00_Vec *p74;
    S_00125F00_Vec *p78;
    char pad7C[4];
    int n80;
    char pad84[4];
    int *p88;
    float *p8c;
    char pad90[4];
    float f94;
};

int func_00125540(int, S_00125F00_Vec, S_00125F00_Vec, float, S_00125F00_Vec *, S_00125F00_Vec *, float *);
float sqrtf(float);
extern float D_00275460;
extern float D_00275544;
int func_00125F00(S_00125F00_A0 *a0, unsigned short idx, int *a2, S_00125F00_A3 *a3, int flag)
{
    if (idx & 0x8000) {
        int base = a2[1] + (idx & 0x7fff) * 0x14;
        S_00125F00_Vec *p74 = a3->p74;
        float *p8c = a3->p8c;
        int count = a0->count;
        S_00125F00_Vec *b8 = a0->b8;
        S_00125F00_Vec *b4 = a0->b4;
        float *bc = a0->bc;
        S_00125F00_Vec *p78 = a3->p78;
        int *p88 = a3->p88;
        int i;
        if (count <= 0) return 1;
        for (i = count; i != 0; i--) {
            if (func_00125540(base, *b8, *b4, *bc, p78, p74, p8c) != 0) {
                *p88 = 1;
                a3->n80++;
                if (*p8c < a3->f94) {
                    float dot;
                    S_00125F00_Vec out;
                    a3->f94 = *p8c;
                    a3->v20 = *p74;
                    a3->v30 = *p78;
                    out.f[3] = 1.0f;
                    dot = Dot_00125F00(Scale_00125F00(*b8, 1.0f - *p8c), *p74);
                    out.f[0] = dot * p74->f[0];
                    out.f[1] = dot * p74->f[1];
                    out.f[2] = dot * p74->f[2];
                    a3->v40 = out;
                }
            }
            b4++;
            bc++;
            p78++;
            b8++;
            p88++;
            p74++;
            p8c++;
        }
        return 1;
    } else {
        S_00125F00_Node *node = (S_00125F00_Node *)a2[0] + idx;
        S_00125F00_Vec c;
        S_00125F00_Vec r;
        float d[4];
        float t;
        float adx, ady, adz;
        float ay1, az1, ay2, az2, ay3, ax3, ay4, ax4, az5, ax5, az6, ax6;
        int i;
        int count;
        float *bc;
        S_00125F00_Vec *b8;
        S_00125F00_Vec *b4;
        c.f[0] = node->c[0];
        c.f[1] = node->c[1];
        c.f[2] = node->c[2];
        r.f[0] = node->r[0];
        r.f[1] = node->r[1];
        r.f[2] = node->r[2];
        if (flag) {
            d[0] = c.f[0] - a0->c8;
            d[1] = c.f[1] - a0->cc;
            d[2] = c.f[2] - a0->d0;
            if (AsmAbsF(d[0]) <= r.f[0] + a0->e8 && AsmAbsF(d[1]) <= r.f[1] + a0->e8 && AsmAbsF(d[2]) <= r.f[2] + a0->e8) {
                count = a0->count;
                b8 = a0->b8;
                b4 = a0->b4;
                bc = a0->bc;
                i = 0;
                if (count <= 0) return 1;
                for (; i < count;) {
                    d[0] = c.f[0] - b4->f[0];
                    ((volatile float *)d)[1] = c.f[1] - b4->f[1];
                    ((volatile float *)d)[2] = c.f[2] - b4->f[2];
                    AbsStore_00125F00(&adx, d[0]);
                    AbsStore_00125F00(&ady, d[1]);
                    AbsStore_00125F00(&adz, d[2]);
                    if (adx <= r.f[0] && ady <= r.f[1] && adz <= r.f[2]) goto hit;
                    {
                    float center = c.f[0];
                    _ReadWriteBarrier();
                    t = (center + r.f[0] - b4->f[0]) / ((volatile float *)b8->f)[0];
                    }
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&ay1, t * b8->f[1] + b4->f[1] - c.f[1]);
                        if (ay1 <= r.f[1]) {
                            AbsStore_00125F00(&az1, t * b8->f[2] + b4->f[2] - c.f[2]);
                            if (az1 <= r.f[2]) goto hit;
                        }
                    }
                    t = ((c.f[0] - r.f[0]) - b4->f[0]) / ((volatile float *)b8->f)[0];
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&ay2, t * b8->f[1] + b4->f[1] - c.f[1]);
                        if (ay2 <= r.f[1]) {
                            AbsStore_00125F00(&az2, t * b8->f[2] + b4->f[2] - c.f[2]);
                            if (az2 <= r.f[2]) goto hit;
                        }
                    }
                    {
                    float center = c.f[2];
                    _ReadWriteBarrier();
                    t = (center + r.f[2] - b4->f[2]) / ((volatile float *)b8->f)[2];
                    }
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&ay3, t * b8->f[1] + b4->f[1] - c.f[1]);
                        if (ay3 <= r.f[1]) {
                            AbsStore_00125F00(&ax3, t * b8->f[0] + b4->f[0] - c.f[0]);
                            if (ax3 <= r.f[0]) goto hit;
                        }
                    }
                    t = ((c.f[2] - r.f[2]) - b4->f[2]) / ((volatile float *)b8->f)[2];
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&ay4, t * b8->f[1] + b4->f[1] - c.f[1]);
                        if (ay4 <= r.f[1]) {
                            AbsStore_00125F00(&ax4, t * b8->f[0] + b4->f[0] - c.f[0]);
                            if (ax4 <= r.f[0]) goto hit;
                        }
                    }
                    {
                    float center = c.f[1];
                    _ReadWriteBarrier();
                    t = (center + r.f[1] - b4->f[1]) / ((volatile float *)b8->f)[1];
                    }
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&az5, t * b8->f[2] + b4->f[2] - c.f[2]);
                        if (az5 <= r.f[2]) {
                            AbsStore_00125F00(&ax5, t * b8->f[0] + b4->f[0] - c.f[0]);
                            if (ax5 <= r.f[0]) goto hit;
                        }
                    }
                    t = ((c.f[1] - r.f[1]) - b4->f[1]) / ((volatile float *)b8->f)[1];
                    if (t >= 0.0f && t <= *bc) {
                        AbsStore_00125F00(&az6, t * b8->f[2] + b4->f[2] - c.f[2]);
                        if (az6 <= r.f[2]) {
                            AbsStore_00125F00(&ax6, t * b8->f[0] + b4->f[0] - c.f[0]);
                            if (ax6 <= r.f[0]) goto hit;
                        }
                    }
                    i++;
                    b8++;
                    b4++;
                    bc++;
                    continue;
                hit:
                    func_00125F00(a0, node->left, a2, a3, flag);
                    func_00125F00(a0, node->right, a2, a3, flag);
                    return 1;
                }
            }
            return 1;
        } else {
            float dist;
            float rad;
            float sq;
            d[0] = c.f[0] - a0->c8;
            d[1] = c.f[1] - a0->cc;
            d[2] = c.f[2] - a0->d0;
            sq = d[2] * d[2] + d[1] * d[1] + d[0] * d[0];
            dist = AsmSqrtF(sq);
            sq = r.f[2] * r.f[2] + r.f[1] * r.f[1] + r.f[0] * r.f[0];
            rad = AsmSqrtF(sq);
            if (rad + a0->e8 >= dist) {
                func_00125F00(a0, node->left, a2, a3, 0);
                func_00125F00(a0, node->right, a2, a3, flag);
            }
            return 1;
        }
    }
}

void func_00126740(int a0, int a1, int a2, int a3, int a4, int a5) {
    extern int D_002B92F4;
    int func_00125F00(...);
    D_002B92F4 = a3;
    func_00125F00(a0, a1, a2, a4, a5);
}

int func_00126770(S_00126770_Rec *src, S_00126770_Rec *outA, S_00126770_Rec *outB, int count, int *cntA, int *cntB, float thr, int mode)
{
    int sel;
    int i;
    S_00126770_Rec *r;

    *cntA = 0;
    *cntB = 0;
    sel = 0;
    r = src;
    for (i = 0; i < count; i++) {
        switch (mode) {
        case 0:
            if (r->f[7] > thr) {
                sel = 1;
            } else {
                sel = 0;
            }
            break;
        case 1:
            if (r->f[8] > thr) {
                sel = 1;
            } else {
                sel = 0;
            }
            break;
        case 2:
            if (r->f[9] > thr) {
                sel = 1;
            } else {
                sel = 0;
            }
            break;
        }
        if (sel) {
            outA[*cntA] = *r;
            (*cntA)++;
        } else {
            outB[*cntB] = *r;
            (*cntB)++;
        }
        r++;
    }
    if (*cntB != 0 && *cntA != 0) {
        return 1;
    }
    *cntA = count / 2;
    *cntB = count - count / 2;
    for (i = 0; i < *cntA; i++) {
        outA[i] = src[i];
    }
    for (i = 0; i < *cntB; i++) {
        outB[i] = src[*cntA + i];
    }
    return 0;
}

int func_001268E0(S_001268E0_Rec *src, S_001268E0_Vec *pos, S_001268E0_Rec *outA, S_001268E0_Rec *outB, S_001268E0_Vec *posA, S_001268E0_Vec *posB, int count, int *cntA, int *cntB, float thr, int mode)
{
 int sel;
 S_001268E0_Rec *r;
 S_001268E0_Vec *p;
 *cntA = 0; *cntB = 0;
 if(count > 0) {
 p=pos; r=src;
 for (int i = 0; i < count; i++) {
 switch(mode) {
 case 0: if(p->f[0] > thr) sel=1; else sel=0; break;
 case 1: if(p->f[1] > thr) sel=1; else sel=0; break;
 case 2: if(p->f[2] > thr) sel=1; else sel=0; break;
 }
 if(sel) {
 outA[*cntA].a = r->a; outA[*cntA].b = r->b;
 posA[*cntA] = *p; (*cntA)++;
 } else {
 outB[*cntB].a = r->a; outB[*cntB].b = r->b;
 posB[*cntB] = *p; (*cntB)++;
 }
 r++; p++;
 }
 }
 if(*cntB && *cntA) return 1;
 *cntA=count/2; *cntB=count-count/2; return 0;
}

#pragma optimize("a", on)
void func_00126A80(S_00126A80_Vec *pts, int count, S_00126A80_Vec *center, S_00126A80_Vec *ext, float *vol, float *radius, S_00126A80_Mat *mat)
{
    S_00126A80_Vec mx = *pts;
    S_00126A80_Vec mn = *pts;
    for (int i = 0; i < count; i++) {
        S_00126A80_Vec v = *pts;
        if (mat) AsmTransformPoint(&v.x, &v.x, (const float *)mat);
        if (v.x > mx.x) mx.x = v.x;
        if (v.y > mx.y) mx.y = v.y;
        if (v.z > mx.z) mx.z = v.z;
        if (v.x < mn.x) mn.x = v.x;
        if (v.y < mn.y) mn.y = v.y;
        if (v.z < mn.z) mn.z = v.z;
        pts++;
    }
    *center = Mul_00126A80(Add_00126A80(mn,mx),0.5f);
    *ext = Mul_00126A80(Sub_00126A80(mx,mn),0.5f);
    *radius = Length_00126A80(ext->x,ext->y,ext->z);
    float sx = AsmMaxF(AsmAbsF(ext->x + ext->x), 0.01f);
    float sy = AsmMaxF(AsmAbsF(ext->y + ext->y), 0.01f);
    float sz = AsmMaxF(AsmAbsF(ext->z + ext->z), 0.01f);
    *vol = sz * sy * sx;
}
#pragma optimize("", on)
