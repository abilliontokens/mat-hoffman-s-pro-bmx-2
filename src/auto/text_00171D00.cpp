/* 12 functions from 0x00171D00 to 0x00172BA0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _ReadBarrier(void);
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_ReadBarrier, _WriteBarrier)
static __forceinline void SqrtR_00171D00(float *r,const float &x);
static __forceinline void MaxR_00171D00(float *r,const float &a,const float &b);
void func_001712D0(float *out, void *in);
struct V3_00171BA0 {
 float x,y,z,w;
 V3_00171BA0() {}
 V3_00171BA0(float a,float b,float c):x(a),y(b),z(c) {}
 V3_00171BA0 operator*(const float &s) const { return V3_00171BA0(x*s,y*s,z*s); }
 V3_00171BA0 ScaleAll(const float &s) const { double xx=x; xx*=s; double yy=y; yy*=s; double zz=z; zz*=s; return V3_00171BA0(xx,yy,zz); }
 V3_00171BA0 ScaleNext(float s) const { double b=y; double c=z; return V3_00171BA0(s*x,b*s,c*s); }
 V3_00171BA0 Scale(float s) const { return V3_00171BA0(x*s,y*s,z*s); }
 V3_00171BA0 operator+(const V3_00171BA0 &o) const { return V3_00171BA0(x+o.x,y+o.y,z+o.z); }
 V3_00171BA0 operator-(const V3_00171BA0 &o) const { return V3_00171BA0(x-o.x,y-o.y,z-o.z); }
 void operator+=(const V3_00171BA0 &o) { x+=o.x; y+=o.y; z+=o.z; }
};
struct V4_00171BA0 {
 float x,y,z,w;
};
struct W3_001729D0 {
 float x,y,z,w;
 W3_001729D0() { z=0.0f; y=0.0f; x=0.0f; w=1.0f; }
 W3_001729D0(float a,float b,float c):x(a),y(b),z(c),w(1.0f) {}
 W3_001729D0 operator*(float s) const { return W3_001729D0(x*s,y*s,z*s); }
 W3_001729D0 operator+(const W3_001729D0 &o) const { return W3_001729D0(x+o.x,y+o.y,z+o.z); }
 W3_001729D0 operator-(const W3_001729D0 &o) const { return W3_001729D0(x-o.x,y-o.y,z-o.z); }
};
static __forceinline float Dot_001724B0(const W3_001729D0 &a, const W3_001729D0 &b)
{
 double y=a.y; y*=b.y;
 float x=a.x; x*=b.x;
 float d=y+x;
 float z=a.z; z*=b.z;
 return d+z;
}
static __forceinline W3_001729D0 ScaleC_001724B0(const W3_001729D0 &v, float s) { W3_001729D0 r(v.x, v.y, v.z); r.x *= s; r.y *= s; r.z *= s; return r; }
static __forceinline W3_001729D0 MulR_001724B0(const W3_001729D0 &v, const float &s) { return W3_001729D0(v.x*s, v.y*s, v.z*s); }
static __forceinline float DotY_001724B0(const W3_001729D0 &a, const W3_001729D0 &b) { float y=a.y*b.y; double x=a.x; x*=b.x; float d=y+x; float z=a.z; z*=b.z; return d+z; }
static __forceinline W3_001729D0 Sub_001724B0(const W3_001729D0 &a, const W3_001729D0 &b) { W3_001729D0 r; r.x=a.x-b.x; r.y=a.y-b.y; r.z=a.z-b.z; return r; }
static __forceinline float Dot2_001724B0(const W3_001729D0 &a, const W3_001729D0 &b) { return a.x*b.x + a.y*b.y + a.z*b.z; }
static __forceinline float Sqrt_00171BA0(const float &x) { float r; _mm_store_ss(&r,_mm_sqrt_ss(_mm_load_ss(&x))); return r; }
static __forceinline float Max_00171BA0(const float &a,const float &b) { float r; _mm_store_ss(&r,_mm_max_ss(_mm_load_ss(&a),_mm_load_ss(&b))); return r; }

extern int D_00288C44;
void func_001E891B(void *p);
void *func_001E8A44(int size);

struct C_001576D0 {
    void func_001576D0(void);
    void func_001576C0(void);
    void func_00157660(void);
};

struct C_00193490 {
    C_00193490 *func_00193490(void);
    void func_001938C0(void *a, int b, int c, float *d, float *e, int f);
    void func_00193950(void *a, float *vecA, float *vecB, int d);
};

struct C_00171D00_F14C {
    void func_0019A680(float *a, float *b);
    void func_001983A0(void);
    void func_00198390(void);
    void func_00198E60(void);
    void func_0019A8C0(float *a, float *b);
    void func_00199790(int a, void *b);
    void func_00199110(int a, void *b, void *c, int d, int e, int f);
    void func_0019ABA0(int a, int b);
};

struct C_00172460Obj {
    void func_001332A0(void);
    void func_00133140(int a, int b);
};

struct C_00171D00_C4VT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(float a);
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(float a);
    virtual void v29(void *m);
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(int a);
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    char pad4[0x20C];
    float f210;
};

struct PhysicsBodyVT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(float a);
    virtual void v29();
};

struct C_00172090_D0 {
    void func_001A9110(int a, int b, int c, int d, int e, int f, int g, int h);
    void func_001A9220(int a, int b);
    char pad0[0x30];
    int f30;
};

extern float D_00275544;
extern float D_00275460;
extern float D_00283A7C;
extern float D_00283A78;

struct V4_00172090 {
    float x, y, z, w;
    V4_00172090() {}
    V4_00172090(float a, float b, float c) : x(a), y(b), z(c), w(1.0f) {}
};

static __forceinline float Sqr_00172090(float v) { return v * v; }

__declspec(align(16)) struct S_00172090_Mat {
    float m[16];
};

static __forceinline void Zero_00172090(S_00172090_Mat *&p)
{
    __m128 *v = (__m128 *)p;
    v[0] = _mm_setzero_ps();
    v[1] = _mm_setzero_ps();
    v[2] = _mm_setzero_ps();
    v[3] = _mm_setzero_ps();
}

/* PhysicsBody */
struct PhysicsBody {
    void *vtbl;
    char pad4[0x20];
    void *f24;
    char pad28[0x0C];
    int f34;
    char pad38[0x5C];
    float f94;
    float f98;
    float f9C;
    char padA0[0x10];
    C_00193490 *fB0;
    float fB4;
    float fB8;
    float fBC;
    float fC0;
    void *fC4;
    char padC8[8];
    C_00172090_D0 *fD0;
    C_00172460Obj *fD4;
    C_00172460Obj *fD8;
    C_00172460Obj *fDC;
    float fE0;
    float fE4;
    float fE8;
    float fEC;
    float fF0;
    float fF4;
    float fF8;
    int fFC;
    int f100;
    char pad104[0x8];
    float f10C;
    float f110;
    float f114;
    float f118;
    char pad11C[0x10];
    int f12C;
    char pad130[0x14];
    int *f144;
    int f148;
    C_00171D00_F14C *f14C;
    char pad150[0x10];
    float f160;
    float f164;
    float f168;
    char pad16C[0xC4];
    int f230;
          void *func_00171E60(int flags);
    void func_00171F50(int a1, int a2);
    void func_00172420(void);
    void func_00172460(void);
    void func_001724B0(float dt);
    void func_00172000(void);
    void func_00172330(void);
    void func_00171D00(float x,float y,float z,float w);
 void func_00171D00(V3_00171BA0 input);
    void func_001729D0(void);
    int Sweep_001724B0(float *cur, float *prev);
    void func_00172090(float a0, float a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15);
};

struct C_001729D0_Cam { void func_00199A70(int a, float *b); void func_00199790(int a, float *b); void func_0019AC50(void); V4_00171BA0 *func_00198040(V4_00171BA0 *a, V4_00171BA0 *b); };
struct C_001729D0_Node { char pad[0x20]; float m[4]; float pos[4]; };
struct C_001729D0_Obj {
    char pad0[0x54]; C_001729D0_Node *f54; char pad58[0x4F]; unsigned char fA7;
    void func_0014AC30(float *a, int b); void func_00133ED0(void);
    float func_00133F10(int a); int func_00134770(int a, int b);
};
extern float D_002A8BA0, D_002A8BA4, D_002A8BA8;
extern const float D_002A8BE8;
extern float D_002A8BE0, D_002A8BE4;
extern float D_00288D00, D_00288D10, D_00288D20;

struct C_001724B0_C4 {
    char pad0[0x28];
    float f28;
    char pad2C[0x200];
    C_001729D0_Cam *f22c;
    char pad230[0x8];
    float f238;
    float f23c;
    float f240;
    char pad244[0x24];
    float f268;
    float f26c;
    float f270;
};

__forceinline int PhysicsBody::Sweep_001724B0(float *cur, float *prev)
{
    ((C_001729D0_Cam *)*(void **)(*(char **)((char *)this + 0xc4) + 0x22c))->func_00199A70(0, cur);
    ((C_001729D0_Obj *)fDC)->func_0014AC30(prev, 0);
    ((C_001729D0_Obj *)fDC)->func_00133ED0();
    if (f148 != 0) {
        ((C_001729D0_Obj *)fDC)->func_00134770(*f144, f148);
    } else {
        ((C_001729D0_Obj *)fDC)->func_00133F10(0);
    }
    return ((C_001729D0_Obj *)fDC)->fA7 & 0x20;
}

static __forceinline void Cross_001724B0(float *out, const float *a, const float *b)
{
    __m128 va = _mm_loadu_ps(a), vb = _mm_loadu_ps(b);
    __m128 r = _mm_sub_ps(_mm_mul_ps(va, _mm_shuffle_ps(vb, vb, 0xc9)),
                          _mm_mul_ps(vb, _mm_shuffle_ps(va, va, 0xc9)));
    _mm_storeu_ps(out, _mm_shuffle_ps(r, r, 0xc9));
}

static __forceinline void Normalize_001724B0(float *volatile outArg, const float *volatile inArg)
{
    const float *in = inArg;
    float *out = outArg;
    __m128 v = _mm_loadu_ps(in), sq = _mm_mul_ps(v, v);
    __m128 len = _mm_add_ss(_mm_movehl_ps(sq, sq), sq);
    len = _mm_add_ss(len, _mm_shuffle_ps(sq, sq, 0xe1));
    __m128 minv = _mm_load_ss(&D_00288D20);
    __m128 cmp = _mm_cmplt_ss(len, minv);
    len = _mm_add_ss(len, _mm_and_ps(cmp, minv));
    __m128 r = _mm_rsqrt_ss(len);
    __m128 t = _mm_mul_ss(_mm_mul_ss(len, r), r);
    __m128 scale = _mm_mul_ss(_mm_mul_ss(r, _mm_load_ss(&D_00288D00)), _mm_sub_ss(_mm_load_ss(&D_00288D10), t));
    scale = _mm_shuffle_ps(scale, scale, 0);
    _mm_storeu_ps(out, _mm_mul_ps(scale, v));
}

struct S_00171F10_F60 {
    char pad0[0x28];
    void *f28;
};

struct S_00171F10_Arg0 {
    char pad0[0x60];
    S_00171F10_F60 *f60;
    C_00171D00_C4VT *f64;
};

extern "C" float sqrtf(float);
#pragma intrinsic(sqrtf)
void PhysicsBody::func_00171D00(V3_00171BA0 input)
{
 float v[4];
 v[2]=0.0f; v[1]=0.0f; v[0]=0.0f; v[3]=1.0f;
 func_001712D0(v,(char *)this+0x160);
 V3_00171BA0 &up=*(V3_00171BA0 *)v;
 double dy=input.y; dy*=v[1];
 float dx=input.x; dx*=v[0];
 float d=dy+dx;
 double dz=input.z; dz*=v[2]; d+=dz;
 V3_00171BA0 r=input-up.ScaleAll(d);
 float len2=f160*f160+f164*f164+f168*f168;
 float len=AsmSqrtF(len2);
 float t=AsmMaxF(d-len,0.0f);
 const V3_00171BA0 &scaled=up.ScaleNext(t);
 V3_00171BA0 add;
 add.x=scaled.x+r.x; add.y=scaled.y+r.y;
 _ReadWriteBarrier();
 add.z=scaled.z+r.z;
 *(V3_00171BA0 *)&f160+=add;
}
void *PhysicsBody::func_00171E60(int flags)
{
    int p = f230;

    vtbl = (void *)&D_00288C44;
    if (p != 0) {
        func_001E891B((void *)p);
    }
    ((C_001576D0 *)this)->func_00157660();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void func_00171EA0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void func_00171F10(S_00171F10_Arg0 *arg)
{
    C_00171D00_C4VT *obj = arg->f64;
    if (arg->f60->f28)
        obj->v34(1);
}

void func_00171F30(int a, int b, char *obj, int flag)
{
    if (flag)
        (*(C_00171D00_C4VT **)(obj + 0xc4))->v34(1);
}

void PhysicsBody::func_00171F50(int a1, int a2)
{
    float vecB[4];
    float vecA[4];
    C_00193490 *p = (C_00193490 *)func_001E8A44(0x28);

    fB0 = p != 0 ? p->func_00193490() : 0;
    vecA[2] = 0.0f;
    vecA[1] = 0.0f;
    vecA[0] = 0.0f;
    vecA[3] = 1.0f;
    vecB[2] = 0.0f;
    vecB[1] = 0.0f;
    vecB[0] = 0.0f;
    vecB[3] = 1.0f;
    f14C->func_0019A8C0(vecA, vecB);
    fB0->func_001938C0(&f24, a1, a2, vecA, vecB, 0);
}

void PhysicsBody::func_00172000(void)
{
    float vecB[4];
    float vecA[4];

    if (fB0 != 0) {
        vecA[2] = 0.0f;
        vecA[1] = 0.0f;
        vecA[0] = 0.0f;
        vecA[3] = 1.0f;
        vecB[2] = 0.0f;
        vecB[1] = 0.0f;
        vecB[0] = 0.0f;
        vecB[3] = 1.0f;
        f14C->func_0019A8C0(vecA, vecB);
        fB0->func_00193950(&f24, vecA, vecB, 0);
    }
}

void PhysicsBody::func_00172090(float a0, float a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15)
{
    W3_001729D0 a;
    W3_001729D0 b;
    S_00172090_Mat m;
    f14C->func_0019A680(&a.x, &b.x);
    b = b * 2.0f;
    f114 = AsmSqrtF(b.y * b.y + b.z * b.z + b.x * b.x);
    if (f114 > 0.0f) f118 = 1.0f / f114;
    ((C_00171D00_C4VT *)fC4)->v28(0.0310558993f * a0);
    AsmZeroMatrix(&m);
    m.m[0] = (b.y * b.y + b.z * b.z) * (((C_00171D00_C4VT *)fC4)->f210 * 0.0833333358f) * a1;
    m.m[5] = (b.x * b.x + b.z * b.z) * (((C_00171D00_C4VT *)fC4)->f210 * 0.0833333358f) * a1;
    m.m[10] = (b.x * b.x + b.y * b.y) * (((C_00171D00_C4VT *)fC4)->f210 * 0.0833333358f) * a1;
    m.m[15] = 1.0f;
    ((C_00171D00_C4VT *)fC4)->v29(&m);
    fD0->func_001A9110(a2,a3,a4,a5,a6,a8,a8,a8);
    fD0->func_001A9220(0,a7);
    fE0=a9; fE4=a10; fE8=a11; fEC=a12; fF0=a13; fF4=a14; fF8=a15;
    fFC=*(int *)&fE0; f100=*(int *)&fE4;
}

void PhysicsBody::func_00172330(void)
{
    f14C->func_00198E60();
    fD8->func_001332A0();
    fD4->func_001332A0();
    fDC->func_001332A0();
    f14C->func_00199790(0, (char *)this + 0x44);
    f14C->func_00199110(0, (char *)this + 0x54, (char *)this + 0x64, 0, 1, 0);
    ((C_00171D00_C4VT *)fD8)->v32();
    ((C_00171D00_C4VT *)fD4)->v32();
    f14C->func_0019ABA0(*(int *)((char *)this + 0xa8), 2);
    fD8->func_00133140(*(int *)((char *)this + 0xac), 2);
    fD4->func_00133140(*(int *)((char *)this + 0xac), 2);
    fDC->func_00133140(*(int *)((char *)this + 0xac), 2);
    ((C_00171D00_C4VT *)fC4)->v34(0);
    ((C_00171D00_C4VT *)fC4)->v45();
}

void PhysicsBody::func_00172420(void)
{
    f12C = 0;
    ((C_001576D0 *)this)->func_001576D0();
    ((C_00171D00_C4VT *)fC4)->v34(1);
    f14C->func_001983A0();
    ((PhysicsBodyVT *)this)->v29();
}

void PhysicsBody::func_00172460(void)
{
    ((C_001576D0 *)this)->func_001576C0();
    ((C_00171D00_C4VT *)fC4)->v34(0);
    f14C->func_00198390();
    f14C->func_00198E60();
    fD4->func_001332A0();
    fD8->func_001332A0();
    fDC->func_001332A0();
}

void PhysicsBody::func_001724B0(float dt)
{
    W3_001729D0 a;
    W3_001729D0 b;
    W3_001729D0 v[2];
    float dot;
    int i;
    W3_001729D0 new_var;
    C_001729D0_Node *node;

    ((C_001729D0_Cam *)*(void **)(*(char **)((char *)this + 0xc4) + 0x22c))->func_00199A70(0, &v[0].x);
    ((PhysicsBodyVT *)this)->v28(dt);
    ((C_00171D00_C4VT *)*(void **)((char *)this + 0xc4))->v13(dt);
    fD0->f30 = 0;

    while (Sweep_001724B0(&v[1].x, &v[0].x)) {
        node = ((C_001729D0_Obj *)fDC)->f54;
        fD0->f30 = 1;
        *(V4_00171BA0 *)&f94 = *(V4_00171BA0 *)((char *)node + 0x20);
        dot = DotY_001724B0(*(W3_001729D0 *)&f94, *(W3_001729D0 *)&((C_001724B0_C4 *)fC4)->f238);
        {
            float adot = AsmAbsF(dot);
            if (adot < D_002A8BE4) {
                f34 = 0;
            }
        }
        if (f34 != 0) {
            W3_001729D0 &normal=*(W3_001729D0 *)&f94;
            W3_001729D0 &velocity=*(W3_001729D0 *)&((C_001724B0_C4 *)fC4)->f238;
            W3_001729D0 projected=normal*Dot_001724B0(velocity,normal);
            *(W3_001729D0 *)&fB4=MulR_001724B0(projected, -(f10C+1.0f));
            *(V3_00171BA0 *)&((C_001724B0_C4 *)fC4)->f238 += *(V3_00171BA0 *)&fB4;
            a=Sub_001724B0(*(W3_001729D0 *)&((C_001724B0_C4 *)fC4)->f238,projected);
            AsmVec3Cross(&((C_001724B0_C4 *)fC4)->f268, (float *)((char *)node + 0x20), &a.x);
            AsmVec3Normalize(&((C_001724B0_C4 *)fC4)->f268, &((C_001724B0_C4 *)fC4)->f268);
            {
            V4_00171BA0 tmp;
            *(V4_00171BA0 *)&((C_001724B0_C4 *)fC4)->f268 =
                *((C_001724B0_C4 *)fC4)->f22c->func_00198040(&tmp, (V4_00171BA0 *)&((C_001724B0_C4 *)fC4)->f268);
            }
            {
                float k = ((C_001724B0_C4 *)fC4)->f28 * f118 * f110;
                W3_001729D0 &spin=*(W3_001729D0 *)&((C_001724B0_C4 *)fC4)->f268;
                spin.x *= k; spin.y *= k; spin.z *= k;
            }
        }
        new_var = v[1];
        {
            W3_001729D0 delta(node->pos[0]-new_var.x, node->pos[1]-new_var.y, node->pos[2]-new_var.z);
            float d2 = delta.z*f9C + delta.x*f94 + delta.y*f98;
            float t = AsmMaxF(d2, D_002A8BE0);
            t = t + t;
            *(W3_001729D0 *)&b=*(W3_001729D0 *)&v[1] + *(W3_001729D0 *)&f94*t;
            ((C_001729D0_Cam *)f14C)->func_00199790(0, &b.x);
            ((C_001729D0_Cam *)f14C)->func_0019AC50();
        }
    }
}
#pragma optimize("", on)
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);
#pragma optimize("a", on)
void PhysicsBody::func_001729D0(void)
{
    char *p = (char *)this;
    W3_001729D0 *src = (W3_001729D0 *)(p + 0x84);
    W3_001729D0 v;

    v.z = 0.0f; v.y = 0.0f; v.x = 0.0f; v.w = 1.0f;
    ((C_001729D0_Cam *)*(void **)(*(char **)(p + 0xc4) + 0x22c))->func_00199A70(0, &src->x);
    W3_001729D0 *dst = (W3_001729D0 *)(p + 0x74);
    if (dst->x == D_002A8BA0 && dst->y == D_002A8BA4 && dst->z == D_002A8BA8) {
        *(W3_001729D0 *)(p + 0x74) = *(W3_001729D0 *)(p + 0x84);
    }
    ((C_001729D0_Obj *)fDC)->func_0014AC30(&dst->x, 0);
    ((C_001729D0_Obj *)fDC)->func_00133ED0();
    if (*(int *)(p + 0x148) != 0) {
        ((C_001729D0_Obj *)fDC)->func_00134770(**(int **)(p + 0x144), *(int *)(p + 0x148));
    } else {
        ((C_001729D0_Obj *)fDC)->func_00133F10(0);
    }
    if (((C_001729D0_Obj *)fDC)->fA7 & 0x20) {
        C_001729D0_Node *n = ((C_001729D0_Obj *)fDC)->f54;
        double xscale=D_002A8BE8;
        W3_001729D0 *m = (W3_001729D0 *)((char *)n + 0x20);
        *(W3_001729D0 *)(p + 0x94) = *m;
        v = W3_001729D0(xscale*m->x, D_002A8BE8*m->y, D_002A8BE8*m->z) + *(W3_001729D0 *)((char *)n + 0x30);
        ((C_001729D0_Cam *)f14C)->func_00199790(0, &v.x);
        ((C_001729D0_Cam *)f14C)->func_0019AC50();
        *dst = v;
        return;
    }
    *(V4_00171BA0 *)(p + 0x74) = *(V4_00171BA0 *)(p + 0x84);
}
#pragma optimize("", on)
static __forceinline void SqrtR_00171D00(float *r,const float &x) { _mm_store_ss(r,_mm_sqrt_ss(_mm_load_ss(&x))); }
static __forceinline void MaxR_00171D00(float *r,const float &a,const float &b) { _mm_store_ss(r,_mm_max_ss(_mm_load_ss(&a),_mm_load_ss(&b))); }
