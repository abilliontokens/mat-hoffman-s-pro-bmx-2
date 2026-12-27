/* 1 function from 0x0008DB70 to 0x0008FB80, found by Ghidra. */
#include "common.h"
#include <string.h>
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define F4(p, o) (*(float *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define B1(p, o) (*(unsigned char *)((char *)(p) + (o)))
extern int D_002A8490;
extern char D_00278664;
extern char D_002A60B0;
extern char D_0027A054;
extern char D_002786B0;
extern char D_0027A048, D_0027A03C, D_0027A030, D_0027A01C;
extern char D_002786A0, D_00278690, D_0027958C, D_002795B4;
extern char D_0027A010;
extern char D_00308930;
extern char D_002A5FA8, D_002A5348, D_00275678, D_00279FD0, D_00279FC0, D_00279920;
extern char D_002A5870, D_002A47F0, D_002A48F8, D_00279FB4, D_00279FA8, D_00279F98;
extern "C" int func_001ADCC0(char *buf, int size, char *fmt, ...);
struct A_0008DB70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(char *name, int a, int b, int c, int d);
    A_0008DB70 *func_001CF740(int a, int b, int c);
};
extern char D_00279FF8, D_00279FE0, D_00279FD8, D_00275630;
extern int D_0028F5E0;

extern int D_0028F5DC, D_0028F5EC;
extern char D_00278668, D_0027866C, D_00278670, D_00278674;
extern char D_002A60B4, D_002A60B8, D_002A60BC, D_002A60C0;
void *func_001E8A44(int size);
#pragma comment(linker, "/alternatename:??0W_0008DB70@@QAE@XZ=_func_001D5760")
struct W_0008DB70 {
    W_0008DB70();
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
    char pad0[4]; float textX, textY; char padc[0x28 - 0xc];
    float f28; float f2c; char pad30[0x34 - 0x30]; float f34;
    int f38; float textDepth; int f40; int f44; float f48;
    char pad4c[0x58 - 0x4c]; unsigned char f58; char pad59[0xb];
    W_0008DB70 *func_001D5760();
    W_0008DB70 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int flags);
    void func_0005E840(char *text);
    void func_0005E960(int x, int y);
    void func_0005E9F0(int align);
    void func_0018C780(int count, char **names, int flags);
    int *func_0018C160(char *name);
    void func_00051140(float width);
    inline void SetW(float v) { if (f28 != v) { f28 = v; f58 |= 1; } }
    inline void SetH(float v) { if (f2c != v) { f2c = v; f58 |= 1; } }
    inline void SetD(float v) { if (f34 != v) { f34 = v; f58 |= 1; } }
    inline void SetUV(float a, float b, float c, float d) { textDepth = a; *(float *)&f40 = b; *(float *)&f44 = c; f48 = d; f58 |= 4; }
    inline void SetRGB(unsigned int c) { f38 = (f38 & (0xff000000 | c)) | (c & 0xffffff); f58 |= 2; }
    inline void SetAlpha(unsigned char a) { ((unsigned char *)&f38)[3] = a; f58 |= 2; }
    inline void SetOpaque() { f38 |= 0xff000000; f58 |= 2; }
    void setTextPosition(float x, float y) {
        if (textX != x || textY != y) { textX = x; textY = y; B1(this,0x4e) |= 6; }
    }
    __forceinline void setWidth(float width) {
        if (f28 != width) { f28 = width; f58 |= 1; }
    }
    __forceinline void setDepth(float depth) {
        if (f34 != depth) { f34 = depth; f58 |= 1; }
    }
    void func_001D5810(char *name, float x, float y, int z);
    W_0008DB70 *func_001B12C0(int flags);
    void func_001B13A0(char *name, char *font, int flags, int count);
    void func_001B2270(int color);
    void func_001B19A0(int align);
    void func_001B1AB0(int a, int b);
    void func_001B1A30(float x, float y, float z);
    void func_001B1BF0(float depth);
};
/* text widget (0x60 bytes) */
struct Txt_0008DB70 {
    char pad0[4]; float x, y; char padC[0x34 - 0xc];
    float scale; char pad38[4]; float depth; char pad40[4];
    int align; unsigned int color; unsigned short alpha; unsigned char flags;
    char pad4f[0x60 - 0x4f];
    Txt_0008DB70 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int flags);
    void func_0005E840(char *text);
    void func_0005E960(int x, int y);
    void func_0005E9F0(int align);
    inline void SetPos(float px, float py) { if (x == px && y == py) return; x = px; y = py; flags |= 6; }
    inline void SetAlign(int a) { if (align == a) return; align = a; flags |= 6; }
    inline void SetColor(unsigned int c) { if (color != c) { flags |= 8; color = (c & 0xffffff) | (color & c); } }
    inline void SetDepth(float d) { if (depth != d) { depth = d; flags |= 4; } }
    inline void SetScale(float s) { if (scale != s) { scale = s; flags |= 6; } }
    inline void SetAlpha(int a) { if (alpha != a) { alpha = a; flags |= 8; color |= a << 24; } }
};
/* animated text (0x184 bytes) */
struct Anim_0008DB70 {
    Anim_0008DB70 *func_001B12C0(int flags);
    void func_001B13A0(char *name, char *font, int flags, int count);
    void func_001B2270(int color);
    void func_001B19A0(int align);
    void func_001B1AB0(int a, int b);
    void func_001B1A30(float x, float y, float z);
    void func_001B1BF0(float depth);
};
struct Fonts_0008DB70 {
    void func_0018C780(int count, char **names, int flags);
    int *func_0018C160(char *name);
};
struct State_0008DB70 { int players; int mode; int layout; char padc[0x2d0 - 0xc]; int f2D0; };
struct Strings_0008DB70 { char pad0[0x1010]; char *f1010; };
struct StringTable_0008DB70 { int f0; Strings_0008DB70 *f4; };
struct Scene_0008DB70 { char pad0[0xb4]; int fB4; };
struct Game_0008DB70 {
    int f0; Scene_0008DB70 *f4; char pad8[0x2e0 - 8];
    State_0008DB70 *f2E0; int f2E4; StringTable_0008DB70 *f2E8; Fonts_0008DB70 *f2EC;
};
#define GAME ((Game_0008DB70 *)D_002A8490)
struct S_0008DB70 {
    void func_001577A0(void *widget, int flags);
    void func_000843E0(int enabled);
    char pad0[0x24];
    Txt_0008DB70 *f24[4]; int f34, f38, f3c;
    int f40; int f44; char *f48;
    char pad4c[0x140 - 0x4c];
    float f140, f144, f148, f14c;
    char pad150[0x164 - 0x150];
    W_0008DB70 *f164; W_0008DB70 *f168; Txt_0008DB70 *f16c; W_0008DB70 *f170; W_0008DB70 *f174;
    Txt_0008DB70 *f178;
    char pad17c[0x188 - 0x17c];
    W_0008DB70 *f188; Txt_0008DB70 *f18c; int f190; W_0008DB70 *f194;
    char pad198[0x208 - 0x198];
    Txt_0008DB70 *f208;
    char pad20c[0xc50 - 0x20c];
    Txt_0008DB70 *fc50; char padc54[8]; int fc5c; Anim_0008DB70 *fc60; char fc64; char padc65[0xca0 - 0xc65]; int fca0;
    char padca4[0xd08 - 0xca4];
    Anim_0008DB70 *fd08; Anim_0008DB70 *fd0c; W_0008DB70 *fd10; W_0008DB70 *fd14;
    int fd18, fd1c, fd20, fd24, fd28, fd2c, fd30;
    A_0008DB70 *fd34; A_0008DB70 *fd38;
    W_0008DB70 *fd3c; W_0008DB70 *fd40; W_0008DB70 *fd44; W_0008DB70 *fd48;
    int fd4c; float fd50; char padd54[0xd64 - 0xd54]; int fd64;
    char padd68[0xd78 - 0xd68]; A_0008DB70 *fd78; Txt_0008DB70 *fd7c; Txt_0008DB70 *fd80;
    W_0008DB70 *fd84; W_0008DB70 *fd88;
    char padd90[0xd98 - 0xd8c]; int fd98;
    S_0008DB70 *func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6);
};

#define NEW_LABEL(f) t = (Txt_0008DB70 *)func_001E8A44(0x60); f = t ? t->func_001D5E90() : 0
#define NEW_SPRITE(f, name, x, y) f = new W_0008DB70; f->func_001D5810(&name, x, y, 0)
#define NEW_ANIMATION(f) anim = (Anim_0008DB70 *)func_001E8A44(0x184); f = anim ? anim->func_001B12C0(1) : 0
#define NEW_MODEL(f) model = (A_0008DB70 *)func_001E8A44(0x20c); f = model ? model->func_001CF740(GAME->f4->fB4, I4(f48, 0x4c0), 1) : 0
#define GET_FONT(dst, name) entry = GAME->f2EC->func_0018C160(&name); dst = entry ? *entry : 0
#define WP(o) ((W_0008DB70 *)P4(this,o))
#define SET_W(v) if (w->f28 != v) { unsigned char c = w->f58 | 1; w->f28 = v; w->f58 = c; }
#define SET_D(v) if (w->f34 != v) { unsigned char c = w->f58 | 1; w->f34 = v; w->f58 = c; }
#define SET_D2(v) if (w->f34 != v) { w->f34 = v; w->f58 |= 1; }
#define SET_POS(x,y) if (w->textX != x || w->textY != y) { w->textX = x; w->textY = y; B1(w,0x4e) |= 6; }
#define SET_POSR(x,y) if (w->textX != x || w->textY != y) { w->textY = y; w->textX = x; B1(w,0x4e) |= 6; }
#define SET_ALIGN(g) if (I4(w,0x44) != g) { I4(w,0x44) = g; B1(w,0x4e) |= 6; }
#define SET_COL(m,b) if (I4(w,0x48) != m) { unsigned char c = B1(w,0x4e) | 8; int color = (I4(w,0x48) & m) | b; B1(w,0x4e) = c; I4(w,0x48) = color; }
#define SET_COL2(m,b) if (I4(w,0x48) != m) { int color = (I4(w,0x48) & m) | b; unsigned char c = B1(w,0x4e) | 8; B1(w,0x4e) = c; I4(w,0x48) = color; }
#define SET_TD(v) if (w->textDepth != v) { w->textDepth = v; B1(w,0x4e) |= 4; }
#define NEW_TEXT(o) p = func_001E8A44(0x60); P4(this,o) = (char *)(p ? ((W_0008DB70 *)p)->func_001D5E90() : 0)
#define NEW_SPR(o,name,x,y) P4(this,o) = (char *)new W_0008DB70; WP(o)->func_001D5810(&name,x,y,0)
#define NEW_ANIM(o) p = func_001E8A44(0x184); P4(this,o) = (char *)(p ? ((W_0008DB70 *)p)->func_001B12C0(1) : 0)
#define FONT(dst,name) entry = ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&name); dst = entry ? *entry : 0

S_0008DB70 *S_0008DB70::func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6)
{
    Txt_0008DB70 *t;
    Anim_0008DB70 *anim;
    A_0008DB70 *model;
    State_0008DB70 *state;
    int *entry;
    int i;
    int font, font2;

    f48 = a2;
    f44 = a1;
    f40 = a3;
    fd4c = a4;
    fd98 = a0;
    if (a4 != 0 && GAME->f2E0->f2D0 != 0) {
        fd50 = 1.0f;
        fd64 = I4(P4(f48, 0x52c), 0x6350);
    }
    memcpy(&D_002A60B0, &D_00278664, 17);

    f164 = new W_0008DB70;
    f168 = new W_0008DB70;
    if (a0 == 0) {
        f164->func_001D5810(&D_0027A054, 80.0f, 381.0f, 0);
        f164->SetW(241.0f);
        f168->func_001D5810(&D_0027A054, 321.0f, 381.0f, 0);
        f168->SetW(241.0f);
    } else if (a0 == 1) {
        if (f40 == 0) {
            f164->func_001D5810(&D_0027A054, 80.0f, 167.0f, 0);
            f164->SetW(241.0f);
            f168->func_001D5810(&D_0027A054, 321.0f, 167.0f, 0);
            f168->SetW(241.0f);
        } else {
            f164->func_001D5810(&D_0027A054, 80.0f, 391.0f, 0);
            f164->SetW(241.0f);
            f168->func_001D5810(&D_0027A054, 321.0f, 391.0f, 0);
            f168->SetW(241.0f);
        }
    } else if (a0 == 2) {
        if (f40 == 0) {
            f164->func_001D5810(&D_0027A054, 20.0f, 379.0f, 0);
            f164->SetW(145.0f);
            f168->func_001D5810(&D_0027A054, 165.0f, 379.0f, 0);
            f168->SetW(145.0f);
        } else {
            f164->func_001D5810(&D_0027A054, 340.0f, 379.0f, 0);
            f164->SetW(145.0f);
            f168->func_001D5810(&D_0027A054, 485.0f, 379.0f, 0);
            f168->SetW(145.0f);
        }
    }
    f168->SetUV(1.0f, 0.0f, 0.0f, 1.0f);
    f164->SetRGB(0xbfa35a);
    f168->SetRGB(0xbfa35a);
    f164->SetD(6.0f);
    f168->SetD(6.0f);

    f170 = new W_0008DB70;
    f174 = new W_0008DB70;
    if (a0 == 0) {
        if (GAME->f2E0->mode == 4) {
            f170->func_001D5810(&D_002786B0, 430.0f, 73.0f, 0);
            f174->func_001D5810(&D_002786B0, 526.0f, 73.0f, 0);
        } else {
            f170->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
            f174->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
        }
        f170->SetW(96.0f);
        f174->SetW(96.0f);
    } else if (a0 == 1) {
        if (f40 == 0) {
            f170->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
            f170->SetW(96.0f);
            f174->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
            f174->SetW(96.0f);
        } else {
            f170->func_001D5810(&D_002786B0, 20.0f, 326.0f, 0);
            f170->SetW(96.0f);
            f174->func_001D5810(&D_002786B0, 116.0f, 326.0f, 0);
            f174->SetW(96.0f);
        }
    } else if (a0 == 2) {
        if (f40 == 0) {
            f170->func_001D5810(&D_002786B0, 20.0f, 149.0f, 0);
            f170->SetW(96.0f);
            f174->func_001D5810(&D_002786B0, 116.0f, 149.0f, 0);
            f174->SetW(96.0f);
        } else {
            f170->func_001D5810(&D_002786B0, 429.0f, 149.0f, 0);
            f170->SetW(96.0f);
            f174->func_001D5810(&D_002786B0, 524.0f, 149.0f, 0);
            f174->SetW(96.0f);
        }
    }
    f174->SetUV(1.0f, 0.0f, 0.0f, 1.0f);
    f170->SetRGB(0xcccccc);
    f174->SetRGB(0xcccccc);
    f170->SetD(6.0f);
    f174->SetD(6.0f);

    if (a5 != 0) {
        memcpy(&D_002A60B0, &D_00278664, 17);
        fd84 = new W_0008DB70;
        fd88 = new W_0008DB70;
        state = GAME->f2E0;
        if (state->players > 1 && a6 == 0) {
            if (state->layout == 2) {
                if (f40 == 1) {
                    fd84->func_001D5810(&D_002786B0, 429.0f, 47.0f, 0);
                    fd84->func_00051140(96.0f);
                    fd88->func_001D5810(&D_002786B0, 524.0f, 47.0f, 0);
                    fd88->func_00051140(96.0f);
                } else {
                    fd84->func_001D5810(&D_002786B0, 20.0f, 47.0f, 0);
                    fd84->func_00051140(96.0f);
                    fd88->func_001D5810(&D_002786B0, 116.0f, 47.0f, 0);
                    fd88->func_00051140(96.0f);
                }
            } else if (state->layout == 1) {
                if (f40 == 0) {
                    fd84->func_001D5810(&D_002786B0, 20.0f, 45.0f, 0);
                    fd84->func_00051140(96.0f);
                    fd88->func_001D5810(&D_002786B0, 116.0f, 45.0f, 0);
                    fd88->func_00051140(96.0f);
                } else {
                    fd84->func_001D5810(&D_002786B0, 20.0f, 269.0f, 0);
                    fd84->func_00051140(96.0f);
                    fd88->func_001D5810(&D_002786B0, 116.0f, 269.0f, 0);
                    fd88->func_00051140(96.0f);
                }
            }
        } else {
            fd84->func_001D5810(&D_002786B0, 20.0f, 47.0f, 0);
            fd84->SetW(96.0f);
            fd88->func_001D5810(&D_002786B0, 116.0f, 47.0f, 0);
            fd88->SetW(96.0f);
        }
        fd88->SetUV(1.0f, 0.0f, 0.0f, 1.0f);
        fd84->SetD(6.0f);
        fd88->SetD(6.0f);

        if (GAME->f2E0->layout != 0) {
            char *name = &D_002786A0;
            GAME->f2EC->func_0018C780(1, &name, 0);
            GET_FONT(font, D_002786A0);
            NEW_LABEL(fd7c);
            fd7c->func_001D5FA0(font, &D_002786A0, 5, 0);
            fd7c->func_0005E840(GAME->f2E8->f4->f1010);
            fd7c->SetColor(0xffcccccc);
            NEW_LABEL(fd80);
            fd80->func_001D5FA0(font, &D_002786A0, 15, 0);
            fd80->func_0005E840(&D_002795B4);
            fd80->SetColor(0xffbfa35a);
        } else {
            char *names[2];
            names[0] = &D_00278690;
            names[1] = &D_0027958C;
            GAME->f2EC->func_0018C780(2, names, 0);
            GET_FONT(font, D_00278690);
            GET_FONT(font2, D_0027958C);
            NEW_LABEL(fd7c);
            fd7c->func_001D5FA0(font, &D_00278690, 5, 0);
            fd7c->func_0005E840(GAME->f2E8->f4->f1010);
            fd7c->SetColor(0xffcccccc);
            NEW_LABEL(fd80);
            fd80->func_001D5FA0(font2, &D_0027958C, 15, 0);
            fd80->func_0005E840(&D_002795B4);
            fd80->SetColor(0xffbfa35a);
        }

        state = GAME->f2E0;
        if (state->players > 1 && a6 == 0) {
            if (state->layout == 2) {
                if (f40 == 1) {
                    fd7c->func_0005E960(599, 26);
                    fd7c->func_0005E9F0(D_0028F5EC);
                    fd80->func_0005E960(599, 52);
                    fd80->func_0005E9F0(D_0028F5EC);
                } else {
                    fd7c->func_0005E960(40, 26);
                    fd7c->func_0005E9F0(D_0028F5DC);
                    fd80->func_0005E960(40, 52);
                    fd80->func_0005E9F0(D_0028F5DC);
                }
            } else if (state->layout == 1) {
                if (f40 == 0) {
                    fd7c->func_0005E960(40, 26);
                    fd7c->func_0005E9F0(D_0028F5DC);
                    fd80->func_0005E960(40, 49);
                    fd80->func_0005E9F0(D_0028F5DC);
                } else {
                    fd7c->func_0005E960(40, 250);
                    fd7c->func_0005E9F0(D_0028F5DC);
                    fd80->func_0005E960(40, 273);
                    fd80->func_0005E9F0(D_0028F5DC);
                }
            }
        } else {
            fd7c->SetPos(40.0f, 26.0f);
            fd7c->SetAlign(D_0028F5DC);
            fd80->SetPos(40.0f, 51.0f);
            fd80->SetAlign(D_0028F5DC);
        }
        fd7c->SetDepth(5.0f);
    }

    state = GAME->f2E0;
    if (state->players > 1 && a6 == 0) {
        if (state->layout == 2) {
            if (f40 == 1) {
                NEW_SPRITE(fd3c, D_0027A048, 467.0f, 89.0f);
                NEW_SPRITE(fd40, D_0027A03C, 531.0f, 89.0f);
                NEW_SPRITE(fd44, D_0027A030, 595.0f, 89.0f);
                NEW_SPRITE(fd48, D_0027A01C, 472.0f, 91.0f);
            } else {
                NEW_SPRITE(fd3c, D_0027A048, 28.0f, 89.0f);
                NEW_SPRITE(fd40, D_0027A03C, 92.0f, 89.0f);
                NEW_SPRITE(fd44, D_0027A030, 156.0f, 89.0f);
                NEW_SPRITE(fd48, D_0027A01C, 33.0f, 91.0f);
            }
        } else if (state->layout == 1) {
            if (f40 == 0) {
                NEW_SPRITE(fd3c, D_0027A048, 467.0f, 89.0f);
                NEW_SPRITE(fd40, D_0027A03C, 531.0f, 89.0f);
                NEW_SPRITE(fd44, D_0027A030, 595.0f, 89.0f);
                NEW_SPRITE(fd48, D_0027A01C, 472.0f, 91.0f);
            } else {
                NEW_SPRITE(fd3c, D_0027A048, 467.0f, 313.0f);
                NEW_SPRITE(fd40, D_0027A03C, 531.0f, 313.0f);
                NEW_SPRITE(fd44, D_0027A030, 595.0f, 313.0f);
                NEW_SPRITE(fd48, D_0027A01C, 472.0f, 315.0f);
            }
        }
    } else if (state->mode == 4) {
        NEW_SPRITE(fd3c, D_0027A048, 467.0f, 120.0f);
        NEW_SPRITE(fd40, D_0027A03C, 531.0f, 120.0f);
        NEW_SPRITE(fd44, D_0027A030, 595.0f, 120.0f);
        NEW_SPRITE(fd48, D_0027A01C, 472.0f, 122.0f);
    } else {
        NEW_SPRITE(fd3c, D_0027A048, 467.0f, 89.0f);
        NEW_SPRITE(fd40, D_0027A03C, 531.0f, 89.0f);
        NEW_SPRITE(fd44, D_0027A030, 595.0f, 89.0f);
        NEW_SPRITE(fd48, D_0027A01C, 472.0f, 91.0f);
    }

    if (a0 == 0) {
        if (a6 == 0) {
            NEW_SPRITE(f188, D_0027A010, 37.0f, 380.0f);
            f188->SetD(6.0f);
        }
        char *names[2];
        names[0] = &D_00278690;
        names[1] = &D_0027958C;
        GAME->f2EC->func_0018C780(2, names, 0);
        GET_FONT(font, D_00278690);
        GET_FONT(font2, D_0027958C);
    } else {
        char *name = &D_002786A0;
        GAME->f2EC->func_0018C780(1, &name, 0);
        GET_FONT(font, D_002786A0);
        GET_FONT(font2, D_00278690);
    }
    for (i = 0; i < 4; i++) {
        NEW_LABEL(f24[i]);
        if (a0 == 0) f24[i]->func_001D5FA0(font2, &D_0027958C, 40, 0);
        else f24[i]->func_001D5FA0(font2, &D_00278690, 40, 0);
        if (a0 == 0) {
            f38 = 320;
            f3c = 206;
        } else if (a0 == 1) {
            f38 = 320;
            if (f40 == 0) f3c = 112;
            else f3c = 336;
        } else if (a0 == 2) {
            f3c = 224;
            if (f40 == 0) f38 = 169;
            else f38 = 489;
        }
        f24[i]->SetDepth(5.0f);
    }
    if (a0 == 0) {
        NEW_LABEL(f18c);
        f18c->func_001D5FA0(font2, &D_0027958C, 4, 0);
        f18c->SetColor(0xff326a86);
        f18c->SetPos(82.0f, 387.0f);
        f18c->SetAlign(D_0028F5DC);
    }

    NEW_LABEL(f178);
    if (a0 == 0) f178->func_001D5FA0(font2, &D_00279FF8, 40, 0);
    else f178->func_001D5FA0(font, &D_00279FE0, 40, 0);
    if (a0 == 0) {
        if (GAME->f2E0->mode == 4) {
            f178->SetPos(620.0f, 77.0f);
            f178->SetAlign(D_0028F5EC);
        } else {
            f178->SetPos(40.0f, 106.0f);
        }
    } else if (a0 == 1) {
        if (f40 == 0) {
            f178->SetPos(40.0f, 106.0f);
            f178->SetAlign(D_0028F5DC);
        } else {
            f178->SetPos(40.0f, 330.0f);
            f178->SetAlign(D_0028F5DC);
        }
    } else if (a0 == 2) {
        if (f40 == 0) {
            f178->SetPos(40.0f, 154.0f);
            f178->SetAlign(D_0028F5DC);
        } else {
            f178->SetPos(599.0f, 154.0f);
            f178->SetAlign(D_0028F5EC);
        }
    }
    f178->SetScale(1.25f);
    t = f178;
    if (t->color != 0xff308930) {
        t->flags |= 8;
        t->color = (t->color & 0xff308930) | (unsigned int)&D_00308930;
    }
    f178->SetAlpha(255);
    f178->SetDepth(4.0f);

    NEW_LABEL(f16c);
    if (a0 == 0) f16c->func_001D5FA0(font2, &D_0027958C, 15, 0);
    else f16c->func_001D5FA0(font, &D_002786A0, 15, 0);
    f16c->SetColor(0xffcccccc);
    f16c->func_0005E840(&D_00279FD8);
    f16c->SetScale(1.0f);
    f16c->SetAlign(D_0028F5DC);
    f16c->SetDepth(5.0f);

    NEW_ANIMATION(fc60);
    fc60->func_001B13A0(&D_0027958C, &D_0027958C, 0, 60);
    fc60->func_001B2270(0xffb73614);
    fc60->func_001B19A0(D_0028F5E0);
    fc60->func_001B1AB0(0, 0);
    func_001577A0(fc60, -1);

    NEW_LABEL(f208);
    if (a0 == 0) f208->func_001D5FA0(font, &D_00278690, 10, 0);
    else f208->func_001D5FA0(font, &D_002786A0, 10, 0);
    f208->SetColor(0xffcccccc);
    f208->func_0005E840(&D_00275630);
    f208->SetAlign(D_0028F5EC);

    NEW_LABEL(fc50);
    if (a0 == 0) fc50->func_001D5FA0(font, &D_00278690, 15, 0);
    else fc50->func_001D5FA0(font, &D_002786A0, 15, 0);
    fc50->SetColor(0xffcccccc);
    fc50->func_0005E840(&D_002795B4);
    fc50->SetAlign(D_0028F5DC);

    if (a0 == 0) {
        if (GAME->f2E0->mode == 4) {
            f16c->SetPos(450.0f, 50.0f);
        } else {
            f16c->SetPos(40.0f, 79.0f);
        }
        f208->SetPos(562.0f, 358.0f);
        fc50->SetPos(80.0f, 358.0f);
        fc60->func_001B1A30(320.0f, 224.0f, 0.0f);
    } else if (a0 == 1) {
        if (f40 == 0) {
            f16c->SetPos(40.0f, 79.0f);
            f208->SetPos(562.0f, 148.0f);
            fc50->SetPos(80.0f, 148.0f);
            fc60->func_001B1A30(320.0f, 112.0f, 0.0f);
        } else {
            f16c->SetPos(40.0f, 303.0f);
            f208->SetPos(562.0f, 372.0f);
            fc50->SetPos(80.0f, 372.0f);
            fc60->func_001B1A30(320.0f, 336.0f, 0.0f);
        }
    } else if (a0 == 2) {
        if (f40 == 0) {
            f16c->SetPos(40.0f, 130.0f);
            f208->SetPos(297.0f, 360.0f);
            fc50->SetPos(40.0f, 360.0f);
            fc60->func_001B1A30(160.0f, 224.0f, 0.0f);
        } else {
            f16c->SetPos(599.0f, 130.0f);
            f16c->SetAlign(D_0028F5EC);
            f208->SetPos(617.0f, 360.0f);
            fc50->SetPos(360.0f, 360.0f);
            fc60->func_001B1A30(480.0f, 224.0f, 0.0f);
        }
    }
    if (a0 == 0) {
        f140 = 320.0f;
        f148 = 320.0f;
        f144 = 383.0f;
        f14c = 403.0f;
    } else if (a0 == 1) {
        f140 = 320.0f;
        f148 = 320.0f;
        if (f40 == 0) {
            f144 = 173.0f;
            f14c = 193.0f;
        } else {
            f144 = 397.0f;
            f14c = 417.0f;
        }
    } else if (a0 == 2) {
        f144 = 383.0f;
        f14c = 403.0f;
        if (f40 == 0) {
            f140 = 169.0f;
            f148 = 169.0f;
        } else {
            f140 = 489.0f;
            f148 = 489.0f;
        }
    }

    NEW_ANIMATION(fd08);
    if (a0 == 0) fd08->func_001B13A0(&D_0027958C, &D_0027958C, 0, 60);
    else fd08->func_001B13A0(&D_002786A0, &D_002786A0, 0, 60);
    fd08->func_001B1A30(f140, f144, 0.0f);
    fd08->func_001B2270(0xffbfa35a);
    fd08->func_001B19A0(D_0028F5E0);
    fd08->func_001B1BF0(5.0f);
    fd08->func_001B1AB0(0, 0);
    func_001577A0(fd08, -1);

    NEW_ANIMATION(fd0c);
    if (a0 == 0) fd0c->func_001B13A0(&D_0027958C, &D_0027958C, 0, 60);
    else fd0c->func_001B13A0(&D_002786A0, &D_002786A0, 0, 60);
    fd0c->func_001B1A30(f148, f14c, 0.0f);
    fd0c->func_001B2270(0xffbfa35a);
    fd0c->func_001B19A0(D_0028F5E0);
    fd08->func_001B1BF0(5.0f);
    fd0c->func_001B1AB0(0, 0);
    func_001577A0(fd0c, -1);

    func_000843E0(1);
    fc5c = 0;
    fc64 = 0;
    fca0 = 0;
    func_001ADCC0(&D_002A60B0, 0x104, &D_00275678, &D_002A5348, &D_002A5FA8);
    if (a0 == 0) {
        fd18 = 64;
        fd1c = 144;
        fd2c = 0;
        fd28 = 320;
        fd20 = 640;
    } else if (a0 == 1) {
        fd18 = 48;
        fd1c = 86;
        fd2c = 0;
        fd28 = f40 ? 362 : 138;
        fd20 = 640;
    } else if (a0 == 2) {
        fd18 = 64;
        fd1c = 144;
        fd28 = 320;
        if (f40 == 0) {
            fd20 = 320;
            fd2c = 0;
        } else {
            fd2c = 320;
            fd20 = 640;
        }
    }

    NEW_SPRITE(fd10, D_00279FD0, 0.0f, 0.0f);
    fd10->SetW((float)fd18);
    fd10->SetH((float)fd1c);
    fd10->SetRGB(0xffffff);
    fd10->SetOpaque();
    fd10->SetD(4.0f);

    NEW_SPRITE(fd14, D_00279FC0, 0.0f, 0.0f);
    fd14->SetW((float)fd18);
    fd14->SetH((float)fd1c);
    fd14->SetAlpha(0);
    fd14->SetD(7.0f);

    fd30 = 0;
    NEW_SPRITE(f194, D_00279920, 0.0f, 0.0f);
    f194->SetW(640.0f);
    f194->SetH(448.0f);
    f194->SetRGB(0xffffff);
    f194->SetAlpha(128);
    func_001ADCC0(&D_002A60B0, 0x104, &D_00275678, &D_002A5870, &D_002A5FA8);
    func_001ADCC0(&D_002A48F8, 0x104, &D_00275678, &D_002A5348, &D_002A47F0);
    NEW_MODEL(fd34);
    NEW_MODEL(fd38);
    fd34->v4(&D_00279FB4, 1, 1, 0, 0);
    fd38->v4(&D_00279FA8, 1, 1, 0, 0);
    func_001ADCC0(&D_002A48F8, 0x104, &D_00275678, &D_002A5348, &D_002A47F0);
    NEW_MODEL(fd78);
    fd78->v4(&D_00279F98, 1, 1, 0, 0);
    return this;
}
