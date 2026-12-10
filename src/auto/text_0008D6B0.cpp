/* 5 functions from 0x0008CC50 to 0x0008DB70, found by Ghidra. */
#include "common.h"

struct W_8D910 { virtual ~W_8D910(); };
struct D_8D910 { void func_001D6410(); };
void func_001E891B(void *p);
extern int D_0027915C;

struct C_0008D910 {
    void *vtbl;
    char pad4[0x20];
    D_8D910 *unk24[4];
    char pad34[0x130];
    W_8D910 *unk164;
    W_8D910 *unk168;
    D_8D910 *unk16C;
    W_8D910 *unk170;
    W_8D910 *unk174;
    D_8D910 *unk178;
    char pad17C[0xc];
    W_8D910 *unk188;
    D_8D910 *unk18C;
    W_8D910 *unk190;
    W_8D910 *unk194;
    char pad198[0x70];
    D_8D910 *unk208;
    char pad20C[0xa44];
    D_8D910 *unkC50;
    char pad_c54[0xbc];
    W_8D910 *unkD10;
    W_8D910 *unkD14;
    char padD18[0x24];
    W_8D910 *unkD3C;
    W_8D910 *unkD40;
    W_8D910 *unkD44;
    W_8D910 *unkD48;
    char padD4C[0x30];
    D_8D910 *unkD7C;
    D_8D910 *unkD80;
    W_8D910 *unkD84;
    W_8D910 *unkD88;
    void func_00157660();
    void func_0008D910();
};

struct S_5E { void func_0005E840(char *s); void func_001D6600(); void func_001D5AD0(); };
struct S_64 { char pad[0x570]; int u570; int u574; int u578; char pad2[8]; int u584; int u588; };
struct S_68 { char pad[0x4d4]; int u4d4; };
extern char D_00277038[];
int func_001ADCC0(char *buf, int n, char *fmt, int v);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

static __forceinline void S_0008D290_Fmt(char *a, char *out)
{
    int r = strlen(a) % 3;
    int i, j;
    for (i = 0, j = -r; i < (int)strlen(a); i++) {
        if (i > r - 1 && i != 0 && (j == 0 || j % 3 == 0)) {
            *out++ = ',';
            *out++ = a[i];
        } else {
            *out++ = a[i];
        }
        j++;
    }
}

static __forceinline void S_0008D290_FmtIdx(char *a, char *out)
{
    int r = strlen(a) % 3;
    int i, j, k = 0;
    for (i = 0, j = -r; i < (int)strlen(a); i++) {
        if (i > r - 1 && i != 0 && (j == 0 || j % 3 == 0)) {
            out[k++] = ',';
            out[k++] = a[i];
        } else {
            out[k++] = a[i];
        }
        j++;
    }
    out[k] = 0;
}
struct S_0008D290 {
    char pad0[0x28];
    S_5E *u28; S_5E *u2c; char pad30[4]; S_5E *u34;
    char pad38[0x10];
    S_5E *u48; S_5E *u4c; char pad50[0x14];
    S_64 *u64; S_68 *u68; char pad6c[4];
    int u70; int u74; int u78;
    void func_0008D290();
};

struct C_001B1980 {
    void func_001B1980(void);
};

void *func_001E8A44(unsigned int);
struct Str_8CC50 {
    int a[4];
    char c;
};
extern Str_8CC50 D_00278664;
extern Str_8CC50 D_002A60B0;
extern int D_00278668;
extern int D_0027866C;
extern int D_00278670;
extern char D_00278674;
extern int D_002A60B4;
extern int D_002A60B8;
extern int D_002A60BC;
extern char D_002A60C0;

extern int D_0028F5DC;
extern int D_0028F5E0;
extern int D_0028F5EC;
extern int *D_002F07B8;
extern char D_002786B0[];
extern char D_00279F28[];
extern char D_00279F18[];
extern char D_00279F10[];
extern char D_00279F08[];
extern char D_00279EFC[];
extern char D_00279EE8[];
extern char D_00279F60[];
extern float D_002798A0;
extern float D_00279F74;
extern float D_00279F70;
extern float D_00279F6C;
extern float D_00276558;
extern float D_00276524;
extern float D_00279F5C;
extern float D_00279F58;

struct Elem_8CC50 {
    char pad0[0x28];
    int x;
    int y;
    char pad30[4];
    float f34;
    unsigned int argb;
    float m3c;
    float m40;
    float m44;
    float m48;
    char pad4c[0xc];
    unsigned char flags;
    Elem_8CC50 *func_001D5760();
    void func_001D5810(char *name, float x, float y, int z);
    void SetArgbRaw(unsigned int c) {
        argb = (argb & c) | (c & 0xffffff);
        flags |= 2;
    }
    void SetY(int ny) {
        if (y != ny) {
            y = ny;
            flags |= 1;
        }
    }
    void SetX(int nx) {
        if (x != nx) {
            x = nx;
            flags |= 1;
        }
    }
    void SetF34(float v) {
        if (f34 != v) {
            f34 = v;
            flags |= 1;
        }
    }
    void SetIdentity2() {
        m3c = 1.0f;
        m48 = 1.0f;
        m40 = 0;
        m44 = 0;
        flags |= 4;
    }
    void SetAlpha(unsigned char a) {
        ((unsigned char *)&argb)[3] = a;
        flags |= 2;
    }
    void SetArgbOnly(unsigned int c) {
        argb = (argb & c) | (c & 0xffffff);
    }
    void func_001D5AD0();
    void SetAlphaS(short a) {
        argb = (argb & 0xffffff) | (a << 24);
        flags |= 2;
    }
};

struct Text_8CC50 {
    char pad0[4];
    int x;
    float y;
    char pad0c[0x30];
    int f3c;
    char pad40[4];
    int color;
    unsigned int argb;
    char pad4c[2];
    unsigned char flags;
    Text_8CC50 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int z);
    void func_0005E840(char *s);
    void SetPos(int nx, float ny) {
        if (x != nx || y != ny) {
            y = ny;
            x = nx;
            flags |= 6;
        }
    }
    void SetColor(int c) {
        if (color != c) {
            color = c;
            flags |= 6;
        }
    }
    void SetArgb(unsigned int c) {
        if (argb != c) {
            flags |= 8;
            argb = (argb & c) | (c & 0xffffff);
        }
    }
    void Set3C(int v) {
        if (f3c != v) {
            f3c = v;
            flags |= 4;
        }
    }
};

struct Win_8CC50 {
    Win_8CC50 *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B19C0(int a, int b, int c);
    void func_001B2270(unsigned int c);
    void func_001B19A0(int a);
    void func_001B1AB0(int a, int b);
    void func_001B17D0(int a);
    void func_001B1980();
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, float a7, int a8, float a9, int a10, int a11, float a12, int a13);
};

struct Res_8CC50 {
    void func_0018C780(int n, void *names, int a);
    int *func_0018C160(char *name);
};

struct C_0008CC50 {
    void *vtbl;
    char pad4[0x20];
    Text_8CC50 *unk24;
    Text_8CC50 *unk28;
    Text_8CC50 *unk2c;
    S_5E *unk30;
    char pad34[4];
    Elem_8CC50 *unk38;
    S_5E *unk3c;
    Elem_8CC50 *unk40;
    Elem_8CC50 *unk44;
    Elem_8CC50 *unk48;
    Elem_8CC50 *unk4c;
    Elem_8CC50 *unk50;
    Win_8CC50 *unk54;
          float unk58;
      int unk5c;
      int unk60;
      S_64 *unk64;
      void *unk68;
      char pad6c[0x7c - 0x6c];
    int u7c;
    void func_0008CC50();
    void func_0008D290();
    void func_0008D670(float dt);
    void func_00157960();
    void func_00157A00(float dt);
    void func_001577A0(Win_8CC50 *w, int a);
};

struct S_8D6B0_Rect24 { float x, y; int w, h, zmin, zmax; };
struct S_8D6B0_Viewport {
    char pad0[0x1e0];
    S_8D6B0_Rect24 rect;
    void func_0012B2B0(void *a, void *b);
};
struct S_8D6B0_Device { void *vtbl; S_8D6B0_Viewport *f4; };
struct S_8D6B0_Creator { int func_00026500(int a, int b); };
extern S_8D6B0_Device *D_002EFDB8;
extern S_8D6B0_Creator *D_002A7CB8;
extern float D_00276220;
extern float D_00279F78;
extern int D_00279F7C;
extern int D_002B90A0;
extern int D_002B909C;

struct C_0008D550 {
    char pad0[0x54];
    C_001B1980 *unk54;
    int unk58;
    int unk5C;
    int unk60;
    char pad64[0xc];
    int unk70;
    int unk74;
    int unk78;
    void func_0008D550(void);
};

struct S_0008D590_Vals {
    char pad0[0x10];
    float f10;
    float f14;
};

struct S_0008D590_Obj {
    S_0008D590_Vals *func_0018C070();
};

struct S_0008D590_Reg {
    S_0008D590_Obj **func_0018C160(char *name);
};

struct S_0008D590_G {
    char pad0[0x10];
    int f10;
    char pad14[0x270 - 0x14];
    int f270;
    int f274;
    char pad278[0x2ec - 0x278];
    S_0008D590_Reg *f2ec;
};

extern S_0008D590_G *D_002A8490;
extern char D_00278690[];
extern char D_0027958C[];
extern float D_00275AEC;

struct C_0008D590 {
    void func_0008D590();
    void func_001578D0();
};

extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int __fastcall func_0008D6B0(C_0008CC50 *self)
{
    S_8D6B0_Viewport *dev;
    S_8D6B0_Rect24 vp;
    S_8D6B0_Rect24 old;
    Elem_8CC50 *e;

    if (D_002A8490->f10 == self->u7c) {
        self->unk50->SetAlphaS(self->unk60);
        self->unk50->func_001D5AD0();
    }
    self->unk44->func_001D5AD0();
    if (D_002A8490->f274 >= D_002A8490->f270 - 1) {
        dev = D_002EFDB8->f4;
        if (D_002A8490->f270 > 1) {
            vp = dev->rect;
            vp.x = 0;
            vp.y = 0;
            vp.w = 0x280;
            vp.h = 0x1c0;
            dev->func_0012B2B0(&vp, &old);
        }
        if ((D_002B90A0 & 1) == 0) {
            D_002B90A0 |= 1;
            D_002B909C = D_002A7CB8->func_00026500((int)&D_00279F7C, 0);
        }
        ((S_0008D290 *)self)->func_0008D290();
        if (self->unk68) { self->unk30->func_001D6600();
        self->unk3c->func_001D5AD0(); }
        self->unk38->func_001D5AD0();
        if (self->unk64->u570) {
            e = self->unk40;
            e->argb = (e->argb & 0xffb73614) | 0xb73614;
        } else {
            e = self->unk40;
            e->argb = (e->argb & 0xffcccccc) | 0xcccccc;
        }
        e->flags |= 2;
        self->unk40->func_001D5AD0();
        if (self->unk5c) {
            if (self->unk58 < D_00276220 && self->unk5c == 1) {
                self->unk54->func_001B1860(0, -1.0f, 0xff, 2.0f, 0, 0, 0, 0xff, 4.0f, 0, 0, 0.15f, 0);
                self->unk5c = 2;
            } else if (self->unk58 > D_00276220 && self->unk5c == 2) {
                self->unk54->func_001B1980();
                self->unk54->func_001B1860(0, -1.0f, 0xff, 4.0f, 0, 0, 0, 0xff, 0.5f, 0, 0, 1.5f, 0);
                self->unk5c = 3;
            } else if (self->unk58 > D_00279F78 && self->unk5c == 3) {
                self->unk54->func_001B1980();
                self->unk5c = 0;
            }
        }
        self->func_00157960();
        if (D_002A8490->f270 > 1) dev->func_0012B2B0(&old, 0);
    }
    return 1;
}

void C_0008D910::func_0008D910()
{
    int i;
    D_8D910 *p;
    vtbl = (void *)&D_0027915C;
    for (i = 0; i < 4; i++) {
        p = unk24[i];
        if (p) { p->func_001D6410(); func_001E891B(p); unk24[i] = 0; }
    }
    if (unk164) { delete unk164; unk164 = 0; }
    if (unk168) { delete unk168; unk168 = 0; }
    if (unk170) { delete unk170; unk170 = 0; }
    if (unk174) { delete unk174; unk174 = 0; }
    p = unk16C;
    if (p) { p->func_001D6410(); func_001E891B(p); unk16C = 0; }
    p = unk178;
    if (p) { p->func_001D6410(); func_001E891B(p); unk178 = 0; }
    if (unk188) { delete unk188; unk188 = 0; }
    p = unk18C;
    if (p) { p->func_001D6410(); func_001E891B(p); unk18C = 0; }
    p = unk208;
    if (p) { p->func_001D6410(); func_001E891B(p); unk208 = 0; }
    p = unkC50;
    if (p) { p->func_001D6410(); func_001E891B(p); unkC50 = 0; }
    if (unkD10) { delete unkD10; unkD10 = 0; }
    if (unkD14) { delete unkD14; unkD14 = 0; }
    if (unk194) { delete unk194; unk194 = 0; }
    if (unkD3C) { delete unkD3C; unkD3C = 0; }
    if (unkD40) { delete unkD40; unkD40 = 0; }
    if (unkD44) { delete unkD44; unkD44 = 0; }
    if (unkD48) { delete unkD48; unkD48 = 0; }
    p = unkD7C;
    if (p) { p->func_001D6410(); func_001E891B(p); }
    p = unkD80;
    if (p) { p->func_001D6410(); func_001E891B(p); }
    if (unkD84) { delete unkD84; unkD84 = 0; }
    if (unkD88) { delete unkD88; unkD88 = 0; }
    func_00157660();
}

