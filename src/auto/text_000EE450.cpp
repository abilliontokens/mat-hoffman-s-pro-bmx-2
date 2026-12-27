/* 1 function from 0x000EE450 to 0x000F029C, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <xmmintrin.h>
struct Lookup_EE { void *func_0018C160(int id); };
struct Camera_EE {
    int func_00094D00(void);
    int func_00094D90(int a);
    int func_00094E10(int idx, int a);
    void func_00094E40(int idx, int a, int ms);
};
struct Pad_EE { int func_00136170(int button, int a, int b); };
struct Sound_EE { void func_000B9A80(int id, int a); };
struct Unlocks_EE { int func_0005C2F0(int rider, int video); };
struct Game_EE {
    char pad0[0x2C0];
    Unlocks_EE *f2C0;
    char pad2C4[0x2FC - 0x2C4];
    Camera_EE *f2FC;
    char pad300[0x464 - 0x300];
    int f464;
};
struct Words_EE { char pad0[0x7C8]; char *f7C8; char pad7CC[0x838 - 0x7CC]; char *f838; };
struct Language_EE { int f0; Words_EE *f4; };
struct Root_EE { char pad0[8]; Pad_EE *f8; char padC[0x2E0 - 0xC]; Game_EE *f2E0; int f2E4; Language_EE *f2E8; Lookup_EE *f2EC; };
/* the bar at the bottom of the pages: the title and two button hints */
struct Hint_EE { void func_0005E840(const char *text); };
struct Bar_EE {
    char pad0[0x34];
    Hint_EE *f34, *f38, *f3C;
    void func_000BF860(int hint, int x, int y, int a);
};
/* the page's owner (BmxUIManager) */
struct Movie_EE { int func_000301D0(); };
struct Screen_EE { char pad0[0x74]; Movie_EE *f74; };
struct Video_EE {
    char pad0[0x34];
    int f34;
    int f38;
    char pad3C[4];
    int f40;
    int func_000B5870();
    void func_000BC4A0(float w, float h);
    void func_000BC4C0(float x, float y);
    void func_00093280(int a);
    void func_000BC5D0(char *path, int a);
};
struct Manager_EE {
    char pad0[0x24];
    Sound_EE *f24;
    char pad28[0x134 - 0x28];
    int f134;
    int f138;
    char pad13C[0x25C - 0x13C];
    Screen_EE *f25C;
    char pad260[0x10];
    Video_EE *f270;
    char pad274[0x2A8 - 0x274];
    int f2A8;       /* whose videos */
    void func_000BB3B0(const char *a, const char *b);
};
struct Img_EE {
    char pad0[4];
    int left;
    float top;
    char padC[8];
    int x, y;
    char pad1C[0xC];
    int width, height;
    int rot;
    char pad34[4];
    unsigned int color;
    float a, b, c, d;
    char pad4C[0xC];
    unsigned char flags;
    Img_EE *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
};
struct Text_EE {
    Text_EE *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B19C0(int a, int b, int c);
    void func_001B2270(unsigned int color);
    void func_001B1C10(int a);
    void func_001B1980();
    void func_001B17D0(const char *text);
};
struct C_000EDF00 {
    void *vtbl;
    char pad4[0x420 - 4];
    int f420[36];
    int f4B0[36];
    int f540[36];
    char pad5D0[0x614 - 0x5D0];
    float f614[9];
    Text_EE *f638[9];
    int f65C[9];
    Img_EE *f680[4];
    Img_EE *f690[2];
    Img_EE *f698[9];
    Img_EE *f6BC[9];
    C_000EDF00 *func_000EE450(int a0, int a1, int a2);
    void func_001BE4F0(int a0, int a1, int a2);
    void func_001577A0(void *obj, int flags);
};
/* BmxUIPagePlayerVideos: the fields func_000EE9A0 uses */
struct BmxUIPagePlayerVideos {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(int page, int arg);
    char pad4[0x120];
    Manager_EE *f124;
    char pad128[0x280 - 0x128];
    int f280;
    int f284;
    int f288;
    int f28C;
    int f290;
    float f294;
    int f298;
    int f29C;
    int f2A0;
    int f2A4;
    int f2A8;
    float f2AC;
    int f2B0;
    char pad2B4[8];
    char f2BC[0x104];   /* the video's path */
    char pad3C0[4];
    int f3C4;
    int f3C8;
    int f3CC;
    int f3D0;
    int f3D4;
    int f3D8;
    int f3DC;
    int f3E0;
    int f3E4;
    int f3E8;
    int f3EC;
    int f3F0;
    float f3F4;
    float f3F8;
    int f3FC;
    int f400;
    int f404;
    float f408;
    float f40C;
    int f410;
    int f414;
    int f418;
    int f41C[9][4];     /* the nine rows' positions: now, from, to */
    int f4AC[9][4];
    int f53C[9][4];
    float f5CC[9];      /* and how far along each one is */
    float f5F0[9];
    float f614[9];      /* the rows' heights */
    Text_EE *f638[9];   /* their titles */
    int f65C[9];
    Img_EE *f680[4];
    Img_EE *f690[2];
    Img_EE *f698[9];
    Img_EE *f6BC[9];
    int f6E0[9];        /* still locked */
    void func_000EE9A0(float dt);
    void func_000EF0A0();
    int func_000EFB70(int page, int button);
    void func_001BED00(float dt);
    __forceinline void MoveRow(int i, float dt)
    {
        if (f5F0[i] != 0.0f && !(f5CC[i] >= f5F0[i])) {
            f41C[i][1] = f4AC[i][1] + (int)((float)(f53C[i][1] - f4AC[i][1]) / f5F0[i] * f5CC[i]);
            f5CC[i] += dt;
        } else {
            f3D0 = 0;
        }
    }
};
extern char D_00281DCC[], D_00281DE0[], D_00281DF0[], D_00281E00[], D_00281E14[];
extern Root_EE *D_002A8490;
extern Bar_EE *D_002B91AC;
extern char D_00278690[], D_002786A0[], D_00278678[], D_002786B0[], D_0027E328[], D_0027E31C[], D_00281DC0[], D_00281DB4[], D_0027F6F4[];
extern float D_002757F0, D_0027F978;
extern int D_0028F5DC;
extern char D_002A64D0[];
int func_001ADCC0(char *dst, int size, const char *fmt, ...);
extern "C" void *func_001E8A44(unsigned int size);

static __forceinline void width_EE(Img_EE *p, int v) { if (p->width != v) { p->width = v; p->flags |= 1; } }
static __forceinline void color_EE(Img_EE *p) { unsigned int c = p->color; unsigned char f = p->flags; c &= 0xffbfa35a; c |= 0xbfa35a; f |= 2; p->color = c; p->flags = f; }
static __forceinline void pos_EE(Img_EE *p, int x, int y) { if (p->x != x || p->y != y) { p->x = x; p->y = y; p->flags |= 1; } }
static __forceinline void place_EE(Img_EE *p, int left, float top) { if (p->left != left || p->top != top) { p->left = left; p->top = top; p->flags |= 1; } }
static __forceinline void rot_EE(Img_EE *p, int r) { if (p->rot != r) { p->rot = r; p->flags |= 1; } }
static __forceinline void uv_EE(Img_EE *p) { unsigned char flags = p->flags; p->a = 1.0f; p->b = 0; p->c = 0; p->d = 1.0f; p->flags = flags | 4; }

C_000EDF00 *C_000EDF00::func_000EE450(int a0, int a1, int a2)
{
#define AT(T, off) (*(T *)((off) + (int)this))
    int i;
    float y;
    int off;
    int off2;
    func_001BE4F0(a0, a1, a2);
    D_002A8490->f2EC->func_0018C160((int)D_00278690);
    D_002A8490->f2EC->func_0018C160((int)D_002786A0);
    D_002A8490->f2EC->func_0018C160((int)D_00278678);
    for (off = 0x680; off < 0x690; off += 4) {
        Img_EE *o = (Img_EE *)func_001E8A44(0x64);
        AT(Img_EE *, off) = o ? o->func_001D5760() : 0;
    }
    f680[0]->func_001D5810(D_002786B0, 100.0f, 90.0f, 0);
    width_EE(f680[0], 0x435d0000);
    color_EE(f680[0]);
    f680[1]->func_001D5810(D_002786B0, 321.0f, 90.0f, 0);
    width_EE(f680[1], 0x435d0000);
    color_EE(f680[1]);
    uv_EE(f680[1]);
    f680[2]->func_001D5810(D_002786B0, 321.0f, 361.0f, 0);
    width_EE(f680[2], 0x435d0000);
    color_EE(f680[2]);
    pos_EE(f680[2], 0x43a08000, 0x43b48000);
    rot_EE(f680[2], 0x40490fd9);
    uv_EE(f680[2]);
    f680[3]->func_001D5810(D_002786B0, 542.0f, 361.0f, 0);
    width_EE(f680[3], 0x435d0000);
    color_EE(f680[3]);
    pos_EE(f680[3], 0x44078000, 0x43b48000);
    rot_EE(f680[3], 0x40490fd9);
    for (i = 0; i < 2; i++) {
        Img_EE *o = (Img_EE *)func_001E8A44(0x64);
        f690[i] = o ? o->func_001D5760() : 0;
        if (i == 0)
            f690[0]->func_001D5810(D_0027E328, 309.0f, 82.0f, 0);
        else
            f690[i]->func_001D5810(D_0027E31C, 309.0f, 350.0f, 0);
        color_EE(f690[i]);
    }
    i = 0;
    off2 = 0x4b0;
    for (off = 0x614; off2 < 0x540; i++, off += 4, off2 += 0x10) {
        Img_EE *o = (Img_EE *)func_001E8A44(0x64);
        o = o ? o->func_001D5760() : 0;
        y = (float)i * 40.0f;
        AT(Img_EE *, off + 0x84) = o;
        y += 108.0f;
        AT(Img_EE *, off + 0x84)->func_001D5810(D_00281DC0, 150.0f, y, 0);
        AT(float, off) = y;
        AsmFloatToIntRound(AT(float, off), &AT(int, off2));
        AsmFloatToIntRound(AT(float, off), &AT(int, off2 + 0x90));
        AT(int, off2 - 0x90) = AT(int, off2);
        o = (Img_EE *)func_001E8A44(0x64);
        AT(Img_EE *, off + 0xa8) = o ? o->func_001D5760() : 0;
        AT(Img_EE *, off + 0xa8)->func_001D5810(D_00281DB4, 150.0f, y, 0);
    }
    off = 0x638;
    for (off2 = 0x76; off < 0x65c; off += 4, off2 += 0x28) {
        Text_EE *t = (Text_EE *)func_001E8A44(0x184);
        AT(Text_EE *, off) = t ? t->func_001B12C0(1) : 0;
        AT(Text_EE *, off)->func_001B13A0(D_002786A0, D_0027F6F4, 0, 0x1e);
        AT(int, off + 0x24) = off2;
        AT(Text_EE *, off)->func_001B19C0(200, AT(int, off + 0x24), 0);
        AT(Text_EE *, off)->func_001B2270(0xffcccccc);
        AT(Text_EE *, off)->func_001B1C10(D_0028F5DC);
        func_001577A0(AT(Text_EE *, off), -1);
    }
    return this;
#undef AT
}

void BmxUIPagePlayerVideos::func_000EE9A0(float dt)
{
    Manager_EE *owner = f124;

    if (f3D0) {
        MoveRow(0, dt);
        MoveRow(1, dt);
        MoveRow(2, dt);
        MoveRow(3, dt);
        MoveRow(4, dt);
        MoveRow(5, dt);
        MoveRow(6, dt);
        MoveRow(7, dt);
        MoveRow(8, dt);
    }
    if (f3E8 != *((unsigned char *)f698[f3C4] + 0x3b)) {
        if (f3F4 >= f3F8) {
            f3F0 = f3E8;
        } else {
            float delta = (float)(f3E8 - f3EC);
            f3F0 = (int)(delta * (f3F4 / f3F8)) + f3EC;
            f3F4 += dt;
        }
    }
    if (f3FC != *((unsigned char *)f680[0] + 0x3b)) {
        if (f408 >= f40C) {
            f404 = f3FC;
        } else {
            float delta = (float)(f3FC - f400);
            f404 = (int)(delta * (f408 / f40C)) + f400;
            f408 += dt;
        }
    }
    if (owner->f270->f40 && !owner->f25C->f74->func_000301D0() && f418) {
        D_002A8490->f2E0->f2FC->func_00094E10(2, 100);
        D_002A8490->f2E0->f2FC->func_00094D00();
        if (D_002A8490->f2E0->f464 == 1) {
            owner->func_000BB3B0(D_00281E00, D_00281E14);
        } else {
            owner->func_000BB3B0(D_00281DE0, D_00281DF0);
        }
        f2A0 = 1;
        owner->f270->f40 = 0;
        f298 = 0;
        f280 = 0;
        f410 = 1;
    }
    if (f2B0 && !f2A8) {
        f2AC += dt;
        if (f2AC >= 0.25f) {
            f2A8 = 1;
            f2B0 = 0;
        }
    }
    if (f284) {
        f294 += dt;
        if (f294 >= 0.25f && !owner->f25C->f74->func_000301D0()) {
            f288 = 1;
            v28(f290, f28C);
            f294 = 0;
        }
    }
    if (f280) {
        f294 += dt;
        if (f298) {
            f410 = 0;
            f414 = 1;
            if (D_002A8490->f2E0->f464 == 1) {
                owner->func_000BB3B0(D_00281E00, D_00281DCC);
            } else {
                owner->func_000BB3B0(D_00281DE0, D_00281DE0);
            }
            D_002A8490->f2E0->f2FC->func_00094D90(500);
            f298 = 0;
            f418 = 1;
        }
        if (f294 >= 1.25f && !owner->f25C->f74->func_000301D0()) {
            f288 = 1;
            v28(f290, f28C);
            f294 = 0;
        }
    }
    func_001BED00(dt);
}

void BmxUIPagePlayerVideos::func_000EF0A0()
{
    int i;
    Manager_EE *owner = f124;

    for (i = 0; i < 9; i++)
        f6E0[i] = 1;
    for (i = 0; i < 9; i++) {
        if (D_002A8490->f2E0->f2C0->func_0005C2F0(owner->f2A8, i))
            f6E0[i] = 0;
    }
    for (i = 0; i < 9; i++) {
        f638[i]->func_001B1980();
        f65C[i] = 0x76 + i * 0x28;
        f638[i]->func_001B19C0(200, f65C[i], 0);
    }
    f3C4 = 0;

    switch (owner->f2A8) {
    case 0:
        D_002B91AC->f34->func_0005E840("mat");
        f638[0]->func_001B17D0("A Great Dude");
        f638[1]->func_001B17D0("High and Low");
        f638[2]->func_001B17D0("Riding the Floor");
        f638[3]->func_001B17D0("Spills");
        f638[4]->func_001B17D0("Matland");
        f638[5]->func_001B17D0("Giovanna");
        f638[6]->func_001B17D0("Super Mat");
        f638[7]->func_001B17D0("The Chief");
        f638[8]->func_001B17D0("Hoffman Style");
        break;
    case 1:
        D_002B91AC->f34->func_0005E840("joe");
        f638[0]->func_001B17D0("Ready To Roll");
        f638[1]->func_001B17D0("Butcher Vs the Bike");
        f638[2]->func_001B17D0("ow");
        f638[3]->func_001B17D0("Just Taking It");
        f638[4]->func_001B17D0("If At First You Don't Succeed");
        f638[5]->func_001B17D0("Getting It On");
        f638[6]->func_001B17D0("Night Moves");
        f638[7]->func_001B17D0("Chillin");
        f638[8]->func_001B17D0("Butcher On Bells");
        break;
    case 2:
        D_002B91AC->f34->func_0005E840("eric d");
        f638[0]->func_001B17D0("A Good Start");
        f638[1]->func_001B17D0("Wanted");
        f638[2]->func_001B17D0("KC Style");
        f638[3]->func_001B17D0("How Many Cars You Got");
        f638[4]->func_001B17D0("Parked");
        f638[5]->func_001B17D0("Rick Show");
        f638[6]->func_001B17D0("Goof");
        f638[7]->func_001B17D0("Tunes");
        f638[8]->func_001B17D0("Thorne On Wood");
        break;
    case 3:
        D_002B91AC->f34->func_0005E840("mike");
        f638[0]->func_001B17D0("Moneybags");
        f638[1]->func_001B17D0("Escamilla Vs Robinson");
        f638[2]->func_001B17D0("Interstate Surfing");
        f638[3]->func_001B17D0("Spoiled");
        f638[4]->func_001B17D0("The Fall Guy");
        f638[5]->func_001B17D0("Ole");
        f638[6]->func_001B17D0("Chainbreaker");
        f638[7]->func_001B17D0("Bucknutty");
        f638[8]->func_001B17D0("Mexican Style");
        break;
    case 4:
        D_002B91AC->f34->func_0005E840("simon");
        f638[0]->func_001B17D0("Ready as Ever");
        f638[1]->func_001B17D0("Oklahoma Flairs");
        f638[2]->func_001B17D0("Something English");
        f638[3]->func_001B17D0("Big Ramp Blues");
        f638[4]->func_001B17D0("Peace Out");
        f638[5]->func_001B17D0("Many Angles");
        f638[6]->func_001B17D0("Rider and Producer");
        f638[7]->func_001B17D0("Building the Title");
        f638[8]->func_001B17D0("Air Session");
        break;
    case 6:
        D_002B91AC->f34->func_0005E840("cory");
        f638[0]->func_001B17D0("Cory's Up");
        f638[1]->func_001B17D0("Planet Cory");
        f638[2]->func_001B17D0("A Belt From Australia");
        f638[3]->func_001B17D0("Box Jumps");
        f638[4]->func_001B17D0("Cory's Crib");
        f638[5]->func_001B17D0("Nasty and Nate");
        f638[6]->func_001B17D0("Pimped Out");
        f638[7]->func_001B17D0("Spuds");
        f638[8]->func_001B17D0("Nasty Style");
        break;
    case 5:
        D_002B91AC->f34->func_0005E840("kevin");
        f638[0]->func_001B17D0("Robinson Vs Escamilla");
        f638[1]->func_001B17D0("Discipline");
        f638[2]->func_001B17D0("A Good Sport");
        f638[3]->func_001B17D0("A Day In the Life");
        f638[4]->func_001B17D0("Loving It");
        f638[5]->func_001B17D0("A Day In the Dirt");
        f638[6]->func_001B17D0("Vert On");
        f638[7]->func_001B17D0("Trip Notes");
        f638[8]->func_001B17D0("Riding High");
        break;
    case 9:
        D_002B91AC->f34->func_0005E840("nate");
        f638[0]->func_001B17D0("Ruben Is Dead");
        f638[1]->func_001B17D0("Homeless");
        f638[2]->func_001B17D0("The Tour According To Nate");
        f638[3]->func_001B17D0("Tattletale");
        f638[4]->func_001B17D0("Secret Superhip");
        f638[5]->func_001B17D0("All In a Day's Work");
        f638[6]->func_001B17D0("Life On the Road");
        f638[7]->func_001B17D0("Pinch Me");
        f638[8]->func_001B17D0("Wessel Style");
        break;
    case 7:
        D_002B91AC->f34->func_0005E840("ruben");
        f638[0]->func_001B17D0("Wessel, Alcantara and Disco");
        f638[1]->func_001B17D0("Sidewalk Surfing");
        f638[2]->func_001B17D0("Too High For Me");
        f638[3]->func_001B17D0("Ruben On Parks");
        f638[4]->func_001B17D0("Wessel, Alcantara and Chips");
        f638[5]->func_001B17D0("Night Life");
        f638[6]->func_001B17D0("Stamina");
        f638[7]->func_001B17D0("A Few Blunders");
        f638[8]->func_001B17D0("Spanish Style");
        break;
    case 8:
        D_002B91AC->f34->func_0005E840("seth");
        f638[0]->func_001B17D0("Seth On Hair");
        f638[1]->func_001B17D0("Rails and Sand");
        f638[2]->func_001B17D0("The Process");
        f638[3]->func_001B17D0("Park Session");
        f638[4]->func_001B17D0("On It");
        f638[5]->func_001B17D0("Seth On Night Riding");
        f638[6]->func_001B17D0("Tolerance");
        f638[7]->func_001B17D0("Strange Faces");
        f638[8]->func_001B17D0("Kimbrough Style");
        break;
    }

    f280 = 0;
    f284 = 0;
    f288 = 0;
    f2A0 = 1;
    f2A8 = 0;
    f2B0 = 0;
    f2AC = 0;
    f3CC = 0;
    f298 = 0;
    f410 = 1;
    f414 = 1;
    f418 = 0;
    owner->f270->f40 = 0;
    D_002B91AC->func_000BF860(0, 0x1eb, 0x184, 0);
    D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4->f7C8);
    D_002B91AC->func_000BF860(1, 0x17b, 0x184, 0);
    D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4->f838);

    for (i = 0; i < 9; i++) {
        f614[i] = i * 40.0f + 108.0f;
        AsmFloatToIntRound(f614[i], &f4AC[i][1]);
        AsmFloatToIntRound(f614[i], &f53C[i][1]);
        f41C[i][1] = f4AC[i][1];
        place_EE(f698[i], 0x43160000, f614[i]);
        place_EE(f6BC[i], 0x43160000, f614[i]);
    }
    f3D8 = 0;
    f3DC = 1;
    f3E0 = -1;
    f3E4 = 6;
}

int BmxUIPagePlayerVideos::func_000EFB70(int page, int button)
{
    Manager_EE *owner = f124;
    Sound_EE *sound = owner->f24;
    int i;

    if (owner->f25C->f74->func_000301D0())
        return 0;
    if ((f280 || f284) && !f288)
        return 0;
    if (!owner->f270->func_000B5870())
        return 0;
    if (!f2A8)
        return 0;

    if (button == D_002A8490->f8->func_00136170(2, 2, 0)) {
        if (f3C4 == 0) {
            f3DC = 1;
            return 1;
        }
        f29C = 1;
        sound->func_000B9A80(2, 1);
        if (f3C4 > 0) {
            f3C8 = f3C4;
            f3C4--;
        }
        if (f3E0 == f3C4) {
            f3D8 = 0;
            f3E0 = f3C4 - 1;
            f3E4--;
            if (f3DC == 0) {
                for (i = 0; i < 9; i++) {
                    f65C[i] += 40;
                    f5F0[i] = 0.5f;
                    f5CC[i] = 0;
                    AsmFloatToIntRound(f614[i], &f4AC[i][1]);
                    f614[i] += 40.0f;
                    AsmFloatToIntRound(f614[i], &f53C[i][1]);
                }
                f3D0 = 1;
                f3D4 = 1;
            }
            if (f3C4 == 0)
                f3DC = 1;
        }
        f3CC = 1;
    } else if (button == D_002A8490->f8->func_00136170(3, 2, 0)) {
        if (f3C4 < 8) {
            f3C8 = f3C4;
            f3C4++;
            f3CC = 1;
            sound->func_000B9A80(2, 1);
        }
        if (f3C4 > 4 && f3C4 <= 9 && f3E4 == f3C4) {
            f3DC = 0;
            f3E0++;
            f3E4 = f3C4 + 1;
            if (f3DC == 0) {
                for (i = 0; i < 9; i++) {
                    f65C[i] -= 40;
                    f5F0[i] = 0.5f;
                    f5CC[i] = 0;
                    AsmFloatToIntRound(f614[i], &f4AC[i][1]);
                    f614[i] -= 40.0f;
                    AsmFloatToIntRound(f614[i], &f53C[i][1]);
                }
                f3D4 = 1;
                f3D0 = 1;
            }
            if (f3C4 == 0)
                f3DC = 1;
        }
        f29C = 1;
    } else if (button == D_002A8490->f8->func_00136170(4, 2, 0) ||
               button == D_002A8490->f8->func_00136170(0x17, 2, 0)) {
        char name[8];

        if (f6E0[f3C4])
            return 0;
        if (f280 == 0) {
            sound->func_000B9A80(4, 1);
            f2A4 = 1;
        }
        f280 = 1;
        f294 = 0;
        f28C = button;
        f290 = page;
        f298 = 1;
        if (!f288)
            return 1;
        switch (owner->f2A8) {
        case 0: *(int *)name = 0x74614d; break;
        case 1: *(int *)name = 0x656f4a; break;
        case 2: *(int *)name = 0x636972; break;
        case 3: *(int *)name = 0x6b696d; break;
        case 4: *(int *)name = 0x6d6973; break;
        case 6: *(int *)name = 0x726f63; break;
        case 5: *(int *)name = 0x76656b; break;
        case 9: *(int *)name = 0x74616e; break;
        case 7: *(int *)name = 0x627572; break;
        case 8: *(int *)name = 0x746573; break;
        }
        switch (f3C4) {
        case 0: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Okl.pss"); break;
        case 3: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "LVeg.pss"); break;
        case 2: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "LAng.pss"); break;
        case 4: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "NOrl.pss"); break;
        case 1: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Chic.pss"); break;
        case 5: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Port.pss"); break;
        case 6: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Bost.pss"); break;
        case 7: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Haw.pss"); break;
        case 8: func_001ADCC0(f2BC, 0x104, "%s%s%s", D_002A64D0, name, "Fin.pss"); break;
        }
        f280 = 0;
        f288 = 0;
        owner->f270->f34 = 0;
        owner->f270->f38 = 1;
        if (D_002A8490->f2E0->f464 == 0) {
            owner->f270->func_000BC4A0(0.592f, 0.5625f);
            owner->f270->func_000BC4C0(133.0f, 105.0f);
        } else {
            owner->f270->func_000BC4A0(1.0f, 1.0f);
            owner->f270->func_000BC4C0(0, 0);
            owner->f270->func_00093280(0);
        }
        owner->f270->func_000BC5D0(f2BC, 1);
    } else if (button == D_002A8490->f8->func_00136170(5, 2, 0) ||
               button == D_002A8490->f8->func_00136170(0x18, 2, 0)) {
        if (f284) {
            sound->func_000B9A80(1, 1);
            D_002A8490->f2E0->f2FC->func_00094E40(2, 1, 500);
            f2A4 = 1;
        }
        f284 = 1;
        f294 = 0;
        f28C = button;
        f290 = page;
        if (!f288)
            return 0;
        f124->f138 = 7;
        f124->f134 = 11;
    }
    return 1;
}

