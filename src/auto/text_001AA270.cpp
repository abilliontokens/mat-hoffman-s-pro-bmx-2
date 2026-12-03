/* 1 function from 0x001AA270 to 0x001AB670, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <xmmintrin.h>

extern float D_00276278;
extern float D_002755F4;
extern float D_00275544;
extern float D_00275460;
extern float D_002AA248, D_002AA24C, D_002AA250, D_002AA254;

struct V4_001AA270 {
    float x, y, z, w;
    V4_001AA270() { x = y = z = 0.0f; w = 1.0f; }
    explicit V4_001AA270(int) {}
    V4_001AA270(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
    __forceinline V4_001AA270 operator*(double s) const { return V4_001AA270(x*s, y*s, z*s); }
    __forceinline V4_001AA270 MulR(const float &s) const { return V4_001AA270(x*s, y*s, z*s); }
    __forceinline V4_001AA270 operator-() const { return V4_001AA270(-x, -y, -z); }
    __forceinline V4_001AA270 ScaleFloat(float s) const { return V4_001AA270(s*x, s*y, s*z); }
    __forceinline V4_001AA270 operator+(const V4_001AA270 &b) const { return V4_001AA270(x+b.x, y+b.y, z+b.z); }
    __forceinline V4_001AA270 operator-(const V4_001AA270 &b) const { return V4_001AA270(x-b.x, y-b.y, z-b.z); }
};

void func_00030A30(V4_001AA270 *out, V4_001AA270 v, void *m);
void func_00030AC0(V4_001AA270 *out, V4_001AA270 *a, void *m);
void func_00030B20(V4_001AA270 *out, V4_001AA270 v, void *m);
V4_001AA270 *func_000267F0(V4_001AA270 *out, V4_001AA270 *a, void *m);
V4_001AA270 func_000267F0(V4_001AA270 *a, void *m);
void func_00198040(V4_001AA270 *out, V4_001AA270 *a);


struct Xf_001AA270 {
 V4_001AA270 func_00198040(V4_001AA270 *v);
 V4_001AA270 func_00197EC0(V4_001AA270 *v);
};
struct Body_001AA270 {
 void func_00030B20(V4_001AA270 v);
 void func_00030B90(V4_001AA270 v);
 void func_00171BA0(V4_001AA270 v);
 void func_00171D00(V4_001AA270 v);
};
V4_001AA270 *func_000110B0(V4_001AA270 *a, V4_001AA270 *b);
V4_001AA270 func_000110B0(V4_001AA270 *a);

struct C_001AA270 {
    char pad0[0x24];
    void *f24;
    char pad28[0x58 - 0x28];
    int f58;
    char pad5c[0x68 - 0x5c];
    int f68;
    char pad6c[0xbc - 0x6c];
    float fbc;
    float fc0;
    float fc4;
    char padc8[0x114 - 0xc8];
    float f114, f118, f11c;
    float f120;
    float f124, f128, f12c;
    int func_001AA270(float depth, V4_001AA270 normal, V4_001AA270 point, void *other, int mask);
    void func_001A96D0(void *body, V4_001AA270 impulse, V4_001AA270 point, int scale);
    void func_001AA270(float a0, float a1, float a2, float a3, void *a4, void *a5, void *a6, void *a7, void *a8, int a9, int a10);
};

#pragma optimize("a", on)
int C_001AA270::func_001AA270(float depth, V4_001AA270 normal, V4_001AA270 point, void *other, int mask)
{
 V4_001AA270 v0,cross,v2,v1,v4,r0,r1,t0,v3,t2,n0,n1,imp,tmp,out1,out2,t1,depthVel;
 V4_001AA270 out0(0);
 float bounce;
 if(other) bounce=*(float*)((char*)other+0x210)>D_00276278 ? 0.25f:fc4;
 else bounce=normal.y>D_002755F4?fc0:fbc;
 if(f58) {r0=*(V4_001AA270*)&D_002AA248;r1=r0;}
 else {
 func_00030A30(&r0,V4_001AA270(point.x-f114,point.y-f118,point.z-f11c),(char*)*(void**)((char*)f24+0x22c)+0xf0);
 if(other) {
 func_00030AC0(&t0,(V4_001AA270*)((char*)other+0x190),(char*)*(void**)((char*)other+0x22c)+0xf0);
 func_00030A30(&r1,V4_001AA270(point.x-t0.x,point.y-t0.y,point.z-t0.z),(char*)*(void**)((char*)other+0x22c)+0xf0);
 }
 }
 float mass=*(float*)((char*)f24+0x214);
 func_00030A30(&n0,normal,(char*)*(void**)((char*)f24+0x22c)+0xf0);
 AsmVec3Cross(&cross.x,&r0.x,&n0.x);
 v0=*func_000267F0(&out0,&cross,(char*)f24+0xf0);
 AsmVec3Cross(&v2.x,&v0.x,&r0.x);
 float dx=n0.x*v2.x;
 float dxy=dx+n0.y*v2.y;
 float denom=dxy+n0.z*v2.z;
 float mass1,denom1;
 if(other) {
 mass1=*(float*)((char*)other+0x214);
 func_00030A30(&n1,normal,(char*)*(void**)((char*)other+0x22c)+0xf0);
 AsmVec3Cross(&v4.x,&r1.x,&n1.x);
 v1=*func_000267F0(&out0,&v4,(char*)other+0xf0);
 AsmVec3Cross(&v2.x,&v1.x,&r1.x);
 float d1x=n1.x*v2.x;
 float d1xy=d1x+n1.y*v2.y;
 denom1=d1xy+n1.z*v2.z;
 } else {mass1=0;n1=*(V4_001AA270*)&D_002AA248;denom1=D_00275544;}
 float inv=D_00275460/(mass1+denom1+denom+mass);
 float doty=normal.y*f128;
 float dotxy=normal.x*f124+doty;
 float dot=dotxy+normal.z*f12c;
 if(dot<D_00275544) {
 if(!(*(int*)((char*)f24+0x204)&mask)) {
 float scale=-((bounce+D_00275460)*dot*inv);
 imp=normal.ScaleFloat(scale);
 ((Body_001AA270*)f24)->func_00030B20(imp.ScaleFloat(*(float*)((char*)f24+0x214)));
 out1=((Xf_001AA270*)*(void**)((char*)f24+0x22c))->func_00198040(&imp);
 AsmVec3Cross(&out2.x,&r0.x,&out1.x);
 V4_001AA270 angular(0);
 angular=*func_000267F0(&out0,&out2,(char*)f24+0xf0);
 if(f68) {angular.x=0;angular.z=0;}
 scale=*(float*)((char*)this+0xb4);
 ((Body_001AA270*)f24)->func_00030B90(angular.ScaleFloat(scale));
 }
 if(other && *(int*)((char*)this+0x54) && !(*(int*)((char*)this+0x7c)&*(int*)((char*)other+0x204))) {
 ((Body_001AA270*)other)->func_00030B20((-imp).ScaleFloat(*(float*)((char*)other+0x214)));
 out1=((Xf_001AA270*)*(void**)((char*)other+0x22c))->func_00198040(&imp);
 AsmVec3Cross(&out2.x,&r1.x,&out1.x);
 V4_001AA270 angular(0);
 angular=*func_000267F0(&out0,&out2,(char*)other+0xf0);
 if(f68) {angular.x=0;angular.z=0;}
 float scale=-*(float*)((char*)this+0xb4);
 ((Body_001AA270*)other)->func_00030B90(angular.ScaleFloat(scale));
 }
 }
 if(!(*(int*)((char*)f24+0x204)&mask)) {
 float speed;
 if(*(int*)((char*)this+0x70)) {
 float sy=normal.y**(float*)((char*)f24+0x134);
 float sxy=normal.x**(float*)((char*)f24+0x130)+sy;
 speed=sxy+normal.z**(float*)((char*)f24+0x138);
 if(speed<D_00275544) {
 func_001A96D0(f24,tmp=normal.ScaleFloat(-speed**(float*)((char*)this+0x9c)),point,*(int*)((char*)this+0xb8));
 if(!other || !*(int*)((char*)this+0x54) || (*(int*)((char*)this+0x7c)&*(int*)((char*)other+0x204))) {
 goto finishResponse;
 }
 goto applyOther;
 }
 } else {
 v3=*func_000267F0(&out0,(V4_001AA270*)((char*)f24+0x140),(char*)f24+0xf0);
 AsmVec3Cross(&t2.x,&v3.x,&r0.x);
 tmp=((Xf_001AA270*)*(void**)((char*)f24+0x22c))->func_00197EC0(&t2);
 float m=*(float*)((char*)f24+0x214);
 float vx=*(float*)((char*)f24+0x130)*m;
 float vy=*(float*)((char*)f24+0x134)*m;
 float vz=*(float*)((char*)f24+0x138)*m;
 out0.x=vx+tmp.x;out0.y=vy+tmp.y;out0.z=vz+tmp.z;
 if(other) {
 AsmVec3Cross(&t2.x,(float*)((char*)other+0x7c),&r1.x);
 tmp=((Xf_001AA270*)*(void**)((char*)other+0x22c))->func_00197EC0(&t2);
 V4_001AA270 otherVel=*(V4_001AA270*)((char*)other+0x6c);
 tmp=otherVel+tmp;
 } else tmp=*(V4_001AA270*)&D_002AA248;
 V4_001AA270 relative=out0-tmp;
 float sy=relative.y*normal.y;
 float sxy=relative.x*normal.x+sy;
 speed=sxy+relative.z*normal.z;
 if(speed<D_00275544) {
 func_001A96D0(f24,tmp=normal.ScaleFloat(-speed**(float*)((char*)this+0x9c)*inv),point,*(int*)((char*)this+0xb8));
 if(other && *(int*)((char*)this+0x54)) {
 goto applyOther;
 }
 }
 }
 goto finishResponse;
applyOther:
 func_001A96D0(other,*func_000110B0(&out0,&tmp),point,*(int*)((char*)this+0xb8));
finishResponse:
 if(*(int*)((char*)this+0x60) && depth>D_00275544) {
 float q=inv*depth;
 ((Body_001AA270*)f24)->func_00171BA0(((t1=normal.ScaleFloat(q)).ScaleFloat(*(float*)((char*)this+0xd0))).ScaleFloat(*(float*)((char*)f24+0x214)));
 depthVel=((Xf_001AA270*)*(void**)((char*)f24+0x22c))->func_00198040(&t1);
 AsmVec3Cross(&t0.x,&r0.x,&depthVel.x);
 tmp=*func_000267F0(&out0,&t0,(char*)f24+0xf0);
 float k=*(float*)((char*)this+0xd4);
 tmp.x*=k;tmp.y*=k;tmp.z*=k;
 if(f68) {tmp.x=0;tmp.z=0;}
 ((Body_001AA270*)f24)->func_00171D00(tmp);
 }
 }
 return 1;
}
#pragma optimize("", on)
