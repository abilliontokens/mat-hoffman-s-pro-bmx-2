/* 4 functions from 0x000874E0 to 0x00087D20, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern int D_002797A4;

struct Render_875D0 {
    char pad0[0x1e0];
    int viewport[6];
    void func_0012B2B0(int *rect, int *oldRect);
};
extern char **D_002EFDB8;
#pragma intrinsic(memcpy)
extern "C" void *memcpy(void *, const void *, unsigned int);

void func_001E891B(void *p);
extern "C" void *__cdecl memset(void *dst, int val, unsigned int size);

struct C_00157600 {
    C_00157600 *func_00157600(int param);
};

struct C_00157660 {
    void func_00157660(void);
};

struct C_000876B0_Child {
    virtual void Destroy(int flag);
    void func_001D5AD0(void);
};

struct C_000876B0_Item {
    void func_001D6410(void);
    void func_001D6600(void);
};

struct C_000876B0 {
    void *vtbl;
    char pad4[0x20];
    C_000876B0_Item *f24[2];
    C_000876B0_Child *f2C;
    C_000876B0_Child *f30;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44[0x20];
    int fC4;
    int func_000875D0();
    void func_000873C0();
    int func_00157960();
    C_000876B0 *func_000876B0(int a0);
    void func_00087700(void);
};

static __forceinline void SetVtbl_876B0(C_000876B0 *p)
{
    p->vtbl = (void *)&D_002797A4;
}

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
void *func_001E8A44(int size);

struct LookupObj_874E0 {
    int *func_0018C160(int a);
    void func_0018C780(int count, char **names, int flags);
};

struct Mode_87760 {
    int f0;
    int f4;
    int f8;
    char padC[0x2d4-0xc];
    int f2D4;
};

struct HudMenu_87760 {
    char pad0[0xa10];
    int fA10;
};

struct Hud_87760 {
    int pad0;
    HudMenu_87760 *f4;
};

struct Gfx_87760 {
    char padB4[0xb4];
    int fB4;
};

struct GObjRoot_874E0 {
    char pad0[4];
    Gfx_87760 *f4;
    char pad8[8];
    int f10;
    char pad14[0x270 - 0x14];
    int f270, f274;
    char pad278[0x2e0 - 0x278];
    Mode_87760 *f2E0;
    char pad2E4[4];
    Hud_87760 *f2E8;
    LookupObj_874E0 *p2EC;
};

extern GObjRoot_874E0 *D_002A8490;

extern float D_00275AEC;
extern char D_00278690[];
extern char D_0027958C[];
extern char D_002786B0[], D_002786A0[];
extern unsigned D_0028F5EC, D_0028F5E0;
extern int D_00278664, D_00278668, D_0027866C, D_00278670;
extern char D_00278674;
extern int D_002A60B0, D_002A60B4, D_002A60B8, D_002A60BC;
extern char D_002A60C0;
extern char D_00275678[], D_002A5348[], D_002A47F0[], D_002A48F8[], D_00279810[];

struct ClampObj_874E0 {
    char pad0[0x10];
    float f10;
    float f14;
};

struct MidObj_874E0 {
    ClampObj_874E0 *func_0018C070();
};

struct Spr_87760 {
    char pad0[0x28];
    unsigned f28;
    char pad2C[8];
    unsigned f34;
    char pad38[4];
    float f3C, f40, f44, f48;
    char pad4C[0xC];
    union {
        unsigned char f58;
        struct { unsigned char f58_0 : 1; unsigned char f58_1 : 1; unsigned char f58_2 : 1; };
    };
    char pad59[0x64 - 0x59];
    Spr_87760 *func_001D5760();
    void func_001D5810(void *a, unsigned x, unsigned y, int z);
    inline void SetF28(unsigned v) { if (f28 != v) { f28 = v; f58_0 = 1; } }
    inline void SetF34(unsigned v) { if (f34 != v) { f34 = v; f58_0 = 1; } }
    inline void SetColor(float r, float g, float b, float a) { f3C = r; f40 = g; f44 = b; f48 = a; f58_2 = 1; }
    inline void SetQuad() { *(unsigned *)&f48 = 0x3f800000; *(unsigned *)&f3C = 0x3f800000; unsigned char f = f58 | 4; *(unsigned *)&f40 = 0; *(unsigned *)&f44 = 0; f58 = f; }
};

struct Txt_87760 {
    char pad0[4];
    unsigned f4;
    unsigned f8;
    char padC[0x44 - 0xC];
    unsigned f44;
    unsigned f48;
    char pad4C[2];
    union {
        unsigned char f4e;
        struct { unsigned char f4e_0 : 1; unsigned char f4e_1 : 1; unsigned char f4e_2 : 1; unsigned char f4e_3 : 1; };
    };
    char pad4F[0x60 - 0x4F];
    Txt_87760 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int a, int b);
    void func_0005E840(int a);
    void func_0005E960(int x, int y);
    inline void SetPos(unsigned x, unsigned y) { if (f4 != x || f8 != y) { f4 = x; f8 = y; f4e_1 = 1; f4e_2 = 1; } }
    inline void SetColor(unsigned c) { if (f48 != c) { f4e_3 = 1; f48 = (c & 0xffffff) | (f48 & c); } }
    inline void SetFont(unsigned v) { if (f44 != v) { f44 = v; f4e_1 = 1; f4e_2 = 1; } }
};

struct Menu_87760 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(char *name, int a1, int a2, int a3, int a4);
    Menu_87760 *func_001CF740(int a0, int a1, int a2);
};

struct Owner2_87760 {
    char pad0[0x4c0];
    int f4C0;
};

struct Owner_87760 {
    char pad0[0x64];
    Owner2_87760 *f64;
};

struct C_00087760 {
    char pad0[0x24];
    Txt_87760 *f24;
    Txt_87760 *f28;
    Spr_87760 *f2C;
    Spr_87760 *f30;
    Owner_87760 *f34;
    char pad38[0x8];
    Menu_87760 *f40;
    char pad44[0x80];
    int fC4;
    C_00087760 *func_00087760(int a, Owner_87760 *b, int c);
};

/* BestScoreOverlay */
struct C_000874E0 {
    char pad0[0x44];
    int f44;
    void func_000874E0(void);
    void func_001578D0(void);
};

void C_000874E0::func_000874E0(void)
{
 ClampObj_874E0 *o; MidObj_874E0 *b; MidObj_874E0 *a; int *r;
 if (D_002A8490->f10 != f44) { func_001578D0(); return; }
 r=D_002A8490->p2EC->func_0018C160((int)&D_00278690);
 a=r ? (MidObj_874E0*)*r : 0;
 r=D_002A8490->p2EC->func_0018C160((int)&D_0027958C);
 b=r ? (MidObj_874E0*)*r : 0;
 if(a) { o=a->func_0018C070(); if(10.0f>o->f10) *(int*)&o->f10=0x41200000; if(10.0f<o->f14 || o->f14>o->f10) *(int*)&o->f14=0x41200000; }
 if(b) { o=b->func_0018C070(); if(10.0f>o->f10) *(int*)&o->f10=0x41200000; if(10.0f<o->f14 || o->f14>o->f10) *(int*)&o->f14=0x41200000; }
 func_001578D0();
}

int C_000876B0::func_000875D0()
{
    int rect[6];
    int saved[6];
    GObjRoot_874E0 *game=D_002A8490;
    int active=game->f2E0->f2D4;
    if(active) return 0;
    int count=game->f270;
    --count;
    active=game->f274;
    if(active<count) return 1;
    char **engine=D_002EFDB8;
    _ReadWriteBarrier();
    Render_875D0 *render=(Render_875D0 *)engine[1];
    if(game->f270>1) {
        memcpy(rect,render->viewport,sizeof(rect));
        rect[0]=0;rect[1]=0;rect[2]=640;rect[3]=448;
        render->func_0012B2B0(rect,saved);
    }
    func_000873C0();
    f24[0]->func_001D6600();
    f2C->func_001D5AD0();
    f30->func_001D5AD0();
    if(D_002A8490->f270>1) render->func_0012B2B0(saved,0);
    return func_00157960();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
C_000876B0 *C_000876B0::func_000876B0(int a0) {
    ((C_00157600 *)this)->func_00157600(1);
    vtbl = (void *)&D_002797A4;
    _ReadWriteBarrier();
    f24[0] = 0;
    f24[1] = 0;
    f2C = 0;
    f30 = 0;
    f34 = 0;
    f38 = 0;
    f3C = 0;
    f40 = 0;
    fC4 = 0;
    memset((void *)f44, 0, sizeof(f44));
    return this;
}
void C_000876B0::func_00087700(void) {
    int i;

    vtbl = (void *)&D_002797A4;
    if (f2C != 0) {
        f2C->Destroy(1);
        f2C = 0;
    }
    if (f30 != 0) {
        f30->Destroy(1);
        f30 = 0;
    }
    for (i = 0; i < 2; i++) {
        C_000876B0_Item *p = f24[i];
        if (p != 0) {
            p->func_001D6410();
            func_001E891B(p);
        }
    }
    ((C_00157660 *)this)->func_00157660();
}

#pragma optimize("", on)
C_00087760 *C_00087760::func_00087760(int a, Owner_87760 *b, int c)
{
    int font = 0;
    int font2 = 0;
    int *p;
    Spr_87760 *s;
    Txt_87760 *t;
    Menu_87760 *m;

    f34 = b;
    fC4 = c;
    D_002A60B0 = D_00278664;
    D_002A60B4 = D_00278668;
    D_002A60B8 = D_0027866C;
    D_002A60BC = D_00278670;
    D_002A60C0 = D_00278674;
    s = (Spr_87760 *)func_001E8A44(0x64);
    f2C = s ? s->func_001D5760() : 0;
    s = (Spr_87760 *)func_001E8A44(0x64);
    f30 = s ? s->func_001D5760() : 0;
    if (D_002A8490->f2E0->f8 == 0) {
        f2C->func_001D5810(D_002786B0, 0x43d60000, 0x423c0000, 0);
        f2C->SetF28(0x42c00000);
        f30->func_001D5810(D_002786B0, 0x44030000, 0x423c0000, 0);
        f30->SetF28(0x42c00000);
        f30->SetColor(1.0f, 0.0f, 0.0f, 1.0f);
    } else if (D_002A8490->f2E0->f8 == 2) {
        f2C->func_001D5810(D_002786B0, 0x43888000, 0x423c0000, 0);
        f2C->SetF28(0x42400000);
        f30->func_001D5810(D_002786B0, 0x43a08000, 0x423c0000, 0);
        f30->SetF28(0x42400000);
        f30->SetColor(1.0f, 0.0f, 0.0f, 1.0f);
    } else if (D_002A8490->f2E0->f8 == 1) {
        f2C->func_001D5810(D_002786B0, 0x44030000, 0x43600000, 0);
        f2C->SetF28(0x42400000);
        f30->func_001D5810(D_002786B0, 0x440f0000, 0x43600000, 0);
        f30->SetF28(0x42400000);
        f30->SetColor(1.0f, 0.0f, 0.0f, 1.0f);
    }
    f2C->SetF34(0x40c00000);
    f30->SetF34(0x40c00000);

    if (D_002A8490->f2E0->f8 == 0) {
        char *names[2];
        names[0] = D_00278690;
        names[1] = D_0027958C;
        D_002A8490->p2EC->func_0018C780(2, names, 0);
        p = D_002A8490->p2EC->func_0018C160((int)D_00278690);
        font = p ? *p : 0;
        p = D_002A8490->p2EC->func_0018C160((int)D_0027958C);
        font2 = p ? *p : 0;
    } else {
        char *name = D_002786A0;
        D_002A8490->p2EC->func_0018C780(1, &name, 0);
        p = D_002A8490->p2EC->func_0018C160((int)D_002786A0);
        font = p ? *p : 0;
    }
    if (D_002A8490->f2E0->f8 == 0) {
        t = (Txt_87760 *)func_001E8A44(0x60);
        f24 = t ? t->func_001D5E90() : 0;
        f24->func_001D5FA0(font, D_00278690, 4, 0);
        f24->SetColor(0xffcccccc);
        f24->func_0005E840(D_002A8490->f2E8->f4->fA10);
        t = (Txt_87760 *)func_001E8A44(0x60);
        f28 = t ? t->func_001D5E90() : 0;
        f28->func_001D5FA0(font2, D_0027958C, 6, 0);
        f28->SetColor(0xffbfa35a);
    } else {
        t = (Txt_87760 *)func_001E8A44(0x60);
        f24 = t ? t->func_001D5E90() : 0;
        f24->func_001D5FA0(font, D_002786A0, 4, 0);
        f24->SetColor(0xffcccccc);
        f24->func_0005E840(D_002A8490->f2E8->f4->fA10);
        t = (Txt_87760 *)func_001E8A44(0x60);
        f28 = t ? t->func_001D5E90() : 0;
        f28->func_001D5FA0(font, D_002786A0, 6, 0);
        f28->SetColor(0xffbfa35a);
    }
    if (D_002A8490->f2E0->f8 == 0) {
        f24->SetPos(0x4415c000, 0x41d00000);
        f28->SetPos(0x4415c000, 0x424c0000);
        f24->SetFont(D_0028F5EC);
        f28->SetFont(D_0028F5EC);
    } else if (D_002A8490->f2E0->f8 == 2) {
        f24->SetPos(0x43a00000, 0x41d00000);
        f24->SetFont(D_0028F5E0);
        f28->SetPos(0x43a00000, 0x424c0000);
        f28->SetFont(D_0028F5E0);
    } else if (D_002A8490->f2E0->f8 == 1) {
        f24->func_0005E960(599, 203);
        f24->SetFont(D_0028F5EC);
        f28->func_0005E960(599, 229);
        f28->SetFont(D_0028F5EC);
    }
    func_001ADCC0(D_002A48F8, 0x104, D_00275678, D_002A5348, D_002A47F0);
    m = (Menu_87760 *)func_001E8A44(0x20c);
    f40 = m ? m->func_001CF740(D_002A8490->f4->fB4, f34->f64->f4C0, 1) : 0;
    f40->v4(D_00279810, 1, 1, 0, 0);
    return this;
}
