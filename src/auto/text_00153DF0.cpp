/* 2 functions from 0x00153DF0 to 0x00154C10, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_00154BF0 {
    undefined4 func_00154BF0(byte param_1);
};

#include "asm_helpers.h"
struct Vec153DF0 {
    float x,y,z,w;
    Vec153DF0() { z=0; y=0; x=0; w=1; }
    Vec153DF0(float a,float b,float c) { x=a; y=b; z=c; w=1; }
    Vec153DF0(float a,float b,float c,float d) { x=a; y=b; z=c; w=d; }

};
static inline Vec153DF0 Scale153(const Vec153DF0& a,float s) { return Vec153DF0(a.x*s,a.y*s,a.z*s); }
static inline Vec153DF0 Sub153(const Vec153DF0& a,const Vec153DF0& b) { return Vec153DF0(a.x-b.x,a.y-b.y,a.z-b.z); }
static inline float Length153(const Vec153DF0& a) { float z=a.z,y=a.y,x=a.x; return AsmSqrtF(x*x+y*y+z*z); }
static inline void AddTo153(Vec153DF0& a,const Vec153DF0& b) { a.x+=b.x;a.y+=b.y;a.z+=b.z; }
static inline void Clear153(Vec153DF0& a) { a.x=0;a.y=0;a.z=0;a.w=1; }
static inline void ClearW153(Vec153DF0& a) { a.w=1;a.x=0;a.y=0;a.z=0; }
static inline float LengthDifference153(const Vec153DF0& a) { float x=a.x,y=a.y,z=a.z; return AsmSqrtF(x*x+y*y+z*z); }
struct X153DF0_CE80 { void func_0001CE80(int,void*,void*,float,float); };
struct X153DF0_A060 { void func_0001A060(void*,int); };

struct V153DF0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(int); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); };
struct C153DF0_Eff {
    char pad0[0x150];
    V153DF0 *f150;
    char pad154[0x38C];
    void func_001983A0();
    void func_0019AC50();
    void func_00199600(float *v);
    void func_00199600(Vec153DF0 v);
    void func_0011CA60(Vec153DF0 v);
    void func_00198390();
    void func_00198F50(float *a, float *b, int c, int d, int e);
};
struct C153DF0_Game { char pad0[0x124]; int f124; char pad128[0x1B8]; int *f2E0; };
struct C153DF0_17A40 { Vec153DF0 func_00017A40(); };
struct C153DF0_Self;
struct C153DF0_B9120 { char pad0[0x4E4]; C153DF0_Self* players[0x11]; C153DF0_17A40 *f528; };
struct C153DF0_2C { char pad0[0x1A4]; int *f1A4_2; };
struct Slot153 {
    C153DF0_Eff *f150;
    float f154[4],f164[4],f174[4],f184[4];
    int f194,f198,f19C;
    float f1A0;
    C153DF0_Eff *f1A4,*f1A8,*f1AC;
};
struct C153DF0_Self {
    char pad0[0x24];
    int f24;
    char pad28[4];
    C153DF0_2C *f2C;
    char pad30[0x44];
    int f74;
    int f78;
    int f7C;
    char pad80[4];
    int f84[4];
    int f94[4];
    char padA4[0x1C];
    int fC0[1];
    char padC4[4];
    float fC8[4];

    int fD8;
    int fDC;
    char padE0[0x150 - 0xE0];
    Slot153 slots[11];
    char pad570[0x34];
    int f5A4;
    char pad5A8[0x128]; int f6D0, f6D4, f6D8;
    void func_00153D30(int);
    void func_00153DF0(float dt);
};
extern C153DF0_Game *D_002A8490;
extern C153DF0_B9120 *D_002B9120;
struct X153DF0_78 { void func_0014AC30(void *a, int b); void func_00133ED0(); float func_00133F10(int a); void func_00133EF0(void *a); };
struct X153DF0_F { Vec153DF0 func_00197F70(const Vec153DF0 *a); };
struct X153DF0_50900 { void func_00150900(void *a, void *b); };
struct X153DF0_9B00 { Vec153DF0 func_00199B00(int b); };
extern float D_002756DC, D_00286D4C, D_00286D48, D_00275AEC;
__declspec(noinline) void __cdecl func_00150890(float *out,float *in) { AsmVec3Normalize(out,in); }
static inline void Normalize153(Vec153DF0&v) { func_00150890(&v.x,&v.x); }
static inline float DotCopies153(const Vec153DF0&a,float b) { double y=a.y; double z=a.z; float yy=y*b; float x=b*a.x; return yy+x+z*b; }
extern int D_002A789C, D_002A78A0, D_002A78A4, D_002A78A8;
static inline C153DF0_Self* Player153(int index) { return D_002B9120->players[index]; }
static inline Vec153DF0 Position153(C153DF0_Self* a) {
    if(!a->f2C) return *(Vec153DF0*)&D_002A789C;
    return ((X153DF0_9B00*)a->f2C->f1A4_2[1])->func_00199B00(0);
}


void C153DF0_Self::func_00153DF0(float dt)
{
    float v18[4];
    float v4c[4];

    if (D_002A8490->f124 != 0)
    return;
    if (D_002B9120->f528 != 0)
    D_002B9120->f528->func_00017A40();
    v18[2] = 0; v18[1] = 0; v18[0] = 0; v18[3] = 1;
    v4c[2] = 0; v4c[1] = 0; v4c[0] = 0; v4c[3] = 1;
    for (int slot = 0; slot < 11; ++slot) {
        if (slots[slot].f194 != 0) {
            Vec153DF0 vec2[2];
            slots[slot].f1A0 += dt;

            if (slots[slot].f198 != 0) {
                if (slots[slot].f1A0 > D_002756DC) {
                    slots[slot].f198 = 0;
                    ((X153DF0_50900 *)this)->func_00150900((void *)v18, (void *)v4c);
                    ((V153DF0 *)slots[slot].f150)->v18();
                    *(int *)((char *)this + 0xC4) = 0;
                    *(Vec153DF0*)f84=*(Vec153DF0*)&D_002A789C;
                    *(Vec153DF0*)f94=*(Vec153DF0*)&D_002A789C;
                    Vec153DF0 pair[2];
                    float*va=&pair[0].x;
                    float*vb=&pair[1].x;
                    *(Vec153DF0*)va=Vec153DF0(1.5f,-2.0f,0.0f,1.0f);
                    *(Vec153DF0 *)va = ((X153DF0_F *)f2C->f1A4_2[1])->func_00197F70((const Vec153DF0*)va);
                    *(Vec153DF0*)vb=Vec153DF0(1.5f,-2.0f,6.0f,1.0f);
                    *(Vec153DF0 *)vb = ((X153DF0_F *)f2C->f1A4_2[1])->func_00197F70((const Vec153DF0*)vb);
                    *(Vec153DF0*)fC8=*(Vec153DF0*)va;
                    ((X153DF0_78 *)f78)->func_0014AC30((void *)va, 0);
                    ((X153DF0_78 *)f78)->func_00133ED0();
                    ((X153DF0_78 *)f78)->func_00133F10(0);
                    if (*(int *)((char *)this + 0xC4) != 0) {
                        *(Vec153DF0*)slots[slot].f154=*(Vec153DF0*)va;
                    } else {
                        *(Vec153DF0*)slots[slot].f154=*(Vec153DF0*)vb;
                    }
                    ((V153DF0 *)slots[slot].f150)->v18();
                    slots[slot].f150->func_00199600(*(Vec153DF0 *)slots[slot].f154);
                    slots[slot].f150->func_00198F50(&v18[0], &v4c[0], 0, 1, 0);
                    slots[slot].f150->func_0019AC50();
                    *(Vec153DF0*)slots[slot].f164=*(Vec153DF0*)v18;
                    *(Vec153DF0*)slots[slot].f174=*(Vec153DF0*)v4c;
                    *(Vec153DF0*)slots[slot].f184=Scale153(*(Vec153DF0*)v18,250.0f);
                    ((V153DF0 *)slots[slot].f1AC)->v18();
                    ((V153DF0 *)slots[slot].f1AC)->v78();
                    slots[slot].f1AC->func_0011CA60(*(Vec153DF0 *)slots[slot].f154);
                    slots[slot].f1AC->func_0011CA60(*(Vec153DF0 *)slots[slot].f154);
                    ((V153DF0 *)slots[slot].f1A8)->v18();
                    ((V153DF0 *)slots[slot].f1A8)->v78();
                    slots[slot].f1A8->func_0011CA60(*(Vec153DF0 *)slots[slot].f154);
                    slots[slot].f1A8->func_0011CA60(*(Vec153DF0 *)slots[slot].f154);
                    slots[slot].f150->func_001983A0();
                }
            } else {

                AddTo153(*(Vec153DF0*)slots[slot].f154,Scale153(*(Vec153DF0*)slots[slot].f184,dt));
                fD8=0; fDC=0; fD8=0;
                Clear153(*(Vec153DF0*)f84);
                ClearW153(*(Vec153DF0*)f94);
                ((X153DF0_78*)f7C)->func_00133EF0((char*)slots[slot].f150+0xF0);
                ((X153DF0_78*)f7C)->func_00133F10(0);
                if(*D_002A8490->f2E0>1) {
                    for(int p=0;p<*D_002A8490->f2E0;p++) {
                        if(p!=f24) {
                            Vec153DF0 diff=Sub153(*(Vec153DF0*)slots[slot].f154,Position153(Player153(p)));
                            float dist=AsmSqrtF(diff.x*diff.x+diff.y*diff.y+diff.z*diff.z);
                            float speed=Length153(*(Vec153DF0*)slots[slot].f184);
                            if(dist<15.0f && DotCopies153(diff,speed)>0.0f) fD8=1;
                        }
                    }
                }
                if(fD8) {
                    ((X153DF0_CE80*)*((int*)D_002A8490+1))->func_0001CE80(f5A4,slots[slot].f154,&D_002A789C,50.0f,300.0f);
                    ((V153DF0*)f5A4)->v14(4);
                    ((V153DF0*)slots[slot].f1A4)->v7C();
                    ((V153DF0*)slots[slot].f1A4)->v80();
                    ((V153DF0*)slots[slot].f1A4)->v10();
                    ((V153DF0*)slots[slot].f1A4)->v18();
                    ((V153DF0*)slots[slot].f1A4)->v78();
                    slots[slot].f1A4->func_0011CA60(*(Vec153DF0*)slots[slot].f154);
                    slots[slot].f1A4->func_0011CA60(*(Vec153DF0*)slots[slot].f154);
                    int po;
                    int p=0;
                    if(p<*D_002A8490->f2E0) {
                    po=0x4e4;
                    do {
                        float dist=LengthDifference153(Sub153(*(Vec153DF0*)slots[slot].f154,Position153((*(C153DF0_Self**)((char*)po+(int)D_002B9120)))));
                        if(dist<30.0f) {
                            int damage=(int)((30.0f-dist)*6.0f);
                            (*(C153DF0_Self**)((char*)po+(int)D_002B9120))->func_00153D30(damage);
                            if(p!=f24) {
                                (*(C153DF0_Self**)((char*)po+(int)D_002B9120))->f6D0+=damage;
                                ++(*(C153DF0_Self**)((char*)po+(int)D_002B9120))->f6D8;
                            }
                        }
                        ++p; po+=4;
                    } while(p<*D_002A8490->f2E0); }
                    if(D_002B9120->f528 && fDC==1) {
                        int before=*(int*)((char*)D_002B9120->f528+0x4D4);
                        ((X153DF0_A060*)D_002B9120->f528)->func_0001A060(slots[slot].f154,30);
                        ++*(int*)((char*)D_002B9120->f528+0x778);
                        *(int*)((char*)D_002B9120->f528+0x770)+=before-*(int*)((char*)D_002B9120->f528+0x4D4);
                    }
                    slots[slot].f194=0;
                    *(Vec153DF0*)slots[slot].f154=*(Vec153DF0*)f84;
                    *(Vec153DF0*)slots[slot].f184=*(Vec153DF0*)&D_002A789C;
                    slots[slot].f150->func_00198390();
                    ((V153DF0*)slots[slot].f150)->v10();
                    ((V153DF0*)slots[slot].f1AC)->v7C(); ((V153DF0*)slots[slot].f1AC)->v10();
                    ((V153DF0*)slots[slot].f1A8)->v7C(); ((V153DF0*)slots[slot].f1A8)->v10();
                } else {
                    float direction[4];
                    *(Vec153DF0*)direction=*(Vec153DF0*)slots[slot].f184;
                    Normalize153(*(Vec153DF0*)direction);
                    slots[slot].f1AC->func_0011CA60(Sub153(*(Vec153DF0*)slots[slot].f154,Scale153(*(Vec153DF0*)direction,2.0f)));
                    slots[slot].f1A8->func_0011CA60(Sub153(*(Vec153DF0*)slots[slot].f154,Scale153(*(Vec153DF0*)direction,1.3f)));
                }
                if(slots[slot].f1A0>10.0f) {
                    slots[slot].f194=0;
                    slots[slot].f150->func_00198390(); ((V153DF0*)slots[slot].f150)->v10();
                    ((V153DF0*)slots[slot].f1AC)->v7C(); ((V153DF0*)slots[slot].f1AC)->v10();
                    ((V153DF0*)slots[slot].f1A8)->v7C(); ((V153DF0*)slots[slot].f1A8)->v10();
                }
                slots[slot].f150->func_00199600(*(Vec153DF0*)slots[slot].f154);
                slots[slot].f150->func_0019AC50();

            }
        }
    }
    return;
}

undefined4 C_00154BF0::func_00154BF0(byte param_1)
{
  int func_001532E0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_001532E0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}
