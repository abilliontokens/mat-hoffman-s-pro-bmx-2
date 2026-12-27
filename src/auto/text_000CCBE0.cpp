/* 1 function from 0x000CCBE0 to 0x000CDEB0, found by Ghidra. */
#include "common.h"
#include <string.h>

/* BmxUIPageRider, vtable slot 31: builds the rider page's UI text/sprite objects */
void *func_001E8A44(unsigned int size);

extern char D_00278690[], D_002786A0[], D_00278678[], D_002786B0[], D_0027E52C[];
extern char D_0027E7B8[], D_0027E7A8[], D_0027E798[], D_0027E788[], D_0027E778[];
extern char D_0027E768[], D_0027E758[], D_0027E748[], D_0027E734[], D_0027E724[];
extern char D_0027E714[], D_0027E704[], D_0027E6F0[], D_0027E6DC[], D_0027E6CC[];
extern char D_0027E6BC[];
extern char D_0027E6A0[], D_0027E69C[], D_0027E684[], D_0027E66C[], D_0027E654[], D_0027E63C[], D_0027E624[], D_0027E60C[], D_0027E5F4[], D_0027E5DC[], D_0027958C[];
extern int D_0028F5E0;
extern char D_0027E6B8[], D_0027E6B4[], D_0027E6B0[], D_0027E6AC[], D_0027E6A8[], D_0027E6A4[];

/* the text sprite object (0x64 bytes) */
struct S_CCBE0_Sprite {
    char pad0[4];
    int f4;
    int f8;
    char padC[0x24 - 0xc];
    int f24;
    int f28;
    int f2C;
    char pad30[8];
    int f38;
    int f3C;
    float f40;
    float f44;
    int f48;
    char pad4C[8];
    int f54;
    unsigned char f58;
    S_CCBE0_Sprite *func_001D5760(void);
    void func_001D5810(const char *s, float x, float y, int z);
};

/* the text label object (0x184 bytes) */
struct S_CCBE0_Text {
    S_CCBE0_Text *func_001B12C0(int a);
    void func_001B13A0(const char *a, const char *b, int c, int len);
    void func_001B2270(int colour);
    void func_001B1A30(float x, float y, float z);
    void func_001B1B30(float a, int b);
    void func_001B1C10(int);
    void func_001B17D0(int);
    void func_001B1980();
};

struct S_CCBE0_Mgr {
    int *func_0018C160(const char *name);
};
struct S_CD880_Record {
    int f0;
};
struct S_CD880_Records {
    S_CD880_Record *func_0005C020(int level);
    int func_0005C1D0(int flag);
    void func_0005C1E0(int flag);
};
struct S_CD880_Game {
    char pad0[4];
    int f4;
    char pad8[0x190 - 8];
    int f190;
    char pad194[0x2c0 - 0x194];
    S_CD880_Records *f2c0;
    char pad2c4[0x320 - 0x2c4];
    int f320;
};
struct S_CD880_Strings {
    char pad0[0x7c8];
    const char *f7c8;
    char pad7cc[0x838 - 0x7cc];
    const char *f838;
    char pad83c[0x950 - 0x83c];
    const char *f950;
    char pad954[0xab8 - 0x954];
    const char *fab8;
    char padabc[0xf30 - 0xabc];
    const char *ff30;
};
struct S_CD880_StringTable {
    char pad0[4];
    S_CD880_Strings *f4;
};
struct S_CCBE0_Root {
    char pad0[0x2e0];
    S_CD880_Game *f2e0;
    char pad2e4[4];
    S_CD880_StringTable *f2e8;
    S_CCBE0_Mgr *f2ec;
};
extern S_CCBE0_Root *D_002A8490;

/* the button help bar at the bottom of the page */
struct S_CD880_Label {
    void func_0005E840(const char *name);
};
struct S_CD880_Help {
    char pad0[0x34];
    S_CD880_Label *f34[5];
    void func_000BF860(int slot, int x, int y, int a);
};
extern S_CD880_Help *D_002B91AC;

/* the rider model's parts: shown and hidden through a virtual base */
struct S_CD880_Node {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
struct S_CD880_Mesh : virtual S_CD880_Node {
};
struct S_CD880_Part {
    char pad0[0x1a4];
    S_CD880_Mesh *f1a4;
};
struct S_CD880_PartList {
    char pad0[0x28];
    S_CD880_Part **f28;
};
struct S_CD880_Model {
    char pad0[0x2c];
    S_CD880_PartList *f2c;
    int func_0001B3C0(const char *name);
};
struct S_CD880_Rider {
    char pad0[0x484];
    S_CD880_Model *f484;
};
struct S_CD880_PartName {
    char name[0x1a8];
};
struct S_CD880_Menu {
    char pad0[0x150];
    S_CD880_Rider *f150;
    char pad154[0x264 - 0x154];
    int f264;
    char pad268[0x274 - 0x268];
    int f274;
    char pad278[4];
    S_CD880_PartName *f27c;
    char pad280[0x298 - 0x280];
    int f298;
    int func_000BC0F0(int i);
};

struct C_000CCBE0 {
    char pad0[0x124];
    S_CD880_Menu *f124;
    char pad128[0x390 - 0x128];
    S_CCBE0_Sprite *f390[16];
    char pad3d0[0x3f8 - 0x3d0];
    S_CCBE0_Sprite *f3F8[2];
    S_CCBE0_Sprite *f400[16];
    int f440[16];
    S_CCBE0_Text *f480;
    int f484, f488;
    int pad48c;
    int f490;
    int pad494;
    int f498, f49c, f4a0, f4a4, f4a8;
    int pad4ac[2];
    float f4b4;
    int f4b8;
    int pad4bc;
    int f4c0;
    float f4c4, f4c8, f4cc;
    float f4d0, f4d4;
    int f4d8, f4dc;
    float f4e0, f4e4, f4e8, f4ec, f4f0, f4f4;
    int f4f8;
    int pad4fc;
    int f500;
    int pad504[2];
    float f50c, f510;
    float f514;
    int f518, f51c, f520, f524, f528, f52c, f530, f534, f538, f53c, f540, f544;
    int pad548[2];
    S_CCBE0_Sprite *f550;
    int f554, f558, f55c, f560;
    int pad564;
    S_CCBE0_Text *f568;
    int f56c;
    int pad570;
    int f574, f578, f57c, f580, f584, f588, f58c, f590;
    int pad594;
    int f598;
    int pad59c[3];
    int f5a8, f5ac;
    int pad5b0;
    int f5b4;
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(void *obj, int a);
    void func_001BEF90(int a);
    C_000CCBE0 *func_000CCBE0(int a, int b, int c);
    void func_000CD880();
};

C_000CCBE0 *C_000CCBE0::func_000CCBE0(int a, int b, int c)
{
    void *mem;
    S_CCBE0_Sprite *o;

    func_001BE4F0(a, b, c);
    D_002A8490->f2ec->func_0018C160(D_00278690);
    D_002A8490->f2ec->func_0018C160(D_002786A0);
    D_002A8490->f2ec->func_0018C160(D_00278678);
    mem = func_001E8A44(0x64);
    f550 = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f550->func_001D5810(D_0027E52C, 0.0f, 70.0f, 0);
    o = f550;
    if (o->f2C != 0x439a0000) {
        o->f2C = 0x439a0000;
        o->f58 |= 1;
    }
    o = f550;
    if (o->f28 != 0x44200000) {
        o->f28 = 0x44200000;
        o->f58 |= 1;
    }
    o = f550;
    *((unsigned char *)&o->f38 + 3) = 0;
    o->f58 |= 2;
    for (int i = 0; i < 2; i++) {
        mem = func_001E8A44(0x64);
        f3F8[i] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    }
    f3F8[0]->func_001D5810(D_002786B0, 20.0f, 110.0f, 0);
    o = f3F8[0];
    if (o->f28 != 0x43110000) {
        o->f28 = 0x43110000;
        o->f58 |= 1;
    }
    o = f3F8[0];
    o->f38 = (o->f38 & 0xffcccccc) | 0xcccccc;
    o->f58 |= 2;
    f3F8[1]->func_001D5810(D_002786B0, 165.0f, 110.0f, 0);
    o = f3F8[1];
    if (o->f28 != 0x43110000) {
        o->f28 = 0x43110000;
        o->f58 |= 1;
    }
    o = f3F8[1];
    o->f3C = 0x3f800000;
    o->f48 = 0x3f800000;
    unsigned char transformFlags = *(volatile unsigned char *)&o->f58;
    o->f40 = 0;
    o->f44 = 0;
    o->f58 = transformFlags | 4;
    o = f3F8[1];
    o->f38 = (o->f38 & 0xffcccccc) | 0xcccccc;
    o->f58 |= 2;
    for (int j = 0; j < 16; j++) {
        mem = func_001E8A44(0x64);
        f400[j] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    }
    f400[0]->func_001D5810(D_0027E7B8, 80.0f, 141.0f, 0);
    f400[1]->func_001D5810(D_0027E7A8, 80.0f, 141.0f, 0);
    o = f400[1];
    o->f38 = (o->f38 & 0xff6e2828) | 0x6e2828;
    o->f58 |= 2;
    f400[2]->func_001D5810(D_0027E798, 80.0f, 141.0f, 0);
    f400[3]->func_001D5810(D_0027E788, 80.0f, 141.0f, 0);
    f400[4]->func_001D5810(D_0027E778, 80.0f, 141.0f, 0);
    f400[5]->func_001D5810(D_0027E768, 80.0f, 141.0f, 0);
    f400[6]->func_001D5810(D_0027E758, 80.0f, 141.0f, 0);
    f400[7]->func_001D5810(D_0027E748, 80.0f, 141.0f, 0);
    f400[8]->func_001D5810(D_0027E734, 80.0f, 141.0f, 0);
    f400[10]->func_001D5810(D_0027E724, 80.0f, 141.0f, 0);
    f400[9]->func_001D5810(D_0027E714, 80.0f, 141.0f, 0);
    f400[11]->func_001D5810(D_0027E704, 80.0f, 141.0f, 0);
    f400[12]->func_001D5810(D_0027E6F0, 80.0f, 141.0f, 0);
    f400[14]->func_001D5810(D_0027E6DC, 80.0f, 141.0f, 0);
    f400[13]->func_001D5810(D_0027E6CC, 80.0f, 141.0f, 0);
    f400[15]->func_001D5810(D_0027E6BC, 80.0f, 141.0f, 0);
    mem = func_001E8A44(0x184);
    f480 = mem ? ((S_CCBE0_Text *)mem)->func_001B12C0(1) : 0;
    f480->func_001B13A0(D_002786A0, D_002786A0, 0, 0x28);
    f480->func_001B2270(0xffcccccc);
    f480->func_001B1A30(30.0f, 115.0f, 0.0f);
    f480->func_001B1B30(1.45f, 0);
    func_001577A0(f480, -1);
    mem = func_001E8A44(0x64);
    f390[0] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[0]->func_001D5810(D_0027E6B8, 0.0f, 0.0f, 0);
    o = f390[0];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[0];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[1] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[1]->func_001D5810(D_0027E6B4, 0.0f, 0.0f, 0);
    o = f390[1];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[1];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[2] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[2]->func_001D5810(D_0027E6B0, 0.0f, 0.0f, 0);
    o = f390[2];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[2];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[3] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[3]->func_001D5810(D_0027E6AC, 0.0f, 0.0f, 0);
    o = f390[3];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[3];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[4] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[4]->func_001D5810(D_0027E6A8, 0.0f, 0.0f, 0);
    o = f390[4];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[4];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[5] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[5]->func_001D5810(D_0027E6A4, 0.0f, 0.0f, 0);
    o = f390[5];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[5];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[6] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[6]->func_001D5810(D_0027E6A0, 0.0f, 0.0f, 0);
    o = f390[6];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[6];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[7] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[7]->func_001D5810(D_0027E69C, 0.0f, 0.0f, 0);
    o = f390[7];
    if (o->f4 != 0x44048000 || o->f8 != 0x42480000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x42480000;
        o->f58 = flags;
    }
    o = f390[7];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[8] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[8]->func_001D5810(D_0027E684, 0.0f, 0.0f, 0);
    o = f390[8];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[8];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[9] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[9]->func_001D5810(D_0027E66C, 0.0f, 0.0f, 0);
    o = f390[9];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[9];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[10] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[10]->func_001D5810(D_0027E654, 0.0f, 0.0f, 0);
    o = f390[10];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[10];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[11] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[11]->func_001D5810(D_0027E63C, 0.0f, 0.0f, 0);
    o = f390[11];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[11];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[12] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[12]->func_001D5810(D_0027E624, 0.0f, 0.0f, 0);
    o = f390[12];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[12];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[13] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[13]->func_001D5810(D_0027E60C, 0.0f, 0.0f, 0);
    o = f390[13];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[13];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[14] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[14]->func_001D5810(D_0027E5F4, 0.0f, 0.0f, 0);
    o = f390[14];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[14];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }
    mem = func_001E8A44(0x64);
    f390[15] = mem ? ((S_CCBE0_Sprite *)mem)->func_001D5760() : 0;
    f390[15]->func_001D5810(D_0027E5DC, 0.0f, 0.0f, 0);
    o = f390[15];
    if (o->f4 != 0x44048000 || o->f8 != 0x43960000) {
        unsigned char flags = o->f58 | 1;
        o->f4 = 0x44048000;
        o->f8 = 0x43960000;
        o->f58 = flags;
    }
    o = f390[15];
    if (o->f24 != 0x3f2b851f) {
        int t = o->f54;
        o->f24 = 0x3f2b851f;
        if (t != 0) {
            o->f24 = 0x3eab851f;
        }
        o->f58 |= 1;
    }

    mem = func_001E8A44(0x184);
    *(S_CCBE0_Text **)((char *)this + 0x568) = mem ? ((S_CCBE0_Text *)mem)->func_001B12C0(1) : 0;
    (*(S_CCBE0_Text **)((char *)this + 0x568))->func_001B13A0(D_002786A0, D_002786A0, 0, 0x28);
    (*(S_CCBE0_Text **)((char *)this + 0x568))->func_001B1A30(30.0f, 320.0f, 0.0f);
    (*(S_CCBE0_Text **)((char *)this + 0x568))->func_001B2270(0xffcccccc);
    func_001577A0(*(S_CCBE0_Text **)((char *)this + 0x568), -1);
    mem = func_001E8A44(0x184);
    *(S_CCBE0_Text **)((char *)this + 0x594) = mem ? ((S_CCBE0_Text *)mem)->func_001B12C0(1) : 0;
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B13A0(D_0027958C, D_0027958C, 0, 0x28);
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B1A30(320.0f, 120.0f, 0.0f);
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B2270(0xffcccccc);
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B1C10(D_0028F5E0);
    char *settings = *(char **)((char *)D_002A8490 + 0x2e8);
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B17D0(*(int *)(*(char **)(settings + 4) + 0xfc8));
    func_001577A0(*(S_CCBE0_Text **)((char *)this + 0x594), -1);
    (*(S_CCBE0_Text **)((char *)this + 0x594))->func_001B1980();
    return this;
}

void C_000CCBE0::func_000CD880()
{
    S_CD880_Menu *menu = f124;
    S_CD880_Part *part;
    S_CD880_PartName *names;
    int i;

    func_001BEF90(1);
    f480->func_001B1980();
    f568->func_001B1980();
    f5a8 = 0;
    f5ac = 0;
    f500 = 0;
    f484 = 0;
    f488 = 0;
    f5b4 = 0;
    if (menu->f264 == 0 || menu->f264 == 1) {
        for (i = 0; i < 16; i++) {
            f440[i] = 0;
        }
        f490 = 0;
    } else if (menu->f264 == 2) {
        f490 = 1;
    } else if (menu->f264 == 3) {
        f490 = 2;
    } else if (menu->f264 == 4) {
        f490 = 3;
    } else if (menu->f264 == 5) {
        f490 = 4;
    } else if (menu->f264 == 6) {
        f490 = 5;
    } else if (menu->f264 == 7) {
        f490 = 6;
    } else if (menu->f264 == 8) {
        f490 = 7;
    }
    f4dc = 0;
    f4d8 = 0;
    f498 = 0;
    f4a0 = 0;
    f4a4 = 0;
    f49c = 0;
    f4b4 = 0.0f;
    f4a8 = 0;
    f4b8 = 1;
    f4c0 = 0;
    f56c = 1;
    f584 = 0;
    f588 = 0;
    f58c = 0;
    f598 = 0;
    f590 = 0;
    if (D_002A8490->f2e0->f4 == 0) {
        if (D_002A8490->f2e0->f320 != 0 && menu->f298 == 0) {
            for (i = 0; i < 16; i++) {
                if (menu->func_000BC0F0(i) == 0) {
                    D_002A8490->f2e0->f2c0->func_0005C1E0(i);
                }
            }
        }
    } else {
        for (i = 0; i < 16; i++) {
            if (menu->func_000BC0F0(i) == 0) {
                D_002A8490->f2e0->f2c0->func_0005C1E0(i);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        if (D_002A8490->f2e0->f2c0->func_0005C1D0(i) == 0) {
            if (i == 1 || i == 3 || i == 6 || i == 8 || i == 12 || i == 15) {
                part = menu->f150->f484->f2c->f28[menu->f150->f484->func_0001B3C0(menu->f27c[i].name)];
                part->f1a4->v5();
            }
        } else if (D_002A8490->f2e0->f4 == 0) {
            if (i == 1 || i == 3 || i == 6 || i == 8 || i == 12 || i == 15) {
                names = menu->f27c;
                part = menu->f150->f484->f2c->f28[menu->f150->f484->func_0001B3C0(names[i].name)];
                part->f1a4->v5();
            }
        } else {
            if (i == 1 || i == 3 || i == 6 || i == 8 || i == 12 || i == 15) {
                names = menu->f27c;
                part = menu->f150->f484->f2c->f28[menu->f150->f484->func_0001B3C0(names[i].name)];
                part->f1a4->v7();
            }
        }
    }
    f4f8 = menu->f274;
    if (D_002A8490->f2e0->f4 == 0) {
        int level;
        switch (D_002A8490->f2e0->f190) {
        case 0:
            level = 0;
            break;
        case 2:
            level = 1;
            break;
        case 4:
            level = 2;
            break;
        case 5:
            level = 3;
            break;
        case 7:
            level = 4;
            break;
        case 9:
            level = 5;
            break;
        case 10:
            level = 6;
            break;
        case 11:
            level = 7;
            break;
        case 13:
            level = 8;
            break;
        case 14:
            level = 9;
            break;
        default:
            goto done;
        }
        f560 = D_002A8490->f2e0->f2c0->func_0005C020(level)->f0 == 0;
    } else {
        f560 = 0;
    }
done:
    f4c4 = 0.0f;
    f4c8 = 0.0f;
    f4cc = 0.0f;
    f4d0 = 0.0f;
    f4d4 = 0.0f;
    f4e0 = 0.0f;
    f4e4 = 0.0f;
    f4e8 = 0.0f;
    f4ec = 0.0f;
    f4f0 = 0.0f;
    f4f4 = 0.0f;
    f50c = 0.0f;
    f510 = 0.0f;
    f514 = 0.0f;
    f518 = 0;
    f51c = 0;
    f520 = 0;
    f524 = 0;
    f528 = 1;
    f52c = 0;
    f530 = 0;
    f534 = 0;
    f53c = 0;
    f540 = 0;
    f544 = 0;
    f554 = 0;
    f558 = 0;
    f55c = 0;
    f574 = 0;
    f538 = 0;
    f578 = 0;
    f57c = 0;
    f580 = 0;
    D_002B91AC->f34[0]->func_0005E840(D_002A8490->f2e8->f4->ff30);
    D_002B91AC->func_000BF860(0, 0x1eb, 0x184, 0);
    D_002B91AC->f34[1]->func_0005E840(D_002A8490->f2e8->f4->f7c8);
    D_002B91AC->func_000BF860(1, 0x17e, 0x184, 0);
    D_002B91AC->f34[2]->func_0005E840(D_002A8490->f2e8->f4->f838);
    D_002B91AC->func_000BF860(2, 0xb2, 0x184, 0);
    D_002B91AC->f34[3]->func_0005E840(D_002A8490->f2e8->f4->f950);
    D_002B91AC->func_000BF860(3, 0x34, 0x184, 0);
    D_002B91AC->f34[4]->func_0005E840(D_002A8490->f2e8->f4->fab8);
}

