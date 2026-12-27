/* 15 functions from 0x00184930 to 0x001858A0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct S_001852C0_Notify {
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
    virtual void v28(void *scene, int arg);
};

extern "C" int memcmp(const void *a, const void *b, unsigned int n);
extern "C" int strcmp(const char *a, const char *b);
extern "C" char *__cdecl strcpy(char *dst, const char *src);
#pragma intrinsic(strcpy)
void *func_001E8A44(int size);
extern char D_002895F4[];
extern char D_002895EC[];

struct S_00184BB0_Elem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void *scene);
    int f4;
};

struct S_00184BB0_List {
    char pad0[0x24];
    int f24;
    S_00184BB0_Elem **f28;
};

struct S_00184C00_Obj {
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
    virtual int v27(char *name, int a);
    S_00184C00_Obj *func_001702B0(int a);
    virtual void v28(void *scene);
    virtual void v29(void *scene);
};

struct S_00184C00_Mgr {
    S_00184C00_Mgr *func_0001B380(int a);
    void func_0001B3B0(S_00184C00_Obj *o);
};

/* element of the list at BasicScene+0x3b0, notified through vtable slot 28 */
struct S_00184CC0_Item {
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
    virtual void v28(void *scene);
    char pad4[0x20];
    int f24;
};

/* object notified through vtable slot 29 by func_00185220 */
struct S_00185220_Notify {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
};

/* element of the lists at BasicScene+0x3a8 */
struct S_00185220_Elem {
    void *vtbl;
    int f4;
    S_00185220_Notify *f8;
};

struct S_00184D10_Info {
    int f0;
    int f4;
    char **f8;
    int fc;
    char name[0x31c - 0x10];
    char f31c[0x104];
    char pad420[0x538 - 0x420];
    unsigned int f538;
    unsigned int f53c;
    unsigned int f540;
    unsigned int f544;
    char pad548[4];
    unsigned int f54c;
    unsigned int f550;
};

extern "C" int func_001ADCC0(char *buf, int size, const char *fmt, ...);
void func_00030F30(char *s, void *p);
extern char D_00275678[];
extern char D_00289580[];

struct C_0013B210 {
    int func_0013B1A0(char *name);
};

extern C_0013B210 *D_002BEAAC;

struct C_001B1130 {
    C_001B1130 *func_001B1130(int a);
    C_001B1130 *func_001B1190(char *a, int b, int c, int d, int e, int f, int g);
};

struct S_00184EF0_Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void v30(void *holder, char *name, void *mgr, void *d, int a1, int a0);
    S_00184EF0_Obj *func_001DA0E0(void);
};

struct S_00184EF0_Holder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(char *name, void *mgr, int a1, int n, float f0, float f1, int z);
    void func_001C9920(S_00184EF0_Obj *o);
    S_00184EF0_Holder *func_001D8B40(int a);
};

/* the scene's own vtable, slot 65 */
struct S_00184DD0_Vt {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65();
};

/* 0x2208-byte renderer object created by the scene's loader */
struct C_0014E3E0 {
    C_0014E3E0 *func_0014E3E0(int a);
    int func_0014ECD0(void *a, void *b, int c, int d, int e, unsigned int f, unsigned int g, int h);
};

/* 0x8b8-byte global singleton */
struct C_001C4F40 {
    C_001C4F40 *func_001C4F40(void);
    void func_001C4F70(unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                       unsigned int e, unsigned int f, unsigned int g);
    void func_001C4FA0(int a);
};

extern C_001C4F40 *D_002F07E8;
extern char D_002895A0[];

extern char D_002764F0[];
extern char D_002A5A80[];
extern char D_00289588[];
extern char D_002A5870[];
extern void *D_002E2930;

struct S_00185110_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    S_00185110_Obj *func_00197680(int a);
    int func_001976A0(char *name, float f);
};

struct S_00184930_Col { void *vtbl; float f4; float f8; float fC; float f10; int f14; int f18; };
struct S_00184930_Fx { virtual void v0(); virtual void v1(); virtual void v2(); S_00184930_Fx *func_00150360(int a); int func_00150810(int a, int b, int c, float d, float e, float f); };
extern float D_00275F58, D_0028937C, D_00289380;
int func_001E8858(float f);
void func_001E891B(void *p);
int __stdcall func_00150810(int a, int b, int c, float d, float e, float f);

/* 0x28-byte object built from each named entry of BasicScene+0x3cc */
struct C_0013FA10 {
    C_0013FA10 *func_0013FA10(int a);
    void func_0013FA70(char *name);
};

struct C_0015B4E0 {
    int func_0015B4E0(char *name, C_0013FA10 *obj);
};

extern C_0015B4E0 *D_002E28F4;

/* BasicScene */
struct C_00184930 {
    void *vtbl;
    char pad4[0x20];
    int f24;
    char pad28[0x30 - 0x28];
    char f30[0x104];
    char f134[0x104];
    char pad238[0x340 - 0x238];
    int f340;
    char pad344[4];
    int f348;
    char pad34c[0x350 - 0x34c];
    int f350;
    /* lightning: f354 counts up to f360 (dark), then to f36c (flash), then both are drawn again */
    float f354;
    float f358;
    float f35c;
    float f360;
    float f364;
    float f368;
    float f36c;
    float f370[4];
    unsigned char f380;
    char pad381[0x388 - 0x381];
    S_00184D10_Info *f388;
    char pad38c[4];
    S_00184930_Col *f390;
    char pad394[0x39c - 0x394];
    S_00184C00_Obj *f39c;
    void *f3a0;
    void *f3a4;
    S_00184BB0_List **f3a8;
    S_00184C00_Obj *f3ac;
    S_00184CC0_Item **f3b0;
    S_00184C00_Obj *f3b4;
    char pad3b8[0x3bc - 0x3b8];
    struct C_001B8550 { void func_001B8550(void *scene); } *f3bc;
    S_00184C00_Obj *f3c0;
    S_00184C00_Obj *f3c4;
    char pad3c8[0x3cc - 0x3c8];
    /* 0x108-byte named entries, turned into objects by func_00184B10 */
    struct S_00184B10_Entry { int f0; char name[0x104]; } *f3cc;
    int f3d0;
    char pad3d4[0x3dc - 0x3d4];
    void func_001577A0(void *obj, int a);
    int func_00184B10(void);
    int func_00184CA0(void);
    int func_00184C80(void);
    S_00184930_Fx *f3dc;
    S_00185110_Obj **f3e0;
    C_001B1130 *f3e4;
    S_00184EF0_Holder *f3e8;
    S_00184EF0_Obj *f3ec;
    C_0014E3E0 *f3f0;
    char pad3f4[0x484 - 0x3f4];
    S_00184C00_Mgr *f484;
    S_00184C00_Obj *f488;
    char pad48c[0x4c0 - 0x48c];
    void *f4c0;
    void func_001852F0(void);
    int func_001852A0(void);
    int func_001852C0(int arg);
    int func_00184A60();
    int func_00184EF0(int a0, int a1);
    void func_00184BB0(void);
    int func_00184C00(void);
    int func_00184C60(void);
    int func_00185200(void);
    int func_00184CC0(void);
    int func_00184D10(void);
    int func_00185110(int a);
    int func_00185220(void);
    int func_00185280(void);
    int func_00184DD0(int a0, int a1, int a2);
    int func_00184FC0(void);
    int func_00184930(float a, float b);
};

struct S_00185610_Vec4 {
    float x, y, z, w;
};

struct S_00185610_Elem {
    char pad0[0x134];
    S_00185610_Vec4 f134;
    float f144;
    float f148;
    char pad14c[0x160 - 0x14c];
};

struct S_00185610_Link;

struct S_00185610_Node {
    char pad0[0x24];
    S_00185610_Link *f24;
    char pad28[0x3c - 0x28];
    int f3c;
};

struct S_00185610_Test {
    int func_0017A1D0(void *pos, float range, float *dist);
};

struct S_00185610_Link {
    S_00185610_Link *next;
    S_00185610_Node *node;
    S_00185610_Test *test;
};

struct S_00185610_Cam {
    char pad0[0x28];
    struct { char pad0[4]; S_00185610_Node *node; } *f28;
    char pad2c[0x170 - 0x2c];
    char f170[1];
};

struct S_00185610_Global {
    char pad0[4];
    S_00185610_Cam *f4;
};

struct S_00185610_Out {
    char pad0[4];
    float f4, f8, fC;
    char pad10[4];
    float f14, f18;
};

extern S_00185610_Global *D_002EFDB8;
extern float D_002A9118;
extern float D_00275460;

struct S_00185610_Scene {
    char pad0[0x344];
    S_00185610_Elem *f344;
    void func_00185610(S_00185610_Out *out);
};

/* PlayerStart */
struct S_Stream {
    int func_00169710(char *name);
    void func_00168CB0(void *key, void *def, void *dst);
};

extern char D_0027B1FC[];
extern char D_002895CC[];
extern char D_002895B4[];
extern float D_002A90B4;
extern float D_002A90B8;
extern float D_002A90BC;
extern float D_002A90C0;
extern float D_002A90E4;
extern float D_002A90E8;
extern float D_002A90EC;
extern float D_002A90F0;
extern char D_002895B0;

struct C_00185790 {
    void *vtbl;
    float f4;
    float f8;
    float fC;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    C_00185790 *func_00185790(void);
    int func_00185800(S_Stream *stream);
};

int C_00184930::func_00184930(float a, float b)
{
    S_00184930_Col *p = f390;
    if (p) {
        int c = (int)p->f4 & 0xff;
        c = (c | ((int)p->f10 << 8)) << 8;
        c = (c | ((int)p->f8 & 0xff)) << 8;
        c |= (int)p->fC & 0xff;
        S_00184930_Fx *o = (S_00184930_Fx *)func_001E8A44(0x54);
        f3dc = o ? o->func_00150360(1) : 0;
        float x = a;
        float y = b;
        if (x == -1.0f) x = D_0028937C;
        if (y == -1.0f) y = D_00289380;
        if (!f3dc->func_00150810(c, f390->f14, f390->f18, x, y, 64.0f)) {
            f3dc->v2();
            f3dc = 0;
            return 0;
        }
        func_001E891B(f390);
        f390 = 0;
    }
    return 1;
}

int C_00184930::func_00184A60()
{
    char buf[0x104];
    if (f388 == 0) return 1;
    if (strcmp((char *)f388 + 0x420, "none") != 0) {
        strcpy(buf, (char *)f388 + 0x420);
        S_00184C00_Obj *p = (S_00184C00_Obj *)func_001E8A44(0x174);
        f488 = p ? p->func_001702B0(1) : 0;
        if (f488->v27(buf, 1000) == 0) {
            f488->v2();
            f488 = 0;
            return 0;
        }
        return 1;
    }
    return 0;
}

int C_00184930::func_00184B10(void)
{
    for (int i = 0; i < f3d0; i++) {
        C_0013FA10 *p = (C_0013FA10 *)func_001E8A44(0x28);
        C_0013FA10 *obj = p ? p->func_0013FA10(1) : 0;
        obj->func_0013FA70(f3cc[i].name);
        func_001577A0(obj, 0);
        D_002E28F4->func_0015B4E0(f3cc[i].name, obj);
    }
    if (f3cc) {
        func_001E891B(f3cc);
        f3cc = 0;
    }
    return 1;
}

void C_00184930::func_00184BB0(void)
{
    int i;

    for (i = 0; i < f3a8[f348]->f24; i++) {
        S_00184BB0_Elem *e = f3a8[f348]->f28[i];
        if (e->f4 == 2) {
            e->v3(this);
        }
    }
}

int C_00184930::func_00184C00(void)
{
    if (f3ac != 0) {
        void *mem = func_001E8A44(0x30);
        f484 = mem != 0 ? ((S_00184C00_Mgr *)mem)->func_0001B380(1) : 0;
        f3ac->v29(this);
        f484->func_0001B3B0(f3ac);
    }
    return 1;
}

int C_00184930::func_00184C60(void)
{
    while (f3c0 != 0) {
        f3c0->v28(this);
        break;
    }
    return 1;
}

int C_00184930::func_00184C80(void)
{
    if (f3c4 != 0) f3c4->v28(this);
    return 1;
}

int C_00184930::func_00184CA0(void)
{
    if (f3bc)
        f3bc->func_001B8550(this);
    return 1;
}

int C_00184930::func_00184CC0(void)
{
    int i;

    if (f3b0 != 0) {
        for (i = 0; i < f340; i++) {
            f348 = i;
            S_00184CC0_Item *item = f3b0[i];
            if (item->f24 > 0) {
                item->v28(this);
            }
        }
        return 1;
    }
    return 1;
}

int C_00184930::func_00184D10(void)
{
    char buf[0x104];

    if (f388 != 0) {
        func_001ADCC0(buf, 0x104, D_00275678, f30, f388->name);
        func_00030F30(buf, D_00289580);
        if (D_002BEAAC->func_0013B1A0(buf) != 0) {
            void *mem = func_001E8A44(0xe00);
            C_001B1130 *obj = mem != 0 ? ((C_001B1130 *)mem)->func_001B1130(1) : 0;
            f3e4 = obj;
            f3e4 = obj->func_001B1190(buf, 1, 8, 0, 0, 0, 0);
            return 1;
        }
        return 0;
    }
    return 1;
}

int C_00184930::func_00184DD0(int a0, int a1, int a2)
{
 char buf[0x104]; char *name; int n;
 if (!f388) return 1;
 name=(char*)f388+0x114;
 if (strcmp(name,"none")==0) return 1;
 switch(a0) { case 0: n=0x78; break; default: n=0x5a; case 1: n=0x5a; break; }
 func_001ADCC0(buf,0x104,D_00275678,f30,name);
 if(D_002BEAAC->func_0013B1A0(buf)) {
 if(!D_002F07E8) { f350=1; ((S_00184DD0_Vt*)this)->v65(); }
 void *mem=func_001E8A44(0x30c);
 f3e8=mem ? ((S_00184EF0_Holder*)mem)->func_001D8B40(1):0;
 f3e8->v27(buf,D_002E2930,a1,n,2.0f,1.0f,0);
 }
 return f3e8!=0;
}

int C_00184930::func_00184EF0(int a0, int a1)
{
    char buf[0x80];
    S_00184EF0_Obj *obj;
    void *mem;

    if (strcmp((char *)f388 + 0x114, "none") == 0) {
        return 1;
    }
    func_001ADCC0(buf, 0x80, D_00289588, D_002A5A80);
    mem = func_001E8A44(0x4d4);
    obj = mem != 0 ? ((S_00184EF0_Obj *)mem)->func_001DA0E0() : 0;
    obj->v30(f3e8, buf, D_002E2930, D_002A5870, a1, a0);
    f3ec = obj;
    f3e8->func_001C9920(obj);
    return f3ec != 0;
}

#pragma intrinsic(memcmp)
static __forceinline int Cmp5_00185110(const char *a, const char *b)
{
    return memcmp(a, b, 5);
}
static __forceinline int CmpN_00185110(const char *a, const char *b, int n)
{
    return memcmp(a, b, n);
}
extern "C" int strcmp(const char *a, const char *b);
int C_00184930::func_00184FC0(void)
{
    S_00184D10_Info *info = f388;
    void *mem;
    C_0014E3E0 *obj;

    if (info == 0) {
        return 1;
    }
    if (strcmp(info->f31c, "none") == 0) {
        func_001ADCC0(info->f31c, 0x104, D_002895A0, f30, f134);
    }
    mem = func_001E8A44(0x2208);
    if (mem != 0) {
        obj = ((C_0014E3E0 *)mem)->func_0014E3E0(1);
    } else {
        obj = 0;
    }
    f3f0 = obj;
    if (D_002F07E8 == 0) {
        if (f340 == 1) {
            mem = func_001E8A44(0x8b8);
            if (mem != 0) {
                D_002F07E8 = ((C_001C4F40 *)mem)->func_001C4F40();
            } else {
                D_002F07E8 = 0;
            }
            info = f388;
            D_002F07E8->func_001C4F70(info->f538, 0xff7fffff, info->f540, info->f53c,
                                      0x7f7fffff, info->f544, 0x42c00000);
            D_002F07E8->func_001C4FA0(5000);
        } else {
            f350 = 1;
            ((S_00184DD0_Vt *)this)->v65();
        }
    }
    info = f388;
    if (f3f0->func_0014ECD0(f3e4, info->f31c, 0x115c, 1, 9, info->f54c, info->f550, 0) == 0) {
        f3f0 = 0;
        return 0;
    }
    return 1;
}

int C_00184930::func_00185110(int a)
{
    if (!f388) return 1;
    if (!f388->f4) return 1;
    f3e0 = (S_00185110_Obj **)func_001E8A44(f388->f4 * 4);
    int i = 0;
    while (i < f388->f4) {
        if (strcmp(f388->f8[i], "none") != 0) {
            S_00185110_Obj *p = (S_00185110_Obj *)func_001E8A44(0x7e0);
            f3e0[i] = p ? p->func_00197680(1) : 0;
            if (!f3e0[i]->func_001976A0(f388->f8[i], 1024.0f)) {
                f3e0[i]->v2();
                f3e0[i] = 0;
                return 0;
            }
        }
        ++i;
    }
    return 1;
}

int C_00184930::func_00185200(void)
{
    if (f3b4) f3b4->v29(this);
    return 1;
}

int C_00184930::func_00185220(void)
{
    for (int i = 0; i < f340; i++) {
        S_00184BB0_List *list = f3a8[i];
        for (int j = 0; j < list->f24; j++) {
            S_00185220_Elem *e = (S_00185220_Elem *)list->f28[j];
            if (e->f4 == 2) {
                e->f8->v29();
            }
        }
    }
    return 1;
}


int C_00184930::func_00185280(void) { S_00184C00_Obj *p=*(S_00184C00_Obj **)((char*)this+0x398); if(p) p->v28(*(void **)((char*)this+0x4c0)); return 1; }

int C_00184930::func_001852A0(void)
{
    int enabled_1852 = f39c != 0;
    if (enabled_1852) {
        f39c->v28(f4c0);
    }
    return 1;
}

int C_00184930::func_001852C0(int arg)
{
    S_001852C0_Notify *receiver = (S_001852C0_Notify *)f3a0;
    if (receiver)
        receiver->v28(f4c0, arg);
    return 1;
}

/* Used by the scene methods from 0x00185300 to 0x00185610, still merged with func_001852F0. */
struct S_00185340_Object {
    char pad0[0x28];
    char f28[1];
};
struct S_001853D0_Model {
    char pad0[4];
    void *f4;
    char pad8[0x138 - 8];
    char f138[1];
};
struct S_001853D0_Actor {
    char pad0[0x300];
    char f300[0x100];
    void *f400;
};
struct S_001853D0_Elem {
    void *vtbl;
    int f4;
    char pad8[0x58 - 8];
    S_001853D0_Actor *f58;
    char pad5c[0x1a4 - 0x5c];
    S_001853D0_Model *f1a4;
};
struct S_001853D0_List {
    char pad0[0x24];
    int f24;
    S_001853D0_Elem **f28;
};
struct S_00185470_Vt : S_00184DD0_Vt {
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93();
    virtual void v94(); virtual void v95();
};
struct S_00185470_Renderer {
    void func_0015E360(float *color);
    void func_0015E3C0(void);
};
struct S_00185470_Base {
    void func_00157A00(float dt);
    void func_00157A90(int a);
};
struct S_001855C0_Engine { void func_0001CD40(void); void func_0001CD50(void); };
struct S_001855C0_Global { char pad0[4]; S_001855C0_Engine *f4; };
extern S_001855C0_Global *D_002A8490;
char *func_001E8AF0(const char *s, const char *sub);
int func_001E8833(void);
/* 0 <= result < 1 */
static inline float RandomUnit(void) { return func_001E8833() * (1.0f / 32768.0f); }

void C_00184930::func_001852F0(void)
{
    S_00185220_Notify *obj = (S_00185220_Notify *)f3a0;
    if (obj)
        obj->v29();
}

int __fastcall func_00185300(C_00184930 *self, int unused, int arg)
{
    S_001852C0_Notify *receiver = (S_001852C0_Notify *)self->f3a4;
    if (receiver)
        receiver->v28(self->f4c0, arg);
    return 1;
}

void __fastcall func_00185330(C_00184930 *self)
{
    S_00185220_Notify *obj = (S_00185220_Notify *)self->f3a4;

    if (obj)
        obj->v29();
}

/* the object of the f3a8 lists whose name is part of `name` */
void *__fastcall func_00185340(C_00184930 *self, int unused, char *name)
{
    if (strcmp(name, "") != 0) {
        for (int i = 0; i < self->f340; i++) {
            S_00184BB0_List *list = self->f3a8[i];
            for (int j = 0; j < list->f24; j++) {
                S_00185340_Object *obj = (S_00185340_Object *)((S_00185220_Elem *)list->f28[j])->f8;
                if (obj && func_001E8AF0(name, obj->f28))
                    return obj;
            }
        }
    }
    return 0;
}

/* the same for the f3ac list */
void *__fastcall func_001853D0(C_00184930 *self, int unused, char *name)
{
    if (strcmp(name, "") != 0) {
        for (int i = 0; i < ((S_001853D0_List *)self->f3ac)->f24; i++) {
            S_001853D0_Elem *e = ((S_001853D0_List *)self->f3ac)->f28[i];
            void *obj;
            char *objName;
            if (!e)
                continue;
            if (e->f4 == 1) {
                S_001853D0_Model *model = e->f1a4;
                if (!model)
                    continue;
                obj = model->f4;
                if (!obj)
                    continue;
                objName = model->f138;
            } else if (e->f4 == 2) {
                S_001853D0_Actor *actor = e->f58;
                obj = actor->f400;
                if (!obj)
                    continue;
                objName = actor->f300;
            } else {
                continue;
            }
            if (func_001E8AF0(name, objName))
                return obj;
        }
    }
    return 0;
}

void __fastcall func_00185470(C_00184930 *self, int unused, float dt)
{
    if (self->f24) {
        self->f24 = 0;
        ((S_00185470_Vt *)self)->v95();
    }
    if (self->f380 & 1) {
        if (self->f354 > self->f360)
            ((S_00185470_Renderer *)D_002E2930)->func_0015E360(self->f370);
        else
            ((S_00185470_Renderer *)D_002E2930)->func_0015E3C0();
        if (self->f354 > self->f36c) {
            self->f354 = 0;
            float dark = RandomUnit();
            self->f360 = AsmMaxF(dark * self->f358, self->f35c);
            float flash = RandomUnit();
            self->f36c = AsmMinF(self->f368, flash * self->f364) + self->f360;
        }
        self->f354 += dt;
    }
    ((S_00185470_Base *)self)->func_00157A00(dt);
}

void __fastcall func_001855C0(C_00184930 *self, int unused, int arg)
{
    if (arg)
        D_002A8490->f4->func_0001CD40();
    else
        D_002A8490->f4->func_0001CD50();
    ((S_00185470_Base *)self)->func_00157A90(arg);
}

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma optimize("t", on)
void S_00185610_Scene::func_00185610(S_00185610_Out *out)
{
    S_00185610_Cam *cam = D_002EFDB8->f4;
    S_00185610_Node *node = cam->f28->node;
    void *pos = cam->f170;
    S_00185610_Elem *e = &f344[node->f3c];
    S_00185610_Vec4 v = e->f134;
    float px = e->f144;
    float py = e->f148;
    float total = 1.0f;
    S_00185610_Link *l = node->f24;
    float dist;
    float inv;

    for (; l != 0; l = l->next) {
        if (l->test->func_0017A1D0(pos, D_002A9118, &dist) != 0) {
            float w = (D_002A9118 - dist) / D_002A9118;
            int index = l->node->f3c;
            S_00185610_Vec4 q = f344[index].f134;
            total += w;
            v.x += q.x * w;
            v.y += q.y * w;
            v.z += q.z * w;
            px += w * f344[index].f144;
            py += w * f344[index].f148;
        }
    }
    inv = D_00275460 / total;
    out->f4 = v.x * inv;
    out->f8 = v.y * inv;
    out->fC = v.z * inv;
    out->f14 = px * inv;
    out->f18 = py * inv;
}
#pragma optimize("", on)
C_00185790 *C_00185790::func_00185790(void)
{
    u32 *p;

    vtbl = &D_002895B0;
    p = (u32 *)&f4;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    p = (u32 *)&f14;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[3] = 0x3f800000;
    f4 = D_002A90B4;
    f8 = D_002A90B8;
    fC = D_002A90BC;
    f10 = D_002A90C0;
    f14 = D_002A90E4;
    f18 = D_002A90E8;
    f1C = D_002A90EC;
    f20 = D_002A90F0;
    return this;
}

int C_00185790::func_00185800(S_Stream *stream)
{
    if (stream->func_00169710(D_0027B1FC) == 0) {
        return 0;
    }
    stream->func_00168CB0(D_002895CC, &D_002A90B4, &f4);
    stream->func_00168CB0(D_002895B4, &D_002A90E4, &f14);
    return 1;
}

int __stdcall func_00185860(char *name)
{
    if (strcmp(name, "QuadTree") == 0) {
        return 2;
    }
    return strcmp(name, "List") == 0;
}
