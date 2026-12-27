/* 1 function from 0x0007EE80 to 0x00082250, found by Ghidra. */
#include "common.h"

#include <string.h>
#include "asm_helpers.h"

extern "C" char *func_001E8920(char *dst, const char *src, unsigned int n);
#pragma intrinsic(strlen)
/* the file is built with /Oy-; this function uses ebp as a general register */
#pragma optimize("y", on)

/* text widget: set text / refresh / set colour / set alpha */
struct S_7EE80_Text {
    void func_0005E840(const char *s);
    void func_001D6600(void);
    void func_0005E9A0(unsigned int color);
    void func_0005E9D0(float alpha);
    void func_0005E920(float x, float y);
};

/* string table entry (stride 8, only the pointer is read here) */
struct S_7EE80_Str {
    const char *s;
    int unk4;
};

struct S_7EE80_StrTbl {
    char pad0[4];
    S_7EE80_Str *f4;
};

/* menu controller object (func_000976A0 & co.) */
struct S_7EE80_Ctl {
    int func_000976A0(void);
    int func_00097FD0(void);
    int func_00097C60(void);
    const char **func_00097C20(void);
};

/* entry of the list func_00097C20 returns: starts with its name string */
struct S_7EE80_Item {
    char name[0x1a8];
    int f1a8;
    int func_00096740(void);
};

/* list of the tricks in a combo, one name per index */
struct S_7EE80_TrickList {
    int func_00109570(void);
    void func_001095A0(int index, char *name);
};

struct S_7EE80_Player {
    char pad0[0xa40];
    int fA40;
    char padA44[0xa60 - 0xa44];
    S_7EE80_TrickList *fA60;
};

struct S_7EE80_Rider {
    char pad0[0x1a8];
    S_7EE80_Player *f1A8;
};

struct S_7EE80_Game {
    char pad0[0x21];
    unsigned char f21;
    char pad22[0x4e0 - 0x22];
    S_7EE80_Rider *f4E0;
};

struct S_7EE80_CtlHolder {
    char pad0[0x64];
    S_7EE80_Game *f64;
    char pad68[0x1c0 - 0x68];
    S_7EE80_Ctl *f1c0;
};

/* object the menu manager returns for this screen */
struct S_7EE80_Obj {
    char pad0[0x5e8];
    int f5e8;
    int f5ec[8];
};

/* the sub-object whose method builds this screen's data */
struct S_7EE80_Sub {
    S_7EE80_Obj *func_0005C020(void *arg);
    int func_0005C2F0(int level, int count);
};

/* menu line: set text / font / colour / position / fade / refresh */
struct S_7EE80_Line {
    void func_001B17D0(const char *text);
    void func_001B19A0(int font);
    void func_001B1980(void);
    void func_001B2270(unsigned int color);
    void func_001B1A30(float x, float y, float z);
    void func_001B1860(int, float, int, float, float, float, float, int, float, float, float, float, float);
};

extern "C" int func_001AC330(char *dst, const char *fmt, ...);
extern "C" int func_001ADCC0(char *dst, int size, const char *fmt, ...);
char *__stdcall func_000639B0(int value, char *out);
void __stdcall func_00063AD0(char *str, S_7EE80_Text **lines, int width, int count);
extern const int D_002790A0[];
extern const int D_00279060[];
extern int D_0028F5E0;

/* the menu manager (D_002A8490->f2e0) */
struct S_7EE80_Mgr {
    char pad0[4];
    int f4;
    char pad8[0x48 - 8];
    int f48;
    char pad4C[0x190 - 0x4c];
    int f190;
    char pad194[0x2c0 - 0x194];
    S_7EE80_Sub *f2C0;
    struct S_80E60_Save *f2C4;
    struct S_80E60_Dir *f2C8;
    struct S_80E60_Store *f2CC;
    char pad2D0[0x2d8 - 0x2d0];
    void *f2D8;
    S_7EE80_Obj *func_0005C020(void *arg);
};

struct S_7EE80_Root {
    char pad0[8];
    struct S_80E60_Input *f8;
    char padC[0x2a4 - 0xc];
    struct S_80E60_Profile *f2A4;
    char pad2A8[0x2e0 - 0x2a8];
    S_7EE80_Mgr *f2E0;
    char pad2E4[4];
    S_7EE80_StrTbl *f2E8;
};

extern S_7EE80_Root *D_002A8490;

/* the objectives panel drawn over the menu, one draw call per page */
struct S_7EE80_Panel {
    void func_00093120(void);
    void func_00093970(float x, float y, int font, int a, int b, int c);
    void func_00093890(float x, float y, int font, int a, int b, int c);
    void func_00093C80(float x, float y, int font, int a, int b, int c);
    void func_00093CF0(float x, float y, int font, int a, int b, int c);
    void func_00093A00(float x, float y, int font, int a, int b, int c);
    void func_00093DA0(float x, float y, int font, int a, int b, int c);
    void func_00094000(float x, float y, int font, int a, int b, int c);
    void func_000941A0(int level, float x, float y, int font, int a, int b, int c);
    void func_000942F0(float x, float y, int font, int a, int b, int c);
    void func_00094410(float x, float y, int font, int a, int b, int c);
    void func_00094690(float x, float y, int font, int a, int b, int c);
};

struct S_7EE80_Viewport {
    int x;
    int y;
    int w;
    int h;
    int f10;
    int f14;
};

struct S_7EE80_Camera {
    char pad0[0x1e0];
    S_7EE80_Viewport view;
    void func_0012B2B0(S_7EE80_Viewport *set, S_7EE80_Viewport *old);
};

struct S_7EE80_Device {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int a);
    virtual void v8();
    S_7EE80_Camera *f4;
};

struct S_7EE80_Creator {
    int func_00026500(const char *name, int a);
};

struct S_7EE80_Overlay {
    void func_00149480(void);
};

extern S_7EE80_Device *D_002EFDB8;
extern S_7EE80_Creator *D_002A7CB8;
extern S_7EE80_Overlay *D_002F0630;
extern const char D_00278AF0[];
extern int D_002B907C;
extern int D_002B9078;

struct C_0007EE80 {
    char pad0[0x64];
    int f64;
    char pad68[0x6c - 0x68];
    S_7EE80_Line *f6C[6];
    union {
        S_7EE80_Text *f84;
        S_7EE80_Text *rows[39];
    };
    S_7EE80_Text *f120;
    S_7EE80_Text *f124;
    S_7EE80_Text *f128;
    char pad12C[0x1bc - 0x12c];
    S_7EE80_Text *f1BC[2];
    S_7EE80_Text *f1C4;
    char pad1C8[4];
    int f1CC;
    S_7EE80_CtlHolder *f1d0;
    char pad1d4[4];
    float f1D8;
    char pad1DC[0x200 - 0x1dc];
    S_7EE80_Text *f200;
    S_7EE80_Text *f204;
    char pad208[4];
    S_7EE80_Text *f20C;
    S_7EE80_Text *f210;
    char pad214[0x21c - 0x214];
    int f21c;
    int f220;
    int f224;
    char pad228[0x240 - 0x228];
    int f240;
    char pad244[0x250 - 0x244];
    S_7EE80_Panel *f250;
    int f254;
    char pad258[0x26c - 0x258];
    int f26C;
    int f270;
    char pad274[4];
    int f278;
    int f27C;
    int f280;
    char pad284[0x28c - 0x284];
    int f28C;
    int f290;
    S_7EE80_Text *f294;
    int f298;
    S_7EE80_Text *f29C;
    S_7EE80_Text *f2A0[2];
    S_7EE80_Text *f2A8;
    S_7EE80_Text *f2AC;
    int f2B0;
    char pad2B4[4];
    int f2B8;
    int f2bc;
    int f2C0;
    int f2C4;
    S_7EE80_Text *f2C8[4];
    void func_0007EE80(void);
    void func_00081EE0(void);
    void func_00157960(void);
    void func_000634D0(void);
    int func_00063550(void);
    void func_0007BAD0(void);
    void func_0007C2C0(void);
    void func_00063AD0(char *str, S_7EE80_Text **lines, int width, int count);
    char *func_000639B0(int value, char *out);
};

/* the menu's virtual interface: slot 28 updates the screen before it is drawn */
struct S_7EE80_Menu {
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
};

/* ---- the editor's save menu (BmxEditorSaveMenu) ---- */

/* memory card access */
struct S_80E60_Card {
    int func_00092A10(void);
    int func_00092A50(int *blocks);
    int func_00092C70(void);
    int func_00092AC0(void);
    void func_00092D10(void);
    const char *func_000928E0(void);
    void func_00093280(int percent);
    int func_00093290(int percent);
    int func_00093300(int percent);
    void func_00012140(void);
};

/* the directory of saved parks, 0x1a8 bytes */
struct S_80E60_Dir {
    char used[8];
    char type[8];
    char name[8][50];
    char f1A0[8];
};

struct S_80E60_Store {
    int func_001D4440(const char *drive, const char *title, const void *data, unsigned int size);
    int func_001D4590(const char *drive, const char *title, void *data, unsigned int size);
};

/* a saved park, 0x41a0 bytes */
struct S_80E60_Save {
    S_80E60_Save *func_0007E050(void);
};

struct S_80E60_Profile {
    char pad0[0x288];
    char f288;
    void func_0003AE40(S_80E60_Save *dst);
    void func_00035980(int enable);
};

struct S_80E60_Files {
    int func_0013C9F0(const char *name, const char *mode);
    void func_0013B930(int handle, void *data, int size, int count);
    void func_0013C110(int handle);
};

struct S_80E60_Audio {
    void func_001C3D30(int a);
};

struct S_80E60_Input {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int a, int b, int c, int d);
};

struct S_80E60_Line {
    void func_001B17D0(const char *text);
    const char *func_001B17F0(void);
    void func_001B1980(void);
};

struct S_80E60_Text {
    const char *s;
    void func_0005E840(const char *s);
    void func_0005E960(int x, int y);
};

struct S_80E60_Msg {
    int f0;
    int f4;
    int f8;
    int fC;
    char pad10[0xc00 - 0x10];
};

extern "C" int __stdcall func_001DCAFF(int a, S_80E60_Msg *msg);
void *func_001E8A44(unsigned int size);
void func_001E891B(void *p);
extern S_80E60_Files *D_002BEAAC;
extern S_80E60_Audio *D_002F07B8;
static float D_002B9074;
extern const char D_00279100[];
extern const char D_002790F4[];
extern const char D_002790E4[];
extern const char D_002790E0[];
extern const char D_00275630[];

struct C_00080E60 {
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
    virtual void v23(int a, int b);
    char pad4[0x64 - 4];
    S_80E60_Line *f64[8];
    char pad84[0x154 - 0x84];
    int f154;
    char pad158[0x160 - 0x158];
    float f160;
    int f164;
    int f168;
    int f16C;
    int f170;
    S_80E60_Text *f174;
    S_80E60_Text *f178;
    S_80E60_Text *f17C;
    float f180;
    int f184;
    S_80E60_Text *f188;
    char f18C[0x14];
    S_80E60_Card *f1A0;
    int f1A4;
    char pad1A8[4];
    float f1AC;
    float f1B0;
    int f1B4;
    int f1B8;
    int f1BC;
    char pad1C0[4];
    int f1C4;
    int f1C8;
    int f1CC;
    char pad1D0[4];
    int f1D4;
    int f1D8;
    int f1DC;
    int f1E0;
    int f1E4;
    float f1E8;
    int f1EC;
    int f1F0;
    int f1F4;
    int f1F8;
    int f1FC;
    void func_00080E60(float dt);
    void func_0005EA10(float dt);
};

/* copy a table string into a buffer, clamped to cap (the original inlines
   strlen + min + strncpy + NUL) */
static __forceinline void StrCopyV_0007EE80(char *dst, const char *src, int cap)
{
    int len = strlen(src);
    int n = AsmMinI(cap, len);
    func_001E8920(dst, src, n);
    dst[n] = 0;
}

static __forceinline int MinRef_0007EE80(const int &a, const int &b) { return AsmMinI(a, b); }
/* the cap by reference (a literal gets a stack slot), the length by value */
static __forceinline int MinCap_0007EE80(const int &cap, int len) { return AsmMinI(cap, len); }

/* same copy as a macro: the original evaluates the source expression twice
   (once for strlen, once for the copy) */
#define STRCOPY_0007EE80(dst, src, cap) \
    { \
        int n_ = MinCap_0007EE80(cap, strlen(src)); \
        func_001E8920((dst), (src), n_); \
        (dst)[n_] = 0; \
    }

void C_0007EE80::func_0007EE80(void)
{
    char small[0x40];
    float lineY[6];
    char bufa[0x104];
    char buf1[0x104];
    char buf2[0x104];
    int id1, id2;
    int numLines;
    int i;
    int n;
    S_7EE80_Obj *obj = D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8);
    /* level keeps this 0 when the level switch below has no case for it; the
       ids are left unset for an unknown mode (the original reads them anyway) */
    int level = 0;
    int count = 0;
    int mode = f1d0->f1c0->func_000976A0();
    switch (mode) {
    case 0:
        id1 = 0xd6;
        id2 = 0xd7;
        break;
    case 1:
        id1 = 0xd8;
        id2 = 0xd9;
        break;
    case 2:
        id1 = 0xda;
        id2 = 0xdb;
        if (f1d0->f1c0->func_00097FD0() == 1) {
            obj->f5ec[D_002A8490->f2E0->f48] = 1;
        }
        break;
    case 3:
        obj->f5ec[D_002A8490->f2E0->f48] = 1;
        id1 = 0xdc;
        id2 = 0xdd;
        if (D_002A8490->f2E0->f48 == 7) {
            if (obj->f5ec[0] == 1) ++count;
            if (obj->f5ec[1] == 1) ++count;
            if (obj->f5ec[2] == 1) ++count;
            if (obj->f5ec[3] == 1) ++count;
            if (obj->f5ec[4] == 1) ++count;
            if (obj->f5ec[5] == 1) ++count;
            if (obj->f5ec[6] == 1) ++count;
            if (obj->f5ec[7] == 1) ++count;
            if (count == 8) {
                obj->f5e8 = 1;
            }
        }
        break;
    default:
        break;
    }
    STRCOPY_0007EE80(buf1, D_002A8490->f2E8->f4[id1].s, 0x103);
    STRCOPY_0007EE80(buf2, D_002A8490->f2E8->f4[id2].s, 0x103);
    f200->func_0005E840(buf1);
    switch (f64) {
    case 0:
        if (f21c != -1) {
            if (f1d0->f1c0->func_000976A0() == 3) {
                STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xdc].s, 0x103);
                STRCOPY_0007EE80(small, D_002A8490->f2E8->f4[0xdd].s, 0x3f);
                obj->f5ec[D_002A8490->f2E0->f48] = 1;
            } else {
                const char **arr;
                f1d0->f1c0->func_00097C60();
                arr = f1d0->f1c0->func_00097C20();
                STRCOPY_0007EE80(small, arr[f21c], 0x3f);
                STRCOPY_0007EE80(bufa, buf1, 0x103);
            }
            f204->func_0005E840(small);
            f204->func_001D6600();
            f200->func_0005E840(bufa);
            f200->func_001D6600();
        } else if (f1d0->f1c0->func_000976A0() == 3) {
            STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xdc].s, 0x103);
            STRCOPY_0007EE80(small, D_002A8490->f2E8->f4[0xdd].s, 0x3f);
            f204->func_0005E840(small);
            f204->func_001D6600();
            f200->func_0005E840(bufa);
            f200->func_001D6600();
            obj->f5ec[D_002A8490->f2E0->f48] = 1;
        }
        break;
    case 1:
        if (f1d0->f1c0) {
            int row;
            const char **arr;
            n = f1d0->f1c0->func_00097C60();
            arr = f1d0->f1c0->func_00097C20();
            i = f2bc = 0;
            if (!arr) {
                f200->func_0005E840(D_002A8490->f2E8->f4[0x1fb].s);
                f200->func_001D6600();
                f84->func_0005E9A0(0xff5eff5e);
                f84->func_0005E9D0(1.0f);
                f84->func_0005E840(D_002A8490->f2E8->f4[0xdd].s);
                f84->func_001D6600();
                break;
            }
            f2bc = 0;
            /* a row is used up only by an item that is not hidden */
            row = 0;
            for (; i < n; i++) {
                STRCOPY_0007EE80(small, arr[i], 0x3f);
                rows[row]->func_0005E840(small);
                if (((S_7EE80_Item *)arr[i])->f1a8 == 0) {
                    if (((S_7EE80_Item *)arr[i])->func_00096740()) {
                        rows[row]->func_0005E9A0(0xff5eff5e);
                        rows[row]->func_0005E9D0(1.0f);
                        rows[row]->func_001D6600();
                        f2bc++;
                    } else {
                        rows[row]->func_0005E9A0(0xffcccccc);
                        rows[row]->func_0005E9D0(1.0f);
                        rows[row]->func_001D6600();
                    }
                    row++;
                }
            }
            count = 0;
            for (i = 0; i < 8; ++i) {
                if (D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8)->f5ec[i] == 1) ++count;
            }
            if (count == 8) D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8)->f5e8 = 1;
            if (f2bc >= n && mode == 2 && D_002A8490->f2E0->f48 == 7) {
                f294->func_0005E840(D_002A8490->f2E8->f4[0x1d7].s);
                f294->func_001D6600();
                switch (D_002A8490->f2E0->f190) {
                case 0: level = 0; break;
                case 2: level = 1; break;
                case 4: level = 2; break;
                case 5: level = 3; break;
                case 7: level = 4; break;
                case 9: level = 5; break;
                case 10: level = 6; break;
                case 11: level = 7; break;
                case 13: level = 8; break;
                case 14: level = 9; break;
                }
                D_002A8490->f2E0->f2C0->func_0005C2F0(level, 8);
                f298 = 1;
            } else {
                f298 = 0;
            }
            func_001AC330(bufa, D_002A8490->f2E8->f4[0xde].s, buf2);
            f200->func_0005E840(bufa);
            f200->func_001D6600();
        }
        break;
    case 2: {
        int id = D_002790A0[f270];
        if (id == 0) id = 0xdf;
        STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[id].s, 0x103);
        if (f2B8) {
            f200->func_0005E840(D_002A8490->f2E8->f4[0xe6].s);
        } else {
            f200->func_0005E840(bufa);
        }
        f200->func_001D6600();
        break;
    }
    case 3:
        if (f2B0) {
            if (D_002A8490->f2E0->f4 == 0) {
                STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0x1f7].s, 0x103);
            } else {
                STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0x1d8].s, 0x103);
            }
        } else {
            STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xe8].s, 0x103);
        }
        f200->func_0005E840(bufa);
        f200->func_001D6600();
        break;
    case 4:
    case 5:
        if (f280) {
            for (i = 0; i < 6; i++) f6C[i]->func_001B1980();
            return;
        }
        STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xe9].s, 0x103);
        f200->func_0005E840(bufa);
        f200->func_001D6600();
        if (f64 == 5) {
            for (i = 0; i < 2; i++) f1BC[i]->func_001D6600();
        }
        break;
    case 6: {
        int id = D_00279060[f270];
        if (id == 0) id = 0xeb;
        STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[id].s, 0x103);
        f200->func_0005E840(bufa);
        f200->func_001D6600();
        break;
    }
    case 7:
        STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xf0].s, 0x103);
        f1C4->func_0005E840(bufa);
        if (f1D8 > 1.0f) f1C4->func_001D6600();
        break;
    case 9: {
        char name[50];
        char scoreText[0x104];
        char tricks[780];
        STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0x1e4].s, 0x103);
        f200->func_0005E840(bufa);
        f200->func_001D6600();
        S_7EE80_TrickList *list = f1d0->f64->f4E0->f1A8->fA60;
        /* the same counter as the item count above: at most 20 tricks */
        n = list->func_00109570();
        if (n > 20) n = 20;
        for (i = 0; i < n; i++) {
            if (i == 0) {
                list->func_001095A0(i, name);
                strcpy(tricks, name);
            } else {
                strcat(tricks, " to ");
                list->func_001095A0(i, name);
                strcat(tricks, name);
            }
        }
        if (n > 0) {
            if (strlen(tricks) > 40) {
                func_00063AD0(tricks, f2C8, 40, 4);
            } else {
                f2C8[0]->func_0005E840(tricks);
                f2C8[1]->func_0005E840("");
                f2C8[2]->func_0005E840("");
                f2C8[3]->func_0005E840("");
            }
            for (i = 0; i < 4; i++) f2C8[i]->func_001D6600();
        }
        memset(scoreText, 0, sizeof(scoreText));
        memset(small, 0, sizeof(small));
        int score = f1d0->f64->f4E0->f1A8->fA40;
        if (!score) {
            func_001ADCC0(scoreText, sizeof(scoreText), "%s %d", D_002A8490->f2E8->f4[0x1e9].s, score);
        } else {
            func_000639B0(score, small);
            func_001ADCC0(scoreText, sizeof(scoreText), "%s %s", D_002A8490->f2E8->f4[0x1e9].s, small);
        }
        f2A8->func_0005E840(scoreText);
        f2A8->func_001D6600();
        break;
    }
    case 8:
        switch (f240) {
        case 1:
            STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xf2].s, 0x103);
            f200->func_0005E840(bufa);
            f200->func_001D6600();
            func_0007C2C0();
            break;
        case 0:
            STRCOPY_0007EE80(bufa, D_002A8490->f2E8->f4[0xf1].s, 0x103);
            f200->func_0005E840(bufa);
            f200->func_001D6600();
            func_0007BAD0();
            break;
        }
        break;
    }

    numLines = 0;
    switch (f64) {
    case 0:
        f120->func_0005E920(530.0f, 393.0f);
        f120->func_0005E840(D_002A8490->f2E8->f4[0xf3].s);
        f120->func_001D6600();
        numLines = 0;
        break;
    case 1:
        numLines = 0;
        f120->func_0005E920(500.0f, 393.0f);
        f120->func_0005E840(D_002A8490->f2E8->f4[0xf4].s);
        f120->func_001D6600();
        if (f254) {
            f128->func_0005E9A0(0xffcccccc);
        } else {
            f128->func_0005E9A0(0xff606060);
        }
        f128->func_0005E840(D_002A8490->f2E8->f4[0xf5].s);
        f128->func_001D6600();
        break;
    case 2:
    case 6:
        numLines = 0;
        switch (f270) {
        case 0:
            f120->func_0005E920(360.0f, 393.0f);
            f120->func_0005E840(D_002A8490->f2E8->f4[0x225].s);
            f120->func_001D6600();
            break;
        case 4:
            if (f2C4) {
                f120->func_0005E920(530.0f, 393.0f);
                f120->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
                f120->func_001D6600();
                f124->func_0005E920(400.0f, 393.0f);
                f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
                f124->func_001D6600();
            } else {
                f120->func_0005E920(530.0f, 393.0f);
                f120->func_0005E840(D_002A8490->f2E8->f4[0x128].s);
                f120->func_001D6600();
                f124->func_0005E920(270.0f, 393.0f);
                f124->func_0005E840(D_002A8490->f2E8->f4[0x249].s);
                f124->func_001D6600();
            }
            break;
        case 11:
        case 12:
            f120->func_0005E920(530.0f, 393.0f);
            f120->func_0005E840(D_002A8490->f2E8->f4[0x128].s);
            f120->func_001D6600();
            break;
        case 1:
            f128->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
            f128->func_001D6600();
            f124->func_0005E920(400.0f, 393.0f);
            f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
            f124->func_001D6600();
            break;
        case 2:
        case 8:
        case 9:
            f120->func_0005E920(500.0f, 393.0f);
            f120->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
            f120->func_001D6600();
            f124->func_0005E920(400.0f, 393.0f);
            f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
            f124->func_001D6600();
            break;
        case 3:
            if (f64 == 2) {
                f120->func_0005E920(500.0f, 393.0f);
                f120->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
                f120->func_001D6600();
                f124->func_0005E920(400.0f, 393.0f);
                f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
                f124->func_001D6600();
            } else if (f28C) {
                f20C->func_0005E920(200.0f, 345.0f);
                f20C->func_001D6600();
                f210->func_0005E920(450.0f, 345.0f);
                f210->func_001D6600();
                f120->func_0005E920(530.0f, 393.0f);
                f120->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
                f120->func_001D6600();
                f124->func_0005E920(400.0f, 393.0f);
                f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
                f124->func_001D6600();
            }
            break;
        }
        break;
    case 9:
        f124->func_0005E920(400.0f, 393.0f);
        f124->func_0005E840(D_002A8490->f2E8->f4[0x107].s);
        f124->func_001D6600();
        break;
    case 3:
        f120->func_0005E920(530.0f, 393.0f);
        if (f2B0) {
            f120->func_0005E840(D_002A8490->f2E8->f4[0xf7].s);
            f124->func_0005E920(400.0f, 393.0f);
            f124->func_0005E840(D_002A8490->f2E8->f4[0xf8].s);
            f124->func_001D6600();
        } else {
            f120->func_0005E840(D_002A8490->f2E8->f4[0xf9].s);
        }
        f120->func_001D6600();
        if (f2B0 == 0) {
            func_000634D0();
            f29C->func_001D6600();
            if (func_00063550()) {
                for (i = 0; i < 2; i++) f2A0[i]->func_001D6600();
            }
        }
        numLines = 6;
        if (f2B0) {
            f2AC->func_001D6600();
            for (i = 0; i < 6; i++) f6C[i]->func_001B1980();
        } else if (f278) {
            if (f220) {
                f6C[1]->func_001B17D0(D_002A8490->f2E8->f4[0xfa].s);
                lineY[1] = 262.0f;
                f6C[1]->func_001B1A30(320.0f, 262.0f, 0.0f);
                f6C[1]->func_001B2270(0xffcccccc);
                f6C[1]->func_001B19A0(D_0028F5E0);
            }
            f6C[0]->func_001B17D0(D_002A8490->f2E8->f4[0xfb].s);
            lineY[0] = 240.0f;
            if (f220 == 0) lineY[0] = 262.0f;
            f6C[0]->func_001B1A30(320.0f, lineY[0], 0.0f);
            f6C[0]->func_001B2270(0xffcccccc);
            f6C[0]->func_001B19A0(D_0028F5E0);
            f6C[2]->func_001B1A30(320.0f, lineY[2], 0.0f);
            lineY[2] = 284.0f;
            f6C[2]->func_001B2270(0xffcccccc);
            f6C[2]->func_001B19A0(D_0028F5E0);
            f6C[3]->func_001B17D0(D_002A8490->f2E8->f4[0xfc].s);
            lineY[3] = 306.0f;
            f6C[3]->func_001B1A30(320.0f, lineY[0], 0.0f);
            f6C[3]->func_001B2270(0xffcccccc);
            f6C[3]->func_001B19A0(D_0028F5E0);
            f6C[4]->func_001B17D0(D_002A8490->f2E8->f4[0xf0].s);
            lineY[4] = 328.0f;
            f6C[4]->func_001B1A30(320.0f, 328.0f, 0.0f);
            f6C[4]->func_001B2270(0xffcccccc);
            f6C[4]->func_001B19A0(D_0028F5E0);
            f6C[5]->func_001B17D0(D_002A8490->f2E8->f4[0x22a].s);
            lineY[5] = 350.0f;
            f6C[5]->func_001B1A30(320.0f, 350.0f, 0.0f);
            f6C[5]->func_001B2270(0xffcccccc);
            f6C[5]->func_001B19A0(D_0028F5E0);
        }
        break;
    case 4:
        numLines = 0;
        f120->func_0005E920(530.0f, 393.0f);
        f120->func_0005E840(D_002A8490->f2E8->f4[0xfe].s);
        f120->func_001D6600();
        f124->func_0005E840(D_002A8490->f2E8->f4[0x15f].s);
        f124->func_0005E920(400.0f, 393.0f);
        f124->func_001D6600();
        f128->func_0005E840(D_002A8490->f2E8->f4[0xff].s);
        f128->func_0005E9A0(0xffcccccc);
        if (f224) f128->func_001D6600();
        break;
    case 5:
        numLines = 0;
        f120->func_0005E920(530.0f, 393.0f);
        f120->func_0005E840(D_002A8490->f2E8->f4[0x100].s);
        f120->func_001D6600();
        f124->func_0005E840(D_002A8490->f2E8->f4[0x101].s);
        f124->func_0005E920(400.0f, 393.0f);
        f124->func_001D6600();
        break;
    case 7:
        numLines = 0;
        f124->func_0005E920(530.0f, 393.0f);
        f124->func_0005E840(D_002A8490->f2E8->f4[0x107].s);
        f124->func_001D6600();
        break;
    case 8:
        numLines = 0;
        switch (f240) {
        case 1:
            f120->func_0005E840(D_002A8490->f2E8->f4[0x103].s);
            break;
        case 0:
            f120->func_0005E840(D_002A8490->f2E8->f4[0x102].s);
            break;
        }
        f120->func_0005E920(409.0f, 393.0f);
        f120->func_001D6600();
        f124->func_0005E920(89.0f, 393.0f);
        f124->func_0005E840(D_002A8490->f2E8->f4[0x107].s);
        f124->func_001D6600();
        break;
    }

    if (f278) {
        f6C[0]->func_001B17D0(D_002A8490->f2E8->f4[0xfb].s);
        for (i = 0; i < 6; i++) f6C[i]->func_001B1980();
        for (i = 0; i < numLines; i++) {
            if (f220 == 0 && i == 1) continue;
            if (f2C0) {
                if (i == 5) continue;
                if (i == 0) f6C[0]->func_001B17D0(D_002A8490->f2E8->f4[0xf4].s);
            }
            if (i == f1CC) {
                f6C[i]->func_001B2270(0xffbfa35a);
                f6C[i]->func_001B1A30(320.0f, lineY[i] - 4.0f, 0.0f);
                f6C[i]->func_001B1860(0, -1.0f, 255, 1.0f, 0.0f, 0.0f, 0.0f, 255, 1.3f, 0.0f, 0.0f, 0.2f, 0.0f);
            } else if (i == f27C) {
                f6C[i]->func_001B2270(0xffcccccc);
                f6C[i]->func_001B1A30(320.0f, lineY[i], 0.0f);
                f6C[i]->func_001B1860(0, -1.0f, 255, 1.3f, 0.0f, 0.0f, 0.0f, 255, 1.0f, 0.0f, 0.0f, 0.2f, 0.0f);
            } else {
                f6C[i]->func_001B2270(0xffcccccc);
                f6C[i]->func_001B1A30(320.0f, lineY[i], 0.0f);
                f6C[i]->func_001B1860(0, -1.0f, 255, 1.0f, 0.0f, 0.0f, -1.0f, 255, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            }
        }
        f278 = 0;
    }
}


void C_00080E60::func_00080E60(float dt)
{
    char small[4];
    char name[52];
    char path[0x104];
    S_80E60_Msg msg;
    int i;
    int need;
    int handle;
    S_80E60_Save *save;

    if (f168) {
        f180 += dt;
        if (f180 >= 0.5f) {
            f180 -= 0.5f;
            f184 = f184 == 0;
        }
    }
    if (f1AC == 0.0f) {
        f1C8 = 0;
        f1CC = 0;
        f1C4 = f1A0->func_00092A10();
        if (f1C4) {
            f1C8 = f1A0->func_00092A50(&f1D4);
            if (f1C8) {
                f1CC = f1A0->func_00092C70();
                if (f1CC && !f170) {
                    if (D_002A8490->f2E0->f2CC->func_001D4590(f1A0->func_000928E0(), D_00279100, D_002A8490->f2E0->f2C8, 0x1a8) == 1) {
                        f170 = 1;
                        f1E4 = 1;
                    } else {
                        f1CC = 0;
                    }
                }
            } else if (f1D8 != 5) {
                f1D8 = 1;
                f1DC = 0;
            }
        } else {
            f170 = 0;
            f1D8 = 0;
            f164 = 0;
            f168 = 0;
            f16C = 0;
            for (i = 0; i < 8; i++) f64[i]->func_001B1980();
        }
    }
    if (!f168) {
        switch (f1D8) {
        case 0:
        case 16:
            if (f1C4) {
                if (f1CC) {
                    f164 = 1;
                } else {
                    need = 2;
                    if (!f1A0->func_00092AC0()) need = 6;
                    if (!f1A0->func_00092C70()) need += 4;
                    if (f1D4 < need && f1C8) {
                        f1D8 = 4;
                        f1A4 = need;
                    } else {
                        f1D8 = 13;
                    }
                }
            }
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 13:
            if (!f1C4) {
                f1D8 = 0;
                f164 = 0;
                for (i = 0; i < 8; i++) f64[i]->func_001B1980();
            }
            break;
        case 15:
            f1A0->func_00093280(1);
            if (!f1A0->func_00092C70()) f1A0->func_00092D10();
            f1A0->func_00093280(0x42480000);
            memset(D_002A8490->f2E0->f2C8, 0, sizeof(S_80E60_Dir));
            if (D_002A8490->f2E0->f2CC->func_001D4440(f1A0->func_000928E0(), D_00279100, D_002A8490->f2E0->f2C8, 0x1a8)) {
                f1A0->func_00093280(0x42c80000);
                f1D8 = 0;
                f164 = 1;
                f1A0->func_00012140();
            } else {
                f1D8 = 12;
                f1A0->func_00012140();
            }
            break;
        case 14:
            if (f16C && f1AC > 0.5f) {
                f1A0->func_00093280(1);
                if (!f1A0->func_00093300(0x42c80000)) {
                    f1D8 = 12;
                    f1A0->func_00012140();
                    break;
                }
                if (!f1A0->func_00092C70()) f1A0->func_00092D10();
                f1A0->func_00093280(0x42480000);
                D_002A8490->f2E0->f2C8->used[f154] = 1;
                switch (D_002A8490->f2E0->f48) {
                case 10:
                    D_002A8490->f2E0->f2C8->type[f154] = 2;
                    break;
                case 9:
                    D_002A8490->f2E0->f2C8->type[f154] = 1;
                    break;
                case 8:
                    D_002A8490->f2E0->f2C8->type[f154] = 0;
                    break;
                }
                strcpy(D_002A8490->f2E0->f2C8->name[f154], f64[f154]->func_001B17F0());
                D_002A8490->f2E0->f2C8->f1A0[f154] = D_002A8490->f2A4->f288;
                if (D_002A8490->f2E0->f2CC->func_001D4440(f1A0->func_000928E0(), D_00279100, D_002A8490->f2E0->f2C8, 0x1a8)) {
                    func_001ADCC0(name, 0x104, D_002790F4, f154 + 1);
                    save = (S_80E60_Save *)func_001E8A44(0x41a0);
                    D_002A8490->f2E0->f2C4 = save ? save->func_0007E050() : 0;
                    memset(D_002A8490->f2E0->f2C4, 0, 0x41a0);
                    D_002A8490->f2A4->func_0003AE40(D_002A8490->f2E0->f2C4);
                    if (D_002A8490->f2E0->f2CC->func_001D4440(f1A0->func_000928E0(), name, D_002A8490->f2E0->f2C4, 0x41a0)) {
                        f1A0->func_00093280(0x42960000);
                        if (f1E0) {
                            func_001ADCC0(path, 0x104, D_002790E4, f154 + 1);
                            handle = D_002BEAAC->func_0013C9F0(path, D_002790E0);
                            D_002BEAAC->func_0013B930(handle, D_002A8490->f2E0->f2C4, 0x41a0, 1);
                            D_002BEAAC->func_0013C110(handle);
                            f1E0 = 0;
                        }
                        func_001E891B(D_002A8490->f2E0->f2C4);
                        D_002A8490->f2E0->f2C4 = 0;
                        f1A0->func_00093280(0x42c80000);
                        f1D8 = 11;
                        f16C = 0;
                        f1A0->func_00012140();
                    } else {
                        func_001E891B(D_002A8490->f2E0->f2C4);
                        D_002A8490->f2E0->f2C4 = 0;
                        f1D8 = 12;
                        f1A0->func_00012140();
                    }
                } else {
                    f1D8 = 12;
                    f1A0->func_00012140();
                }
            }
            break;
        case 5:
            if (f1AC > 0.5f) {
                if (f1A0->func_00093290(0x42c80000)) {
                    f1C8 = f1A0->func_00092A50(&f1D4);
                    f1D8 = f1DC;
                } else {
                    f1D8 = 12;
                }
            }
            break;
        case 11:
        case 12:
            if (f1AC == 0.0f) {
                D_002F07B8->func_001C3D30(0);
                f1B0 = 1.0f;
            }
            break;
        }
    }
    f1AC += dt;
    if (f1AC > f1B0) f1AC = 0.0f;
    if (f1B4) {
        f160 += dt;
        if (f160 >= 0.25f) {
            if (f168) {
                need = 2;
                if (!f1A0->func_00092AC0()) need = 6;
                if (!f1A0->func_00092C70()) need += 4;
                if (!D_002A8490->f2E0->f2C8->used[f154] && f1D4 < need && f1C8) {
                    f1A4 = need;
                    f1D8 = 4;
                    f168 = 0;
                    f164 = 0;
                    f16C = 0;
                    for (i = 0; i < 8; i++) f64[i]->func_001B1980();
                } else {
                    STRCOPY_0007EE80(name, f174->s, 0x31);
                    STRCOPY_0007EE80(small, f178->s, 2);
                    if (small[0] != ' ') strcat(name, small);
                    name[16] = 0;
                    f64[f154]->func_001B17D0(name);
                    if (!D_002A8490->f2E0->f2C8->used[f154]) {
                        if (!f1C8) {
                            f1D8 = 1;
                            f1DC = 14;
                        } else {
                            f1D8 = 14;
                        }
                    } else {
                        f1D8 = 3;
                    }
                    f168 = 0;
                    f164 = 0;
                    f16C = 1;
                    f1AC = 0.0f;
                    for (i = 0; i < 8; i++) f64[i]->func_001B1980();
                }
            } else if (f164) {
                strcpy(name, f64[f154]->func_001B17F0());
                strcpy(f18C, name);
                f174->func_0005E840(name);
                f174->func_0005E960(320, f154 * 35 + 92);
                f178->func_0005E960(strlen(name) * 5 + 320, f154 * 35 + 92);
                f17C->func_0005E960(strlen(name) * 5 + 320, f154 * 35 + 92);
                f64[f154]->func_001B17D0(D_00275630);
                f168 = 1;
                f1E4 = 1;
            } else {
                switch (f1D8) {
                case 0:
                    D_002A8490->f2A4->func_00035980(1);
                    break;
                case 4:
                    if (f1FC) {
                        msg.f0 = 2;
                        msg.f8 = 0x55;
                        msg.fC = f1A4;
                        func_001DCAFF(0, &msg);
                    } else {
                        D_002A8490->f2A4->func_00035980(1);
                    }
                    break;
                case 2:
                    f1D8 = 3;
                    break;
                case 3:
                    f1D8 = 14;
                    break;
                case 11:
                    f1D8 = 0;
                    D_002A8490->f2A4->func_00035980(1);
                    break;
                case 12:
                    f1D8 = 0;
                    D_002A8490->f2A4->func_00035980(1);
                    break;
                case 13:
                    f1D8 = 15;
                    break;
                }
            }
            f1B4 = 0;
            f160 = 0.0f;
        }
    }
    if (f1B8) {
        f160 += dt;
        if (f160 >= 0.25f) {
            if (f164) D_002A8490->f2A4->func_00035980(1);
            if (f168) {
                f168 = 0;
                f64[f154]->func_001B17D0(f18C);
            } else {
                switch (f1D8) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 13:
                case 16:
                    D_002A8490->f2A4->func_00035980(1);
                    break;
                case 4:
                    if (f1FC) {
                        D_002A8490->f2A4->func_00035980(1);
                    } else {
                        f1FC = 1;
                    }
                    break;
                }
            }
            f1B8 = 0;
            f160 = 0.0f;
        }
    }
    if (f1BC) {
        f160 += dt;
        if (f160 >= 0.25f) {
            if (f1D8 == 1) {
                f1D8 = 5;
                f1AC = 0.0f;
            } else if (f1D8 == 4) {
                msg.f0 = 2;
                msg.f8 = 0x55;
                msg.fC = f1A4;
                func_001DCAFF(0, &msg);
            }
            f1BC = 0;
            f160 = 0.0f;
        }
    }
    D_002B9074 += dt;
    if (f1F0 || f1EC) {
        if (D_002A8490->f8->v4(2, 2, 0x3f, 0)) {
            if (f1E8 >= 0.3f && D_002B9074 >= 0.15) {
                v23(f1F8, f1F4);
                D_002B9074 = 0.0f;
            }
        } else {
            f1F0 = 0;
        }
        if (D_002A8490->f8->v4(3, 2, 0x3f, 0)) {
            if (f1E8 >= 0.25f && D_002B9074 >= 0.15) {
                v23(f1F8, f1F4);
                D_002B9074 = 0.0f;
            }
        } else {
            f1EC = 0;
        }
    }
    f1E8 += dt;
    func_0005EA10(dt);
}

void C_0007EE80::func_00081EE0(void)
{
    if (!(D_002B907C & 1)) {
        D_002B907C |= 1;
        D_002B9078 = D_002A7CB8->func_00026500(D_00278AF0, 0);
    }
    f250->func_00093120();
    if (f64 == 6 && f270 == 7 && (f1d0->f64->f21 & 1)) {
        func_00157960();
        return;
    }
    S_7EE80_Viewport view;
    S_7EE80_Viewport old;
    S_7EE80_Camera *camera = D_002EFDB8->f4;
    if (f64 == 4 || f64 == 5 || f64 == 6) {
        D_002EFDB8->v7(1);
        D_002EFDB8->v8();
        view = camera->view;
        view.x = 0;
        view.y = 0;
        view.w = 640;
        view.h = 448;
        camera->func_0012B2B0(&view, &old);
    }
    if (f64 == 2 || f64 == 6) {
        switch (f270) {
        case 0:
            if (f2C4) f250->func_00094690(320.0f, 100.0f, D_0028F5E0, 0, 0, 0);
            else f250->func_00093970(320.0f, 100.0f, D_0028F5E0, 0, 0, 0);
            break;
        case 1: f250->func_00093890(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        case 2: f250->func_00093C80(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        case 3:
            if (f290) f250->func_00093A00(320.0f, 80.0f, D_0028F5E0, 0, 0, 0);
            else f250->func_00093CF0(320.0f, 90.0f, D_0028F5E0, 0, 0, 0);
            break;
        case 4:
            f250->func_00093120();
            if (f2C4) f250->func_00094690(320.0f, 100.0f, D_0028F5E0, 0, 0, 0);
            else f250->func_000941A0(f26C, 320.0f, 100.0f, D_0028F5E0, 0, 0, 0);
            break;
        case 5: case 6: case 7: case 10:
            f250->func_00093A00(320.0f, 80.0f, D_0028F5E0, 0, 0, 0); break;
        case 8: f250->func_00093DA0(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        case 9: f250->func_00094000(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        case 11: f250->func_000942F0(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        case 12: f250->func_00094410(320.0f, 100.0f, D_0028F5E0, 0, 0, 0); break;
        }
    }
    ((S_7EE80_Menu *)this)->v28();
    func_0007EE80();
    if (f64 == 4 || f64 == 5 || f64 == 6) {
        camera->func_0012B2B0(&old, 0);
    }
    if (!(f1d0->f64->f21 & 1) && D_002F0630) {
        D_002F0630->func_00149480();
    }
    func_00157960();
}

