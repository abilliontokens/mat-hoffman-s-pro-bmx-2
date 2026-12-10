/* 4 functions from 0x000D3DA0 to 0x000D4D20, found by Ghidra. */
#include "common.h"
struct V_D4980 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9C();
};
struct C_001B1860 {
    void func_001B1B30(float, int);
    void func_001B1980();
    void func_001B1860(int, float, int, float, int, int, float, int, float, int, int, int, int);
};

struct C_D3DA0_Range { char pad[0x10]; float f10, f14; };
struct C_D3DA0_Item { C_D3DA0_Range* func_0018C070(); };
struct C_D3DA0_Manager { C_D3DA0_Item** func_0018C160(const char*); };
extern char D_00278690[], D_002786A0[], D_00278678[];
extern float D_00275AEC;
struct C_001D5AD0 {
    char pad0[0x38];
    unsigned int f38;
    char pad3C[0x58 - 0x3C];
    unsigned char f58;
    void func_0005E840(const char*);
    void func_001D6600();
    void func_001D5AD0();
    C_D3DA0_Range* func_001D5AA0();
};

struct C_002B91AC {
    char pad0[0x24];
    C_001D5AD0* f24;
    C_001D5AD0* f28;
    C_001D5AD0* f2C;
    C_001D5AD0* f30;
    C_001D5AD0* a34[5];
    char pad48[8];
    C_001D5AD0* f50;
    C_001D5AD0* f54;
    C_001D5AD0* f58;
    C_001D5AD0* f5C;
    char pad60[0x68 - 0x60];
    C_001D5AD0* f68;
    C_001D5AD0* f6C;
    C_001D5AD0* f70;
    C_001D5AD0* f74;
    void func_000BF860(int, int, int, int);
};
extern C_002B91AC* D_002B91AC;

struct C_0005C700 {
    int func_0005C700();
};

struct C_000D4AE0_Game {
    char pad0[0x4];
    int f4;
    char pad8[0x2C0 - 0x8];
    C_0005C700* f2C0;
    char pad2C4[0x324 - 0x2C4];
    int f324;
};

extern char D_00275630[];
struct C_D3EE0_Strings { const char* strings[0x1300/4]; };
struct C_D3EE0_Data { int f0; C_D3EE0_Strings* f4; };
struct C_000D4AE0_Root {
    char pad0[0x2E0];
    C_000D4AE0_Game* f2E0;
    int f2E4;
    C_D3EE0_Data* f2E8;
    C_D3DA0_Manager* f2EC;
};
extern C_000D4AE0_Root* D_002A8490;

struct C_000301D0 {
    int func_000301D0();
};

struct C_000D4AE0_Sub25C {
    char pad0[0x74];
    C_000301D0* f74;
};

struct C_000BC670 {
    int func_000BC670();
};

struct C_000D4AE0_Player {
    char pad0[0x25C];
    C_000D4AE0_Sub25C* f25C;
    char pad260[0x270 - 0x260];
    C_000BC670* f270;
    void func_000BE1D0(int);
};
extern float D_00275460;

struct BmxUIPageLevelSelection {
    char pad0[0x124];
    C_000D4AE0_Player* f124;
    char pad128[0x284 - 0x128];
    C_001D5AD0* a284[2];
    int f28C;
    int f290;
    int f294;
    char pad298[0x2BC - 0x298];
    int f2BC;
    char pad2C0[0x3D0 - 0x2C0];
    int f3D0, f3D4, f3D8;
    char pad3DC[4];
    float f3E0;
    int f3E4;
    char pad3E8[0x408 - 0x3E8];
    C_001D5AD0* f408;
    char pad40C[0x470 - 0x40C];
    int f470;
    char pad474[0x2010 - 0x474];
    int f2010;
    int f2014;
    int f2018, f201C;
    short f2020;
    char pad2022[2];
    float f2024, f2028;
    C_001B1860* f202C;
    char pad2030[0x203C - 0x2030];
    int f203C;
    char pad2040[4];
    C_001D5AD0* f2044;
    void func_000D2300();
    void func_000D3EE0();
    void func_000D4AE0();
    void func_000D3DA0();
    void func_001578D0();
    void func_000D4920();
    void func_001BF000();
    char pad2048[0x20B4 - 0x2048];
    float f20B4;
    void func_000D4980();
    void func_000D4280();
    void func_000D25A0();
    void func_000D2860();
    void func_00157960();
};

struct C_000D4280 {
    char pad0[0x2A8];
    C_001B1860* f2A8;
    C_001B1860* f2AC;
    C_001B1860* f2B0;
    C_001B1860* f2B4;
    char pad2B8[0x3D8 - 0x2B8];
    int f3D8;
    char pad3DC[0x202C - 0x3DC];
    C_001B1860* f202C;
    C_001B1860* f2030;
    C_001B1860* f2034;
    C_001B1860* f2038;
    void func_000D2300();
    void func_000D23D0();
    void func_000D24B0();
    void func_000D25A0();
    void func_000D4280();
    void func_000D44C0();
    void func_000D4700();
};

void BmxUIPageLevelSelection::func_000D3DA0() {
const char* names[3] = {D_00278690,D_002786A0,D_00278678};
for(int i=0;i<3;i++) {
C_D3DA0_Manager* manager=D_002A8490->f2EC;
C_D3DA0_Item** p=manager->func_0018C160(names[i]);
if(p && *p) { C_D3DA0_Range* r=(*p)->func_0018C070(); if (D_00275AEC > r->f10) r->f10 = 10.0f;
if (D_00275AEC < r->f14 || r->f14 > r->f10) r->f14 = 10.0f; }
}
for(int j=0;j<2;j++) { if(a284[j]) {C_D3DA0_Range* r=a284[j]->func_001D5AA0(); if (D_00275AEC > r->f10) r->f10 = 10.0f;
if (D_00275AEC < r->f14 || r->f14 > r->f10) r->f14 = 10.0f; } }
if(f2044) {C_D3DA0_Range* r=f2044->func_001D5AA0(); if (D_00275AEC > r->f10) r->f10 = 10.0f;
if (D_00275AEC < r->f14 || r->f14 > r->f10) r->f14 = 10.0f; }
func_001578D0();
}

void BmxUIPageLevelSelection::func_000D3EE0()
{
 C_000D4AE0_Player* p=f124;
 if(!f2010) {
  if(D_002A8490->f2E0->f324==1) {
   if(!p->f25C->f74->func_000301D0()) {
    D_002B91AC->a34[1]->func_0005E840(D_002A8490->f2E8->f4->strings[0x7C8/4]);
    D_002B91AC->a34[2]->func_0005E840(D_002A8490->f2E8->f4->strings[0x7E8/4]);
    D_002B91AC->a34[3]->func_0005E840(D_002A8490->f2E8->f4->strings[0x1258/4]);
    D_002B91AC->a34[4]->func_0005E840(D_002A8490->f2E8->f4->strings[0x978/4]);
    for(int i=1;i<5;++i) D_002B91AC->a34[i]->func_001D6600();
   }
   D_002B91AC->a34[0]->func_0005E840(D_002A8490->f2E8->f4->strings[0x960/4]);
   D_002B91AC->a34[0]->func_001D6600();
  } else {
   if(!p->f25C->f74->func_000301D0()) {
    int mode=D_002A8490->f2E0->f4;
    if(mode==4 || mode==7 || mode==1 || mode==5 || mode==2) {
     D_002B91AC->a34[3]->func_0005E840(D_002A8490->f2E8->f4->strings[0x970/4]);
     D_002B91AC->a34[3]->func_001D6600();
    }
    if(D_002A8490->f2E0->f2C0->func_0005C700()==1 && D_002A8490->f2E0->f4) {
     D_002B91AC->a34[4]->func_0005E840(D_002A8490->f2E8->f4->strings[0x1238/4]);
     D_002B91AC->a34[4]->func_001D6600();
    }
    D_002B91AC->a34[1]->func_001D6600();
    D_002B91AC->a34[2]->func_001D6600();
   }
   if(!D_002A8490->f2E0->f4)
    D_002B91AC->a34[0]->func_0005E840(D_002A8490->f2E8->f4->strings[0x960/4]);
   else D_002B91AC->a34[0]->func_0005E840(D_002A8490->f2E8->f4->strings[0x958/4]);
   D_002B91AC->a34[0]->func_001D6600();
  }
  if(f470!=1 && !p->f25C->f74->func_000301D0()) {
   if(f470==4) f408->func_0005E840(D_002A8490->f2E8->f4->strings[0x10F8/4]);
   else if(f470==3) {
    if(!D_002A8490->f2E0->f4) f408->func_0005E840(D_002A8490->f2E8->f4->strings[0x1190/4]);
    else f408->func_0005E840(D_00275630);
   } else f408->func_0005E840(D_002A8490->f2E8->f4->strings[0xAF0/4]);
   f408->func_001D6600();
  }
 }
 if(f2014 && !D_002A8490->f2E0->f4 && !p->f25C->f74->func_000301D0()) {
  func_000D2300();
  f202C->func_001B1980();
  f202C->func_001B1860(0,-1.0f,255,1.0f,0,0,-1.0f,255,1.0f,0,0,0,0);
  f202C->func_001B1B30(1.15f,0);
  f2014=0;
 }
}

void C_000D4280::func_000D4280()
{
    f2A8->func_001B1980();
    f202C->func_001B1980();
    func_000D2300();
    f2A8->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f202C->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2AC->func_001B1980();
    f2038->func_001B1980();
    func_000D25A0();
    f2AC->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2038->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2B0->func_001B1980();
    f2030->func_001B1980();
    func_000D23D0();
    f2B0->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2030->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2B4->func_001B1980();
    f2034->func_001B1980();
    func_000D24B0();
    f2B4->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
    f2034->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, -1.0f, 0xff, 1.0f, 0, 0, 0, 0);
}

void C_000D4280::func_000D44C0()
{
    float duration = 0.1f;
    if (f3D8 == 0) duration = 0.25f;
    if (D_002A8490->f2E0->f4 == 0) {
        f2A8->func_001B1980();
        f202C->func_001B1980();
        func_000D2300();
        f2A8->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f202C->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2AC->func_001B1980();
        f2038->func_001B1980();
        func_000D25A0();
        f2AC->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2038->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2B0->func_001B1980();
        f2030->func_001B1980();
        func_000D23D0();
        f2B0->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2030->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2B4->func_001B1980();
        f2034->func_001B1980();
        func_000D24B0();
        f2B4->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
        f2034->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0.0f, 255, 1.15f, 0, *(int *)&duration, 0, 0);
    }
}

void C_000D4280::func_000D4700()
{
 if (D_002A8490->f2E0->f4 == 0) {
 f2A8->func_001B1980();
 f202C->func_001B1980();
 f2A8->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f202C->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2AC->func_001B1980();
 f2038->func_001B1980();
 f2AC->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2038->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2B0->func_001B1980();
 f2030->func_001B1980();
 f2B0->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2030->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2B4->func_001B1980();
 f2034->func_001B1980();
 f2B4->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 f2034->func_001B1860(0, -1.0f, 255, 1.15f, 0, 0, 0.0f, 0, 1.15f, 0, 0x3f400000, 0, 0);
 }
}

void BmxUIPageLevelSelection::func_000D4920()
{
 C_001D5AD0* p=a284[0];
 short alpha=(short)f2020;
 p->f38 = (p->f38 & 0x00FFFFFFu) | ((unsigned int)(int)alpha << 24);
 p->f58 = p->f58 | 2;
 p=a284[1];
 alpha=(short)f2020;
 p->f38 = (p->f38 & 0x00FFFFFFu) | ((unsigned int)(int)alpha << 24);
 p->f58 = p->f58 | 2;
 func_001BF000();
}

void BmxUIPageLevelSelection::func_000D4980() {
 C_000D4AE0_Player* p=f124;
 if(f203C && !D_002A8490->f2E0->f4) {
  func_000D4280(); f203C=0;
 }
 if(f3D0 && !p->f25C->f74->func_000301D0() && f20B4>=D_00275460) {
  f3E4=1; f3E0=0;
  ((V_D4980*)this)->slot94();
  f2018=0xff; f201C=0; *(int*)&f2020=0; f2024=0; f2028=0.25f;
  func_000D2300(); func_000D25A0(); f3D0=0;
 }
 if(f3D4) {
  if(D_002A8490->f2E0->f324==1) p->func_000BE1D0(0);
  f2018=0; f201C=0xff; *(int*)&f2020=0xff; f2024=0; f2028=0.25f;
  ((V_D4980*)this)->slot98();
  func_000D2860(); f3D4=0;
 }
 if(f3D8) f3D8=0;
 ((V_D4980*)this)->slot90();
 ((V_D4980*)this)->slot9C();
 func_00157960();
}

void BmxUIPageLevelSelection::func_000D4AE0()
{
    C_000D4AE0_Player* p = f124;
    C_002B91AC* g;
    C_001D5AD0* e;
    int mode;
    int i;

    if (f2010 == 0) {
        if (p->f270->func_000BC670())
            f2044->func_001D5AD0();
        if (p->f25C->f74->func_000301D0() == 0) {
            (f28C ? D_002B91AC->f68 : D_002B91AC->f50)->func_001D5AD0();
            (f290 ? D_002B91AC->f6C : D_002B91AC->f54)->func_001D5AD0();
            mode = D_002A8490->f2E0->f4;
            if (mode == 4 || mode == 7 || mode == 1 || mode == 2 || mode == 5)
                (f2BC ? D_002B91AC->f70 : D_002B91AC->f58)->func_001D5AD0();
            if (D_002A8490->f2E0->f324 == 1) {
                D_002B91AC->func_000BF860(1, 0x173, 0x184, 0);
                (f294 ? D_002B91AC->f74 : D_002B91AC->f5C)->func_001D5AD0();
                D_002B91AC->func_000BF860(2, 0xe6, 0x184, 0);
                (f2BC ? D_002B91AC->f70 : D_002B91AC->f58)->func_001D5AD0();
            } else if (D_002A8490->f2E0->f2C0->func_0005C700() == 1 && D_002A8490->f2E0->f4 != 0) {
                (f294 ? D_002B91AC->f74 : D_002B91AC->f5C)->func_001D5AD0();
            }
        }
        if (D_002A8490->f2E0->f4 == 0) {
            for (i = 0; i < 2; i++) {
                e = a284[i];
                e->f38 = (e->f38 & 0xff000000) | 0xbfa35a;
                e->f58 |= 2;
                e = a284[i];
                e->f38 = (e->f38 & 0xffffff) | (f2020 << 24);
                e->f58 |= 2;
                a284[i]->func_001D5AD0();
            }
        }
        g = D_002B91AC;
        g->f24->func_001D5AD0();
        g->f28->func_001D5AD0();
        g->f2C->func_001D5AD0();
        g->f30->func_001D5AD0();
    }
}

