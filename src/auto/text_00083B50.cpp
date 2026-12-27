/* 9 functions from 0x00083B50 to 0x000849F0, found by Ghidra. */
#include "common.h"
extern "C" int func_00135C70(int, int, int, int);
#include "asm_helpers.h"
extern "C" char *strcpy(char *, const char *);
extern "C" int func_001ADCC0(char *, int, const char *, ...);
extern char D_002795A4[], D_0027959C[];

#include <xmmintrin.h>

extern int D_002795C4;
extern float D_00275544;
extern float D_00275994;
extern float D_002795B8;
void func_001E891B(void *p);

static inline void Round_000847B0(int *out, float value) { *out = _mm_cvtss_si32(*(__m128 *)&value); }

struct S_000847B0_Widget {
    char pad0[0x28];
    float f28;
    u32 f2C;
    char pad30[8];
    u32 f38;
    float f3C;
    float f40;
    float f44;
    float f48;
    float f4C;
    float f50;
    char pad54[4];
    unsigned char b58;
};

struct C_000847B0 {
    char pad0[0xD48];
    S_000847B0_Widget *fD48;
    char padD4C[4];
    float fD50;
    char padD54[0xD64 - 0xD54];
    float fD64;
    void func_000847B0(void);
};

struct S_00083B50_B {
    int f0;
    u32 f4;
    int f8;
    char padC[0x2C4];
    u32 f2D0;
};

struct Lookup_00083B50 {
    int *func_0018C160(int a);
};

struct S_00083B50_A {
    char pad0[0x10];
    int f10;
    char pad14[0x2E0 - 0x14];
    S_00083B50_B *f2E0;
    char pad2E4[8];
    Lookup_00083B50 *f2EC;
};

extern S_00083B50_A *D_002A8490;

extern float D_00275AEC;
extern char D_002786A0[], D_00278690[], D_0027958C[];

struct ClampObj_00083B50 {
    char pad0[0x10];
    float f10;
    float f14;
};

struct MidObj_00083B50 {
    ClampObj_00083B50 *func_0018C070();
};

struct WidgetObj_00083B50 {
    ClampObj_00083B50 *func_001D5AA0();
};

#define CLAMP_00083B50(p) { ClampObj_00083B50 *o = (p)->func_001D5AA0(); if (D_00275AEC > o->f10) o->f10 = 10.0f; if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f; }

/* BmxInGameOverlays (vtable 0x0027915C) */
struct C_00083B50 {
    char pad0[0x40];
    int f40;
    char pad44[0x164 - 0x44];
    WidgetObj_00083B50 *f164;
    WidgetObj_00083B50 *f168;
    char pad16C[4];
    WidgetObj_00083B50 *f170;
    WidgetObj_00083B50 *f174;
    char pad178[0x188 - 0x178];
    WidgetObj_00083B50 *f188;
    char pad18C[0xD84 - 0x18C];
    WidgetObj_00083B50 *fD84;
    WidgetObj_00083B50 *fD88;
    int fD8C;
    void func_00084700(int a, int b);
    void func_00157BF0(int a, int b);
    void func_001578D0(void);
    void func_00083B50(void);
};

struct C_00157600 {
    void func_00157600(int a0);
};

struct C_000831E0 {
    void func_000831E0(void);
};

struct C_001B1980 {
    void func_001B1980(void);
    void func_001B17D0(char *text);
    void func_001B1AB0(int alpha, float time);
    void func_001B1B30(float scale, float time);
    void func_001B1860(int a, float b, int c, float d, int e, int f, float g, int h, float i, int j, float k, float l, int m);
};

struct S_000844B0_Text;

struct C_000843E0 {
    char pad0[0x24];
    S_000844B0_Text *a24[4];
    char pad34[0x18];
    int f4C, f50;
    char pad54[0x78];
    int fCC;
    float fD0;
    char padD4[0x48];
    float f11C, f120, f124;
    int f128, f12C;
    char pad130[4];
    int f134;
    char pad138[4];
    int f13C;
    char pad140[0x18];
    int f158;
    char pad15C[0x20];
    int f17C, f180;
    float f184;
    char pad188[4];
    S_000844B0_Text *f18C;
    int f190;
    char pad194[0x78];
    int f20C;
    char s210[0x64];
    float f274;
    int f278;
    char s27C[0x64];
    float f2E0;
    char pad2E4[0x328];
    int f60C, f610;
    char s614[0x1F4];
    float f808, f80C, f810, f814;
    void SetQuad(float a, float b, float c, float d) { f808=a; f80C=b; f810=c; f814=d; }
    char s818[4][0x104];
    int fC28, fC2C, fC30;
    float fC34, fC38, fC3C;
    char padC40[0x1C];
    int fC5C;
    C_001B1980 *fC60;
    char sC64[0x3C];
    float fCA0;
    char padCA4[0x64];
    C_001B1980 *pD08, *pD0C;
    char padD10[0x14];
    int fD24;
    char padD28[4];
    int fD2C, fD30;
    char padD34[0x60];
    int fD94;
    char padD98[4];
    int fD9C, fDA0;
    void func_000843E0(int a);
    void func_00083DE0();
    void func_00157920();
};

struct C_00157660 {
    void func_00157660(void);
};

struct C_00084980_24 {
    void func_001D6410(void);
};

struct C_00084980_V {
    virtual void v0(int a);
};

struct HuntPointsOverlay {
    void *vtbl;              /* 0x00 */
    char pad04[0x20];        /* 0x04 */
    C_00084980_24 *unk24;    /* 0x24 */
    C_00084980_24 *unk28;    /* 0x28 */
    C_00084980_V *unk2C;     /* 0x2C */
    C_00084980_V *unk30;     /* 0x30 */
    u32 unk34;               /* 0x34 */
    u32 unk38;               /* 0x38 */
    u32 unk3C;               /* 0x3C */
    u32 unk40;               /* 0x40 */
    HuntPointsOverlay *func_00084930(int param_1);
    void func_00084980(void);
};

struct C_000848F0 {
    char pad0[0xD50];
    u32 unkD50;
    u32 unkD54;
    u32 unkD58;
    u32 unkD5C;
    char padD60[0x4];
    u32 unkD64;
    char padD68[0xC];
    u32 unkD74;
    void func_000848F0(void);
};
struct C_000843C0 {
    char pad0[0xC5C];
    int unkC5C;
    char padC60[0x4];
    char unkC64;
    char padC65[0x3B];
    int unkCA0;
    void func_000843C0(void);
};

extern int D_00308930;
extern int D_002795B4;
extern int D_002795AC;

struct S_000844B0_Text {
    char pad0[4];
    u32 f4;
    u32 f8;
    char padC[0x34 - 0xC];
    u32 f34;
    char pad38[0x48 - 0x38];
    u32 f48;
    u16 f4C;
    u8 f4E;
    void SetPos(u32 x, u32 y)
    {
        if (f4 != x || f8 != y) {
            f4 = x;
            f8 = y;
            f4E |= 6;
        }
    }
    void SetAlpha(void)
    {
        if (f4C != 0xff) {
            f4E |= 8;
            f4C = 0xff;
            f48 |= 0xff000000;
        }
    }
    void SetScale(u32 s)
    {
        if (f34 != s) {
            f34 = s;
            f4E |= 6;
        }
    }
    void SetColor(u32 color)
    {
        if (f48 != color) {
            f4E |= 8;
            f48 = (f48 & color) | (color & 0xffffff);
        }
    }
    void func_0005E9A0(u32 color);
    void func_0005E960(int a, int b);
    void func_0005E840(void *s);
};

struct S_000844B0_Sprite {
    char pad0[0x38];
    u32 f38;
    char pad3C[0x58 - 0x3C];
    u8 f58;
    void Show(void)
    {
        f38 |= 0xff000000;
        f58 |= 2;
    }
};

struct C_001B2270 {
    void func_001B2270(u32 c);
};

struct C_000844B0 {
    char pad0[0x40];
    int f40;
    char pad44[0x164 - 0x44];
    S_000844B0_Sprite *f164;
    S_000844B0_Sprite *f168;
    S_000844B0_Text *f16C;
    S_000844B0_Sprite *f170;
    S_000844B0_Sprite *f174;
    S_000844B0_Text *f178;
    char pad17C[0x208 - 0x17C];
    S_000844B0_Text *f208;
    char pad20C[0xC50 - 0x20C];
    S_000844B0_Text *fC50;
    char padC54[0xD08 - 0xC54];
    C_001B2270 *fD08;
    C_001B2270 *fD0C;
    char padD10[0xDA0 - 0xD10];
    int fDA0;
    void func_000844B0(void);
};

struct C_000847A0 {
    char pad0[0x120];
    int unk120;
    char pad124[0x10];
    int unk134;
    void func_000847A0(void);
};


void C_00083B50::func_00083B50(void)
{
    int ids[3];
    int i;
    int *r;
    Lookup_00083B50 *lk;
    ids[0] = (int)D_002786A0;
    ids[1] = (int)D_00278690;
    ids[2] = (int)D_0027958C;
    if (D_002A8490->f10 != f40) {
        func_001578D0();
        return;
    }
    for (i = 0; i < 2; i++) {
        lk = D_002A8490->f2EC;
        r = lk->func_0018C160(ids[i]);
        if (r && *r) {
            ClampObj_00083B50 *o = ((MidObj_00083B50 *)*r)->func_0018C070();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
    }
    CLAMP_00083B50(f164);
    CLAMP_00083B50(f168);
    if (f188 && D_002A8490->f2E0->f8 == 0) CLAMP_00083B50(f188);
    CLAMP_00083B50(f170);
    CLAMP_00083B50(f174);
    if (fD84) CLAMP_00083B50(fD84);
    if (fD88) CLAMP_00083B50(fD88);
    func_001578D0();
}

void C_000843E0::func_00083DE0()
{
    char buf[64];
    buf[0] = 0;
    if (f60C || f278) {
        if (fC28 > 0 && f60C) fC28 = 0;
        if ((fC28 < 4 && f60C) || (fC28 < 3 && f278)) {
            if (f60C) {
                strcpy(s818[fC28], s614);
                a24[fC28]->SetColor(0xff469048);
                f610 = 1;
                ++fC28;
            } else {
                strcpy(s818[fC28], s27C);
                a24[fC28]->SetColor(0xff8f3dad);
                if (f2E0 > D_00275544) {
                    ++fC28;
                    func_001ADCC0(s818[fC28], 0x104, D_002795A4, f2E0);
                    a24[fC28]->func_0005E9A0(0xff8f3dad);
                }
                f610 = 0;
                ++fC28;
            }
        } else {
            if (f60C) {
                strcpy(s818[fC2C], s614);
                a24[fC2C]->SetColor(0xff469048);
                f610 = 1;
            } else if (fC2C < 3) {
                strcpy(s818[fC2C], s27C);
                a24[fC2C]->func_0005E9A0(0xff8f3dad);
                if (f2E0 > D_00275544) {
                    ++fC2C;
                    func_001ADCC0(s818[fC2C], 0x104, D_002795A4, f2E0);
                    a24[fC2C]->func_0005E9A0(0xff8f3dad);
                }
                f610 = 0;
            }
            ++fC2C;
            if (fC2C > 3) fC2C = 0;
        }
        fC30 = 1;
        fC34 = 0;
        fC38 = 1;
        fC3C = 255;
        if (f60C) f60C = 0;
        if (f278) f278 = 0;
    }
    if (f20C && !f60C) {
        f610 = 0;
        if (fC28 < 3) {
            strcpy(s818[fC28], s210);
            a24[fC28]->func_0005E9A0(0xff8f3dad);
            ++fC28;
            if (f274 > 0.0f) {
                func_001ADCC0(s818[fC28], 0x104, D_002795A4, f274);
                a24[fC28]->func_0005E9A0(0xff8f3dad);
                ++fC28;
            }
        } else if (fC2C < 3) {
            strcpy(s818[fC2C], s210);
            a24[fC2C]->func_0005E9A0(0xff8f3dad);
            func_001ADCC0(s818[fC2C + 1], 0x104, D_002795A4, f274);
            a24[fC2C + 1]->func_0005E9A0(0xff8f3dad);
            fC2C += 2;
            if (fC2C > 3) fC2C = 0;
        }
        fC30 = 1;
        fC34 = 0;
        fC38 = 1;
        fC3C = 255;
        f20C = 0;
    }
    if (fCC) {
        f120 = fD0;
        fD0 = 0;
        f134 = (int)(f124 += f120);
        fD9C = 1;
        fCC = 0;
    }
    if (fC5C) {
        fC60->func_001B1980();
        fC60->func_001B17D0(sC64);
        fC60->func_001B1AB0(255, 0.5f);
        fC60->func_001B1B30(1.0f, 0.5f);
        fC60->func_001B1860(0, -1.0f, 255, 1.0f, 0, 0, -1.0f, 255, 1.0f, 0, 0.0f, 0.0f, 0);
        fC5C = 0;
    }
    if (fCA0 <= D_00275544) {
        fC60->func_001B1980();
        fC60->func_001B1AB0(0, 0);
        fC60->func_001B1B30(0, 0);
        fCA0 = 0;
    }
    if (f17C) {
        func_001ADCC0(buf, 64, D_0027959C, f180);
        f18C->func_0005E840(buf);
        f184 = 3;
        f17C = 0;
        f190 = 1;
    }
    func_00157920();
}

void C_000843C0::func_000843C0(void) {
    unkC5C = 0;
    unkC64 = 0;
    unkCA0 = 0;
}

extern "C" void *memset(void *, int, unsigned int);
void C_000843E0::func_000843E0(int a)
{
    int i;

    f4C = 0;
    f50 = 0;
    f134 = 0;
    ((C_000831E0 *)this)->func_000831E0();
    f13C = 0;
    if (D_002A8490->f2E0->f0 > 1 && D_002A8490->f2E0->f4 != 4) {
        f11C = 0.75f;
    } else {
        f11C = 1.0f;
    }
    if (a != 0) {
        fC28 = 0;
        f610 = 0;
        for (i = 0; i < 4; i++) {
            ((int *)&f808)[i] = 0;
        }
    }
    fDA0 = 1;
    f158 = 0;
    fD30 = 0;
    fD24 = fD2C;
    f128 = 0;
    f12C = 0;
    pD08->func_001B1980();
    pD0C->func_001B1980();
    fD94 = 0;
}

void C_000844B0::func_000844B0(void)
{
    S_00083B50_B *g = D_002A8490->f2E0;
    int mode = ((int *)g)[2];
    S_000844B0_Text *t;

    if (mode == 0) {
        if (g->f4 == 4) {
            f178->SetPos(0x441b0000, 0x429a0000);
        } else {
            f178->SetPos(0x42200000, 0x42d40000);
        }
    } else if (mode == 1) {
        if (f40 == 0) {
            f178->func_0005E960(0x28, 0x6a);
        } else {
            f178->func_0005E960(0x28, 0x14a);
        }
    } else if (mode == 2) {
        if (f40 == 0) {
            f178->func_0005E960(0x28, 0x9a);
        } else {
            f178->func_0005E960(0x257, 0x9a);
        }
    }
    t = f178;
    if (t->f48 != 0xff308930) {
        t->f4E |= 8;
        t->f48 = (t->f48 & 0xff308930) | (u32)&D_00308930;
    }
    f178->SetAlpha();
    f178->func_0005E840(&D_002795B4);
    f178->SetScale(0x3fa00000);
    t = f16C;
    if (t->f48 != 0xffcccccc) {
        t->f4E |= 8;
        t->f48 = (t->f48 & 0xffcccccc) | 0xcccccc;
    }
    f16C->SetAlpha();
    f16C->func_0005E840(&D_002795AC);
    f16C->SetScale(0x3f800000);
    fD08->func_001B2270(0xffbfa35a);
    fD0C->func_001B2270(0xffbfa35a);
    f208->SetAlpha();
    fC50->SetAlpha();
    f164->Show();
    f168->Show();
    f170->Show();
    f174->Show();
    fDA0 = 0;
}

void C_00083B50::func_00084700(int a,int b) {
 if (func_00135C70(0x21,0,a,0x80)) {
 if(D_002A8490->f2E0->f4!=3) {
 if(++fD8C==1) fD8C=2;
 if(fD8C>3) fD8C=0;
 } else {
 if(++fD8C>3) fD8C=1;
 }
 }
 func_00157BF0(a,b);
}

void C_000847A0::func_000847A0(void) {
    unk134 = 0;
    unk120 = 0;
}

void C_000847B0::func_000847B0(void)
{
 int v, hi, lo;
 int i=1;
 int *p = &v;
 int x=4;
 while (x<=100) {
  float t=*(volatile float *)&this->fD50 * D_00275994;
  AsmFloatToIntRound(t, p);
  if(v<=x) {lo=i*5+4;hi=i*5+3;break;}
  i++;
  x+=4;
 }
 S_000847B0_Widget *w=this->fD48;
 if(w->f2C!=0x42000000) {w->f2C=0x42000000;w->b58|=1;}
 w=this->fD48;
 if((float)lo!=w->f28) {w->f28=(float)lo;w->b58|=1;}
 w=this->fD48;
 w->f3C=*(volatile float *)&w->f4C * D_00275544;
 w->b58|=4;
 w->f40=(float)hi*w->f4C;
 w->f44=*(volatile float *)&w->f50 * D_00275544;
 w->f48=*(volatile float *)&w->f50 * D_002795B8;
 S_000847B0_Widget *w2;
 if(this->fD64>D_00275544) {w2=this->fD48;w2->f38=(w2->f38&0xff32a539)|0x32a539;w2->b58|=2;}
 else {w2=this->fD48;w2->f38=(w2->f38&0xff324fa5)|0x324fa5;w2->b58|=2;}
}

void C_000848F0::func_000848F0(void)
{
    if (D_002A8490->f2E0->f2D0 == 0) {
        unkD64 = 0;
        unkD54 = 0;
        unkD50 = 0;
        unkD58 = 0;
        unkD5C = 0;
        unkD74 = 0;
    }
}

HuntPointsOverlay *HuntPointsOverlay::func_00084930(int param_1)
{
    ((C_00157600 *)this)->func_00157600(1);
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
    unk30 = 0;
    unk34 = 0;
    unk38 = 0;
    unk3C = 0;
    vtbl = &D_002795C4;
    unk40 = (D_002A8490->f2E0->f4 == 3);
    return this;
}

void HuntPointsOverlay::func_00084980(void)
{
    C_00084980_24 *p = unk24;
    vtbl = &D_002795C4;
    if (p) {
        p->func_001D6410();
        func_001E891B(p);
    }
    p = unk28;
    if (p) {
        p->func_001D6410();
        func_001E891B(p);
    }
    if (unk2C) {
        unk2C->v0(1);
        unk2C = 0;
    }
    if (unk30) {
        unk30->v0(1);
        unk30 = 0;
    }
    ((C_00157660 *)this)->func_00157660();
}

