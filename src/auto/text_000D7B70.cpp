/* 6 functions from 0x000D7B70 to 0x000D8B20, found by Ghidra. */
#include "common.h"
#include <string.h>
extern float D_0027DE74, D_00278C48;
struct S_D8470_Elem { char pad0[0x3b]; u8 b3b; };
struct S_D8470_Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(int a, int b);
};
struct S_D8470_Page {
    void *vtbl;
    char pad4[0x148 - 4];
    int arr148[8];
    char pad168[0x280 - 0x168];
    int unk280, unk284, unk288, unk28C;
    float unk290;
    int unk294, unk298;
    float unk29C;
    int unk2A0;
    char pad2A4[0x2B4 - 0x2A4];
    int unk2B4, unk2B8, unk2BC, unk2C0;
    float unk2C4, unk2C8;
    char pad2CC[0x304 - 0x2CC];
    S_D8470_Elem *unk304;
    void func_000D8470(float dt);
    void func_001BED00(float dt);
};
extern int D_0027F404;
extern char D_00277038[];
struct S_8820_Q { void func_0005BED0(int a, int b, float *f, char *s); };
struct S_8820_A { char pad[0x2c0]; S_8820_Q *q; };
struct S_8820_B { char pad[0x2e0]; S_8820_A *a; };
extern S_8820_B *D_002A8490;
extern float D_00275544, D_0027F2BC, D_0027F2B8;
extern int D_0028F5DC;
extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);

static inline int StrLen(const char *s)
{
    const char *p = s;
    while (*p++) {
    }
    return p - s - 1;
}

/* a drawable the page owns: func_001D5AD0 draws it, f38/b58 are its colour and dirty flag */
struct HOFRect { char pad0[0x10]; float f10, f14; };
struct HOFFont { HOFRect *func_0018C070(); };
extern float D_00275AEC;
struct DelObjHOF4 {
    HOFRect *func_001D5AA0();
    virtual void Destroy(int a0);
    char pad4[0x34];
    unsigned int f38;
    char pad3c[0x1c];
    unsigned char b58;
    void func_001D5AD0();
};

struct S_000D85C0_Sprite {
    void func_001D5AD0();
};

struct C_D8160_Widget { void func_0005E840(int a); };

struct S_002B91AC {
    char pad0[0x24];
    S_000D85C0_Sprite *unk24;
    S_000D85C0_Sprite *unk28;
    S_000D85C0_Sprite *unk2C;
    S_000D85C0_Sprite *unk30;
    char pad34[0x54 - 0x34];
    S_000D85C0_Sprite *unk54;
    char pad58[0x6C - 0x58];
    S_000D85C0_Sprite *unk6C;
    void func_000BF860(int a, int b, int c, int d);
};

extern S_002B91AC *D_002B91AC;

struct S_000D8A40_Widget {
    void func_001B1980();
    void func_001B17D0(char *s);
    void func_001B19C0(int a, int b, int c);
    void func_001B1A30(float a, float b, float c);
    void func_001B19A0(int a);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, int a7, int a8, float a9, int a10, float a11, int a12, int a13);
};

struct S_000D8A40_Res {
    void func_00103260(int a);
};

struct HOFInput { int func_00136170(int, int, int); };
struct HOFInputRoot { char pad[8]; HOFInput *f8; };
struct HOFSound { void func_000B9A80(int, int); };
struct HOFGuard { int func_000301D0(); };
struct HOFGuardOwner { char pad[0x74]; HOFGuard *f74; };
struct HOFPageOwner { char pad[0x24]; HOFSound *f24; char pad28[0x134-0x28]; int f134, f138; char pad13c[0x25c-0x13c]; HOFGuardOwner *f25c; };
struct S_000D8A40_Owner {
    S_000D8A40_Res *func_000BA9B0(int a);
};

extern char D_00278690[], D_002786A0[], D_00278678[], D_0027CEF0[], D_0027F2AC[], D_0027F29C[], D_00279B00[], D_00279AF0[], D_00279AE0[], D_00279AD0[];
extern float D_00279F74, D_0027F2B4;
extern "C" void *func_001E8A44(unsigned int);
struct HOFResource { HOFFont **func_0018C160(char *); };
struct HOFWidget {
    char pad[0x184];
    HOFWidget *func_001B12C0(int);
    void func_001B13A0(char *, char *, int, int);
    void func_001B1A30(float, float, float);
    void func_001B2270(unsigned int);
    void func_001B17D0(char *);
};
struct HOFSprite {
    char pad0[0x28]; unsigned int f28; char pad2c[12];
    unsigned int f38; float f3c, f40, f44, f48; char pad4c[12]; unsigned char b58;
    HOFSprite *func_001D5760();
    void func_001D5810(char *, float, float, int);
};
struct BmxUIPageHOF4D {
    void *vtbl;
    char pad4[0x124 - 4];
    S_000D8A40_Owner *f124;
    char pad128[0x280 - 0x128];
    int f280;
    int f284;
    int f288, f28C, f290;
    int f294;
    int f298;
    int f29C;
    int f2A0;
    char pad2A4[0x2AC - 0x2A4];
    int f2AC;
    int f2B0;
    int f2B4;
    int f2B8;
    int f2BC;
    short f2C0;
    short pad2C2;
    float f2C4, f2C8;
    S_000D8A40_Widget *arr2CC[5];
    S_000D8A40_Widget *arr2E0[5];
    DelObjHOF4 *arr2F4[2];
    DelObjHOF4 *arr2FC[2];
    DelObjHOF4 *arr304[2];
    S_000D8A40_Widget *arr30C[5];
    BmxUIPageHOF4D *func_000D7BF0(int a, int b, int c);
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(void *p, int index);
    void func_001BE3F0();
    void func_000D7B70();
    void func_000D7FD0();
    void func_000D8160();
    void func_001578D0();
    void func_000D85C0();
    char *func_000D8700(int value, char *buf);
    void func_000D8820();
    void func_000D8A40();
    int func_000D8220(int a, int b);
};

void BmxUIPageHOF4D::func_000D7B70()
{
    vtbl = &D_0027F404;
    for (int i = 0; i < 2; i++) {
        if (arr2F4[i] != 0) {
            arr2F4[i]->Destroy(1);
            arr2F4[i] = 0;
        }
        if (arr2FC[i] != 0) {
            arr2FC[i]->Destroy(1);
            arr2FC[i] = 0;
        }
    }
    for (int i = 0; i < 2; i++) {
        if (arr304[i] != 0) {
            arr304[i]->Destroy(1);
            arr304[i] = 0;
        }
    }
    func_001BE3F0();
}

BmxUIPageHOF4D *BmxUIPageHOF4D::func_000D7BF0(int a, int b, int c)
{
    char buf[8];
    func_001BE4F0(a,b,c);
    (*(HOFResource **)((char *)D_002A8490+0x2ec))->func_0018C160(D_00278690);
    (*(HOFResource **)((char *)D_002A8490+0x2ec))->func_0018C160(D_002786A0);
    (*(HOFResource **)((char *)D_002A8490+0x2ec))->func_0018C160(D_00278678);
    for(int i=0;i<5;i++) {
        HOFWidget *w=(HOFWidget *)func_001E8A44(0x184);
        w=w ? w->func_001B12C0(1) : 0;
        arr2CC[i]=(S_000D8A40_Widget *)w;
        ((HOFWidget *)arr2CC[i])->func_001B13A0(D_002786A0,D_002786A0,0,30);
        float y=i*D_0027F2BC;
        ((HOFWidget *)arr2CC[i])->func_001B1A30(198.0f,y+152.0f,0);
        ((HOFWidget *)arr2CC[i])->func_001B2270(0xffcccccc);
        func_001577A0(arr2CC[i],-1);
        w=(HOFWidget *)func_001E8A44(0x184);
        w=w ? w->func_001B12C0(1) : 0;
        arr2E0[i]=(S_000D8A40_Widget *)w;
        ((HOFWidget *)arr2E0[i])->func_001B13A0(D_002786A0,D_002786A0,0,50);
        ((HOFWidget *)arr2E0[i])->func_001B1A30(380.0f,y+154.0f,0);
        ((HOFWidget *)arr2E0[i])->func_001B2270(0xffcccccc);
        func_001577A0(arr2E0[i],-1);
        w=(HOFWidget *)func_001E8A44(0x184);
        w=w ? w->func_001B12C0(1) : 0;
        arr30C[i]=(S_000D8A40_Widget *)w;
        ((HOFWidget *)arr30C[i])->func_001B13A0(D_002786A0,D_002786A0,0,5);
        ((HOFWidget *)arr30C[i])->func_001B1A30(178.0f,y+163.0f,0);
        ((HOFWidget *)arr30C[i])->func_001B2270(0xffcccccc);
        func_001ADCC0(buf,5,D_0027F2AC,i+1,D_0027CEF0);
        ((HOFWidget *)arr30C[i])->func_001B17D0(buf);
        func_001577A0(arr30C[i],-1);
    }
    for(int i=0;i<2;i++) {
        HOFSprite *s=(HOFSprite *)func_001E8A44(0x64);
        s=s ? s->func_001D5760() : 0;
        arr304[i]=(DelObjHOF4 *)s;
        if(i%2==0) s->func_001D5810(D_0027F29C,110.0f,147.0f,0);
        else {
            s->func_001D5810(D_0027F29C,321.0f,147.0f,0);
            s=(HOFSprite *)arr304[i]; s->f40=0; s->f44=0; s->f3c=1; s->f48=1; s->b58|=4;
        }
        s=(HOFSprite *)arr304[i];
        if(s->f28!=0x435d0000) { s->f28=0x435d0000; s->b58|=1; }
        s=(HOFSprite *)arr304[i];
        s->f38=(s->f38&0xffbfa35a)|0xbfa35a;
        s->b58|=2;
    }
    HOFSprite *s=(HOFSprite *)func_001E8A44(0x64);
    s=s ? s->func_001D5760() : 0;
    arr2F4[0]=(DelObjHOF4 *)s;
    s->func_001D5810(D_00279B00,114,114,0);
    s=(HOFSprite *)arr2F4[0]; s->f38=(s->f38&0xffbfa35a)|0xbfa35a; s->b58|=2;
    s=(HOFSprite *)func_001E8A44(0x64);
    s=s ? s->func_001D5760() : 0;
    arr2FC[0]=(DelObjHOF4 *)s;
    s->func_001D5810(D_00279AF0,114,114,0);
    s=(HOFSprite *)func_001E8A44(0x64);
    s=s ? s->func_001D5760() : 0;
    arr2F4[1]=(DelObjHOF4 *)s;
    s->func_001D5810(D_00279AE0,511,114,0);
    s=(HOFSprite *)arr2F4[1]; s->f38=(s->f38&0xffbfa35a)|0xbfa35a; s->b58|=2;
    s=(HOFSprite *)func_001E8A44(0x64);
    s=s ? s->func_001D5760() : 0;
    arr2FC[1]=(DelObjHOF4 *)s;
    s->func_001D5810(D_00279AD0,511,114,0);
    return this;
}

void BmxUIPageHOF4D::func_000D7FD0()
{
    char *ids[3];
    ids[0] = D_00278690;
    ids[1] = D_002786A0;
    ids[2] = D_00278678;
    int i;
    for (i = 0; i < 3; i++) {
        HOFResource *lookup = *(HOFResource **)((char *)D_002A8490 + 0x2ec);
        HOFFont **resource = lookup->func_0018C160(ids[i]);
        if (resource && *resource) {
            HOFRect *rect = (*resource)->func_0018C070();
            if (D_00275AEC > rect->f10) *(int *)&rect->f10 = 0x41200000;
                if (D_00275AEC < rect->f14 || rect->f14 > rect->f10) *(int *)&rect->f14 = 0x41200000;
        }
    }
    for (i = 0; i < 2; i++) {
        if (arr2F4[i]) {
            HOFRect *rect = arr2F4[i]->func_001D5AA0();
            if (D_00275AEC > rect->f10) *(int *)&rect->f10 = 0x41200000;
                if (D_00275AEC < rect->f14 || rect->f14 > rect->f10) *(int *)&rect->f14 = 0x41200000;
        }
        if (arr2FC[i]) {
            HOFRect *rect = arr2FC[i]->func_001D5AA0();
            if (D_00275AEC > rect->f10) *(int *)&rect->f10 = 0x41200000;
                if (D_00275AEC < rect->f14 || rect->f14 > rect->f10) *(int *)&rect->f14 = 0x41200000;
        }
    }
    for (i = 0; i < 2; i++) {
        if (arr304[i]) {
            HOFRect *rect = arr304[i]->func_001D5AA0();
            if (D_00275AEC > rect->f10) *(int *)&rect->f10 = 0x41200000;
                if (D_00275AEC < rect->f14 || rect->f14 > rect->f10) *(int *)&rect->f14 = 0x41200000;
        }
    }
    func_001578D0();
}

void BmxUIPageHOF4D::func_000D8160()
{
    f2AC = 1;
    f280 = 0;
    f284 = 0;
    f298 = 0;
    f294 = 0;
    f2B4 = 0;
    f2A0 = 0;
    f29C = 0;
    f2B8 = 0;
    f2BC = 0;
    *(int *)&f2C0 = 0;
    f2C4 = 0;
    f2C8 = 0;
    (*(C_D8160_Widget **)((char *)D_002B91AC + 0x34))->func_0005E840((*(int **)(*(char **)((char *)D_002A8490 + 0x2e8) + 4))[0x928 / 4]);
    D_002B91AC->func_000BF860(1, 0x17b, 0x184, 0);
    (*(C_D8160_Widget **)((char *)D_002B91AC + 0x3c))->func_0005E840((*(int **)(*(char **)((char *)D_002A8490 + 0x2e8) + 4))[0x838 / 4]);
}

int BmxUIPageHOF4D::func_000D8220(int a, int b)
{
    HOFSound *sound = ((HOFPageOwner *)f124)->f24;
    if (((HOFPageOwner *)f124)->f25c->f74->func_000301D0()) return 0;
    if (((HOFPageOwner *)f124)->f138 == 4 || ((HOFPageOwner *)f124)->f138 == 3) return 0;
    if (f2AC || f2B0) return 0;
    if ((f280 || f298 || f294) && !f284) return 0;
    if (b == ((HOFInputRoot *)D_002A8490)->f8->func_00136170(0,2,0)) {
        if (!f298) { sound->func_000B9A80(2,1); f2B0=1; }
        if (!f284) { f298=1; f290=0; f288=b; f28C=a; return 0; }
        ((HOFPageOwner *)f124)->f138=7; ((HOFPageOwner *)f124)->f134=0x11; f298=0; f284=0; return 1;
    }
    if (b == ((HOFInputRoot *)D_002A8490)->f8->func_00136170(1,2,0)) {
        if (!f294) { sound->func_000B9A80(2,1); f2B0=1; }
        if (!f284) { f294=1; f290=0; f288=b; f28C=a; return 0; }
        ((HOFPageOwner *)f124)->f138=7; ((HOFPageOwner *)f124)->f134=0x13; f294=0; f284=0; return 1;
    }
    if (b == ((HOFInputRoot *)D_002A8490)->f8->func_00136170(5,2,0) || b == ((HOFInputRoot *)D_002A8490)->f8->func_00136170(0x18,2,0)) {
        if (!f280) { f2B0=1; sound->func_000B9A80(1,1); }
        f280=1; f290=0; f288=b; f28C=a;
        if (f284) { ((HOFPageOwner *)f124)->f138=7; ((HOFPageOwner *)f124)->f134=0x17; return 1; }
        return 0;
    }
    return 1;
}

void S_D8470_Page::func_000D8470(float dt)
{
    int i;
    if (unk298 || unk294) {
        for (i = 0; i < 8; i++) arr148[i] = 0;
    }
    if (unk2B8 != unk304->b3b) {
        if (unk2C4 >= unk2C8) {
            unk2C0 = unk2B8;
        } else {
            unk2C0 = unk2BC + (int)((float)(unk2B8 - unk2BC) * (unk2C4 / unk2C8));
            unk2C4 = dt + unk2C4;
        }
    }
    if (unk280 || unk294 || unk298) {
        unk290 = dt + unk290;
        if (unk290 >= D_0027DE74) {
            unk290 = 0;
            unk284 = 1;
            ((S_D8470_Obj *)this)->v28(unk28C, unk288);
            unk280 = 0;
            unk298 = 0;
            unk294 = 0;
        }
    }
    if (unk2A0 && !unk2B4) {
        unk29C = dt + unk29C;
        if (unk29C >= D_00278C48) {
            unk2B4 = 1;
            unk2A0 = 0;
        }
    }
    func_001BED00(dt);
}

void BmxUIPageHOF4D::func_000D85C0()
{
    DelObjHOF4 **ptr;
    DelObjHOF4 *e;
    int count;
    S_002B91AC *s;

    if (f280) {
        D_002B91AC->unk6C->func_001D5AD0();
    } else {
        D_002B91AC->unk54->func_001D5AD0();
    }
    if (f298) {
        e = arr2FC[0];
        e->f38 = ((short)f2C0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        arr2FC[0]->func_001D5AD0();
    } else {
        e = arr2FC[0];
        e->f38 = ((short)f2C0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        arr2F4[0]->func_001D5AD0();
    }
    if (f294) {
        e = arr2FC[1];
        e->f38 = ((short)f2C0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        arr2FC[1]->func_001D5AD0();
    } else {
        e = arr2FC[1];
        e->f38 = ((short)f2C0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        arr2F4[1]->func_001D5AD0();
    }
    ptr = arr304;
    count = 2;
    do {
        e = *ptr;
        e->f38 = ((short)f2C0 << 24) | (e->f38 & 0xffffff);
        e->b58 |= 2;
        (*ptr)->func_001D5AD0();
        ptr++;
        count--;
    } while (count != 0);
    s = D_002B91AC;
    s->unk24->func_001D5AD0();
    s->unk28->func_001D5AD0();
    s->unk2C->func_001D5AD0();
    s->unk30->func_001D5AD0();
}

char *BmxUIPageHOF4D::func_000D8700(int value, char *buf)
{
    char tmp[0x40];
    int i, o;

    memset(tmp, 0, 0x40);
    *(int *)buf = 0;
    func_001ADCC0(tmp, 0x40, D_00277038, value);
    value = strlen(tmp) % 3;
    o = 0;
    for (i = 0; i < (int)strlen(tmp); i++) {
        char c = tmp[i];
        if (c == ' ') {
            strcat(buf, &tmp[i]);
            break;
        }
        if (i > value - 1 && i != 0 && ((i - value) == 0 || (i - value) % 3 == 0)) {
            buf[o++] = ',';
            buf[o++] = c;
        } else {
            buf[o++] = c;
        }
    }
    buf[o] = 0;
    return buf;
}

void BmxUIPageHOF4D::func_000D8820()
{
    S_000D8A40_Owner *owner = f124;
    float f;
    int i;
    char s[0x14];
    char name[0x104];
    char buf[0x104];
    memset(buf, 0, sizeof(buf));
    for (i = 0; i < 5; i++) {
        float y;
        arr2CC[i]->func_001B1980();
        arr2E0[i]->func_001B1980();
        arr30C[i]->func_001B1980();
        D_002A8490->a->q->func_0005BED0(4, i, &f, s);
        int k = 0;
        char c;
        do { c = s[k]; name[k] = c; k++; } while (c);
        memset(buf, 0, sizeof(buf));
        if (f > D_00275544)
            func_000D8700((int)f, buf);
        else
            func_001ADCC0(buf, 0x104, D_00277038, (double)f);
        arr2CC[i]->func_001B17D0(name);
        arr2CC[i]->func_001B19C0(0xc6, i * 0x24 + 0x98, 0);
        arr2CC[i]->func_001B19A0(D_0028F5DC);
        arr2CC[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        arr2E0[i]->func_001B17D0(buf);
        y = i * D_0027F2BC + D_0027F2B8;
        arr2E0[i]->func_001B1A30(380.0f, y, 0);
        arr2E0[i]->func_001B19A0(D_0028F5DC);
        arr2E0[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        arr30C[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x20)->func_00103260(0);
}

void BmxUIPageHOF4D::func_000D8A40()
{
    S_000D8A40_Owner *owner = f124;
    int i;
    for (i = 0; i < 5; i++) {
        arr2CC[i]->func_001B1980();
        arr2E0[i]->func_001B1980();
        arr30C[i]->func_001B1980();
        arr2CC[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
        arr2E0[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
        arr30C[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0, 1.15f, 0, 0.25f, 0, 0);
    }
    owner->func_000BA9B0(0x20)->func_00103260(0);
}

