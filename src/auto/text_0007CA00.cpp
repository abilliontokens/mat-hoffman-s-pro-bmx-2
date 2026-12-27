/* 3 functions from 0x0007CA00 to 0x0007D6F0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct BmxSprite {
    char pad0[0x28];
    int w;
    int h;
    char pad30[0x8];
    unsigned int color;
    float u0, v0, u1, v1;
    float sx, sy;
    char pad54[4];
    unsigned char flags;
    BmxSprite* func_001D5760();
    void func_001D5810(char* name, float x, float y, int z);
};
struct BmxMenu {
    char pad0[0x80];
    BmxSprite* s80;
    BmxSprite* s84;
    char pad88[0x30];
    BmxSprite* sb8;
    BmxSprite* sbc;
    char padc0[8];
    BmxSprite* sc8;
    BmxSprite* scc;
    char padd0[8];
    BmxSprite* secA[5];
    BmxSprite* secB[5];
    BmxSprite* s100[14];
    BmxSprite* s138;
    char pad13c[0x10];
    int* s14c;
    char pad150[0x28];
    int s178;
    BmxMenu* func_0007CA00(void* a0);
    void func_000689E0();
};
struct C_0007D6D0 {
    undefined4 func_0007D6D0(byte param_1);
};

extern int D_002B9050;
extern int D_002B904C;
extern char D_00278AF0[];
extern char D_002786BC[];
extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);

struct C_00026500 {
    int func_00026500(char *s, int a);
};
extern C_00026500 *D_002A7CB8;

struct G7D0_Rider {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int v16();
};
struct G7D0_Riders {
    char pad0[0x14];
    G7D0_Rider *f14[1];
};
struct G7D0_Camera {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int a, int b);
};
struct G7D0_World {
    char pad0[0x4c0];
    G7D0_Camera *f4c0;
};
struct G7D0_Level {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    char pad4[0x64 - 4];
    G7D0_World *f64;
    char pad68[0x154 - 0x68];
    int f154;
    char pad158[0x284 - 0x158];
    int f284;
    char f288;
    void func_00035360();
    void func_00035980(int a);
    void func_0003BB60();
    void func_00041DC0();
    void func_00041F00();
    void func_00049470();
};
struct G7D0_Hud {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void v18(int a);
    void func_00094960(int a);
    void func_000949B0(float a, float b, int c);
};
struct G7D0_Game {
    char pad0[4];
    int f4;
    char pad8[0x2fc - 8];
    G7D0_Hud *f2fc;
    int f300[9];
    int f324;
};
struct G7D0_Sound {
    void func_0001EDC0(int a);
};
struct G7D0_Object {
    void func_000717E0();
};
struct G7D0_Session {
    char pad0[0x90];
    int f90;
    char pad94[0x1a0 - 0x94];
    G7D0_Object *f1a0;
    char pad1a4[0x284 - 0x1a4];
    int f284;
    char pad288[8];
    int f290;
};
struct G7D0_Text {
    void func_001B17D0(int text);
};
struct G7CF_B {
    char pad0[0x868];
    int f868;
    char pad86c[0x890 - 0x86c];
    int f890;
    char pad894[0xE98 - 0x894];
    char *fE98;
    char padE9C[0x1028 - 0xE9C];
    int f1028;
    char pad102C[0x1100 - 0x102C];
    int f1100;
};
struct G7CF_A {
    char pad0[4];
    G7CF_B *f4;
};
struct G7CF_C {
    void func_0018C780(int count, int* names, int flags);
};
struct G7CF_G {
    char pad0[8];
    G7D0_Riders *f8;
    char padc[0x274 - 0xc];
    int f274;
    char pad278[0x2A4 - 0x278];
    G7D0_Level *f2A4;
    char pad2a8[0x2E0 - 0x2A8];
    G7D0_Game *f2E0;
    char pad2e4[4];
    G7CF_A *f2E8;
    G7CF_C *f2EC;
    G7D0_Sound *f2F0;
};
extern G7CF_G *D_002A8490;

extern char D_002786A0[], D_00278690[], D_00278678[], D_00278658[], D_00278648[];
extern char D_00278638[], D_00278624[], D_00278608[], D_00278600[], D_002786B0[];
extern int D_00278664, D_00278668, D_0027866C, D_00278670;
extern char D_00278674;
extern int D_002A60B0, D_002A60B4, D_002A60B8, D_002A60BC;
extern char D_002A60C0;
extern float D_00278654, D_00275544, D_0027653C, D_00278650, D_00275800, D_00279034;
extern char D_00275678[], D_002A5870[], D_002A5FA8[];
extern "C" void *func_001E8A44(unsigned int size);

static __forceinline void uv7CA(BmxSprite *p) { p->u0 = p->sx * 127.0f; p->flags |= 4; p->v0 = p->sx * 0.0f; p->u1 = p->sy * 15.0f; p->v1 = p->sy * 0.0f; }
static __forceinline void width7CA(BmxSprite *p, int v) { if (p->w != v) { p->w = v; p->flags |= 1; } }
static __forceinline void height7CA(BmxSprite *p, int v) { if (p->h != v) { p->h = v; p->flags |= 1; } }

struct Dev7CF {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int a);
    virtual void v8();
};
extern Dev7CF *D_002EFDB8;

struct Obj13C {
    void func_0005E840(char *s);
};
struct Obj178 {
    void func_00093120();
};

struct BmxEditorMenu {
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
    virtual int func_0007CF00();
    char pad4[0x6C - 0x4];
    G7D0_Text *f6C;
    G7D0_Text *f70;
    char pad74[0x13C - 0x74];
    Obj13C *f13C;
    int f140;
    int f144;
    char pad148[4];
    G7D0_Session *f14C;
    float f150;
    int f154;
    int f158;
    char pad15c[4];
    int f160;
    int f164;
    int f168;
    int f16C;
    int f170;
    int f174;
    Obj178 *f178;
    int f17C;
    int func_0007D000(float dt);
    int func_0005EA10(float dt);
    void func_00069BD0();
    void func_00069AB0();
    void func_00069340();
    int func_00157960();
};


BmxMenu* BmxMenu::func_0007CA00(void* a0)
{
    int ids[3];
    BmxSprite *o;

    ids[0] = (int)D_00278690;
    ids[1] = (int)D_002786A0;
    ids[2] = (int)D_00278678;
    D_002A8490->f2EC->func_0018C780(3, ids, 0);
    s14c = (int *)a0;
    D_002A60B0 = D_00278664;
    D_002A60B4 = D_00278668;
    D_002A60B8 = D_0027866C;
    D_002A60BC = D_00278670;
    D_002A60C0 = D_00278674;

    o = (BmxSprite *)func_001E8A44(0x64);
    s80 = o ? o->func_001D5760() : 0;
    s80->func_001D5810(D_00278658, 0, 0, 0);
    uv7CA(s80);
    width7CA(s80, 0x44200000);
    height7CA(s80, 0x42480000);

    o = (BmxSprite *)func_001E8A44(0x64);
    s84 = o ? o->func_001D5760() : 0;
    s84->func_001D5810(D_00278658, 0, 398.0f, 0);
    width7CA(s84, 0x44200000);
    height7CA(s84, 0x42480000);
    uv7CA(s84);

    for (int i = 0; i < 5; i++) {
        float x;
        BmxSprite *n;
        o = (BmxSprite *)func_001E8A44(0x64);
        n = o ? o->func_001D5760() : 0;
        x = i * D_00278650;
        secA[i] = n;
        n->func_001D5810(D_00278658, x, 50.0f, 0);
        o = (BmxSprite *)func_001E8A44(0x64);
        secB[i] = o ? o->func_001D5760() : 0;
        secB[i]->func_001D5810(D_00278658, x, 366.0f, 0);
        o = secB[i];
        o->u0 = 0;
        o->v0 = 1.0f;
        o->u1 = 0.99f;
        o->v1 = 0;
        o->flags |= 4;
    }

    for (int i = 0; i < 14; i++) {
        o = (BmxSprite *)func_001E8A44(0x64);
        s100[i] = o ? o->func_001D5760() : 0;
        if (i % 2 == 0)
            s100[i]->func_001D5810(D_002786B0, 100.0f, (i / 2) * D_00275800 + D_00279034, 0);
        else {
            s100[i]->func_001D5810(D_002786B0, 321.0f, (i / 2) * D_00275800 + D_00279034, 0);
        o = s100[i];
        o->u0 = 1.0f;
        o->v0 = 0;
        o->u1 = 0;
        o->v1 = 1.0f;
        o->flags |= 4;
        }
        width7CA(s100[i], 0x435d0000);
    }

    o = (BmxSprite *)func_001E8A44(0x64);
    sb8 = o ? o->func_001D5760() : 0;
    sb8->func_001D5810(D_00278648, 491.0f, 388.0f, 0);

    o = (BmxSprite *)func_001E8A44(0x64);
    sc8 = o ? o->func_001D5760() : 0;
    sc8->func_001D5810(D_00278624, 491.0f, 388.0f, 0);

    o = (BmxSprite *)func_001E8A44(0x64);
    sbc = o ? o->func_001D5760() : 0;
    sbc->func_001D5810(D_00278638, 365.0f, 388.0f, 0);

    o = (BmxSprite *)func_001E8A44(0x64);
    scc = o ? o->func_001D5760() : 0;
    scc->func_001D5810(D_00278608, 365.0f, 388.0f, 0);

    o = (BmxSprite *)func_001E8A44(0x64);
    s138 = o ? o->func_001D5760() : 0;
    s138->func_001D5810(D_00278600, 0, 0, 0);
    {
        BmxSprite *p = s138;
        unsigned int c;
        c = p->color;
        p->color = c & 0xff000000;
        p->flags |= 2;
    }
    {
        BmxSprite *p = s138;
        p->flags |= 2;
        *((unsigned char *)&p->color + 3) = 0x80;
    }
    height7CA(s138, 0x43e00000);
    width7CA(s138, 0x44200000);

    func_001ADCC0((char *)&D_002A60B0, 0x104, D_00275678, D_002A5870, D_002A5FA8);
    s178 = *(int *)((char *)s14c + 0x1d0);
    func_000689E0();
    return this;
}

int BmxEditorMenu::func_0007CF00()
{
    static int s = D_002A7CB8->func_00026500(D_00278AF0, 0);
    char buf[0x34];
    if (D_002A8490->f274 > 0)
        return 1;
    D_002EFDB8->v8();
    D_002EFDB8->v7(1);
    if (f174) {
        G7CF_B &b = *D_002A8490->f2E8->f4;
        func_001ADCC0(buf, 0x32, D_002786BC, b.f1028, f170 + 1, b.f1100);
        f13C->func_0005E840(buf);
    } else {
        f13C->func_0005E840(D_002A8490->f2E8->f4->fE98);
    }
    f178->func_00093120();
    func_00069AB0();
    func_00069340();
    return func_00157960();
}

int BmxEditorMenu::func_0007D000(float dt)
{
    int found = 0;
    int i, j;

    for (i = 0; i < f14C->f90; i++) {
        int id = D_002A8490->f2E0->f300[i];
        G7D0_Rider *rider = D_002A8490->f8->f14[id];
        if (f174 == 0) {
            if (rider->v16() == 0) {
                f170 = id;
                f17C = 1;
                f174 = 1;
            }
        }
        if (f174 != 0 && rider->v16() != 0) {
            for (j = 0; j < f14C->f90; j++) {
                id = D_002A8490->f2E0->f300[j];
                if (D_002A8490->f8->f14[id]->v16() == 0) {
                    f170 = id;
                    f17C = 1;
                    f174 = 1;
                    found = 1;
                } else if (found == 0) {
                    f174 = 0;
                }
            }
        }
    }
    if (f154 != 0) {
        f150 += dt;
        if (f150 >= 0.25f) {
            if (f164 != 0) {
                D_002A8490->f2E0->f2fc->func_00094960(0);
                D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                D_002A8490->f2E0->f2fc->v18(0);
                D_002A8490->f2A4->f154 = 1;
                D_002A8490->f2E0->f324 = D_002A8490->f2E0->f4 == 0;
                D_002A8490->f2F0->func_0001EDC0(4);
            } else if (f168 != 0) {
                D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                D_002A8490->f2E0->f2fc->v18(0);
                D_002A8490->f2A4->func_00041F00();
                func_00069BD0();
            } else if (f160 != 0) {
                D_002A8490->f2A4->v34();
                D_002A8490->f2A4->func_00049470();
                D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                D_002A8490->f2E0->f2fc->v18(0);
                func_00069BD0();
            } else {
                switch (f144) {
                case 0:
                    D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                    D_002A8490->f2E0->f2fc->v18(0);
                    if (D_002A8490->f2A4->f284 == 0) {
                        D_002A8490->f2A4->v34();
                    }
                    func_00069BD0();
                    break;
                case 1:
                    if (f14C->f284 == 0) {
                        if (f14C->f290 != 0) {
                            D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                            D_002A8490->f2E0->f2fc->v18(0);
                            D_002A8490->f2A4->func_00041DC0();
                            D_002A8490->f2A4->v35();
                        }
                    } else {
                        D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                        D_002A8490->f2E0->f2fc->v18(0);
                        D_002A8490->f2A4->func_0003BB60();
                        D_002A8490->f2A4->v34();
                    }
                    func_00069BD0();
                    break;
                case 5:
                    f140 = 0;
                    v4();
                    f14C->f1a0->func_000717E0();
                    D_002A8490->f2E0->f2fc->v18(0);
                    D_002A8490->f2E0->f2fc->func_000949B0(100.0f, 1.0f, 0);
                    return 0;
                case 2:
                    if (f14C->f284 != 0) {
                        D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                        D_002A8490->f2E0->f2fc->v18(0);
                        D_002A8490->f2A4->func_00035360();
                    }
                    func_00069BD0();
                    break;
                case 3:
                    f168 = 1;
                    f16C = 1;
                    break;
                case 4:
                    if (D_002A8490->f2A4->f288 == 0) {
                        f160 = 1;
                        f16C = 1;
                    } else {
                        D_002A8490->f2A4->func_00035980(0);
                    }
                    break;
                case 6:
                    f164 = 1;
                    f16C = 1;
                    break;
                }
            }
            f154 = 0;
            f150 = 0.0f;
        }
    }
    if (f158 != 0) {
        f150 += dt;
        if (f150 >= 0.25f) {
            if (f164 != 0) {
                f6C->func_001B17D0(D_002A8490->f2E8->f4->f890);
                f164 = 0;
                f16C = 1;
            } else if (f168 != 0) {
                f6C->func_001B17D0(D_002A8490->f2E8->f4->f890);
                f168 = 0;
                f16C = 1;
            } else if (f160 != 0) {
                f6C->func_001B17D0(D_002A8490->f2E8->f4->f890);
                f70->func_001B17D0(D_002A8490->f2E8->f4->f868);
                f160 = 0;
                f16C = 1;
            } else {
                D_002A8490->f2A4->f64->f4c0->v31(0, 1);
                D_002A8490->f2E0->f2fc->v18(0);
                if (D_002A8490->f2A4->f284 == 0) {
                    D_002A8490->f2A4->v34();
                }
                func_00069BD0();
            }
            f158 = 0;
            f150 = 0.0f;
        }
    }
    return func_0005EA10(dt);
}

undefined4 C_0007D6D0::func_0007D6D0(byte param_1)
{
  int func_0006A1A0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_0006A1A0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
