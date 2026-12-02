/* 1 function from 0x00075F30 to 0x00076EF0, found by Ghidra. */
#include "common.h"

struct Font_75 { float func_0018C210(); };
struct Lookup_75 { Font_75 **func_0018C160(int id); };
struct Data_75 {
    char pad0[0x7C0];
    int f7C0;
    char pad7C4[0x7C8 - 0x7C4];
    int f7C8;
    char pad7CC[0x7D8 - 0x7CC];
    int f7D8;
    char pad7DC[0x7E8 - 0x7DC];
    int f7E8;
    char pad7EC[0xAC8 - 0x7EC];
    int fAC8;
    char padACC[0xF20 - 0xACC];
    int fF20;
    char padF24[0xFD8 - 0xF24];
    int fFD8;
    char padFDC[0x1158 - 0xFDC];
    int f1158;
};
struct Sub_75 { char pad0[4]; Data_75 *f4; };
struct Root_75 { char pad0[0x2E8]; Sub_75 *f2E8; Lookup_75 *f2EC; };
struct Img_75 {
    char pad0[0x28];
    int width;
    int height;
    char pad30[8];
    unsigned int color;
    float a, b, c, d;
    float w, h;
    char pad54[4];
    unsigned char flags;
    Img_75 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
};
struct Txt_75 {
    int pad0, x, y;
    char padC[0x38];
    int align;
    unsigned int color;
    char pad4c[2];
    unsigned char flags;
    Txt_75 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int z);
    void func_001D6190(int font, int text, char *name);
    void func_0005E840(int str);
    void setPos(float nx, float ny) { if (*(float *)&x != nx || *(float *)&y != ny) { *(float *)&y = ny; *(float *)&x = nx; flags |= 6; } }
    void setPosF(float nx, float ny) { if (*(float *)&x != nx || *(float *)&y != ny) { *(float *)&y = ny; x = *(int *)&nx; flags |= 6; } }
};
struct Obj_75 {
    Obj_75 *func_001B12C0(int a);
    void func_001B1580(int a, int b, int c, int d);
    void func_001B1A30(float a, float b, int c);
    void func_001B2270(int a);
    void func_001B19A0(int a);
};
struct C_00075F30 {
    char pad0[0x64];
    Txt_75 *f64[2];
    char pad6C[4];
    Txt_75 *f70[2];
    char pad78[4];
    Txt_75 *f7C[2];
    char pad84[4];
    Txt_75 *f88[2];
    char pad90[4];
    Obj_75 *f94;
    Obj_75 *f98;
    Obj_75 *f9C;
    int fA0;
    int fA4;
    int fA8;
    Img_75 *fAC;
    Img_75 *fB0;
    Img_75 *fB4[5];
    Img_75 *fC8[5];
    Img_75 *fDC[6];
    Img_75 *fF4;
    Txt_75 *fF8;
    Txt_75 *fFC;
    Txt_75 *f100;
    Txt_75 *f104;
    Txt_75 *f108, *f10C, *f110, *f114;
    Txt_75 *f118;
    char pad11C[4];
    int f120;
    char pad124[0x74];
    Img_75 *f198;
    Img_75 *f19C;
    Img_75 *f1A0;
    Img_75 *f1A4;
    char pad1A8[0x14];
    Txt_75 *f1BC;
    C_00075F30 *func_00075F30(int a);
    void func_001577A0(void *obj, int flags);
};
extern Root_75 *D_002A8490;
extern char D_002786A0[], D_00278690[], D_00278678[], D_00278658[], D_00278648[], D_00278638[], D_00278624[], D_00278608[], D_00278600[], D_002786B0[];
extern char D_002A60B0[], D_002A5FA8[], D_002A5870[], D_00275678[];
extern char D_00278664[];
extern int D_0028F5E0, D_0028F5DC;
extern float D_00278650, D_002757F0, D_00278E60, D_0027886C, D_00276DD4, D_002756C8, D_00278DC4, D_00278DC0;
extern const float D_00278654, D_0027653C, D_00275544;
extern "C" void *func_001E8A44(unsigned int size);
extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline void pos75(Txt_75 *p, int x, int y) { if (p->x != x || p->y != y) { p->y = y; p->x = x; p->flags |= 6; } }
static __forceinline void posy75(Txt_75 *p, int x, float y) { if (p->x != x || *(float *)&p->y != y) { *(float *)&p->y = y; p->x = x; p->flags |= 6; } }
static __forceinline void posf75(Txt_75 *p, float x, float y) { if (*(float *)&p->x != x || *(float *)&p->y != y) { *(float *)&p->y = y; *(float *)&p->x = x; p->flags |= 6; } }
static __forceinline void align75(Txt_75 *p, int a) { if (p->align != a) { p->align = a; p->flags |= 6; } }
static __forceinline void color75(Txt_75 *p, unsigned int c) { if (p->color != c) { p->flags |= 8; p->color = (p->color & (c | 0xff000000)) | (c & 0xffffff); } }
static __forceinline void width75(Img_75 *p, int v) { if (p->width != v) { p->width = v; p->flags |= 1; } }
static __forceinline void height75(Img_75 *p, int v) { if (p->height != v) { p->height = v; p->flags |= 1; } }

extern char D_00278DC8[];
C_00075F30 *C_00075F30::func_00075F30(int a0)
{
    Font_75 *fontA, *fontB, *fontC;
    Font_75 **r;
    int i, j;
    Img_75 *o;
    Txt_75 *t;

    f120 = a0;

    r = D_002A8490->f2EC->func_0018C160((int)D_002786A0);
    fontA = r ? *r : 0;
    r = D_002A8490->f2EC->func_0018C160((int)D_00278690);
    fontB = r ? *r : 0;
    r = D_002A8490->f2EC->func_0018C160((int)D_00278678);
    fontC = r ? *r : 0;

    memcpy(D_002A60B0, D_00278664, 17);

    o = (Img_75 *)func_001E8A44(0x64);
    fAC = o ? o->func_001D5760() : 0;
    fAC->func_001D5810(D_00278658, 0, 0, 0);
    width75(fAC, 0x44200000);
    height75(fAC, 0x42480000);
    { Img_75 *p = fAC; p->a = p->w * 127.0f; p->b = p->w * 0.0f; p->c = p->h * 15.0f; p->d = p->h * 0.0f; p->flags |= 4; }

    o = (Img_75 *)func_001E8A44(0x64);
    fB0 = o ? o->func_001D5760() : 0;
    fB0->func_001D5810(D_00278658, 0, 398.0f, 0);
    width75(fB0, 0x44200000);
    height75(fB0, 0x42480000);
    { Img_75 *p = fB0; p->a = p->w * 127.0f; p->b = p->w * 0.0f; p->c = p->h * 15.0f; p->d = p->h * 0.0f; p->flags |= 4; }

    for (i = 0; i < 5; i++) {
        Img_75 *s1 = (Img_75 *)func_001E8A44(0x64);
        s1 = s1 ? s1->func_001D5760() : 0;
        float x = i * D_00278650;
        fB4[i] = s1;
        s1->func_001D5810(D_00278658, x, 50.0f, 0);
        Img_75 *s2 = (Img_75 *)func_001E8A44(0x64);
        s2 = s2 ? s2->func_001D5760() : 0;
        fC8[i] = s2;
        fC8[i]->func_001D5810(D_00278658, x, 366.0f, 0);
        o = fC8[i];
        o->a = 0;
        o->b = 1.0f;
        o->c = 0.99f;
        o->d = 0;
        o->flags |= 4;
    }

    for (int k = 0; k < 6; k++) {
        Img_75 *s3 = (Img_75 *)func_001E8A44(0x64);
        s3 = s3 ? s3->func_001D5760() : 0;
        fDC[k] = s3;
        if (k % 2 == 0)
            s3->func_001D5810(D_002786B0, 100.0f, (k / 2) * D_002757F0 + D_00278E60, 0);
        else {
            s3->func_001D5810(D_002786B0, 321.0f, (k / 2) * D_002757F0 + D_00278E60, 0);
            o = fDC[k];
            o->a = 1.0f;
            o->b = 0;
            o->c = 0;
            o->d = 1.0f;
            o->flags |= 4;
        }
        width75(fDC[k], 0x435d0000);
        { Img_75 *p = fDC[k]; p->color = (p->color & 0xffbfa35a) | 0xbfa35a; p->flags |= 2; }
    }

    o = (Img_75 *)func_001E8A44(0x64);
    f1A0 = o ? o->func_001D5760() : 0;
    f1A0->func_001D5810(D_00278648, 491.0f, 388.0f, 0);

    o = (Img_75 *)func_001E8A44(0x64);
    f198 = o ? o->func_001D5760() : 0;
    f198->func_001D5810(D_00278624, 491.0f, 388.0f, 0);

    o = (Img_75 *)func_001E8A44(0x64);
    f1A4 = o ? o->func_001D5760() : 0;
    f1A4->func_001D5810(D_00278638, 379.0f, 388.0f, 0);

    o = (Img_75 *)func_001E8A44(0x64);
    f19C = o ? o->func_001D5760() : 0;
    f19C->func_001D5810(D_00278608, 379.0f, 388.0f, 0);

    o = (Img_75 *)func_001E8A44(0x64);
    fF4 = o ? o->func_001D5760() : 0;
    fF4->func_001D5810(D_00278600, 0, 0, 0);
    {
        Img_75 *p = fF4;
        unsigned char fl = p->flags;
        p->color &= 0xff000000;
        fl |= 2;
        p->flags = fl;
    }
    {
        Img_75 *p = fF4;
        unsigned char fl = p->flags;
        fl |= 2;
        *((unsigned char *)&p->color + 3) = 0x80;
        p->flags = fl;
    }
    height75(fF4, 0x43e00000);
    width75(fF4, 0x44200000);

    t = (Txt_75 *)func_001E8A44(0x60);
    f100 = t ? t->func_001D5E90() : 0;
    f100->func_001D5FA0((int)fontC, D_00278678, 0x14, 0);
    color75(f100, 0xaaaaaaaa);
    f100->setPos(320.0f, 40.0f);
    align75(f100, D_0028F5E0);
    f100->func_0005E840(D_002A8490->f2E8->f4->fFD8);

    t = (Txt_75 *)func_001E8A44(0x60);
    f104 = t ? t->func_001D5E90() : 0;
    f104->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    color75(f104, 0xaaaaaaaa);
    {
        float h = fontA->func_0018C210();
        f104->setPos(120.0f, h * 2.0f + 117.0f);
    }
    align75(f104, D_0028F5DC);
    f104->func_0005E840(D_002A8490->f2E8->f4->f1158);

    t = (Txt_75 *)func_001E8A44(0x60);
    f108 = t ? t->func_001D5E90() : 0;
    f108->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    color75(f108, 0xaaaaaaaa);
    {
        float h = fontA->func_0018C210();
        f108->setPos(120.0f, h * 4.0f + 117.0f);
    }
    align75(f108, D_0028F5DC);
    f108->func_0005E840(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1000));

    t = (Txt_75 *)func_001E8A44(0x60);
    f10C = t ? t->func_001D5E90() : 0;
    f10C->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    color75(f10C, 0xaaaaaaaa);
    {
        float h = fontA->func_0018C210();
        f10C->setPos(120.0f, h * 6.0f + 117.0f);
    }
    align75(f10C, D_0028F5DC);
    f10C->func_0005E840(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1008));

    t = (Txt_75 *)func_001E8A44(0x60);
    f110 = t ? t->func_001D5E90() : 0;
    f110->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    color75(f110, 0xaaaaaaaa);
    f110->setPos(260.0f, 77.0f);
    align75(f110, D_0028F5DC);
    f110->func_0005E840(*(int *)((char *)D_002A8490->f2E8->f4 + 0xA10));

    t = (Txt_75 *)func_001E8A44(0x60);
    f114 = t ? t->func_001D5E90() : 0;
    f114->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    color75(f114, 0xaaaaaaaa);
    {
        Txt_75 *p = f114;
        if (*(float *)&p->x != 320.0f || *(float *)&p->y != 77.0f) { *(float *)&p->x = 320.0f; *(float *)&p->y = 77.0f; p->flags |= 6; }
    }
    align75(f114, D_0028F5DC);
    f114->func_0005E840((int)D_00278DC8);

    t = (Txt_75 *)func_001E8A44(0x60);
    f118 = t ? t->func_001D5E90() : 0;
    f118->func_001D6190((int)fontB, D_002A8490->f2E8->f4->fAC8, D_00278690);
    f118->setPos(320.0f, 117.0f);
    color75(f118, 0xffcccccc);
    align75(f118, D_0028F5E0);

    func_001ADCC0(D_002A60B0, 0x104, D_00275678, D_002A5870, D_002A5FA8);

    { Obj_75 *p = (Obj_75 *)func_001E8A44(0x184); f94 = p ? p->func_001B12C0(1) : 0; }
    f94->func_001B1580((int)D_00278690, (int)D_00278690, D_002A8490->f2E8->f4->f7D8, 0);
    fA0 = 0x43910000;
    f94->func_001B1A30(320.0f, 290.0f, 0);
    f94->func_001B2270(0xffcccccc);
    f94->func_001B19A0(D_0028F5E0);
    func_001577A0(f94, -1);

    { Obj_75 *p = (Obj_75 *)func_001E8A44(0x184); f9C = p ? p->func_001B12C0(1) : 0; }
    f9C->func_001B1580((int)D_00278690, (int)D_00278690, D_002A8490->f2E8->f4->fF20, 0);
    fA8 = 0x43a40000;
    f9C->func_001B1A30(320.0f, 328.0f, 0);
    f9C->func_001B2270(0xffcccccc);
    f9C->func_001B19A0(D_0028F5E0);
    func_001577A0(f9C, -1);

    { Obj_75 *p = (Obj_75 *)func_001E8A44(0x184); f98 = p ? p->func_001B12C0(1) : 0; }
    f98->func_001B1580((int)D_00278690, (int)D_00278690, D_002A8490->f2E8->f4->f7E8, 0);
    fA4 = 0x43a50000;
    f98->func_001B1A30(320.0f, 330.0f, 0);
    f98->func_001B2270(0xffcccccc);
    f98->func_001B19A0(D_0028F5E0);
    func_001577A0(f98, -1);

    t = (Txt_75 *)func_001E8A44(0x60);
    fFC = t ? t->func_001D5E90() : 0;
    fFC->func_001D6190((int)fontB, D_002A8490->f2E8->f4->f7C8, D_00278690);
    fFC->setPos(530.0f, 393.0f);
    color75(fFC, 0xffcccccc);

    t = (Txt_75 *)func_001E8A44(0x60);
    f1BC = t ? t->func_001D5E90() : 0;
    f1BC->func_001D6190((int)fontB, D_002A8490->f2E8->f4->f7C0, D_00278690);
    f1BC->setPos(417.0f, 393.0f);
    color75(f1BC, 0xffcccccc);

    for (i = 0, j = 0; j < 420; i++, j += 210) {
        float px, h;
        t = (Txt_75 *)func_001E8A44(0x60);
        f64[i] = t ? t->func_001D5E90() : 0;
        f64[i]->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
        f64[i]->setPos(i * 210.0f + 285.0f, 117.0f);
        t = (Txt_75 *)func_001E8A44(0x60);
        f70[i] = t ? t->func_001D5E90() : 0;
        f70[i]->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
        px = j + 285.0f;
        h = fontA->func_0018C210();
        f70[i]->setPos(px, h * 2.0f + 117.0f);
        t = (Txt_75 *)func_001E8A44(0x60);
        f7C[i] = t ? t->func_001D5E90() : 0;
        f7C[i]->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
        px = j + 285.0f;
        h = fontA->func_0018C210();
        f7C[i]->setPos(px, h * 4.0f + 117.0f);
        t = (Txt_75 *)func_001E8A44(0x60);
        f88[i] = t ? t->func_001D5E90() : 0;
        f88[i]->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
        px = j + 285.0f;
        h = fontA->func_0018C210();
        f88[i]->setPos(px, h * 6.0f + 117.0f);
    }

    t = (Txt_75 *)func_001E8A44(0x60);
    fF8 = t ? t->func_001D5E90() : 0;
    fF8->func_001D5FA0((int)fontB, D_00278690, 0x28, 0);
    fF8->setPos(320.0f, 230.0f);

    return this;
}
