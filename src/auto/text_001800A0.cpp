/* 6 functions from 0x001800A0 to 0x00180E00, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern float D_002755E8;
static __forceinline void Xform1800(float *out,const float *in,const float *m){__m128 v = _mm_loadu_ps(in);
_mm_storeh_pi((__m64 *)(out + 2), v);
out[3]=1.0f;
v=_mm_loadh_pi(v,(__m64 *)(out+2));
__m128 r0=_mm_mul_ps(_mm_load_ps(m),v);
__m128 r1=_mm_mul_ps(_mm_load_ps(m+4),v);
__m128 r2=_mm_mul_ps(_mm_load_ps(m+8),v);
v=_mm_unpackhi_ps(r0,r1);
r0=_mm_unpacklo_ps(r0,r1);
r2=_mm_add_ps(r2,_mm_movehl_ps(r2,r2));
r0=_mm_add_ps(r0,v);
v=_mm_movehl_ps(v,r0);
r0=_mm_movelh_ps(r0,r2);
v=_mm_shuffle_ps(v,r2,0x14);
_mm_storeu_ps(out,_mm_add_ps(r0,v));out[3]=1.0f;}

struct V3_1800 { float x,y,z; };
struct Scalar1800 { float value; };
static __forceinline Scalar1800 StoreScalar1800(Scalar1800 next, float *out, double sum) { *out=(float)sum; return next; }
static __forceinline float StoreAbsBits1800(int next, float *out, double sum) { *out=(float)sum; return AsmAbsF(*(float *)&next); }
struct V_1800 { float x,y,z,w; __forceinline V_1800(){x=y=z=0;w=1;} V_1800(float a,float b,float c){x=a;y=b;z=c;w=1;} __forceinline V_1800 &operator=(const V3_1800 &a){x=a.x;y=a.y;z=a.z;w=1;return *this;} };
struct RayCollisionObject { char pad[0xB0]; float matrix[16]; char padF0[12]; float *pFC; float *p100; void func_001800A0(float *out,float *extent); void func_001800A0(float *out,V3_1800 *extent); };
/* same-TU body of the game's rotate-by-matrix (its own copy is at 0x1C680): seeing that `out` does not escape lets
   MSVC move loads of the result over later stores, as in the original */
struct Value1800 { float x, y, z, w; };
__declspec(noinline) void func_0001C680(void *dst, Value1800 value, void *matrix)
{
    const float *m = (const float *)matrix;
    const V_1800 &v = *(const V_1800 *)&value;
    V_1800 r;
    r.x = v.y*m[1] + v.z*m[2] + v.x*m[0];
    r.y = v.y*m[5] + v.z*m[6] + v.x*m[4];
    r.z = v.y*m[9] + v.z*m[10] + v.x*m[8];
    r.w = 1.0f;
    *(V_1800 *)dst = r;
}
static __forceinline float Abs1800(float f){int i=*(int *)&f & 0x7fffffff;return *(float *)&i;}
static __forceinline float StoreAbs1800(Scalar1800 next,float *out,double value){*out=(float)value;return AsmAbsF(next.value);}
static __forceinline V_1800 Add1800(float *a,float *b){double x=a[0]; double y=a[1]; double z=a[2];return V_1800(x+b[0],y+b[1],z+b[2]);}
static __forceinline V_1800 AddInput1800(float *a, V_1800 b) { return V_1800(a[0]+b.x,a[1]+b.y,a[2]+b.z); }
static __forceinline V_1800 SubInput1800(V_1800 a,const V_1800 &b) { return V_1800(a.x-b.x,a.y-b.y,a.z-b.z); }
static __forceinline V_1800 Sub1800(float *a,float *b){return V_1800(a[0]-b[0],a[1]-b[1],a[2]-b[2]);}
static __forceinline V_1800 Mul1800(V_1800 a){return V_1800(a.x*D_002755E8,a.y*D_002755E8,a.z*D_002755E8);}

static inline void FloatToInt(int *out, float f)
{
    int * volatile p = out;

    *p = (int)f;
}
struct C_001805F0 {
    char pad0[0x104];
    int unk104;
    void func_001805F0(void);
};

struct C_00180DD0 {
    void *vtbl;
    void func_0017F0B0();
    void func_00133E60();
    void *func_00180DD0(unsigned int flags);
};

struct C_001804F0 {
    short unk0;
    short unk2;
    short unk4;
    C_001804F0 *func_001804F0(float *p);
};

struct C_001805C0 {
    C_001805C0 *func_001805C0(void);
};

extern float D_002EFD9C, D_002AB30C;
void *func_001E8A44(int size);
void __stdcall func_00011FF0(void *p, int stride, int count, void *ctor);
extern int func_00128910;
struct Reader180600 {
    void func_0013C8A0(int handle, void *dst, int size, int count);
    int func_0013C960(int handle, void *dst, int size);
};
extern Reader180600 *D_002BEAAC;
struct Rec180600 {
    int f0;
    float f4;
    short s8, sA;
    float fC, f10, f14;
    union { struct { float f18, f1C, f20; }; V3_1800 half; };
__forceinline void SetPosition(const V_1800 &v) { fC=v.x; f10=v.y; f14=v.z; }
};
void func_00011060(void);
struct Pair180600 {
    float f0, f4, f8, fC, f10, f14, f18, f1C;
    __forceinline Pair180600() { func_00011FF0(this,0x10,2,(void*)func_00011060); }
    static void *operator new[](unsigned size) { return func_001E8A44(size); }
};
static __forceinline Pair180600 *AllocatePairs1800(int count) {
    Pair180600 *mem=(Pair180600*)func_001E8A44(count*0x20);
    if(mem) {
        Pair180600 *p=mem;
                  for(int k=count-1;k>=0;--k,++p) func_00011FF0(p,0x10,2,(void*)func_00011060);
        return mem;
    }
    return 0;
}
/* same-TU body of the game's abs-of-vector (its own copy is in text_00103B60.cpp): the caller's d.w = 1 store is
   only hoisted out of the loop, as in the original, when MSVC can see this body */
#pragma optimize("a", on)
__declspec(noinline) V_1800 func_00104A00(const V_1800 &v)
{
    V_1800 r;
    r.w = 1.0f;
    r.x = AsmAbsF(v.x);
    r.y = AsmAbsF(v.y);
    r.z = AsmAbsF(v.z);
    return r;
}
#pragma optimize("", on)
void func_00011060(void);
extern "C" float __cdecl sqrtf(float);
#pragma intrinsic(sqrtf)
struct C_00180600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void func_000EBE90v();
    char pad4[0xAC];
    float mB0, mB4, mB8, mBC, mC0, mC4, mC8, mCC, mD0, mD4, mD8, mDC, mE0, mE4, mE8, mEC;
    short fF0s;
    char padF2[2];
    int fF4;
    float fF8;
    Rec180600 *fFC;
    Pair180600 *f100;
    void func_00180600(int a0, int a1);
};


#pragma auto_inline(on)
void RayCollisionObject::func_001800A0(float *out, float *extent)
{
 V_1800 axes[3]; V_1800 center; V_1800 half;
 if(pFC) { center=*(V3_1800*)(pFC+3); half=*(V3_1800*)(pFC+6); }
 else { center=Mul1800(Add1800(p100+4,p100)); half=Mul1800(Sub1800(p100+4,p100)); }
 axes[0]=V_1800(half.x,0,0); axes[1]=V_1800(0,half.y,0); axes[2]=V_1800(0,0,half.z);
 Value1800 first=*(Value1800 *)&axes[0];
 AsmTransformPoint(out,&center.x,matrix);
 func_0001C680(&axes[0],first,matrix);
 func_0001C680(&axes[1],*(Value1800 *)&axes[1],matrix);
 func_0001C680(&axes[2],*(Value1800 *)&axes[2],matrix);
 extent[0]=AsmAbsF(axes[0].x)+AsmAbsF(axes[1].x)+AsmAbsF(axes[2].x);
 extent[1]=AsmAbsF(axes[0].y)+AsmAbsF(axes[1].y)+AsmAbsF(axes[2].y);
 extent[2]=AsmAbsF(axes[0].z)+AsmAbsF(axes[1].z)+AsmAbsF(axes[2].z);
}
#pragma auto_inline(off)
C_001804F0 *C_001804F0::func_001804F0(float *p) {
 extern float D_002F0798;
 extern float D_002891BC;
 V_1800 v;
 v.x=D_002F0798*p[0]; v.y=D_002F0798*p[1]; v.z=D_002F0798*p[2];
 int t;
 AsmFloatToIntRound(D_002891BC*v.x,&t);
 float scale=*(volatile const float *)&D_002891BC;
 unk0=(short)t;
 AsmFloatToIntRound(scale*v.y,&t);
 scale=*(volatile const float *)&D_002891BC;
 unk2=(short)t;
 AsmFloatToIntRound(scale*v.z,&t);
 unk4=(short)t;
 return this;
}
#pragma auto_inline(on)

C_001805C0 *C_001805C0::func_001805C0(void) {
    int *p = (int *)((char *)this + 4);
    for (int i = 2; i != 0; i--) {
        p[2] = 0;
        p[1] = 0;
        p[0] = 0;
        p[3] = 0x3f800000;
        p += 4;
    }
    return this;
}

void C_001805F0::func_001805F0(void) {
    extern int D_002B9344;
    int func_0017F550(...);
    D_002B9344 = unk104;
    func_0017F550();
}

extern float D_00275460;
static __forceinline V_1800 Unpack1800(C_001804F0 *s) {
    return V_1800((float)s->unk0 * D_002EFD9C * D_002AB30C, (float)s->unk2 * D_002EFD9C * D_002AB30C, (float)s->unk4 * D_002EFD9C * D_002AB30C);
}
struct F4_1800 { float x, y, z, w; };
struct F3_1800 { float x, y, z; };
static __forceinline F3_1800 Unpack3_1800(C_001804F0 *s) {
 F3_1800 r;
 r.x = (float)s->unk0 * D_002EFD9C * D_002AB30C;
 r.y = (float)s->unk2 * D_002EFD9C * D_002AB30C;
 r.z = (float)s->unk4 * D_002EFD9C * D_002AB30C;
 return r;
}
static __forceinline F4_1800 UnpackF1800(C_001804F0 *s) {
    F4_1800 r;
    r.x = (float)s->unk0 * D_002EFD9C * D_002AB30C;
    r.y = (float)s->unk2 * D_002EFD9C * D_002AB30C;
    { double z=s->unk4; z*=D_002EFD9C; r.z=z*D_002AB30C; }
    r.w = 1.0f;
    return r;
}
static __forceinline F4_1800 UnpackF3_1800(C_001804F0 *s) {
    F4_1800 r;
    r.x = (float)s->unk0 * D_002EFD9C * D_002AB30C;
    r.y = (float)s->unk2 * D_002EFD9C * D_002AB30C;
    r.z = (float)s->unk4 * D_002EFD9C * D_002AB30C;
    r.w = 1.0f;
    return r;
}
#pragma auto_inline(off)
void C_00180600::func_00180600(int a0, int handle)
{
    int n2;
    int n1;
    F4_1800 Q, S;
    if (handle == -1)
        return;
    func_000EBE90v();
    fF4 = a0;
    D_002BEAAC->func_0013C8A0(handle, &mB0, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mC0, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mD0, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mE0, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mB4, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mC4, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mD4, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mE4, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mB8, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mC8, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mD8, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mE8, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mBC, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mCC, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mDC, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &mEC, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &fF8, 4, 1);
    D_002BEAAC->func_0013C8A0(handle, &n2, 4, 1);
    D_002BEAAC->func_0013C960(handle, &n1, 4);
    {
        int count = n2;
        Rec180600 *mem = (Rec180600 *)func_001E8A44(count * 0x24);
        if (mem != 0)
            func_00011FF0(mem, 0x24, count, &func_00128910);
        else mem = 0;
        fFC = mem;
    }
    {
        int i;
        float z, x, y;
        for (i = 0; i < n2; i++) {
            Rec180600 *rec = (Rec180600 *)((char *)fFC + i * 0x24);
            D_002BEAAC->func_0013C8A0(handle, rec, 4, 1);
            D_002BEAAC->func_0013C8A0(handle, &x, 4, 1);
            D_002BEAAC->func_0013C8A0(handle, &y, 4, 1);
            D_002BEAAC->func_0013C8A0(handle, &z, 4, 1);
            V_1800 A(x, y, z);
            F4_1800 P = UnpackF1800(C_001804F0().func_001804F0(&A.x));
            rec->fC = P.x;
            rec->f10 = P.y;
            *(int *)&rec->f14 = *(int *)&P.z;
            const V3_1800 &c = *(const V3_1800 *)&rec->fC;
            V_1800 rounded;
            rounded.x = c.x;
            rounded.y = c.y;
            rounded.z = c.z;
            V_1800 n = func_00104A00(V_1800(rounded.x - A.x, rounded.y - A.y, (float)((double)rounded.z - A.z)));
            D_002BEAAC->func_0013C8A0(handle, &x, 4, 1);
            D_002BEAAC->func_0013C8A0(handle, &y, 4, 1);
            D_002BEAAC->func_0013C8A0(handle, &z, 4, 1);
            V_1800 B = AddInput1800(&n.x, V_1800(x,y,z));
            Q = UnpackF3_1800(C_001804F0().func_001804F0(&B.x));
            rec->f18 = Q.x;
            rec->f1C = Q.y;
            rec->f20 = Q.z;
            F4_1800 C;
            const V3_1800 &h = rec->half;
            *(int *)&C.x = *(int *)&h.x;
            *(int *)&C.y = *(int *)&h.y;
            *(int *)&C.z = *(int *)&h.z;
            C.w=1.0f;
            _ReadWriteBarrier();
            if (C.x < x)
                C.x += D_00275460;
            if (C.y < y)
                C.y += D_00275460;
            if (C.z < z)
                C.z += D_00275460;
            S = UnpackF1800(C_001804F0().func_001804F0(&C.x));
            rec->f18 = S.x;
            rec->f1C = S.y;
            rec->f20 = S.z;
            rec->f4 = AsmSqrtF(C.z * C.z + C.y * C.y + C.x * C.x);
            D_002BEAAC->func_0013C8A0(handle, &rec->s8, 2, 1);
            D_002BEAAC->func_0013C8A0(handle, &rec->sA, 2, 1);
        }
    }
    { f100 = AllocatePairs1800(n1); }
    {
        int j;
        for (j = 0; j < n1; j++) {
            Pair180600 *e = (Pair180600 *)((char *)f100 + j * 0x20);
            D_002BEAAC->func_0013C8A0(handle, &e->f0, 1, 4);
            D_002BEAAC->func_0013C8A0(handle, &e->f4, 1, 4);
            D_002BEAAC->func_0013C8A0(handle, &e->f8, 1, 4);
            D_002BEAAC->func_0013C8A0(handle, &e->f10, 1, 4);
            D_002BEAAC->func_0013C8A0(handle, &e->f14, 1, 4);
            D_002BEAAC->func_0013C8A0(handle, &e->f18, 1, 4);
        }
    }
    fF0s = 0;
}
#pragma auto_inline(on)
void *C_00180DD0::func_00180DD0(unsigned int flags) {
    extern int D_002891C4;
    void func_001E891B(void *);
    vtbl = (void *)&D_002891C4;
    func_0017F0B0();
    func_00133E60();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

