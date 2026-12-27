/* 8 functions from 0x001587F0 to 0x001596C0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
extern float D_002874A0, D_00287490, D_00287480;

struct S_Inner { char pad[0x538]; int f538; int f53c; int f540; int f544; };
struct S_Arg2 { char pad[0x388]; S_Inner *p388; };
struct S_B { virtual void v0(); virtual void v1(); virtual void v2(); S_B *func_0017D5A0(int, int, int, int, int, int, int); };
struct S_A {
    S_A *func_00192900(int);
    void func_00192A90(S_B *);
    void func_00192AC0(S_B *);
};
struct S_C { S_C *func_00193490(void); void *vtbl; int unk4; S_B *unk8; };
struct C_001595A0 {
    char pad0[0x24];
    int unk24;
    char pad28[0xc];
    int *unk34;
    S_A *unk38;
    S_C *unk3c;
    void func_001577A0(S_A *, int);
    C_001595A0 *func_001595A0(int n, S_Arg2 *arg2);
};
extern "C" void *func_001E8AA5(int);
extern "C" void *func_001E8A44(int);
extern int D_00287520;

struct Vec4_587F0 {
    float x, y, z, w;
    Vec4_587F0() {}
    Vec4_587F0(int) { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
    Vec4_587F0(float ax, float ay, float az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec4_587F0(double ax, float ay, float az, int) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec4_587F0 operator*(float s) const { return Vec4_587F0(x * s, y * s, z * s); }
    Vec4_587F0 operator+(const Vec4_587F0 &o) const { return Vec4_587F0(x + o.x, y + o.y, z + o.z); }
    Vec4_587F0 operator-(const Vec4_587F0 &o) const { return Vec4_587F0(x - o.x, y - o.y, z - o.z); }
    Vec4_587F0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    Vec4_587F0 PlusD(const Vec4_587F0 &o) const { return Vec4_587F0((double)(x + o.x), y + o.y, z + o.z, 0); }
    Vec4_587F0 ScaledG(float s) const { float ax = x * s, ay = y * s, az = z * s; return Vec4_587F0(ax, ay, az); }
    Vec4_587F0 &Norm();
    float Dist(const Vec4_587F0 &o) const {
        float dx = x - o.x;
        float dy = y - o.y;
        double dz = z - o.z;
        return AsmSqrtF(dy * dy + dx * dx + dz * dz);
    }
};
struct _DummyEnd {
};
struct FireballVectors { Vec4_587F0 rotated, dir, axis, delta; };
struct S_R {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(int); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    void func_0011CA60(Vec4_587F0);
    void func_0016D8A0(Vec4_587F0);
    void func_00133ED0();
    void func_0014AC30(Vec4_587F0 *, int);
    float func_00133F10(int);
    Vec4_587F0 *func_00016E40(Vec4_587F0 *);
    Vec4_587F0 func_00016E40();
    void func_00153D30(int);
};
struct C_001587F0 {
    char pad0[0x24];
    S_R *unk24;
    S_R *unk28;
    S_R *unk2c;
    char pad30[4];
    S_R *unk34;
    S_R *unk38;
    char pad3c[8];
    int unk44;
    float unk48;
    Vec4_587F0 unk4c;
    Vec4_587F0 unk5c;
    Vec4_587F0 unk6c;
    char pad7c[0x9c - 0x7c];
    unsigned char unk9c_0 : 1;
    unsigned char unk9c_1 : 1;
    void func_00158CA0(float dt);
    void func_00157A00(float dt);
    void func_001587F0(int a0, Vec4_587F0 pos, Vec4_587F0 dir);
};
extern "C" int func_001E8833(void);
__declspec(noinline) void func_001584A0(Vec4_587F0 *out, const Vec4_587F0 *in) { AsmVec3Normalize((float *)out, (const float *)in); }
inline Vec4_587F0 &Vec4_587F0::Norm() { func_001584A0(this, this); return *this; }
extern float D_002754B0;
extern float D_002A7B74, D_002A7B70, D_0028746C, D_00287470, D_00287474;
void func_0014F6E0(float, float *, float *);
int func_00158390(float angle, Vec4_587F0 axis, Vec4_587F0 v, Vec4_587F0 *out);
void __stdcall func_00011060(void *);
void __stdcall func_00011FF0(void *, int, int, void (__stdcall *)(void *));
void func_001CE881(void *, Vec4_587F0 *, float *, float, float);
extern float D_002A7B80[];
#define FIELD58(o,t,n) (*(t *)((char *)(o)+(n)))


struct S_P {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31();
    S_P *func_0016CE80(int);
    S_P *func_0016CF10(int, void *, int, int);
};
struct S_Q : S_P {
    S_Q *func_0016D620(int);
    S_Q *func_0016D6A0(int, void *, int, int);
};
struct C_00158A60 {
    char pad0[0x24];
    S_P *unk24;
    S_P *unk28[2];
    S_P *unk30;
    S_P *unk34;
    S_Q *unk38;
    void func_001577A0(void *, int);
    void func_00158A60(int a);
};
extern char D_0028745C, D_00287448, D_00287438, D_00287424, D_0027592C;

struct C_00158BE0 {
    int unk0;
    void *func_00158BE0(int flags);
};

static __forceinline void SetUnitW_001594F0(int *p)
{
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
}

struct C_001594F0 {
    unsigned short unk0;
    unsigned char unk2;
    unsigned char unk3 : 3;
    unsigned char unk3b : 5;
    int unk4;
    char pad8[0x14 - 8];
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    char pad50[0x58 - 0x50];
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    C_001594F0 *func_001594F0(void);
};

struct C_00159560_Sub {
    void func_001A46F0(void);
};

struct C_00159560 {
    int unk0;
    char pad4[0x20];
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    C_00159560_Sub sub40;
    C_00159560 *func_00159560(int param_1);
};

/* GIDFireball (vtable slot 27): the small init method at the head of the merged symbol */
extern char D_002758E4[];
struct S_00158C10_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(const char *s, int a, int b, int c, int d);
    S_00158C10_Obj *func_001CF740(void *a, int b, int c);
};
struct S_00158C10_Scene {
    char pad0[0xb4];
    void *fB4;
    void func_001CE881(void *, Vec4_587F0 *, float *, float, float);
};
struct S_00158C10_Root {
    char pad0[4];
    S_00158C10_Scene *f4;
};
struct S_00158C10_Global {
    char pad0[0x4c0];
    int f4C0;
};
extern S_00158C10_Global *D_002B9120;
extern S_00158C10_Root *D_002A8490;
struct C_00158C10 {
    char pad0[0x3c];
    S_00158C10_Obj *unk3c;
    void *unk40;
    void func_001586F0(int a);
    void func_001577A0(void *p, int n);
    void func_00158A60(int a);
    void func_001D3F50(void);
    void func_00158C10(int a, int b);
};

#pragma optimize("t", on)
void C_001587F0::func_001587F0(int a0, Vec4_587F0 pos, Vec4_587F0 dir)
{
    unk5c = pos;
    unk4c = dir;
    unk9c_1 = 1;
    unk44 = a0;
    unk24->v30();
    unk24->func_0011CA60(unk5c);
    float y = func_001E8833() * D_002754B0;
    float x = func_001E8833() * D_002754B0;
    Vec4_587F0 v(x, y, func_001E8833() * D_002754B0);
    func_001584A0(&v, &v);
    unk48 = 0.05f;
    unk28->v30();
    unk28->func_0011CA60(unk5c + v.ScaledG(unk48));
    unk2c->v30();
    unk2c->func_0011CA60(unk5c - v.ScaledG(unk48));
    unk6c = unk5c.PlusD(v.ScaledG(unk48));
    unk34->v31();
    unk34->v32();
    unk38->v31();
    unk38->v32();
}
#pragma optimize("", on)
void C_00158A60::func_00158A60(int a) {
    S_P *p = (S_P *)func_001E8A44(0x218);
    unk24 = p ? p->func_0016CE80(1) : 0;
    unk24->func_0016CF10(a, &D_0028745C, 0, 0);
    unk24->v31();
    func_001577A0(unk24, -1);
    for (int i = 0; i < 2; i++) {
        p = (S_P *)func_001E8A44(0x218);
        unk28[i] = p ? p->func_0016CE80(1) : 0;
        unk28[i]->func_0016CF10(a, &D_00287448, 0, 0);
        unk28[i]->v31();
        func_001577A0(unk28[i], -1);
    }
    p = (S_P *)func_001E8A44(0x218);
    unk34 = p ? p->func_0016CE80(1) : 0;
    unk34->func_0016CF10(a, &D_00287438, 0, 0);
    unk34->v31();
    func_001577A0(unk34, -1);
    S_Q *q = (S_Q *)func_001E8A44(0x230);
    unk38 = q ? q->func_0016D620(1) : 0;
    unk38->func_0016D6A0(a, &D_00287424, 0, 0);
    unk38->v31();
    func_001577A0(unk38, -1);
    p = (S_P *)func_001E8A44(0x218);
    unk30 = p ? p->func_0016CE80(1) : 0;
    unk30->func_0016CF10(a, &D_0027592C, 0, 0);
    func_001577A0(unk30, 2);
}

void *C_00158BE0::func_00158BE0(int flags) {
    extern int D_002873B4;
    int func_00157660(...);
    void func_001E891B(void *);
    unk0 = (int)&D_002873B4;
    func_00157660();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

void C_00158C10::func_00158C10(int a, int b)
{
    void *mem;
    S_00158C10_Obj *obj;
    func_001586F0(b);
    func_001577A0(unk40, -1);
    func_00158A60(a);
    mem = func_001E8A44(0x20c);
    obj = mem ? ((S_00158C10_Obj *)mem)->func_001CF740(D_002A8490->f4->fB4, D_002B9120->f4C0, 1) : 0;
    unk3c = obj;
    obj->v4(D_002758E4, 1, 1, 0, 0);
    func_001D3F50();
}

void C_001587F0::func_00158CA0(float dt)
{
 Vec4_587F0 dir;
 if(unk9c_1) {
 Vec4_587F0 old=unk5c;
 Vec4_587F0 delta; delta.x=unk4c.x*dt; delta.y=unk4c.y*dt; delta.z=unk4c.z*dt;
 unk5c=unk5c+delta;
 unk24->func_0011CA60(unk5c);
 unk6c=unk6c+delta;
 Vec4_587F0 axis((double)(unk6c.x-unk5c.x),unk6c.y-unk5c.y,unk6c.z-unk5c.z,0);
 func_001584A0(&axis,&axis);
 dir=unk4c;
 func_001584A0(&dir,&dir);
 Vec4_587F0 rotated(0);
 func_00158390(D_002A7B74*dt,dir,axis,&rotated);
 unk28->func_0011CA60(unk5c+rotated*unk48);
 unk2c->func_0011CA60(unk5c-rotated*unk48);
 unk6c=unk5c+rotated*unk48;
 if(unk48<0.75f) { unk48+=D_002A7B70*dt;
 unk48=AsmMinF(0.75f,unk48); }
 unk9c_0=0;
 if(FIELD58(this,S_R*,0x40)) {
 Vec4_587F0 line[2];
 line[0]=old;line[1]=unk5c;
 FIELD58(this,S_R*,0x40)->func_00133ED0();
 FIELD58(this,S_R*,0x40)->func_0014AC30(line,0);
 FIELD58(this,S_R*,0x40)->func_00133F10(0);
 }
 {
 float dist=unk5c.Dist(FIELD58(D_002B9120,S_R*,0x4e4)->func_00016E40());
 if(dist<16.0f) {
 unk9c_0=1;
 dist=50.0f-dist;
 FIELD58(D_002B9120,S_R*,0x4e4)->func_00153D30((int)(dist*6.0f));
 FIELD58(FIELD58(D_002B9120,S_R*,0x4e4),int,0x6d0)+=(int)(dist*6.0f);
 FIELD58(FIELD58(D_002B9120,S_R*,0x4e4),int,0x6d8)++;
 }
 }
 int outside=0;
 if(unk5c.x<200.0f || unk5c.y<50.0f || unk5c.z<D_00287474 || unk5c.x>D_00287470 || unk5c.y>500.0f || unk5c.z>D_0028746C) outside=1;
 if(unk9c_0 || outside || FIELD58(this,float,0x44)<0.0f) {
 unk9c_1=0;
 unk24->v31();unk28->v31();unk2c->v31();
 unk34->func_0011CA60(unk5c);unk34->func_0011CA60(unk5c);unk34->v30();
 unk38->func_0011CA60(unk5c);unk38->func_0011CA60(unk5c);
 Vec4_587F0 &scale=FIELD58(this,Vec4_587F0,0x8c);
 unk38->func_0016D8A0(Vec4_587F0(scale.x*5.0f,scale.y*5.0f,scale.z*5.0f));unk38->v30();
 FIELD58(this,S_R*,0x30)->v31();FIELD58(this,S_R*,0x30)->v32();FIELD58(this,S_R*,0x30)->v4();
 FIELD58(this,S_R*,0x30)->func_0011CA60(unk5c);FIELD58(this,S_R*,0x30)->v6();FIELD58(this,S_R*,0x30)->v30();FIELD58(this,S_R*,0x30)->func_0011CA60(unk5c);
 D_002A8490->f4->func_001CE881(FIELD58(this,void*,0x3c),&unk5c,D_002A7B80,50.0f,300.0f);
 FIELD58(this,S_R*,0x3c)->v5(4);
 }
 FIELD58(this,float,0x44)-=dt;
 }
 func_00157A00(dt);
}

void func_00159480(float *out, const float *in) {
    AsmVec3Normalize(out, in);
}

C_001594F0 *C_001594F0::func_001594F0(void)
{
    unk0 = 0;
    unk2 = 0xff;
    unk3 = 0;
    SetUnitW_001594F0(&unk20);
    SetUnitW_001594F0(&unk30);
    SetUnitW_001594F0(&unk40);
    SetUnitW_001594F0(&unk58);
    SetUnitW_001594F0(&unk68);
    unk14 = 0;
    unk18 = 0;
    unk1c = 0;
    unk4 = 0;
    unk78 = 0;
    return this;
}

C_00159560 *C_00159560::func_00159560(int param_1) {
    extern int D_002874B4;
    void __stdcall func_00157600(int);
    func_00157600(param_1);
    unk0 = (int)&D_002874B4;
    sub40.func_001A46F0();
    unk24 = 0;
    unk28 = 0;
    unk2c = 0;
    unk30 = 0;
    unk34 = 0;
    unk38 = 0;
    unk3c = 0;
    return this;
}

C_001595A0 *C_001595A0::func_001595A0(int n, S_Arg2 *arg2) {
    if (n < 1000) {
        unk24 = 1000;
    } else {
        unk24 = n;
    }
    if (unk24 == 0) {
        return (C_001595A0 *)unk24;
    }
    unk34 = (int *)func_001E8AA5(unk24 * 4);
    for (int i = 0; i < unk24; i++) {
        unk34[i] = 0;
    }
    S_A *m = (S_A *)func_001E8A44(0xa0);
    S_A *a = m ? m->func_00192900(1) : 0;
    unk38 = a;
    func_001577A0(a, 0);
    S_B *mb = (S_B *)func_001E8A44(0x8b4);
    S_B *b = mb ? mb->func_0017D5A0(arg2->p388->f538, 0xff7fffff, arg2->p388->f540, arg2->p388->f53c, 0x7f7fffff, arg2->p388->f544, D_00287520) : 0;
    unk38->func_00192A90(b);
    unk38->func_00192AC0(b);
    S_C *mc = (S_C *)func_001E8A44(0x28);
    S_C *c = mc ? mc->func_00193490() : 0;
    unk3c = c;
    c->unk4 = (int)unk38;
    unk3c->unk8 = b;
    b->v2();
    return this;
}

