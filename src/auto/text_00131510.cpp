/* 1 function from 0x00131510 to 0x001324B0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct V4_00131510 {
    float x, y, z, w;
};

struct Vec4_00131510 : V4_00131510 {
    Vec4_00131510() { x = y = z = 0; w = 1; }
    void Normalize();
    void NormalizeFrom(V4_00131510 *src);
    Vec4_00131510(float a,float b,float c) { x=a;y=b;z=c;w=1; }
    Vec4_00131510& operator=(const V4_00131510& a) { x=a.x;y=a.y;z=a.z;w=a.w;return *this; }
};

static __forceinline V4_00131510 Scale_00131510(const V4_00131510 &a, float s) {
    return Vec4_00131510(a.x*s,a.y*s,a.z*s);
}
static __forceinline V4_00131510 Add_00131510(const V4_00131510 &a, const V4_00131510 &b) {
    return Vec4_00131510(a.x+b.x,a.y+b.y,a.z+b.z);
}
/* a tracked value: current value, a time constant, and the smoothing ratio */
struct S_Node_00131510 {
    float f0;
    float f4;
    float f8;
    float fC;
    float f10;
    void func_000269B0(float, float, float);
    float func_00026A10(float, float);
};

struct S_Sub_00131510 {
    void func_000BA430(V4_00131510 *a, int b, int c, int d);
    void func_00199A70(int, V4_00131510*);
};

/* CinematographerCam */
struct C_00131510 {
    void *vtbl;
    V4_00131510 f4;
    V4_00131510 f14;
    V4_00131510 f24;
    V4_00131510 f34;
    float f44;
    float f48;
    float f4C;
    int f50;
    int f54;
    int f58;
    float f5C;
    float f60;
    int f64;
    int f68;
    S_Sub_00131510 *f6C;
    int f70;
    int f74;
    int f78;
    int f7C;
    S_Node_00131510 *f80;
    S_Node_00131510 *f84;
    S_Node_00131510 *f88;
    S_Node_00131510 *f8C;
    S_Node_00131510 *f90;
    S_Node_00131510 *f94;
    int f98;
    int f9C;
    float fA0;
    int fA4;
    float fA8;
    int fAC;
    int fB0;
    int fB4;
    int fB8;
    int fBC;
    int fC0;
    float fC4;
    float fC8;
    float fCC;
    float fD0;
    void func_00131510(float dt, int a1, int a2, int a3, float *p18, V4_00131510 *p1c, V4_00131510 *p20, int a7);
};

extern float D_00275544, D_002A4278, D_00275460, D_0028458C, D_00284588, D_002B9D6C;
extern V4_00131510 D_002A4220, D_002A4230, D_002A4240;
extern float D_002755EC, D_002A4274;
extern char* D_002A8490;
extern int D_002A9A68;
extern char D_00284574[],D_0028455C[],D_00284544[],D_0028452C[],D_00284524[];
void func_0013E260(void*,int,const char*);
void func_0013E1F0(void*,int,const char*,...);
float func_0014FBA0(float,float);

void func_001310E0(V4_00131510 *a, V4_00131510 *b) { AsmVec3Normalize(&a->x, &b->x); }
__forceinline void Vec4_00131510::Normalize() { func_001310E0(this,this); }
inline void Vec4_00131510::NormalizeFrom(V4_00131510 *src) { func_001310E0(this,src); }
static __forceinline void Normalize_00131510(V4_00131510& v) { func_001310E0(&v,&v); }
float func_00016D60(float x);
void func_00158390(float angle, V4_00131510 axis, V4_00131510 v, V4_00131510 *out);
void func_000BA430(void *obj, V4_00131510 *a, int b, int c, int d);

static __forceinline V4_00131510 *Flat_00131510(V4_00131510 *v, int keep) { if (keep == 0) v->y = 0; return v; }
static __forceinline void NormalizeTo_00131510(V4_00131510 *dst, V4_00131510 *src) { if (0) { func_0013E260(&dst, 0, (const char *)&src); } func_001310E0(dst, src); }
static __forceinline float Ratio_00131510(float a, float b) { return (D_002A4278+a)/(D_002A4278+b); }
static __forceinline float Min_00131510(float a, float b) { return AsmMinF(a,b); }
static __forceinline void Cross_00131510(V4_00131510 *out, V4_00131510 *a, V4_00131510 *b) { AsmVec3Cross(&out->x,&a->x,&b->x); }

static __forceinline float Track_00131510(S_Node_00131510 *n, float target, float dt)
{
    float limit = n->f4;
    float m = Min_00131510(dt, limit);
    float rate = D_00275460 / n->f4;
    n->f8 = rate * m;
    n->f0 = (target - n->f0) * n->f8 + n->f0;
    return n->f0;
}

#pragma optimize("y", on)
void C_00131510::func_00131510(float dt, int a1, int a2, int a3, float *p18, V4_00131510 *p1c, V4_00131510 *p20, int a7)
{
    
    if (f74 != 0 && f98 != 0) {
        float negC8 = -fC8;
        float c4 = fC4;
        Vec4_00131510 a;
        Vec4_00131510 b;
        Cross_00131510(&a, p20, p1c);
        if (f9C == 0) {
            a.y = 0;
        }
        func_001310E0(&a, &a);
        if (p1c->x == D_00275544 && p1c->z == D_00275544) {
            (V4_00131510&)b = *p20;
        } else {
            (V4_00131510&)b = *p1c;
        }
        if (f9C == 0) {
            b.y = 0;
        }
        func_001310E0(&b, &b);
        f14=Add_00131510(Add_00131510(f14,Scale_00131510(Scale_00131510(b,negC8*dt),f5C)),Scale_00131510(Scale_00131510(a,c4*dt),f5C));
    }

float d0=fD0;
if(f98){
 if(!f7C){
 float ratio=(D_002A4278+**(float * volatile *)&p18)/(D_002A4278+fA8);
 f4C-=fCC*f44*ratio*dt;
 f48+=AsmMinF(f44,1.57079637f)*ratio*d0*dt;
 }
 if(fAC)f14.y+=dt*f60;
 else if(fB0)f14.y-=dt*f60;
}
float angle=func_00016D60(Track_00131510(f90,f4C,dt));
float tilt=Track_00131510(f8C,f48,dt);
if(tilt<=D_0028458C){tilt=-1.56765485f;f48=tilt;}
else if(tilt>=D_00284588){tilt=1.56765485f;f48=tilt;}
D_002B9D6C+=dt;
Vec4_00131510 v,up,t0,t1;
V4_00131510 forward;
func_00158390(func_00016D60(tilt),D_002A4220,D_002A4240,&t0);
func_00158390(angle,D_002A4230,t0,&t1);
v=t1;
Vec4_00131510 side;
Cross_00131510(&side,&D_002A4230,&v);
func_001310E0(&side,&side);
func_001310E0(&v,&v);
Cross_00131510(&up,&v,&side);
f4.x=Track_00131510(f80,f14.x,dt);
f4.y=Track_00131510(f84,f14.y,dt);
f4.z=Track_00131510(f88,f14.z,dt);

if(f78){
 if(f6C){
 V4_00131510 pos=f4;f6C->func_000BA430(&pos,0,0,0);
 if(pos.y+D_00275460>f4.y){float height=pos.y+D_00275460;f4.y=height;f14.y=height; f84->func_000269B0(f14.y,3.402823466e38f,3.402823466e38f);}
 }
 if(*(float*)&f70+1.0f>f4.y){float height=*(float*)&f70+1.0f;f4.y=height;f14.y=height;f84->func_000269B0(f14.y,3.402823466e38f,3.402823466e38f);}
}
Vec4_00131510 norm;
Cross_00131510(&norm,&up,&v);
func_001310E0(&norm,&norm);
Cross_00131510(&up,&v,&norm);
if(a2)*(V4_00131510*)a2=f4;
if(p1c)*p1c=v;
if(p20)*p20=up;
if(f64||f68){
 if(f7C){
 Vec4_00131510 target;
 if(f64){
 Vec4_00131510 vel;
 ((S_Sub_00131510*)*(int*)(f64+0x22c))->func_00199A70(0,&target);
 vel=*(Vec4_00131510*)(f64+0x238);
 vel.y=0;
 func_001310E0(&vel,&vel);
 V4_00131510 delta=Scale_00131510(vel,3.0f);
 target.x+=delta.x;target.y+=delta.y;target.z+=delta.z;
 }else ((S_Sub_00131510*)f68)->func_00199A70(0,&target);
 v=Vec4_00131510(target.x-f4.x,target.y-f4.y,target.z-f4.z);
 func_001310E0(&v,&v);
 Cross_00131510(&side,&D_002A4230,&v);
 func_001310E0(&side,&side);func_001310E0(&v,&v);
 Cross_00131510(&up,&v,&side);
 if(p1c)*p1c=v;if(p20)*p20=up;
 }else if(fC0){
 Vec4_00131510 target;
 if(f64) ((S_Sub_00131510*)*(int*)(f64+0x22c))->func_00199A70(0,&target);
else ((S_Sub_00131510*)f68)->func_00199A70(0,&target);
 v=Vec4_00131510(target.x-f4.x,target.y-f4.y,target.z-f4.z);
 func_001310E0(&v,&v);
 Cross_00131510(&side,&D_002A4230,&v);
 func_001310E0(&side,&side);func_001310E0(&v,&v);
 Cross_00131510(&up,&v,&side);
 f4C=func_0014FBA0(v.x,v.z);
 }
}
if(fB4){fA0-=D_002A4274*dt;if(fA0<*(float*)&fA4)fA0=*(float*)&fA4;}
if(fB8){fA0+=D_002A4274*dt;if(fA0>fA8)fA0=fA8;}
if(p18)*p18=f94->func_00026A10(fA0,dt);
*(int*)a1=0;
void* debug=*(void**)(D_002A8490+0x18);
if(debug){
 if(D_002A9A68<0){int index=*(int*)((char*)debug+0x1934);*(int*)((char*)debug+0x1934)=index+1;D_002A9A68=index;}
 func_0013E260(*(void**)(D_002A8490+0x18),D_002A9A68,D_00284574);
 func_0013E1F0(*(void**)(D_002A8490+0x18),D_002A9A68,D_0028455C,(double)f4.x,(double)f4.y,(double)f4.z);
 func_0013E1F0(*(void**)(D_002A8490+0x18),D_002A9A68,D_00284544,(double)v.x,(double)v.y,(double)v.z);
 func_0013E1F0(*(void**)(D_002A8490+0x18),D_002A9A68,D_0028452C,(double)up.x,(double)up.y,(double)up.z);
 func_0013E1F0(*(void**)(D_002A8490+0x18),D_002A9A68,D_00284524,(double)fA0);
}

}
#pragma optimize("", on)
