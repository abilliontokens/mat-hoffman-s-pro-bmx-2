/* 1 function from 0x000B7520 to 0x000B8AD0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <math.h>
#include "asm_helpers.h"

struct S_000B7520_Vec4 {
    float x, y, z, w;
    S_000B7520_Vec4() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    S_000B7520_Vec4(float a,float b,float c,float d = 1.0f) { x=a; y=b; z=c; w=d; }
    S_000B7520_Vec4 operator+(const S_000B7520_Vec4 &b) const { return S_000B7520_Vec4(b.x+x,b.y+y,b.z+z); }
    S_000B7520_Vec4 operator-(S_000B7520_Vec4 b) const { return S_000B7520_Vec4(x-b.x,y-b.y,z-b.z); }
    S_000B7520_Vec4 operator*(float s) const { return S_000B7520_Vec4(s*x,s*y,s*z); }
    void Scale(float s) { *this = *this * s; }
    float length() const { float c=z, b=y, a=x; return AsmSqrtF(a*a+b*b+c*c); }
    float dot(const S_000B7520_Vec4 &b) const { float dx = x*b.x; float dy = y*b.y; float dz = z*b.z; return (dx+dy)+dz; }
};

static __forceinline void cross7520(S_000B7520_Vec4 *out, const S_000B7520_Vec4 *a, const S_000B7520_Vec4 *b) { AsmVec3Cross(&out->x, &a->x, &b->x); }
S_000B7520_Vec4 func_000110E0(const S_000B7520_Vec4 &, const S_000B7520_Vec4 &);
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
struct Body7520 { char pad0[0x130]; S_000B7520_Vec4 velocity; char pad140[0xec]; Transform7520 *transform; void func_0001C710(S_000B7520_Vec4); };
static inline void func_000B60D0(S_000B7520_Vec4 *out, const S_000B7520_Vec4 *in) { AsmVec3Normalize(&out->x, &in->x); }
float func_00011170(const S_000B7520_Vec4 *);
extern float D_002755E8, D_002A303C;
struct C_000B7520 {
    char pad0[0x38];
    int f38, f3c, f40, f44, f48, f4c, f50, f54;
    char pad58[0x24];
    float f7c;
    char pad80[8];
    void *f88;
    char pad8c[0x94];
    float f120, f124, f128, f12c;
      float f130, f134, f138;
    char pad13c[0x44];
    float f180, f184, f188, f18c;
      float f190, f194, f198, f19c;
      float f1a0, f1a4, f1a8, f1ac;
    int func_000B67C0();
    int func_000B7520(int a);
};

extern float D_002755E8;
extern float D_002A303C;
extern float D_00275544;
extern float D_002A3038;
extern float D_002A3034;
extern void *D_002B910C;
int C_000B7520::func_000B7520(int a)
{
    const float half = 0.5f;
    func_000B67C0();
    S_000B7520_Vec4 forward, v5, side, front, rear, v6, v7, v8;
    bool bothContacts = (f50 && f54) || (f38 && f3c);
    if (bothContacts) {
        bool bothWheels = f40 && f44;
        if (bothWheels) {
            (*(S_000B7520_Vec4 *)&f1a0)=S_000B7520_Vec4(f190+f180,f184+f194,f188+f198)*D_002755E8;
            ((Body7520 *)f88)->func_0001C710((*(S_000B7520_Vec4 *)&f1a0)*(-(*(S_000B7520_Vec4 *)((char *)f88+0x130)).dot((*(S_000B7520_Vec4 *)&f1a0))));
            S_000B7520_Vec4 y,x;
            (*(Transform7520 **)((char *)f88+0x22c))->func_001994C0(0,&x,&y);
            S_000B7520_Vec4 z;
            AsmVec3Cross(&(z).x,&(x).x,&(y).x);
            S_000B7520_Vec4 t=(*(S_000B7520_Vec4 *)&f1a0)-z*z.dot((*(S_000B7520_Vec4 *)&f1a0));
            func_000B60D0(&t,&t);
            AsmVec3Cross(&(x).x,&(t).x,&(z).x);
            (*(Transform7520 **)((char *)f88+0x22c))->func_00199110(0,&x,&t,0,1,0);
            S_000B7520_Vec4 p, p2;
            if(f48) p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xa0))+S_000B7520_Vec4(0,-f7c,0);
            else p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xe0));
            front=y*y.dot(*(S_000B7520_Vec4 *)&f120-p);
            if(f4c) p2=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xb0))+S_000B7520_Vec4(0,-f7c,0);
            else p2=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xf0));
            rear=y*y.dot(*(S_000B7520_Vec4 *)&f130-p2);
            if(func_00011170(&front)<func_00011170(&rear)) {
                front=front*D_002A303C;
                (*(Transform7520 **)((char *)f88+0x22c))->func_00199960(0,&front);
            } else {
                rear=rear*D_002A303C;
                (*(Transform7520 **)((char *)f88+0x22c))->func_00199960(0,&rear);
            }
        } else {
            { Body7520 *body = (Body7520 *)f88; float d=-body->velocity.dot((*(S_000B7520_Vec4 *)&f180)); S_000B7520_Vec4 delta = (*(S_000B7520_Vec4 *)&f180)*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
            { Body7520 *body = (Body7520 *)f88; float d=-body->velocity.dot((*(S_000B7520_Vec4 *)&f190)); S_000B7520_Vec4 delta = (*(S_000B7520_Vec4 *)&f190)*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
            (*(S_000B7520_Vec4 *)&f1a0)=(*(S_000B7520_Vec4 *)&f180);
            S_000B7520_Vec4 q,p;
            if(f48) p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xa0))+S_000B7520_Vec4(0,-f7c,0);
else p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xe0));
            front=(*(S_000B7520_Vec4 *)&f180)*(*(S_000B7520_Vec4 *)&f180).dot(*(S_000B7520_Vec4 *)&f120-p);
            (*(Transform7520 **)((char *)f88+0x22c))->func_00199960(0,&front);
            if(f48) p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xa0))+S_000B7520_Vec4(0,-f7c,0);
else p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xe0));
            if(f4c) q=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xb0))+S_000B7520_Vec4(0,-f7c,0);
else q=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xf0));
            S_000B7520_Vec4 projected=q+(*(S_000B7520_Vec4 *)&f190)*(*(S_000B7520_Vec4 *)&f190).dot(*(S_000B7520_Vec4 *)&f130-q);
            v5=q-p;
            v6=projected-p;
            func_000B60D0(&v5,&v5);
            func_000B60D0(&v6,&v6);
            AsmVec3Cross(&(v7).x,&(v6).x,&(v5).x);
            float angle=v7.length();
            if(angle>0.0f) {
                func_000B60D0(&v8,&v7);
                v8=(*(Transform7520 **)((char *)f88+0x22c))->func_00198040(&v8);
                float result[4];
                S_000B7520_Vec4 *point = (*(Transform7520 **)((char *)f88+0x22c))->func_00198120((S_000B7520_Vec4 *)result,(S_000B7520_Vec4 *)&f120);
                (*(Transform7520 **)((char *)f88+0x22c))->func_00199E50(*point,v8,angle);
            }
        }
    } else if(f50 || f38) {
        { Body7520 *body = (Body7520 *)f88; float d=-(*(S_000B7520_Vec4 *)&f180).dot(body->velocity); S_000B7520_Vec4 delta = (*(S_000B7520_Vec4 *)&f180)*d; body->velocity.x+=delta.x; body->velocity.y+=delta.y; body->velocity.z+=delta.z; }
        (*(S_000B7520_Vec4 *)&f1a0)=(*(S_000B7520_Vec4 *)&f180);
        S_000B7520_Vec4 p, p2;
        if(f48) p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xa0))+S_000B7520_Vec4(0,-f7c,0);
else p=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xe0));
        front=(*(S_000B7520_Vec4 *)&f180)*(*(S_000B7520_Vec4 *)&f180).dot(*(S_000B7520_Vec4 *)&f120-p);
        (*(Transform7520 **)((char *)f88+0x22c))->func_00199960(0,&front);
    } else if(f54 || f3c) {
        ((Body7520 *)f88)->func_0001C710((*(S_000B7520_Vec4 *)&f190)*(-(*(S_000B7520_Vec4 *)&f190).dot((*(S_000B7520_Vec4 *)((char *)f88+0x130)))));
        (*(S_000B7520_Vec4 *)&f1a0)=(*(S_000B7520_Vec4 *)&f190);
        S_000B7520_Vec4 q;
        if(f4c) q=func_000110E0((*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xb0)),S_000B7520_Vec4(0,-f7c,0));
else q=(*(Transform7520 **)((char *)f88+0x22c))->func_00197F70((S_000B7520_Vec4 *)((char *)this+0xf0));
        front=(*(S_000B7520_Vec4 *)&f190)*(*(S_000B7520_Vec4 *)&f190).dot(*(S_000B7520_Vec4 *)&f130-q);
        (*(Transform7520 **)((char *)f88+0x22c))->func_00199960(0,&front);
    }

    if(AsmAbsF(f1a4)<D_002A3038 && *(void **)((char *)this+0x1d8) &&
        *(int *)((char *)*(void **)((char *)this+0x1d8)+0x68)!=(int)D_002B910C) {
        f1a4=0; func_000B60D0(&(*(S_000B7520_Vec4 *)&f1a0),&(*(S_000B7520_Vec4 *)&f1a0));
    }
    bool anyContact = f50 || f54 || f38 || f3c;
    if(anyContact) {
        func_000B60D0(&forward,&(*(S_000B7520_Vec4 *)((char *)f88+0x238)));
        if(AsmAbsF(forward.dot((*(S_000B7520_Vec4 *)&f1a0)))>D_002A3034) {
            AsmVec3Cross(&(side).x,&((*(S_000B7520_Vec4 *)((char *)f88+0x238))).x,&((*(S_000B7520_Vec4 *)&f1a0)).x);
            AsmVec3Cross(&(forward).x,&((*(S_000B7520_Vec4 *)&f1a0)).x,&(side).x);
            func_000B60D0(&forward,&forward);
            (*(S_000B7520_Vec4 *)((char *)f88+0x238))=(*(S_000B7520_Vec4 *)((char *)f88+0x238))-(*(S_000B7520_Vec4 *)&f1a0)*(*(S_000B7520_Vec4 *)&f1a0).dot((*(S_000B7520_Vec4 *)((char *)f88+0x238)));
        } else {
            AsmVec3Cross(&(side).x,&((*(S_000B7520_Vec4 *)((char *)f88+0x238))).x,&((*(S_000B7520_Vec4 *)&f1a0)).x);
            AsmVec3Cross(&(forward).x,&((*(S_000B7520_Vec4 *)&f1a0)).x,&(side).x);
            func_000B60D0(&forward,&forward);
            (*(S_000B7520_Vec4 *)((char *)f88+0x238))=forward*(*(S_000B7520_Vec4 *)((char *)f88+0x238)).length();
        }
    }
    return true;
}
