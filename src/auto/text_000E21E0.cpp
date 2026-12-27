/* 1 function from 0x000E21E0 to 0x000E35E0, found by Ghidra. */
#include "common.h"
#include <string.h>

/* element of C_000E21E0::f2e0[] */
struct S_000E21E0_Elem {
    void func_001B1980(void);
    S_000E21E0_Elem *func_001B12C0(int flags);
    void func_001B13A0(char *name, char *font, int flags, int count);
    void func_001B1A30(float x, float y, float z);
    void func_001B2270(int color);
    void func_001B19A0(int align);
};

/* the small text widget the icon grid is made of */
struct S_000E2310_Icon {
    char pad0[4];
    float textX;
    float textY;
    char padC[0x4C];
    unsigned char f58;
    S_000E2310_Icon *func_001D5760(void);
    void func_001D5810(char *name, float x, float y, int z);
};

/* a controller icon's texture name */
struct S_000E2310_IconName {
    char name[17];
};

struct S_000E2310_FontMgr {
    int *func_0018C160(char *name);
};

extern S_000E2310_IconName D_0027FC58, D_0027FC44, D_0027FC30, D_0027FC1C;
extern S_000E2310_IconName D_0027FC08, D_0027FBF4, D_0027FBE0, D_0027FBCC;
extern int D_0028F5DC, D_0028F5E0;
extern char D_00278690, D_002786A0, D_00278678;
void *func_001E8A44(int size);

/* object with the three-stat/label slots hanging off D_002B91AC */
struct S_000E21E0_Tgt {
    void func_0005E840(int arg);
};

struct S_000E21E0_UI {
    char pad0[0x34];
    S_000E21E0_Tgt *f34;
    S_000E21E0_Tgt *f38;
    S_000E21E0_Tgt *f3C;
    void func_000BF860(int a, int b, int c, int d);
};

struct S_000E21E0_Data {
    char pad0[0x7C8];
    int f7C8;
    char pad7CC[0x6C];
    int f838;
    char pad83C[0x184];
    char *f9C0;
    char pad9C4[0xEC];
    int fAB0;
};

struct S_000E21E0_Mgr {
    int f0;
    S_000E21E0_Data *f4;
};

struct S_000E21E0_Root {
    char pad0[0x2E0];
    int *f2E0;
    char pad2E4[4];
    S_000E21E0_Mgr *f2E8;
    S_000E2310_FontMgr *f2EC;
};

extern S_000E21E0_Root *D_002A8490;
extern S_000E21E0_UI *D_002B91AC;

static __forceinline S_000E21E0_Elem *NewText_000E2310(int flags) {
    S_000E21E0_Elem *p = (S_000E21E0_Elem *)func_001E8A44(0x184);
    return p ? p->func_001B12C0(flags) : 0;
}

/* BmxUIPageHorseController */
struct C_000E21E0 {
    char pad0[0x280];
    int f280;
    int f284;
    char pad288[0x1C];
    int f2A4;
    int f2A8;
    int f2AC;
    int f2B0;
    char pad2B4[8];
    int f2BC;
    int f2C0;
    int f2C4;
    int f2C8;
    int f2CC;
    int f2D0;
    int f2D4;
    int f2D8;
    int f2DC;
    S_000E21E0_Elem *f2E0[8];
    S_000E21E0_Elem *f300[8];
    S_000E2310_Icon *f320[8];
    S_000E2310_Icon *f340[8];
    S_000E2310_Icon *f360[8];
    S_000E2310_Icon *f380[8];
    S_000E2310_Icon *f3A0[8];
    S_000E2310_Icon *f3C0[8];
    S_000E2310_Icon *f3E0[8];
    S_000E2310_Icon *f400[8];
    char pad420[0x20];
    float f440[8];
    void func_000E21E0(void);
    C_000E21E0 *func_000E2310(int a, int b, int c);
    void func_001BE4F0(int a, int b, int c);
    void func_001577A0(void *item, int flags);
    __forceinline void InitTextRow(int i) {
        f2E0[i]=NewText_000E2310(1);
        f2E0[i]->func_001B13A0(&D_002786A0,&D_002786A0,0,strlen(D_002A8490->f2E8->f4->f9C0)+4);
        if(i<4) {
            f440[i]=(float)i*60.0f+100.0f;
            f2E0[i]->func_001B1A30(20.0f,f440[i],0);
        } else {
            f440[i]=((float)i-4.0f)*60.0f+100.0f;
            f2E0[i]->func_001B1A30(320.0f,f440[i],0);
        }
        f2E0[i]->func_001B2270(0xffcccccc);
        f2E0[i]->func_001B19A0(D_0028F5DC);
        func_001577A0(f2E0[i],-1);
        f300[i]=NewText_000E2310(1);
        f300[i]->func_001B13A0(&D_002786A0,&D_002786A0,0,10);
        if(i<4) f300[i]->func_001B1A30(120.0f,(float)i*40.0f+100.0f,0);
        else f300[i]->func_001B1A30(420.0f,((float)i-4.0f)*40.0f+100.0f,0);
        f300[i]->func_001B2270(0xffcccccc);
        f300[i]->func_001B19A0(D_0028F5E0);
        func_001577A0(f300[i],-1);
    }
};

void C_000E21E0::func_000E21E0(void)
{
    f2A4 = 0;
    f2A8 = 0;
    f2AC = 0;
    f2B0 = 1;
    f2BC = 0;
    f280 = *D_002A8490->f2E0;
    f2C0 = -1;
    f2DC = 0;
    f2D8 = 0;
    f2C4 = 0;
    f2C8 = 0;
    f2CC = 0;
    f2D0 = 0;
    f2D4 = 0;
    f284 = 0;
    for (int i = 0; i < 8; ++i) f2E0[i]->func_001B1980();
    D_002B91AC->f34->func_0005E840(D_002A8490->f2E8->f4->fAB0);
    D_002B91AC->func_000BF860(0, 491, 388, 0);
    D_002B91AC->f38->func_0005E840(D_002A8490->f2E8->f4->f7C8);
    D_002B91AC->func_000BF860(1, 379, 388, 0);
    D_002B91AC->f3C->func_0005E840(D_002A8490->f2E8->f4->f838);
}

C_000E21E0 *C_000E21E0::func_000E2310(int a, int b, int c)
{
    func_001BE4F0(a,b,c);
    D_002A8490->f2EC->func_0018C160(&D_00278690);
    D_002A8490->f2EC->func_0018C160(&D_002786A0);
    D_002A8490->f2EC->func_0018C160(&D_00278678);
    int i=0;
    S_000E21E0_Elem **slot;
    slot=f2E0;
    for (;i<8;i++,slot++) {
        S_000E21E0_Elem *p=(S_000E21E0_Elem*)func_001E8A44(0x184);
        p=p ? p->func_001B12C0(1) : 0;
        slot[0]=p;
        p=slot[0];
        char *name=*(char **)((char*)D_002A8490->f2E8->f4+0x9c0);
        char *base; if (i) base=name+1; else base=name+1; while (*name++) {} int len=name-base;
        p->func_001B13A0(&D_002786A0,&D_002786A0,0,len+4);
        float fi=(float)i;
        if(i<4) {
            float y=(float)i*60.0f+100.0f;
            *(float*)((char*)slot+0x160)=y;
            slot[0]->func_001B1A30(20.0f,y,0);
        } else {
            float y=((float)i-4.0f)*60.0f+100.0f;
            *(float*)((char*)slot+0x160)=y;
            slot[0]->func_001B1A30(320.0f,y,0);
        }
        slot[0]->func_001B2270(0xffcccccc);
        slot[0]->func_001B19A0(D_0028F5DC);
        func_001577A0(slot[0],-1);
        p=(S_000E21E0_Elem*)func_001E8A44(0x184);
        p=p ? p->func_001B12C0(1) : 0;
        slot[8]=p;
        p->func_001B13A0(&D_002786A0,&D_002786A0,0,10);
        if(i<4) slot[8]->func_001B1A30(120.0f,fi*40.0f+100.0f,0);
        else slot[8]->func_001B1A30(420.0f,(fi-4.0f)*40.0f+100.0f,0);
        slot[8]->func_001B2270(0xffcccccc);
        slot[8]->func_001B19A0(D_0028F5E0);
        func_001577A0(slot[8],-1);
    }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x320))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x320))[i];
 if(*(int*)&p->textX!=0x43430000 || *(int*)&p->textY!=0x42960000) {unsigned char flags=p->f58; flags|=1;p->textX=195.0f;p->textY=75.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x340))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x340))[i];
 if(*(int*)&p->textX!=0x43430000 || *(int*)&p->textY!=0x43070000) {unsigned char flags=p->f58; flags|=1;p->textX=195.0f;p->textY=135.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x360))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x360))[i];
 if(*(int*)&p->textX!=0x43430000 || *(int*)&p->textY!=0x43430000) {unsigned char flags=p->f58; flags|=1;p->textX=195.0f;p->textY=195.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x380))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x380))[i];
 if(*(int*)&p->textX!=0x43430000 || *(int*)&p->textY!=0x437f0000) {unsigned char flags=p->f58; flags|=1;p->textX=195.0f;p->textY=255.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x3a0))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x3a0))[i];
 if(*(int*)&p->textX!=0x43f78000 || *(int*)&p->textY!=0x42960000) {unsigned char flags=p->f58; flags|=1;p->textX=495.0f;p->textY=75.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x3c0))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x3c0))[i];
 if(*(int*)&p->textX!=0x43f78000 || *(int*)&p->textY!=0x43070000) {unsigned char flags=p->f58; flags|=1;p->textX=495.0f;p->textY=135.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x3e0))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x3e0))[i];
 if(*(int*)&p->textX!=0x43f78000 || *(int*)&p->textY!=0x43430000) {unsigned char flags=p->f58; flags|=1;p->textX=495.0f;p->textY=195.0f;p->f58=flags;}
 }

 for(int i=0;i<8;i++) {
 char name[260];
 if(i==0) *(S_000E2310_IconName*)name=D_0027FC58;
else if(i==1) *(S_000E2310_IconName*)name=D_0027FC44;
else if(i==2) *(S_000E2310_IconName*)name=D_0027FC30;
else if(i==3) *(S_000E2310_IconName*)name=D_0027FC1C;
else if(i==4) *(S_000E2310_IconName*)name=D_0027FC08;
else if(i==5) *(S_000E2310_IconName*)name=D_0027FBF4;
else if(i==6) *(S_000E2310_IconName*)name=D_0027FBE0;
else if(i==7) *(S_000E2310_IconName*)name=D_0027FBCC;
 S_000E2310_Icon *p=(S_000E2310_Icon*)func_001E8A44(0x64);
 p=p ? p->func_001D5760() : 0;
 ((S_000E2310_Icon**)((char*)this+0x400))[i]=p;
 p->func_001D5810(name,0,0,0);
 p=((S_000E2310_Icon**)((char*)this+0x400))[i];
 if(*(int*)&p->textX!=0x43f78000 || *(int*)&p->textY!=0x437f0000) {unsigned char flags=p->f58; flags|=1;p->textX=495.0f;p->textY=255.0f;p->f58=flags;}
 }
return this;
}

