/* 1 function from 0x00062070 to 0x00062CD0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

static __forceinline float Min_00062070(float a, float b) { float r; _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b))); return r; }

struct V4_62070 {
 float x,y,z,w;
 float &operator[](int i) { return (&x)[i]; }
 V4_62070() {}
 V4_62070(float a,float b,float c,float d=1.0f) : x(a),y(b),z(c),w(d) {}
 V4_62070 operator-(const V4_62070 &b) const { return V4_62070(x-b.x,y-b.y,z-b.z); }
 V4_62070 operator*(float s) const { return V4_62070(x*s,y*s,z*s); }
 V4_62070 operator+(const V4_62070 &b) const { return V4_62070(x+b.x,y+b.y,z+b.z); }

};
extern float D_002A1D9C, D_002A1DA0, D_002A1DA4, D_002A1DAC, D_002A1DB0, D_002A1DB4, D_002A1DBC, D_002A1DC0, D_002A1DC4, D_002A1DEC, D_002A1DF0, D_002A1DF4, D_002A1DFC, D_002A1E00, D_002A1E04, D_002A1E0C, D_002A1E10, D_002A1E14, D_002A1D8C, D_002A1D90, D_002A1D94, D_002A1DDC, D_002A1DE0, D_002A1DE4, D_002A1D14, D_002A1D18, D_002A1D1C;
struct Controls_62070 { V4_62070 v,w,z,q; };
struct ControlPair_62070 { V4_62070 v,w; };
extern float D_002A1D04;
extern float D_00275460;
extern float D_002755EC;
extern V4_62070 D_002A1D98, D_002A1DA8, D_002A1DB8;
extern V4_62070 D_002A1DE8, D_002A1DF8, D_002A1E08;
struct C_Elem_62070 {
    char pad0[4];
    float f4;
    float f8;
    char padC[0x1C];
    float f28;
    float f2C;
    float f30;
    float f34;
    char pad38[0x20];
    unsigned char f58;
    void func_0005E7C0(float, float);
    __forceinline void sizeY(float z) { if(f2C!=z) {f2C=z;f58|=1;} }
    __forceinline void sizeX(float z) { if(f28!=z) {f28=z;f58|=1;} }
    __forceinline void layerBits(int z) { if(*(int *)&f34!=z) {*(int *)&f34=z;f58|=1;} }
    __forceinline void pos(float x,float y) { if(f4!=x || f8!=y) {f4=x;f8=y;f58|=1;} }
    __forceinline void size(float z) { if(f2C!=z) {f2C=z;f58|=1;} if(f28!=z) {f28=z;f58|=1;} }
    __forceinline void layer(float z) { if(*(int *)&f34!=*(int *)&z) {f34=z;f58|=1;} }
};
extern V4_62070 D_002A1D88, D_002A1DD8, D_002A1D10;
extern float D_002A1E28, D_002A1E2C, D_002A1E30, D_002A1E34, D_002755E8, D_00278650, D_00278788, D_00278784;
struct S_62070_Control { void func_00052C10(int); };
struct C_00062070 {
    char pad0[0x12C];
    C_Elem_62070 *f12C[30];
    C_Elem_62070 *f1A4[32];
    int f224;
    int f228;
    int f22C;
    char pad230[0x234 - 0x230];
    float f234;
    char pad238[0x284 - 0x238];
    int f284;
    __declspec(noinline) float func_0012BAE0(float t, float p0, float p1, float p2, float p3) {
        float three=3.0f;
        float t3=t*t*t;
        const float &r3=t3;
        float t2=t*t;
        float m0=(p2-p0)*D_002755E8;
        float m1=(p3-p1)*D_002755E8;
        return m0*(((r3-(t2+t2))+t))+m1*(r3-t2)+(((r3+r3)-t2*three)+D_00275460)*p1+((t2*three)-(r3+r3))*p2;
    }
    void func_00062070(int a);
    void func_00062070(float a);
};

#pragma optimize("a", off)
void C_00062070::func_00062070(int a)
{
 if(f224<=1 || f22C==0) return;
 if(f234==D_002A1D04) f22C=0;
 float inv;
 AsmFloatToInt((inv=1.0f/D_002A1D04)*f234*3.0f,&f284);

 float m=AsmMinF(1.0f,inv*f234);
 float t;
 ControlPair_62070 endpoints, scales;
 if(f224==2) {endpoints.w=D_002A1DE8;endpoints.v=D_002A1D98;}
 else if(f224==3) {endpoints.w=D_002A1DF8;endpoints.v=D_002A1DA8;}
 else {endpoints.w=D_002A1E08;endpoints.v=D_002A1DB8;}
 float dy=endpoints.w.y-D_002A1DDC, vy=endpoints.v.y-D_002A1D8C;
 
 scales.v[0]=D_002A1D10.x*D_002A1D90;scales.v[1]=D_002A1D14*D_002A1D90;scales.v[2]=D_002A1D18*D_002A1D90;scales.v[3]=D_002A1D1C*endpoints.v.z;
 scales.w[0]=D_002A1DE0*D_002A1D10.x;scales.w[1]=D_002A1DE0*D_002A1D14;scales.w[2]=D_002A1DE0*D_002A1D18;scales.w[3]=endpoints.w.z*D_002A1D1C;
 endpoints.v.x=endpoints.w.x=D_002A1E28;endpoints.v.y=endpoints.w.y=D_002A1E2C;endpoints.v.z=endpoints.w.z=D_002A1E30;
 endpoints.v.w=endpoints.w.w=(f224-1)*D_002A1E34;
 int i=f284, i0=i-1,i2=i+1,i3=i+2;
 t=inv*f234*3.0f-i;
 if(i==0)i0=0;else if(i==2)i3=i2;else if(i==3)i2=i3=i;
 float x=func_0012BAE0(t,((float*)&endpoints.w)[i0],((float*)&endpoints.w)[i],((float*)&endpoints.w)[i2],((float*)&endpoints.w)[i3]);
 float y=func_0012BAE0(t,((float*)&endpoints.v)[i0],((float*)&endpoints.v)[i],((float*)&endpoints.v)[i2],((float*)&endpoints.v)[i3]);
 float zs=func_0012BAE0(t,scales.v[i0],scales.v[i],scales.v[i2],scales.v[i3]);
 float qs=func_0012BAE0(t,scales.w[i0],scales.w[i],scales.w[i2],scales.w[i3]);
 x+=320.0f-zs*128.0f;
 y+=320.0f-qs*128.0f;
 f12C[f228]->pos(x,D_002A1D8C+vy*m);
 f12C[f228]->sizeY(zs*256.0f);f12C[f228]->sizeX(zs*256.0f);
 f1A4[f228]->pos(y,D_002A1DDC+dy*m);
 f1A4[f228]->sizeY(qs*256.0f);f1A4[f228]->sizeX(qs*256.0f);
 if(m>0.5f){f12C[f228]->layerBits(0x40e00000);f1A4[f228]->layerBits(0x41000000);}
 int n=f228+1;if(n>=f224)n=0;
 {
 V4_62070 &l=scales.v; l=D_002A1D88-D_002A1D98;
 V4_62070 &r=scales.w; r=D_002A1DD8-D_002A1DE8;
 l=l*m+D_002A1D98;
 r=r*m+D_002A1DE8;
 f12C[n]->pos(l.x,l.y);
 f12C[n]->sizeY(l.z*256.0f);f12C[n]->sizeX(l.z*256.0f);
 f1A4[n]->pos(r.x,r.y);
 f1A4[n]->sizeY(r.z*256.0f);f1A4[n]->sizeX(r.z*256.0f);
 if(m>0.5f){f12C[n]->layerBits(0x3f800000);f1A4[n]->layerBits(0x40000000);}
 if(++n>=f224)n=0;
 }
 if(n!=f228) {
 V4_62070 &l=scales.v; l=D_002A1D98-D_002A1DA8;
 V4_62070 &r=scales.w; r=D_002A1DE8-D_002A1DF8;
 l=l*m+D_002A1DA8;
 r=r*m+D_002A1DF8;
 f12C[n]->func_0005E7C0(l.x,l.y);
 f12C[n]->sizeY(l.z*256.0f);f12C[n]->sizeX(l.z*256.0f);
 f1A4[n]->func_0005E7C0(r.x,r.y);
 f1A4[n]->sizeY(r.z*256.0f);f1A4[n]->sizeX(r.z*256.0f);
 if(m>0.5f){f12C[n]->layerBits(0x40400000);f1A4[n]->layerBits(0x40800000);}
 if(++n>=f224)n=0;
 }
 if(n!=f228) {
 V4_62070 &l=scales.v; l=D_002A1DA8-D_002A1DB8;
 V4_62070 &r=scales.w; r=D_002A1DF8-D_002A1E08;
 l=l*m+D_002A1DB8;
 r=r*m+D_002A1E08;
 f12C[n]->func_0005E7C0(l.x,l.y);
 f12C[n]->sizeY(l.z*256.0f);f12C[n]->sizeX(l.z*256.0f);
 f1A4[n]->func_0005E7C0(r.x,r.y);
 f1A4[n]->sizeY(r.z*256.0f);f1A4[n]->sizeX(r.z*256.0f);
 if(m>0.5f){f12C[n]->layerBits(0x40a00000);f1A4[n]->layerBits(0x40c00000);}
 
 }
 if(!f22C){f234=0;f284=0;++f228;((S_62070_Control *)f1A4[11])->func_00052C10(0);if(f228>=f224)f228=0;}
 else {f234+=*(float *)&a;if(f234>D_002A1D04)f234=D_002A1D04;}
}
#pragma optimize("", on)
