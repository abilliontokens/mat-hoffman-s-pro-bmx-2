/* 11 functions from 0x000EBB70 to 0x000EC850, found by Ghidra. */
#include "common.h"

extern "C" void *__cdecl memset(void *dst, int val, unsigned int size);
extern "C" char *__cdecl strcpy(char *dst, const char *src);
#pragma intrinsic(strcpy)

extern int D_00281BF4;

struct S_EC320_Entry {
    char flags[0x10];
    char name[0x22];
};

struct S_EC320_Mgr {
    char pad0[0x2C8];
    S_EC320_Entry *f2C8;
};

struct S_EC320_Global {
    char pad0[0x2E0];
    S_EC320_Mgr *f2E0;
    char pad2E4[4];
    struct S_EBE90_Sel *f2E8;
};
extern S_EC320_Global *D_002A8490;

struct DelObjC_000EB {
    virtual void Destroy(int a0);
};

struct C_001D6600 {
    void func_001D6600();
    void func_0005E840(int a0);
};
int func_00092A10();
struct S_EBE90_Page { char pad0[0x7c8]; int f7c8; char pad7cc[0x838 - 0x7cc]; int f838; char pad83c[0xa50 - 0x83c]; int fa50; };
struct S_EBE90_Sel { int pad0; S_EBE90_Page *f4; };
struct S_EBE90_Ctx { char pad0[0x274]; int f274; int func_00092A10(); };

struct C_000EBB_Elem {
    char pad0[0x38];
    int f38;
    char pad3C[0x58 - 0x3C];
    unsigned char b58;
    void func_001D5AD0();
};

struct S_002B91AC {
    char pad0[0x24];
    C_000EBB_Elem *unk24;
    C_000EBB_Elem *unk28;
    C_000EBB_Elem *unk2C;
    C_000EBB_Elem *unk30;
    C_001D6600 *unk34;
    C_001D6600 *unk38;
    C_001D6600 *unk3C;
    char pad40[0x50 - 0x40];
    C_000EBB_Elem *unk50;
    char pad54[0x68 - 0x54];
    C_000EBB_Elem *unk68;
    char pad6C[0x88 - 0x6C];
    C_000EBB_Elem *unk88;
    C_000EBB_Elem *unk8C;
    C_000EBB_Elem *unk90;
    C_000EBB_Elem *unk94;
    void func_000BF860(int a0, int a1, int a2, int a3);
};

struct S_000EBB_Svc { int func_000301D0(); };
struct S_000EBB_Owner { char pad0[0x74]; S_000EBB_Svc *f74; };
struct S_000EBB_Mgr { char pad0[0x25C]; S_000EBB_Owner *f25C; };
struct S_000EBB_Page { int f0; int pad4[11]; int f30; };
struct S_000EBB_Sel { int f0; S_000EBB_Page *f4; };
extern S_002B91AC *D_002B91AC;

struct C_000EB_Widget {
    void func_001B17D0(char *s);
    void func_001B1980();
    void func_001B2270(unsigned int color);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, int a7, int a8, float a9, int a10, float a11, float a12, int a13);
};

struct S_000EB_unk124 {
    char pad0[0x138];
    int unk138;
};

/* BmxUIPageMedia */
struct C_000EBCD0 {
    char pad0[0x124];
    S_000EBB_Mgr *f124;
    char pad128[0x140 - 0x128];
    S_000EBB_Sel *f140;
    char pad144[0x280 - 0x144];
    C_000EBB_Elem *arr280[4];
    char pad290[0x29C - 0x290];
    int f29C;
    char pad2A0[0x2AC - 0x2A0];
    int f2AC;
    int f2B0;
    char pad2B4[0x2D0 - 0x2B4];
    short f2D0;
    void func_000C5E40();
    void func_000EBB70();
    void func_00157960();
    void func_000EBCD0();
};

/* BmxUIPageExistingEditorLevels */
struct C_000EBE30 {
    void *vtbl;
    char pad4[0x120];
    S_000EB_unk124 *unk124;
    char pad128[0x158];
    C_000EB_Widget *unk280[8];
    DelObjC_000EB *arr2A0[16];
    int arr2E0[8];
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    DelObjC_000EB *unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    C_000EB_Widget *unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
    void func_001BE360(int a0);
    C_000EBE30 *func_000EBCF0(int a0);
    void func_000EC320();
    void func_001BE3F0();
    void func_000EBE30();
    void func_000EBE90();
    void func_000EC4A0();
    void func_000EC580();
    void func_000EC5E0();
    void func_000EC6F0();
    void func_000EC7E0();
};

/* Used by the page's setup at 0x000EC030, still merged with func_000EBE90. */
struct C_000EC030_Icon {
    char pad0[0x28];
    unsigned int f28;
    unsigned int f2C;
    char pad30[0xb];
    unsigned char f3B;
    unsigned int f3C;
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    char pad4C[0xc];
    unsigned char f58;
    C_000EC030_Icon *func_001D5760();
    void func_001D5810(char *s, float x, float y, int c);
};
struct C_000EC030_Text {
    C_000EC030_Text *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B1580(char *a, char *b, int c, int d);
    void func_001B1A30(float x, float y, int c);
    void func_001B19A0(int v);
    void func_001B2270(unsigned int color);
};
struct C_000EC030_Fonts { void *func_0018C160(char *s); };
struct C_000EC030_Global {
    char pad0[0x2E8];
    S_EBE90_Sel *f2E8;
    C_000EC030_Fonts *f2EC;
};
struct C_000EC030_Page {
    char pad0[0x280];
    C_000EC030_Text *f280[8];
    C_000EC030_Icon *f2A0[16];
    char pad2E0[0x320 - 0x2E0];
    C_000EC030_Icon *f320;
    char pad324[0x338 - 0x324];
    C_000EC030_Text *f338;
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(C_000EC030_Text *t, int v);
};
extern char D_00278690[], D_002786A0[], D_00278678[], D_002786B0[], D_0027E52C[];
extern int D_0028F5E0;
extern void *func_001E8A44(int n);

void C_000EBCD0::func_000EBB70()
{
    C_000EBB_Elem *m;
    C_000EBB_Elem *e;
    S_002B91AC *s;
    S_000EBB_Owner *owner;
    int n;
    int i;

    owner = f124->f25C;
    if (owner->f74->func_000301D0() == 0) {
        if (f29C)
            m = D_002B91AC->unk68;
        else
            m = D_002B91AC->unk50;
        m->func_001D5AD0();
    }
    if (f2AC)
        m = D_002B91AC->unk90;
    else
        m = D_002B91AC->unk88;
    m->func_001D5AD0();
    if (f2B0)
        m = D_002B91AC->unk94;
    else
        m = D_002B91AC->unk8C;
    m->func_001D5AD0();
    n = f140->f4->f30 - 1;
    for (i = 0; i < 4; i++) {
        e = arr280[i];
        e->f38 = ((int)f2D0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        if (i == n * 2 || i == n * 2 + 1) {
            e = arr280[i];
            e->f38 = (e->f38 & 0xffbfa35a) | 0xbfa35a;
            e->b58 |= 2;
            arr280[i]->func_001D5AD0();
        } else {
            e = arr280[i];
            e->f38 = (e->f38 & 0xffcccccc) | 0xcccccc;
            e->b58 |= 2;
        }
    }
    s = D_002B91AC;
    s->unk24->func_001D5AD0();
    s->unk28->func_001D5AD0();
    s->unk2C->func_001D5AD0();
    s->unk30->func_001D5AD0();
}

void C_000EBCD0::func_000EBCD0()
{
    func_000C5E40();
    func_000EBB70();
    func_00157960();
}

C_000EBE30 *C_000EBE30::func_000EBCF0(int a0)
{
    func_001BE360(a0);
    vtbl = &D_00281BF4;
    unk300 = 0;
    unk30C = 0;
    unk310 = 0;
    unk308 = 0;
    unk31C = 0;
    unk318 = 0;
    unk314 = 0;
    if (unk320 != 0) {
        unk320 = 0;
    }
    unk324 = 0;
    memset(unk280, 0, sizeof(unk280));
    unk328 = 0;
    unk32C = 0;
    unk330 = 0;
    unk394 = 0;
    unk334 = 0;
    unk340 = 0;
    unk348 = 0;
    unk338 = 0;
    unk33C = 0;
    unk344 = 0;
    unk34C = 0;
    unk350 = 0;
    unk354 = 0;
    unk360 = 0;
    unk364 = 0;
    unk368 = 0;
    unk36C = 0;
    unk370 = 0;
    unk374 = 0;
    unk378 = 0;
    unk358 = 0;
    unk37C = -1;
    unk39C = 0;
    unk398 = 0;
    memset(arr2A0, 0, sizeof(arr2A0));
    unk380 = 0;
    unk384 = 0;
    unk388 = 0;
    unk38C = 0;
    unk390 = 0;
    memset(arr2E0, 0, sizeof(arr2E0));
    return this;
}

void C_000EBE30::func_000EBE30()
{
    vtbl = &D_00281BF4;
    if (unk320 != 0) {
        unk320->Destroy(1);
        unk320 = 0;
    }
    for (int i = 0; i < 16; i++) {
        if (arr2A0[i] != 0) {
            arr2A0[i]->Destroy(1);
            arr2A0[i] = 0;
        }
    }
    func_001BE3F0();
}

void C_000EBE30::func_000EBE90()
{
    S_EBE90_Ctx *ctx = (S_EBE90_Ctx *)unk124;
    int i;

    unk30C = 0;
    unk310 = 0;
    unk308 = 0;
    unk314 = 0;
    unk324 = 0;
    for (i = 0; i < 8; i++) {
        D_002A8490->f2E0->f2C8->flags[i] = 0;
        arr2E0[i] = 0;
    }
    unk330 = 0;
    unk334 = 0;
    unk344 = ctx->f274;
    if (((S_EBE90_Ctx *)unk344)->func_00092A10()) {
        unk340 = 0;
        unk374 = 1;
        unk334 = 1;
        unk330 = 1;
        unk32C = 0;
        unk348 = 1;
    } else {
        unk340 = 0;
        unk374 = 1;
        unk334 = 1;
        unk348 = 0;
    }
    unk394 = 0;
    unk35C = 0;
    unk360 = 0;
    unk364 = 0;
    unk368 = 0;
    unk358 = 0;
    unk37C = -1;
    unk39C = 0;
    unk398 = 0;
    unk380 = 0;
    unk384 = 0;
    unk388 = 0;
    unk38C = 0;
    unk390 = 0;
    D_002B91AC->unk34->func_0005E840(D_002A8490->f2E8->f4->fa50);
    D_002B91AC->func_000BF860(0, 0x1eb, 0x184, 0);
    D_002B91AC->unk38->func_0005E840(D_002A8490->f2E8->f4->f7c8);
    D_002B91AC->func_000BF860(1, 0x17b, 0x184, 0);
    D_002B91AC->unk3C->func_0005E840(D_002A8490->f2E8->f4->f838);
}

/* still part of func_000EBE90's symbol */
C_000EC030_Page *__fastcall func_000EC030(C_000EC030_Page *self, int unused, int a, int b, int c)
{
    int i;
    void *m;
    C_000EC030_Text *t;
    C_000EC030_Icon *o;

    self->func_001BE4F0(a, b, c);
    ((C_000EC030_Global *)D_002A8490)->f2EC->func_0018C160(D_00278690);
    ((C_000EC030_Global *)D_002A8490)->f2EC->func_0018C160(D_002786A0);
    ((C_000EC030_Global *)D_002A8490)->f2EC->func_0018C160(D_00278678);
    m = func_001E8A44(0x184);
    t = m ? ((C_000EC030_Text *)m)->func_001B12C0(1) : 0;
    self->f338 = t;
    t->func_001B1580(D_002786A0, D_002786A0, *(int *)((char *)((C_000EC030_Global *)D_002A8490)->f2E8->f4 + 0xa48), 0);
    self->f338->func_001B1A30(320.0f, 92.0f, 0);
    self->f338->func_001B2270(0xffcccccc);
    self->f338->func_001B19A0(D_0028F5E0);
    self->func_001577A0(self->f338, -1);
    m = func_001E8A44(0x64);
    o = m ? ((C_000EC030_Icon *)m)->func_001D5760() : 0;
    self->f320 = o;
    o->func_001D5810(D_0027E52C, 0, 70.0f, 0);
    o = self->f320;
    if (o->f2C != 0x439a0000) { o->f2C = 0x439a0000; o->f58 |= 1; }
    o = self->f320;
    if (o->f28 != 0x44200000) { o->f28 = 0x44200000; o->f58 |= 1; }
    o = self->f320;
    unsigned char flags = o->f58 | 2;
    o->f3B = 0xb2;
    o->f58 = flags;
    for (i = 0; i < 16; i++) {
        m = func_001E8A44(0x64);
        C_000EC030_Icon *p = m ? ((C_000EC030_Icon *)m)->func_001D5760() : 0;
        self->f2A0[i] = p;
        if (i % 2 == 0) {
            p->func_001D5810(D_002786B0, 100.0f, (i / 2) * 35.0f + 82.0f, 0);
        } else {
            p->func_001D5810(D_002786B0, 321.0f, (i / 2) * 35.0f + 82.0f, 0);
            p = self->f2A0[i];
            p->f40 = 0;
            p->f44 = 0;
            unsigned char fl = p->f58 | 4;
            p->f3C = 0x3f800000;
            p->f48 = 0x3f800000;
            p->f58 = fl;
        }
        p = self->f2A0[i];
        if (p->f28 != 0x435d0000) { p->f28 = 0x435d0000; p->f58 |= 1; }
    }
    for (i = 0; i < 8; i++) {
        m = func_001E8A44(0x184);
        t = m ? ((C_000EC030_Text *)m)->func_001B12C0(1) : 0;
        self->f280[i] = t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 50);
        self->f280[i]->func_001B1A30(320.0f, i * 35.0f + 92.0f, 0);
        self->f280[i]->func_001B19A0(D_0028F5E0);
        self->f280[i]->func_001B2270(0xffcccccc);
        self->func_001577A0(self->f280[i], -1);
    }
    return self;
}

void C_000EBE30::func_000EC320()
{
    int n;
    int i;
    char buf[0x32];

    n = 0;
    if (D_002A8490->f2E0->f2C8->flags[0] == 1) {
        arr2E0[n] = 0;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[1] == 1) {
        arr2E0[n] = 1;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[2] == 1) {
        arr2E0[n] = 2;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[3] == 1) {
        arr2E0[n] = 3;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[4] == 1) {
        arr2E0[n] = 4;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[5] == 1) {
        arr2E0[n] = 5;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[6] == 1) {
        arr2E0[n] = 6;
        n++;
    }
    if (D_002A8490->f2E0->f2C8->flags[7] == 1) {
        arr2E0[n] = 7;
        n++;
    }
    unk324 = n;
    for (i = 0; i < unk324; i++) {
        strcpy(buf, D_002A8490->f2E0->f2C8[arr2E0[i]].name);
        unk280[i]->func_001B17D0(buf);
    }
}

void C_000EBE30::func_000EC4A0()
{
    int i;

    for (i = 0; i < unk324; i++) {
        unk280[i]->func_001B1980();
        if (i == unk33C) {
            unk280[i]->func_001B2270(0xffbfa35a);
            unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
        } else if (i == unk37C) {
            unk280[i]->func_001B2270(0xffcccccc);
            unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
        } else {
            unk280[i]->func_001B2270(0xffcccccc);
            unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0xbf800000, 0xff, 1.0f, 0, 0.0f, 0.0f, 0);
        }
    }
}

void C_000EBE30::func_000EC580()
{
    unk338->func_001B1980();
    unk338->func_001B2270(0xffbfa35a);
    unk338->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
}

void C_000EBE30::func_000EC5E0()
{
    int i;

    if (unk324 == 0) {
        unk338->func_001B1980();
        unk338->func_001B2270(0xffbfa35a);
        unk338->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
    } else {
        for (i = 0; i < unk324; i++) {
            unk280[i]->func_001B1980();
            if (i == unk33C) {
                unk280[i]->func_001B2270(0xffbfa35a);
                unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
            } else {
                unk280[i]->func_001B2270(0xffcccccc);
                unk280[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0.0f, 0);
            }
        }
    }
}

void C_000EBE30::func_000EC6F0()
{
    int i;

    if (unk324 == 0) {
        unk338->func_001B1980();
        unk338->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0, 0, 1.45f, 0, 0.25f, 0.2f, 0);
    } else {
        for (i = 0; i < unk324; i++) {
            unk280[i]->func_001B1980();
            if (i == unk33C) {
                unk280[i]->func_001B2270(0xffbfa35a);
                unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0, 0, 1.45f, 0, 0.25f, 0.0f, 0);
            } else {
                unk280[i]->func_001B2270(0xffcccccc);
                unk280[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0.0f, 0);
            }
        }
    }
}

void C_000EBE30::func_000EC7E0()
{
    if (unk330 != 0) {
        return;
    }
    if (unk324 > 0 || unk35C != 0) {
        D_002B91AC->unk38->func_001D6600();
        if (unk35C != 0) {
            return;
        }
    }
    if (unk124->unk138 != 0) {
        return;
    }
    D_002B91AC->unk3C->func_001D6600();
    D_002B91AC->unk34->func_001D6600();
}

