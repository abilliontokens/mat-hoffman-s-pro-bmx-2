/* 4 functions from 0x000B03A0 to 0x000B1350, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <string.h>
extern float D_002A2754[];
struct C_B03A0_Registry { void func_001577A0(void*,int); void func_001CDE90(void*); };

extern int D_0027CE64;

void *func_001E8A44(int size);
void func_001ADCC0(char *buf, int size, char *fmt, ...);
int func_001E8AF0(char *a, char *b);
int func_001E8920(char *dst, const char *src, unsigned int n);
void __stdcall func_001577A0(void *obj, int a);
void __stdcall func_001CDE90(void *a);
void func_0001CB80(char *buf);
void func_000A3780(int a, char *b, void *c);
void func_0019AC50();
void func_000B0060(int a, int b, int c, int d, int e, int f, int g, int h, int i);
void func_0019A0A0(int a, int b, int c);
void func_00199600(int a, int b, int c, int d);
void func_00198F50(int a, int b, int c, int d, int e);
void func_0019ABA0(int a, int b);
void *func_00143580(int a);
void *func_001BB680(int a);

extern char D_0027CE10[];
extern char D_00276F28[];
extern int D_000A7E30;
extern char D_0027CE04[];
extern char D_002A5870[];
extern char D_00276BB4[];
extern char D_00276F58[];
extern char D_00276F0C[];
extern char D_002A5EA0[];
extern char D_002A60B0[];
extern char D_002A4C10[];
extern float D_00275460;
extern float D_00275548;
extern float D_00275F64;
void func_000A0980(float*,float*);
struct C_B03A0_Manager { void func_00161680(); void func_001B2640(); };
extern C_B03A0_Manager *D_002A829C;
extern C_B03A0_Manager *D_002AA6C0;

struct S_2E0_B03A0 {
    char pad0[0x4];
    int f4;
    char pad8[0x2c4 - 0x8];
    void *f2c4;
};

struct S_002A8490_B03A0 {
    char pad0[0x2e0];
    S_2E0_B03A0 *f2e0;
};

struct S_Rec_B03A0 {
    u8 pad0[0x2];
    u8 type;            /* +0x02 */
    s16 idx;            /* +0x04 */
    u8 pad6[0x30 - 0x6];
    float v0[4];        /* +0x30 */
    float v1[4];        /* +0x40 */
    float f50;          /* +0x50 */
    float f54;          /* +0x54 */
    float f58;          /* +0x58 */
    u8 pad5C[0x70 - 0x5C];
};

struct S_Obj_B03A0 {
    static void *operator new(unsigned int n) { return func_001E8A44(n); }
    S_Obj_B03A0() { f4=0;f8=0;fC=0;f10=0;f14=0;f18=0;f0=-1; }
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
};

static inline bool More_B03A0(int i, const S_Rec_B03A0 *rec) { return i < 150 && rec->type > 0; }

struct Vec_B03A0 { float x,y,z,w; };
struct VecInit_B03A0 : Vec_B03A0 {
    VecInit_B03A0() { z=0; y=0; x=0; w=1.0f; }
    /* zero through the integer view, as the first vector of func_000B03A0 is */
    VecInit_B03A0(int zero) { *(int *)&z=zero; *(int *)&y=zero; *(int *)&x=zero; w=1.0f; }
    void Set(float a, float b, float c) { x=a; y=b; z=c; }
    operator float *() { return &x; }
};
struct LoaderBuffers_B03A0 { char first[260],second[260],firstPath[260],secondPath[260]; };
struct S_1E0_B03A0 {
    virtual ~S_1E0_B03A0();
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual int v35(char*,int,int);
    char pad4[0x24];
    char name[0x104];   /* +0x28 */
    char pad12C[0x1a3 - 0x12C];
    u8 f1a3;
    S_1E0_B03A0 *func_00143580(int);
    void func_00199600(Vec_B03A0);
    void func_00198F50(float*,float*,int,int,int);
    void func_0019ABA0(int,int);
    void func_0019AC50();
    void func_0019A0A0(float,float,float);
    S_1E0_B03A0 *func_001BB680(int);
    S_1E0_B03A0 *func_001BB470(int);
    int func_001BC040(Vec_B03A0,Vec_B03A0,Vec_B03A0,Vec_B03A0,int,int,int,int);
    void func_001BBAE0(int);
    void func_001BB620(int,int,void*,int);
};

struct C_000B03A0 {
    char pad0[0x3a8];
    void *f3a8;
    char pad3AC[0x4a8 - 0x3AC];
    void *f4a8;
    char pad4AC[0x4dc - 0x4AC];
    void *f4dc;
    char pad4E0[0x544 - 0x4E0];
    void *f544;
    char pad548[0x550 - 0x548];
    void *f550;
    char pad554[0x55c - 0x554];
    int f55c;
    char pad560[0x5a8 - 0x560];
    int f5a8;
         void **f5ac;
     char *GetName(int index)
     {
         if (f5a8 > 0 && f5ac && index < f5a8)
             return (char *)f5ac[index];
         return 0;
     }
     void func_001577A0(void*,int);
    void func_000A3B00(void*);
    void func_000A3780(void*,char*,void*);
    void func_000B0060(void*,int,void*,float*,float*,float*,int,int,int);
    int func_000B03A0(int a1, int a2, int a3);
};

struct C_002A8490 {
    char pad0[0x124];
    int f124;
};
extern C_002A8490 *D_002A8490;

void __stdcall func_00157A00(float);

struct C_000B1320 {
    int func_000B1320(float dt);
    void func_00157A00(float dt);
};

struct C_000B1200_Entry {
    int unk0;
    int unk4;
    void *unk8;
    void *unkC;
};

extern "C" void func_001E891B(void *p);

struct C_000B11C0 {
    void *vtbl;
    char pad04[0x30];
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    void *unk44;
    void *unk48;
    C_000B1200_Entry **unk4C;
    void **unk50;
    void func_00157600(int a0);
    void func_00157660(void);
    void func_000B1200(void);
    C_000B11C0 *func_000B11C0(int param_1);
};

#pragma optimize("",on)
int C_000B03A0::func_000B03A0(int a1, int a2, int a3) {
 VecInit_B03A0 direction(0);
 S_Rec_B03A0 *rec=(S_Rec_B03A0*)((S_002A8490_B03A0*)D_002A8490)->f2e0->f2c4;
 S_1E0_B03A0 *firstObject=0,*lastObject=0;
 int i=0;int count=0;

 if (!rec) return 0;
 direction.Set(0,1.0f,0);
 int offset=0;
 for(;More_B03A0(i,rec);++i,++rec) {
 S_Obj_B03A0 *obj=new S_Obj_B03A0;
 memset(obj,0,28);
 obj->f0=rec->type-1;
 switch(rec->type-1) {
 case 0: {
 char *name;int index=rec->idx;
 if(f5a8>0 && f5ac && index<f5a8) name=(char*)f5ac[index];else name=0;
 if(func_001E8AF0(name,D_0027CE10) && !a1) {
 if(((S_002A8490_B03A0*)D_002A8490)->f2e0->f4==4) {
 *(Vec_B03A0*)((char*)f550+offset+0x688)=*(Vec_B03A0*)rec->v0;
 *(Vec_B03A0*)((char*)f550+offset+0x708)=*(Vec_B03A0*)rec->v1;
 count++;offset+=16;
 } else {
 *(Vec_B03A0*)((char*)f4dc+offset+0x24)=*(Vec_B03A0*)rec->v0;
 *(Vec_B03A0*)((char*)f4dc+offset+0xa4)=*(Vec_B03A0*)rec->v1;
 count++;offset+=16;
 }
 } else {
 func_001ADCC0(D_002A5EA0,260,D_00276BB4,D_002A5870);
 func_001ADCC0(D_002A60B0,260,D_00276F58,D_002A5870);
 func_001ADCC0(D_002A4C10,260,D_00276BB4,D_002A5870);

 S_1E0_B03A0 *p=(S_1E0_B03A0*)func_001E8A44(0x1e0);
 if(p) p=p->func_00143580(1); else p=0;
 if(p->v35(name,0,0)) {
 if(func_001E8AF0(name,D_0027CE10)) {
 *(Vec_B03A0*)((char*)f4dc+offset+0x24)=*(Vec_B03A0*)rec->v0;
 *(Vec_B03A0*)((char*)f4dc+offset+0xa4)=*(Vec_B03A0*)rec->v1;
 count++;offset+=16;
 }
 int len=(int)strlen(name);int lim=127;int n=AsmMinI(lim,len);
 func_001E8920(p->name,name,n);p->name[n]=0;
 p->func_00199600(*(Vec_B03A0*)rec->v0);
 p->func_00198F50(rec->v1,direction,1,0,0);
 p->func_0019ABA0(*(int*)f4a8,2);
 ((C_B03A0_Registry*)*(void**)f3a8)->func_001577A0(p,0);
 obj->f8=(int)p;obj->f10=0;obj->f4=0;
 if(a1)((C_B03A0_Registry*)a1)->func_001CDE90(obj);
 if(*(int*)(name+0x364)) {
 char buf[260],path[260];
 func_001ADCC0(buf,260,name);func_0001CB80(buf);
 func_001ADCC0(path,260,D_00276F0C,D_002A5EA0,buf);func_000A3780(p,path,obj);
 }
 if(f544) ((void**)f544)[f55c++]=p;
 p->func_0019AC50();
 func_000B0060(p,*(int*)(name+0x374),name,rec->v0,rec->v1,direction,0,0,a2);
 } else {
 delete p;
 func_001E891B(obj);
 }
 }
 break;
 }
 case 1: {
 obj->f8=0;
 if(a1) {
 S_1E0_B03A0 *p=(S_1E0_B03A0*)func_001E8A44(0x1e0);
 if(p)p=p->func_00143580(1);else p=0;
 Vec_B03A0 temp=*(Vec_B03A0*)rec->v0;temp.y-=rec->f54;
 if(p->v35(D_0027CE04,0,1)) {
 int lim=127;int n=AsmMinI(lim,11);func_001E8920(p->name,D_0027CE04,n);p->name[n]=0;
 p->func_00199600(temp);p->func_00198F50(rec->v1,direction,1,0,0);
 p->f1a3 &= 0xf7;p->func_0019ABA0(*(int*)f4a8,2);((C_B03A0_Registry*)*(void**)f3a8)->func_001577A0(p,0);obj->f8=(int)p;
 }
 float sx,sy,sz;
 if(rec->f50>1.0f)sx=(rec->f50-5.0f)*0.2f+1.0f;else sx=(rec->f50-1.0f)*0.2f+1.0f;
 sy=(rec->f54-5.0f)*0.2f+1.0f;
 if(rec->f58>1.0f)sz=(rec->f58-5.0f)*0.2f+1.0f;else sz=(rec->f58-1.0f)*0.2f+1.0f;
 ((S_1E0_B03A0*)obj->f8)->func_0019A0A0(sx,sy,sz);
 }
 S_1E0_B03A0 *p=(S_1E0_B03A0*)func_001E8A44(0x2f0);
 if(p)p=p->func_001BB680(1);else p=0;
 if(!firstObject)firstObject=p;else lastObject=p;
 if(p->func_001BC040(*(Vec_B03A0*)rec->v0,*(Vec_B03A0*)&rec->f50,*(Vec_B03A0*)rec->v1,direction,0,0,100,0)) {
 p->func_001BBAE0(**(int**)((char*)this+0x4ac));func_001577A0(p,-1);obj->f10=(int)p;obj->f4=0;
 if(a1)((C_B03A0_Registry*)a1)->func_001CDE90(obj);
 break;
 }
 if(p)delete p;
 goto cleanup;
 }
 case 2: {
 S_1E0_B03A0 *p=(S_1E0_B03A0*)func_001E8A44(0x118);
 if(p)p=p->func_001BB470(1);else p=0;
 if(a3)p->func_001BB620((int)firstObject,(int)lastObject,(void*)a3,0);
 else p->func_001BB620((int)firstObject,(int)lastObject,(void*)&D_000A7E30,0);
 func_001ADCC0((char*)p+0x24,0x3c,"%s",(char*)rec+6);
 func_001ADCC0((char*)p+0x60,0x78,"%s",(char*)rec+0x1a);
 *(int*)((char*)p+0xdc)=*(short*)((char*)rec+0x60);
 *(int*)((char*)p+0xd8)=*(int*)((char*)this+0x568);
 *(int*)((char*)p+0xe4)=0;
 func_000A3B00(p);obj->f4=(int)p;obj->f8=0;obj->f10=0;
 if(a1)((C_B03A0_Registry*)a1)->func_001CDE90(obj);
 firstObject=0;lastObject=0;
 break;
 }
 case 3: case 4: case 5: {
 char *name;int index=rec->idx;if(f5a8>0 && f5ac && index<f5a8)name=(char*)f5ac[index];else name=0;
 func_001ADCC0(D_002A5EA0,260,D_00276BB4,D_002A5870);
 func_001ADCC0(D_002A60B0,260,D_00276F58,D_002A5870);
 func_001ADCC0(D_002A4C10,260,D_00276BB4,D_002A5870);
 obj->f10=0;obj->f4=0;
 S_1E0_B03A0 *p=(S_1E0_B03A0*)func_001E8A44(0x1e0);
 if(p)p=p->func_00143580(1);else p=0;
 if(p->v35(name,0,0)) {
 int len=(int)strlen(name);int lim=127;int n=AsmMinI(lim,len);
 func_001E8920(p->name,name,n);p->name[n]=0;
 p->func_00199600(*(Vec_B03A0*)rec->v0);p->func_00198F50(rec->v1,direction,1,0,0);
 p->func_0019ABA0(*(int*)f4a8,2);((C_B03A0_Registry*)*(void**)f3a8)->func_001577A0(p,0);obj->f8=(int)p;
 if(rec->type==4 || rec->type==6) {
 S_1E0_B03A0 *q=(S_1E0_B03A0*)func_001E8A44(0x1e0);if(q)q=q->func_00143580(1);else q=0;
 char *name2=name+255;
 if(q->v35(name2,0,0)) {
 int len=(int)strlen(name2);int lim=127;int n=AsmMinI(lim,len);
 func_001E8920(q->name,name2,n);q->name[n]=0;
 q->func_00199600(*(Vec_B03A0*)rec->v0);q->func_00198F50(rec->v1,direction,1,0,0);
 q->func_0019ABA0(*(int*)f4a8,2);((C_B03A0_Registry*)*(void**)f3a8)->func_001577A0(q,0);obj->fC=(int)q;
 if(f544)((void**)f544)[f55c++]=q;
 func_000B0060(q,*(int*)(name+0x374),name2,rec->v0,rec->v1,direction,0,0,a2);
 }else {
 delete q;
 delete p;
 goto cleanup;
 }
 }
 if(rec->type==5 || rec->type==6)func_000B0060(0,0,name+510,rec->v0,rec->v1,direction,0,1,a2);
 if(a1)((C_B03A0_Registry*)a1)->func_001CDE90(obj);
 p->func_0019AC50();if(f544)((void**)f544)[f55c++]=p;
 if(*(int*)(name+0x364)) {
 char buf[260],path[260];func_001ADCC0(buf,260,name);func_0001CB80(buf);
 func_001ADCC0(path,260,D_00276F0C,D_002A5EA0,buf);func_000A3780(p,path,obj);
 }
 func_000B0060(p,*(int*)(name+0x374),name,rec->v0,rec->v1,direction,0,0,a2);
 break;
 }
 delete p;
 cleanup:
 func_001E891B(obj);
 break;
 }
 }
 }
 if(((S_002A8490_B03A0*)D_002A8490)->f2e0->f4==4) *(int*)((char*)f550+0x684)=count;
 if(count==1) {
 ((Vec_B03A0*)((char*)f4dc+0x24))[1]=((Vec_B03A0*)((char*)f4dc+0x24))[0];
 ((Vec_B03A0*)((char*)f4dc+0xa4))[1]=((Vec_B03A0*)((char*)f4dc+0xa4))[0];
 VecInit_B03A0 cross;
 AsmVec3Cross(&cross.x,(float*)((char*)f4dc+0xa4),D_002A2754);
 func_000A0980(&cross.x,&cross.x);
 Vec_B03A0 delta;delta.x=cross.x*2.5f;delta.y=cross.y*2.5f;delta.z=cross.z*2.5f;
 Vec_B03A0 *first=(Vec_B03A0*)((char*)f4dc+0x24);
 first->x+=delta.x;first->y+=delta.y;first->z+=delta.z;
 Vec_B03A0 *second=(Vec_B03A0*)((char*)f4dc+0x34);
 second->x-=delta.x;second->y-=delta.y;second->z-=delta.z;
 }
 D_002A829C->func_00161680();
 D_002AA6C0->func_001B2640();
 func_001E891B(((S_002A8490_B03A0*)D_002A8490)->f2e0->f2c4);
 ((S_002A8490_B03A0*)D_002A8490)->f2e0->f2c4=0;
 return 1;
}
C_000B11C0 *C_000B11C0::func_000B11C0(int param_1) {
    func_00157600(param_1);
    unk44 = 0;
    unk48 = 0;
    unk34 = 0;
    unk38 = 0;
    unk3C = 0;
    unk4C = 0;
    unk50 = 0;
    unk40 = 0;
    vtbl = &D_0027CE64;
    return this;
}

void C_000B11C0::func_000B1200(void)
{
    int i;

    vtbl = &D_0027CE64;
    if (unk50 != 0) {
        for (i = 0; i < unk40; i++) {
            func_001E891B(unk50[i]);
        }
        if (unk50 != 0) {
            func_001E891B(unk50);
            unk50 = 0;
            unk40 = 0;
        }
    }
    if (unk4C != 0) {
        for (i = 0; i < unk3C; i++) {
            if (unk4C[i]->unk8 != 0) {
                func_001E891B(unk4C[i]->unk8);
                unk4C[i]->unk8 = 0;
                unk4C[i]->unk0 = 0;
            }
            if (unk4C[i]->unkC != 0) {
                func_001E891B(unk4C[i]->unkC);
                unk4C[i]->unkC = 0;
                unk4C[i]->unk4 = 0;
            }
            func_001E891B(unk4C[i]);
        }
        if (unk4C != 0) {
            func_001E891B(unk4C);
            unk4C = 0;
            unk3C = 0;
        }
    }
    if (unk44 != 0) {
        func_001E891B(unk44);
        unk44 = 0;
        unk34 = 0;
    }
    if (unk48 != 0) {
        func_001E891B(unk48);
        unk48 = 0;
        unk38 = 0;
    }
    func_00157660();
}

int C_000B1320::func_000B1320(float dt) {
    if (D_002A8490->f124 == 0) {
        func_00157A00(dt);
    }
    return 1;
}
