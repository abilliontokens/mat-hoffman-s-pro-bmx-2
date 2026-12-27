/* 2 functions from 0x000F2CC0 to 0x000F3C70, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#define F(p,o) (*(int*)((char*)(p)+(o)))
#define P(p,o) (*(char**)((char*)(p)+(o)))
struct C_000F2CC0 {
    void func_000F2CC0();
    void func_001BEFC0(int a, int b);
    void func_000C4CE0();
    int func_000F3270(int pad, int button);
    void func_000C4EB0();
    int func_001BF050(int);
};
/* pad input object behind D_002A8490->f8: slot 4 tests a button */
struct I_000F2CC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int button, int kind, int mask, int pad);
    int func_00136170(int, int, int);
};
struct X_any {
    int func_000301D0();
    void func_000B9A80(int, int);
    void func_000BB3B0(void*, void*);
    void func_001BDF00(int);
    void func_001BDE90(int);
    void func_0005B220();
    void func_0005B3F0();
    char* func_000BA9D0(int);
    void func_00094E40(int, int, int);
    void func_000BB7C0(int);
    int func_0005C1D0(int);
    int func_0005C1E0(int);
    int func_0001B3C0(int);
    void func_00093120();
    int func_00094F00();
    int func_00094EE0();
    void func_00094C60();
    void func_00094A10(void*, int);
    void func_0005E840(int);
    void func_000BF860(int, int, int, int);
    int func_0005C0E0();
    int func_0005C700();
    int func_0005C0F0();
    char* func_0005C020(int);
    void func_0005C100();
    void func_0005C710();
    void func_0005C110();
    int func_0005C330(int);
    void func_0005C340(int);
};
extern "C" char* D_002A8490;
extern "C" char* D_002B91AC;
extern "C" char D_0027DDEC;
extern "C" char D_00282530;
extern "C" char D_00278084;
extern "C" char D_0028251C;
#define LST ((X_any*)P(P(D_002A8490,0x2e0),0x2c0))
#define GAME P(D_002A8490,0x2e0)
#define INPUT ((I_000F2CC0*)P(D_002A8490,8))
/* object behind +0x1a4 of the per-slot object: virtual base, slot 5 is called */
struct VB_000F2CC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct VD_000F2CC0 : virtual VB_000F2CC0 {
};
/* object behind D_002A8490->f4->fB4: slot 6 is called */
struct V_000F2CC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
/* career record returned by X_any::func_0005C020: two 8x100 int tables */
struct R_000F2CC0 {
    char pad0[0x678];
    int tabA[8][100];
    char pad1[0x20];
    int tabB[8][100];
};
/* D_002A8490->f2E0: two 8-int sums at 0x34C / 0x36C */
struct G_000F2CC0 {
    char pad0[0x34c];
    int sumA[8];
    int sumB[8];
};
extern char* D_002A8490;
struct C_000F3C50 {
    undefined4 func_000F3C50(byte param_1);
};


void C_000F2CC0::func_000F2CC0()
{
    char *page = P(this, 0x124);
    int i;
    int j;
    int k;
    int count;

    func_001BEFC0(1, 5);
    F(this, 0x2f4) = 0;
    for (i = 0; i < 16; i++) {
        if (!LST->func_0005C1D0(i)) {
            unsigned n = ((X_any *)P(P(page, 0x150), 0x484))->func_0001B3C0(F(page, 0x27c) + i * 0x1a8);
            char *entry = (*(char ***)(P(P(P(page, 0x150), 0x484), 0x2c) + 0x28))[n];
            VD_000F2CC0 *object = *(VD_000F2CC0 **)(entry + 0x1a4);
            __assume(object != 0);
            object->v5();
        }
    }
    ((X_any *)P(page, 0x274))->func_00093120();
    if (!((X_any *)P(GAME, 0x2fc))->func_00094F00()) {
        ((X_any *)P(GAME, 0x2fc))->func_00094A10(&D_0027DDEC, 0);
        (*(V_000F2CC0 **)(P(D_002A8490, 4) + 0xb4))->v6();
    }
    if (!((X_any *)P(GAME, 0x2fc))->func_00094EE0()) {
        ((X_any *)P(GAME, 0x2fc))->func_00094C60();
    }
    F(this, 0x288) = 0;
    F(this, 0x2a4) = 0;
    F(this, 0x2a0) = 0;
    F(this, 0x284) = 0;
    F(this, 0x28c) = 0;
    F(this, 0x29c) = 0;
    F(this, 0x2f0) = 0;
    F(this, 0x2ac) = 0;
    F(this, 0x2b0) = 0;
    F(this, 0x2b4) = 0;
    F(this, 0x2b8) = 0;
    F(this, 0x2c0) = 0;
    F(this, 0x2c8) = 0;
    F(this, 0x2cc) = 0;
    F(this, 0x2d0) = 0;
    F(this, 0x2d4) = 0;
    F(this, 0x2d8) = 0;
    F(this, 0x2dc) = 0;
    F(this, 0x2bc) = 1;
    F(this, 0x298) = 1;
    ((X_any *)P(D_002B91AC, 0x34))->func_0005E840(F(P(P(D_002A8490, 0x2e8), 4), 0x908));
    ((X_any *)D_002B91AC)->func_000BF860(0, 0x1eb, 0x184, 0);
    ((X_any *)P(D_002B91AC, 0x38))->func_0005E840(F(P(P(D_002A8490, 0x2e8), 4), 0x7c8));
    ((X_any *)P(D_002B91AC, 0x80))->func_0005E840(F(P(P(D_002A8490, 0x2e8), 4), 0x740));
    ((X_any *)P(D_002B91AC, 0x84))->func_0005E840(F(P(P(D_002A8490, 0x2e8), 4), 0x900));
    if (!LST->func_0005C0E0()) {
        for (i = 0; i < 10; i++) {
            if (F(LST->func_0005C020(i), 0x5e8) == 1) {
                LST->func_0005C100();
                F(this, 0x2e0) = 1;
            }
        }
    }
    if (!LST->func_0005C700()) {
        for (i = 0; i < 10; i++) {
            if (F(LST->func_0005C020(i), 0x5e8) == 1) {
                F(this, 0x2ec) = 1;
                LST->func_0005C710();
            }
        }
    }
    count = 0;
    if (!LST->func_0005C0F0()) {
        for (i = 0; i < 10; i++) {
            if (F(LST->func_0005C020(i), 0x5e8) == 1) count++;
        }
        if (count == 10) {
            LST->func_0005C110();
            F(this, 0x2e4) = 1;
        }
        if (count >= 5 && !LST->func_0005C330(1)) {
            F(this, 0x2e8) = 1;
            LST->func_0005C340(1);
        }
    }
    if (!LST->func_0005C1D0(3)) {
        for (i = 0; i < 10; i++) {
            int doneA = 0;
            int totalA = 0;
            int doneB = 0;
            int totalB = 0;
            for (j = 0; j < 8; j++) {
                for (k = 0; k < 100; k++) {
                    if (((R_000F2CC0 *)LST->func_0005C020(i))->tabA[j][k]) doneA++;
                }
                for (k = 0; k < 100; k++) {
                    if (((R_000F2CC0 *)LST->func_0005C020(i))->tabB[j][k]) doneB++;
                }
                totalB += ((G_000F2CC0 *)GAME)->sumB[j];
                totalA += ((G_000F2CC0 *)GAME)->sumA[j];
            }
            if (doneA + doneB >= totalA + totalB) {
                LST->func_0005C1E0(3);
                F(this, 0x364) = 1;
            }
        }
    }
    if (F(this, 0x2e0) || F(this, 0x2e4) || F(this, 0x364) || F(this, 0x2e8) || F(this, 0x2ec)) {
        func_001BEFC0(1, 1);
        func_001BEFC0(1, 2);
        func_001BEFC0(1, 3);
        func_001BEFC0(1, 4);
        F(this, 0x298) = 0;
        F(this, 0x2f0) = 1;
        func_000C4CE0();
    }
    if (F(this, 0x360) == 3) {
        *(float *)((char *)this + 0x35c) = 0.0f;
    } else {
        *(float *)((char *)this + 0x35c) = 1.0f;
    }
}

/* second method, at 0x000F3270 (still merged with the one above) */
int __fastcall func_000F3270(C_000F2CC0 *self, int unused, int pad, int button) {
char* page=P(self,0x124);
X_any* snd=(X_any*)P(page,0x24);
if(F(page,0x138)==4||F(page,0x138)==3)return 0;
F(self,0x2b8)=0;
if(!F(self,0x2e0)&&!F(self,0x2e4)&&!F(self,0x364)&&!F(self,0x2e8)&&!F(self,0x2ec)&&!F(self,0x2ac))return 0;
if(((X_any*)P(P(page,0x25c),0x74))->func_000301D0())return 0;
if((F(self,0x288)||F(self,0x2a0)||F(self,0x2a4))&&!F(self,0x28c))return 0;
if(F(self,0x2dc))return 0;
int sound=0;
if(button!=INPUT->func_00136170(4,2,0)&&button!=INPUT->func_00136170(0x17,2,0)){
if(button==INPUT->func_00136170(0x28,2,0)){
if(!INPUT->v4(0x29,2,0x3f,pad)||!INPUT->v4(0x3a,2,0x3f,pad)||!INPUT->v4(0x3b,2,0x3f,pad))return 1;
sound=4;
snd->func_000B9A80(4,1);
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=0x1b;
}
else if(button==INPUT->func_00136170(0,2,0)){
if(F(self,0x2e0)||F(self,0x2e4)||F(self,0x364)||F(self,0x2e8)||F(self,0x2ec)||F(page,0x2a4))return 0;
if(!F(self,0x2a0)){
sound=2;
F(self,0x2dc)=1;
F(self,0x29c)=1;
snd->func_000B9A80(2,1);
}
F(self,0x290)=pad;
F(self,0x2a0)=1;
F(self,0x284)=0;
F(self,0x294)=button;
if(!F(self,0x28c))return 0;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=4;
((X_any*)page)->func_000BB3B0(&D_00278084,&D_00282530);
}
else if(button==INPUT->func_00136170(1,2,0)){
if(F(self,0x2e0)||F(self,0x2e4)||F(self,0x364)||F(self,0x2e8)||F(self,0x2ec)||F(page,0x2a4))return 0;
if(!F(self,0x2a4)){
sound=2;
F(self,0x2dc)=1;
F(self,0x29c)=1;
snd->func_000B9A80(2,1);
}
F(self,0x2a4)=1;
F(self,0x284)=0;
F(self,0x294)=button;
F(self,0x290)=pad;
if(!F(self,0x28c))return 0;
F(GAME,4)=0xb;
F(GAME,0)=1;
F(page,0x264)=0;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=8;
((X_any*)page)->func_000BB3B0(&D_00278084,&D_0028251C);
}
else if(button==INPUT->func_00136170(2,2,0)){
if(F(self,0x2e0)||F(self,0x2e4)||F(self,0x364)||F(self,0x2e8)||F(self,0x2ec))return 0;
sound=2;
((X_any*)P(P(self,0x140),4))->func_001BDF00(0);
snd->func_000B9A80(2,1);
F(self,0x280)=F(P(P(self,0x140),4),0x30);
}
else if(button==INPUT->func_00136170(3,2,0)){
if(F(self,0x2e0)||F(self,0x2e4)||F(self,0x364)||F(self,0x2e8)||F(self,0x2ec))return 0;
sound=2;
((X_any*)P(P(self,0x140),4))->func_001BDE90(0);
snd->func_000B9A80(2,1);
F(self,0x280)=F(P(P(self,0x140),4),0x30);
}
}
else {
if(!F(self,0x288)){
if(F(page,0x2a4)&&(self->func_001BF050(1)==1||self->func_001BF050(1)==3||self->func_001BF050(1)==4))F(self,0x29c)=1;
if(!F(self,0x2e0)&&!F(self,0x2e4)&&!F(self,0x364)&&!F(self,0x2e8)&&!F(self,0x2ec))F(self,0x29c)=1;
F(self,0x2dc)=1;
sound=4;
snd->func_000B9A80(4,1);
}
if(!F(self,0x28c)){
F(self,0x284)=0;
F(self,0x294)=button;
F(self,0x290)=pad;
F(self,0x288)=1;
return 0;
}
if(F(self,0x2e0)||F(self,0x2e4)||F(self,0x364)||F(self,0x2e8)||F(self,0x2ec)){
self->func_000C4EB0();
return 0;
}
switch(self->func_001BF050(1)){
case 1:{
F(GAME,4)=0;
F(GAME,0)=1;
F(GAME,0x20)=0;
F(page,0x264)=0;
F(GAME,8)=0;
*(float*)(GAME+0x10)=120.0f;
F(self,0x280)=1;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=3;
((X_any*)GAME)->func_0005B220();
char* next=((X_any*)page)->func_000BA9D0(3);
F(next,0x59c)=1;
F(next,0x5a0)=0;
((X_any*)P(GAME,0x2fc))->func_00094E40(2,100,500);
int level=F(GAME,0x190);
if(level!=1&&level!=3&&level!=6&&level!=8&&level!=12&&level!=15)((X_any*)page)->func_000BB7C0(level);
else{
F(next,0x5a4)=0;
((X_any*)page)->func_000BB7C0(0);
}
break;}
case 2:
if(F(page,0x2a4)){
F(self,0x288)=0;
F(self,0x28c)=0;
return 0;
}
F(self,0x280)=2;
F(GAME,4)=2;
F(GAME,0)=1;
F(GAME,0x20)=0;
F(GAME,8)=0;
F(page,0x264)=0;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=0xf;
*(float*)(((X_any*)page)->func_000BA9D0(0xf)+0x2cc)=1.0f;
((X_any*)P(GAME,0x2fc))->func_00094E40(2,100,500);
break;
case 3:{
F(GAME,4)=1;
F(GAME,0)=1;
F(page,0x264)=0;
F(GAME,8)=0;
F(GAME,0x20)=1;
F(self,0x280)=3;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=3;
((X_any*)GAME)->func_0005B220();
((X_any*)P(GAME,0x2fc))->func_00094E40(2,100,500);
char* next=((X_any*)page)->func_000BA9D0(3);
F(next,0x59c)=1;
F(next,0x5a0)=0;
((X_any*)page)->func_000BB7C0(F(GAME,0x190));
break;}
case 4:
F(self,0x280)=4;
F(P(self,0x124),0x138)=7;
F(P(self,0x124),0x134)=10;
F(GAME,0x20)=0;
((X_any*)P(GAME,0x2fc))->func_00094E40(2,100,500);
break;
case 5:
if(F(page,0x2a4))return 0;
F(GAME,4)=10;
F(GAME,0)=1;
F(page,0x264)=0;
F(GAME,8)=0;
F(GAME,0x20)=1;
F(self,0x280)=5;
F(GAME,0x48)=7;
((X_any*)GAME)->func_0005B3F0();
F(P(self,0x124),0x138)=8;
F(GAME,0x300)=pad;
break;
}
}
if(sound)snd->func_000B9A80(sound,1);
return 1;
}

undefined4 C_000F3C50::func_000F3C50(byte param_1)
{
  int func_000C5980(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_000C5980();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
