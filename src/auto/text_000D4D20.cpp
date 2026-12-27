/* 6 functions from 0x000D4D20 to 0x000D5C70, found by Ghidra. */
#include "common.h"
extern int D_0027F20C;
extern float D_00275AEC;
struct ClampRect_D5270 {
    char pad0[0x10];
    float f10, f14;
    void Clamp() {
        if (D_00275AEC > f10) f10 = 10.0f;
        if (D_00275AEC < f14 || f14 > f10) f14 = 10.0f;
    }
};
struct Font_D5270 { ClampRect_D5270 *func_0018C070(); };

struct DelObjA_000D4DD0 {
    ClampRect_D5270 *func_001D5AA0();
    virtual void Destroy(int a0);
    char pad4[0x34];
    unsigned int f38;
    char pad3c[0x1c];
    unsigned char b58;
    DelObjA_000D4DD0 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
    void func_001D5AD0();
    void SetArgbRaw(unsigned int c) {
        f38 = (f38 & c) | (c & 0xffffff);
        b58 |= 2;
    }
};
struct DelObjB_000D4DD0 {
    ClampRect_D5270 *func_001D5AA0();
    virtual void Destroy(int a0);
    char pad4[0x34];
    unsigned int f38;
    char pad3c[0x1c];
    unsigned char b58;
    DelObjB_000D4DD0 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
    void func_001D5AD0();
};
struct DelObjC_000D4DD0 {
    ClampRect_D5270 *func_001D5AA0();
    virtual void Destroy(int a0);
    char pad4[0x24];
    int x;
    char pad2c[0xc];
    unsigned int f38;
    float m3c;
    float m40;
    float m44;
    float m48;
    char pad4c[0xc];
    unsigned char b58;
    DelObjC_000D4DD0 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
    void func_001D5AD0();
          void SetIdentity() {
          m40 = 0;
          m44 = 0;
          unsigned char f = b58 | 4;
          m3c = 1.0f;
          m48 = 1.0f;
          b58 = f;
      }
    void SetX(int nx) {
        if (x != nx) {
            x = nx;
            b58 |= 1;
        }
    }
          void SetArgbRaw(unsigned int c) {
          unsigned int nf = (f38 & c) | (c & 0xffffff);
          unsigned char f = b58 | 2;
          f38 = nf;
          b58 = f;
      }
  };
  
  struct HOFSprite {
    char pad0[0x28]; unsigned int f28; char pad2c[12];
    unsigned int f38; float f3c, f40, f44, f48; char pad4c[12]; unsigned char b58;
    HOFSprite *func_001D5760();
    void func_001D5810(char *, float, float, int);
};

struct S_000D5860_Draw {
    void func_001D5AD0();
};

struct S_000D5400_Text {
    void func_0005E840(int a0);
};

struct S_002B91AC {
    char pad0[0x24];
    S_000D5860_Draw *unk24;
    S_000D5860_Draw *unk28;
    S_000D5860_Draw *unk2C;
    S_000D5860_Draw *unk30;
    S_000D5400_Text *unk34;
    char pad38[0x3C - 0x38];
    S_000D5400_Text *unk3C;
    char pad40[0x54 - 0x40];
    S_000D5860_Draw *unk54;
    char pad58[0x6C - 0x58];
    S_000D5860_Draw *unk6C;
    void func_000BF860(int a, int b, int c, int d);
};

extern S_002B91AC *D_002B91AC;

struct S_000D5B90_Widget {
    S_000D5B90_Widget *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B2270(unsigned int c);
    void func_001B1980();
    void func_001B17D0(char *s);
    void func_001B1A30(float a, float b, float c);
    void func_001B19A0(int a);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, int a7, int a8, float a9, int a10, float a11, int a12, int a13);
};

struct S_000D5B90_Res {
    void func_00103350();
    void func_00103260(int a);
};

struct S_D54C0_Sound { void func_000B9A80(int, int); };
struct S_D54C0_Check { int func_000301D0(); };
struct S_D54C0_Link { char pad[0x74]; S_D54C0_Check *f74; };
struct S_000D5B90_Owner {
    char pad0[0x24]; S_D54C0_Sound *f24;
    char pad28[0x134-0x28]; int f134, f138;
    char pad13c[0x25c-0x13c]; S_D54C0_Link *f25c;
    S_000D5B90_Res *func_000BA9B0(int a);
};

struct S_59A0_W {
    void func_001B1980();
    void func_001B17D0(char *s);
    void func_001B1A30(float a, float b, float c);
    void func_001B19A0(int a);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, int a7, int a8, float a9, int a10, float a11, int a12, int a13);
};
struct S_59A0_Q { void func_0005BED0(int a, int b, float *f, char *s); };
struct S_59A0_A { char pad[0x2c0]; S_59A0_Q *q; };
struct S_59A0_X { char pad[0xf68]; int v; };
struct S_59A0_Y { char pad[4]; S_59A0_X *x; };
struct S_59A0_Res {
    void func_0018C780(int n, void *names, int a);
    int *func_0018C160(char *name);
};
struct S_D54C0_Input { int func_00136170(int, int, int); };
struct S_59A0_B { char pad0[8]; S_D54C0_Input *f8; char pad[0x2e0-12]; S_59A0_A *a; char pad2[4]; S_59A0_Y *b; S_59A0_Res *res; };
extern S_59A0_B *D_002A8490;
extern float D_0027F2BC, D_00279F74, D_0027F2B8, D_0027F2B4;
extern float D_0027DE74, D_00278C48;
extern char D_0027F2C0[];
extern int D_0028F5DC;
extern char D_0027958C[], D_00278690[], D_002786A0[], D_00278678[];
extern char D_0027F29C[], D_00279B00[], D_00279AF0[], D_00279AE0[], D_00279AD0[];
extern char D_0027F2AC[], D_0027CEF0[];
extern "C" int func_001ADCC0(char *buf, int n, char *fmt, ...);
void *func_001E8A44(unsigned int size);

struct BmxUIPageHOF {
    void *vtbl;
    char pad4[0x124 - 4];
    S_000D5B90_Owner *f124;
    char pad128[0x148 - 0x128];
    int unk148[8];
    char pad168[0x280 - 0x168];
    u32 unk280;
    u32 unk284;
    u32 unk288;
    u32 unk28C;
    u32 unk290;
    u32 unk294;
    u32 unk298;
    u32 unk29C;
    u32 unk2A0;
    u32 unk2A4;
    u32 unk2A8;
    u32 unk2AC;
    u32 unk2B0;
    u32 unk2B4;
    s32 unk2B8;
    u32 unk2BC;
    u32 unk2C0;
    S_000D5B90_Widget *arr2C4[5];
    S_000D5B90_Widget *arr2D8[5];
    DelObjA_000D4DD0 *arr2EC[2];
    DelObjB_000D4DD0 *arr2F4[2];
    DelObjC_000D4DD0 *arr2FC[2];
    S_000D5B90_Widget *arr304[5];
    void func_001BE360(int a0);
    void func_001BE3F0();
    BmxUIPageHOF *func_000D4D20(int a0);
    BmxUIPageHOF *func_000D4E50(int a, int b, int c);
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(S_000D5B90_Widget *w, int a);
    void func_000D4DD0();
    void func_000D5860();
    void func_000D5B90();
    void func_000D59A0();
    void func_000D5270();
    void func_000D5400();
    int func_000D54C0(int a, int b);
    void func_000D5700(float dt);
    void func_000D5710(float dt);
    void func_001BED00(float dt);
    void func_001578D0();
};
/* the page's vtable, seen from func_000D5700 (slot 28 handles a key) */
struct BmxUIPageHOF_Vtbl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int v28(int a, int key);
};

BmxUIPageHOF *BmxUIPageHOF::func_000D4D20(int a0)
{
    func_001BE360(a0);
    vtbl = &D_0027F20C;
    void **p = (void **)arr2D8;
    for (int i = 0; i < 5; i++) {
        p[-5] = 0;
        *p = 0;
        p[11] = 0;
        p++;
    }
    for (int j = 0; j < 2; j++) {
        arr2EC[j] = 0;
    }
    unk280 = 0;
    unk290 = 0;
    unk284 = 0;
    unk288 = 0;
    unk28C = 0;
    unk2A0 = 0;
    unk2A4 = 0;
    unk2AC = 0;
    unk2A8 = 0;
    unk29C = 1;
    for (int k = 0; k < 2; k++) {
        arr2FC[k] = 0;
    }
    unk2B0 = 0;
    unk2B4 = 0;
    unk2B8 = 0;
    unk2BC = 0;
    unk2C0 = 0;
    return this;
}

void BmxUIPageHOF::func_000D4DD0()
{
    vtbl = &D_0027F20C;
    for (int i = 0; i < 2; i++) {
        if (arr2EC[i] != 0) {
            arr2EC[i]->Destroy(1);
            arr2EC[i] = 0;
        }
        if (arr2F4[i] != 0) {
            arr2F4[i]->Destroy(1);
            arr2F4[i] = 0;
        }
    }
    for (int i = 0; i < 2; i++) {
        if (arr2FC[i] != 0) {
            arr2FC[i]->Destroy(1);
            arr2FC[i] = 0;
        }
    }
    func_001BE3F0();
}

BmxUIPageHOF *BmxUIPageHOF::func_000D4E50(int a,int b,int c) {
char buf[8];
func_001BE4F0(a,b,c);
char *name=D_0027958C;
D_002A8490->res->func_0018C780(1,&name,0);
D_002A8490->res->func_0018C160(D_00278690);
D_002A8490->res->func_0018C160(D_002786A0);
D_002A8490->res->func_0018C160(D_00278678);
D_002A8490->res->func_0018C160(D_0027958C);
int i=0;
int index=i;
S_000D5B90_Widget **p=arr2D8;
do {
S_000D5B90_Widget *w=(S_000D5B90_Widget*)func_001E8A44(0x184);
w=w?w->func_001B12C0(1):0;
p[-5]=w;
p[-5]->func_001B13A0(D_002786A0,D_002786A0,0,30);
float y=index*D_0027F2BC;
p[-5]->func_001B1A30(191.0f,y+152.0f,0);
p[-5]->func_001B2270(0xffcccccc);
func_001577A0(p[-5],-1);
w=(S_000D5B90_Widget*)func_001E8A44(0x184);
w=w?w->func_001B12C0(1):0;
p[0]=w;
p[0]->func_001B13A0(D_002786A0,D_002786A0,0,50);
p[0]->func_001B1A30(380.0f,y+154.0f,0);
p[0]->func_001B2270(0xffcccccc);
func_001577A0(p[0],-1);
w=(S_000D5B90_Widget*)func_001E8A44(0x184);
w=w?w->func_001B12C0(1):0;
p[11]=w;
p[11]->func_001B13A0(D_002786A0,D_002786A0,0,5);
p[11]->func_001B1A30(175.0f,y+163.0f,0);
p[11]->func_001B2270(0xffcccccc);
func_001ADCC0(buf,5,D_0027F2AC,++i,D_0027CEF0);
p[11]->func_001B17D0(buf);
func_001577A0(p[11],-1);
index=i;
++p;
} while(i<5);
for(int i=0;i<2;i++) {
 DelObjC_000D4DD0 *s=(DelObjC_000D4DD0*)func_001E8A44(100);
 s=s?s->func_001D5760():0;
 arr2FC[i]=s;
 if(i%2==0) s->func_001D5810(D_0027F29C,100,145,0);
 else {
 s->func_001D5810(D_0027F29C,321,145,0);
 s=arr2FC[i]; s->m40=0; s->m44=0; s->m3c=1; s->m48=1; s->b58|=4;
 }
 s=arr2FC[i];
 if(s->x!=0x435d0000) {s->x=0x435d0000;s->b58|=1;}
 s=arr2FC[i]; s->f38=(s->f38&0xffbfa35a)|0xbfa35a;s->b58|=2;
}
DelObjC_000D4DD0 *s=(DelObjC_000D4DD0*)func_001E8A44(100);
s=s?s->func_001D5760():0;
arr2EC[0]=(DelObjA_000D4DD0*)s;
s->func_001D5810(D_00279B00,211,114,0);
s=(DelObjC_000D4DD0*)arr2EC[0];s->f38=(s->f38&0xffbfa35a)|0xbfa35a;s->b58|=2;
s=(DelObjC_000D4DD0*)func_001E8A44(100);
s=s?s->func_001D5760():0;
arr2F4[0]=(DelObjB_000D4DD0*)s;
s->func_001D5810(D_00279AF0,211,114,0);
s=(DelObjC_000D4DD0*)func_001E8A44(100);
s=s?s->func_001D5760():0;
arr2EC[1]=(DelObjA_000D4DD0*)s;
s->func_001D5810(D_00279AE0,414,114,0);
s=(DelObjC_000D4DD0*)arr2EC[1];s->f38=(s->f38&0xffbfa35a)|0xbfa35a;s->b58|=2;
s=(DelObjC_000D4DD0*)func_001E8A44(100);
s=s?s->func_001D5760():0;
arr2F4[1]=(DelObjB_000D4DD0*)s;
s->func_001D5810(D_00279AD0,414,114,0);
return this;
}

void BmxUIPageHOF::func_000D5270()
{
    char *names[3];
    int i;
    int *r;
    S_59A0_Res *lookup;
    names[0] = D_00278690;
    names[1] = D_002786A0;
    names[2] = D_00278678;
    for (i = 0; i < 3; i++) {
        lookup = D_002A8490->res;
        r = lookup->func_0018C160(names[i]);
        if (r && *r) ((Font_D5270 *)*r)->func_0018C070()->Clamp();
    }
    for (int j = 0; j < 2; j++) {
        if (arr2EC[j]) arr2EC[j]->func_001D5AA0()->Clamp();
        if (arr2F4[j]) arr2F4[j]->func_001D5AA0()->Clamp();
    }
    for (int k = 0; k < 2; k++) {
        if (arr2FC[k]) arr2FC[k]->func_001D5AA0()->Clamp();
    }
    func_001578D0();
}

void BmxUIPageHOF::func_000D5400()
{
    unk29C = 1;
    unk280 = 0;
    unk284 = 0;
    unk298 = 0;
    unk294 = 0;
    unk2A4 = 0;
    unk2AC = 0;
    unk2A8 = 0;
    unk2B0 = 0;
    unk2B4 = 0;
    unk2B8 = 0;
    unk2BC = 0;
    unk2C0 = 0;
    D_002B91AC->unk34->func_0005E840(*(int *)((char *)D_002A8490->b->x + 0x928));
    D_002B91AC->func_000BF860(1, 0x17b, 0x184, 0);
    D_002B91AC->unk3C->func_0005E840(*(int *)((char *)D_002A8490->b->x + 0x838));
}

#pragma optimize("t", on)
int BmxUIPageHOF::func_000D54C0(int a, int b)
{
    S_D54C0_Sound *sound = f124->f24;
    if (f124->f25c->f74->func_000301D0()) return 0;
    if (f124->f138 == 4 || f124->f138 == 3) return 0;
    if (!unk2A4) return 0;
    if ((unk280 || unk298 || unk294) && !unk284) return 0;
    if (b == D_002A8490->f8->func_00136170(0, 2, 0)) {
        if (!unk298) { sound->func_000B9A80(2, 1); unk2A0 = 1; }
        if (!unk284) { unk298=1; unk290=0; unk288=b; unk28C=a; return 0; }
        f124->f138=7; f124->f134=0x20; unk298=0; unk284=0; return 1;
    }
    if (b == D_002A8490->f8->func_00136170(1, 2, 0)) {
        if (!unk294) { unk2A0 = 1; sound->func_000B9A80(2, 1); }
        if (!unk284) { unk294=1; unk290=0; unk288=b; unk28C=a; return 0; }
        f124->f138=7; f124->f134=0x10; unk294=0; unk284=0; return 1;
    }
    if (b == D_002A8490->f8->func_00136170(5, 2, 0) || b == D_002A8490->f8->func_00136170(0x18, 2, 0)) {
        if (!unk280) { sound->func_000B9A80(1, 1); unk2A0=1; }
        unk280=1; unk290=0; unk288=b; unk28C=a;
        if (unk284) { f124->f138=7; f124->f134=0x17; unk280=0; unk284=0; return 1; }
        return 0;
    }
    return 1;
}

void BmxUIPageHOF::func_000D5710(float dt)
{
    if (unk298 || unk294) {
        for (int i = 0; i < 8; i++) unk148[i] = 0;
    }
    if (unk280 || unk298 || unk294) {
        *(float *)&unk290 += dt;
        if (*(float *)&unk290 >= D_0027DE74) {
            unk290 = 0;
            unk284 = 1;
            ((BmxUIPageHOF_Vtbl *)this)->v28(unk28C, unk288);
            unk280 = 0;
            unk298 = 0;
            unk294 = 0;
        }
    }
    int alpha = *((unsigned char *)arr2FC[0] + 0x3b);
    if ((int)unk2B0 != alpha) {
        if (*(float *)&unk2BC >= *(float *)&unk2C0) {
            unk2B8 = unk2B0;
        } else {
            float range = (float)(int)(unk2B0 - unk2B4);
            unk2B8 = unk2B4 + (int)(range * (*(float *)&unk2BC / *(float *)&unk2C0));
            *(float *)&unk2BC += dt;
        }
    }
    if (unk2AC && !unk2A4) {
        *(float *)&unk2A8 += dt;
        if (*(float *)&unk2A8 >= D_00278C48) {
            unk2A4 = 1;
            unk2AC = 0;
        }
    }
    func_001BED00(dt);
}

#pragma optimize("", on)
void BmxUIPageHOF::func_000D5860()
{
    DelObjC_000D4DD0 **ptr;
    DelObjB_000D4DD0 *e;
    DelObjC_000D4DD0 *c;
    DelObjA_000D4DD0 *p;
    int count;
    S_002B91AC *s;

    if (unk280) {
        D_002B91AC->unk6C->func_001D5AD0();
    } else {
        D_002B91AC->unk54->func_001D5AD0();
    }
    if (unk298) {
        e = arr2F4[0];
        e->f38 = ((short)unk2B8 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        p = (DelObjA_000D4DD0 *)arr2F4[0];
    } else {
        e = arr2F4[0];
        e->f38 = ((short)unk2B8 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        p = arr2EC[0];
    }
    p->func_001D5AD0();
    if (unk294) {
        e = arr2F4[1];
        e->f38 = ((short)unk2B8 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        p = (DelObjA_000D4DD0 *)arr2F4[1];
    } else {
        e = arr2F4[1];
        e->f38 = ((short)unk2B8 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        p = arr2EC[1];
    }
    p->func_001D5AD0();
    ptr = arr2FC;
    count = 2;
    do {
        c = *ptr;
        c->f38 = ((short)unk2B8 << 24) | (c->f38 & 0xffffff);
        c->b58 |= 2;
        (*ptr)->func_001D5AD0();
        ptr++;
        count--;
    } while (count != 0);
    s = D_002B91AC;
    s->unk24->func_001D5AD0();
    s->unk28->func_001D5AD0();
    s->unk2C->func_001D5AD0();
    s->unk30->func_001D5AD0();
}

void BmxUIPageHOF::func_000D59A0()
{
    S_000D5B90_Owner *owner = f124;
    float f;
    int i;
    char s[0x14];
    char name[0x104];
    char buf[0x108];
    for (i = 0; i < 5; i++) {
        volatile float y;
        arr2C4[i]->func_001B1980();
        arr2D8[i]->func_001B1980();
        arr304[i]->func_001B1980();
        D_002A8490->a->q->func_0005BED0(0, i, &f, s);
        int k = 0;
        char c;
        do { c = s[k]; name[k] = c; k++; } while (c);
        func_001ADCC0(buf, 0x104, D_0027F2C0, (double)f, D_002A8490->b->x->v);
        arr2C4[i]->func_001B17D0(name);
        y = i * D_0027F2BC;
        arr2C4[i]->func_001B1A30(191.0f, y + D_00279F74, 0);
        arr2C4[i]->func_001B19A0(D_0028F5DC);
        arr2C4[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        arr2D8[i]->func_001B17D0(buf);
        arr2D8[i]->func_001B1A30(380.0f, y + D_0027F2B8, 0);
        arr2D8[i]->func_001B19A0(D_0028F5DC);
        arr2D8[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        arr304[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x18)->func_00103260(0);
}

void BmxUIPageHOF::func_000D5B90()
{
    S_000D5B90_Owner *owner = f124;
    int i;
    for (i = 0; i < 5; i++) {
        arr2C4[i]->func_001B1980();
        arr2D8[i]->func_001B1980();
        arr304[i]->func_001B1980();
        arr2C4[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
        arr2D8[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
        arr304[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x18)->func_00103350();
}

