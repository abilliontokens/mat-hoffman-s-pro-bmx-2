/* 1 function from 0x000FCB00 to 0x000FF3C0, found by Ghidra. */
#include "common.h"
#include <string.h>

extern char D_00278678[], D_002786A0[], D_00278690[], D_002786B0[], D_00282598[], D_00282580[], D_00282568[], D_00282550[], D_00282544[];
extern int D_0028F5EC, D_0028F5E0;
extern "C" void *func_001E8A44(unsigned int size);

struct Text_FCB00 {
    Text_FCB00 *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B1A30(float a, float b, int c);
    void func_001B2270(unsigned int color);
    void func_001B19A0(int a);
    void func_001B17D0(char *a);
};

struct Img_FCB00 {
    char pad0[0x28];
    int width;
    int f2C;
    char pad30[0xC];
    float a, b, c, d;
    char pad4C[0xC];
    unsigned char flags;
    Img_FCB00 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
};

struct Obj_FCB00 {
    char pad0[0x4];
    float x, y;
    char padC[0x38];
    int f44, f48;
    char pad4C[2];
    unsigned char flags;
    Obj_FCB00 *func_001D5E90();
    void func_001D6190(int a, void *b, char *c);
};

struct Obj60_FCB00 {
    Obj60_FCB00 *func_001D5E90();
};

struct MgrB_FCB00 { void func_0005B240(); };

struct S_000FCB00_Mgr2 {
    char pad0[0x2e0];
    MgrB_FCB00 *f2e0;
    char pad2e4[4];
    void *f2e8;
    S_000FCB00_Mgr2 *f2ec;
    int func_0018C780(int, void *, int);
    void *func_0018C160(int);
    void func_0005B240();
};

struct C_000FCB00 {
    char pad0[0x284];
    int f284[2];
    char pad28c[0x1c];
    int f2a8;
    int f2ac;
    int f2b0;
    int f2b4;
    char pad2b8[0x150];
    Obj_FCB00 *f408;
    char pad40c[0x1c20];
    int f202c, f2030, f2034, f2038;
    char pad203c[8];
    Img_FCB00 *f2044;
    int func_001BE4F0(int, int, int);
    void func_001577A0(void *obj, int flags);
    void func_000D2080();
    void func_000D1AE0();
    void func_000D1980();
    C_000FCB00 *func_000FCB00(int a, int b, int c);
};

/* what func_000FD1D0 (the page's button handler) reaches */
struct Input_FD1D0 { int func_00136170(int button, int kind, int flags); };
struct Movie_FD1D0 { int func_000301D0(); };
struct Screen_FD1D0 { char pad0[0x74]; Movie_FD1D0 *f74; };
/* one player's saved career */
struct Career_FD1D0 {
    int f0;
    int f4;
    int f8;
    char padC[0x5cc - 0xc];
    int f5cc;
    char pad5D0[0x608 - 0x5d0];
    int f608;
    int f60c[8];
};
struct Careers_FD1D0 {
    Career_FD1D0 *func_0005C020(int index);
    int func_0005C2F0(int rider, int level);
    void func_0005C310(int rider, int level);
    int func_0005C700();
};
struct Music_FD1D0 { int func_00094D90(int time); };
struct Settings_FD1D0 {
    int f0;
    int f4;
    char pad8[0x48 - 8];
    int f48;
    char pad4C[0x190 - 0x4c];
    int f190;
    char pad194[0x2c0 - 0x194];
    Careers_FD1D0 *f2c0;
    char pad2C4[0x2d8 - 0x2c4];
    int f2d8;
    int f2dc[8];        /* what each level costs */
    Music_FD1D0 *f2fc;
    int f300;
    char pad304[0x320 - 0x304];
    int f320;
    int f324;
    void func_0005B3F0();
    __forceinline Career_FD1D0 *GetCareer() { return f2c0->func_0005C020(f2d8); }
};
struct Player_FD1D0 { void func_0001D370(); };
struct Scene_FD1D0 { void func_001577A0(void *obj, int flags); };
struct Game_FD1D0 {
    int f0;
    Player_FD1D0 *f4;
    Input_FD1D0 *f8;
    char padC[0x14 - 0xc];
    Scene_FD1D0 *f14;
    char pad18[0x2e0 - 0x18];
    Settings_FD1D0 *f2e0;
    char pad2E4[0x2f0 - 0x2e4];
    void *f2f0;
};
struct Dialog_FD1D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual int v27();
};
struct Sounds_FD1D0 {
    char pad0[0x30];
    Dialog_FD1D0 *f30;
    void func_000B9A80(int sound, int a);
};
struct Video_FD1D0 {
    char pad0[0x34];
    int f34;
    void func_000BC590();
};
struct Track_FD1D0 { void func_0001C240(); };
struct Level_FD1D0 { char pad0[0x484]; Track_FD1D0 *f484; };
struct Sub_FD1D0 { char pad0[0x59c]; int f59c; int f5a0; };
struct Manager_FD1D0 {
    char pad0[0x24];
    Sounds_FD1D0 *f24;
    char pad28[0x134 - 0x28];
    int f134;
    int f138;
    char pad13C[0x150 - 0x13c];
    Level_FD1D0 *f150;
    char pad154[0x25c - 0x154];
    Screen_FD1D0 *f25c;
    int f260;
    int f264;
    char pad268[8];
    Video_FD1D0 *f270;
    int f274;
    int f278;
    char pad27C[0x2a4 - 0x27c];
    int f2a4;
    Sub_FD1D0 *func_000BA9D0(int page);
    void func_000BB3B0(const char *a, const char *b);
    void func_000BB7C0(int rider);
};
struct List_FD1D0 {
    void func_001BDE90(int a);
    void func_001BDF00(int a);
};
struct ListPage_FD1D0 { char pad0[8]; List_FD1D0 *f8; };
struct Label_FD1D0 { void func_001B1980(); };
/* BmxUIPageLevelSelection */
struct Page_FD1D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int v28(int pad, int button);
    char pad4[0x120];
    Manager_FD1D0 *f124;
    char pad128[0x140 - 0x128];
    ListPage_FD1D0 *f140;
    char pad144[0x28c - 0x144];
    int f28c;
    int f290;
    int f294;
    int f298;
    int f29c;
    int f2a0;
    int f2a4;
    Label_FD1D0 *f2a8;
    Label_FD1D0 *f2ac;
    Label_FD1D0 *f2b0;
    Label_FD1D0 *f2b4;
    int f2b8;
    int f2bc;
    int f2c0;
    char f2c4[0x104];
    float f3c8;
    int f3cc;
    int f3d0;
    int f3d4;
    int f3d8;
    int f3dc;
    char pad3E0[8];
    int f3e8[8];        /* which levels are open */
    char pad408[8];
    int f410;
    unsigned int f414;
    unsigned int f418;
    char pad41C[0x450 - 0x41c];
    int f450[8];
    int f470;
    char pad474[0x1fe0 - 0x474];
    int f1fe0;
    int f1fe4;
    int f1fe8;
    int f1fec;
    char pad1FF0[0x2014 - 0x1ff0];
    int f2014;
    char pad2018[0x202c - 0x2018];
    Label_FD1D0 *f202c;
    Label_FD1D0 *f2030;
    Label_FD1D0 *f2034;
    Label_FD1D0 *f2038;
    int f203c;
    int f2040;
    void func_000D25F0();
    void func_000D2860();
    void func_000D28D0();
    void func_000D2BB0();
    __forceinline void SelectLevel(char *name, int level);
    __forceinline void PlayLevelMovie(Manager_FD1D0 *mgr, char *name);
    __forceinline void PlayLevelMovieRef(Manager_FD1D0 *&mgr, char *name);
    __forceinline void EnterLevel(int level);
    __forceinline void UnlockLevel(int level);
    /* has the player the points for the current level? */
    __forceinline int CanUnlock(Settings_FD1D0 *s) { return s->GetCareer()->f4 >= s->f2dc[f418] && s->f4 == 0; }
    __forceinline int Button(int id);
    __forceinline void LevelLeft(Manager_FD1D0 *mgr, char *name);
    __forceinline void LevelUp(Manager_FD1D0 *mgr, char *name);
    __forceinline char *GoRight(char *name);
    __forceinline int LevelDown(char *name);
    __forceinline void ShowLevel(Manager_FD1D0 *mgr, char *name);
    int func_000FD1D0(int pad, int button);
};
int func_001ADCC0(char *buf, int size, const char *fmt, ...);
extern char D_00275678[], D_002A64D0[], D_0027F7E4[], D_002825AC[], D_002825BC[], D_002825CC[];
#define GAME ((Game_FD1D0 *)D_002A8490)
#define CAREER (GAME->f2e0->GetCareer())

extern S_000FCB00_Mgr2 *D_002A8490;

C_000FCB00 *C_000FCB00::func_000FCB00(int a, int b, int c)
{
    const char *names[3];
    int v;
    void *p;

    func_001BE4F0(a, b, c);
    names[0] = D_00278678;
    names[1] = D_002786A0;
    names[2] = D_00278690;
    D_002A8490->f2ec->func_0018C780(3, (void *)names, 0);
    p = D_002A8490->f2ec->func_0018C160((int)D_00278690);
    v = p ? *(int *)p : 0;
    D_002A8490->f2ec->func_0018C160((int)D_00278678);
    D_002A8490->f2ec->func_0018C160((int)D_002786A0);
    D_002A8490->f2e0->func_0005B240();

    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2a8 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0x32);
        ((Text_FCB00 *)f2a8)->func_001B1A30(540.0f, 269.0f, 0);
        ((Text_FCB00 *)f2a8)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2a8)->func_001B19A0(D_0028F5EC);
        ((Text_FCB00 *)f2a8)->func_001B17D0(D_00282598);
        func_001577A0((void *)f2a8, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f202c = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0xa);
        ((Text_FCB00 *)f202c)->func_001B1A30(605.0f, 269.0f, 0);
        ((Text_FCB00 *)f202c)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f202c)->func_001B19A0(D_0028F5EC);
        func_001577A0((void *)f202c, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2b0 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0x32);
        ((Text_FCB00 *)f2b0)->func_001B1A30(540.0f, 293.0f, 0);
        ((Text_FCB00 *)f2b0)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2b0)->func_001B19A0(D_0028F5EC);
        ((Text_FCB00 *)f2b0)->func_001B17D0(D_00282580);
        func_001577A0((void *)f2b0, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2030 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0xa);
        ((Text_FCB00 *)f2030)->func_001B1A30(605.0f, 293.0f, 0);
        ((Text_FCB00 *)f2030)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2030)->func_001B19A0(D_0028F5EC);
        func_001577A0((void *)f2030, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2b4 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0x32);
        ((Text_FCB00 *)f2b4)->func_001B1A30(540.0f, 317.0f, 0);
        ((Text_FCB00 *)f2b4)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2b4)->func_001B19A0(D_0028F5EC);
        ((Text_FCB00 *)f2b4)->func_001B17D0(D_00282568);
        func_001577A0((void *)f2b4, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2034 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0xa);
        ((Text_FCB00 *)f2034)->func_001B1A30(605.0f, 317.0f, 0);
        ((Text_FCB00 *)f2034)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2034)->func_001B19A0(D_0028F5EC);
        func_001577A0((void *)f2034, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2ac = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0x32);
        ((Text_FCB00 *)f2ac)->func_001B1A30(540.0f, 349.0f, 0);
        ((Text_FCB00 *)f2ac)->func_001B19A0(D_0028F5EC);
        ((Text_FCB00 *)f2ac)->func_001B2270(0xffcccccc);
        ((Text_FCB00 *)f2ac)->func_001B17D0(D_00282550);
        func_001577A0((void *)f2ac, -1);
    }
    {
        Text_FCB00 *t = (Text_FCB00 *)func_001E8A44(0x184);
        t = t ? t->func_001B12C0(1) : 0;
        f2038 = (int)t;
        t->func_001B13A0(D_002786A0, D_002786A0, 0, 0xa);
        ((Text_FCB00 *)f2038)->func_001B1A30(605.0f, 349.0f, 0);
        ((Text_FCB00 *)f2038)->func_001B19A0(D_0028F5EC);
        ((Text_FCB00 *)f2038)->func_001B2270(0xffcccccc);
        func_001577A0((void *)f2038, -1);
    }

    for (int i = 0; i < 2; i++) {
        Img_FCB00 *o = (Img_FCB00 *)func_001E8A44(0x64);
        o = o ? o->func_001D5760() : 0;
        f284[i] = (int)o;
        if (i % 2 == 0)
            o->func_001D5810(D_002786B0, 279.0f, 345.0f, 0);
        else {
            o->func_001D5810(D_002786B0, 449.0f, 345.0f, 0);
        o = (Img_FCB00 *)f284[i];
        o->b = 0.0f;
        o->c = 0.0f;
        o->a = 1.0f;
        o->d = 1.0f;
        o->flags |= 4;
        }
        o = (Img_FCB00 *)f284[i];
        if (o->width != 0x432a0000) {
            o->width = 0x432a0000;
            o->flags |= 1;
        }
    }

    {
        Obj_FCB00 *o = (Obj_FCB00 *)func_001E8A44(0x60);
        o = o ? o->func_001D5E90() : 0;
        f408 = o;
        void *e = *(void **)((char *)D_002A8490->f2e8 + 4);
        void *y = *(void **)((char *)e + 0x10f8);
        o->func_001D6190(v, y, D_00278690);
        o = f408;
        if (o->x != 154 || o->y != 228) {
            o->x = 154;
            o->y = 228;
            o->flags |= 6;
        }
        o = f408;
        if (o->f44 != D_0028F5E0) {
            o->f44 = D_0028F5E0;
            o->flags |= 6;
        }
        o = f408;
        if (o->f48 != 0xffcccccc) {
            o->flags |= 8;
            o->f48 = (o->f48 & 0xffcccccc) | 0xcccccc;
        }
    }

    {
        Img_FCB00 *o = (Img_FCB00 *)func_001E8A44(0x64);
        o = o ? o->func_001D5760() : 0;
        f2044 = o;
        o->func_001D5810(D_00282544, 32.0f, 174.0f, 0);
        o = f2044;
        if (o->f2C != 0x42d40000) {
            o->f2C = 0x42d40000;
            o->flags |= 1;
        }
        o = f2044;
        if (o->width != 0x43700000) {
            o->width = 0x43700000;
            o->flags |= 1;
        }
    }

    func_000D2080();
    func_000D1AE0();
    func_000D1980();
    return this;
}

/* Movie names in original .rdata order, each starting on a DWORD boundary. */
extern __declspec(align(4)) const char D_0027EC2C[] = "hastill.pss";
extern __declspec(align(4)) const char D_0027EC38[] = "hawaii.pss";
extern __declspec(align(4)) const char D_0027EC44[] = "bostill.pss";
extern __declspec(align(4)) const char D_0027EC50[] = "boston.pss";
extern __declspec(align(4)) const char D_0027EC5C[] = "postill.pss";
extern __declspec(align(4)) const char D_0027EC68[] = "portland.pss";
extern __declspec(align(4)) const char D_0027EC78[] = "nostill.pss";
extern __declspec(align(4)) const char D_0027EC84[] = "neworlea.pss";
extern __declspec(align(4)) const char D_0027EC94[] = "lvstill.pss";
extern __declspec(align(4)) const char D_0027ECA0[] = "lasvegas.pss";
extern __declspec(align(4)) const char D_0027ECB0[] = "lastill.pss";
extern __declspec(align(4)) const char D_0027ECBC[] = "losangel.pss";
extern __declspec(align(4)) const char D_0027ECCC[] = "chstill.pss";
extern __declspec(align(4)) const char D_0027ECD8[] = "chicago.pss";
extern __declspec(align(4)) const char D_0027ECE4[] = "okstill.pss";
extern __declspec(align(4)) const char D_0027ECF0[] = "oklahoma.pss";

/* move to a level and choose its movie: the still when it is locked */
#define LEVEL_MOVIE(still, movie) \
    if (!f3e8[f418] && f470 != 4) \
        memcpy(name, still, sizeof(still)); \
    else \
        memcpy(name, movie, sizeof(movie))
void Page_FD1D0::SelectLevel(char *name, int level)
{
    f2b8 = level + 1;
    f418 = level;
    func_000D2BB0();
    switch (level) {
    case 0:
        LEVEL_MOVIE(D_0027ECE4, D_0027ECF0);
        break;
    case 1:
        LEVEL_MOVIE(D_0027ECCC, D_0027ECD8);
        break;
    case 2:
        LEVEL_MOVIE(D_0027ECB0, D_0027ECBC);
        break;
    case 3:
        LEVEL_MOVIE(D_0027EC94, D_0027ECA0);
        break;
    case 4:
        LEVEL_MOVIE(D_0027EC78, D_0027EC84);
        break;
    case 5:
        LEVEL_MOVIE(D_0027EC5C, D_0027EC68);
        break;
    case 6:
        LEVEL_MOVIE(D_0027EC44, D_0027EC50);
        break;
    case 7:
        LEVEL_MOVIE(D_0027EC2C, D_0027EC38);
        break;
    }
}

void Page_FD1D0::PlayLevelMovie(Manager_FD1D0 *mgr, char *name)
{
    if (f3e8[f418])
        f414 = f2b8;
    f3c8 = 0;
    mgr->f270->func_000BC590();
    mgr->f270->f34 = 1;
    func_001ADCC0(f2c4, 0x104, D_00275678, D_002A64D0, name);
    f3cc = 1;
}

/* the same, taking the caller's manager pointer by reference */
void Page_FD1D0::PlayLevelMovieRef(Manager_FD1D0 *&mgr, char *name)
{
    if (f3e8[f418])
        f414 = f2b8;
    f3c8 = 0;
    mgr->f270->func_000BC590();
    mgr->f270->f34 = 1;
    func_001ADCC0(f2c4, 0x104, D_00275678, D_002A64D0, name);
    f3cc = 1;
}

void Page_FD1D0::EnterLevel(int level)
{
    GAME->f2e0->f48 = level;
    GAME->f2e0->func_0005B3F0();
    func_000D2860();
    f124->f138 = 8;
    GAME->f2e0->f2fc->func_00094D90(250);
    CAREER->f8 = level;
}

/* unlock the level when the player has the points for it */
void Page_FD1D0::UnlockLevel(int level)
{
    if (CanUnlock(GAME->f2e0)) {
        func_000D25F0();
        CAREER->f60c[f418] = 1;
        GAME->f2e0->f48 = level;
        GAME->f2e0->f2fc->func_00094D90(250);
        if (f1fe0) {
            f1fe4 = CAREER->f5cc;
            f1fe8 = level;
            func_000D28D0();
        }
        CAREER->f8 = level;
    } else {
        f28c = 0;
    }
}

/* the same steps written out with the level as a literal, as the button handler has them */
#define SELECT_LEVEL(level, still, movie) \
    f2b8 = (level) + 1; \
    f418 = (level); \
    func_000D2BB0(); \
    LEVEL_MOVIE(still, movie)
#define SELECT_LEVEL_R(level, still, movie) \
    f418 = (level); \
    f2b8 = (level) + 1; \
    func_000D2BB0(); \
    LEVEL_MOVIE(still, movie)
#define SELECT_LEVEL_0 SELECT_LEVEL(0, D_0027ECE4, D_0027ECF0)
#define SELECT_LEVEL_1 SELECT_LEVEL(1, D_0027ECCC, D_0027ECD8)
#define SELECT_LEVEL_2 SELECT_LEVEL(2, D_0027ECB0, D_0027ECBC)
#define SELECT_LEVEL_3 SELECT_LEVEL(3, D_0027EC94, D_0027ECA0)
#define SELECT_LEVEL_4 SELECT_LEVEL(4, D_0027EC78, D_0027EC84)
#define SELECT_LEVEL_4R SELECT_LEVEL_R(4, D_0027EC78, D_0027EC84)
/* what the left and right buttons do once a level is chosen */
#define START_LEVEL_MOVIE \
    f410 = 1; \
    f3d8 = 1; \
    if (GAME->f2e0->f4 == 0) { \
        f203c = 1; \
        f2014 = 1; \
    } \
    PlayLevelMovie(mgr, name); \
    return 1
#define SELECT_LEVEL_4D \
    f2b8 = 5; \
    f418 = f2b8 - 1; \
    func_000D2BB0(); \
    LEVEL_MOVIE(D_0027EC78, D_0027EC84)
#define SELECT_LEVEL_5 SELECT_LEVEL(5, D_0027EC5C, D_0027EC68)
#define SELECT_LEVEL_6 SELECT_LEVEL(6, D_0027EC44, D_0027EC50)
#define SELECT_LEVEL_7 SELECT_LEVEL(7, D_0027EC2C, D_0027EC38)
#define ENTER_LEVEL(level) \
    GAME->f2e0->f48 = (level); \
    GAME->f2e0->func_0005B3F0(); \
    func_000D2860(); \
    f124->f138 = 8; \
    GAME->f2e0->f2fc->func_00094D90(250); \
    CAREER->f8 = (level)
#define UNLOCK_LEVEL(level) \
    if (CanUnlock(GAME->f2e0)) { \
        func_000D25F0(); \
        CAREER->f60c[f418] = 1; \
        GAME->f2e0->f48 = (level); \
        GAME->f2e0->f2fc->func_00094D90(250); \
        if (f1fe0) { \
            f1fe4 = CAREER->f5cc; \
            f1fe8 = (level); \
            func_000D28D0(); \
        } \
        CAREER->f8 = (level); \
    } else { \
        f28c = 0; \
    }

/* the pad button the game has for an action */
int Page_FD1D0::Button(int id)
{
    return GAME->f8->func_00136170(id, 2, 0);
}

/* each direction: move to the neighbour level, then start its movie */
void Page_FD1D0::LevelLeft(Manager_FD1D0 *mgr, char *name)
{
    switch (f418) {
    case 0:
        SelectLevel(name, 1);
        break;
    case 1:
        return;
    case 2:
        SelectLevel(name, 5);
        break;
    case 3:
        SelectLevel(name, 5);
        break;
    case 5:
        return;
    case 4:
    case 6:
        SelectLevel(name, 1);
        break;
    case 7:
        SelectLevel(name, 2);
        break;
    }
    f3d8 = 1;
    f410 = 1;
    if (GAME->f2e0->f4 == 0) {
        f2014 = 1;
        f203c = 1;
    }
    PlayLevelMovie(mgr, name);
}

/* right: only picks the level; gives back the movie name, or 0 when there is no level that way */
char *Page_FD1D0::GoRight(char *name)
{
    switch (f418) {
    case 0:
        SelectLevel(name, 4);
        break;
    case 2:
        SelectLevel(name, 7);
        break;
    case 3:
        SelectLevel(name, 2);
        break;
    case 4:
    case 7:
        return 0;
    case 5:
        SelectLevel(name, 2);
        break;
    case 1:
    case 6:
        SELECT_LEVEL_4R;
        break;
    }
    return name;
}

void Page_FD1D0::ShowLevel(Manager_FD1D0 *mgr, char *name)
{
    f410 = 1;
    f3d8 = 1;
    if (GAME->f2e0->f4 == 0) {
        f203c = 1;
        f2014 = 1;
    }
    PlayLevelMovie(mgr, name);
}

void Page_FD1D0::LevelUp(Manager_FD1D0 *mgr, char *name)
{
    switch (f418) {
    case 0:
        SelectLevel(name, 3);
        break;
    case 1:
        SelectLevel(name, 0);
        break;
    case 2:
        SelectLevel(name, 5);
        break;
    case 3:
        SelectLevel(name, 2);
        break;
    case 4:
        SelectLevel(name, 0);
        break;
    case 5:
    case 7:
        return;
    case 6:
        SelectLevel(name, 4);
        break;
    }
    f3d8 = 1;
    f410 = 1;
    if (GAME->f2e0->f4 == 0) {
        f2014 = 1;
        f203c = 1;
    }
    if (f450[f418]) {
        f414 = f2b8;
        f450[f414] = 2;
    }
    PlayLevelMovie(mgr, name);
}

int Page_FD1D0::LevelDown(char *name)
{
    switch (f418) {
    case 0:
        SelectLevel(name, 1);
        break;
    case 6:
    case 7:
        return 0;
    case 1:
        SelectLevel(name, 6);
        break;
    case 2:
        SelectLevel(name, 3);
        break;
    case 3:
        SelectLevel(name, 0);
        break;
    case 4:
        SelectLevel(name, 6);
        break;
    case 5:
        SelectLevel(name, 3);
        break;
    }
    return 1;
}

/* Unlock a level if the player has enough points in career mode. */
#define UNLOCK_WHEN(level, CAREER_OF) \
    if (CAREER_OF->f4 >= s->f2dc[self->f418] && !s->f4) { \
        self->func_000D25F0(); \
        CAREER->f60c[self->f418] = 1; \
        GAME->f2e0->f48 = (level); \
        GAME->f2e0->f2fc->func_00094D90(250); \
        if (self->f1fe0) { \
            self->f1fe4 = CAREER->f5cc; \
            self->f1fe8 = (level); \
            self->func_000D28D0(); \
        } \
        CAREER->f8 = (level); \
    } else { \
        self->f28c = 0; \
    }

/* Keep both assignments. MSVC 7 merges them, but the comparison keeps
   the mode check's pointer live until the copy for the career lookup. */
static __forceinline Settings_FD1D0 *UnlockSettings(Game_FD1D0 *levelGame)
{
    Settings_FD1D0 *s;
    if (levelGame->f2e0 == GAME->f2e0)
        s = GAME->f2e0;
    else
        s = GAME->f2e0;
    return s;
}

int __fastcall func_000FD1D0(Page_FD1D0 *self, int, int pad, int button)
{
    Manager_FD1D0 *mgr = self->f124;
    Sounds_FD1D0 *sounds = mgr->f24;
    char name[16];

    if (self->f3dc == 0 || mgr->f138 == 4 || mgr->f138 == 3 || mgr->f25c->f74->func_000301D0() || self->f1fec) {
        goto cancel;
    }
    if ((self->f28c || self->f2bc || self->f290) && !self->f298) {
        goto cancel;
    }
    int rider = -1;
    switch (GAME->f2e0->f190) {
    case 0: rider = 0; break;
    case 2: rider = 1; break;
    case 4: rider = 2; break;
    case 5: rider = 3; break;
    case 7: rider = 4; break;
    case 9: rider = 5; break;
    case 10: rider = 6; break;
    case 11: rider = 7; break;
    case 13: rider = 8; break;
    case 14: rider = 9; break;
    }
    if (GAME->f2e0->f300 != pad) {
        goto handled;
    }
    if (button != self->Button(4) && button != self->Button(0x17)) {
        if (button == self->Button(2)) {
            sounds->func_000B9A80(2, 1);
            self->f410 = 1;
            self->LevelLeft(mgr, name);
        } else if (button == self->Button(3)) {
            sounds->func_000B9A80(2, 1);
            self->f410 = 1;
            switch (self->f418) {
            case 0:
                self->f2b8 = 5;
                self->f418 = 4;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027EC78, sizeof(D_0027EC78));
                else
                    memcpy(name, D_0027EC84, sizeof(D_0027EC84));
                break;
            case 1:
                self->f2b8 = 5;
                self->f418 = 4;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027EC78, sizeof(D_0027EC78));
                else
                    memcpy(name, D_0027EC84, sizeof(D_0027EC84));
                break;
            case 2:
                self->f2b8 = 8;
                self->f418 = 7;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027EC2C, sizeof(D_0027EC2C));
                else
                    memcpy(name, D_0027EC38, sizeof(D_0027EC38));
                break;
            case 3:
                self->f2b8 = 3;
                self->f418 = 2;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027ECB0, sizeof(D_0027ECB0));
                else
                    memcpy(name, D_0027ECBC, sizeof(D_0027ECBC));
                break;
            case 4:
            case 7:
                goto handled;
            case 5:
                self->f2b8 = 3;
                self->f418 = 2;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027ECB0, sizeof(D_0027ECB0));
                else
                    memcpy(name, D_0027ECBC, sizeof(D_0027ECBC));
                break;
            case 6:
                self->f2b8 = 5;
                self->f418 = 4;
                self->func_000D2BB0();
                if (!self->f3e8[self->f418] && self->f470 != 4)
                    memcpy(name, D_0027EC78, sizeof(D_0027EC78));
                else
                    memcpy(name, D_0027EC84, sizeof(D_0027EC84));
                break;
            }
            self->f410 = 1;
            self->f3d8 = 1;
            if (GAME->f2e0->f4 == 0) {
                self->f203c = 1;
                self->f2014 = 1;
            }
            if (self->f3e8[self->f418])
                self->f414 = self->f2b8;
            self->f3c8 = 0;
            mgr->f270->func_000BC590();
            mgr->f270->f34 = 1;
            func_001ADCC0(self->f2c4, 0x104, D_00275678, D_002A64D0, name);
            self->f3cc = 1;
            goto handled;
        } else if (button == self->Button(0)) {
            sounds->func_000B9A80(2, 1);
            self->f410 = 1;
            if (GAME->f2e0->f4 != 8 && GAME->f2e0->f4 != 9) {
                switch (self->f418) {
                case 0:
                    self->SelectLevel(name, 3);
                    break;
                case 1:
                    self->SelectLevel(name, 0);
                    break;
                case 2:
                    self->SelectLevel(name, 5);
                    break;
                case 3:
                    self->SelectLevel(name, 2);
                    break;
                case 4:
                    self->SelectLevel(name, 0);
                    break;
                case 5:
                case 7:
                    goto handled;
                case 6:
                    self->SelectLevel(name, 4);
                    break;
                }
                self->f3d8 = 1;
                self->f410 = 1;
                if (GAME->f2e0->f4 == 0) {
                    self->f2014 = 1;
                    self->f203c = 1;
                }
                if (self->f450[self->f418]) {
                    self->f414 = self->f2b8;
                    self->f450[self->f414] = 2;
                }
                if (self->f3e8[self->f418])
                    self->f414 = self->f2b8;
                self->f3c8 = 0;
                mgr->f270->func_000BC590();
                mgr->f270->f34 = 1;
                func_001ADCC0(self->f2c4, 0x104, D_00275678, D_002A64D0, name);
                self->f3cc = 1;
                goto handled;
            }
            if (GAME->f2e0->f0 > 3) {
                self->f140->f8->func_001BDF00(0);
            }
        } else if (button == self->Button(1)) {
            sounds->func_000B9A80(2, 1);
            if (GAME->f2e0->f4 != 8 && GAME->f2e0->f4 != 9) {
                self->f410 = 1;
                switch (self->f418) {
                case 0:
                    self->f2b8 = 2;
                    self->f418 = 1;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027ECCC, sizeof(D_0027ECCC));
                    else
                        memcpy(name, D_0027ECD8, sizeof(D_0027ECD8));
                    break;
                case 6:
                case 7:
                    goto handled;
                case 1:
                    self->f2b8 = 7;
                    self->f418 = 6;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027EC44, sizeof(D_0027EC44));
                    else
                        memcpy(name, D_0027EC50, sizeof(D_0027EC50));
                    break;
                case 2:
                    self->f2b8 = 4;
                    self->f418 = 3;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027EC94, sizeof(D_0027EC94));
                    else
                        memcpy(name, D_0027ECA0, sizeof(D_0027ECA0));
                    break;
                case 3:
                    self->f2b8 = 1;
                    self->f418 = 0;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027ECE4, sizeof(D_0027ECE4));
                    else
                        memcpy(name, D_0027ECF0, sizeof(D_0027ECF0));
                    break;
                case 4:
                    self->f2b8 = 7;
                    self->f418 = 6;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027EC44, sizeof(D_0027EC44));
                    else
                        memcpy(name, D_0027EC50, sizeof(D_0027EC50));
                    break;
                case 5:
                    self->f2b8 = 4;
                    self->f418 = 3;
                    self->func_000D2BB0();
                    if (!self->f3e8[self->f418] && self->f470 != 4)
                        memcpy(name, D_0027EC94, sizeof(D_0027EC94));
                    else
                        memcpy(name, D_0027ECA0, sizeof(D_0027ECA0));
                    break;
                }
            self->f3d8 = 1;
            self->f410 = 1;
            if (GAME->f2e0->f4 == 0) {
                self->f2014 = 1;
                self->f203c = 1;
            }
            if (self->f3e8[self->f418])
                self->f414 = self->f2b8;
            self->f3c8 = 0;
            mgr->f270->func_000BC590();
            mgr->f270->f34 = 1;
            func_001ADCC0(self->f2c4, 0x104, D_00275678, D_002A64D0, name);
            self->f3cc = 1;
            } else if (GAME->f2e0->f0 < 3) {
                self->f140->f8->func_001BDE90(0);
            }
        } else if (button == self->Button(6)) {
            if (GAME->f2e0->f4 != 4 && GAME->f2e0->f4 != 7 && GAME->f2e0->f4 != 5 && GAME->f2e0->f4 != 1 &&
                GAME->f2e0->f4 != 2 && GAME->f2e0->f324 != 1) {
                goto cancel;
            }
            if (!self->f2bc) {
                if (!mgr->f2a4) self->f3d4 = 1;
                sounds->func_000B9A80(4, 1);
            }
            if (!self->f298) {
                self->f2bc = 1;
                self->f2a4 = 0;
                self->f29c = button;
                self->f2a0 = pad;
                goto cancel;
            }
            if (mgr->f2a4) {
                self->f2bc = 0;
                self->f298 = 0;
                self->f2a4 = 0;
            } else if (GAME->f2e0->f324 == 1) {
                mgr->f270->func_000BC590();
                self->f124->f138 = 7;
                self->f124->f134 = 0x16;
            } else {
                mgr->f270->func_000BC590();
                self->f124->f138 = 7;
                self->f124->f134 = 0x1a;
            }
        } else if (button == self->Button(7)) {
            if (!self->f294) {
                if (GAME->f2e0->f324 == 1) {
                    if (!mgr->f2a4) self->f3d4 = 1;
                    sounds->func_000B9A80(4, 1);
                } else {
                    if (!GAME->f2e0->f4 || GAME->f2e0->f2c0->func_0005C700() != 1) goto cancel;
                    if (!mgr->f2a4) self->f3d4 = 1;
                    sounds->func_000B9A80(4, 1);
                }
            }
            if (!self->f298) {
                self->f294 = 1;
                self->f2a4 = 0;
                self->f29c = button;
                self->f2a0 = pad;
                goto cancel;
            }
            if (mgr->f2a4) {
                self->f294 = 0;
                self->f2a4 = 0;
            } else if (GAME->f2e0->f324 == 1) {
                self->f294 = 0;
                self->f2a4 = 0;
                self->f124->f138 = 7;
                self->f124->f134 = 0xc;
                self->func_000D2860();
                mgr->func_000BB3B0(D_0027F7E4, D_002825CC);
            } else if (GAME->f2e0->f2c0->func_0005C700() == 1) {
                self->f294 = 0;
                self->f2a4 = 0;
                GAME->f2e0->f48 = 0xd;
                GAME->f2e0->func_0005B3F0();
                self->func_000D2860();
                self->f124->f138 = 8;
                GAME->f2e0->f2fc->func_00094D90(250);
            }
        } else if (button == self->Button(5) || button == self->Button(0x18)) {
            if (!self->f290) {
                self->f3d4 = 1;
                sounds->func_000B9A80(1, 1);
            }
            if (!self->f298) {
                self->f290 = 1;
                self->f2a4 = 0;
                self->f29c = button;
                self->f2a0 = pad;
                if (GAME->f2e0->f324 == 1) {
                    GAME->f2e0->f2fc->func_00094D90(0);
                }
            cancel:
                return 0;
            }
            self->func_000D2860();
            Sub_FD1D0 *sub = mgr->func_000BA9D0(3);
            sub->f59c = 1;
            sub->f5a0 = 0;
            if (GAME->f2e0->f324 == 1) {
                GAME->f4->func_0001D370();
                GAME->f2e0->f324 = 0;
                GAME->f14->func_001577A0(GAME->f2f0, -1);
                self->f124->f138 = 6;
                self->f290 = 0;
            } else {
                self->func_000D2860();
                mgr->f150->f484->func_0001C240();
                mgr->f264 = GAME->f2e0->f0 > 1;
                self->f124->f138 = 7;
                if (mgr->f278) {
                    self->f124->f134 = 1;
                    mgr->func_000BB3B0(D_002825AC, D_002825BC);
                } else {
                    self->f124->f134 = 3;
                    mgr->func_000BB7C0(GAME->f2e0->f190);
                }
            }
        }
    } else {
        if (!self->f28c) {
            if (!self->f3e8[self->f418] && self->f470 != 4) {
                sounds->func_000B9A80(3, 1);
                goto cancel;
            }
            self->f3d4 = 1;
            self->f28c = 1;
            sounds->func_000B9A80(4, 1);
        }
        if (!self->f298) {
            self->f28c = 1;
            self->f2a4 = 0;
            self->f29c = button;
            self->f2a0 = pad;
            goto cancel;
        }
        if (sounds->f30->v27() == 1) {
            self->v28(pad, 4);
            return 0;
        }
        if (GAME->f2e0->f320) {
            GAME->f2e0->f320 = 0;
        }
        if ((self->f3e8[self->f418] || self->f470 == 4) && GAME->f2e0->f4 == 0 &&
            ((self->f418 == 7 && self->f2040 >= 7) || self->f418 != 7)) {
            self->f2a8->func_001B1980();
            self->f202c->func_001B1980();
            self->f2ac->func_001B1980();
            self->f2038->func_001B1980();
            self->f2b0->func_001B1980();
            self->f2030->func_001B1980();
            self->f2b4->func_001B1980();
            self->f2034->func_001B1980();
        }
        Game_FD1D0 *levelGame = GAME;
        switch (self->f418) {
        case 0:
            CAREER->f60c[self->f418] = 1;
            GAME->f2e0->f48 = 0;
            CAREER->f8 = 0;
            if (rider != -1 && !GAME->f2e0->f2c0->func_0005C2F0(rider, self->f418) && GAME->f2e0->f4 == 0) {
                self->f1fe0 = 1;
                self->f1fe4 = CAREER->f5cc;
                self->f1fe8 = 0;
                GAME->f2e0->f2fc->func_00094D90(250);
                self->func_000D28D0();
                GAME->f2e0->f2c0->func_0005C310(rider, self->f418);
                goto handled;
            }
            GAME->f2e0->func_0005B3F0();
            self->func_000D2860();
            self->f124->f138 = 8;
            GAME->f2e0->f2fc->func_00094D90(250);
            break;
        case 7: {
            if (self->f2040 >= 7 && !self->f3e8[7] && levelGame->f2e0->f4 == 0) {
                Settings_FD1D0 *current = UnlockSettings(levelGame);
                if (current->GetCareer()->f4 >= current->f2dc[self->f418] && !current->f4) {
                    self->func_000D25F0();
                    CAREER->f60c[self->f418] = 1;
                    GAME->f2e0->f48 = 7;
                    GAME->f2e0->f2fc->func_00094D90(250);
                    if (self->f1fe0) {
                        self->f1fe4 = CAREER->f5cc;
                        self->f1fe8 = 7;
                        self->func_000D28D0();
                    }
                }
                CAREER->f8 = 7;
            } else if (self->f3e8[7]) {
                if (CAREER->f608 == 1 && !GAME->f2e0->f2c0->func_0005C2F0(GAME->f2e0->f190, 8) &&
                    GAME->f2e0->f4 == 0) {
                    GAME->f2e0->f4 = 10;
                    GAME->f2e0->f48 = 7;
                    CAREER->f8 = 7;
                    self->f1fe0 = 1;
                    self->f1fe4 = CAREER->f5cc;
                    self->f1fe8 = 7;
                    GAME->f2e0->f2fc->func_00094D90(250);
                    GAME->f2e0->f2c0->func_0005C310(self->f1fe4, 8);
                    self->func_000D28D0();
                    GAME->f2e0->func_0005B3F0();
                    return 1;
                }
                self->EnterLevel(7);
            } else {
                self->f28c = 0;
            }
            break;
        }
        case 6:
            if (!self->f3e8[6]) {
                if ((self->f3e8[1] || self->f3e8[4]) && levelGame->f2e0->f4 == 0) {
                    Settings_FD1D0 *s = UnlockSettings(levelGame);
                    UNLOCK_WHEN(6, s->GetCareer())
                }
            } else {
                self->EnterLevel(6);
            }
            break;
        case 3:
            if (self->f3e8[0]) {
                if (!self->f3e8[3] && levelGame->f2e0->f4 == 0) {
                    Settings_FD1D0 *s = UnlockSettings(levelGame);
                    UNLOCK_WHEN(3, s->GetCareer())
                } else if (self->f3e8[3]) {
                    self->EnterLevel(3);
                }
            } else {
                self->f28c = 0;
            }
            break;
        case 2:
            if (!self->f3e8[2] && levelGame->f2e0->f4 == 0 && (self->f3e8[5] || self->f3e8[3])) {
                Settings_FD1D0 *s = UnlockSettings(levelGame);
                UNLOCK_WHEN(2, s->GetCareer())
            } else if (self->f3e8[2]) {
                self->EnterLevel(2);
            } else {
                self->f28c = 0;
            }
            break;
        case 5:
            if (!self->f3e8[5] && (self->f3e8[3] || self->f3e8[2])) {
                Settings_FD1D0 *volatile settings = levelGame->f2e0;
                if (self->CanUnlock(GAME->f2e0)) {
                    self->func_000D25F0();
                    CAREER->f60c[self->f418] = 1;
                    GAME->f2e0->f48 = 5;
                    GAME->f2e0->f2fc->func_00094D90(250);
                    if (self->f1fe0) {
                        self->f1fe4 = CAREER->f5cc;
                        self->f1fe8 = 5;
                        self->func_000D28D0();
                    }
                    CAREER->f8 = 5;
                } else {
                    self->f28c = 0;
                }
            } else if (self->f3e8[5]) {
                self->EnterLevel(5);
            } else {
                self->f28c = 0;
            }
            break;
        case 1:
            if (!self->f3e8[1]) {
                if ((self->f3e8[0] || self->f3e8[4]) && levelGame->f2e0->f4 == 0) {
                    Settings_FD1D0 *s = UnlockSettings(levelGame);
                    UNLOCK_WHEN(1, s->GetCareer())
                }
            } else {
                self->EnterLevel(1);
            }
            break;
        case 4:
            if (self->f3e8[0] || self->f3e8[1] || self->f3e8[6]) {
                if (!self->f3e8[4] && levelGame->f2e0->f4 == 0) {
                    Settings_FD1D0 *s = UnlockSettings(levelGame);
                    UNLOCK_WHEN(4, s->GetCareer())
                } else if (self->f3e8[4]) {
                    self->EnterLevel(4);
                }
            } else {
                self->f28c = 0;
                goto handled;
            }
            break;
        }
    }
handled:
    return 1;
}
