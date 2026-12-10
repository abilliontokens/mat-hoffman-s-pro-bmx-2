/* 24 functions from 0x00156880 to 0x00157810, found by Ghidra. */
#include "common.h"
extern float D_00276098, D_002756DC, D_00275F64, D_0028714C, D_00275544, D_00275460;
extern int D_002DF944, D_002DF918;
extern float D_002DF91C[10];
extern float D_002DF920, D_002DF924, D_002DF928, D_002DF92C, D_002DF930, D_002DF934, D_002DF938, D_002DF93C, D_002DF940;
void func_00220AFD();
extern int D_002870A4;
extern char D_002A7A84[];
extern char D_002A7AA0[];
void *func_001E8A44(unsigned int size);
void func_0014FDD0();
#include "ghidra.h"
#include "ghidra.h"
struct C_00157290 {
    undefined4 func_00157290(byte param_1);
};

extern unsigned int D_002DF910, D_002DF90C;
extern int D_002DF914, D_002A7A7C, D_002A7A80;
extern char D_00287088[], D_00276F28[], D_00287078[], D_00287070[], D_00287050[], D_00287040[], D_00287038[], D_00287024[], D_00287010[], D_00286FF8[], D_00286FE0[], D_00286FC8[], D_00286FB0[], D_00286F98[], D_00286F94[], D_00286F90[], D_00286F7C[];
struct FrameStats { int count; char *names; int *sizes; int *counts; };
extern FrameStats *D_002A83E0;
extern char *D_002A8490;
struct Render_00156950 { void func_00182830(void *p); };
struct Update_00156950 { void func_0012A840(); };
struct Text_00156950 { void func_0013E2D0(); };
struct Finish_00156950 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(); };
void __cdecl func_0013E260(void *, int, const char *, ...);
void __cdecl func_0013E1F0(void *, int, const char *, ...);
void __stdcall func_001DD0C8(void *);
extern "C" int __cdecl strcmp(const char *, const char *);
#define FIELD569(o,t,n) (*(t *)((char *)(o)+(n)))
#define CALL569(o,n) ((int (__fastcall *)(void *))(*(void ***)o)[(n)/4])(o)
/* globally owned objects the Game destroys */
struct Obj_00156FC0 {
    virtual void destroyObject(int flags);
    virtual void v1();
    virtual void update(float);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    void func_001D0D60();
    void func_00182810();
};

extern Obj_00156FC0 *D_002EFDB8;
extern Obj_00156FC0 *D_002F07B8;
extern int D_002DF8F4;
extern int D_002DF8F8;
extern int D_002DF94C;

struct S_002AA6C0 {
    void func_00011430(int a, int b);
};
extern S_002AA6C0 *D_002AA6C0;

struct S_002BEAAC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    char pad4[0x100];
    S_002BEAAC *func_0013E080();
};
extern S_002BEAAC *D_002BEAAC;

struct S_002A7CB8 {
    char pad0[0x24];
    u8 f24;
    void func_00157810(void);
};
extern S_002A7CB8 *D_002A7CB8;

struct S_00156F30_Iface {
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
    virtual void v12(float);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(int a);
    virtual void v19();
    virtual void v20();
    virtual int v21(int a);
    virtual int v22(int a, int b);
    virtual int v23(int a, int b);
};

struct VT_Game {
    char pad0[0x20];
    void (__fastcall *f20)(void *self);
    char pad24[0x5c];
    void *(__fastcall *f80)(void *self);
};

struct S_Game_Flags {
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char b3 : 1;
    unsigned char b4 : 1;
    unsigned char b5 : 1;
    unsigned char b6 : 1;
    unsigned char b7 : 1;
};

struct Game {
    void *vtbl;
    char pad4[4];
    Obj_00156FC0 *f8;
    char padC[0xc];
    int f18;
    char pad1C[0x110];
    char f12c[0x104];
    union {
        u8 f230;
        S_Game_Flags f230bits;
    };
    char pad231[3];
    int f234;
    unsigned int f238, f23c;
    char pad240[4];
    float f244, f248;
    char pad24c[0x10];
    float f25c;
    int func_00156950();
    int func_00157420();
    volatile int f260;
    volatile int f264;
    volatile int f268;
    volatile int f26c;
    int f270;
    char pad274[4];
    S_00156F30_Iface *f278;
    Game *func_00157150(void);
    int func_00156880(void);
    int func_001570C0(const char *name, char *out);
    int func_00157130(int a, char *out);
    int func_001568A0(int a, int b, int c, int d);
    int func_00156EA0(int v);
    int func_00156ED2(int a);
    int func_00156EE0(int a);
    int func_00156F00(int a, int b);
    int func_00156F30(int a, int b);
    void func_00156FC0(void);
    int func_00157030(void);
    void func_00156920(int *out);
};

struct C_00157660 {
    void *vtbl;
    void func_00157660(void);
    void func_0001DFF0(void);
};

extern int D_002DF948;

extern "C" char *__cdecl strcpy(char *dst, const char *src);
extern "C" char *__cdecl strcat(char *dst, const char *src);

/* the GameObject as its constructor sees it: the vtable is stored by hand
   and the flags at +0x21 are bitfields */
struct S_00157600_Flags {
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b23 : 2;
    unsigned char b47 : 4;
};

struct C_00157600 {
    void *vtbl;
    int pad4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
    unsigned char f20;
    S_00157600_Flags f21;
    C_00157600 *func_00157600(unsigned char flags);
};

/* node of the GameObject tree: prev/next siblings, first child, parent */
struct GameObject {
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
    int pad4;
    GameObject *f8;
    GameObject *fC;
    GameObject *f10;
    GameObject *f14;
    unsigned int f18;
    unsigned int f1C;
    char pad20;
    u8 f21;
    void func_00157680(void);
    void func_001576E0(void);
    void func_00157740(unsigned int flags);
    unsigned int func_00157770(void);
    GameObject *func_001577A0(GameObject *child, unsigned int b);
};

int func_00135C70(int a, int b, int c, int d);
void func_001D47C0(void);
void func_0014FE50(int a);
void func_0014F9A0(void);

struct C_0001D0F0 {
    char pad0[0xb0];
    u8 fb0;
    C_0001D0F0 *func_0001D0F0(int a);
    void func_0001D280(int a, int b, int c);
};

struct C_001D7CE0 {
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
    C_001D7CE0 *func_001D7CE0(void);
};
extern C_001D7CE0 *D_002F0670;

struct C_0015D1B0 {
    GameObject *func_0015D1B0(void);
};

struct VT_Game2 {
    char pad0[0xc];
    int (__fastcall *fc)(void *self);
    int (__fastcall *f10)(void *self);
    char pad14[0x70];
    int (__fastcall *f84)(void *self);
};

struct Game2 {
    VT_Game2 *vtbl;
    C_0001D0F0 *f4;
    char pad8[0xc];
    GameObject *f14;
    char pad18[0x218];
    u8 f230;
    char pad231[3];
    int f234;
    char pad238[0x40];
    GameObject *f278;
    int func_001572B0(int a);
};

int func_001DC974(void);
void func_001E8826(int seed);
void func_001E8833(void);

struct C_00156E80 {
    void func_00156E80(void);
};

struct C_001576D0 {
    void func_001576D0(void);
};

struct C_001576C0 {
    void func_001576C0(void);
};


int Game::func_00156880(void)
{
    Obj_00156FC0 *p = (Obj_00156FC0 *)((VT_Game *)vtbl)->f80(this);

    D_002EFDB8 = p;
    return p != 0;
}

int Game::func_001568A0(int a, int b, int c, int d)
{
    f260 = a;
    f264 = b;
    f268 = c;
    f26c = d;
    *(volatile int *)&f270 = 0;
    if (f260 != 0) {
        f270 = 1;
    }
    if (f264 != 0) {
        f270++;
    }
    if (f268 != 0) {
        f270++;
    }
    if (f26c != 0) {
        f270++;
    }
    return 1;
}

void Game::func_00156920(int *out)
{
 out[0] = f260;
 out[1] = f264;
 out[2] = f268;
 out[3] = f26c;
}

int Game::func_00156950()
{
 FIELD569(this,int,0x27c)=FIELD569(this,int,0x280);
 FIELD569(this,int,0x280)=0; FIELD569(this,int,0x284)=0;
 for(int i=0;i<4;i++) { void *p=FIELD569(this,void*,0x260+i*4); if(p) CALL569(p,0x10); }
 for(FIELD569(this,int,0x10)=0;FIELD569(this,int,0x10)<4;FIELD569(this,int,0x10)++) {
 int i=FIELD569(this,int,0x10);
 if(FIELD569(this,void*,0x260+i*4)) {
 FIELD569(this,int,0x274)=i;
 if(i>0) CALL569(FIELD569(this,void*,0x25c+i*4),0x10);
 ((Render_00156950*)D_002EFDB8)->func_00182830(FIELD569(this,void*,0x260+FIELD569(this,int,0x10)*4));
 CALL569(FIELD569(this,void*,0x260+FIELD569(this,int,0x10)*4),0x18);
 f234=3; f278->v14(); f234=0;
 if(FIELD569(this,int,0x10)==0 && D_002DF914) {
 CALL569(D_002F07B8,0xc);
 unsigned int now=func_001DC974(), delta=now-D_002DF910;
 if(delta>1000) {
 unsigned int count=FIELD569(D_002F07B8,unsigned int,0x6bc);
 float fps=(float)(count-D_002DF90C)*1000.0f/(float)delta;
 D_002DF910=now; D_002DF90C=count; FIELD569(this,float,0x240)=fps;
 }
 }
 FIELD569(D_002EFDB8,Update_00156950*,4)->func_0012A840();
 f234=4; f278->v15(); f234=0;
 if(!CALL569(D_002EFDB8,8)) return 0;
 CALL569(this,0x1c);
 f234=5; f278->v16();
 if(FIELD569(this,int,0x10)==0 && f18) ((Text_00156950*)f18)->func_0013E2D0();
 f234=0; D_002DF914=1;
 if(!CALL569(D_002EFDB8,0xc)) return 0;
 FIELD569(this,int,0x280)+=FIELD569(D_002EFDB8,int,0x48);
 }
 }
 for(int j=0;j<4;j++){void*p=FIELD569(this,void*,0x260+j*4);if(p) CALL569(p,0x18);}
 f234=6; f278->v17(); f234=0;
 if((f230&4) && f18) {
 void *text=(void*)f18;
 if((FIELD569(text,unsigned char,0x21)&1) && FIELD569(text,int,0x1938)==D_002A7A7C) {
 func_0013E260(text,D_002A7A7C,D_00287088,0x52,0x280,0x1c0,FIELD569(D_002F07B8,int,4),FIELD569(D_002F07B8,int,0x28));
 func_0013E1F0((void*)f18,D_002A7A7C,D_00276F28,(char*)D_002F07B8+0x388);
 func_0013E1F0((void*)f18,D_002A7A7C,D_00287078,(double)(float &)pad240);
 }
 int line=D_002A7A80; if(line&1) line=D_002A7A80; else line=D_002A7A80;
 if(line<0) { void *p=(void*)f18; if(FIELD569(p,int,0x1934)) line=FIELD569(p,int,0x1934); else line=FIELD569(p,int,0x1934); D_002A7A80=line; FIELD569(p,int,0x1934)=line+1; }
 if(line&1) text=(void*)f18; else text=(void*)f18;
 if((FIELD569(text,unsigned char,0x21)&1) && FIELD569(text,int,0x1938)==line) {
 int memory[8]; func_001DD0C8(memory);
 func_0013E260((void*)f18,D_002A7A80,D_00287070);
 func_0013E1F0((void*)f18,D_002A7A80,D_00287050);
 int limit=D_002A83E0->count; int total=0, count=0, special=0;
 for(int k=0;k<limit;k++){
 func_0013E1F0((void*)f18,D_002A7A80,D_00287040,D_002A83E0->sizes[k],D_002A83E0->counts[k],D_002A83E0->names+k*128);
 total+=D_002A83E0->sizes[k]; count+=D_002A83E0->counts[k];
 if(!strcmp(D_002A83E0->names+k*128,"Debug")) special=D_002A83E0->sizes[k];
 }
 func_0013E1F0((void*)f18,D_002A7A80,D_00287024,total-special);
 func_0013E1F0((void*)f18,D_002A7A80,D_00287010,count);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286FF8,memory[2]);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286FE0,memory[3]);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286FC8,memory[6]);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286FB0,memory[7]);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286F98,memory[1]);
 func_0013E1F0((void*)f18,D_002A7A80,D_00276F28,(char*)D_002F07B8+0x388);
 func_0013E1F0((void*)f18,D_002A7A80,D_00286F7C,(D_002A8490[0x230]&0x20)?D_00286F94:D_00286F90);
 }
 }
 return 1;
}

#pragma optimize("y", off)
int func_00156E60(void)
{
    D_002EFDB8->v8();
    D_002F07B8->v3();
    return 1;
}
#pragma optimize("", on)
void C_00156E80::func_00156E80(void)
{
  int func_001DC974(...);
  int in_ECX = (int)this;
  undefined4 uVar1;
  
  uVar1 = func_001DC974();
  *(undefined4 *)(in_ECX + 0x23c) = uVar1;
  *(undefined4 *)(in_ECX + 0x238) = uVar1;
  return;
}

int Game::func_00156EA0(int v)
{
    f230bits.b3 = v;
    f278->v18(v);
    return 1;
}

int Game::func_00156EE0(int a)
{
    return f278->v21(a) != 0;
}

int Game::func_00156ED2(int a)
{
    return f278->v21(a) != 0;
}

int Game::func_00156F00(int a, int b)
{
    if (f230 & 8) {
        return 1;
    }
    return f278->v22(a, b) != 0;
}

int Game::func_00156F30(int a, int b)
{
    if (f230 & 8) {
        return 1;
    }
    if (f230 & 4) {
        if (func_00135C70(0x32, 0, a, 0x80) != 0) {
            func_001D47C0();
            D_002AA6C0->func_00011430(1, 0);
        }
        if (func_00135C70(0x3d, 0, a, 0x80) != 0) {
            D_002DF8F8 = 1 - D_002DF8F8;
        }
    }
    return f278->v23(a, b) != 0;
}

void Game::func_00156FC0(void)
{
    extern int D_002870A4;
    vtbl = (void *)&D_002870A4;
    if (D_002EFDB8 != 0) {
        D_002EFDB8->destroyObject(1);
        D_002EFDB8 = 0;
    }
    if (D_002F07B8 != 0) {
        D_002F07B8->v1();
        if (D_002F07B8 != 0) {
            D_002F07B8->destroyObject(1);
        }
        D_002F07B8 = 0;
    }
    if (D_002DF8F4 != 0) {
        func_0014FE50(D_002DF8F4);
    }
    D_002BEAAC->v2();
    func_0014F9A0();
}

int Game::func_00157030(void)
{
    if (D_002EFDB8 != 0) {
        D_002EFDB8->destroyObject(1);
        D_002EFDB8 = 0;
    }
    if (D_002F07B8 != 0) {
        D_002F07B8->v1();
        if (D_002F07B8 != 0) {
            D_002F07B8->destroyObject(1);
        }
        D_002F07B8 = 0;
    }
    f230 |= 0x10;
    if (D_002A7CB8 != 0 && f18 != 0 && D_002A7CB8->f24 != 0) {
        D_002A7CB8->func_00157810();
    }
    if (f278 != 0) {
        f278->v2();
        f278 = 0;
    }
    if (f8 != 0) {
        f8->destroyObject(1);
        f8 = 0;
    }
    return 1;
}

int Game::func_001570C0(const char *name, char *out)
{
    strcpy(out, f12c);
    strcat(out, "\\");
    strcat(out, name);
    return 1;
}

int Game::func_00157130(int a, char *out)
{
    strcpy(out, "No Strings Available");
    return 0;
}

Game *Game::func_00157150()
{
    vtbl = &D_002870A4;
    S_002BEAAC *p = (S_002BEAAC *)func_001E8A44(0x104);
    D_002BEAAC = p ? p->func_0013E080() : 0;
    func_0014FDD0();
    ((int *)this)[1] = 0;
    D_002EFDB8 = 0;
    D_002F07B8 = 0;
    f230 = (f230 & 0xfb) | 0x42;
    f8 = 0;
    ((int *)this)[0x14/4] = 0;
    f278 = 0;
    ((int *)this)[0xc/4] = 1;
    ((int *)this)[0x10/4] = 0;
    f18 = 0;
    ((int *)this)[0x1c/4] = 0;
    D_002DF8F4 = 0;
    f230 = (f230 & 0xe7) | 0x20;
    ((char *)this)[0x20] = 0;
    ((int *)this)[0x23c/4] = 0;
    ((int *)this)[0x238/4] = 0;
    ((float *)this)[0x24c/4] = 1.0f;
    ((int *)this)[0x124/4] = 0;
    ((int *)this)[0x128/4] = 0;
    func_001568A0(0,0,0,0);
    f270 = 1;
    ((int *)this)[0x274/4] = 0;
    ((int *)this)[0x284/4] = 0;
    ((int *)this)[0x27c/4] = 0;
    ((int *)this)[0x280/4] = 0;
    ((float *)this)[0x250/4] = 1.0f;
    ((int *)this)[0x254/4] = 0;
    ((float *)this)[0x258/4] = 0.05f;
    ((int *)this)[0x25c/4] = 0;
    ((int *)this)[0x244/4] = 0;
    char *str = D_002A7A84;
    while (*str) { *str ^= 0x5b; ++str; }
    str = D_002A7AA0;
    while (*str) { *str ^= 0x5b; ++str; }
    return this;
}

undefined4 C_00157290::func_00157290(byte param_1)
{
  int func_00156FC0(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00156FC0();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

int Game2::func_001572B0(int a)
{
    f234 = 1;
    C_00157600 *o = (C_00157600 *)func_001E8A44(0x24);
    f278 = (GameObject *)(o ? o->func_00157600(1) : 0);
    o = (C_00157600 *)func_001E8A44(0x24);
    f14 = (GameObject *)(o ? o->func_00157600(1) : 0);
    f278->func_001577A0(f14, 0xffffffff);
    C_0001D0F0 *s = (C_0001D0F0 *)func_001E8A44(0xb8);
    f4 = s ? s->func_0001D0F0(0) : 0;
    f4->func_0001D280(0, 6, 6);
    f4->fb0 &= 0xfe;
    func_001E8826(func_001DC974());
    int n = func_001DC974() & 0xff;
    do {
        func_001E8833();
    } while (n--);
    ((S_Game_Flags *)&f230)->b2 = 0;
    if (!vtbl->f84(this)) {
        return 0;
    }
    C_001D7CE0 *c = (C_001D7CE0 *)func_001E8A44(0x38);
    D_002F0670 = c ? c->func_001D7CE0() : 0;
    D_002F0670->v10();
    f14->func_001577A0((GameObject *)D_002F0670, 0xffffffff);
    C_0015D1B0 *m = (C_0015D1B0 *)func_001E8A44(0x94);
    f14->func_001577A0(m ? m->func_0015D1B0() : 0, 0x402);
    f230 |= 1;
    if (!vtbl->fc(this)) {
        return 0;
    }
    if (!vtbl->f10(this)) {
        return 0;
    }
    f278->func_001577A0((GameObject *)f4, 0xffffffff);
    return 1;
}

