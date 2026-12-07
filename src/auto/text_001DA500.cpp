/* 4 functions from 0x001DA500 to 0x001DB4D0, found by Ghidra. */
#include "common.h"
#include <math.h>
#include "asm_helpers.h"
void __stdcall func_00201100(void *);
extern float D_002F08AC,D_002EFEA0,D_00278650;
extern float D_002F100C[],D_002F1014[];
extern int D_0020CA7C,D_00040350,D_00040344,D_00040348,D_0020C8E4;
extern int D_0020C6EC,D_0020C6F0,D_0020C6F4,D_002A99B0;
extern char D_002AC7D4[];
void __fastcall func_001FEC30(int,void*);
void __stdcall func_00201590(int,void*,int);
void __stdcall func_001FDA60(int,unsigned int);
struct V3_001DA500 {float x,y,z;};
struct Corner_001DA500 { V3_001DA500 pos; float w; };
struct Vtx_001DA500 { V3_001DA500 pos; float u, v; };
struct C_001DA500 {
 union {
  char data[0x230];
  struct {
   char pad0[0x74];
   Corner_001DA500 c[4];
   char padB4[0x20];
   int fD4;
   char padD8[4];
   int fDC;
   int fE0;
   char padE4[0xc];
   int fF0;
   char padF4[8];
   int fFC;
   char pad100[0x118];
   void *vb[3];
   void *vb2[3];
  };
 };
 void func_001DA500();
};

void *__stdcall func_001FF3C0(int size);
void *__stdcall func_001FF410(void *buffer, int flags);
int __fastcall func_001FEBD0(int n, void *p);
void __stdcall func_001FEE00(int index, void *ptr, int size);
void __fastcall func_001FD020(void *p, int v);
int __stdcall func_001FD770(int v);
void __stdcall func_00200390(int index, int value);
int __stdcall func_001FD8E0(int a, int b);
void __stdcall func_00200B30(int a, int b, void *c);

extern int D_002F1034;
extern int D_00040304;
extern int D_00040354;
extern int D_0020C6DC;
extern int D_0020C6E0;
extern int D_0020C6E4;
extern int D_0020CA50;
extern char D_002AC6D0[];

struct S_001DAAD0_Block {
    int d[20];
};

struct S_001DAAD0_Slot6C {
    void func_0014A650(int a0);
};

struct S_001DAAD0_Slot70 {
    void func_00142D00(int a0);
};

struct S_001DAAD0_Dev {
    char pad0[0x6C];
    S_001DAAD0_Slot6C *f6c;
    S_001DAAD0_Slot70 *f70;
};

extern S_001DAAD0_Dev *D_002EFDB8;

struct C_001DB080 {
    char pad0[0x30];
    void *f30[4];
    char pad40[0xD4 - 0x40];
    int cur;
    char padD8[0x208 - 0xD8];
    void *f208;
    float *f20C;
    int f210;
    int f214;
    void func_001DB080();
};

extern int D_002F1148;
extern float D_002F10F8[];
struct S_001DB080_Quad { float a, b, c, d, e;
    S_001DB080_Quad() { c=0; b=0; a=0; e=0; d=0; }
};

#pragma optimize("", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct V4_001DB080 { float x,y,z,w; V4_001DB080(){z=0; y=0; x=0; w=1; _ReadWriteBarrier();} };
struct V2_001DB080 { float x,y; V2_001DB080(float a,float b){x=a;y=b;} };
extern float D_002AC7DC[8];
extern float D_0028F8E4, D_0028F8E8, D_0028F97C;
extern float D_002F10D4, D_002F10D8, D_002F10DC, D_002F10E0;
extern float D_002F10E4, D_002F10E8, D_002F10EC, D_002F10F0;
extern char D_002AC770[], D_002AC780[];
extern float D_002AC7E0, D_002AC7E4, D_002AC7E8;
extern float D_002AC7EC, D_002AC7F0, D_002AC7F4, D_002AC7F8;
extern float D_002F10FC, D_002F1104, D_002F1108, D_002F110C, D_002F1110;
extern float D_002F1118, D_002F111C, D_002F1120, D_002F1124, D_002F112C;
extern float D_002F1130, D_002F1134, D_002F1138, D_002F1140, D_002F1144;

/* the game's inline float absolute value (the out-of-line copy is func_0001C590) */
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_001DB080(volatile float x)
{
    _ReadWriteBarrier();
    volatile int i = *(volatile int *)&x & 0x7fffffff;
    _ReadWriteBarrier();
    return *(volatile float *)&i;
}
struct S_001DB080_Obj { void func_00199A70(float *v, int a); void func_00199A70(int a, float *v); };
int __stdcall func_001DAAD0(int a0, void *a1, void *a2);
struct C_001DAAD0 {
    char pad0[0xEC];
    int fEC;
    int fF0;
    char padF4[0x230 - 0xF4];
    void *arr230[0x96];
    int func_001DAAD0(int a0, S_001DAAD0_Block *a1, void *a2);
};

struct S_001DAC10_Tex {
    char pad0[0xB8];
    int fB8;
};

struct S_001DAC10_Entry {
    int f0; float scale,x,fC,z; char pad14[0x18];
    S_001DAC10_Tex *f2c;
    int f30;
    S_001DAC10_Tex *f34;
    S_001DAC10_Tex *f38;
    char pad3C[0x48 - 0x3C];
};

struct S_001DAC10_Mgr {
    char pad0[0x2C];
    S_001DAC10_Entry *f2c;
};

/* deferred texture stage state: dirty bit for the stage, then the value */
static __forceinline void SetTSS_001DA500(int stage, int type, int value)
{
    D_0020C6DC |= 1 << stage;
    (&D_0020C6E0)[stage * 32 + type] = value;
}

/* vertex buffer Lock: out-parameter form, as the D3D wrapper has it */
static __forceinline void Lock_001DA500(void *vb, int offset, unsigned char **pp, int flags)
{
    *pp = (unsigned char *)func_001FF410(vb, flags) + offset;
}

static __forceinline void SetVtx_001DA500(Vtx_001DA500 *d, const Corner_001DA500 *s, float x, float z, const S_001DAC10_Entry *e)
{
    d->pos.x = s->pos.x;
    d->pos.y = s->pos.y;
    d->pos.z = s->pos.z;
    d->u = (d->pos.x - x) * e->scale;
    d->v = (d->pos.z - z) * e->scale;
}

extern S_001DAC10_Mgr *D_002F08BC;
extern int D_002F1038;
extern int D_0020C760;
extern int D_0020C764;
extern float D_00275460;
void __stdcall func_001FE490(int a0);
int __stdcall func_001FCE50(int a0, int a1);
void __stdcall func_001FF940(int a0, int a1);
void __stdcall func_00201100(int a0);

struct S_001DAC10_Vert {
    float x, y, z;
    float u0, v0;
    float u1, v1;
    S_001DAC10_Vert() { x = y = z = 0; u0 = v0 = u1 = v1 = 0; }
};

struct S_001DAC10_Quad {
    S_001DAC10_Vert v[4];
};

struct S_001DAC10_Color {
    float r, g, b, a;
    S_001DAC10_Color(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
};

struct C_001DAC10 {
    char pad0[0xD4];
    int fD4;
    char padD8[0xE8 - 0xD8];
    int fE8;
    char padEC[0xF8 - 0xEC];
    int fF8;
    char padFC[0x488 - 0xFC];
    void *arr488[6];
    void func_001DAC10();
    __forceinline void DrawQuad(S_001DAC10_Vert *verts, S_001DAC10_Color *color, S_001DAC10_Entry *e, int tex)
    {
        void **p = &arr488[D_002F1038];
        int f;
        if (*p == 0)
            *p = func_001FF3C0(0x70);
        *(S_001DAC10_Quad *)func_001FF410(arr488[D_002F1038], 0) = *(S_001DAC10_Quad *)verts;
        func_001FEBD0(0x20, color);
        func_001FEE00(0, arr488[D_002F1038], 0x1c);
        func_001FD020(&D_00040304, 0);
        func_001FD020(&D_00040354, 0x207);
        f = D_0020C6DC;
        f |= 0x2000;
        D_0020C6DC = f;
        D_0020CA50 = 0;
        func_001FD770(0x1b02);
        func_00200390(0, e->f2c->fB8);
        f = D_0020C6DC;
        f |= 1;
        D_0020C6E0 = 3;
        D_0020C6DC = f;
        D_0020C6E4 = 3;
        func_00200390(1, e->f2c->fB8);
        f = D_0020C6DC;
        f |= 2;
        D_0020C760 = 3;
        D_0020C6DC = f;
        D_0020C764 = 3;
        func_00200B30(6, 4, D_002AC6D0);
        func_00201100(tex);
        if (D_002F1038 == 5)
            D_002F1038 = 0;
        else
            D_002F1038++;
    }
};

void C_001DA500::func_001DA500() {
float c0[4],c1[4],c2[4],c3[4];
S_001DAC10_Entry *e=&D_002F08BC->f2c[fD4];
if(!vb[0]){
vb[0]=func_001FF3C0(80);
vb[1]=func_001FF3C0(80);
vb[2]=func_001FF3C0(80);
}
func_001FF940((int)D_002F08BC+0x228,(int)D_002F08BC+0x258);
D_002EFDB8->f6c->func_0014A650(fE0);
func_001FEE00(0,vb[fDC],20);
D_002EFDB8->f70->func_00142D00(fFC);
c1[0]=0;c1[1]=0;c1[2]=0; c1[3]=D_002F08AC/D_002EFEA0;
func_00201590(1,c1,1);
Vtx_001DA500 *p;
Lock_001DA500(vb[fDC],0,(unsigned char**)&p,0);
double x=e->x,z=e->z;
p[0].pos.x=c[0].pos.x;p[0].pos.y=c[0].pos.y;p[0].pos.z=c[0].pos.z;p[0].u=(p[0].pos.x-x)*e->scale;p[0].v=(p[0].pos.z-z)*e->scale;
p[1].pos.x=c[1].pos.x;p[1].pos.y=c[1].pos.y;p[1].pos.z=c[1].pos.z;p[1].u=(p[1].pos.x-x)*e->scale;p[1].v=(p[1].pos.z-z)*e->scale;
p[2].pos.x=c[2].pos.x; p[2].pos.y=c[2].pos.y; p[2].pos.z=c[2].pos.z;
 double ux=p[2].pos.x; float vz=p[2].pos.z; ux-=x; vz-=z; p[2].u=ux*e->scale; p[2].v=vz*e->scale;
p[3].pos.x=c[3].pos.x;p[3].pos.y=c[3].pos.y;p[3].pos.z=c[3].pos.z;p[3].u=(p[3].pos.x-x)*e->scale;p[3].v=(p[3].pos.z-z)*e->scale;
c0[0]=1;c0[1]=0;c0[2]=0;c0[3]=1;
c2[0]=0;c2[1]=1;c2[2]=0;c2[3]=1;
c3[0]=0;c3[1]=0;c3[2]=1;c3[3]=1;
char *dev=*(char**)((char*)D_002EFDB8+4);
func_001FEBD0(32,c0);
func_001FEC30(24,dev+0x290);
D_0020C6DC|=0x3000;D_0020CA7C=0;
func_001FD020(&D_00040304,1);
func_001FD020(&D_00040350,0x8006);
func_001FD020(&D_00040344,1);
func_001FD020(&D_00040348,1);
func_00200390(0,e->f2c->fB8);
SetTSS_001DA500(0,0,4);
SetTSS_001DA500(0,1,4);
func_001FDA60(0,0xff800000);
SetTSS_001DA500(0,3,2);
SetTSS_001DA500(0,4,2);
SetTSS_001DA500(0,5,0);
func_00200B30(6,4,D_002AC7D4);
func_001FF940((int)D_002F08BC+0x240,(int)D_002F08BC+0x258);
D_002EFDB8->f70->func_00142D00(fF0);
func_001FDA60(0,0xff800000);
func_00200390(0,e->f34->fB8);
func_001FEBD0(32,c0);
func_00200B30(6,4,D_002AC7D4);
func_001FDA60(0,0xff008000);
func_00200390(0,e->f38->fB8);
func_001FEBD0(32,c2);
func_00200B30(6,4,D_002AC7D4);
if(D_002A99B0){
if(!vb2[0]){
vb2[0]=func_001FF3C0(80);
vb2[1]=func_001FF3C0(80);
vb2[2]=func_001FF3C0(80);
}
p=(Vtx_001DA500*)func_001FF410(vb2[fDC],0);
x=D_002F100C[fD4*4]-D_00278650;
z=D_002F1014[fD4*4]-D_00278650;
p[0].pos.x=c[0].pos.x;p[0].pos.y=c[0].pos.y;p[0].pos.z=c[0].pos.z;p[0].u=p[0].pos.x-x;p[0].v=p[0].pos.z-z;
p[1].pos.x=c[1].pos.x;p[1].pos.y=c[1].pos.y;p[1].pos.z=c[1].pos.z;p[1].u=p[1].pos.x-x;p[1].v=p[1].pos.z-z;
p[2].pos.x=c[2].pos.x;p[2].pos.y=c[2].pos.y;p[2].pos.z=c[2].pos.z;p[2].u=p[2].pos.x-x;p[2].v=p[2].pos.z-z;
p[3].pos.x=c[3].pos.x;p[3].pos.y=c[3].pos.y;p[3].pos.z=c[3].pos.z;p[3].u=p[3].pos.x-x;p[3].v=p[3].pos.z-z;
func_00200390(0,((S_001DAC10_Tex*)e->f30)->fB8);
SetTSS_001DA500(0,0,4);
SetTSS_001DA500(0,1,4);
func_001FDA60(0,0xff000000);
SetTSS_001DA500(0,3,2);
SetTSS_001DA500(0,4,2);
SetTSS_001DA500(0,5,0);
D_002EFDB8->f6c->func_0014A650(fE0);
D_002EFDB8->f70->func_00142D00(fF0);
func_001FEBD0(32,c3);
func_001FEE00(0,vb2[fDC],20);
func_00200B30(6,4,D_002AC6D0);
}
int i=0; int *state=&D_0020C6E4;
do {
func_00200390(i,0);
int flags=D_0020C6DC | (1<<i);
state[-1]=3;
state[0]=3;
D_0020C6DC=flags;
i++;state+=32;
} while((int)state<(int)&D_0020C8E4);
if(++fDC==3) fDC=0;
}

int C_001DAAD0::func_001DAAD0(int a0, S_001DAAD0_Block *a1, void *a2)
{
    void **p = &arr230[D_002F1034];
    S_001DAAD0_Block *dst;
    void *buf;
    int v;

    if (*p == 0) {
        *p = func_001FF3C0(0x50);
    }
    buf = arr230[D_002F1034];
    dst = (S_001DAAD0_Block *)func_001FF410(buf, 0);
    *dst = *a1;
    D_002EFDB8->f6c->func_0014A650(fEC);
    func_001FEBD0(0x20, a2);
    D_002EFDB8->f70->func_00142D00(fF0);
    buf = arr230[D_002F1034];
    func_001FEE00(0, buf, 0x14);
    func_001FD020(&D_00040304, 0);
    func_001FD020(&D_00040354, 0x207);
    v = D_0020C6DC;
    v |= 0x2000;
    D_0020C6DC = v;
    D_0020CA50 = 0;
    func_001FD770(0x1b02);
    func_00200390(0, a0);
    v = D_0020C6DC;
    v |= 1;
    D_0020C6E0 = 3;
    D_0020C6DC = v;
    D_0020C6E4 = 3;
    func_001FD8E0(0, 0);
    func_00200B30(6, 4, D_002AC6D0);
    if (D_002F1034 == 0x95) {
        D_002F1034 = 0;
    } else {
        D_002F1034++;
    }
    return 0;
}

void C_001DAC10::func_001DAC10()
{
    static S_001DAC10_Vert verts[4];
    float xs[4] = {0.0f, 128.0f, 0.0f, 128.0f};
    float ys[4] = {0.0f, 0.0f, 128.0f, 128.0f};
    static S_001DAC10_Color color1(1.0f, 0.0f, 0.0f, 1.0f);
    static S_001DAC10_Color color2(0.0f, 1.0f, 0.0f, 1.0f);
    S_001DAC10_Entry *e;
    void **p;
    void *buf;
    int tex;
    int i;
    int f;
    int t;

    func_001FE490(0);
    D_002EFDB8->f6c->func_0014A650(fE8);
    D_002EFDB8->f70->func_00142D00(fF8);
    e = &D_002F08BC->f2c[fD4];

    t = e->f34->fB8;
    tex = func_001FCE50(t, 0);
    func_001FF940(tex, 0);
    for (i = 0; i < 4; i++) {
        verts[i].x = xs[i];
        verts[i].y = ys[i];
        verts[i].u0 = xs[i] - 1.0f;
        verts[i].v0 = ys[i];
        verts[i].u1 = xs[i] + 1.0f;
        verts[i].v1 = ys[i];
    }
    p = &arr488[D_002F1038];
    if (*p == 0)
        *p = func_001FF3C0(0x70);
    buf = arr488[D_002F1038];
    *(S_001DAC10_Quad *)func_001FF410(buf, 0) = *(S_001DAC10_Quad *)verts;
    func_001FEBD0(0x20, &color1);
    buf = arr488[D_002F1038];
    func_001FEE00(0, buf, 0x1c);
    func_001FD020(&D_00040304, 0);
    func_001FD020(&D_00040354, 0x207);
    f = D_0020C6DC;
    f |= 0x2000;
    D_0020C6DC = f;
    D_0020CA50 = 0;
    func_001FD770(0x1b02);
    t = e->f2c->fB8;
    func_00200390(0, t);
    f = D_0020C6DC;
    f |= 1;
    D_0020C6E0 = 3;
    D_0020C6DC = f;
    D_0020C6E4 = 3;
    t = e->f2c->fB8;
    func_00200390(1, t);
    f = D_0020C6DC;
    f |= 2;
    D_0020C760 = 3;
    D_0020C6DC = f;
    D_0020C764 = 3;
    func_00200B30(6, 4, D_002AC6D0);
    func_00201100(tex);
    if (D_002F1038 == 5)
        D_002F1038 = 0;
    else
        D_002F1038++;

    t = e->f38->fB8;
    tex = func_001FCE50(t, 0);
    func_001FF940(tex, 0);
    for (i = 0; i < 4; i++) {
        verts[i].x = xs[i];
        verts[i].y = ys[i];
        verts[i].u0 = xs[i];
        verts[i].v0 = ys[i] - 1.0f;
        verts[i].u1 = xs[i];
        verts[i].v1 = ys[i] + 1.0f;
    }
    p = &arr488[D_002F1038];
    if (*p == 0)
        *p = func_001FF3C0(0x70);
    buf = arr488[D_002F1038];
    *(S_001DAC10_Quad *)func_001FF410(buf, 0) = *(S_001DAC10_Quad *)verts;
    func_001FEBD0(0x20, &color2);
    buf = arr488[D_002F1038];
    func_001FEE00(0, buf, 0x1c);
    func_001FD020(&D_00040304, 0);
    func_001FD020(&D_00040354, 0x207);
    f = D_0020C6DC;
    f |= 0x2000;
    D_0020C6DC = f;
    D_0020CA50 = 0;
    func_001FD770(0x1b02);
    t = e->f2c->fB8;
    func_00200390(0, t);
    f = D_0020C6DC;
    f |= 1;
    D_0020C6E0 = 3;
    D_0020C6DC = f;
    D_0020C6E4 = 3;
    t = e->f2c->fB8;
    func_00200390(1, t);
    f = D_0020C6DC;
    f |= 2;
    D_0020C760 = 3;
    D_0020C6DC = f;
    D_0020C764 = 3;
    func_00200B30(6, 4, D_002AC6D0);
    func_00201100(tex);
    if (D_002F1038 == 5)
        D_002F1038 = 0;
    else
        D_002F1038++;
}

#pragma optimize("a", on)
void C_001DB080::func_001DB080()
{
    int i;
    int tex;

    float d0, d1;
    S_001DAC10_Entry *e;
    float *M;

    static S_001DB080_Quad quads[4];
    e = &D_002F08BC->f2c[this->cur];
    int handle = ((S_001DAC10_Tex *)e->f30)->fB8;
    tex = func_001FCE50(handle, 0);
    func_001FF940(tex, 0);
    C_001DB080 *object = this;
    V4_001DB080 v;
    {
    int index = object->cur;
    S_001DB080_Obj *item = (S_001DB080_Obj *)object->f30[index];
    item->func_00199A70(0, &v.x);
    }
    int cur = this->cur;
    d0 = D_002F100C[cur * 4] - v.x;
    M = &D_002F100C[cur * 4];
    d1 = M[2] - v.z;
    M[0] = v.x;
    M[1] = v.y;
    M[2] = v.z;
    M[3] = v.w;
    quads[0].d = D_002AC7EC - d0;
    quads[0].a = D_002AC7EC;
    quads[0].e = D_002AC7DC[0] - d1;
    quads[0].b = D_002AC7DC[0];
    quads[1].d = D_002AC7F0 - d0;
    quads[1].a = D_002AC7F0;
    *(volatile float *)&quads[1].e = D_002AC7E0 - d1;
    quads[1].b = D_002AC7E0;
    quads[2].d = D_002AC7F4 - d0;
    quads[2].a = D_002AC7F4;
    quads[2].e = D_002AC7E4 - d1;
    *(volatile float *)&quads[2].b = D_002AC7E4;
    quads[3].d = D_002AC7F8 - d0;
    *(volatile float *)&quads[3].a = D_002AC7F8;
    *(volatile float *)&quads[3].b = D_002AC7E8;
    quads[3].e = D_002AC7E8 - d1;
    func_001FE490(0);
    ((C_001DAAD0 *)this)->func_001DAAD0(((S_001DAC10_Tex *)e->f30)->fB8,
        (S_001DAAD0_Block *)quads, (void *)D_002AC770);
    for (i = 0; i < this->f214; i++) {
        float *a = (float *)((char *)this->f20C + i * 0x14);
        float dx = a[0] - v.x;
        float dy = a[1] - v.z;
        float *m;
        if (AsmAbsF(dx) > D_0028F97C) {
            continue;
        }
        if (AsmAbsF(dy) > D_0028F97C) {
            continue;
        }
        float py[4];
        float px[4] = {-D_0028F8E4, 1.5f, -D_0028F8E4, 1.5f};
        py[0] = -D_0028F8E4; py[1] = -D_0028F8E4;
        py[2] = 1.5f; py[3] = 1.5f;
        static float us[3] = {D_0028F8E8, 0.0f, D_0028F8E8};
        static float vs[2] = {D_0028F8E8, D_0028F8E8};
        m = (float *)((char *)D_002F100C + this->cur * 0x10);
        *(V4_001DB080 *)m = v;
        quads[0].a = px[0] + dx + 128.0f;
        quads[0].b = py[0] + dy + 128.0f;
        quads[0].d = D_002F10E4;
        quads[0].e = D_002F10D4;
        quads[1].a = D_0028F8E4 + dx + 128.0f;
        quads[1].b = py[1] + dy + 128.0f;
        quads[1].d = us[0];
        quads[1].e = D_002F10D8;
        quads[2].a = px[2] + dx + 128.0f;
        quads[2].b = D_0028F8E4 + dy + 128.0f;
        quads[2].d = us[1];
        quads[2].e = vs[0];
        quads[3].a = D_0028F8E4 + dx + 128.0f;
        quads[3].b = D_0028F8E4 + dy + 128.0f;
        quads[3].d = us[2];
        quads[3].e = vs[1];
        func_001FE490(0);
        ((C_001DAAD0 *)this)->func_001DAAD0(((S_001DAC10_Tex *)this->f208)->fB8,
            (S_001DAAD0_Block *)quads, (void *)D_002AC780);
    }
    if (this->cur == this->f210 - 1) {
        this->f214 = 0;
    }
    func_00201100(tex);
}
#pragma optimize("", on)
