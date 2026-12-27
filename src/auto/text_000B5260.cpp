/* 12 functions from 0x000B5260 to 0x000B6180, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_000B6080 {
    void func_000B6080(int param_1);
};

struct C_000B59E0_f30;
struct C_000B5260 {
    char pad0[0x24];
    float *object;
    int f28,f2C;
    C_000B59E0_f30 *body;
    float offset[4];
    char pad44[0x10];
    float unk54;
    float f58,f5C,f60,f64,f68,f6C;
    int func_000B5260(float dt);
};

struct C_000B5870 {
    char pad0[0x24];
    int unk24;
    int func_000B5870(void);
};

struct V16_000B5260 {
    int a, b, c, d;
};

struct C_000B6020 {
    char pad0[0x44];
    V16_000B5260 unk44;
    V16_000B5260 func_000B6020(void);
};

struct C_000B5880 {
    char pad0[0x34];
    V16_000B5260 unk34;
    V16_000B5260 func_000B5880(void);
};

struct C_000B58B0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void *v27();
    virtual void v28(void *);
    void func_000B58B0(void);
};

struct C_000B5950 {
    int func_000B5950(void);
};

struct C_000B60A0 {
    int unk0;
    void *func_000B60A0(int flags);
};

struct C_00197F70 {
    float *func_00197F70(float *param_1, float *param_2);
};

struct C_000B5990 {
    int vtbl;
    char pad0[0x54];
    float unk58;
    float unk5c;
    float unk60;
    float unk64;
    float unk68;
    float unk6c;
    C_000B5990 *func_000B5990(int param_1);
};

struct C_000B5120 {
    void func_000B5120(void);
};

struct C_000B51C0 {
    void func_000B51C0(void);
};

struct C_001D3F50 {
    void func_001D3F50(void);
};

struct C_000B6050 {
    char pad0[0x2c];
    int unk2c;
    int unk30;
    void func_000B6050(int param_1);
};

extern int D_0027D40C;

extern int D_0027D37C;
extern float D_002A2EC8;

struct V4_000B5260 {
    float x, y, z, w;
    V4_000B5260() {}
    V4_000B5260(float a,float b,float c) : x(a),y(b),z(c),w(1.0f) {}
    V4_000B5260(float a,float b,float c,float d) : x(a),y(b),z(c),w(d) {}
    V4_000B5260 &operator=(const V4_000B5260 &a) {x=a.x;y=a.y;z=a.z;w=a.w;return *this;}
};
struct Vectors_B59 { V4_000B5260 vec2, up, zero1, zero2, world, V, d, w, temp; };
struct Vectors_B59_7 { V4_000B5260 vec2, up, zero1, zero2, world, V, d; };
struct C_000B59E0_f30_V {
    V4_000B5260 func_00198040(float *b);
};
static __forceinline V4_000B5260 Scale_B59(const V4_000B5260 &a,float s) { return V4_000B5260(a.x*s,a.y*s,a.z*s,1.0f); }

struct C_000B59E0_f30;
struct C_000B59E0 {
 char pad[0x28]; float *object; int unk2C; C_000B59E0_f30 *body;
 char pad34[0x10]; float offset[4]; float distance;
 float f58,f5C,f60,f64,f68,f6C;
 int func_000B59E0(float dt);
};

struct C_000B59E0_f30 {
    void func_00199900(float *a);
    void func_00197B40(float *a, float *b);
    float *func_00198040(float *a, float *b);
    void func_00199CF0(V4_000B5260 v, float f);
};
float *func_0001C610(float *out, float *a, float *b);
float func_0014F7E0(float x);
extern float D_00275544, D_00275F58;

float func_0001E960(float);
__declspec(noinline) float *func_0001E9E0(float *out,float *v) { float t; *(volatile float *)&t=v[0]*v[0]+v[1]*v[1]+v[2]*v[2]; float inv=func_0001E960(t); out[3]=1.0f;out[0]=inv*v[0];out[1]=inv*v[1];out[2]=inv*v[2];return out; }
V4_000B5260 func_0001E9E0(const V4_000B5260 *);
__declspec(noinline) V16_000B5260 func_0001E9E0(const V16_000B5260 *v) { const float *p=(const float*)v; float t; *(volatile float*)&t=p[0]*p[0]+p[1]*p[1]+p[2]*p[2];float inv=func_0001E960(t); V16_000B5260 out;float *o=(float*)&out;o[3]=1.0f;o[0]=inv*p[0];o[1]=inv*p[1];o[2]=inv*p[2];return out; }
float *func_0001E9E0(float *out, const V16_000B5260 &in);
V4_000B5260 func_0001C610(float *, float *);
static __forceinline V4_000B5260 AddB52(const V4_000B5260&a,const V4_000B5260&b) {return V4_000B5260(a.x+b.x,a.y+b.y,a.z+b.z);}
static __forceinline void CopyB52(V4_000B5260 &dst,const V4_000B5260 &src) {int x=((const int*)&src)[0],y=((const int*)&src)[1];((int*)&dst)[0]=x;int z=((const int*)&src)[2];((int*)&dst)[1]=y;int w=((const int*)&src)[3];((int*)&dst)[2]=z;((int*)&dst)[3]=w;}
struct PairB52 {int x,y;};
static __forceinline void CopyPairB52(V4_000B5260 &d,const V4_000B5260 &s) {((PairB52*)&d)[0]=((const PairB52*)&s)[0];((PairB52*)&d)[1]=((const PairB52*)&s)[1];}
struct VectorsB52 { V4_000B5260 a,b,axis,up,local; };
struct InitVecB52 : V4_000B5260 { InitVecB52() {z=0;y=0;x=0;w=1;} };
static __forceinline float DotB52(const V4_000B5260&a,const V4_000B5260&b) {double z=a.z;float pz=z*b.z;return a.x*b.x+a.y*b.y+pz;}
struct Obj_000B58B0 {
    float pad0[8];
    V4_000B5260 pos;
    float pad1[4];
    V4_000B5260 dir;
};


/* vector with constructors and the compiler's own copy */
struct Vector_B5260 {
    float x,y,z,w;
    Vector_B5260() {}
    Vector_B5260(float a,float b,float c) { x=a;y=b;z=c;w=1.0f; }
};
struct Body_B5260 {
    void func_00197F70(Vector_B5260 *a, void *b);
    void func_00199900(Vector_B5260 *a);
    void func_00197B40(Vector_B5260 *a, Vector_B5260 *b);
    Vector_B5260 func_00198040(const Vector_B5260 *v);
    void func_00199CF0(Vector_B5260 v, float a);
};
__declspec(noinline) Vector_B5260 func_0001E9E0(const Vector_B5260 *v) {
    float t=v->x*v->x+v->y*v->y+v->z*v->z;
    float inv=func_0001E960(t);
    return Vector_B5260(inv*v->x,inv*v->y,inv*v->z);
}
__declspec(noinline) Vector_B5260 func_0001C610(const Vector_B5260 *a,const Vector_B5260 *b) {
    return Vector_B5260(b->z*a->y-b->y*a->z,b->x*a->z-b->z*a->x,b->y*a->x-b->x*a->y);
}
static __forceinline Vector_B5260 Scale_B5260(const Vector_B5260 &v,float k) { return Vector_B5260(v.x*k,v.y*k,v.z*k); }
__declspec(noinline) V4_000B5260 func_0001C610(float *a,float *b) {
    V4_000B5260 r;
    r.x=b[2]*a[1]-b[1]*a[2];
    r.y=b[0]*a[2]-b[2]*a[0];
    r.z=b[1]*a[0]-b[0]*a[1];
    r.w=1.0f;
    return r;
}
static __forceinline Vector_B5260 Add_B5260(const Vector_B5260 &a,const Vector_B5260 &b) { return Vector_B5260(a.x+b.x,a.y+b.y,a.z+b.z); }

int C_000B5260::func_000B5260(float dt)
{
    Vector_B5260 a,b,up,local;
    ((Body_B5260*)body)->func_00197F70(&local,offset);
    Vector_B5260 d;
    float *o=object;
    d.w=1.0f;
    up.x=0; up.y=1.0f; up.z=0; up.w=1.0f;
    Vector_B5260 target=Add_B5260(Scale_B5260(*(Vector_B5260*)(o+16),unk54),*(Vector_B5260*)(o+8));
    d.x=target.x-local.x; d.y=target.y-local.y; d.z=target.z-local.z;
    a.z=0;a.y=0;a.x=0;a.w=1.0f;
    b.z=0;b.y=0;b.x=0;b.w=1.0f;
    float len=AsmSqrtF(d.z*d.z+d.y*d.y+d.x*d.x);
    if(len>f60) {
        float step;
        if(len<f58) step=len;
        else step=AsmMinF(len,dt*f68);
        Vector_B5260 scaled=Scale_B5260(func_0001E9E0(&d),step);
        ((Body_B5260*)body)->func_00199900(&scaled);
    }
    ((Body_B5260*)body)->func_00197B40(&a,&b);
    func_0001E9E0(&d.x,(float*)&func_0001C610(&up.x,object+16));
    double dy=d.y,dx=d.x,dz=d.z;
    float dot=dy*a.y;dot+=dx*a.x;dot+=dz*a.z;
    if(dot<D_00275544) {
        d.x*=-1.0f;d.y*=-1.0f;d.z*=-1.0f;
    }
    a=func_0001E9E0(&a);
    d=func_0001E9E0(&d);
    Vector_B5260 axis=func_0001E9E0((Vector_B5260*)&func_0001C610(&a.x,&d.x));
    float angle;
    { double z=d.z; float pz=z*a.z; double y=d.y,x=d.x; float xy=y*a.y; xy+=x*a.x; angle=func_0014F7E0(xy+pz); }
    if(AsmAbsF(angle)>f64) {
        float step;
        if(AsmAbsF(angle)<f5C) step=angle;
        else {
            float sign=angle<D_00275544?-1.0f:1.0f;
            step=AsmMinF(AsmAbsF(angle),dt*f6C)*sign;
        }
        Vector_B5260 world=((Body_B5260*)body)->func_00198040(&axis);
        ((Body_B5260*)body)->func_00199CF0(world,step);
    }
    ((Body_B5260*)body)->func_00197B40(&a,&b);
    b=func_0001E9E0(&b);
    up=func_0001E9E0(&up);
    axis=func_0001E9E0((Vector_B5260*)&func_0001C610(&b.x,&up.x));
    { double z=up.z; float pz=z*b.z; double y=up.y; float py=y*b.y; double x=up.x; x*=b.x; float xy=x+py; angle=func_0014F7E0(xy+pz); }
    if(AsmAbsF(angle)>f64) {
        float step;
        if(AsmAbsF(angle)<f5C) step=angle;
        else {
            float sign=angle<D_00275544?-1.0f:1.0f;
            float amount=AsmMinF(AsmAbsF(angle),dt*f6C);
            double direction=sign;
            step=direction*amount;
        }
        Vector_B5260 world=((Body_B5260*)body)->func_00198040(&axis);
        ((Body_B5260*)body)->func_00199CF0(world,step);
    }
    return 1;
}
#pragma optimize("", on)
int C_000B5870::func_000B5870(void) {
    return unk24;
}

V16_000B5260 C_000B5880::func_000B5880(void)
{
  return unk34;
}

#pragma optimize("a", on)
void C_000B58B0::func_000B58B0(void)
{
int in_ECX=(int)this;
float vec3[4],vec4[4],w[4];
V4_000B5260 d; float *m; V4_000B5260 *r; float t;
m=(float*)v27(); v28(vec4);
((C_00197F70*)*(int*)(in_ECX+0x30))->func_00197F70(vec3,vec4);
d=V4_000B5260(vec3[0]-m[8],vec3[1]-m[9],(double)(vec3[2]-m[10]));
r=(V4_000B5260*)(m+16);
func_0001E9E0(w,V16_000B5260(*(V16_000B5260*)r));
t=d.y*r->y; t+=d.x*r->x; t+=d.z*r->z;
*(float*)(in_ECX+0x54)=t;
}
#pragma optimize("", on)
int C_000B5950::func_000B5950(void)
{
  struct {
    volatile int self;
    volatile float f;
    volatile int tmp;
  } s;
  int bits;

  s.self = (int)this;
  s.f = *(float *)(((int (__fastcall *)(C_000B5950 *))(*(int *)(*(volatile int *)this + 0x6c)))(this) + 0x44);
  bits = *(volatile int *)&s.f;
  bits &= 0x7fffffff;
  s.tmp = bits;
  if (*(float *)&s.tmp > D_002A2EC8) {
    return 1;
  }
  return 0;
}

C_000B5990 *C_000B5990::func_000B5990(int param_1)
{
  void __stdcall func_000B50B0(int);

  func_000B50B0(param_1);
  vtbl = (int)&D_0027D40C;
  unk58 = 0.1f;
  unk5c = 0.03490658104419708251953125f;
  unk60 = 0.05f;
  unk64 = 0.017453290522098541259765625f;
  unk6c = 15.70796108245849609375f;
  unk68 = 10.0f;
  return this;
}

#pragma optimize("a", on)
int C_000B59E0::func_000B59E0(float dt)
{
    float len, ang;
    Vectors_B59 q;
    float *func_0001E9E0(float*,float*);
    ((C_00197F70*)body)->func_00197F70(&q.world.x,offset);
    float *o=object;
    float dist=distance;
    double sx=dist*o[16]; q.d.w=1;
    q.w.y=dist*o[17]; q.w.z=dist*o[18];
    V4_000B5260 target(sx+o[8],q.w.y+o[9],q.w.z+o[10]);
    q.w.z=target.z;
    q.d.x=target.x-q.world.x;
    float dy=target.y-q.world.y;
    float dz=q.w.z-q.world.z;
    q.d.y=dy; q.d.z=dz;
    q.zero2.z=0;q.zero2.y=0;q.zero2.x=0;q.zero2.w=1;

    q.zero1.z=0;q.zero1.y=0;q.zero1.x=0;q.zero1.w=1;
    q.up.x=0;q.up.y=1;q.up.z=0;q.up.w=1;
    CopyPairB52(q.up,*(V4_000B5260*)func_0001E9E0(&q.V.x,&q.up.x));
    len=AsmSqrtF(q.d.z*q.d.z+q.d.y*q.d.y+q.d.x*q.d.x);
    if(len>f60) {
        float move;
        if(len<f58) move=len; else move=AsmMinF(len,dt*f68);
        float *norm=func_0001E9E0(&q.w.x,&q.d.x);
        double z=move*norm[2], y=move*norm[1], x=move*norm[0];
        q.V.w=1; q.V.x=x; q.V.y=y; q.V.z=z;
        body->func_00199900(&q.V.x);
    }
    C_000B59E0_f30 *transform=body;
    q.V=V4_000B5260(0,0,1,1);
    q.w=V4_000B5260(0,1,0,1);
    transform->func_00197B40(&q.zero2.x,&q.zero1.x);
    func_0001E9E0(&q.d.x,body->func_00198040(&q.temp.x,&q.up.x));
    func_0001E9E0(&q.V.x,func_0001C610(&q.temp.x,&q.V.x,&q.d.x));
    { double y=q.d.y; y*=D_00275544; double x=q.d.x; x*=D_00275544; ang=func_0014F7E0(q.d.z+(y+x)); }
    if(AsmAbsF(ang)>f64) {
        float step;
        if(AsmAbsF(ang)<f5C) step=ang;
        else { float sign=ang<D_00275544? -1.0f:1.0f; step=AsmMinF(AsmAbsF(ang),dt*f6C)*sign; }
        body->func_00199CF0(q.V,step);
    }
    body->func_00197B40(&q.zero2.x,&q.zero1.x);
    func_0001E9E0(&q.vec2.x,func_0001C610(&q.temp.x,object+16,&q.up.x));
    double vy=q.vec2.y,vx=q.vec2.x,vz=q.vec2.z; float dot=vy*q.zero1.y;dot+=vx*q.zero1.x;dot+=vz*q.zero1.z; if(dot<D_00275544) {q.vec2.x*=-1.0f;q.vec2.y*=-1.0f;q.vec2.z*=-1.0f;}
    func_0001E9E0(&q.V.x,body->func_00198040(&q.temp.x,&q.vec2.x));
    V4_000B5260 fin=*(V4_000B5260*)func_0001E9E0(&q.w.x,func_0001C610(&q.temp.x,&q.w.x,&q.V.x));
    { double y=q.V.y; double xy=q.V.x*D_00275544; xy+=y; ang=func_0014F7E0(xy+q.V.z*D_00275544); }
    if(AsmAbsF(ang)>f64) {
        float step;
        if(AsmAbsF(ang)<f5C) step=ang;
        else {float sign=ang<D_00275544?-1.0f:1.0f;double ds=sign;step=ds*AsmMinF(AsmAbsF(ang),dt*f6C);}
        body->func_00199CF0(fin,step);
    }
    return 1;
}

int __fastcall func_000B6010(void *self)
{
    volatile int *stallValue = reinterpret_cast<volatile int *>(static_cast<char *>(self) + 0x28);
    return *stallValue;
}

#pragma optimize("a", off)
V16_000B5260 C_000B6020::func_000B6020(void)
{
    return unk44;
}
#pragma optimize("", on)
void C_000B6050::func_000B6050(int param_1)
{
  int in_ECX = (int)this;

  unk2c = param_1;
  unk30 = *(int *)(param_1 + 0x22c);
  ((C_000B5120 *)in_ECX)->func_000B5120();
  ((C_000B51C0 *)in_ECX)->func_000B51C0();
  ((C_001D3F50 *)in_ECX)->func_001D3F50();
}

void C_000B6080::func_000B6080(int param_1)
{
  int func_000B58B0(...);
  int in_ECX = (int)this;
  
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x34);
  func_000B58B0();
  return;
}

void *C_000B60A0::func_000B60A0(int flags)
{
  void func_00157660();
  void func_001E891B(void *);

  unk0 = (int)&D_0027D37C;
  func_00157660();
  if (flags & 1) {
    func_001E891B(this);
  }
  return this;
}

void func_000B60D0(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void func_000B6140(int param_1, int param_2)
{
    int *p = *(int **)(param_1 + 0x60);
    p[0x79] = param_2;
    p[0x23] = ((int *)param_2)[25];
}

void func_000B6160(int param_1, int param_2)
{
    int iVar1;

    iVar1 = *(int *)(param_1 + 0x60);
    *(int *)(iVar1 + 0x1e8) = param_2;
    *(int *)(iVar1 + 0x8c) = *(int *)(param_2 + 0x64);
}

