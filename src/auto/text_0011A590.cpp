/* 11 functions from 0x0011A590 to 0x0011B240, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern int D_00283D5C;

void func_001E891B(void *p);
float func_0014F7E0(float x);
float func_0014F510(float x);
float func_0014F550(float x);

struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Vec4() {}
    Vec4& operator=(const Vec4& v) { x=v.x;y=v.y;z=v.z;w=v.w;return *this; }
    void Set(float a,float b,float c,float d) { x=a;y=b;z=c;w=d; }
    void Assign(Vec4 v) { x=v.x;y=v.y;z=v.z;w=v.w; }
    Vec4(f32 a,f32 b,f32 c) { x=a;y=b;z=c;w=1.0f; }
    Vec4(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

struct VecBits11 { float x,y,z,w; };
struct BmxWallPlantConstraint {
    char pad0[0x28];
    void *f28;
    int pad2c[4];
    float f3c, f40, f44;
    int pad48;
    float f4c[4];
    float f5c, f60, f64, f68, f6c, f70;
    int func_0011A590(float dt);
};

struct C_0011AB60 {
    void *vtbl;
    void func_00157660();
    void *func_0011AB60(int flags);
};

struct C_0011AB90Arg {
    char pad0[0x22c];
    int f22c;
};

struct C_0011AB90 {
    char pad0[0x24];
    C_0011AB90Arg *f24;
    int f28;
    void func_0011A4B0();
    void func_001D3F50();
    void func_0011AB90(C_0011AB90Arg *arg);
};

void func_0011AC30(float *out, float *in);
void func_0011ACC0(void *a, void *b, float *m);

extern float D_00275544;
extern float D_00275F58;
extern const float D_00275460;
extern const float D_00278C48;

struct C_0011A590_f28 {
    void func_00197F70(void *a, void *b);
    void func_00199900(void *a);
    void func_00197B40(void *a, void *b);
    void func_00198040(void *a, void *b);
    Vec4 func_00198040(const Vec4 *v);
    void func_00199CF0(Vec4 v, float a);
};
float func_0001E960(float);
__declspec(noinline) float *func_0001E9E0(float *out, float *v) {
    float t=v[0]*v[0]+v[1]*v[1]+v[2]*v[2];
    float inv=func_0001E960(t);
    out[3]=1.0f; out[0]=inv*v[0]; out[1]=inv*v[1]; out[2]=inv*v[2];
    return out;
}
float func_0001E960(float);
__declspec(noinline) Vec4 func_0001E9E0(const Vec4* v) {
    float t=v->x*v->x+v->y*v->y+v->z*v->z;
    float inv=func_0001E960(t);
    return Vec4(inv*v->x,inv*v->y,inv*v->z);
}
struct InitVec11 : Vec4 { InitVec11() { z=0;y=0;x=0;w=1; } };
__declspec(noinline) Vec4 func_0001C610(float *a, float *b) {
    Vec4 r;
    r.x=b[2]*a[1]-b[1]*a[2];
    r.y=b[0]*a[2]-b[2]*a[0];
    r.z=b[1]*a[0]-b[0]*a[1];
    r.w=1.0f;
    return r;
}
float* func_0001C610(float*out,float*a,float*b);
static __forceinline Vec4 Normalize11A590(const Vec4 &v) { return func_0001E9E0(&v); }
static __forceinline Vec4 Scale11A590(const Vec4 &v,float k) { return Vec4(v.x*k,v.y*k,v.z*k); }
static __forceinline float DotPlain11A590(const Vec4 &a,const Vec4 &b) { return a.x*b.x+a.y*b.y+a.z*b.z; }
static __forceinline float Dot11A590(const Vec4 &a,const Vec4 &b) { float z=a.z*b.z; return a.x*b.x+a.y*b.y+z; }
static __forceinline float DotB11A590(const Vec4 &a,const Vec4 &b) { float z=b.z*a.z; return a.x*b.x+a.y*b.y+z; }
static __forceinline void SubTo11A590(Vec4 &r,const Vec4 &a,const Vec4 &b) { r.x=a.x-b.x;r.w=1;r.y=a.y-b.y;r.z=a.z-b.z; }
static __forceinline float Length11A590(const Vec4& v) { float x=v.x,y=v.y,z=v.z; return AsmSqrtF(z*z+y*y+x*x); }
static __forceinline Vec4 Sub11A590(const Vec4 &a,const Vec4 &b) { return Vec4(a.x-b.x,a.y-b.y,a.z-b.z); }
struct Vectors11A590 { Vec4 a,b,axis,up,local; };
struct VecInts11A590 { int a,b,c,d; };
__declspec(noinline) VecInts11A590 func_0001E9E0(const VecInts11A590 *v) { const float *p=(const float*)v; float t=p[0]*p[0]+p[1]*p[1]+p[2]*p[2]; float inv=func_0001E960(t); VecInts11A590 out; float *o=(float*)&out; o[3]=1.0f; o[0]=inv*p[0]; o[1]=inv*p[1]; o[2]=inv*p[2]; return out; }
/* vector with constructors and the compiler's own copy */
struct Vector11A590 {
    float x,y,z,w;
    Vector11A590() {}
    Vector11A590(float a,float b,float c) { x=a;y=b;z=c;w=1.0f; }
};
struct Body11A590 {
    void func_00197F70(Vector11A590 *a, void *b);
    void func_00199900(Vector11A590 *a);
    void func_00197B40(Vector11A590 *a, Vector11A590 *b);
    void func_00198040(Vector11A590 *out, const Vector11A590 *v);
    Vector11A590 func_00198040(const Vector11A590 *v);
    void func_00199CF0(Vector11A590 v, float a);
};
__declspec(noinline) Vector11A590 func_0001E9E0(const Vector11A590 *v) {
    float t=v->x*v->x+v->y*v->y+v->z*v->z;
    float inv=func_0001E960(t);
    return Vector11A590(inv*v->x,inv*v->y,inv*v->z);
}
__declspec(noinline) Vector11A590 func_0001C610(const Vector11A590 *a,const Vector11A590 *b) {
    return Vector11A590(b->z*a->y-b->y*a->z,b->x*a->z-b->z*a->x,b->y*a->x-b->x*a->y);
}
static __forceinline Vector11A590 Scale11A590(const Vector11A590 &v,float k) { return Vector11A590(v.x*k,v.y*k,v.z*k); }
struct PairInts11A590 { int x,y; };
static __forceinline void CopyPair11A590(Vec4 &d,const Vec4 &s) { ((PairInts11A590*)&d)[0]=((const PairInts11A590*)&s)[0]; ((PairInts11A590*)&d)[1]=((const PairInts11A590*)&s)[1]; }
static __forceinline void Copy11A590(Vec4 &dst,const Vec4 &src) { int x=((const int*)&src)[0],y=((const int*)&src)[1]; ((int*)&dst)[0]=x; int z=((const int*)&src)[2]; ((int*)&dst)[1]=y; int w=((const int*)&src)[3]; ((int*)&dst)[2]=z; ((int*)&dst)[3]=w; }


int BmxWallPlantConstraint::func_0011A590(float dt)
{
    Vector11A590 a,b,up,local;
    ((Body11A590*)f28)->func_00197F70(&local,pad2c);
    Vector11A590 d;
    d.w=1.0f;
    up.x=0; up.y=1.0f; up.z=0; up.w=1.0f;
    d.x=f3c-local.x; d.y=f40-local.y; d.z=f44-local.z;
    a.z=0;a.y=0;a.x=0;a.w=1.0f;
    _ReadWriteBarrier();
    b.z=0;b.y=0;b.x=0;b.w=1.0f;
    float len=AsmSqrtF(d.z*d.z+d.y*d.y+d.x*d.x);
    if(len>f64) {
        float step;
        if(len<f5c) step=len;
        else step=AsmMinF(len,dt*f6c);
        Vector11A590 scaled=Scale11A590(func_0001E9E0(&d),step);
        ((Body11A590*)f28)->func_00199900(&scaled);
    }
    ((Body11A590*)f28)->func_00197B40(&a,&b);
    d=*(Vector11A590*)f4c;
    double dy=d.y,dx=d.x,dz=d.z;
    float py=dy*a.y;
    dx*=a.x;
    float dot=dx+py;
    dot+=dz*a.z;
    if(dot<0.0f) {
        d.x*=-1.0f;d.y*=-1.0f;d.z*=-1.0f;
    }
    a=func_0001E9E0(&a);
    d=func_0001E9E0(&d);
    Vector11A590 axis=func_0001E9E0((Vector11A590*)&func_0001C610(&a.x,&d.x));
    float angle;
    { double z=d.z; float pz=z*a.z; double y=d.y,x=d.x; float xy=y*a.y; xy+=x*a.x; angle=func_0014F7E0(xy+pz); }
    if(AsmAbsF(angle)>f68) {
        float step;
        if(AsmAbsF(angle)<f60) step=angle;
        else {
            float sign=angle<0.0f?-1.0f:1.0f;
            float amount=AsmMinF(AsmAbsF(angle),dt*f70);
            double direction=sign;
            step=direction*amount;
        }
        Vector11A590 world=((Body11A590*)f28)->func_00198040(&axis);
        ((Body11A590*)f28)->func_00199CF0(world,step);
    }
    ((Body11A590*)f28)->func_00197B40(&a,&b);
    b=func_0001E9E0(&b);
    up=func_0001E9E0(&up);
    axis=func_0001E9E0((Vector11A590*)&func_0001C610(&b.x,&up.x));
    { double z=up.z; float pz=z*b.z; double y=up.y; float py=y*b.y; double x=up.x; x*=b.x; float xy=x+py; angle=func_0014F7E0(xy+pz); }
    if(AsmAbsF(angle)>f68) {
        float step;
        if(AsmAbsF(angle)<f60) step=angle;
        else {
            float sign=angle<0.0f?-1.0f:1.0f;
            float amount=AsmMinF(AsmAbsF(angle),dt*f70);
            double direction=sign;
            step=direction*amount;
        }
        Vector11A590 world=((Body11A590*)f28)->func_00198040(&axis);
        ((Body11A590*)f28)->func_00199CF0(world,step);
    }
    return 1;
}

void *C_0011AB60::func_0011AB60(int flags)
{
    vtbl = (void *)&D_00283D5C;
    func_00157660();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void C_0011AB90::func_0011AB90(C_0011AB90Arg *arg)
{
    f24 = arg;
    f28 = arg->f22c;
    func_0011A4B0();
    func_001D3F50();
}

void func_0011ABC0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void func_0011AC30(float *out, float *in)
{
    AsmInvertRigidMatrix(out, in);
}

__declspec(naked) void func_0011ACC0(void *a, void *b, float *m)
{
    __asm {
        mov ecx, dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 4]
        movss xmm0, dword ptr [ecx]
        movss xmm1, dword ptr [ecx + 0x10]
        movss xmm2, dword ptr [ecx + 0x20]
        shufps xmm0, xmm0, 0
        shufps xmm1, xmm1, 0
        shufps xmm2, xmm2, 0
        mulps xmm0, xmmword ptr [eax]
        movss xmm4, dword ptr [ecx + 4]
        mulps xmm1, xmmword ptr [eax]
        movss xmm5, dword ptr [ecx + 0x14]
        mulps xmm2, xmmword ptr [eax]
        movss xmm6, dword ptr [ecx + 0x24]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        mulps xmm4, xmmword ptr [eax + 0x10]
        mulps xmm5, xmmword ptr [eax + 0x10]
        mulps xmm6, xmmword ptr [eax + 0x10]
        addps xmm0, xmm4
        movss xmm4, dword ptr [ecx + 8]
        addps xmm1, xmm5
        movss xmm5, dword ptr [ecx + 0x18]
        addps xmm2, xmm6
        movss xmm6, dword ptr [ecx + 0x28]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        mulps xmm4, xmmword ptr [eax + 0x20]
        mulps xmm5, xmmword ptr [eax + 0x20]
        mulps xmm6, xmmword ptr [eax + 0x20]
        addps xmm0, xmm4
        movss xmm4, dword ptr [ecx + 0xc]
        addps xmm1, xmm5
        movss xmm5, dword ptr [ecx + 0x1c]
        addps xmm2, xmm6
        movss xmm6, dword ptr [ecx + 0x2c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        mulps xmm4, xmmword ptr [eax + 0x30]
        mulps xmm5, xmmword ptr [eax + 0x30]
        mulps xmm6, xmmword ptr [eax + 0x30]
        addps xmm0, xmm4
        addps xmm1, xmm5
        addps xmm2, xmm6
        movaps xmm3, xmmword ptr [eax + 0x30]
        movaps xmmword ptr [edx], xmm0
        movaps xmmword ptr [edx + 0x10], xmm1
        movaps xmmword ptr [edx + 0x20], xmm2
        movaps xmmword ptr [edx + 0x30], xmm3
        ret
    }
}

void func_0011ADA0(void *a, void *b, float *m)
{
    __declspec(align(16)) float inv[16];
    func_0011AC30(inv, m);
    func_0011ACC0(a, b, inv);
}

Vec4 func_0011ADD0(float *m)
{
 Vec4 q;
 float t0,t1,t2,t3;
 float s,inv;
 t0=(m[5]+m[0]+m[10]+1.0f)*0.25f;
 t1=(m[0]+1.0f-m[5]-m[10])*0.25f;
 t2=(1.0f-m[0]+m[5]-m[10])*0.25f;
 t3=(1.0f-m[0]-m[5]+m[10])*0.25f;
 if(t0>t1 && t0>t2 && t0>t3) {
 s=AsmSqrtF(t0); inv=0.25f/s; q.x=s;
 q.y=(m[9]-m[6])*inv; q.z=(m[2]-m[8])*inv; q.w=(m[4]-m[1])*inv;
 } else if(t1>t2 && t1>t3) {
 s=AsmSqrtF(t1); inv=0.25f/s; q.y=s;
 q.x=(m[9]-m[6])*inv; q.z=(m[4]+m[1])*inv; q.w=(m[8]+m[2])*inv;
 } else if(t2>t3) {
 s=AsmSqrtF(t2); inv=0.25f/s; q.z=s;
 q.x=(m[2]-m[8])*inv; q.y=(m[4]+m[1])*inv; q.w=(m[9]+m[6])*inv;
 } else {
 s=AsmSqrtF(t3); inv=0.25f/s; q.w=s;
 q.x=(m[4]-m[1])*inv; q.y=(m[8]+m[2])*inv; q.z=(m[9]+m[6])*inv;
 }
 return q;
}

struct BoundsSource {
    char pad0[0x40];
    float f40, f44, f48;
    char pad4c[0x24];
    float *f70;
    char pad74[0xc];
    int f80;
    char pad84[8];
    float *f8c;
};

struct BoundsAccum {
    char pad0[0x154];
    float f154, f158, f15c;
    char pad160[4];
    int f164;
    float f168, f16c, f170;
    char pad174[4];
    float f178, f17c, f180;
};

struct BoundsOwner {
    char pad0[0x54];
    BoundsSource *f54;
    char pad58[8];
    BoundsAccum *f60;
};

void func_0011AFF0(BoundsOwner *self)
{
    BoundsSource *src = self->f54;
    BoundsAccum *acc = self->f60;
    for (int i = 0; i < src->f80; ++i) {
        const float *p = src->f70 + i * 8;
        Vec4 d(p[0] - p[4], p[1] - p[5], p[2] - p[6], 0.0f);
        float w = src->f8c[i];
        w = 1.0f - w;
        Vec4 r(w * d.x, w * d.y, w * d.z, 1.0f);
        if (r.x > acc->f178) acc->f178 = r.x;
        if (r.y > acc->f17c) acc->f17c = r.y;
        if (r.z > acc->f180) acc->f180 = r.z;
        if (r.x < acc->f168) acc->f168 = r.x;
        if (r.y < acc->f16c) acc->f16c = r.y;
        if (r.z < acc->f170) acc->f170 = r.z;
    }
    Vec4 &sum = *(Vec4 *)&acc->f154;
    const Vec4 &add = *(const Vec4 *)&src->f40;
    sum.x += add.x;
    sum.y += add.y;
    sum.z += add.z;
    ++acc->f164;
}

/* still merged into func_0011AFF0's symbol in the target */
void func_0011B150(char *self, char *other)
{
    char *acc = *(char **)(self + 0x60);
    if (*(int *)(acc + 0x1a8) && !(*(unsigned char *)(other + 0xa7) & 8)) {
        *(int *)(acc + 0x1a8) = 0;
    }
}

float func_0011B180(float a, float b)
{
    float r = func_0014F7E0(b);
    if (!(a > 0.0f)) {
        r = 6.2831855f - r;
    }
    return r;
}

Vec4 func_0011B1B0(float angle)
{
    Vec4 r;
    if (angle > 3.1415927f) {
        angle -= 6.2831855f;
    } else if (angle < -3.1415927f) {
        angle += 6.2831855f;
    }
    r.w = 1.0f;
    r.y = 0.0f;
    r.z = func_0014F510(angle);
    r.x = func_0014F550(angle);
    return r;
}

