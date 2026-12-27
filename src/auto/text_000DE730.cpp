/* 1 function from 0x000DE730 to 0x000DF570, found by Ghidra. */
#include "common.h"
#include <string.h>

#include "asm_helpers.h"
struct DE_Text {
    char data[0x184];
    DE_Text *func_001B12C0(int);
    void func_001B13A0(const char*,const char*,int,int);
    void func_001B1A30(float,float,int);
    void func_001B2270(unsigned int);
    void func_001B19A0(int);
    void func_001B17D0(int);
};
extern int D_0028F5DC;
extern char D_0027F97C[];
extern "C" void __stdcall func_001577A0(void*,int);
extern "C" void * __cdecl func_001E8A44(unsigned int);
struct DE_UI {
    char p0[0x28]; float f28;
    char p2c[0xc]; unsigned int f38;
    float f3c, f40, f44, f48;
    char p4c[0xc]; unsigned char f58; char p59[0xb];
    struct DE_Clamp *func_001D5AA0();
    DE_UI *func_001D5760();
    void func_001D5810(const char *, float, float, int);
};
struct DE_Clamp {
    char pad0[0x10];
    float f10, f14;
};
struct DE_ClampMid { DE_Clamp *func_0018C070(); };
extern float D_00275AEC;
struct DE_Resources { int *func_0018C160(const char *); };
extern char D_00278690[], D_002786A0[], D_00278678[], D_002786B0[];
extern char D_0027F9F4[], D_0027F9E4[], D_0027F9D0[], D_0027F9BC[], D_0027F9A8[], D_0027F994[];
extern char D_0027E328[], D_0027E31C[];
extern float D_0027988C, D_0027F718;
extern float D_0027F978, D_0027F974;
struct DE_Obj {
    int func_00094870();
    int func_0005C200(int a);
    int func_00095110(int a);
    int func_00095250(int a);
    int func_00095160(int a);
    int func_000952A0(int a);
    const char *func_00095430(int a);
    const char *func_00095390(int a);
    void func_001B17D0(const char *a);
    void func_0005E840(int a);
};
struct DE_B91 {
    char pad0[0x34];
    DE_Obj *f34;
    DE_Obj *f38;
    DE_Obj *f3C;
    DE_Obj *f40;
    DE_Obj *f44;
    void func_000BF860(int a, int b, int c, int d);
};
extern DE_B91 *D_002B91AC;
struct DE_G4 {
    char pad0[0x838];
    int f838;
    char pad83C[0x9F0 - 0x83C];
    int f9F0;
    int f9F4;
    int f9F8;
    char pad9FC[4];
    int fA00;
};
struct DE_2E8 {
    char pad0[4];
    DE_G4 *f4;
};
struct DE_Mid {
    char pad0[0x2C0];
    DE_Obj *f2C0;
    char pad2C4[0x2FC - 0x2C4];
    DE_Obj *f2FC;
};
struct DE_Root {
    char pad0[0x2E0];
    DE_Mid *f2E0;
    char pad2E4[4];
    DE_2E8 *f2E8;
    DE_Resources *f2EC;
};
extern DE_Root *D_002A8490;

struct C_000DE730 {
    char pad0[0x284];
    int f284;
    char pad288[0x294 - 0x288];
    int f294;
    int f298;
    int f29C;
    int f2A0;
    char pad2A4[0x2BC - 0x2A4];
    int f2BC;
    int f2C0;
    char pad2C4[0x2D0 - 0x2C4];
    int f2D0;
    int f2D4;
    int f2D8;
    char pad2DC[0x2E4 - 0x2DC];
    int f2E4;
    int f2E8;
    int f2EC;
    int f2F0;
    int a2F4[18];
    int a33C[18];
    char pad384[0x894 - 0x384];
    DE_Obj *a894[18];
    DE_Obj *a8DC[18];
    DE_UI *a924[6][18];
    DE_UI *aAD4[4];
    DE_UI *aAE4[2];
    DE_Obj *func_001577A0(DE_Obj *, unsigned int);
    void func_001BE4F0(int,int,int);
    C_000DE730 *func_000DE9D0(int,int,int);
    void func_000DE730();
    void func_000DF280();
    void func_001578D0();
};

void C_000DE730::func_000DE730()
{
    int i;
    int j;
    int *p;
    int n;
    f294 = 0;
    f298 = 0;
    f2A0 = 0;
    f2BC = 0;
    f29C = 0;
    f2C0 = 1;
    f2D0 = 0;
    f2D4 = 0;
    f2D8 = 0;
    f2E4 = 0;
    f2F0 = 0;
    f2EC = 0;
    f284 = D_002A8490->f2E0->f2FC->func_00094870();
    memset(a2F4, 0, sizeof(a2F4));
    for (i = 0; i < 7; i++) {
        if (D_002A8490->f2E0->f2C0->func_0005C200(i) == 0) {
            a2F4[11 + i] = 1;
        }
    }
    p = a2F4;
    j = 1;
    n = 18;
    do {
        if (*p != 0) {
            D_002A8490->f2E0->f2FC->func_00095110(j);
        } else {
            if (D_002A8490->f2E0->f2FC->func_00095250(j) != 0) {
                D_002A8490->f2E0->f2FC->func_00095160(j);
            }
        }
        p++;
        j++;
        n--;
    } while (n != 0);
    for (i = 0; i < 18; i++) {
        a33C[i] = D_002A8490->f2E0->f2FC->func_000952A0(i + 1);
    }
    for (i = 0, j = 1; i < 18; i++, j++) {
        a894[i]->func_001B17D0(D_002A8490->f2E0->f2FC->func_00095430(j));
        a8DC[i]->func_001B17D0(D_002A8490->f2E0->f2FC->func_00095390(j));
    }
    D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4->f9F0);
    D_002B91AC->func_000BF860(3, 0xE9, 0x184, 0);
    D_002B91AC->f44->func_0005E840(D_002A8490->f2E8->f4->fA00);
    D_002B91AC->f40->func_0005E840(D_002A8490->f2E8->f4->f9F8);
    D_002B91AC->func_000BF860(2, 0x34, 0x184, 0);
    D_002B91AC->func_000BF860(1, 0x17B, 0x184, 0);
    D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4->f838);
}

C_000DE730 *C_000DE730::func_000DE9D0(int a, int b, int c)
{
    int i;
    float y;
    func_001BE4F0(a,b,c);
    D_002A8490->f2EC->func_0018C160(D_00278690);
    D_002A8490->f2EC->func_0018C160(D_002786A0);
    D_002A8490->f2EC->func_0018C160(D_00278678);
    for(i=0;i<18;i++) {
        y=(float)i*D_0027988C+D_0027F718;
        ((float*)((char*)this+0x45c))[i]=y;
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[0][i]=p?p->func_001D5760():0; }
        a924[0][i]->func_001D5810(D_0027F9F4,204.0f,y,0);
        { DE_UI *p=a924[0][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[1][i]=p?p->func_001D5760():0; }
        a924[1][i]->func_001D5810(D_0027F9E4,204.0f,y,0);
        { DE_UI *p=a924[1][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[2][i]=p?p->func_001D5760():0; }
        a924[2][i]->func_001D5810(D_0027F9D0,204.0f,y,0);
        { DE_UI *p=a924[2][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[3][i]=p?p->func_001D5760():0; }
        a924[3][i]->func_001D5810(D_0027F9BC,204.0f,y,0);
        { DE_UI *p=a924[3][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[4][i]=p?p->func_001D5760():0; }
        a924[4][i]->func_001D5810(D_0027F9A8,204.0f,y,0);
        { DE_UI *p=a924[4][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
        { DE_UI *p=(DE_UI*)func_001E8A44(0x64); a924[5][i]=p?p->func_001D5760():0; }
        a924[5][i]->func_001D5810(D_0027F994,204.0f,y,0);
        { DE_UI *p=a924[5][i]; unsigned int color=p->f38; unsigned char flags=p->f58; color|=0xff000000; flags|=2; p->f38=color; p->f58=flags; }
    }
    for(i=0;i<4;i++) {
        DE_UI *p=(DE_UI*)func_001E8A44(0x64);
        aAD4[i]=p?p->func_001D5760():0;
    }
    aAD4[0]->func_001D5810(D_002786B0,100.0f,90.0f,0);
    { DE_UI *p=aAD4[0]; if(p->f28!=221.0f) { unsigned char flags=p->f58; flags|=1; p->f28=221.0f; p->f58=flags; } }
    {DE_UI *p=aAD4[0]; unsigned int color=p->f38; unsigned char flags=p->f58; color=(color&0xffbfa35a)|0xbfa35a; flags|=2; p->f38=color;p->f58=flags;}

    aAD4[1]->func_001D5810(D_002786B0,321.0f,90.0f,0);
    { DE_UI *p=aAD4[1]; if(p->f28!=221.0f) { unsigned char flags=p->f58; flags|=1; p->f28=221.0f; p->f58=flags; } }
    {DE_UI *p=aAD4[1]; unsigned int color=p->f38; unsigned char flags=p->f58; color=(color&0xffbfa35a)|0xbfa35a; flags|=2; p->f38=color;p->f58=flags;}
    {DE_UI *p=aAD4[1]; unsigned char flags=p->f58; flags|=4; p->f3c=1.0f;p->f40=0.0f;
    p->f44=0.0f;p->f48=1.0f;
    p->f58=flags;}
    aAD4[2]->func_001D5810(D_002786B0,100.0f,325.0f,0);
    { DE_UI *p=aAD4[2]; if(p->f28!=221.0f) { unsigned char flags=p->f58; flags|=1; p->f28=221.0f; p->f58=flags; } }
    {DE_UI *p=aAD4[2]; unsigned int color=p->f38; unsigned char flags=p->f58; color=(color&0xffbfa35a)|0xbfa35a; flags|=2; p->f38=color;p->f58=flags;}
    {DE_UI *p=aAD4[2]; unsigned char flags=p->f58; flags|=4; p->f3c=0.0f;p->f40=1.0f;
    p->f44=1.0f;p->f48=0.0f;
    p->f58=flags;}
    aAD4[3]->func_001D5810(D_002786B0,321.0f,325.0f,0);
    { DE_UI *p=aAD4[3]; if(p->f28!=221.0f) { unsigned char flags=p->f58; flags|=1; p->f28=221.0f; p->f58=flags; } }
    {DE_UI *p=aAD4[3]; unsigned int color=p->f38; unsigned char flags=p->f58; color=(color&0xffbfa35a)|0xbfa35a; flags|=2; p->f38=color;p->f58=flags;}
    {DE_UI *p=aAD4[3]; unsigned char flags=p->f58; flags|=4; p->f3c=1.0f;p->f40=0.0f;
    p->f44=1.0f;p->f48=0.0f;
    p->f58=flags;}
    for(i=0;i<2;i++) {
        DE_UI *p=(DE_UI*)func_001E8A44(0x64);
        aAE4[i]=p?p->func_001D5760():0;
        if(i==0) aAE4[i]->func_001D5810(D_0027E328,309.0f,82.0f,0);
        else aAE4[i]->func_001D5810(D_0027E31C,309.0f,350.0f,0);
        { DE_UI *p=aAE4[i]; p->f38=(p->f38&0xffbfa35a)|0xbfa35a; p->f58|=2; }
    }
    f284=D_002A8490->f2E0->f2FC->func_00094870();
    for(i=0;i<18;i++) a2F4[i]=0;
    for(i=0;i<7;i++) if(!D_002A8490->f2E0->f2C0->func_0005C200(i)) a2F4[11+i]=1;
    for(i=0;i<18;i++) {
       if(a2F4[i]) D_002A8490->f2E0->f2FC->func_00095110(i+1);
       else if(D_002A8490->f2E0->f2FC->func_00095250(i+1)) D_002A8490->f2E0->f2FC->func_00095160(i+1);
    }
    for(i=0;i<18;i++) a33C[i]=D_002A8490->f2E0->f2FC->func_000952A0(i+1);

    for(i=0;i<18;i++) {
        float dy;
        DE_Text *p=(DE_Text*)func_001E8A44(0x184);
        a894[i]=(DE_Obj*)(p?p->func_001B12C0(1):0);
        ((DE_Text*)a894[i])->func_001B13A0(D_00278690,D_0027F97C,0,40);
        dy=(float)i*D_0027988C;
        ((float*)((char*)this+0x384))[i]=dy+D_0027F978;
        ((DE_Text*)a894[i])->func_001B1A30(244.0f,((float*)((char*)this+0x384))[i],0);
        ((DE_Text*)a894[i])->func_001B2270(0xffcccccc);
        ((DE_Text*)a894[i])->func_001B19A0(D_0028F5DC);
        func_001577A0(a894[i],-1);
        a894[i]->func_001B17D0(D_002A8490->f2E0->f2FC->func_00095430(i+1));
        p=(DE_Text*)func_001E8A44(0x184);
        a8DC[i]=(DE_Obj*)(p?p->func_001B12C0(1):0);
        ((DE_Text*)a8DC[i])->func_001B13A0(D_00278690,D_0027F97C,0,40);
        ((float*)((char*)this+0x3cc))[i]=dy+D_0027F974;
        ((DE_Text*)a8DC[i])->func_001B1A30(244.0f,((float*)((char*)this+0x3cc))[i],0);
        ((DE_Text*)a8DC[i])->func_001B2270(0xffcccccc);
        ((DE_Text*)a8DC[i])->func_001B19A0(D_0028F5DC);
        func_001577A0(a8DC[i],-1);
        a8DC[i]->func_001B17D0(D_002A8490->f2E0->f2FC->func_00095390(i+1));
        y=*(float*)((char*)this+0x384);
        AsmFloatToIntRound(y,(int*)((char*)this+0x5c8+i*16));
        y=*(float*)((char*)this+0x384);
        AsmFloatToIntRound(y,(int*)((char*)this+0x6e8+i*16));
        *(int*)((char*)this+0x4a8+i*16)=*(int*)((char*)this+0x5c8+i*16);
    }
    return this;
}

void C_000DE730::func_000DF280()
{
    const char *ids[3];
    int i;
    int *r;
    DE_Clamp *o;
    DE_UI **e;
    DE_Resources *lk;
    ids[0] = D_002786A0;
    ids[1] = D_00278690;
    ids[2] = D_00278678;
    for (i = 0; i < 3; i++) {
        lk = D_002A8490->f2EC;
        r = lk->func_0018C160(ids[i]);
        if (r != 0 && *r != 0) {
            o = ((DE_ClampMid *)*r)->func_0018C070();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
    }
    e = &a924[1][0];
    i = 18;
    do {
        if (e[-18]) {
            o = e[-18]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        if (e[0]) {
            o = e[0]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        if (e[18]) {
            o = e[18]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        if (e[36]) {
            o = e[36]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        if (e[54]) {
            o = e[54]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        if (e[72]) {
            o = e[72]->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        e++;
        i--;
    } while (i != 0);
    e = aAD4;
    i = 4;
    do {
        if (*e) {
            o = (*e)->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        e++;
        i--;
    } while (i != 0);
    e = aAE4;
    i = 2;
    do {
        if (*e) {
            o = (*e)->func_001D5AA0();
            if (D_00275AEC > o->f10) *(int *)&o->f10 = 0x41200000;
            if (D_00275AEC < o->f14 || o->f14 > o->f10) *(int *)&o->f14 = 0x41200000;
        }
        e++;
        i--;
    } while (i != 0);
    func_001578D0();
}

