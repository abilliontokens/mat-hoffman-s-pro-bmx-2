/* 10 functions from 0x00017CE0 to 0x000186F0, found by Ghidra. */
#include "common.h"
#include <string.h>


int func_00011260(int lo, int hi);

struct C_0004AAD0 {
    void func_0004AAD0();
};

struct C_0001CE80 {
    void func_0001CE80(void *a, void *b, void *c, float d, float e);
};

/* global game state */
struct S_002A8490 {
    char pad0[4];
    C_0001CE80 *f4;
    char pad8[0x230];
    int f238;
    char pad23c[0x68];
    C_0004AAD0 *f2a4;
};
extern S_002A8490 *D_002A8490;
extern int D_002A0718;

struct S_TikiObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int a);
    virtual void v6();
    virtual int v7();
};

struct S_00017CE0_Arg {
    int f0;
    int f4;
};

struct C_001C6F90 {
    void func_001C6F90(S_00017CE0_Arg *a, int b, int c);
};

struct S_00017DA0_Item;
struct S_00017DA0_Vec;

/* AiTikiGod */
struct AiTikiGod {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    char pad4[0x398];
    S_00017DA0_Item *f39c[2];
    char pad3a4[0x10c];
    S_TikiObj *f4b0[8];
    int f4d0;
    char pad4d4[0x1c];
    int f4f0;
    char pad4f4[0x14];
    char f508[4];
    u32 f50c;
    char pad510[0x264];
    int f774;
    void func_00017CE0(S_00017CE0_Arg *a, int b, int c);
    void func_00017E90(S_00017DA0_Vec *a, float *b);
    void func_00017D00();
    void func_00017D20(int param_1);
    void func_00017DA0();
    void func_001C7310(int a0);
    AiTikiGod *func_000185A0(int a0);
};

struct S_00017DA0_Vec {
    float x, y, z, w;
    S_00017DA0_Vec() {}
    S_00017DA0_Vec(float a,float b,float c) : x(a),y(b),z(c),w(1.0f) {}
    S_00017DA0_Vec operator-(const S_00017DA0_Vec &v) const { return S_00017DA0_Vec(x-v.x,y-v.y,z-v.z); }
};

struct S_00017DA0_Dev {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    void func_0011CA60(S_00017DA0_Vec v);
};

struct S_00017DA0_Item {
    char pad0[0x24];
    S_00017DA0_Dev *f24;
    char pad28[0x74];
    u8 f9c;
    void func_001587F0(float t, S_00017DA0_Vec a, S_00017DA0_Vec b);
};

struct S_00017E90_Vec3 {
    float x, y, z;
};

extern float D_002757F4;
extern float *func_00016DD0(float *dst, float *src);

static __forceinline void vec3_set(float *out, float x, float y, float z)
{
    out[3] = 1.0f;
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

static __forceinline void vec3_set(S_00017DA0_Vec *out, float x, float y, float z)
{
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = 1.0f;
}

struct S_00017DA0_Ref {
    void func_00199A70(int a, S_00017DA0_Vec *out);
};

struct C_00016E40 { S_00017DA0_Vec func_00016E40(); };
struct S_TikiControl { char pad0[0x10]; int f10; };

struct S_00017FA0_Ref;
/* owner of the Tiki AI states: vtable-less game object */
struct S_TikiOwner {
    char pad0[0x3c];
    S_TikiControl *f3c;
    char pad40[0x384-0x40];
    S_00017FA0_Ref *f384;
    int f388, f38c;
    char pad390[8];
    C_00016E40 *f398;
    S_00017DA0_Item *f39c[2];
    char pad3a4[0x498-0x3a4];
    S_00017DA0_Ref *f498;
    char pad49c[0x4cc-0x49c];
    float f4cc;
    int f4d0;
    int f4d4;
    int f4d8;
    int f4dc;
    int f4e0;
    char pad4e4[0x4f0 - 0x4e4];
    int f4f0;
    int f4f4;
    char pad4f8[0x730 - 0x4f8];
    int f730;
    int f734, f738;
    int f73c;
    int f740;
    int f744;
    int func_00017AD0(S_00017DA0_Vec *, S_00017DA0_Vec *, S_00017DA0_Vec *, int);
    void func_00017760();
    void func_00017700();
    void func_00017DA0();
    void func_00017E90(S_00017DA0_Vec *, float *);
    void func_001C6DA0(int a, int b);
};

/* TikiEvadeState */
struct TikiEvadeState {
    void *vtbl;
    char pad4[4];
    S_TikiOwner *owner;
    int fc;
    int f10;
    int f14;
    void func_00018340();
};

/* TikiHuntState */
struct TikiHuntState {
    void *vtbl;
    char pad4[4];
    S_TikiOwner *owner;
    int fc;
    int f10;
    int f14;
    int f18;
    void func_000180F0();
    int func_00018140(float dt);
};

/* the object a pose slot holds: its position is at +0x24 */
struct S_TikiPoseObj {
    char pad0[0x24];
    S_00017DA0_Vec pos;
};
struct TikiPoseState {
 void *vtbl;
 int f4;
 S_TikiOwner *owner;
 unsigned fc;
 int func_00018430(float dt);
};
extern int D_002A0700[];
/* same-TU copy of the callee in text_00017600.cpp (the original file holds both stretches) */
extern float D_002755E8, D_00275544;
extern unsigned char D_002A4330;
extern int D_002BA148;
struct S_00017AD0_Node { char pad0[2]; unsigned char f2; char pad3[0x41]; int f44; };
struct S_00017AD0_Iter {
    char pad0[0x40];
    void func_001A46F0(void);
    void func_001A4790(int a, int b, float *center, float *half, int c, int d, int e);
    S_00017AD0_Node *func_001A4840(void);
    void func_001A4A20(void);
};
int func_00134A10(S_00017DA0_Vec *seg, void *obj, S_00017DA0_Vec *out, S_00017DA0_Vec *hit);
__declspec(noinline) int S_TikiOwner::func_00017AD0(S_00017DA0_Vec *a, S_00017DA0_Vec *b, S_00017DA0_Vec *out, int all)
{
    int result = 0;
    S_00017DA0_Vec seg[2], hit;
    float center[4], half[4];
    S_00017AD0_Iter iter;
    S_00017AD0_Node *node;

    seg[0] = *a;
    seg[1] = *b;
    center[0] = (seg[0].x + seg[1].x) * D_002755E8;
    center[2] = (seg[0].z + seg[1].z) * D_002755E8;
    center[1] = 0.0f;
    center[3] = 1.0f;
    half[0] = (seg[0].x - seg[1].x) * D_002755E8;
    half[2] = (seg[0].z - seg[1].z) * D_002755E8;
    half[3] = 1.0f;
    *(int *)&half[1] = 0x7effffff;
    if (half[0] < D_00275544) half[0] = -half[0];
    if (half[2] < D_00275544) half[2] = -half[2];
    iter.func_001A46F0();
    iter.func_001A4790(0, 1, center, half, 0, 0, 0);
    for (node = iter.func_001A4840(); node != 0; node = iter.func_001A4840()) {
        if (node->f2 == D_002A4330) {
            int flags = node->f44;
            char *obj = (char *)node - 0x24;
            if (!(flags & D_002BA148) && flags != 0) {
                obj[0xa7] |= 0x10;
                if (func_00134A10(seg, obj, out, &hit) != 0) {
                    result = 1;
                    seg[1] = *out;
                    if (all == 0) break;
                }
            }
        }
    }
    iter.func_001A4A20();
    return result;
}

/* TikiBlockState */
struct TikiBlockState {
    void *vtbl;
    char pad4[4];
    S_TikiOwner *owner;
    int fc;
    void func_00018390();
    int func_000183E0(float dt);
};

extern float D_00275818;
extern float D_00275804;
extern float D_00275800;
extern float D_002757FC;
S_00017DA0_Vec *func_00011110(S_00017DA0_Vec *out, S_00017DA0_Vec *a, S_00017DA0_Vec *b);
float func_00011170(S_00017DA0_Vec *v);
S_00017DA0_Vec *func_00011140(S_00017DA0_Vec *out, S_00017DA0_Vec *v, float s);
S_00017DA0_Vec *func_000110E0(S_00017DA0_Vec *out, S_00017DA0_Vec *a, S_00017DA0_Vec *b);

struct S_00017FA0_Ref {
    char pad0[0x24];
    int f24;
    void func_0008AB90(int a);
};

struct S_00017FA0_this {
    char pad0[0xc4];
    int fc4;
    char padc8[0x384 - 0xc8];
    S_00017FA0_Ref *f384;
    char pad388[4];
    int f38c;
    char pad390[4];
    int f394;
    char pad398[0x4d4 - 0x398];
    int f4d4;
    char pad4d8[0x4f4 - 0x4d8];
    int f4f4;
    char pad4f8[0x508 - 0x4f8];
    S_00017DA0_Vec f508;
    S_00017DA0_Vec f518;
    char pad528[0x734 - 0x528];
    int f734;
    int f738;
    void func_00017FA0(S_00017DA0_Vec *a, S_00017DA0_Vec *b);
};

void AiTikiGod::func_00017CE0(S_00017CE0_Arg *a, int b, int c)
{
    if (f4f0 == 0) {
        a->f4 = f50c;
        return;
    }
    ((C_001C6F90 *)this)->func_001C6F90(a, b, c);
}

void AiTikiGod::func_00017D00()
{
    D_002A8490->f2a4->func_0004AAD0();
    v4();
}

void AiTikiGod::func_00017D20(int param_1)
{
    if (func_00011260(0, 100) < param_1) {
        int i = func_00011260(0, 1);
        if (f4b0[i]->v7() == 0) {
            D_002A8490->f4->func_0001CE80(f4b0[i], f508, &D_002A0718, 10.0f, 750.0f);
            f4b0[i]->v5(4);
        }
    }
}

void AiTikiGod::func_00017DA0()
{
    S_00017DA0_Item **p;
    S_00017DA0_Vec out;
    int found = 0;
    int i;

    for (i = 0, p = (S_00017DA0_Item **)((char *)this + 0x39c); i < 2; i++, p++) {
        if (!((*p)->f9c & 2)) {
            found = i;
            break;
        }
    }
    out.z = 0;
    out.y = 0;
    out.x = 0;
    out.w = 1.0f;
    (*(S_00017DA0_Ref **)((char *)this + 0x498))->func_00199A70(0, &out);
    *(int *)((char *)this + 0x4d0) = found;
    (*(S_00017DA0_Item **)((char *)this + 0x39c + found * 4))->f24->func_0011CA60(out);
    (*(S_00017DA0_Item **)((char *)this + 0x39c + *(int *)((char *)this + 0x4d0) * 4))->f24->v30();
    (*(S_00017DA0_Item **)((char *)this + 0x39c + *(int *)((char *)this + 0x4d0) * 4))->f24->func_0011CA60(out);
}

void AiTikiGod::func_00017E90(S_00017DA0_Vec *a, float *b)
{
    float *p = func_00016DD0(b, b);
    S_00017DA0_Vec v;

    vec3_set(&v, p[0] * 180.0f, p[1] * 180.0f, p[2] * 180.0f);
    f39c[f4d0]->func_001587F0((float)(u32)(D_002A8490->f238 + 10000), *a, v);
    if (func_00011260(0, 100) > 50) {
        D_002A8490->f4->func_0001CE80(f4b0[2], f508, &D_002A0718, 10.0f, 300.0f);
        f4b0[2]->v5(4);
    }
    f774++;
}

void S_00017FA0_this::func_00017FA0(S_00017DA0_Vec *a, S_00017DA0_Vec *b)
{
    S_00017DA0_Vec u;
    S_00017DA0_Vec d;
    float len;

    if (f4f4 != 1 && f384->f24 == f38c && fc4 != f734 && fc4 != f738) {
        int chance = f4d4 < 500 ? 40 : 25;
        if (func_00011260(1, 100) <= chance) {
            func_00011110(&u, &f508, a);
            len = func_00011170(&u);
            if (!(len < D_00275804)) {
                S_00017DA0_Vec *n = (S_00017DA0_Vec *)func_00016DD0((float *)b, (float *)b);
                func_000110E0(&u, a, func_00011140(&d, n, len));
                if (func_00011170(func_00011110(&d, &u, &f508)) <= D_00275800) {
                    u.y -= D_002757FC;
                    f518 = u;
                    f384->func_0008AB90(f394);
                }
            }
        }
    }
}

void TikiHuntState::func_000180F0()
{
    fc = 0;
    f10 = 0;
    f18 = D_002A8490->f238 + 0x5dc;
    if (owner->f4f0 == 1) {
        owner->func_001C6DA0(owner->f730, 1);
    } else {
        owner->func_001C6DA0(owner->f744, 1);
    }
}

int TikiHuntState::func_00018140(float dt)
{
    if(fc==1) {
        if((unsigned)D_002A8490->f238>(unsigned)f18) {
            if(owner->f3c->f10==1) {
                owner->func_00017700();
                return 1;
            }
        } else if(f10==0) {
            S_00017DA0_Vec pos;
            pos.z=0.0f;pos.y=0.0f;pos.x=0.0f;pos.w=1.0f;
            owner->f498->func_00199A70(0,&pos);
            if((unsigned)D_002A8490->f238>(unsigned)f14) {
                S_00017DA0_Vec dir=owner->f398->func_00016E40()-pos;
                owner->func_00017E90(&pos,&dir.x);
                f10=1;
            } else {
                owner->f39c[owner->f4d0]->f24->func_0011CA60(pos);
            }
        }
    }
    if(owner->f4f0==1) {
        if(fc!=1 && (unsigned)D_002A8490->f238>=(unsigned)f18) {
            owner->f3c->f10=1;
            owner->func_001C6DA0(owner->f738,1);
            fc=1;
            f14=D_002A8490->f238+700;
            f18=f14+50;
            owner->func_00017DA0();
        }
    } else if(owner->f4cc<=D_00275818) {
        if(owner->f4d4<500 && owner->f4dc!=-1) {
            owner->func_00017700();
            return 1;
        }
        if(fc==0) {
            owner->f3c->f10=1;
            owner->func_001C6DA0(owner->f734,1);
            fc=1;
            f14=D_002A8490->f238+700;
            f18=f14+100;
            owner->func_00017DA0();
        }
    }
    return 1;
}

void TikiEvadeState::func_00018340()
{
    owner->func_00017760();
    owner->func_001C6DA0(owner->f740, 1);
    f14 = 0;
    fc = D_002A8490->f238 + 2000;
    owner->f4f4 = 1;
}

void TikiBlockState::func_00018390()
{
 if(owner->f4d4>500) fc=D_002A8490->f238+2000;
 else fc=D_002A8490->f238+3500;
 owner->func_001C6DA0(owner->f73c,1);
}

int TikiBlockState::func_000183E0(float dt)
{
 S_TikiOwner *p = owner;
 for (int i=0;i<11;++i) {
  if (*(int *)((char *)p->f398 + 0x194 + i*0x60)==1) goto found;
 }
 goto change;
found:
 if ((unsigned)D_002A8490->f238 <= (unsigned)fc) return 1;
change:
 S_00017FA0_this *obj=(S_00017FA0_this *)p;
 obj->f384->func_0008AB90(obj->f38c);
 return 1;
}

int TikiPoseState::func_00018430(float dt)
{
 if(owner->f3c->f10==1) owner->func_001C6DA0(owner->f730,1);
 int i;
 int *p;
 for(i=0,p=(int *)((char *)owner+0x3b4);i<6;i++,p+=10) {
  if(p[-1]==1 && p[0]==0) goto found;
 }
 goto done;
 found: {
  *(int *)((char *)owner+0x3b4+i*0x28)=1;
  S_00017DA0_Vec out;
  out.z=0;out.y=0;out.x=0;out.w=1.0f;
  S_TikiPoseObj *obj=*(S_TikiPoseObj **)((char *)owner+0x3a4+i*0x28);
  S_00017DA0_Vec a=obj->pos;
  S_00017DA0_Vec b=obj->pos;
  b.y=0;
  if(owner->func_00017AD0(&a,&b,&out,1)==1)
   *(float *)((char *)owner+0x3ac+i*0x28)=out.y;
  else *(float *)((char *)owner+0x3ac+i*0x28)=0;
 }
 done:
 if((unsigned)D_002A8490->f238>fc) {
  S_TikiOwner *o=owner;
  if((o->f4e0=o->f4e0+1)>=4) o->f4e0=0;
  switch(D_002A0700[o->f4e0]) {
  case 1: o->f384->func_0008AB90(o->f388);break;
  default: o->f384->func_0008AB90(o->f38c);break;
  }
 }
 return 1;
}
extern int D_00275854;
AiTikiGod *AiTikiGod::func_000185A0(int a0)
{
    int i;
    int *p;
    func_001C7310(a0);
    *(void **)this = &D_00275854;
    p = (int *)((char *)this + 0x3c0);
    for (i = 0; i < 6; i++, p += 10) { p[1] = 0; p[0] = 0; p[-1] = 0; p[2] = 0x3f800000; }
    p = (int *)((char *)this + 0x4f8);
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p = (int *)((char *)this + 0x508);
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p = (int *)((char *)this + 0x518);
    p[3] = 0x3f800000;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    *(int *)((char *)this + 0x384) = 0;
    *(int *)((char *)this + 0x388) = 0;
    *(int *)((char *)this + 0x38c) = 0;
    *(int *)((char *)this + 0x390) = 0;
    *(int *)((char *)this + 0x394) = 0;
    *(int *)((char *)this + 0x398) = 0;
    *(int *)((char *)this + 0x49c) = 0;
    *(int *)((char *)this + 0x494) = 0;
    *(int *)((char *)this + 0x4a8) = 0;
    *(int *)((char *)this + 0x4b0) = 0;
    *(int *)((char *)this + 0x4ac) = 0;
    *(int *)((char *)this + 0x4b4) = 0;
    *(int *)((char *)this + 0x4b8) = 0;
    *(int *)((char *)this + 0x4bc) = 0;
    *(int *)((char *)this + 0x4c0) = 0;
    *(int *)((char *)this + 0x498) = 0;
    *(int *)((char *)this + 0x4a0) = 0;
    *(int *)((char *)this + 0x4e4) = 0;
    *(int *)((char *)this + 0x4a4) = 0;
    p = (int *)((char *)this + 0x3a8);
    for (i = 0; i < 6; i++, p += 10) { p[-1] = 0; p[0] = 0; }
    for (i = 0; i < 2; i++) f39c[i] = 0;
    *(int *)((char *)this + 0x4d8) = 0;
    *(int *)((char *)this + 0x4d0) = 0;
    *(int *)((char *)this + 0x76c) = 0;
    *(int *)((char *)this + 0x770) = 0;
    *(int *)((char *)this + 0x774) = 0;
    *(int *)((char *)this + 0x778) = 0;
    return this;
}

