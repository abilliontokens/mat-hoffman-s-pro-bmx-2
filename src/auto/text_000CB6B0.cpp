/* 5 functions from 0x000CB6B0 to 0x000CC620, found by Ghidra. */
#include "common.h"

extern int D_0028F5E0;

struct C_000CB6B0_Widget {
    void func_001B1980();
    void func_001B2270(unsigned int color);
    void func_001B19A0(int v);
    void func_001B1860(int a1, float a2, int a3, float a4, int a5, int a6, float a7, int a8, float a9, int a10, float a11, float a12, int a13);
    void func_001B1AB0(int a1, float a2);
    void func_001B1B30(float a, float b);
    C_000CB6B0_Widget *func_001B12C0(int a);
    void func_001B13A0(char *a, char *b, int c, int d);
    void func_001B1A30(float a, float b, int c);
};

struct Clamp_CBBF0 {
    char pad0[0x10];
    float f10;
    float f14;
};
struct Mid_CBBF0 {
    Clamp_CBBF0 *func_0018C070();
};
struct C_001D5760 {
    char pad0[0x28];
    unsigned int f28;
    unsigned int f2C;
    char pad30[0xb];
    unsigned char f3B;
    unsigned int f3C;
    unsigned int f40;
    unsigned int f44;
    unsigned int f48;
    char pad4C[0xc];
    unsigned char f58;
    C_001D5760 *func_001D5760();
    void func_001D5810(char *s, float a, float b, int c);
    Clamp_CBBF0 *func_001D5AA0();
};
struct C_0018C160 {
    void *func_0018C160(char *s);
};
extern char D_00278690[], D_002786A0[], D_00278678[], D_002786B0[], D_0027E52C[];
extern float D_002757F0, D_0027E140, D_0027886C, D_00275AEC;
extern void *func_001E8A44(int n);
extern void func_00160C20(int *p, int v);
struct C_00093120;
struct C_CBD30_Input { void func_000B9A80(int, int); };
struct C_CBD30_Check { int func_000301D0(); };
struct S_CBD30_Link { char pad0[0x74]; C_CBD30_Check *f74; };
struct C_CBD30_Map { int func_00136170(int, int, int); };
struct S_000CB940_Page {
    char pad0[0x24];
    C_CBD30_Input *f24;
    char pad28[0x138-0x28];
    int f138;
    char pad13C[0x25c-0x13c];
    S_CBD30_Link *f25C;
    char pad260[0x274-0x260];
    C_00093120 *f274;
};
struct C_000CB6B0 {
    char pad0[0x124];
    S_000CB940_Page *f124;
    char pad128[0x280 - 0x128];
    int f280, f284, f288, f28C, f290;
    C_001D5760 *f294;
    C_000CB6B0_Widget *f298[2];
    C_001D5760 *f2A0[4];
    int f2B0;
    int f2B4;
    int f2B8;
    int f2BC;
    int f2C0;
    int f2C4;
    int f2C8;
    int f2CC;
    int f2D0;
    int f2D4;
    int f2D8;
    int f2DC;
    int f2E0;
    int f2E4;
    int f2E8;
    int f2EC;
    int f2F0;
    int f2F4;
    C_00093120 *f2F8;
    int f2FC;
    int f300;
    int f304;
    int f308;
    int f30C;
    int f310;
    int f314;
    int f318;
    int f31C;
    int f320;
    int f324;
    int f328;
    int f32C;
    int f330;
    int f334;
    int f338;
    int f33C;
    int f340;
    int f344;
    int f348;
    int f34C;
    int f350;
    int f354;
    int f358;
    int f35C;
    int f360;
    int f364;
    int f368;
    int f36C;
    int f370;
    int f374;
    int f378;
    int f37C;
    int f380;
    int f384;
    int f388;
    int f38C;
    int f390;
    int f394;
    int f398;
    int f39C;
    int f3A0;
    int f3A4;
    int f3A8;
    int f3AC;
    int f3B0;
    int func_000CBD30(int a, int id);
    void func_000CB940();
    void func_000CBBF0();
    void func_001578D0();
    C_000CB6B0 *func_000CB6B0(int a, int b, int c);
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(C_000CB6B0_Widget *w, int v);
};

struct C_0005E840 {
    void func_0005E840(int id);
    void func_001D6600();
};

struct S_002B91AC {
    char pad0[0x34];
    C_0005E840 *f34;
    C_0005E840 *f38;
    C_0005E840 *f3C;
    C_0005E840 *f40;
    void func_000BF860(int index, int x, int y, int flags);
};
extern S_002B91AC *D_002B91AC;

struct S_002A8490_2E8 {
    int f0;
    int *f4;
};
struct S_002A8490 {
    char pad0[8];
    C_CBD30_Map *f8;
    char padC[0x2e8-0xc];
    S_002A8490_2E8 *f2E8;
    C_0018C160 *f2EC;
};
extern S_002A8490 *D_002A8490;

struct C_000CC370 {
    char pad0[0x2e8];
    int f2E8;
    int f2EC;
    int f2F0;
    int f2F4;
    char pad2F8[0x314 - 0x2f8];
    int f314;
    char pad318[0x324 - 0x318];
    int f324;
    char pad328[0x374 - 0x328];
    int f374;
    void func_000CC370();
};

struct C_00093120 {
    int func_00092A10();
    void func_00093120();
};

struct C_000CC2B0 {
    char pad0[0x298];
    C_000CB6B0_Widget *f298[2];
    char pad2A0[0x1c];
    int f2BC;
    char pad2C0[0x38];
    C_00093120 *f2F8;
    char pad2FC[0x8];
    int f304;
    void func_000CC2B0();
    void func_000CC0B0();
};

struct C_000CC1B0 {
    char pad0[0x298];
    C_000CB6B0_Widget *f298[2];
    char pad2A0[0x1c];
    int f2BC;
    char pad2C0[0x38];
    C_00093120 *f2F8;
    void func_000CC1B0();
};

C_000CB6B0 *C_000CB6B0::func_000CB6B0(int a, int b, int c)
{
    int i, p;
    func_001BE4F0(a,b,c);
    D_002A8490->f2EC->func_0018C160(D_00278690);
    D_002A8490->f2EC->func_0018C160(D_002786A0);
    D_002A8490->f2EC->func_0018C160(D_00278678);
    for(i=0;i<4;i++){
        void *m=func_001E8A44(0x64);
        C_001D5760 *o=m?((C_001D5760*)m)->func_001D5760():0;
        f2A0[i]=o;
        if(i%2==0) {
            o->func_001D5810(D_002786B0,100.0f,(i/2)*D_002757F0+D_0027E140,0);
        } else {
            o->func_001D5810(D_002786B0,321.0f,(i/2)*D_002757F0+D_0027E140,0);
            o=f2A0[i];
            o->f40=0; o->f44=0;
            unsigned char flags=o->f58 | 4;
            o->f3C=0x3f800000; o->f48=0x3f800000;
            o->f58=flags;
        }
        o=f2A0[i];
        if(o->f28!=0x435d0000){o->f28=0x435d0000;o->f58|=1;}
    }
    void *m=func_001E8A44(0x64);
    C_001D5760 *o=m?((C_001D5760*)m)->func_001D5760():0;
    f294=o;o->func_001D5810(D_0027E52C,0,70.0f,0);
    o=f294;
    if(o->f2C!=0x439a0000){o->f2C=0x439a0000;o->f58|=1;}
    o=f294;
    if(o->f28!=0x44200000){o->f28=0x44200000;o->f58|=1;}
    o=f294;
    unsigned char flags=o->f58 | 2;
    o->f3B=0xb2;o->f58=flags;
    p=0;
    func_00160C20(&p,D_002A8490->f2E8->f4[0x938/4]);
    func_00160C20(&p,D_002A8490->f2E8->f4[0x7a8/4]);
    for(i=0;i<2;i++){
        void *w=func_001E8A44(0x184);
        C_000CB6B0_Widget *wd=w?((C_000CB6B0_Widget*)w)->func_001B12C0(1):0;
        f298[i]=wd;
        wd->func_001B13A0(D_002786A0,D_002786A0,0,p);
        f298[i]->func_001B1A30(320.0f,i*D_002757F0+D_0027886C,0);
        f298[i]->func_001B2270(0xffcccccc);
        func_001577A0(f298[i],-1);
    }
    return this;
}

void C_000CB6B0::func_000CB940()
{
    S_000CB940_Page *page = f124;
    f2D4 = f2D0 = 0;
    f290 = 0;
    f2D8 = 0;
    f360 = 0;
    f2DC = 0;
    f2E0 = 0;
    f2F0 = 0;
    f2EC = 0;
    f2FC = 0;
    f300 = 0;
    f284 = 0;
    f320 = 0;
    f318 = 0;
    f34C = 1;
    f348 = 0;
    f350 = 0;
    f354 = 0;
    f358 = 0;
    f38C = 0;
    f2F8 = page->f274;
    f3B0 = 0;
    f390 = 0;
    f394 = 0;
    f324 = 0;
    if (f2F8->func_00092A10()) {
        f2F8->func_00093120();
        f2F4 = 0;
    } else {
        f2F4 = 3;
        f310 = 0;
    }
    f280 = 1;
    f328 = 0;
    f388 = 0;
    f380 = 0;
    f37C = 0;
    f28C = 0;
    f304 = -1;
    f308 = -1;
    C_000CB6B0_Widget **first = f298;
    C_000CB6B0_Widget **widget = first;
    for (int count = 2; count; --count, ++widget) {
        (*widget)->func_001B1B30(1.45f, 0.0f);
        (*widget)->func_001B1AB0(0, 0.0f);
    }
    f31C = 0;
    f344 = -1;
    f364 = 0;
    f374 = 0;
    f36C = 0;
    f370 = 0;
    f378 = 0;
    f398 = 0;
    f39C = 0;
    f3A0 = 0;
    f3A4 = 0;
    f3A8 = 0;
    f2C8 = 0;
    f2E8 = 0;
    f3AC = 0;
    f32C = 0;
    f330 = 0;
    f334 = 0;
    D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4[0x1B0 / 4]);
    D_002B91AC->func_000BF860(0, 0x1EB, 0x184, 0);
    D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4[0x7C8 / 4]);
    D_002B91AC->func_000BF860(1, 0x17B, 0x184, 0);
    D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x838 / 4]);
    D_002B91AC->func_000BF860(2, 0xC2, 0x184, 0);
    D_002B91AC->f40->func_0005E840(D_002A8490->f2E8->f4[0x7B8 / 4]);
    widget = first;
    for (int remaining = 2; remaining; --remaining, ++widget)
        (*widget)->func_001B1980();
}

void C_000CB6B0::func_000CBBF0()
{
    int ids[3];
    int i;
    int *r;
    Clamp_CBBF0 *o;
    C_001D5760 **e;
    C_0018C160 *lk;

    ids[0] = (int)&D_00278690;
    ids[1] = (int)&D_00278690;
    ids[2] = (int)&D_00278678;
    for (i = 0; i < 3; i++) {
        lk = D_002A8490->f2EC;
        r = (int *)lk->func_0018C160((char *)ids[i]);
        if (r && *r) {
            o = ((Mid_CBBF0 *)*r)->func_0018C070();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
    }
    e = f2A0;
    i = 4;
    do {
        if (*e) {
            o = (*e)->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        e++;
        i--;
    } while (i);
    if (f294) {
        o = f294->func_001D5AA0();
        if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
        if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
    }
    func_001578D0();
}

int C_000CB6B0::func_000CBD30(int a, int id)
{
    S_000CB940_Page *page = f124;
    C_CBD30_Input *input = page->f24;
    if (page->f25C->f74->func_000301D0() || f124->f138 == 4 || f124->f138 == 3 ||
        f2EC != 0 || f2F0 != 0 || f2C8 != 0 || f2F4 == 4) return 0;
    if ((f2D0 != 0 || f290 != 0 || f2D4 != 0) && f2D8 == 0) return 0;
    if (f28C == 0) return 0;
    if (id != D_002A8490->f8->func_00136170(4,2,0) &&
        id != D_002A8490->f8->func_00136170(23,2,0)) {
        if (id == D_002A8490->f8->func_00136170(6,2,0)) {
            if (f350 != 0 || f354 != 0 || f388 != 0 || f360 != 0 || f364 != 0 || f358 != 0 || f2F4 == 0 || f2F4 == 1) return 0;
            if (f290 == 0) input->func_000B9A80(4,1);
            if (f2D8 == 0) {
                f290 = 1;
                f2E4 = 0;
                f2DC = id;
                f2E0 = a;
                return 0;
            }
        } else if (id == D_002A8490->f8->func_00136170(2,2,0)) {
            if (f350 != 0 || f354 != 0 || f388 != 0 || f360 != 0 || f364 != 0 || f2F4 == 2) return 0;
            input->func_000B9A80(2,1);
            f304 = f2BC;
            f288 = 1;
            f2BC = f2BC == 0;
            return 1;
        } else if (id == D_002A8490->f8->func_00136170(3,2,0)) {
            if (f350 != 0 || f354 != 0 || f388 != 0 || f360 != 0 || f364 != 0 || f2F4 == 2) return 0;
            input->func_000B9A80(2,1);
            f304 = f2BC;
            f288 = 1;
            f2BC = f2BC == 0;
            return 1;
        } else if (id == D_002A8490->f8->func_00136170(5,2,0) ||
                   id == D_002A8490->f8->func_00136170(24,2,0)) {
            if (f350 != 0 || f354 != 0) return 0;
            if (f2D4 == 0) {
                if (f374 != 0 && f324 == 0) {
                    f2D4 = 1;
                    f2E4 = 0;
                    input->func_000B9A80(1,1);
                } else {
                    f284 = 1;
                    f2D4 = 1;
                    f2E4 = 0;
                    input->func_000B9A80(1,1);
                }
            }
        }
    } else {
        if (f358 != 0 || f2F4 == 2) return 0;
        if (f2D0 == 0) {
            f2F8->func_00093120();
            input->func_000B9A80(4,1);
        }
        if (f2D8 == 0) {
            f2F8->func_00093120();
            f2D0 = 1;
            if (f350 != 0 || f388 != 0 || f360 != 0) f284 = 1;
            f2E4 = 0;
            f2DC = id;
            f2E0 = a;
            return 0;
        }
    }
    return 1;
}
void C_000CC2B0::func_000CC0B0()
{
    int i;

    f2F8->func_00093120();
    for (i = 0; i < 2; i++) {
        f298[i]->func_001B1980();
        if (i == f2BC) {
            f298[i]->func_001B2270(0xffbfa35a);
            f298[i]->func_001B19A0(D_0028F5E0);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.45f, 0, 0, 0.2f, 0);
        } else if (i == f304) {
            f298[i]->func_001B2270(0xffcccccc);
            f298[i]->func_001B19A0(D_0028F5E0);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0, 0xff, 1.15f, 0, 0, 0.2f, 0);
        } else {
            f298[i]->func_001B2270(0xffcccccc);
            f298[i]->func_001B19A0(D_0028F5E0);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
        }
    }
}

void C_000CC1B0::func_000CC1B0()
{
    int i;

    f2F8->func_00093120();
    for (i = 0; i < 2; i++) {
        f298[i]->func_001B1980();
        f298[i]->func_001B19A0(D_0028F5E0);
        if (i == f2BC) {
            f298[i]->func_001B2270(0xffbfa35a);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.0f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
            f298[i]->func_001B1AB0(0xff, 0.25f);
            f298[i]->func_001B1B30(1.45f, 0.2f);
        } else {
            f298[i]->func_001B2270(0xffcccccc);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.0f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
            f298[i]->func_001B1AB0(0xff, 0.25f);
            f298[i]->func_001B1B30(1.15f, 0.2f);
        }
    }
}

void C_000CC2B0::func_000CC2B0()
{
    int i;

    f2F8->func_00093120();
    for (i = 0; i < 2; i++) {
        f298[i]->func_001B1980();
        if (i == f2BC) {
            f298[i]->func_001B2270(0xffbfa35a);
            f298[i]->func_001B19A0(D_0028F5E0);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0, 0xff, 1.45f, 0, 0.25f, 0, 0);
        } else {
            f298[i]->func_001B2270(0xffcccccc);
            f298[i]->func_001B19A0(D_0028F5E0);
            f298[i]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0, 0);
        }
    }
}

void C_000CC370::func_000CC370()
{
    int m = f2F4;

    if (m == 5 || m == 10) {
        D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4[0x7b8 / 4]);
        D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x7c0 / 4]);
    } else if (m == 2) {
        D_002B91AC->f40->func_0005E840(D_002A8490->f2E8->f4[0x7b8 / 4]);
        D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x7c0 / 4]);
    } else if (m == 7 || m == 8 || m == 9) {
        D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4[0x940 / 4]);
        if (f374) {
            if (f324)
                D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x7c0 / 4]);
            else
                D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x1248 / 4]);
            D_002B91AC->f3C->func_001D6600();
        }
    } else {
        D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4[0x7c8 / 4]);
        D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4[0x838 / 4]);
    }

    m = f2F4;
    if (m == 7 || m == 8 || m == 9) {
        D_002B91AC->f38->func_001D6600();
    } else if (m == 2) {
        D_002B91AC->f3C->func_001D6600();
        D_002B91AC->f40->func_001D6600();
    } else if (m == 3) {
        D_002B91AC->f3C->func_001D6600();
    } else if (!f314) {
        D_002B91AC->f38->func_001D6600();
        D_002B91AC->f3C->func_001D6600();
    }

    if (f2E8) {
        D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4[0x738 / 4]);
    } else if (f2EC) {
        D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4[0x1188 / 4]);
    } else if (f2F0) {
        D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4[0x990 / 4]);
    } else {
        D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4[0x1b0 / 4]);
    }
    D_002B91AC->f34->func_001D6600();
}

