/* 10 functions from 0x0007E690 to 0x0007EE80, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "ghidra.h"
struct C_0007EB00 {
    undefined4 func_0007EB00(byte param_1);
};

struct C_0007EAE0 {
    undefined4 func_0007EAE0(byte param_1);
};

struct C_0007EC80 {
    undefined4 func_0007EC80(byte param_1);
};

struct C_0007EE00 {
    undefined4 func_0007EE00(byte param_1);
};

struct C_0007EE40 {
    undefined4 func_0007EE40(byte param_1);
};

struct C_0007EE60 {
    undefined4 func_0007EE60(byte param_1);
};

struct C_0007EE20 {
    void func_00078620(void);
    void func_000782C0(void);
    void func_00157960(void);
    void func_0007EE20(void);
};

extern int D_002B9068;
extern int D_002B9064;
extern int D_00278AF0;

struct C_Rect24 {
    int x;
    int y;
    int w;
    int h;
    int f10;
    int f14;
};

struct C_Rect8 {
    int f0;
    int f4;
};

struct C_VertexBuffer2 {
    char pad0[0x7b8];
    int f7b8;
    int f7bc;
    char pad7c0[8];
    int f7c8;
};

struct C_VertexBuffer {
    char pad0[4];
    C_VertexBuffer2 *f4;
};

struct C_Audio2FC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(int);
    void func_00094990(int);
    int func_00094A00(void);
    void func_00094960(int a);
    int func_000952A0(int a);
    int func_00095250(int a);
    void func_00095A00(int a);
};

struct C_Sub2E0 {
    int f0;
    int f4;
    char pad8[0x2f4];
    C_Audio2FC *f2fc;
};

struct C_Global8490 {
    char pad0[8];
    struct C_7EObjects *f8;
    char padC[0x264];
    int f270;
    int f274;
    char pad278[0x68];
    C_Sub2E0 *f2e0;
    int f2e4;
    C_VertexBuffer *f2e8;
};

extern C_Global8490 *D_002A8490;

struct C_Creator {
    int func_00026500(int a, int b);
};

extern C_Creator *D_002A7CB8;

struct C_VCall8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int a);
    virtual void v8();
    int f4;
};

extern C_VCall8 *D_002EFDB8;

struct C_12B2B0 {
    char pad0[0x1e0];
    C_Rect24 rect;
    void func_0012B2B0(void *a, void *b);
};

struct C_5E840 {
    void func_0005E840(int param_1);
};

struct C_Node {
    void func_001D6600(void);
};

struct C_Node2 {
    void func_001D6600(void);
};

struct C_Cache120 {
    char pad0[0x90];
    int f90;
};

struct C_0007EB20 {
    void *vtbl;
    char pad4[0xF8];
    C_5E840 *fFC;
    char pad100[0x20];
    C_Cache120 *f120;
    char pad124[0x90];
    int f1B4;
    int f1B8;
    C_Node *f1BC;
    undefined4 func_0007EB20(void);
    void func_00075750(void);
    void func_00075170(void);
    void func_00157960(void);
};

extern int D_002B9070;
extern int D_002B906C;

struct C_0007ECA0 {
    void *vtbl;
    char pad4[0xF8];
    C_5E840 *fFC;
    char pad100[0x20];
    C_Cache120 *f120;
    char pad124[0x90];
    int f1B4;
    int f1B8;
    C_Node *f1BC;
    undefined4 func_0007ECA0(void);
    void func_00075750(void);
    void func_00076EF0(void);
    void func_00157960(void);
};


extern float D_00275460;

struct C_0007E690 {
    void *vtbl;
    char pad4[0x84];
    int f88;
    char pad8c[0x1c];
    int fA8;
    char padAC[8];
    float fB4;
    void func_00072330(void);
    void func_000724E0(void);
    void func_0007E2B0(void);
    void func_00157960(void);
    undefined4 func_0007E690(void);
};

struct C_7EObject {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
 virtual int v16();
};
struct C_7EObjects { char pad0[0x14]; C_7EObject *items[1]; };
struct C_7EHelper { void func_000601D0(); void func_00069BB0(); };
struct C_7EOwner {
 char pad0[0x64]; char *f64; char pad68[0x28]; int f90;
 char pad94[0x84]; int f118; char pad11C[4]; int f120;
 char pad124[0x38]; C_7EHelper *f15C; C_7EHelper *f160;
 char pad164[0x160]; C_7EHelper *f2C4;
};
struct C_0007E803 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 char pad4[0x94]; int f98; char pad9C[8]; C_7EOwner *fA4; int fA8;
 char padAC[8]; float fB4,fB8,fBC; int fC0,fC4,fC8;
 char padCC[0x70]; int f13C;
 void func_0007E810(float dt);
 void func_0005EA10(float dt);
};
extern float D_00278500;

undefined4 C_0007E690::func_0007E690(void)
{
 if(D_002A8490->f274<D_002A8490->f270-1)return 1;
 C_12B2B0 *view=(C_12B2B0*)D_002EFDB8->f4;
 C_Rect24 rect,saved;
 if(D_002A8490->f270>1){rect=view->rect;rect.x=0;rect.y=0;rect.w=640;rect.h=448;view->func_0012B2B0(&rect,&saved);}
 func_00072330();
 if(fA8 && fB4>=D_00275460){
  if(D_002A8490->f2e0->f2fc->func_00094A00())D_002A8490->f2e0->f2fc->func_00094960(0);
  if(D_002A8490->f2e0->f2fc->func_000952A0(f88)&&!D_002A8490->f2e0->f2fc->func_00095250(f88))D_002A8490->f2e0->f2fc->func_00095A00(f88);
  fA8=0;
 }
 func_000724E0();func_0007E2B0();func_00157960();
 if(D_002A8490->f270>1)view->func_0012B2B0(&saved,0);
 return 1;
}

void C_0007E803::func_0007E810(float dt)
{
 fBC += dt;
 int found=0;
 if(D_002A8490->f2e0->f4!=4 && D_002A8490->f2e0->f4!=9){
  if(fC4==-1){
   for(int i=0;i<fA4->f90;i++){
    int id=*(int*)((char*)D_002A8490->f2e0+0x300+i*4);
    C_7EObject *obj=D_002A8490->f8->items[id];
    if(!fC8){
     if(!obj->v16()){fC4=id;fC0=1;fC8=1;}
    }
    if(fC8 && obj->v16()){
     for(int j=0;j<fA4->f90;j++){
      id=*(int*)((char*)D_002A8490->f2e0+0x300+j*4);
      if(!D_002A8490->f8->items[id]->v16()){
       fC4=id;fC0=1;fC8=1;found=1;
      }else if(!found) fC8=0;
     }
    }
   }
  }else fC8=!D_002A8490->f8->items[fC4]->v16();
 }else{
  int id=*(int*)((char*)D_002A8490->f2e0+0x300+fA4->f120*4);
  if(!D_002A8490->f8->items[id]->v16()){
   fC4=id;fC0=1;fC8=1;
  }else fC8=0;
 }
 if(fA8) fB4+=dt;
 if(f98){
  fB8+=dt;
  if(fB8>=D_00278500){
   v4();f13C=0;
   int mode=D_002A8490->f2e0->f4;
   if(mode==0)fA4->f160->func_000601D0();
   else if(mode==11)fA4->f2C4->func_00069BB0();
   else fA4->f15C->func_000601D0();
   if(*(int*)(fA4->f64+0x594) && fA4->f118){
    D_002A8490->f2e0->f2fc->func_00094990(0);
   }
   D_002A8490->f2e0->f2fc->v18(1);
   f98=0;
  }
 }
 func_0005EA10(dt);
}

undefined4 C_0007EAE0::func_0007EAE0(byte param_1)
{
  int func_00072D30(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00072D30();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

undefined4 C_0007EB00::func_0007EB00(byte param_1)
{
  int func_00073C30(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00073C30();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

undefined4 C_0007EB20::func_0007EB20(void)
{
    if (!(D_002B9068 & 1)) {
        D_002B9068 |= 1;
        D_002B9064 = D_002A7CB8->func_00026500((int)&D_00278AF0, 0);
    }
    if (D_002A8490->f274 >= D_002A8490->f270 - 1) {
        C_Rect24 r;
        C_Rect24 out;
        C_12B2B0 *vb;

        D_002EFDB8->v8();
        D_002EFDB8->v7(1);
        vb = (C_12B2B0 *)D_002EFDB8->f4;
        if (f120->f90 > 1) {
            r = vb->rect;
            r.x = 0;
            r.y = 0;
            r.w = 0x280;
            r.h = 0x1c0;
            vb->func_0012B2B0(&r, &out);
        }
        func_00075750();
        func_00075170();
        if (f1B4 != 0) {
            fFC->func_0005E840(D_002A8490->f2e8->f4->f7b8);
            f1BC->func_001D6600();
        } else {
            fFC->func_0005E840(D_002A8490->f2e8->f4->f7c8);
        }
        ((C_Node2 *)fFC)->func_001D6600();
        func_00157960();
        if (f120->f90 > 1) {
            vb->func_0012B2B0(&out, 0);
        }
        return 1;
    }
    return 1;
}

undefined4 C_0007EC80::func_0007EC80(byte param_1)
{
  int func_00075C70(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  func_00075C70();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

undefined4 C_0007ECA0::func_0007ECA0(void)
{
    if (!(D_002B9070 & 1)) {
        D_002B9070 |= 1;
        D_002B906C = D_002A7CB8->func_00026500((int)&D_00278AF0, 0);
    }
    if (D_002A8490->f274 >= D_002A8490->f270 - 1) {
        C_Rect24 r;
        C_Rect24 out;
        C_12B2B0 *vb;

        D_002EFDB8->v8();
        D_002EFDB8->v7(1);
        vb = (C_12B2B0 *)D_002EFDB8->f4;
        if (f120->f90 > 1) {
            r = vb->rect;
            r.x = 0;
            r.y = 0;
            r.w = 0x280;
            r.h = 0x1c0;
            vb->func_0012B2B0(&r, &out);
        }
        func_00075750();
        func_00076EF0();
        if (f1B4 != 0) {
            fFC->func_0005E840(D_002A8490->f2e8->f4->f7b8);
            f1BC->func_001D6600();
        } else {
            fFC->func_0005E840(D_002A8490->f2e8->f4->f7c8);
        }
        ((C_Node2 *)fFC)->func_001D6600();
        func_00157960();
        if (f120->f90 > 1) {
            vb->func_0012B2B0(&out, 0);
        }
        return 1;
    }
    return 1;
}

undefined4 C_0007EE00::func_0007EE00(byte param_1)
{
  int func_00077890(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  func_00077890();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void C_0007EE20::func_0007EE20(void) {
    func_00078620();
    func_000782C0();
    func_00157960();
}

undefined4 C_0007EE40::func_0007EE40(byte param_1)
{
  int func_00078E60(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  func_00078E60();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

undefined4 C_0007EE60::func_0007EE60(byte param_1)
{
  int func_000797C0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_000797C0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

