/* 5 functions from 0x0007BAD0 to 0x0007CA00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct C_00026500 { int func_00026500(char *s, int a); };
extern C_00026500 *D_002A7CB8;
extern char D_00278AF0[];
extern unsigned int D_002B9048;
extern int D_002B9044;

struct S_7C690_Rect { int x, y, w, h, zmin, zmax; };
struct S_7C690_Viewport {
    char pad0[0x1e0];
    S_7C690_Rect rect;
    void func_0012B2B0(void *a, void *b);
};
struct S_7C690_Device {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int a);
    virtual void v8();
    S_7C690_Viewport *f4;
};
extern S_7C690_Device *D_002EFDB8;

struct S_7C690_Data {
    char pad0[0x6b8];
    char *f6b8;
    char pad6bc[0x6c8 - 0x6bc];
    char *f6c8;
    char pad6cc[0x6d8 - 0x6cc];
    char *f6d8;
    char pad6dc[0x790 - 0x6dc];
    int f790;
    char pad794[0x7b8 - 0x794];
    int f7b8;
    char pad7bc[4];
    int f7c0;
    char pad7c4[4];
    int f7c8;
    char pad7cc[0x848 - 0x7cc];
    char *f848;
    char pad84c[0xff0 - 0x84c];
    char *ff0;
    int pad_ff4;
    int ff8;
};
struct S_7C690_Mgr { char pad0[4]; S_7C690_Data *f4; };
struct S_7C690_C020 { int func_0005C020(void *a); };
struct S_7C820_Overlay {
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
    virtual void v18(int a);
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
    virtual void v31(int a, int b);
    void func_00094960(int a);
};
struct S_7C820_Control { void func_0001EDC0(int a); };
struct S_7C820_Menu { void func_00072E50(); };
struct S_7C820_Game64 { char pad0[0x4c0]; S_7C820_Overlay *f4c0; };
struct S_7C820_Game {
    char pad0[0x64]; S_7C820_Game64 *f64;
    char pad68[0x154 - 0x68]; int f154;
    char pad158[0x1a4 - 0x158]; S_7C820_Menu *f1a4;
};
extern float D_00278500;
struct S_7C690_E {
    char pad0[4]; int f4; char pad8[0x48 - 8]; int f48;
    char pad4c[0x2c0 - 0x4c]; S_7C690_C020 *f2c0;
    char pad2c4[0x14]; void *f2d8;
    char pad2dc[0x2fc - 0x2dc]; S_7C820_Overlay *f2fc;
    char pad300[0x24]; int f324;
};
struct S_7C690_Global {
    char pad0[0x270];
    int f270;
    int f274;
    char pad278[0x2a4 - 0x278];
    S_7C820_Game *f2a4;
    char pad2a8[0x2e0 - 0x2a8];
    S_7C690_E *f2e0;
    int pad2e4;
    S_7C690_Mgr *f2e8;
    int pad2ec;
    S_7C820_Control *f2f0;
};
extern S_7C690_Global *D_002A8490;
extern char D_00275630[], D_00275678[], D_00279030[], D_00279028[], D_00277038[];

struct S_7C690_Obj90 {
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    char pad4[0x90 - 4]; int f90;
    void func_00032720();
    void func_00032740();
};
struct S_7C690_Text {
    void func_0005E840(int a);
    void func_001D6600();
};
struct S_7C690_TextB {
    void func_0005E840(int a);
    void func_001D6600();
};

struct ResultsScreen {
    char pad0[0x100];
    S_7C690_Text *f100;
    char pad104[4];
    int f108;
    S_7C690_Obj90 *f10C;
    float f110;
    char pad114[0x138 - 0x114];
    int f138;
    char pad13c[0x150 - 0x13c];
    int f150;
    S_7C690_TextB *f154;
    int f158;
    int f15c;
    int f160;
    int f164;
    void func_000683C0();
    void func_00068440();
    void func_0005EA10(float dt);
    void func_0007C820(float dt);
    void func_000682B0();
    void func_00067DA0();
    void func_00157960();
    int func_0007C690();
};

struct S_7C2C0_W {
    char pad0[0x48];
    int color;
    char pad4c[2];
    u8 flags;
    void func_0005E840(char *s);
    void func_001D6600();
    inline void SetColorVar(int c) { if (color != c) { flags |= 8; color = ((color ^ c) & 0xffffff) ^ color; } }
    inline void SetColorConst(unsigned c) { if ((unsigned)color != c) { flags |= 8; color = (color & c) | (c & 0xffffff); } }
};
struct S_7C2C0_T { char pad0[0x24]; int count; char **names; };
struct S_7C2C0_U { char pad0[0x534]; S_7C2C0_T *f534; char pad538[0x30]; int f568; char **f56c; };
struct S_7BAD0_Player {
    char name[0x1a8];
    int f1a8;
    int func_00096740();
};
struct S_7BAD0_Grp {
    int func_00097710(int g);
    S_7BAD0_Player **func_00097740(int g);
    int func_000976A0();
};
struct S_7C2C0_V { char pad0[0x64]; S_7C2C0_U *f64; char pad68[0x1c0 - 0x68]; S_7BAD0_Grp *f1c0; };
int func_001ADCC0(char *buf, int n, char *fmt, ...);
int func_001AC330(char *dst, char *fmt, ...);

struct C_0007C2C0 {
    char pad0[0x13c];
    S_7C2C0_W *f13c[0x10];
    char pad17c[0x1d0 - 0x17c];
    S_7C2C0_V *f1d0;
    char pad1d4[0x208 - 0x1d4];
    S_7C2C0_W *f208;
    char pad20c[0x244 - 0x20c];
    int f244;
    int f248;
    int f24c;
    int func_00064580(int a, char *s, int c);
    void func_0007C2C0();
    void func_0007BAD0();
    inline int AddLine(int si, char *text, unsigned color)
    {
        if (si >= 0 && si < 0x10) {
            f13c[si]->func_0005E840(text);
            f13c[si]->SetColorConst(color);
            f13c[si]->func_001D6600();
        }
        return si + 1;
    }
};

struct C_0007C670 {
    undefined4 func_0007C670(byte param_1);
};

struct C_0007C9E0 {
    undefined4 func_0007C9E0(byte param_1);
};


void C_0007C2C0::func_0007BAD0()
{
    char bigbuf[0x104];
    char buf[0x32];
    char bufB[4];
    char bufA[4];
    int numA = 0;
    int numB = 0;
    int si;
    int i, n, color;
    S_7BAD0_Player **arr;

    si = f244;
    func_001ADCC0(buf, 0x32, D_002A8490->f2e8->f4->f6b8, D_00279030);
    si = func_00064580(si, buf, 0xffbfa35a);
    si = func_00064580(si, D_00275630, 0xffcccccc);
    n = f1d0->f1c0->func_00097710(0);
    arr = f1d0->f1c0->func_00097740(0);
    for (i = 0; i < n; i++) {
        if (arr[i]->f1a8 == 0) {
            color = arr[i]->func_00096740() ? 0xff5eff5e : 0xffcccccc;
            if (si >= 0 && si < 0x10) {
                f13c[si]->func_0005E840((char *)arr[i]);
                f13c[si]->SetColorVar(color);
                f13c[si]->func_001D6600();
            }
            si++;
        } else {
            numA++;
            if (arr[i]->func_00096740())
                numB++;
        }
    }
    func_001ADCC0(buf, 0x32, D_00275678, D_002A8490->f2e8->f4->f6c8, D_00279030);
    si = AddLine(si, D_00275630, 0xffcccccc);
    si = AddLine(si, buf, 0xffbfa35a);
    si = AddLine(si, D_00275630, 0xffcccccc);
    if (f1d0->f1c0->func_000976A0() > 0) {
        n = f1d0->f1c0->func_00097710(1);
        arr = f1d0->f1c0->func_00097740(1);
        for (i = 0; i < n; i++) {
            if (arr[i]->f1a8 == 0) {
                color = arr[i]->func_00096740() ? 0xff5eff5e : 0xffcccccc;
                if (si >= 0 && si < 0x10) {
                    f13c[si]->func_0005E840((char *)arr[i]);
                    f13c[si]->SetColorVar(color);
                    f13c[si]->func_001D6600();
                }
                si++;
            } else {
                numA++;
                if (arr[i]->func_00096740())
                    numB++;
            }
        }
    } else {
        si = AddLine(si, D_00279028, 0xffdd3737);
    }
    func_001ADCC0(buf, 0x32, D_00275678, D_002A8490->f2e8->f4->f6d8, D_00279030);
    si = AddLine(si, D_00275630, 0xffcccccc);
    si = AddLine(si, buf, 0xffbfa35a);
    si = AddLine(si, D_00275630, 0xffcccccc);
    if (f1d0->f1c0->func_000976A0() > 1) {
        n = f1d0->f1c0->func_00097710(2);
        arr = f1d0->f1c0->func_00097740(2);
        for (i = 0; i < n; i++) {
            if (arr[i]->f1a8 == 0) {
                color = arr[i]->func_00096740() ? 0xff5eff5e : 0xffcccccc;
                if (si >= 0 && si < 0x10) {
                    f13c[si]->func_0005E840((char *)arr[i]);
                    f13c[si]->SetColorVar(color);
                    f13c[si]->func_001D6600();
                }
                si++;
            } else {
                numA++;
                if (arr[i]->func_00096740())
                    numB++;
            }
        }
    } else {
        si = AddLine(si, D_00279028, 0xffdd3737);
    }
    func_001ADCC0(buf, 0x32, D_00275678, D_002A8490->f2e8->f4->ff0, D_00279030);
    si = AddLine(si, D_00275630, 0xffcccccc);
    si = AddLine(si, buf, 0xffbfa35a);
    si = AddLine(si, D_00275630, 0xffcccccc);
    func_001ADCC0(bufA, 4, D_00277038, numB);
    func_001ADCC0(bufB, 4, D_00277038, numA);
    func_001AC330(bigbuf, D_002A8490->f2e8->f4->f848, bufA, bufB);
    si = AddLine(si, bigbuf, 0xffcccccc);
    f248 = si - f244;
    if (si > 0x10)
        f208->func_001D6600();
}

void C_0007C2C0::func_0007C2C0()
{
 char buf[0x32];
 int i;
 int si = f244;
 int n = D_002A8490->f2e0->f2c0->func_0005C020(D_002A8490->f2e0->f2d8);
 {
 int count = f1d0->f64->f568;
 char **names = f1d0->f64->f56c;
 func_001ADCC0(buf,0x32,D_00275678,(char *)D_002A8490->f2e8->f4->f790,D_00279030);
 si=func_00064580(si,buf,0xffbfa35a);
 si=func_00064580(si,D_00275630,0xffcccccc);
 for(i=0;i<count;i++) {
 int color = ((int *)((char *)n+0x678))[D_002A8490->f2e0->f48*100+i] ? 0xff5eff5e : 0xffcccccc;
 char *name=names[i]+0x24;
 if(strcmp(name,"")!=0) {
 if(si>=0 && si<16) {
 f13c[si]->func_0005E840(name);
 f13c[si]->SetColorVar(color);
 f13c[si]->func_001D6600();
 }
 si++;
 }
 }
 }
 {
 int count=f1d0->f64->f534->count;
 char **names=f1d0->f64->f534->names;
 func_001ADCC0(buf,0x104,D_00275678,(char *)D_002A8490->f2e8->f4->ff8,D_00279030);
 si=AddLine(si,D_00275630,0xffcccccc);
 si=AddLine(si,buf,0xffbfa35a);
 si=AddLine(si,D_00275630,0xffcccccc);
 for(i=0;i<count;i++) {
 int color = ((int *)((char *)n+0x1318))[D_002A8490->f2e0->f48*100+i] ? 0xff5eff5e : 0xffcccccc;
 char *name=names[i]+0x24;
 if(strcmp(name,"")!=0) {
 if(si>=0 && si<16) {
 f13c[si]->func_0005E840(name);
 f13c[si]->SetColorVar(color);
 f13c[si]->func_001D6600();
 }
 si++;
 }
 }
 }
 f24c=si-f244;
 if(si>16) f208->func_001D6600();
}

undefined4 C_0007C670::func_0007C670(byte param_1)
{
  int func_00066DC0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00066DC0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

int ResultsScreen::func_0007C690()
{
    S_7C690_Rect vp;
    S_7C690_Rect old;
    S_7C690_Viewport *dev;
    if ((D_002B9048 & 1) == 0) {
        D_002B9048 |= 1;
        D_002B9044 = D_002A7CB8->func_00026500(D_00278AF0, 0);
    }
    int last = D_002A8490->f270 - 1;
    if (D_002A8490->f274 < last)
        return 1;
    D_002EFDB8->v8();
    D_002EFDB8->v7(1);
    dev = D_002EFDB8->f4;
    if (f10C->f90 > 1) {
        vp = dev->rect;
        vp.x = 0;
        vp.y = 0;
        vp.w = 0x280;
        vp.h = 0x1c0;
        dev->func_0012B2B0(&vp, &old);
    }
    func_000682B0();
    func_00067DA0();
    if (f150) {
        f100->func_0005E840(D_002A8490->f2e8->f4->f7b8);
        f154->func_0005E840(D_002A8490->f2e8->f4->f7c0);
        f154->func_001D6600();
    } else {
        f100->func_0005E840(D_002A8490->f2e8->f4->f7c8);
    }
    f100->func_001D6600();
    func_00157960();
    if (f10C->f90 > 1) {
        dev->func_0012B2B0(&old, 0);
    }
    return 1;
}

void ResultsScreen::func_0007C820(float dt)
{
    f110 += dt;
    if (f138 != 0 && f110 >= D_00278500) {
        if (f150 != 0) {
            D_002A8490->f2e0->f2fc->func_00094960(0);
            D_002A8490->f2a4->f64->f4c0->v31(0, 1);
            D_002A8490->f2e0->f2fc->v18(0);
            D_002A8490->f2a4->f154 = 1;
            D_002A8490->f2e0->f324 = D_002A8490->f2e0->f4 == 0;
            D_002A8490->f2f0->func_0001EDC0(4);
        } else {
            switch (f108) {
            case 0:
                func_00068440();
                f10C->func_00032720();
                f10C->v39();
                f10C->func_00032740();
                break;
            case 1:
                f150 = 1;
                break;
            case 2:
                func_000683C0();
                D_002A8490->f2a4->f1a4->func_00072E50();
                break;
            }
        }
        f138 = 0;
        f110 = 0;
    }
    if (f164 != 0 && f110 >= D_00278500) {
        f150 = 0;
        f164 = 0;
        f15c = 1;
    }
    func_0005EA10(dt);
}

undefined4 C_0007C9E0::func_0007C9E0(byte param_1)
{
  int func_000688C0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;

  func_000688C0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

