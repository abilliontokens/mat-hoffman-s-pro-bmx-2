/* 1 function from 0x00111C60 to 0x00112A80, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct V4 { float x, y, z, w; };
static __forceinline float Dot_111C60(const float *a, const float *b)
{
 float z=a[2]*b[2];
 return a[0]*b[0]+a[1]*b[1]+z;
}
static __forceinline bool AtLeast_111C60(float a, const float &b) { return a >= b; }
static __forceinline bool Above_111C60(float a, const float &b) { return a > b; }
static __forceinline float Ratio_111C60(const float &a, const float &b) { return a / b; }
struct Pad_111C60 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void v12(); virtual void v13(); virtual void v14();
 virtual void Vibrate(int, float, int);
};
struct C_00111C60 {
 void func_00111C60(float dt);
 void func_001059E0();
 int func_001093B0(int,int);
 void func_000261F0(float);
 void func_000838F0(char *,int);
 void func_00109400(int);
 float func_00108CE0(int);
 float func_00108CB0(int,float,float);
 float func_00108CB0(int,float);
 void func_0010DD90(float,float,char *,int,int,int);
 void func_0010DD90(float,char *,int,int,int);
 void func_00083850();
 void func_00083950();
 void func_00083960();
 void func_00109550(int);
 void func_0010E2A0();
 void func_000A7530();
 void func_001092E0(int);
 void func_00105970();
 void func_00105A40();
 void func_0010DCB0();
};


extern void __fastcall func_001059E0(void *,int);
extern int __fastcall func_001093B0(void *,int,int,int);
extern void __fastcall func_000261F0(void *,int,float);
extern void __fastcall func_000838F0(void *,int,char *,int);
extern void __fastcall func_00109400(void *,int,int);
extern float __fastcall func_00108CE0(void *,int,int);
extern float __fastcall func_00108CB0(void *,int,int,float,float);
extern void __fastcall func_0010DD90(void *,int,float,char *,int,int,int);
extern float D_00283CE8;
extern void __fastcall func_00083850(void *,int);
extern void __fastcall func_00083950(void *,int);
extern void __fastcall func_00083960(void *,int);
extern void __fastcall func_00109550(void *,int,int);
extern float *func_0001C5E0(float *,float,float *);
extern float func_0014F7E0(float);
extern float D_00283CF0;
extern float D_00277240;
extern float D_002757F4;
extern float D_00275AE8;
extern char *D_002A8490;
extern float D_002782A8;
extern float D_002755E8;
extern float D_00283CEC;
extern float D_002756DC;
extern float D_00275460;
extern float D_00275F64;
extern void __fastcall func_0010E2A0(void *,int);
extern void func_00104A90(float *,float *);
extern void __fastcall func_000A7530(void *,int);
extern void __fastcall func_001092E0(void *,int,int);
extern void __fastcall func_00105970(void *,int);
extern void __fastcall func_00105A40(void *,int);
extern void __fastcall func_0010DCB0(void *,int);
extern float D_00275548;
extern float D_00275544;
extern int D_002A3A3C;
extern int D_002A3A40;
extern int D_002A3A44;
extern int D_002A3A48;
extern float *func_00011110(float *,float *,float *);
extern float func_00011170(float *);
static __forceinline float Value_111C60(float value) { return value; }
/* defined earlier in the original's source file (the caller relies on what they clobber) */
float C_00111C60::func_00108CB0(int idx, float v)
{
 if (idx > 5) {
 idx = 5;
 }
 return v * ((float *)(*(char **)(*(char **)((char *)this + 0x24) + 0x52c) + 0x7a64))[idx];
}

int C_00111C60::func_001093B0(int a, int b)
{
 int i;

 for (i = 0; i < *(int *)((char *)this + 0x34); i++) {
 if (((int *)((char *)this + 0x38))[i] == a && ((int *)((char *)this + 0x358))[i] == b) {
 return 1;
 }
 }
 return 0;
}

float C_00111C60::func_00108CE0(int idx)
{
 if (idx > 2) {
 return D_00275544;
 }
 if (idx > 1) {
 return D_002755E8;
 }
 return D_00275460;
}

__declspec(noinline) float *func_00011110(float *out, float *a, float *b) { float x=a[0]-b[0],y=a[1]-b[1],z=a[2]-b[2]; out[3]=1.0f; out[0]=x; out[1]=y; out[2]=z; return out; }
__declspec(noinline) float func_00011170(float *v) { float s=v[0]*v[0]+v[1]*v[1]+v[2]*v[2]; return AsmSqrtF(s); }
__declspec(noinline) void func_00104A90(float *out,float *in) { AsmVec3Normalize(out,in); }

static __forceinline void Set_111C60(float *out,float x,float y,float z) { out[3]=1.0f; out[0]=x; out[1]=y; out[2]=z; }
/* the same helpers as the class's operators return them */
struct Vec_111C60 {
 float x, y, z, w;
 Vec_111C60() {}
};
Vec_111C60 func_0001C5E0(float s, const Vec_111C60 &v);
Vec_111C60 func_00011110(const Vec_111C60 &a, const Vec_111C60 &b);
__declspec(noinline) float func_00011170(const Vec_111C60 &v) { float s=v.x*v.x+v.y*v.y+v.z*v.z; return AsmSqrtF(s); }
struct Offset_111C60 : V4 { Offset_111C60() {} };
/* `a` minus `b`, for the points kept as plain vectors */
__declspec(noinline) Offset_111C60 func_00011110(const V4 &a, const V4 &b)
{
 Offset_111C60 d;
 float x=a.x-b.x,y=a.y-b.y,z=a.z-b.z;
 d.w=1.0f; d.x=x; d.y=y; d.z=z;
 return d;
}
__declspec(noinline) float func_00011170(const V4 &v) { float s=v.x*v.x+v.y*v.y+v.z*v.z; return AsmSqrtF(s); }
void func_00104A90(Vec_111C60 *out, const Vec_111C60 *in);
static __forceinline float Dot_111C60(const Vec_111C60 &a, const Vec_111C60 &b)
{
 double z=a.z; float zp=z*b.z;
 double yp=a.y; yp*=b.y;
 float xy;
 { double x=a.x; xy=x*b.x+yp; }
 return xy+zp;
}
/* what is left of `v` once its part along `normal` is taken out */
static __forceinline Vec_111C60 Reject_111C60(const Vec_111C60 &normal, const Vec_111C60 &v)
{
 return func_00011110(v, func_0001C5E0(Dot_111C60(&v.x, &normal.x), normal));
}
/* the part of `v` along `normal` */
static __forceinline Vec_111C60 Along_111C60(const Vec_111C60 &v, const Vec_111C60 &normal)
{
 return func_0001C5E0(Dot_111C60(&v.x, &normal.x), normal);
}
static __forceinline Vec_111C60 AlongV_111C60(const Vec_111C60 &v, const Vec_111C60 &normal)
{
 return func_0001C5E0(Dot_111C60(v, normal), normal);
}
static __forceinline Vec_111C60 AlongN_111C60(const Vec_111C60 &normal, const Vec_111C60 &v)
{
 return func_0001C5E0(Dot_111C60(&v.x, &normal.x), normal);
}
static __forceinline Vec_111C60 Sub_111C60(const Vec_111C60 &a, const Vec_111C60 &b)
{
 return func_00011110(a, b);
}
static __forceinline Vec_111C60 Scale_111C60(float s, const Vec_111C60 &v)
{
 return func_0001C5E0(s, v);
}
static __forceinline Vec_111C60 RejectN_111C60(const Vec_111C60 &normal, const Vec_111C60 &v)
{
 return func_00011110(v, AlongN_111C60(normal, v));
}
static __forceinline Vec_111C60 RejectA_111C60(const Vec_111C60 &v, const Vec_111C60 &normal)
{
 return func_00011110(v, Along_111C60(v, normal));
}
/* the rider this vehicle belongs to */
static __forceinline char *Rider_111C60(char *self)
{
 return *(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
}
#pragma optimize("a", off)
void __fastcall func_00111C60(char *self, int, float dt)
{

 if((*(float *)(self+0x11a4))<D_00275548)(*(float *)(self+0x11a4))+=dt;
 if((*(float *)(self+0x1064))>D_00275544){
 (*(float *)(self+0x1064))-=dt;
 if((*(float *)(self+0x1064))<=D_00275544){
 if(!(*(int *)(self+0x5c8))){
 if((*(int *)(self+0x1060))){
 if((*(float *)(self+0x105c))>(*(float *)(self+0x1058)))(*(float *)(self+0x1058))=(*(float *)(self+0x105c));
 }else{
 float height=0.0f; if(*(int *)(self+0x2024)) height=(*(float *)(self+0x2048))-(*(float *)(self+0x202c));
 if(height>(*(float *)(self+0xa4c)))(*(float *)(self+0xa4c))=height;
 if((*(int *)(self+0x1054))){
 V4 localA=*(V4 *)(self+8232),localB=*(V4 *)(self+8248);
 localA.y=0;localB.y=0;
 float length=func_00011170(func_00011110(localB,localA));
 if(length>(*(float *)(self+0xa54)))(*(float *)(self+0xa54))=length;
 }
 }
 }
 (*(int *)(self+0x2024))=0;
 *(V4 *)(self+0x2028)=*(V4 *)&D_002A3A3C;
 *(V4 *)(self+0x2038)=*(V4 *)&D_002A3A3C;
 (*(int *)(self+0x2048))=0;
 }
 }else if((*(float *)(self+0x48c))>(*(float *)(self+0x105c)))(*(float *)(self+0x105c))=(*(float *)(self+0x48c));
 if(!(*(int *)(self+0x1168))&&(*(int *)(self+0x116c))&&!(*(int *)(self+0x454))){(*(int *)(self+0x1184))=0;(*(float *)(self+0x1188))=0.5f;}
 if(!(*(int *)(self+0x1184))){if((*(int *)(self+0x1178)))goto landed; (*(int *)(self+0x1184))=1;(*(int *)(self+0x1188))=0;}

 if(!(*(int *)(self+0x1178))){
 if((*(int *)(self+0x117c))){
 (*(int *)(self+0x2024))=1;
 *(V4 *)(self+8232)=*(V4 *)(self+2100);
 if((*(int *)(self+0xa50)))(*(int *)(self+0x2048))=(*(int *)(self+0x838));
 (*(int *)(self+0x1054))=0;(*(int *)(self+0x1060))=0;(*(int *)(self+0x1174))=0;(*(int *)(self+0x11c8))=1;
 { V4 velocity; float *b=&velocity.x; b[0]=b[1]=b[2]=0;b[3]=1.0f;
 func_00104A90(b,(float *)(self+0x748)); }
 ((C_00111C60 *)(*(void **)(self+0x954)))->func_000A7530();
 ((C_00111C60 *)(*(void **)(self+0x1084)))->func_001092E0(0);
 }
 }
 landed:
 if((*(int *)(self+0x1178))&&!(*(int *)(self+0x117c))){
 (*(int *)(self+0x978))=0;
 *(V4 *)(self+8248)=*(V4 *)(self+2100);
 (*(int *)(self+0x97c))=0;(*(int *)(self+0x1188))=0;(*(int *)(self+0x1184))=1;(*(float *)(self+0x1064))=0.2f;(*(float *)(self+0x1648))=0.9f;(*(int *)(self+0x11c8))=0;
 if(*(int *)(*(char **)(self+0x1084)+0x2c)>=1000){((C_00111C60 *)(self))->func_00105970();(*(float *)(self+0x1140))=0.35f;}
 else ((C_00111C60 *)(self))->func_00105A40();
 (*(int *)(self+0x1128))=0;

 char *owner=*(char *volatile *)&self;
 int special=0;
 if(!(*(int *)(owner+0x5c8))&&(*(float *)(owner+0x760))<D_00283CF0){
 special=1;
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(owner+0xa2c))*4+0x170);
 if(rider&&AtLeast_111C60(*(float *)(owner+0x858),*(float *)(owner+0x1f98))){
 if(*(int *)(rider+0xd4)>0){
 ((C_00111C60 *)(rider))->func_00083850();
 owner=*(char *volatile *)&self;
 }
 ((C_00111C60 *)(*(void **)(owner+0xa64)))->func_00109550(7);
 (*(int *)(self+0x1208))=1;
 owner=*(char *volatile *)&self;
 }
 }else{
 (*(int *)(owner+0x1208))=0;
 owner=*(char *volatile *)&self;
 }
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(owner+0xa2c))*4+0x170);
 if(rider&&*(int *)(rider+0xd4)>0){
 Vec_111C60 projection=Reject_111C60(*(Vec_111C60 *)(owner+0x874),*(Vec_111C60 *)(owner+0x748));
 func_00104A90(&projection,&projection);
 float angle=func_0014F7E0(Dot_111C60(&projection.x,(float *)(self+0x854)))*D_00277240;
 angle = AsmAbsF(angle);
 if(special)angle=D_002757F4-angle;
 (*(int *)(self+0x1174))=0;
 if(angle>20.0f){
 ((C_00111C60 *)(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)))->func_00083950();
 int *record=*(int **)(self+0xa64);if(record[0]>=1)record[record[0]+0xf0/4]=1;
 (*(int *)(self+0x1174))=1;
 }else if(angle<D_00275548){
 ((C_00111C60 *)(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)))->func_00083960();
 int *record=*(int **)(self+0xa64);if(record[0]>=1)record[record[0]+0xf0/4]=2;
 (*(int *)(self+0x1128))=1;
 }
 owner=*(char *volatile *)&self;
 }
 if((*(int *)(owner+0x1074))){
 (*(int *)(owner+0x1070))=*(int *)(*(char **)(*(char **)(owner+0x24)+0x52c)+0xc);
 owner=*(char *volatile *)&self;
 }
 (*(int *)(owner+0x1074))=0;
 }

 if((*(float *)(self+0x894))>D_00275544){
 float amount=((*(float *)(self+0x894))>D_002782A8?D_002782A8:(*(float *)(self+0x894)))*D_00283CEC*D_002755E8;
 if(amount<D_002756DC)amount=0.1f;
 char *pad=*(char **)(*(char **)(D_002A8490+8)+(*(int *)(self+0x970))*4+0x14);
 ((Pad_111C60 *)pad)->Vibrate(0,amount,200);
 }
 if((*(int *)(self+0x20b4))&&!(*(int *)(self+0x5c8))&&Above_111C60(*(float *)(self+0x744),*(float *)(self+0x20b8))&&(*(float *)(self+0x20bc))<=D_00275544){
 float amount=0.1f;
 char *pad=*(char **)(*(char **)(D_002A8490+8)+(*(int *)(self+0x970))*4+0x14);
 ((Pad_111C60 *)pad)->Vibrate(0,amount,200);
 (*(float *)(self+0x20bc))=(D_00275460-Ratio_111C60(*(float *)(self+0x744),*(float *)(*(char **)(self+0x1ec)+0x3c)))*D_00275F64;
 }
 if((*(float *)(self+0x20bc))>=D_00275544)(*(float *)(self+0x20bc))-=dt;
 if((*(float *)(self+0x45c))>D_00275544){(*(float *)(self+0x45c))-=dt;if((*(float *)(self+0x45c))<=D_00275544)(*(int *)(self+0x45c))=0;}
 if((*(int *)(self+0x11c8))){
 if((*(float *)(self+0x838))>(*(float *)(self+0x2048))&&(*(int *)(self+0xa50)))(*(int *)(self+0x2048))=(*(int *)(self+0x838));
 if((*(float *)(self+0xa34))>D_00275544){(*(float *)(self+0xa34))-=dt;if((*(float *)(self+0xa34))<=D_00275544){(*(int *)(self+0xa34))=0;((C_00111C60 *)(self))->func_0010DCB0();(*(int *)(self+0x1608))=1;(*(int *)(self+0x1610))=1;}}
 if((*(int *)(self+0x680)))(*(int *)(self+0x1074))=1;
 }else{
 (*(int *)(self+0x1200))=0;
 if((*(int *)(self+0x1178))&&(*(int *)(self+0x117c))&&!(*(int *)(self+0xa50)))(*(int *)(self+0xa50))=1;
 if(!(*(int *)(self+0x1184))&&(*(float *)(self+0x1188))>D_00275544){(*(float *)(self+0x1188))-=dt;if((*(float *)(self+0x1188))<=D_00275544){
 (*(int *)(self+0x1188))=0;
 if((*(int *)(self+0x11f4))==1&&!(*(int *)(self+0x454)))((C_00111C60 *)(self))->func_0010E2A0();
 }}
 if((*(int *)(self+0x11f4))==1){
 int ready=1; if(!(*(int *)(self+0x1184)))ready=0;
 if((*(float *)(self+0x1070))>D_00275544)ready=0;
 if((*(float *)(self+0x106c))>D_00275544)ready=0;
 if((*(float *)(self+0x45c))>D_00275544)ready=0;
 if(!(*(int *)(self+0x454))&&ready)(*(int *)(self+0x9dc))=1;
 }
 if((*(int *)(self+0x454))){
 if(!(*(int *)(self+0x5c8))&&(*(int *)(self+0xa30))){(*(int *)(self+0x108c))=1;(*(int *)(self+0xa30))=0;(*(int *)(self+0xa34))=0;}
 }
 if((*(int *)(self+0x454))==0) ((C_00111C60 *)self)->func_001059E0();
 }

 if((*(int *)(self+0x162c))){
 (*(int *)(self+0x162c))=0;(*(int *)(self+0x1630))=1;
 int repeat=!((C_00111C60 *)(*(void **)(self+0x1084)))->func_001093B0(*(int *)(*(char **)(self+0x1084)+0x2c),(*(int *)(self+0xa44)));
 if(!repeat)((C_00111C60 *)(*(void **)(self+0x5f0)))->func_000261F0(Value_111C60(*(float *)(self+0x608)*1.33f));
 switch((*(int *)(self+0xa44))){
case 0:case 1:{
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
 if(rider)((C_00111C60 *)(rider))->func_000838F0(*(char **)(*(char **)(self+0x24)+0x52c)+11508,repeat);
 break;}
case 2:{
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
 if(rider)((C_00111C60 *)(rider))->func_000838F0(*(char **)(*(char **)(self+0x24)+0x52c)+11558,repeat);
 break;}
case 3:case 4:{
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
 if(rider)((C_00111C60 *)(rider))->func_000838F0(*(char **)(*(char **)(self+0x24)+0x52c)+11608,repeat);
 break;}
case 5:{
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
 if(rider)((C_00111C60 *)(rider))->func_000838F0(*(char **)(*(char **)(self+0x24)+0x52c)+11658,repeat);
 break;}
case 6:case 7:{
 char *rider=*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170);
 if(rider)((C_00111C60 *)(rider))->func_000838F0(*(char **)(*(char **)(self+0x24)+0x52c)+11708,repeat);
 break;}
default: goto done_trick;
}
 {
 int *record=*(int **)(self+0xa64);if(record[0]>=1)record[record[0]+0x140/4]=(*(int *)(self+0xa44));
 if(!(*(int *)(self+0x11dc))&&!(*(int *)(self+0x454)))((C_00111C60 *)(*(void **)(self+0x1084)))->func_00109400((*(int *)(self+0xa44)));
 }
 }
 done_trick:
 if((*(int *)(self+0x108c))){
 (*(int *)(self+0x108c))=0;
 switch((*(int *)(self+0x1158))){
case 4:{
 if(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)){
 ++(*(int *)(self+3956));int count=(*(int *)(self+3956));++(*(int *)(self+3952));
 char *settings=*(char **)(*(char **)(self+0x24)+0x52c);
 ((C_00111C60 *)(self))->func_0010DD90(Value_111C60(((C_00111C60 *)(self))->func_00108CB0(count,(float)*(int *)(settings+26064))),((C_00111C60 *)(self))->func_00108CE0((*(int *)(self+3952))),settings+26012,-1,5,0);
 }break;}
case 3:{
 if(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)){
 ++(*(int *)(self+3964));int count=(*(int *)(self+3964));++(*(int *)(self+3960));
 char *settings=*(char **)(*(char **)(self+0x24)+0x52c);
 ((C_00111C60 *)(self))->func_0010DD90(Value_111C60(((C_00111C60 *)(self))->func_00108CB0(count,(float)*(int *)(settings+26124))),((C_00111C60 *)(self))->func_00108CE0((*(int *)(self+3960))),settings+26072,-1,4,1);
 }break;}
case 2:{
 if(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)){
 ++(*(int *)(self+3948));int count=(*(int *)(self+3948));++(*(int *)(self+3944));
 char *settings=*(char **)(*(char **)(self+0x24)+0x52c);
 ((C_00111C60 *)(self))->func_0010DD90(Value_111C60(((C_00111C60 *)(self))->func_00108CB0(count,(float)*(int *)(settings+26004))),((C_00111C60 *)(self))->func_00108CE0((*(int *)(self+3944))),settings+25952,-1,3,0);
 }break;}
case 0:{
 if(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)){
 ++(*(int *)(self+3940));int count=(*(int *)(self+3940));++(*(int *)(self+3936));
 char *settings=*(char **)(*(char **)(self+0x24)+0x52c);
 ((C_00111C60 *)(self))->func_0010DD90(Value_111C60(((C_00111C60 *)(self))->func_00108CB0(count,(float)*(int *)(settings+25944))),((C_00111C60 *)(self))->func_00108CE0((*(int *)(self+3936))),settings+25892,-1,1,0);
 }break;}
case 1:{
 if(*(char **)(*(char **)(D_002A8490+0x2a4)+(*(int *)(self+0xa2c))*4+0x170)){
 ++(*(int *)(self+3972));int count=(*(int *)(self+3972));++(*(int *)(self+3968));
 char *settings=*(char **)(*(char **)(self+0x24)+0x52c);
 ((C_00111C60 *)(self))->func_0010DD90(Value_111C60(((C_00111C60 *)(self))->func_00108CB0(count,(float)*(int *)(settings+26184))),((C_00111C60 *)(self))->func_00108CE0((*(int *)(self+3968))),settings+26132,-1,2,0);
 }break;}
}
 }
}
#pragma optimize("", on)
