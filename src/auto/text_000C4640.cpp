/* 5 functions from 0x000C4640 to 0x000C5580, found by Ghidra. */
#include "common.h"
/* the sound/animation service a manager's owner holds at +0x74 */
struct S_000C4FD0_Svc {
    int func_000301D0();
};

struct S_000C4FD0_Owner {
    char pad0[0x74];
    S_000C4FD0_Svc *f74;
};

struct S_000C51E0_Item { void func_00103260(int); void func_00103350(); };
struct S_000C51E0_Control { void func_000B9A80(int, int); };
struct S_000C51E0_Unlock { int func_0005C0E0(); };
struct S_000C51E0_Service { void func_00094E40(int, int, int); };
struct S_000C51E0_Sub {
    char pad0[0x2c0];
    S_000C51E0_Unlock *f2c0;
    char pad2c4[0x38];
    S_000C51E0_Service *f2fc;
};
struct S_000C4FD0_Mgr {
    char pad0[0x24];
    S_000C51E0_Control *f24;
    char pad28[0x10c];
    int f134, f138;
    char pad13c[0x120];
    S_000C4FD0_Owner *f25C;
    S_000C51E0_Item *func_000BA9B0(int);
};
extern float D_00278C48, D_00275460, D_0027DE74, D_0027E144;

/* a text label / sprite node of the HUD */
struct S_000C4FD0_Label {
    void func_0005E840(char *s);
    void func_001D6600();
};

struct S_000C4FD0_Hud {
    char pad0[0x34];
    S_000C4FD0_Label *f34;
    S_000C4FD0_Label *f38;
    char pad3C[0x80 - 0x3C];
    S_000C4FD0_Label *f80;
    S_000C4FD0_Label *f84;
};

extern S_000C4FD0_Hud *D_002B91AC;

/* string table of the settings record */
struct S_000C4FD0_Strings {
    char pad0[0x7C8];
    char *f7C8;
    char pad7CC[0x940 - 0x7CC];
    char *f940;
};

struct S_000C4FD0_Mid {
    int f0;
    S_000C4FD0_Strings *f4;
};

/* lookup of named UI nodes, and the nodes it hands out */
struct S_000C50E0_Lookup {
    int *func_0018C160(int name);
    void func_0018C780(int, int *, int);
};

struct S_000C50E0_Clamp {
    char pad0[0x10];
    float f10, f14;
};

struct S_000C50E0_Mid {
    S_000C50E0_Clamp *func_0018C070();
};

struct S_000C50E0_Widget {
    char pad0[0x28];
    int f28;
    char pad2c[0x10];
    float f3c, f40, f44, f48;
    char pad4c[0xc];
    unsigned char f58;
    __forceinline void SetColor(float r,float g,float b,float a) { f3c=r; f40=g; f44=b; f48=a; f58 |= 4; }
    S_000C50E0_Widget *func_001D5760();
    void func_001D5810(int, float, float, int);
    S_000C50E0_Clamp *func_001D5AA0();
};

struct S_000C4FD0_Root {
    char pad0[0x2E0];
    S_000C51E0_Sub *f2E0;
    int f2E4;
    S_000C4FD0_Mid *f2E8;
    S_000C50E0_Lookup *f2EC;
};

extern float D_00275AEC;
extern float D_002757F0, D_0027E140, D_002782A8;
extern int D_002786B0, D_0027E134, D_0028F5E0;
void *func_001E8A44(unsigned);
struct Font_000C4640 { float func_0018C210(); };
struct Text_000C4640 {
    int f0, f4, f8;
    char padc[0x3c];
    unsigned f48;
    char pad4c[2];
    unsigned char f4e;
    Text_000C4640 *func_001D5E90();
    void func_001D5FA0(Font_000C4640 *, int, int, int);
};
extern int D_002786A0, D_00278678, D_00278690;

struct C_000C50E0 {
    char pad0[0x2F8];
    S_000C50E0_Widget *a2F8[10];
    void func_000C50E0();
    void func_001578D0();
};

extern S_000C4FD0_Root *D_002A8490;

struct S_000C4EB0_Obj {
    S_000C4EB0_Obj *func_001B12C0(int);
    void func_001B13A0(int, int, int, int);
    void func_001B1A30(float, float, int);
    void func_001B2270(unsigned);
    void func_001B19A0(int);
    void func_001B17D0(int);
    void func_001B1980();
    void func_001B1860(int, float, int, float, int, int, int, int, float, int, float, float, int);
};
struct C_000C4EB0 {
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
    virtual void v28(int, int);
    char pad4[0x124 - 4];
    S_000C4FD0_Mgr *f124;
    char pad128[0x20];
    int a148[8];
    char pad168[0x118];
    int f280;
    float f284;
    int f288, f28C, f290, f294, f298, f29C, f2A0, f2A4, f2A8, f2AC;
    float f2B0;
    int f2B4;
    float f2B8;
    int f2BC, f2C0;
    Text_000C4640 *f2C4;
    int f2C8, f2CC, f2D0;
    float f2D4, f2D8;
    int f2DC;
    int f2E0;
    int f2E4;
    int f2E8;
    int f2EC;
    int f2F0;
    int f2F4;
    S_000C50E0_Widget *a2F8[10];
    S_000C4EB0_Obj *a320[3];
    S_000C4EB0_Obj *a32C[3];
    S_000C4EB0_Obj *a338[3];
    S_000C4EB0_Obj *a344[3];
    S_000C4EB0_Obj *a350[3];
    float f35C;
    int f360;
    int f364;
    void func_000C51E0(float dt);
    void func_001BED00(float);
    void func_001BEE50(int, int, int);
    void func_001BEF50(int a, int b);
    void func_000C4EB0();
    void func_000C4CE0();
    C_000C4EB0 *func_000C4640(int, int, int);
    void func_001BE4F0(int, int, int);
    void func_001577A0(S_000C4EB0_Obj *, int);
};

struct C_000C4FD0 {
    char pad0[0x124];
    S_000C4FD0_Mgr *f124;
    char pad128[0x2E0 - 0x128];
    int f2E0;
    int f2E4;
    int f2E8;
    int f2EC;
    char pad2F0[0x364 - 0x2F0];
    int f364;
    void func_000C4FD0();
};

C_000C4EB0 *C_000C4EB0::func_000C4640(int a, int b, int c)
{
    func_001BE4F0(a,b,c);
    int names[3] = {(int)&D_00278678,(int)&D_002786A0,(int)&D_00278690};
    D_002A8490->f2EC->func_0018C780(3,names,0);
    D_002A8490->f2EC->func_0018C160((int)&D_00278678);
    D_002A8490->f2EC->func_0018C160((int)&D_002786A0);
    int *found = D_002A8490->f2EC->func_0018C160((int)&D_00278690);
    Font_000C4640 *font = found ? (Font_000C4640 *)*found : 0;
    for(int i=0;i<10;++i) {
        S_000C50E0_Widget *mem = (S_000C50E0_Widget *)func_001E8A44(0x64);
        a2F8[i] = mem ? mem->func_001D5760() : 0;
        if (i%2 == 0)
            a2F8[i]->func_001D5810((int)&D_002786B0,100.0f,(i/2)*D_002757F0+D_0027E140,0);
        else {
            a2F8[i]->func_001D5810((int)&D_002786B0,321.0f,(i/2)*D_002757F0+D_0027E140,0);
            S_000C50E0_Widget *w = a2F8[i];
            w->SetColor(1.0f,0.0f,0.0f,1.0f);
        }
        S_000C50E0_Widget *w = a2F8[i];
        if(w->f28 != 0x435d0000) { w->f28=0x435d0000; w->f58 |= 1; }
    }
    Text_000C4640 *mem = (Text_000C4640 *)func_001E8A44(0x60);
    f2C4 = mem ? mem->func_001D5E90() : 0;
    f2C4->func_001D5FA0(font,(int)&D_00278690,20,(int)&D_0027E134);
    Text_000C4640 *text = f2C4;
    if(text->f4 != 0x41a00000 || text->f8 != 0x43b40000) {
        text->f4=0x41a00000;
        unsigned char flags = text->f4e | 6;
        text->f8=0x43b40000; text->f4e = flags;
    }
    text = f2C4;
    unsigned color = text->f48;
    if(color != 0xff8974f6) {
        unsigned char flags = text->f4e | 8;
        color = (color & 0xff8974f6) | 0x8974f6;
        text->f4e = flags;
        text->f48 = color;
    }
    for(int i=0;i<3;++i) {
        {
            S_000C4EB0_Obj *m = (S_000C4EB0_Obj *)func_001E8A44(0x184);
            a320[i] = m ? m->func_001B12C0(1) : 0;
            a320[i]->func_001B13A0((int)&D_00278690,(int)&D_00278690,0,20);
            a320[i]->func_001B1A30(320.0f, font->func_0018C210() * (float)i + D_002782A8,0);
            a320[i]->func_001B2270(0xffcccccc);
            a320[i]->func_001B19A0(D_0028F5E0);
            func_001577A0(a320[i],-1);
        }
        {
            S_000C4EB0_Obj *m = (S_000C4EB0_Obj *)func_001E8A44(0x184);
            a32C[i] = m ? m->func_001B12C0(1) : 0;
            a32C[i]->func_001B13A0((int)&D_00278690,(int)&D_00278690,0,30);
            a32C[i]->func_001B1A30(320.0f, font->func_0018C210() * (float)i + D_002782A8,0);
            a32C[i]->func_001B2270(0xffcccccc);
            a32C[i]->func_001B19A0(D_0028F5E0);
            func_001577A0(a32C[i],-1);
        }
        {
            S_000C4EB0_Obj *m = (S_000C4EB0_Obj *)func_001E8A44(0x184);
            a338[i] = m ? m->func_001B12C0(1) : 0;
            a338[i]->func_001B13A0((int)&D_00278690,(int)&D_00278690,0,20);
            a338[i]->func_001B1A30(320.0f, font->func_0018C210() * (float)i + D_002782A8,0);
            a338[i]->func_001B2270(0xffcccccc);
            a338[i]->func_001B19A0(D_0028F5E0);
            func_001577A0(a338[i],-1);
        }
        {
            S_000C4EB0_Obj *m = (S_000C4EB0_Obj *)func_001E8A44(0x184);
            a344[i] = m ? m->func_001B12C0(1) : 0;
            a344[i]->func_001B13A0((int)&D_00278690,(int)&D_00278690,0,20);
            a344[i]->func_001B1A30(320.0f, font->func_0018C210() * (float)i + D_002782A8,0);
            a344[i]->func_001B2270(0xffcccccc);
            a344[i]->func_001B19A0(D_0028F5E0);
            func_001577A0(a344[i],-1);
        }
        {
            S_000C4EB0_Obj *m = (S_000C4EB0_Obj *)func_001E8A44(0x184);
            a350[i] = m ? m->func_001B12C0(1) : 0;
            a350[i]->func_001B13A0((int)&D_00278690,(int)&D_00278690,0,20);
            a350[i]->func_001B1A30(320.0f, font->func_0018C210() * (float)i + D_002782A8,0);
            a350[i]->func_001B2270(0xffcccccc);
            a350[i]->func_001B19A0(D_0028F5E0);
            func_001577A0(a350[i],-1);
        }
    }
    a320[0]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1130));
    a320[1]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1138));
    a320[2]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1140));
    a32C[0]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1130));
    a32C[1]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1138));
    a32C[2]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1148));
    a338[0]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1130));
    a338[1]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1138));
    a338[2]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1160));
    a344[0]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1130));
    a344[1]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1138));
    a344[2]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1220));
    a350[0]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1130));
    a350[1]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1138));
    a350[2]->func_001B17D0(*(int *)((char *)D_002A8490->f2E8->f4 + 0x1230));
    return this;
}

void C_000C4EB0::func_000C4CE0()
{
    int i;
    if (f2E0) {
        f2F4 = 1;
        for (i = 0; i < 3; i++) a320[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    else if (f2EC) {
        f2F4 = 1;
        for (i = 0; i < 3; i++) a350[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    else if (f2E4) {
        f2F4 = 1;
        for (i = 0; i < 3; i++) a32C[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    else if (f364) {
        f2F4 = 1;
        for (i = 0; i < 3; i++) a338[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
    else if (f2E8) {
        f2F4 = 1;
        for (i = 0; i < 3; i++) a344[i]->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
    }
}

void C_000C4EB0::func_000C4EB0()
{
    int i;
    if (f2E0) {
        for (i = 0; i < 3; i++) a320[i]->func_001B1980();
        f2E0 = 0;
    } else if (f2E4) {
        for (i = 0; i < 3; i++) a32C[i]->func_001B1980();
        f2E4 = 0;
    } else if (f364) {
        for (i = 0; i < 3; i++) a338[i]->func_001B1980();
        f364 = 0;
    } else if (f2EC) {
        for (i = 0; i < 3; i++) a350[i]->func_001B1980();
        f2EC = 0;
    } else if (f2E8) {
        for (i = 0; i < 3; i++) a344[i]->func_001B1980();
        f2E8 = 0;
    }
    func_001BEF50(1, 1);
    func_001BEF50(1, 2);
    func_001BEF50(1, 3);
    func_001BEF50(1, 4);
    f288 = 0;
    v27();
}

void C_000C4FD0::func_000C4FD0()
{
    S_000C4FD0_Owner *owner = f124->f25C;
    if (owner->f74->func_000301D0() == 0) {
        if (f2E0 == 0 && f2E4 == 0 && f364 == 0 && f2E8 == 0 && f2EC == 0) {
            D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4->f7C8);
        } else {
            D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4->f940);
        }
        D_002B91AC->f38->func_001D6600();
    }
    if (f2E0 == 0 && f2E4 == 0 && f364 == 0 && f2E8 == 0 && f2EC == 0) {
        D_002B91AC->f80->func_001D6600();
        D_002B91AC->f84->func_001D6600();
        D_002B91AC->f34->func_001D6600();
    }
}

void C_000C50E0::func_000C50E0()
{
    int ids[3];
    int i;
    S_000C50E0_Widget **e;
    S_000C50E0_Lookup *lk;
    ids[0] = (int)&D_002786A0;
    ids[1] = (int)&D_00278678;
    ids[2] = (int)&D_00278690;
    for (i = 0; i < 3; i++) {
        lk = D_002A8490->f2EC;
        int *r = lk->func_0018C160(ids[i]);
        if (r && *r) {
            S_000C50E0_Clamp *o = ((S_000C50E0_Mid *)*r)->func_0018C070();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
    }
    e = a2F8;
    i = 10;
    do {
        if (*e) {
            S_000C50E0_Clamp *o = (*e)->func_001D5AA0();
            if (D_00275AEC > o->f10) o->f10 = 10.0f;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) o->f14 = 10.0f;
        }
        e++;
        i--;
    } while (i);
    func_001578D0();
}

void C_000C4EB0::func_000C51E0(float dt)
{
    S_000C4FD0_Mgr *owner = f124;
    if (f2A0 || f2A4) {
        for (int i = 0; i < 8; ++i) a148[i] = 0;
    }
    if (f2F4) {
        f124->f24->func_000B9A80(6, 1);
        f2F4 = 0;
    }
    if (f2B4 && !f2AC) {
        f2B0 += dt;
        if (f2B0 >= D_00278C48) { f2AC = 1; f2B4 = 0; }
    }
    if (f298) D_002A8490->f2E0->f2fc->func_00094E40(2, 1, 500);
    f35C += dt;
    if (f298 && !owner->f25C->f74->func_000301D0() && f35C >= D_00275460) {
        f2B4 = 1; f2B0 = 0.0f;
        f2C8 = 255; f2CC = 0; f2D0 = 0; f2D4 = 0.0f; f2D8 = 0.25f;
        owner->func_000BA9B0(1)->func_00103260(0);
        owner->func_000BA9B0(2)->func_00103260(0);
        owner->func_000BA9B0(3)->func_00103260(0);
        owner->func_000BA9B0(4)->func_00103260(0);
        if (D_002A8490->f2E0->f2c0->func_0005C0E0()) {
            func_001BEF50(1,5);
            owner->func_000BA9B0(5)->func_00103260(0);
        }
        func_001BEE50(1, f280, 0);
        f298 = 0;
    }
    if (f29C) {
        owner->func_000BA9B0(1)->func_00103350();
        owner->func_000BA9B0(2)->func_00103350();
        owner->func_000BA9B0(3)->func_00103350();
        owner->func_000BA9B0(4)->func_00103350();
        if (D_002A8490->f2E0->f2c0->func_0005C0E0()) owner->func_000BA9B0(5)->func_00103350();
        f2C8 = 0; f2CC = 255; f2D0 = 255; f2D4 = 0.0f; f2D8 = 0.25f;
        f29C = 0;
    }
    if (f288 || f2A4 || f2A0) {
        f284 += dt;
        if (f284 >= D_0027DE74) {
            f28C = 1; f2DC = 0;
            v28(f290, f294);
            f284 = 0.0f;
        }
    }
    if (f2C8 != *((unsigned char *)a2F8[0] + 0x3b)) {
        if (f2D4 >= f2D8) f2D0 = f2C8;
        else {
            float delta = (float)(f2C8 - f2CC);
            f2D0 = (int)(delta * (f2D4 / f2D8)) + f2CC;
            f2D4 += dt;
        }
    }
    f2B8 += dt;
    if (f2B8 >= D_0027E144 && f2BC) {
        f29C = 1;
        f124->f138 = 7;
        f124->f134 = 30;
        f2BC = 0;
    }
    func_001BED00(dt);
}

