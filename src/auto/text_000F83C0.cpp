/* 1 function from 0x000F83C0 to 0x000F89B0, found by Ghidra. */
#include "common.h"

struct S_F83C0_Obj { void func_001D5AD0(); };
struct S_F83C0_Mgr {
    char pad0[0x24];
    S_F83C0_Obj *f24; S_F83C0_Obj *f28; S_F83C0_Obj *f2c; S_F83C0_Obj *f30;
    char pad34[0x1c];
    S_F83C0_Obj *f50; S_F83C0_Obj *f54; S_F83C0_Obj *f58; S_F83C0_Obj *f5c;
    char pad60[8];
    S_F83C0_Obj *f68; S_F83C0_Obj *f6c; S_F83C0_Obj *f70; S_F83C0_Obj *f74;
};
extern S_F83C0_Mgr *D_002B91AC;

struct S_F83C0_Node { char pad0[0x38]; unsigned int f38; char pad3c[0x1c]; unsigned char f58; void func_001D5AD0(); };
struct S_F83C0_Svc { int func_000301D0(); };
struct S_F83C0_Host { char pad0[0x74]; S_F83C0_Svc *f74; };
struct S_F83C0_Owner { char pad0[0x25c]; S_F83C0_Host *f25c; };
struct S_F83C0_Table { char pad0[0x300]; int f300[8]; };
struct S_F83C0_Glob { char pad0[0x2e0]; S_F83C0_Table *f2e0; };
extern S_F83C0_Glob *D_002A8490;
void func_000D0DD0();

struct C_000F83C0 {
    char pad0[0x124];
    S_F83C0_Owner *f124;
    char pad128[0x18];
    S_F83C0_Host *f140;
    char pad144[0x24c];
    S_F83C0_Node *f390[8];
    char pad3b0[0x48];
    char pad3f8[8];
    char pad400[0x3c];
    int f43c[0x12];
    int f484;
    char pad488[4];
    int f48c;
    int f490;
    char pad494[4];
    int f498;
    int f49c;
    int f4a0;
    int f4a4;
    char pad4a8[0x24];
    short f4cc;
    char pad4ce[0x16];
    int f4e4;
    char pad4e8[4];
    int f4ec;
    int f4f0;
    int f4f4;
    char pad4f8[0x18];
    int f510;
    char pad514[4];
    int f518;
    int f51c;
    char pad520[0x18];
    int f538;
    int f53c;
    int f540;
    int f544;
    int f548;
    int f54c;
    int f550;
    char pad554[4];
    int f558;
    char pad55c[4];
    int f560;
    char pad564[0x14];
    int f578;
    int f57c;
    int f580;
    char pad584[4];
    int f588;
    int f58c;
    int f590;
    char pad594[0x20];
    int f5b4;
    void func_000D0DD0();
    int func_000F83C0(void);
};

#pragma optimize("", on)
int C_000F83C0::func_000F83C0(void) {
 S_F83C0_Owner *owner=f124;
 if (!owner->f25c->f74->func_000301D0()) {
  if(f590) { (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0(); }
  else if(f5b4) {
   (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
   (f4a0?D_002B91AC->f6c:D_002B91AC->f54)->func_001D5AD0();
  } else if((f4f0||f4f4||f4e4||f558||f538)&&!f588&&!f4ec) {
   if(f4e4) {
    (f4a0?D_002B91AC->f6c:D_002B91AC->f54)->func_001D5AD0();
    (f49c?D_002B91AC->f70:D_002B91AC->f58)->func_001D5AD0();
   } else if(f538) (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
   else {
    (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
    (f4a0?D_002B91AC->f6c:D_002B91AC->f54)->func_001D5AD0();
   }
  } else if(f57c||f580) (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
  else if(f4ec) {
   (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
   (f4a0?D_002B91AC->f6c:D_002B91AC->f54)->func_001D5AD0();
  } else if(!f510) {
   (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
   (f4a0?D_002B91AC->f6c:D_002B91AC->f54)->func_001D5AD0();
   int n=f48c;
   if(n!=2&&n!=4&&n!=7&&n!=9&&n!=13&&n!=16&&!f43c[n])
    (f49c?D_002B91AC->f70:D_002B91AC->f58)->func_001D5AD0();
  }
  if(f538) (f498?D_002B91AC->f68:D_002B91AC->f50)->func_001D5AD0();
  if(f560&&!f510&&!f4f0&&!f4f4&&!f4e4&&!f51c&&!f518&&!f578&&!f558&&!f57c&&!f580&&!f538&&!f4ec&&!f5b4)
   (f4a4?D_002B91AC->f74:D_002B91AC->f5c)->func_001D5AD0();
 }
 if(!owner->f25c->f74->func_000301D0()&&!f484) {
  unsigned bias=0x300-0x390;
  int i=0;
  S_F83C0_Node **slot=f390;
  bias-=(unsigned)this;
  for(;i<8;i++,++slot) if(i==f490) {
   int n=*(int*)((unsigned)D_002A8490->f2e0+(unsigned)slot+bias);
   if(n!=-1) {
    S_F83C0_Node *p=((S_F83C0_Node**)pad3b0)[n];
    p->f38=(p->f38&0xffffff)|(f4cc<<24); p->f58|=2;
    ((S_F83C0_Node**)pad3b0)[n]->func_001D5AD0();
   }
   S_F83C0_Node *p=(*slot);
   p->f38=(p->f38&0xffffff)|(f4cc<<24); p->f58|=2;
   (*slot)->func_001D5AD0();
  }
 }
 S_F83C0_Mgr *mgr=D_002B91AC;
 mgr->f24->func_001D5AD0(); mgr->f28->func_001D5AD0(); mgr->f2c->func_001D5AD0(); mgr->f30->func_001D5AD0();
 if(!owner->f25c->f74->func_000301D0()&&!f484) {
  for(int i=0;i<2;i++) {
   S_F83C0_Node *p=((S_F83C0_Node**)pad3f8)[i];
   p->f38=(p->f38&0xffffff)|(f4cc<<24); p->f58|=2;
   ((S_F83C0_Node**)pad3f8)[i]->func_001D5AD0();
  }
  int n=*(int*)(*(char**)((char*)f140+4)+0x30)-1;
  S_F83C0_Node *p=*(S_F83C0_Node**)((char*)this+0x400+n*4);
  p->f38=(p->f38&0xffffff)|(f4cc<<24); p->f58|=2;
  (*(S_F83C0_Node**)((char*)this+0x400+n*4))->func_001D5AD0();
 }
 if(!f510&&!f4f0&&!f4f4&&!f4e4&&!f51c&&!f558&&!f538&&!f57c&&!f4ec&&!f590&&!f580&&!f5b4) {
  if(f58c) func_000D0DD0();
  return 1;
 }
 if(f58c) {
  S_F83C0_Node *p=(S_F83C0_Node*)f550;
  p->f38=(p->f38&0xffffff)|((short)f544<<24); p->f58|=2;
  ((S_F83C0_Node*)f550)->func_001D5AD0();
  return 1;
 }
 f540=0; f544=0; f548=0; f53c=0xb2; f54c=0x3e800000; f58c=1;
 return 1;
}
