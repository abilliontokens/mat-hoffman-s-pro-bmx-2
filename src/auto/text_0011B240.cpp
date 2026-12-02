/* 1 function from 0x0011B240 to 0x0011BBB0, found by Ghidra. */
#include "common.h"
struct V4_0011B240 { float x, y, z, w; V4_0011B240() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; } V4_0011B240(float a,float b,float c) {x=a;y=b;z=c;w=1;} void operator*=(const float &s) {x*=s;y*=s;z*=s;} };
struct C_0017F050;
typedef C_0017F050 Obj_0011B240;
struct C_0017F050 {
    char pad_00[0x60];
    void *f60;
    char pad_64[0x9c - 0x64];
    void *f9c;
    char pad_a0[0x110 - 0xa0];
    Obj_0011B240 *func_0017F050(int a);
      C_0017F050(int n);
    void func_0017F0A0(int a);
    void func_00180E00(int n, void *verts, int a, int b);
    void func_00133140(void *tex, int a);
    void func_00133660(void *tex);
    void func_00086C20(int a);
};
struct Glob_0011B240 {
    char pad_00[0x348];
    int f348;
    char pad_34c[0x4a8 - 0x34c];
    void **f4a8;
};
extern float D_002A3BBC, D_002A3BC0, D_002A3BC4, D_002A3BC8;
extern float D_002A3BDC, D_002A3BE0, D_002A3BE4;
extern float D_00283E10;
extern double D_00283E08;
extern float D_00276288;
extern float D_00283E00;
extern float D_00278C48;
extern float D_002755EC;
extern Glob_0011B240 *D_002B9120;
extern void *D_002BA154;
extern void *D_002B911C;
extern int D_0011B150;
void *func_001E8A44(int size);
void func_0011AFF0();
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(cos, sin)
struct Vertex_0011B240 { V4_0011B240 color,pos; };
static __forceinline V4_0011B240 Scale_0011B240(const V4_0011B240&a,float s) {return V4_0011B240(a.x*s,a.y*s,a.z*s);}
static __forceinline V4_0011B240 Neg_0011B240(const V4_0011B240&a) {return V4_0011B240(-a.x,-a.y,-a.z);}
static __forceinline V4_0011B240 ColorScale_0011B240(const V4_0011B240&a,float s) {return V4_0011B240(s*a.x,a.y*s,a.z*s);}
static __forceinline V4_0011B240 Color_0011B240() {V4_0011B240 r;r.x=D_002A3BBC;r.y=D_002A3BC0;r.z=D_002A3BC4;r.w=D_002A3BC8;return r;}
static __forceinline V4_0011B240 Unit_0011B240() {return V4_0011B240(D_002A3BDC,D_002A3BE0,D_002A3BE4);}
struct S_0011B240 {
    char pad[0x9c];
    Obj_0011B240 *a;
    Obj_0011B240 *b;
    Obj_0011B240 *c;
    void func_001577A0(void *obj, int a);
    void func_0011B240(float x, float y);
};

void S_0011B240::func_0011B240(float unused,float radius)
{
    V4_0011B240 v[52];
    int i;
    for(i=0;i<8;i++) {
        v[(i)*2]=*(V4_0011B240*)&D_002A3BBC;
        float angle=i*D_00283E10;
        v[(i)*2+1].x=(float)cos(angle);
        v[(i)*2+1].y=0;
        v[(i)*2+1].z=(float)sin(angle);
        v[(i)*2+1]*=radius;
    }
    float s=(float)cos(D_00283E08);
    v[(8)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(8)*2+1].x=v[(0)*2+1].x*s;v[(8)*2+1].z=v[(0)*2+1].z*s;v[(8)*2+1].y=s*radius;
    v[(9)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(9)*2+1].x=v[(1)*2+1].x*s;v[(9)*2+1].z=v[(1)*2+1].z*s;v[(9)*2+1].y=s*radius;
    v[(10)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(10)*2+1].x=v[(2)*2+1].x*s;v[(10)*2+1].z=v[(2)*2+1].z*s;v[(10)*2+1].y=s*radius;
    v[(11)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(11)*2+1].x=v[(3)*2+1].x*s;v[(11)*2+1].z=v[(3)*2+1].z*s;v[(11)*2+1].y=s*radius;
    v[(12)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(12)*2+1].x=v[(4)*2+1].x*s;v[(12)*2+1].z=v[(4)*2+1].z*s;v[(12)*2+1].y=s*radius;
    v[(13)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(13)*2+1].x=v[(5)*2+1].x*s;v[(13)*2+1].z=v[(5)*2+1].z*s;v[(13)*2+1].y=s*radius;
    v[(14)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(14)*2+1].x=v[(6)*2+1].x*s;v[(14)*2+1].z=v[(6)*2+1].z*s;v[(14)*2+1].y=s*radius;
    v[(15)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(15)*2+1].x=v[(7)*2+1].x*s;v[(15)*2+1].z=v[(7)*2+1].z*s;v[(15)*2+1].y=s*radius;
    v[(16)*2]=*(V4_0011B240*)&D_002A3BBC;v[(16)*2+1].x=v[(0)*2+1].x*s;v[(16)*2+1].z=v[(0)*2+1].z*s;v[(16)*2+1].y=-s*radius;
    v[(17)*2]=*(V4_0011B240*)&D_002A3BBC;v[(17)*2+1].x=v[(1)*2+1].x*s;v[(17)*2+1].z=v[(1)*2+1].z*s;v[(17)*2+1].y=-s*radius;
    v[(18)*2]=*(V4_0011B240*)&D_002A3BBC;v[(18)*2+1].x=v[(2)*2+1].x*s;v[(18)*2+1].z=v[(2)*2+1].z*s;v[(18)*2+1].y=-s*radius;
    v[(19)*2]=*(V4_0011B240*)&D_002A3BBC;v[(19)*2+1].x=v[(3)*2+1].x*s;v[(19)*2+1].z=v[(3)*2+1].z*s;v[(19)*2+1].y=-s*radius;
    v[(20)*2]=*(V4_0011B240*)&D_002A3BBC;v[(20)*2+1].x=v[(4)*2+1].x*s;v[(20)*2+1].z=v[(4)*2+1].z*s;v[(20)*2+1].y=-s*radius;
    v[(21)*2]=*(V4_0011B240*)&D_002A3BBC;v[(21)*2+1].x=v[(5)*2+1].x*s;v[(21)*2+1].z=v[(5)*2+1].z*s;v[(21)*2+1].y=-s*radius;
    v[(22)*2]=*(V4_0011B240*)&D_002A3BBC;v[(22)*2+1].x=v[(6)*2+1].x*s;v[(22)*2+1].z=v[(6)*2+1].z*s;v[(22)*2+1].y=-s*radius;
    v[(23)*2]=*(V4_0011B240*)&D_002A3BBC;v[(23)*2+1].x=v[(7)*2+1].x*s;v[(23)*2+1].z=v[(7)*2+1].z*s;v[(23)*2+1].y=-s*radius;
    v[(24)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(24)*2+1]=Scale_0011B240(*(V4_0011B240*)&D_002A3BDC,radius);
    v[(25)*2]=*(V4_0011B240*)&D_002A3BBC;
    v[(25)*2+1]=Scale_0011B240(Neg_0011B240(*(V4_0011B240*)&D_002A3BDC),radius);
    a=new Obj_0011B240(1);
    a->func_0017F0A0(2);
    a->func_00180E00(26,v,0,0);
    a->f60=this;a->f9c=(void*)func_0011AFF0;
    a->func_00133140(D_002B9120->f4a8[D_002B9120->f348],2);
    func_001577A0(a,-1);
    i=0;
    V4_0011B240 color=ColorScale_0011B240(*(V4_0011B240*)&D_002A3BDC,D_00276288);
    for(;i<16;i++) {
        v[(i)*2]=color;
        float angle=i*D_00283E00;
        v[(i)*2+1].x=(float)cos(angle)*radius;
        v[(i)*2+1].y=1.5f;
        v[(i)*2+1].z=(float)sin(angle)*radius;
    }
    b=new Obj_0011B240(1);
    b->func_0017F0A0(2);
    b->func_00180E00(16,v,0,0);
    b->f60=this;b->f9c=(void*)func_0011AFF0;
    b->func_00133140(D_002B9120->f4a8[D_002B9120->f348],2);
    func_001577A0(b,-1);
    v[(0)*2+1]=Scale_0011B240(Neg_0011B240(*(V4_0011B240*)&D_002A3BDC),D_00278C48);
    v[(0)*2]=Scale_0011B240(*(V4_0011B240*)&D_002A3BDC,D_002755EC);
    c=new Obj_0011B240(1);
    c->func_0017F0A0(2);
    c->func_00180E00(1,v,0,0);
    c->f60=this;c->f9c=&D_0011B150;
    c->func_00133140(D_002B9120->f4a8[D_002B9120->f348],2);
    func_001577A0(c,-1);
    c->func_00086C20(1);
    c->func_00133660(D_002BA154);
    c->func_00133660(D_002B911C);
}
