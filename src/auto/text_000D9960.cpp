/* 7 functions from 0x000D9960 to 0x000DA390, found by Ghidra. */
#include "common.h"
#include <string.h>
struct S_9DC0_Q { void func_0005BED0(int a, int b, float *f, char *s); };
struct S_9DC0_A { char pad[0x2c0]; S_9DC0_Q *q; };
struct S_D9960_P { char pad0[0x838]; int f838; char pad83c[0x928-0x83c]; int f928; };
struct S_D9960_Q { char pad0[4]; S_D9960_P *p4; };
struct S_D9A20_Input { int func_00136170(int a, int b, int c); };
struct S_D9A20_Check { int func_000301D0(); };
struct S_D9A20_Part { char pad0[0x74]; S_D9A20_Check *f74; };
struct S_D9A20_Sound { void func_000B9A80(int a, int b); };
struct S_D9A20_Owner { char pad0[0x24]; S_D9A20_Sound *f24; char pad28[0x134-0x28]; int f134,f138; char pad13c[0x25c-0x13c]; S_D9A20_Part *f25c; };
struct S_9DC0_B { char pad0[8]; S_D9A20_Input *f8; char padC[0x2e0-0xc]; S_9DC0_A *a; int pad2e4; S_D9960_Q *q; };
struct S_D9960_Page { char pad0[0x124]; S_D9A20_Owner *f124; char pad128[0x280-0x128]; int u280, u284, u288, u28C, u290, u294, u298, u29C, u2A0, u2A4, u2A8, u2AC, u2B0, u2B4, u2B8, u2BC, u2C0; void func_000D9960(); int func_000D9A20(int a, int b); };
extern S_9DC0_B *D_002A8490;
extern float D_00275544, D_0027F2BC, D_00279F74, D_0027F2B8;
extern char D_00277038[];
extern int D_0028F5DC;
extern "C" int func_001ADCC0(char *buf, int n, char *fmt, ...);

struct C_001D6600 {
    void func_001D6600();
    void func_0005E840(int a);
};

struct S_002B91AC {
    char pad0[0x34];
    C_001D6600 *unk34;
    int unk38;
    C_001D6600 *unk3C;
    void func_000BF860(int a, int b, int c, int d);
};

extern S_002B91AC *D_002B91AC;

extern int D_0027F5CC;

struct S_000DA320_Obj {
    virtual void destroying(int flag);
};

struct BmxUIPageViewVideosTitle {
    void *vtbl;
    char pad4[0x280 - 4];
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int arr2E8[11];
    S_000DA320_Obj *arr314[4];
    S_000DA320_Obj *arr324[2];
    int arr32C[11];
    void func_001BE360(int a0);
    void func_001BE3F0();
    BmxUIPageViewVideosTitle *func_000DA210(int a0);
    void func_000DA320();
};

struct RenderEntryHOF {
    char pad0[0x38];
    u32 f38;
    char pad3C[0x1C];
    u8 b58;
};

struct BmxUIPageHOF {
    void *vtbl;
    char pad4[0x2B8 - 4];
    s16 unk2B8;
    char pad2BA[0x2EC - 0x2BA];
    RenderEntryHOF *arr2EC[2];
    RenderEntryHOF *arr2F4[2];
    RenderEntryHOF *arr2FC[2];
    void func_001BF000();
    void func_000DA0C0();
};

struct S_D9C70_Elem { char pad0[0x3b]; u8 b3b; };

struct S_D9C70_Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(int a, int b);
};

struct S_D9C70_Page {
    void *vtbl;
    char pad4[0x148 - 4];
    int arr148[8];
    char pad168[0x280 - 0x168];
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    float unk290;
    int unk294;
    int unk298;
    char pad29C[0x2A4 - 0x29C];
    int unk2A4;
    float unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    s32 unk2B8;
    float unk2BC;
    float unk2C0;
    char pad2C4[0x2FC - 0x2C4];
    S_D9C70_Elem *unk2FC;
    void func_000D9C70(float dt);
    void func_001BED00(float dt);
};

extern float D_0027DE74, D_00278C48;

struct S_000D9FE0_Widget {
    void func_001B1980();
    void func_001B17D0(char *s);
    void func_001B1A30(float a, float b, float c);
    void func_001B19A0(int a);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, int a7, int a8, float a9, int a10, float a11, int a12, int a13);
};

struct S_000D9FE0_Res {
    void func_00103350();
    void func_00103260(int a);
};

struct S_000D9FE0_Owner {
    S_000D9FE0_Res *func_000BA9B0(int a);
};

struct C_000DA140 {
    char pad0[0x124];
    S_000D9FE0_Owner *f124;
    char pad128[0x29C - 0x128];
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    float unk2C0;
    S_000D9FE0_Widget *a2C4[5];
    S_000D9FE0_Widget *a2D8[5];
    char pad2EC[0x18];
    S_000D9FE0_Widget *a304[5];
    void func_000D9DC0();
    void func_000D8700(int value, char *buf);
    void func_000D9FE0();
    void func_001BEE30(int a, int b);
    void func_000D5860();
    void func_00157960();
    void func_000DA140();
};

void S_D9960_Page::func_000D9960()
{
    u29C = 1;
    u280 = 0;
    u284 = 0;
    u294 = 0;
    u298 = 0;
    u2A4 = 0;
    u2AC = 0;
    u2A8 = 0;
    u2B0 = 0;
    u2B4 = 0;
    u2B8 = 0;
    u2BC = 0;
    u2C0 = 0;
    D_002B91AC->unk34->func_0005E840(D_002A8490->q->p4->f928);
    D_002B91AC->func_000BF860(1, 0x17b, 0x184, 0);
    D_002B91AC->unk3C->func_0005E840(D_002A8490->q->p4->f838);
}

int S_D9960_Page::func_000D9A20(int a, int b)
{
    S_D9A20_Sound *sound = f124->f24;
    if (f124->f25c->f74->func_000301D0()) return 0;
    if (f124->f138 == 4 || f124->f138 == 3) return 0;
    if (!u2A4) return 0;
    if ((u280 || u298 || u294) && !u284) return 0;
    if (b == D_002A8490->f8->func_00136170(0, 2, 0)) {
        if (!u298) { sound->func_000B9A80(2, 1); u2A0 = 1; }
        if (!u284) { u298=1; u290=0; u288=b; u28C=a; return 0; }
        f124->f138=7; f124->f134=0x13; u298=0; u284=0; return 1;
    }
    if (b == D_002A8490->f8->func_00136170(1, 2, 0)) {
        if (!u294) { sound->func_000B9A80(2, 1); u2A0 = 1; }
        if (!u284) { u294=1; u290=0; u288=b; u28C=a; return 0; }
        f124->f138=7; f124->f134=6; u294=0; u284=0; return 1;
    }
    if (b == D_002A8490->f8->func_00136170(5, 2, 0) || b == D_002A8490->f8->func_00136170(0x18, 2, 0)) {
        if (!u280) { u2A0=1; sound->func_000B9A80(1, 1); }
        u280=1; u290=0; u288=b; u28C=a;
        if (u284) { f124->f138=7; f124->f134=0x17; u280=0; u284=0; return 1; }
        return 0;
    }
    return 1;
}

void S_D9C70_Page::func_000D9C70(float dt)
{
    int i;
    if (unk298 || unk294) {
        for (i = 0; i < 8; i++) arr148[i] = 0;
    }
    if (unk2B0 != unk2FC->b3b) {
        if (unk2BC >= unk2C0) {
            unk2B8 = unk2B0;
        } else {
            unk2B8 = unk2B4 + (int)((float)(unk2B0 - unk2B4) * (unk2BC / unk2C0));
            unk2BC = dt + unk2BC;
        }
    }
    if (unk280 || unk294 || unk298) {
        unk290 = dt + unk290;
        if (unk290 >= D_0027DE74) {
            unk290 = 0;
            unk284 = 1;
            ((S_D9C70_Obj *)this)->v28(unk28C, unk288);
            unk280 = 0;
            unk298 = 0;
            unk294 = 0;
        }
    }
    if (unk2AC && !unk2A4) {
        unk2A8 = dt + unk2A8;
        if (unk2A8 >= D_00278C48) {
            unk2A4 = 1;
            unk2AC = 0;
        }
    }
    func_001BED00(dt);
}

void C_000DA140::func_000D9DC0()
{
    S_000D9FE0_Owner *owner = f124;
    float f;
    int i;
    char s[0x14];
    char name[0x104];
    char buf[0x104];
    memset(buf, 0, sizeof(buf));
    for (i = 0; i < 5; i++) {
        volatile float y;
        a2C4[i]->func_001B1980();
        a2D8[i]->func_001B1980();
        a304[i]->func_001B1980();
        D_002A8490->a->q->func_0005BED0(5, i, &f, s);
        int k = 0;
        char c;
        do { c = s[k]; name[k] = c; k++; } while (c);
        memset(buf, 0, sizeof(buf));
        if (f > D_00275544)
            func_000D8700((int)f, buf);
        else
            func_001ADCC0(buf, 0x104, D_00277038, (double)f);
        a2C4[i]->func_001B17D0(name);
        y = i * D_0027F2BC;
        a2C4[i]->func_001B1A30(191.0f, y + D_00279F74, 0);
        a2C4[i]->func_001B19A0(D_0028F5DC);
        a2C4[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        a2D8[i]->func_001B17D0(buf);
        a2D8[i]->func_001B1A30(380.0f, y + D_0027F2B8, 0);
        a2D8[i]->func_001B19A0(D_0028F5DC);
        a2D8[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        a304[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x21)->func_00103260(0);
}

void C_000DA140::func_000D9FE0()
{
    S_000D9FE0_Owner *owner = f124;
    int i;
    for (i = 0; i < 5; i++) {
        a2C4[i]->func_001B1980();
        a2D8[i]->func_001B1980();
        a2C4[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        a2D8[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        a304[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x21)->func_00103350();
}

void BmxUIPageHOF::func_000DA0C0()
{
    RenderEntryHOF **p = arr2EC;
    int n = 2;
    do {
        RenderEntryHOF *a = p[4];
        a->f38 = ((s32)unk2B8 << 24) | (a->f38 & 0xffffff);
        a->b58 |= 2;
        RenderEntryHOF *b = p[0];
        b->f38 = ((s32)unk2B8 << 24) | (b->f38 & 0xffffff);
        b->b58 |= 2;
        RenderEntryHOF *c = p[2];
        c->f38 = ((s32)unk2B8 << 24) | (c->f38 & 0xffffff);
        c->b58 |= 2;
        p++;
        n--;
    } while (n != 0);
    func_001BF000();
}

void C_000DA140::func_000DA140() {
    if (unk29C != 0) {
        unk2AC = 1;
        unk2A8 = 0;
        func_000D9DC0();
        unk2B0 = 0xff;
        unk2B4 = 0;
        unk2B8 = 0;
        unk2BC = 0;
        unk2C0 = 0.25f;
        func_001BEE30(0, 1);
        unk29C = 0;
    }
    if (unk2A0 != 0) {
        func_000D9FE0();
        unk2B0 = 0;
        unk2B4 = 0xff;
        unk2B8 = 0xff;
        unk2BC = 0;
        unk2C0 = 0.25f;
        unk2A0 = 0;
    }
    D_002B91AC->unk34->func_001D6600();
    D_002B91AC->unk3C->func_001D6600();
    func_000D5860();
    func_00157960();
}

BmxUIPageViewVideosTitle *BmxUIPageViewVideosTitle::func_000DA210(int a0)
{
    int i;

    func_001BE360(a0);
    vtbl = (void *)&D_0027F5CC;
    unk284 = 0;
    unk294 = 0;
    unk288 = 0;
    unk280 = 0;
    unk28C = 0;
    unk290 = 0;
    unk29C = 0;
    unk2A0 = 0;
    unk298 = 0;
    unk2A4 = 0;
    unk2AC = 0;
    unk2A8 = 0;
    unk2B0 = 0;
    memset(arr2E8, 0, sizeof(arr2E8));
    unk2B4 = 0;
    unk2B8 = -1;
    unk2BC = 1;
    for (i = 0; i < 4; i++) {
        arr314[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        arr324[i] = 0;
    }
    unk2CC = 1;
    unk2C4 = -1;
    unk2C0 = 6;
    unk2C8 = 0;
    for (i = 0; i < 11; i++) {
        arr32C[i] = 0;
    }
    unk2D0 = 0;
    unk2D4 = 0;
    unk2D8 = 0;
    unk2DC = 0;
    unk2E0 = 0;
    unk2E4 = 0;
    return this;
}

void BmxUIPageViewVideosTitle::func_000DA320()
{
    int i;
    vtbl = (void *)&D_0027F5CC;
    for (i = 0; i < 4; i++) {
        if (arr314[i] != 0) {
            arr314[i]->destroying(1);
            arr314[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (arr324[i] != 0) {
            arr324[i]->destroying(1);
            arr324[i] = 0;
        }
    }
    func_001BE3F0();
}

