/* 5 functions from 0x00060370 to 0x00061300, found by Ghidra. */
#include "common.h"

extern float D_00275AEC;
extern "C" void *func_001E8A44(unsigned int);
extern "C" int func_001ADCC0(char *, int, const char *, ...);
extern char D_002786A0[], D_00278690[], D_002786B0[];
extern char D_002A60B0[], D_002A5FA8[], D_002A5870[], D_00275678[];
extern float D_002755E8, D_002757F0, D_002786B8;
extern int D_0028F5E0;
struct Path17_605 { char c[17]; };
extern Path17_605 D_00278664;
struct Resource_605 { int *func_0018C160(char *); };
struct Strings_605 { int f0; int *f4; };
struct App_605 { char pad0[0x2e8]; Strings_605 *f2e8; Resource_605 *f2ec; };
extern App_605 *D_002A8490;
struct Text_605 {
    int f0, x, y;
    char padC[0x28];
    int f34;
    char pad38[0x10];
    unsigned int color;
    char pad4C[2];
    unsigned char flags;
    Text_605 *func_001D5E90();
    void func_001D6190(int font, int text, char *name);
    void SetPosition(int a, int b) { if (x != a || y != b) { x = a; y = b; flags |= 6; } }
    void SetColor(unsigned int c) { if (color != c) { flags |= 8; color = (color & (c | 0xff000000)) | (c & 0xffffff); } }
    void SetScale(int s) { if (f34 != s) { f34 = s; flags |= 6; } }
};


struct S_00060D80_Obj {
    char pad0[0x10];
    float f10;
    float f14;
};

struct C_001D5AA0 {
    char pad0[0x28];
    int width;
    float height;
    char pad30[0xc];
    float u0, v0, u1, v1;
    char pad4c[0xc];
    unsigned char flags;
    S_00060D80_Obj *func_001D5AA0(void);
    C_001D5AA0 *func_001D5760();
    void func_001D5810(char *, float, float, int);
    void SetWidth(int w) { if (width != w) { width = w; flags |= 1; } }
    void SetUV(float a, float b, float c, float d) { u0=a;v0=b;u1=c;v1=d;flags|=4; }
};

struct Mid_605 {
    S_00060D80_Obj *func_0018C070();
};

struct C_001D5AD0 {
    S_00060D80_Obj *func_001D5AA0(void);
    void func_001D5AD0(void);
};

struct Sprite_605 {
    char pad0[0x38];
    unsigned int f38;
    char pad3C[0x1C];
    unsigned char b58;
    void func_001D5AD0();
};

extern int D_002B9018;
extern int D_002B9014;
int func_001361E0(int a, int b, int *c, unsigned int d);
struct C_00031610 { void func_00031610(int a, int b); };
struct Item_60D {
 Item_60D *func_001B12C0(int);
 void func_001B1580(char *, char *, int, int);
 void func_001B13A0(char *, char *, int, int);
 void func_001B17D0(int);
 void func_001B19A0(int);
 void func_001B1980();
 void func_001B2270(unsigned int);
 void func_001B19C0(int,int,int);
 void func_001B1A30(float,float,float);
 void func_001B1860(float,float,int,float,float,float,float,int,float,float,float,float,float);
};
extern float D_00275600;

struct BmxSinglePlayerInGameMenu {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    char pad4[0x90];
    C_001D5AD0 *unk94;
    C_001D5AD0 *unk98;
    char pad9C[0x10];
    C_001D5AD0 *unkAC[5];
    C_001D5AD0 *unkC0[5];
    C_001D5AD0 *unkD4;
    C_001D5AD0 *unkD8;
    C_001D5AD0 *unkDC;
    C_001D5AD0 *unkE0;
    Text_605 *unkE4;
    Text_605 *unkE8;
    char padEC[4];
    int unkF0;
    int unkF4;
    int unkF8;
    char padFC[0x4];
    int unk100;
    C_00031610 *unk104;
    char pad108[0x4];
    C_001D5AD0 *unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    char pad124[0x4];
    int unk128;
    int unk12C;
    char pad130[4];
    Item_60D *items[5];
    int positions[5];
    void func_00060DE0();
    void func_00060ED0();
    C_001D5AA0 *unk15c[10];
    void func_00060D80(void);
    void func_00060BC0();
    void func_0005F960();
    void func_000605B0();
    void func_001577A0(void *, int);
    int func_00061030(void);
    int func_00157BF0(int *a, int b);
    int func_000610D0(int *a, int b);
    int func_00060370(int *a, int b);
    int func_00060FD0();
    __forceinline void CloseMenu()
    {
        unk104->func_00031610(4, 1);
        unkF8 = 1;
        unkF0 = 0;
    }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int BmxSinglePlayerInGameMenu::func_00060370(int *a, int b) {
 if(unk128) { D_002B9014=a[2]; unk128=0; }
 if(unkF4 || unkF8) return 1;
 if(unk11C!=-1 && a[2]!=unk11C) return func_00157BF0(a,b);
 unk12C=0;
 if(func_001361E0(2,2,a,0x80000000)) {
 if(unk120) return 0;
 unk104->func_00031610(2,1); unk114=unk100;
 if(--unk100<0) unk100=3;
 unk110=1;
 } else if(func_001361E0(3,2,a,0x80000000)) {
 if(unk120) return 0;
 unk104->func_00031610(2,1); unk114=unk100;
 if(++unk100>3) unk100=0;
 unk110=1;
 } else if(func_001361E0(4,2,a,0x80000000) || func_001361E0(23,2,a,0x80000000)) {
 unk104->func_00031610(4,1); unkF0=0; unkF4=1; return 0;
 } else if(func_001361E0(5,2,a,0x80000000) || func_001361E0(24,2,a,0x80000000)) {
 if(unk120) { unk104->func_00031610(4,1); unkF8=1; _ReadWriteBarrier(); unkF0=0; }
 unk104->func_00031610(4,1); unkF8=1; _ReadWriteBarrier(); unkF0=0; return 0;
 }
 return func_00157BF0(a,b);
}

void BmxSinglePlayerInGameMenu::func_000605B0()
{
    D_002A8490->f2ec->func_0018C160(D_002786A0);
    int *r = D_002A8490->f2ec->func_0018C160(D_00278690);
    int font = r ? *r : 0;
    *(Path17_605 *)D_002A60B0 = D_00278664;
    for (int i = 0; i < 10; ++i) {
        C_001D5AA0 *p = (C_001D5AA0 *)func_001E8A44(0x64);
        unk15c[i] = p ? p->func_001D5760() : 0;
        if (i % 2 == 0) {
            unk15c[i]->func_001D5810(D_002786B0, 100.0f, i * D_002755E8 * D_002757F0 + D_002786B8, 0);
        } else {
            unk15c[i]->func_001D5810(D_002786B0, 321.0f, (i-1) * D_002755E8 * D_002757F0 + D_002786B8, 0);
            unk15c[i]->SetUV(1.0f, 0.0f, 0.0f, 1.0f);
        }
        unk15c[i]->SetWidth(0x435d0000);
    }
    func_001ADCC0(D_002A60B0, 0x104, D_00275678, D_002A5870, D_002A5FA8);
    Item_60D *p;
    p = (Item_60D *)func_001E8A44(0x184);
    items[0] = p ? p->func_001B12C0(1) : 0;
    items[0]->func_001B1580(D_00278690, D_00278690, D_002A8490->f2e8->f4[488], 0);
    positions[0] = 117;
    items[0]->func_001B19C0(320, 117, 0);
    items[0]->func_001B2270(0xffcccccc);
    items[0]->func_001B19A0(D_0028F5E0);
    func_001577A0(items[0], -1);
    p = (Item_60D *)func_001E8A44(0x184);
    items[2] = p ? p->func_001B12C0(1) : 0;
    items[2]->func_001B1580(D_00278690, D_00278690, D_002A8490->f2e8->f4[520], 0);
    positions[2] = 197;
    items[2]->func_001B19C0(320, 197, 0);
    items[2]->func_001B2270(0xffcccccc);
    items[2]->func_001B19A0(D_0028F5E0);
    func_001577A0(items[2], -1);
    p = (Item_60D *)func_001E8A44(0x184);
    items[3] = p ? p->func_001B12C0(1) : 0;
    items[3]->func_001B13A0(D_00278690, D_00278690, 0, 40);
    positions[3] = 237;
    items[3]->func_001B19C0(320, 237, 0);
    items[3]->func_001B2270(0xffcccccc);
    items[3]->func_001B19A0(D_0028F5E0);
    items[3]->func_001B17D0(D_002A8490->f2e8->f4[936]);
    func_001577A0(items[3], -1);
    p = (Item_60D *)func_001E8A44(0x184);
    items[1] = p ? p->func_001B12C0(1) : 0;
    items[1]->func_001B1580(D_00278690, D_00278690, D_002A8490->f2e8->f4[502], 0);
    positions[1] = 157;
    items[1]->func_001B19C0(320, 157, 0);
    items[1]->func_001B2270(0xffcccccc);
    items[1]->func_001B19A0(D_0028F5E0);
    func_001577A0(items[1], -1);
    p = (Item_60D *)func_001E8A44(0x184);
    items[4] = p ? p->func_001B12C0(1) : 0;
    items[4]->func_001B1580(D_00278690, D_00278690, D_002A8490->f2e8->f4[688], 0);
    positions[4] = 277;
    items[4]->func_001B19C0(320, 277, 0);
    items[4]->func_001B2270(0xffcccccc);
    items[4]->func_001B19A0(D_0028F5E0);
    func_001577A0(items[4], -1);
    Text_605 *t = (Text_605 *)func_001E8A44(0x60);
    unkE4 = t ? t->func_001D5E90() : 0;
    unkE4->func_001D6190(font, D_002A8490->f2e8->f4[0x7c8/4], D_00278690);
    unkE4->SetPosition(0x44048000, 0x43c48000);
    unkE4->SetColor(0xffcccccc);
    t = (Text_605 *)func_001E8A44(0x60);
    unkE8 = t ? t->func_001D5E90() : 0;
    unkE8->func_001D6190(font, D_002A8490->f2e8->f4[0x808/4], D_00278690);
    unkE8->SetPosition(0x43cc0000, 0x43c48000);
    unkE8->SetColor(0xffcccccc);
    unkE8->SetScale(0x3f800000);
    func_001ADCC0(D_002A60B0, 0x104, D_00275678, D_002A5870, D_002A5FA8);
}

void BmxSinglePlayerInGameMenu::func_00060BC0()
{
    int ids[2];
    int i;
    int *r;
    C_001D5AD0 **e;
    Resource_605 *lk;
    ids[0] = (int)&D_002786A0;
    ids[1] = (int)&D_00278690;
    for (i = 0; i < 2; i++) {
        lk = D_002A8490->f2ec;
        r = lk->func_0018C160((char *)ids[i]);
        if (r && *r) {
            S_00060D80_Obj *o = ((Mid_605 *)*r)->func_0018C070();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
    }
    e = &unk94;
    i = 2;
    do {
        S_00060D80_Obj *o = (*e)->func_001D5AA0();
        if (D_00275AEC > o->f10) o->f10 = 10.0f;
        if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        e++; i--;
    } while (i);
    e = &unkDC;
    i = 2;
    do {
        if (e[-2]) {
            S_00060D80_Obj *o = e[-2]->func_001D5AA0();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
        if (*e) {
            S_00060D80_Obj *o = (*e)->func_001D5AA0();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
        e++; i--;
    } while (i);
    if (unk10C) {
        S_00060D80_Obj *o = unk10C->func_001D5AA0();
        if (D_00275AEC > o->f10) o->f10 = 10.0f;
        if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
    }
    func_0005F960();
}

void BmxSinglePlayerInGameMenu::func_00060D80(void) {
    int i;
    for (i = 0; i < 10; i++) {
        if (unk15c[i] != 0) {
            S_00060D80_Obj *p = unk15c[i]->func_001D5AA0();
            if (D_00275AEC > p->f10) {
                p->f10 = 10.0f;
            }
            if (D_00275AEC < p->f14 || p->f14 > p->f10) {
                p->f14 = 10.0f;
            }
        }
    }
}

void BmxSinglePlayerInGameMenu::func_00060DE0()
{
 if(unk118) {
  for(int i=0;i<5;i++) {
   items[i]->func_001B1980();
   if(i==unk100) {
    items[i]->func_001B2270(0xFFBFA35A);
    items[i]->func_001B1A30(320.0f,positions[i]+D_00275600,0);
    items[i]->func_001B1860(0,-1,255,1.3f,0,0,-1,255,1,0,0,0,0);
   } else {
    items[i]->func_001B2270(0xFFCCCCCC);
    items[i]->func_001B19C0(320,positions[i],0);
    items[i]->func_001B1860(0,-1,255,1,0,0,-1,255,1,0,0,0,0);
   }
  }
  unk118=0;
 }
}

void BmxSinglePlayerInGameMenu::func_00060ED0()
{
    for (int i = 0; i < 5; ++i) {
        items[i]->func_001B1980();
        if (i == unk100) {
            items[i]->func_001B2270(0xFFBFA35A);
            items[i]->func_001B1A30(320.0f, positions[i] + 1.0f, 0.0f);
            items[i]->func_001B1860(0.0f, -1.0f, 255, 1.0f, 0.0f, 0.0f, 0.0f, 255, 1.3f, 0.0f, 0.0f, 0.2f, 0.0f);
        } else if (i == unk114) {
            items[i]->func_001B2270(0xFFCCCCCC);
            items[i]->func_001B19C0(320, positions[i], 0);
            items[i]->func_001B1860(0.0f, -1.0f, 255, 1.3f, 0.0f, 0.0f, 0.0f, 255, 1.0f, 0.0f, 0.0f, 0.2f, 0.0f);
        } else {
            items[i]->func_001B2270(0xFFCCCCCC);
            items[i]->func_001B19C0(320, positions[i], 0);
            items[i]->func_001B1860(0.0f, -1.0f, 255, 1.0f, 0.0f, 0.0f, -1.0f, 255, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
}

int BmxSinglePlayerInGameMenu::func_00060FD0()
{
    int i;
    Sprite_605 *e;

    for (i = 0; i < 10; i++) {
        if (i == unk100 * 2 || i == unk100 * 2 + 1) {
            e = (Sprite_605 *)unk15c[i];
            e->f38 = (e->f38 & 0xffbfa35a) | 0xbfa35a;
            e->b58 |= 2;
            ((Sprite_605 *)unk15c[i])->func_001D5AD0();
        }
    }
    return 1;
}

int BmxSinglePlayerInGameMenu::func_00061030(void) {
    int i;
    unk94->func_001D5AD0();
    unk98->func_001D5AD0();
    for (i = 0; i < 5; i++) {
        unkAC[i]->func_001D5AD0();
        unkC0[i]->func_001D5AD0();
    }
    if (unkF4 != 0) {
        unkDC->func_001D5AD0();
    } else {
        unkD4->func_001D5AD0();
    }
    if (unkF8 != 0) {
        unkE0->func_001D5AD0();
    } else {
        unkD8->func_001D5AD0();
    }
    vf31();
    if (unk10C != 0) {
        unk10C->func_001D5AD0();
    }
    return 1;
}

int BmxSinglePlayerInGameMenu::func_000610D0(int *a, int b)
{
    if (unk128 != 0) {
        D_002B9018 = a[2];
        unk128 = 0;
    }
    if (unkF4 != 0 || unkF8 != 0) return 1;
    if (unk11C != -1 && a[2] != unk11C) return func_00157BF0(a, b);
    unk12C = 0;
    if (func_001361E0(5, 2, a, 0x80000000) || func_001361E0(24, 2, a, 0x80000000)) {
        if (unk120 != 0) {
            unk104->func_00031610(4, 1);
            unkF8 = 1;
            unkF0 = 0;
        }
        unk104->func_00031610(4, 1);
        unkF8 = 1;
        unkF0 = 0;
    } else if (func_001361E0(2, 2, a, 0x80000000)) {
        if (unk120 != 0) return 0;
        unk104->func_00031610(2, 1);
        unk114 = unk100;
        if (--unk100 < 0) unk100 = 4;
        unk110 = 1;
    } else if (func_001361E0(3, 2, a, 0x80000000)) {
        if (unk120 != 0) return 0;
        unk104->func_00031610(2, 1);
        unk114 = unk100;
        if (++unk100 > 4) unk100 = 0;
        unk110 = 1;
    } else if (func_001361E0(4, 2, a, 0x80000000) || func_001361E0(23, 2, a, 0x80000000)) {
        unk104->func_00031610(4, 1);
        unkF4 = 1;
        unkF0 = 0;
        return 0;
    }
    return func_00157BF0(a, b);
}

