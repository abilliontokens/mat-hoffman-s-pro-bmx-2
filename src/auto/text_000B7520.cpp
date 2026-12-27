/* 1 function from 0x000B7520 to 0x000B8AD0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

struct S_000B7520_Vec4 {
    float x, y, z, w;
    S_000B7520_Vec4() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    S_000B7520_Vec4(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
    S_000B7520_Vec4 operator+(const S_000B7520_Vec4 &b) const { return S_000B7520_Vec4(b.x+x,b.y+y,b.z+z); }
    S_000B7520_Vec4 operator-(S_000B7520_Vec4 b) const { return S_000B7520_Vec4(x-b.x,y-b.y,z-b.z); }
    S_000B7520_Vec4 operator*(float s) const { return S_000B7520_Vec4(s*x,s*y,s*z); }
    void Scale(float s) { *this = *this * s; }
    float length() const { float c=z, b=y, a=x; return AsmSqrtF(a*a+b*b+c*c); }
    float magnitude() const { return AsmSqrtF(x*x+(z*z+y*y)); }
    float dot(const S_000B7520_Vec4 &b) const { float dx = x*b.x; float dy = y*b.y; float dz = z*b.z; return (dx+dy)+dz; }
    /* the products of single components */
    float mulX(const S_000B7520_Vec4 &b) const { return x*b.x; }
    float mulY(const S_000B7520_Vec4 &b) const { return y*b.y; }
    float mulZ(const S_000B7520_Vec4 &b) const { return z*b.z; }
    /* the same product with a local for y only */
    float dotSum(const S_000B7520_Vec4 &b) const { float dy = y*b.y; return z*b.z+(x*b.x+dy); }
    /* the same product with the x factors the other way round */
    float dotSwapX(const S_000B7520_Vec4 &b) const { float dx = b.x*x; float dy = y*b.y; float dz = z*b.z; return (dx+dy)+dz; }
};

static __forceinline void cross7520(S_000B7520_Vec4 *out, const S_000B7520_Vec4 *a, const S_000B7520_Vec4 *b) { AsmVec3Cross(&out->x, &a->x, &b->x); }
/* the game's vector sum, called out of line where the inliner gives up */
__declspec(noinline) inline S_000B7520_Vec4 func_000110E0(const S_000B7520_Vec4 &a, const S_000B7520_Vec4 &b) { return S_000B7520_Vec4(a.x+b.x,a.y+b.y,a.z+b.z); }
struct Transform7520 {
    void func_001994C0(int, S_000B7520_Vec4 *, S_000B7520_Vec4 *);
    void func_00199110(int,S_000B7520_Vec4 *,S_000B7520_Vec4 *,int,int,int);
    S_000B7520_Vec4 *func_00197F70(S_000B7520_Vec4 *,const S_000B7520_Vec4 *);
    S_000B7520_Vec4 func_00197F70(const S_000B7520_Vec4 *);
    void func_00199960(int,S_000B7520_Vec4 *);
    S_000B7520_Vec4 *func_00198040(S_000B7520_Vec4 *,const S_000B7520_Vec4 *);
    S_000B7520_Vec4 *func_00198120(S_000B7520_Vec4 *,const S_000B7520_Vec4 *);
    S_000B7520_Vec4 func_00198120(const S_000B7520_Vec4 *);
    S_000B7520_Vec4 func_00198040(const S_000B7520_Vec4 *);
    void func_00199E50(S_000B7520_Vec4,S_000B7520_Vec4,float);
};
struct Body7520 { char pad0[0x130]; S_000B7520_Vec4 velocity; char pad140[0xec]; Transform7520 *transform; char pad230[8]; S_000B7520_Vec4 f238;
    /* adds v to the velocity: called out of line where the inliner gives up */
    __declspec(noinline) void func_0001C710(S_000B7520_Vec4 v) { velocity.x+=v.x; velocity.y+=v.y; velocity.z+=v.z; }
};
static inline void func_000B60D0(S_000B7520_Vec4 *out, const S_000B7520_Vec4 *in) { AsmVec3Normalize(&out->x, &in->x); }
float func_00011170(const S_000B7520_Vec4 *);
extern float D_002755E8, D_002A303C;
struct C_000B7520 {
    char pad0[0x38];
    int f38, f3c, f40, f44, f48, f4c, f50, f54;
    char pad58[0x24];
    float f7c;
    char pad80[8];
    Body7520 *const f88;
    char pad8c[0x94];
    S_000B7520_Vec4 f120, f130;
    char pad140[0x40];
    S_000B7520_Vec4 f180, f190, f1a0;
    int func_000B67C0();
    int func_000B7520(int a);
    /* world position of a wheel's contact point */
    __forceinline void frontWheel(S_000B7520_Vec4 &out) {
        if(f48) out=((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xa0))+S_000B7520_Vec4(0,-f7c,0);
        else out=((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xe0));
    }
    __forceinline void rearWheel(S_000B7520_Vec4 &out) {
        if(f4c) out=((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xb0))+S_000B7520_Vec4(0,-f7c,0);
        else out=((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xf0));
    }
    __forceinline void rearWheelSum(S_000B7520_Vec4 &out) {
        if(f4c) out=func_000110E0(((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xb0)),S_000B7520_Vec4(0,-f7c,0));
        else out=((Body7520 *)f88)->transform->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xf0));
    }
};

extern float D_002755E8;
extern float D_002A303C;
extern float D_00275544;
extern float D_002A3038;
extern float D_002A3034;
extern void *D_002B910C;
#pragma optimize("a", on)
int C_000B7520::func_000B7520(int a)
{
    func_000B67C0();
    float d;
    S_000B7520_Vec4 forward, side, front, rear, v6, v5, v7, v8, p, q;
    bool bothContacts = (f50 && f54) || (f38 && f3c);
    if (bothContacts) {
        bool bothWheels = f40 && f44;
        if (bothWheels) {
            f1a0=(f190+f180)*D_002755E8;
            Body7520 *body = f88;
            d=-body->velocity.dot(f1a0);
            body->func_0001C710(f1a0*d);
            S_000B7520_Vec4 x,y;
            f88->transform->func_001994C0(0,&x,&y);
            S_000B7520_Vec4 z;
            AsmVec3Cross(&z.x,&x.x,&y.x);
            S_000B7520_Vec4 t=f1a0-z*z.dot(f1a0);
            func_000B60D0(&t,&t);
            AsmVec3Cross(&x.x,&t.x,&z.x);
            f88->transform->func_00199110(0,&x,&t,0,1,0);
            frontWheel(p);
            front=y*y.dot(f120-p);
            rearWheel(q);
            rear=y*y.dot(f130-q);
            if(func_00011170(&front)<func_00011170(&rear)) {
                front=front*D_002A303C;
                f88->transform->func_00199960(0,&front);
            } else {
                rear=rear*D_002A303C;
                f88->transform->func_00199960(0,&rear);
            }
        } else {
            { Body7520 *body = f88; d=-body->velocity.dot(f180); S_000B7520_Vec4 delta = f180*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
            { Body7520 *body = f88; d=-body->velocity.dot(f190); S_000B7520_Vec4 delta = f190*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
            f1a0=f180;
            frontWheel(p);
            front=f180*f180.dot(f120-p);
            f88->transform->func_00199960(0,&front);
            frontWheel(p);
            rearWheel(q);
            S_000B7520_Vec4 projected=q+f190*f190.dot(f130-q);
            v6=q-p;
            v5=projected-p;
            func_000B60D0(&v6,&v6);
            func_000B60D0(&v5,&v5);
            AsmVec3Cross(&v7.x,&v6.x,&v5.x);
            float angle=v7.magnitude();
            if(angle>0.0f) {
                func_000B60D0(&v8,&v7);
                {
                    float result[4];
                    v8=*f88->transform->func_00198040((S_000B7520_Vec4 *)result,&v8);
                }
                {
                    float result[4];
                    S_000B7520_Vec4 *point = f88->transform->func_00198120((S_000B7520_Vec4 *)result,&f120);
                    f88->transform->func_00199E50(*point,v8,angle);
                }
            }
        }
    } else if(f50 || f38) {
        { Body7520 *body = f88; d=-f180.dot(body->velocity); S_000B7520_Vec4 delta = f180*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
        f1a0=f180;
        frontWheel(p);
        front=f180*f180.dot(f120-p);
        f88->transform->func_00199960(0,&front);
    } else if(f54 || f3c) {
        f88->func_0001C710(f190*(-f190.dot(f88->velocity)));
        f1a0=f190;
        rearWheelSum(q);
        front=f190*f190.dot(f130-q);
        f88->transform->func_00199960(0,&front);
    }

    if(AsmAbsF(f1a0.y)<D_002A3038 && *(void **)((char *)this+0x1d8) &&
        *(int *)((char *)*(void **)((char *)this+0x1d8)+0x68)!=(int)D_002B910C) {
        f1a0.y=0; func_000B60D0(&f1a0,&f1a0);
    }
    bool anyContact = f50 || f54 || f38 || f3c;
    if(anyContact) {
        func_000B60D0(&forward,&f88->f238);
        if(AsmAbsF(forward.dot(f1a0))>D_002A3034) {
            AsmVec3Cross(&side.x,&f88->f238.x,&f1a0.x);
            AsmVec3Cross(&forward.x,&f1a0.x,&side.x);
            func_000B60D0(&forward,&forward);
            f88->f238=f88->f238-f1a0*f1a0.dot(f88->f238);
        } else {
            AsmVec3Cross(&side.x,&f88->f238.x,&f1a0.x);
            AsmVec3Cross(&forward.x,&f1a0.x,&side.x);
            func_000B60D0(&forward,&forward);
            f88->f238=forward*f88->f238.length();
        }
    }
    return true;
}
#pragma optimize("", on)
