/* 18 functions from 0x001A5B10 to 0x001A6A40, found by Ghidra. */
#include "common.h"

extern int D_0028BA74;
struct S_60A0_Ctl { void func_001D37C0(); };
struct S_60A0_Sub { char pad0[0x24]; int f24; char pad28[0x1b4]; int f1dc; };
struct S_60A0_Q { int func_0005C0E0(); };
struct S_60A0_P { char pad0[0x2c0]; S_60A0_Q *f2c0; };
struct S_60A0_G { char pad0[0x2e0]; S_60A0_P *f2e0; };
struct C_001A60A0 {
    void *vtbl; char pad4[0x20];
    S_60A0_Sub *f24; S_60A0_Ctl *f28; int f2c;
    void func_001A60A0(int a, int b);
    void func_00157BF0(int a, int b);
};
extern int D_0028BB74;
struct LoadMemoryCard {
    void *vtbl; char pad4[0x20];
    int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98;
    void func_00157600(void *);
    LoadMemoryCard *func_001A61C0(void *);
};
struct S_6930_Clamp {
    char pad0[0x10];
    float f10;
    float f14;
};
struct S_6930_Mid {
    S_6930_Clamp *func_0018C070();
};
struct S_6930_Lookup {
    int *func_0018C160(int a);
};
extern int D_0027958C;
extern float D_00275AEC;
extern float D_002755E8;
struct S_6260_V { virtual void v0(int d); virtual void v1(); virtual void v2(); S_6930_Clamp *func_001D5AA0(); };
struct S_6260_E { void func_001D6410(); };
struct S_6260_H { virtual void v0(int d); };
void func_001E891B(void *p);
extern S_6260_H *D_002F0630;
struct C_001A6260 {
    void *vtbl; char pad4[0x20];
    int f24; int f28; int f2c; int f30;
    struct S_LMC_Z24 { int a, b, c, d; };
    S_6260_V *f34[2];
    S_6260_V *f3c[2];
    S_6260_E *f44[2];
    S_6260_V *f4c; S_6260_V *f50;
    char pad54[0x40];
    S_6260_V *f94;
    void Fill24(int v) { f24 = v; f28 = v; f2c = v; f30 = v; }
    void func_001A6260();
    void func_001A6930();
    void func_001578D0();
    void func_00157660();
    void func_0018C120();
};
extern int D_0028BA50;
extern int D_00275630;

struct C_00157600 {
    void func_00157600(void *param);
};

struct C_001A5E40 {
    void *vtbl;
    char pad4[0x20];
    int f24;
    int f28;
    int f2c;
    C_001A5E40 *func_001A5E40(void *param);
};

struct S_001A5C30_Obj {
    void func_0005E840(char *s);
};

void func_001A5C30(char *text, S_001A5C30_Obj **arr, int width, int maxCount);

struct S_001A5CD0_Obj {
    void func_001D6600(void);
};

struct C_001A5CD0 {
    char pad0[0x30];
    S_001A5CD0_Obj *unk30;
    S_001A5CD0_Obj *unk34[8];
    void func_001A5CD0(void);
    void func_00157960(void);
};

struct S_001A5D80_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct S_001A5D80_G1 {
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
    char pad0[0x234 - 4];
    int f234;
    char pad238[0x2e0 - 0x238];
    void *f2e0;
    char pad2e4[8];
    S_6930_Lookup *f2ec;
};

struct S_001A5D80_G2 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int a, int b, int c, int d);
    char pad0[0x30 - 4];
    int f30;
};

/* object whose func_001A5B10 loads the named resource into a pointer slot (this = the param of func_001A5D80) */
struct C_001A5D80_P1 {
    void func_001A5B10(void *a, void *b);
};

struct C_001A5D80 {
    char pad0[0x24];
    int unk24;
    S_001A5D80_Obj *unk28;
    C_001A5D80 *func_001A5D80(int param);
};

extern S_001A5D80_G1 *D_002A8490;
extern S_001A5D80_G2 *D_002EFDB8;

bool __stdcall func_001A5B10(char *name, void **pp);

extern int D_0028B9E4;
extern int D_0028B974;
extern int D_00284C44;

extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00030F30(char *s, void *p);
void *func_001D6E20(char *name, int a1, int a2);

struct C_002BEAAC {
    void func_0013C240(void *a, void *b);
    void func_0013D780(char *name, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    int func_0013DFF0(char *name, int a2);
};
extern C_002BEAAC *D_002BEAAC;

struct S_001A5B10_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct C_001A5D50 {
    void *vtbl;
    char pad4[0x20];
    C_001A5D80 *f24;
    S_001A5D80_Obj *f28;
    union { int f2c; float timer; };
    C_001A5D50 *func_001A5D50(void *param);
    void func_001A5D00(float dt);
    void func_00157810();
    void func_00157A00(float dt);
};

struct C_001A5BF0 {
    void *vtbl;
    char pad4[0x20];
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34[8];
    C_001A5BF0 *func_001A5BF0(void *param);
};

struct S_001A5BC0_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    void func_00157810(void);
};

struct C_001A5BC0 {
    char pad0[0xb0];
    S_001A5BC0_Obj *fB0;
    void func_001A5BC0(void);
};

extern int D_0028BB04;
extern int D_0028BAE0;
void *func_001E8A44(int size);

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
extern char D_0028BC34[];
extern char D_002A64D0[];
extern int D_00020000;
extern char D_0028BC0C[];
extern int D_00278690;
extern float D_0028BC08;
extern int D_0028F5E0;
extern int D_0028F5DC;
extern char D_00275678[];
extern char D_002A5348[];
extern char D_002A5FA8[];
extern char D_002A60B0[];
extern char D_002A63C8[];
extern char D_00278648[];
extern char D_00278624[];
extern char D_00278638[];
extern char D_00278608[];
extern int D_0028BBEC;
extern int D_0028BBE0;
extern char D_002A48F8[];
extern char D_002A47F0[];
struct Font6330 { float func_0018C210(); };
struct Lookup6330 { int *func_0018C160(int a); void func_0018C780(int a, void *b, int c); };
struct V829C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(void *a); void func_00161680(); void func_001616F0(); };
extern V829C *D_002A829C;
struct GAA6C0 { void func_001B2640(); };
extern GAA6C0 *D_002AA6C0;
struct Big6330 { Big6330 *func_00149380(); };
struct W6330 {
    W6330 *func_001B12C0(int a);
    void func_001B13A0(void *a, void *b, int c, int d);
    void func_001B1A30(float a, float b, int c);
    void func_001B2270(int a);
    void func_001B19A0(int a);
    void func_001B17D0(void *a);
};
struct Ico6330 { Ico6330 *func_001D5760(); void func_001D5810(char *n, float x, float y, int z); };
struct Txt6330 {
    virtual void Destroy(int flag);
    int x; int y; char padC[0x30]; int scale; char pad40[4]; int color; unsigned int argb; char pad4C[2]; unsigned char flags;
    void SetPos(int nx, int ny) { if (x != nx || y != ny) { x = nx; y = ny; flags |= 6; } }
    void SetColor(int c) { if (color != c) { color = c; flags |= 6; } }
    void SetArgb(unsigned int c) { if (argb != c) { flags |= 8; argb = (argb & c) | (c & 0xffffff); } }
    Txt6330 *func_001D5E90(void);
    void func_001D6190(int a, void *b, void *c);
};
struct Obj4_6330 { char pad0[0xd08]; void *fD08; char padD0C[4]; void *fD10; char padD14[4]; void *fD18; char padD1C[0x1108 - 0xd1c]; void *f1108; char pad110C[0x11a0 - 0x110c]; void *f11A0; char pad11A4[0x1248 - 0x11a4]; void *f1248; };
struct Mid2E8_6330 { char pad0[4]; Obj4_6330 *f4; };
struct GB4Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
struct G4Chain { char pad0[0xb4]; GB4Obj *fB4; };
struct W78_6330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); W78_6330 *func_00092890(int a); int func_00092A10(); int func_00092AC0(); };
struct W94_6330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(int a); W94_6330 *func_001CD770(void *a, int b); };
struct W90_6330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(void *a, int b, int c, int d, int e); W90_6330 *func_001CF740(void *a, void *b, int c); };
struct C_001A6330 {
    char pad0[0x24];
    W6330 *a24[4];
    Ico6330 *f34; Ico6330 *f38; Ico6330 *f3c; Ico6330 *f40;
    Txt6330 *f44; Txt6330 *f48;
    int f4c; void *f50;
    char pad54[0x18];
    int f6c;
    char pad70[8];
    W78_6330 *f78;
    char pad7C[0x14];
    W90_6330 *f90; W94_6330 *f94;
    void func_001577A0(void *a, int b);
    C_001A6330 *func_001A6330(int a);
};

struct C_001A5F10 {
    void *vtbl;
    char pad4[0x20];
    int f24;
    int f28;
    int f2c;
    C_001A5F10 *func_001A5F10(void *param);
};

struct C_001A5E20_Obj {
    char pad0[0x24];
    int f24;
};

struct C_001A5E20 {
    char pad0[0x24];
    C_001A5E20_Obj *f24;
    char pad28[0x2c - 0x28];
    int f2c;
    void func_00157A00(int arg);
    void func_001A5E20(int arg);
};

struct C_001A5E70_P1 {
    void func_001A5B10(void *a, void *b);
};

struct C_001A5E70 {
    char pad0[0x24];
    void *f24;
    void *f28;
    C_001A5E70 *func_001A5E70(void *param);
};

struct C_001A5F40_Obj {
    char pad0[0x24];
    int f24;
    C_001A5F40_Obj *func_001D3690(int v);
    void func_001D3CC0(int v);
    void func_001D3730(int v);
};

struct C_001A5F40 {
    char pad0[0x24];
    void *f24;
    C_001A5F40_Obj *f28;
    int f2c;
    void func_001577A0(void *a, int b);
    C_001A5F40 *func_001A5F40(void *a, int b);
};

struct S_001A5FD0_Movie {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    void func_00157810(void);
    char pad0[0x48 - 4];
    int f48;
};

struct S_001A5FD0_F24 {
    char pad0[0x24];
    int f24;
    char pad28[0x1dc - 0x28];
    int f1dc;
};

struct C_0005C0E0 {
    int func_0005C0E0(void);
};

struct S_001A5FD0_G1M {
    char pad0[0x2c0];
    C_0005C0E0 *f2c0;
};

struct C_001A5FD0 {
    char pad0[0x24];
    S_001A5FD0_F24 *f24;
    S_001A5FD0_Movie *f28;
    int f2c;
    void func_00157A00(int arg);
    void func_001A5FD0(int arg);
};

bool __stdcall func_001A5B10(char *name, void **pp)
{
    char buf[260];

    if (*pp != 0) {
        (*(S_001A5B10_Obj **)pp)->v2();
    }
    strcpy(buf, name);
    func_00030F30(buf, &D_00284C44);
    D_002BEAAC->func_0013D780(buf, 1, 0, 0, 0, 0, 0, 0);
    *pp = func_001D6E20(name, 0x22b8, 0);
    D_002BEAAC->func_0013DFF0(buf, 1);
    return *pp != 0;
}

void C_001A5BC0::func_001A5BC0(void)
{
    if (fB0 != 0) {
        fB0->func_00157810();
        fB0->v2();
        fB0 = 0;
    }
}

C_001A5BF0 *C_001A5BF0::func_001A5BF0(void *param)
{
    int i;

    ((C_00157600 *)this)->func_00157600(param);
    vtbl = (void *)&D_0028B974;
    f24 = 0;
    f28 = 0;
    f2c = 0;
    for (i = 0; i < 8; i++) {
        f34[i] = 0;
    }
    f30 = 0;
    return this;
}

void func_001A5C30(char *text, S_001A5C30_Obj **arr, int width, int maxCount)
{
    int start = 0;
    int lastSpace = -1;
    int count = 0;
    int i = 0;

    if (maxCount <= 0) {
        return;
    }
    do {
        int idx = start + i;
        char c = text[idx];
        i++;
        if (c == 0) {
            break;
        }
        if (c == ' ') {
            lastSpace = idx;
        }
        if (i == width) {
            text[lastSpace] = 0;
            arr[count++]->func_0005E840(text + start);
            i = i + start - lastSpace - 1;
            start = lastSpace + 1;
        }
    } while (count < maxCount);

    if (i > 0) {
        if (count >= maxCount) {
            return;
        }
        arr[count++]->func_0005E840(text + start);
    }
    while (count < maxCount) {
        arr[count++]->func_0005E840((char *)&D_00275630);
    }
}

void C_001A5CD0::func_001A5CD0(void)
{
    int i;

    unk30->func_001D6600();
    for (i = 0; i < 8; i++) {
        unk34[i]->func_001D6600();
    }
    func_00157960();
}

void C_001A5D50::func_001A5D00(float dt)
{
    timer += dt;
    if (timer > D_002755E8) {
        if (f28) {
            f28->v2();
            f28 = 0;
        }
        f24->unk24 = 3;
        func_00157810();
    }
    func_00157A00(dt);
}

C_001A5D50 *C_001A5D50::func_001A5D50(void *param)
{
    ((C_00157600 *)this)->func_00157600(param);
    f24 = 0;
    f28 = 0;
    f2c = 0;
    vtbl = (void *)&D_0028B9E4;
    return this;
}

C_001A5D80 *C_001A5D80::func_001A5D80(int param)
{
    D_002A8490->f234 = 1;
    D_002EFDB8->f30 = 0;
    unk24 = param;
    ((C_001A5D80_P1 *)param)->func_001A5B10(&D_0028BA50, &unk28);
    if (unk28 != 0) {
        D_002EFDB8->v4(0, (int)unk28, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)unk28, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)unk28, 0, 0);
        unk28->v2();
        unk28 = 0;
    }
    return this;
}

void C_001A5E20::func_001A5E20(int arg)
{
    if (f2c > 5) {
        f24->f24 = 1;
    }
    f2c++;
    func_00157A00(arg);
}

C_001A5E40 *C_001A5E40::func_001A5E40(void *param)
{
    ((C_00157600 *)this)->func_00157600(param);
    f24 = 0;
    f28 = 0;
    f2c = 0;
    vtbl = (void *)&D_0028BA74;
    return this;
}

C_001A5E70 *C_001A5E70::func_001A5E70(void *param)
{
    D_002A8490->f234 = 1;
    D_002EFDB8->f30 = 0;
    f24 = param;
    ((C_001A5E70_P1 *)param)->func_001A5B10(&D_0028BAE0, &f28);
    if (f28 != 0) {
        D_002EFDB8->v4(0, (int)f28, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)f28, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)f28, 0, 0);
    }
    return this;
}

C_001A5F10 *C_001A5F10::func_001A5F10(void *param)
{
    ((C_00157600 *)this)->func_00157600(param);
    f24 = 0;
    f28 = 0;
    f2c = 0;
    vtbl = (void *)&D_0028BB04;
    return this;
}

C_001A5F40 *C_001A5F40::func_001A5F40(void *a, int b)
{
    D_002A8490->f234 = 1;
    f2c = b;
    D_002EFDB8->f30 = 0;
    f24 = a;
    if (f28 == 0) {
        C_001A5F40_Obj *p = (C_001A5F40_Obj *)func_001E8A44(0x80);
        f28 = p ? p->func_001D3690(1) : 0;
        if (f28 != 0) {
            func_001577A0(f28, -1);
            f28->func_001D3CC0((int)f24 + 0xbc);
            f28->func_001D3730(0x14);
            return this;
        }
    }
    return 0;
}

void C_001A5FD0::func_001A5FD0(int arg)
{
    if (f28 != 0 && f28->f48 == 0) {
        f28->func_00157810();
        f28->v2();
        int m = f2c;
        f28 = 0;
        if (m == 9) {
            f24->f24 = 6;
        } else if (m == 0xb) {
            if (((S_001A5FD0_G1M *)D_002A8490->f2e0)->f2c0->func_0005C0E0() == 0) {
                f24->f24 = 0xc;
            } else {
                f24->f1dc = 1;
                f24->f24 = 1;
            }
        } else if (m == 0xd) {
            f24->f1dc = 1;
            f24->f24 = 1;
        } else {
            f24->f24 = 1;
        }
    }
    func_00157A00(arg);
}

int func_001361E0(int a, int b, int c, unsigned int d);
void C_001A60A0::func_001A60A0(int a, int b)
{
    if (f2c != 11) {
        if (func_001361E0(4, 2, a, 0x80000000) || func_001361E0(0x17, 2, a, 0x80000000)) {
            f24->f24 = 1;
        }
    } else if (f28 != 0) {
        f28->func_001D37C0();
        if (f2c == 9) {
            f24->f24 = 6;
        } else if (f2c == 11) {
            if (((S_60A0_P *)D_002A8490->f2e0)->f2c0->func_0005C0E0() == 0) {
                f24->f24 = 12;
            } else {
                f24->f1dc = 1;
                f24->f24 = 1;
            }
        } else if (f2c == 13) {
            f24->f1dc = 1;
            f24->f24 = 1;
        } else {
            f24->f24 = 1;
        }
    }
    func_00157BF0(a, b);
}

LoadMemoryCard *LoadMemoryCard::func_001A61C0(void *arg) {
    int i;
    int k;
    func_00157600(arg);
    vtbl = &D_0028BB74;
    for (i = 0; i < 2; i++) {
        (&f44)[i] = 0;
        (&f34)[i] = 0;
        (&f3c)[i] = 0;
    }
    for (k = 0; k < 4; k++) {
        (&f24)[k] = 0;
    }
    f4c = 0; f50 = 0; f54 = 0x3f800000; f58 = 0;
    f64 = 0; f5c = 0; f60 = 0; f68 = 0; f70 = 1;
    f74 = 0; f78 = 0; f7c = 0;
    f84 = 0; f88 = 0; f8c = 0; f90 = 0; f94 = 0; f98 = 0;
    return this;
}

void C_001A6260::func_001A6260()
{
    int i;
    int k;
    vtbl = &D_0028BB74;
    if (D_002F0630 != 0) {
        D_002F0630->v0(1);
        D_002F0630 = 0;
    }
    if (f50 != 0) {
        f50->v2();
        f50 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (f3c[i] != 0) {
            f3c[i]->v0(1);
            f3c[i] = 0;
        }
        if (f34[i] != 0) {
            f34[i]->v0(1);
            f34[i] = 0;
        }
        S_6260_E *e = f44[i];
        if (e != 0) {
            e->func_001D6410();
            func_001E891B(e);
            f44[i] = 0;
        }
    }
    for (k = 0; k < 4; k++) {
        (&f24)[k] = 0;
    }
    if (f94 != 0) {
        f94->v2();
        f94 = 0;
    }
    ((C_001A6260 *)*(void **)((char *)D_002A8490 + 0x2ec))->func_0018C120();
    func_00157660();
}

C_001A6330 *C_001A6330::func_001A6330(int a)
{
    char buf[0x104];
    int *ids[2];
    int *res;
    Font6330 *font;
    void *mem;
    int i;

    D_002A8490->f234 = 1;
    func_001ADCC0(buf, 0x104, D_0028BC34, D_002A64D0);
    D_002BEAAC->func_0013C240(buf, &D_00020000);
    D_002BEAAC->func_0013D780(buf, 1, 0, 0, 0, 0, 0, 0);
    mem = func_001E8A44(0x4010);
    if (mem != 0) {
        ((Big6330 *)mem)->func_00149380();
    }
    D_002A829C->v4(D_0028BC0C);
    D_002EFDB8->f30 = 0;
    f4c = a;
    ids[0] = &D_0027958C;
    ids[1] = &D_00278690;
    ((Lookup6330 *)D_002A8490->f2ec)->func_0018C780(2, ids, 0);
    res = ((Lookup6330 *)D_002A8490->f2ec)->func_0018C160((int)&D_0027958C);
    font = res ? (Font6330 *)*res : 0;
    for (i = 0; i < 4; i++) {
        mem = func_001E8A44(0x184);
        a24[i] = mem ? ((W6330 *)mem)->func_001B12C0(1) : 0;
        a24[i]->func_001B13A0(&D_0027958C, &D_0027958C, 0, 0x37);
        a24[i]->func_001B1A30(320.0f, font->func_0018C210() * i + D_0028BC08, 0);
        a24[i]->func_001B2270(0xffcccccc);
        a24[i]->func_001B19A0(D_0028F5E0);
        func_001577A0(a24[i], -1);
    }
    a24[0]->func_001B17D0(((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->fD08);
    a24[1]->func_001B17D0(((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->fD10);
    a24[2]->func_001B17D0(((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->fD18);
    a24[3]->func_001B17D0(((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->f1108);
    mem = func_001E8A44(0x60);
    f44 = mem ? ((Txt6330 *)mem)->func_001D5E90() : 0;
    f44->func_001D6190((int)font, ((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->f11A0, &D_0027958C);
    f44->SetPos(0x43fa0000, 0x43c48000);
    f44->SetArgb(0xffcccccc);
    f44->SetColor(D_0028F5DC);
    mem = func_001E8A44(0x60);
    f48 = mem ? ((Txt6330 *)mem)->func_001D5E90() : 0;
    f48->func_001D6190((int)font, ((Mid2E8_6330 *)*(void **)((char *)D_002A8490 + 0x2e8))->f4->f1248, &D_0027958C);
    f48->SetPos(0x42b40000, 0x43c48000);
    f48->SetArgb(0xffcccccc);
    f48->SetColor(D_0028F5DC);
    func_001ADCC0(D_002A60B0, 0x104, D_00275678, D_002A5348, D_002A5FA8);
    mem = func_001E8A44(0x64);
    f34 = mem ? ((Ico6330 *)mem)->func_001D5760() : 0;
    f34->func_001D5810(D_00278648, 461.0f, 388.0f, 0);
    mem = func_001E8A44(0x64);
    f3c = mem ? ((Ico6330 *)mem)->func_001D5760() : 0;
    f3c->func_001D5810(D_00278624, 461.0f, 388.0f, 0);
    mem = func_001E8A44(0x64);
    f38 = mem ? ((Ico6330 *)mem)->func_001D5760() : 0;
    f38->func_001D5810(D_00278638, 52.0f, 388.0f, 0);
    mem = func_001E8A44(0x64);
    f40 = mem ? ((Ico6330 *)mem)->func_001D5760() : 0;
    f40->func_001D5810(D_00278608, 52.0f, 388.0f, 0);
    {
        int k = 0;
        char ch;
        do {
            ch = D_002A63C8[k];
            D_002A60B0[k] = ch;
            k++;
        } while (ch != 0);
    }
    mem = func_001E8A44(0x358);
    f78 = mem ? ((W78_6330 *)mem)->func_00092890(1) : 0;
    f78->v10();
    func_001577A0(f78, -1);
    if (f78->func_00092A10() != 0) {
        f6c = f78->func_00092AC0() == 0 ? 4 : 0;
    } else {
        f6c = 3;
    }
    D_002A829C->func_00161680();
    D_002AA6C0->func_001B2640();
    D_002BEAAC->func_0013DFF0(buf, 1);
    ((C_001A5D80_P1 *)f4c)->func_001A5B10((char *)&D_0028BBEC, &f50);
    if (f50 != 0) {
        D_002EFDB8->v4(0, (int)f50, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)f50, 0, 0);
        D_002A8490->v9();
        D_002EFDB8->v4(0, (int)f50, 0, 0);
    }
    D_002A829C->func_001616F0();
    mem = func_001E8A44(0x4c);
    f94 = mem ? ((W94_6330 *)mem)->func_001CD770(((G4Chain *)*(void **)((char *)D_002A8490 + 4))->fB4, 1) : 0;
    f94->v10();
    f94->v30(0x64);
    func_001ADCC0(D_002A48F8, 0x104, D_00275678, D_002A64D0, D_002A47F0);
    mem = func_001E8A44(0x20c);
    f90 = mem ? ((W90_6330 *)mem)->func_001CF740(((G4Chain *)*(void **)((char *)D_002A8490 + 4))->fB4, f94, 1) : 0;
    f90->v4(&D_0028BBE0, 1, 1, 0, 0);
    ((G4Chain *)*(void **)((char *)D_002A8490 + 4))->fB4->v6();
    return this;
}

void C_001A6260::func_001A6930()
{
    int *r = D_002A8490->f2ec->func_0018C160((int)&D_0027958C);
    S_6930_Mid *mid = (S_6930_Mid *)(r ? *r : 0);
    if (mid != 0) {
        S_6930_Clamp *o = mid->func_0018C070();
        if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
        if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
    }
    int i = 0;
    do {
        if (f34[i] != 0) {
            S_6930_Clamp *o2 = f34[i]->func_001D5AA0();
            if (D_00275AEC > o2->f10) *(int *)&o2->f10 = 0x41200000;
            if (D_00275AEC < o2->f14 || o2->f14 > o2->f10) *(int *)&o2->f14 = 0x41200000;
        }
        if (f3c[i] != 0) {
            S_6930_Clamp *o3 = f3c[i]->func_001D5AA0();
            if (D_00275AEC > o3->f10) *(int *)&o3->f10 = 0x41200000;
            if (D_00275AEC < o3->f14 || o3->f14 > o3->f10) *(int *)&o3->f14 = 0x41200000;
        }
        i++;
    } while (i < 2);
    func_001578D0();
}

