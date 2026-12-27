/* 1 function from 0x000DD1B0 to 0x000DE300, found by Ghidra. */
#include "common.h"
struct C_000DC270_UI {
 char pad0[0x48]; unsigned int color; char pad4C[2]; unsigned char flags;
 void func_00093120(); void func_001B1980(); void func_0005E840(int); void func_001D6600();
 void func_001B17D0(int); void func_001B1A30(float,float,int);
 void func_001B1860(int,float,int,float,int,int,int,int,float,int,float,float,int);
 void func_00093970(float,float,int,int,int,int);
 void func_00094570(float,float,int,int,int,int);
 void func_00093A00(float,float,int,float,float,float);
 int func_000301D0();
 void Draw(int color) { func_00093A00(320,80,color,0,0,0); }
};
struct S_DD5B0_UI {
 char pad0[0x34];
 C_000DC270_UI *f34, *f38, *f3c;
 char pad40[8];
 C_000DC270_UI *f48, *f4c;
 void func_000BF860(int, int, int, int);
};
extern S_DD5B0_UI *D_002B91AC;


void *func_001E8A44(unsigned int size);

extern char D_00278690[], D_002786A0[], D_00278678[], D_00278C18[], D_002786B0[];
extern int D_0028F5DC;
extern float D_00275AEC;

/* the text label object (0x184 bytes) */
struct S_DD1B0_Size { char pad[0x10]; float x, y; };
struct S_DD1B0_Item { S_DD1B0_Size *func_0018C070(); };
struct S_DD1B0_Out { float x, y, z, w; };
struct S_DD1B0_Text {
    S_DD1B0_Text *func_001B12C0(int a);
    void func_001B13A0(const char *a, const char *b, int c, int len);
    void func_001B17D0(const char *s);
    void func_001B1A30(float x, float y, float z);
    void func_001B2270(int colour);
    void func_001B19A0(int a);
    void func_001B15F0(void);
    int func_001B1800(void);
    S_DD1B0_Out *func_001B1810(S_DD1B0_Out *out);
    char *func_001B17F0(void);
    void func_001B1C10(int a);
};

/* the text sprite object (0x64 bytes) */
struct S_DD1B0_Sprite {
    char pad0[4];
    float f4;
    int f8;
    char padC[0x1c];
    int f28;
    char pad2C[0x0c];
    int f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    char pad4C[0x0c];
    unsigned char f58;
    S_DD1B0_Size *func_001D5AA0();
    S_DD1B0_Sprite *func_001D5760(void);
    void func_001D5810(const char *s, float x, float y, int z);
};
/* the text sprite object with a font (0x60 bytes) */
struct S_DD1B0_Font {
    S_DD1B0_Font *func_001D5E90(void);
    void func_001D5FA0(int font, const char *s, int a, int b);
};

struct S_DD1B0_Mgr {
    int *func_0018C160(const char *name);
};
struct S_DD1B0_Sub { char pad0[0x138]; char *f138; };
struct S_DD1B0_Pair { char pad0[4]; S_DD1B0_Sub *f4; };
struct S_DD1B0_Root {
    char pad0[0x2e0];
    char *f2e0;
    char pad2e4[4];
    S_DD1B0_Pair *f2e8;
    S_DD1B0_Mgr *f2ec;
};
extern S_DD1B0_Root *D_002A8490;

struct S_DD1B0_Str { char s[0x25]; };
extern S_DD1B0_Str D_00278BD4;

struct S_DD720_Input { int func_00136170(int,int,int); };
struct S_DD720_Sound { void func_000B9A80(int,int); };
struct S_DD720_Sub { char pad[0x74]; C_000DC270_UI *f74; };
struct S_DD720_Result { char pad[0x304]; float f304; };
struct S_DD720_Owner {
 char pad0[0x24]; S_DD720_Sound *f24;
 char pad28[0x10c]; int f134, f138;
 char pad13c[0x120]; S_DD720_Sub *f25c;
 S_DD720_Result *func_000BA9D0(int);
};
extern char D_002789BC[], D_002789C0[];
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
char *func_001E8AF0(const char *, const char *);
int func_001ADCC0(char *, int, const char *, ...);
struct C_DD1B0 {
    char pad0[0x124];
    S_DD720_Owner *f124;
    char pad128[0x20];
    int f148[8];
    char pad168[0x118];
    int f280, f284;
    int f288;
    char pad28c[8];
    S_DD1B0_Str f294;
    char pad2b9[3];
    int f2bc;
    char f2c0[0x10];
    int f2d0, f2d4, f2d8;
    int f2dc, f2e0, f2e4;
    char pad2e8[4];
    S_DD1B0_Sprite *f2ec;
    float f2f0;
    int f2f4, f2f8, f2fc, f300, f304, f308, f30c, f310, f314;
    float f318, f31c;
    char pad320[8];
    S_DD1B0_Text *f328;
    S_DD1B0_Text *f32c;
    S_DD1B0_Font *f330;
    int f334;
    int f338, f33c;
    S_DD1B0_Sprite *f340[2];
    void func_001BE4F0(char *name, char *file, void *input);
    void func_001577A0(void *obj, int a);
    C_DD1B0 *func_000DD1B0(char *name, char *file, void *input);
    int func_000DD720(int, int);
    void func_000DDDC0();
    void func_001578D0();
    void func_001BED00(float dt);
    void func_000DDF00(float dt);
    void func_000DE0E0();
    void func_000DE220();
};
static float D_002B91BC;
/* the page's vtable, seen from func_000DDF00 (slot 28 handles a key) */
struct C_DD1B0_Vtbl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int v28(int a, int key);
};

C_DD1B0 *C_DD1B0::func_000DD1B0(char *name, char *file, void *input)
{
    int font;
    int *r;
    void *mem;
    int n;
    S_DD1B0_Out out;
    int i;
    char *src;
    char *dst;
    char c;
    S_DD1B0_Sprite *o;
    unsigned char t;

    func_001BE4F0(name, file, input);
    D_002A8490->f2ec->func_0018C160(D_00278690);
    r = D_002A8490->f2ec->func_0018C160(D_002786A0);
    font = r ? *r : 0;
    D_002A8490->f2ec->func_0018C160(D_00278678);
    mem = func_001E8A44(0x184);
    f328 = mem ? ((S_DD1B0_Text *)mem)->func_001B12C0(1) : 0;
    f328->func_001B13A0(D_002786A0, D_002786A0, 0, 0x10);
    f328->func_001B17D0(D_002A8490->f2e8->f4->f138);
    f328->func_001B1A30(240.0f, 157.0f, 0.0f);
    f328->func_001B2270(0xffbfa35a);
    f328->func_001B19A0(D_0028F5DC);
    f328->func_001B15F0();
    func_001577A0(f328, -1);
    mem = func_001E8A44(0x184);
    f32c = mem ? ((S_DD1B0_Text *)mem)->func_001B12C0(1) : 0;
    f32c->func_001B13A0(D_002786A0, D_002786A0, 0, 2);
    f32c->func_001B1A30(330.0f, 157.0f, 0.0f);
    f32c->func_001B2270(0xffbfa35a);
    f32c->func_001B19A0(D_0028F5DC);
    f32c->func_001B15F0();
    func_001577A0(f32c, -1);
    mem = func_001E8A44(0x64);
    f2ec = mem ? ((S_DD1B0_Sprite *)mem)->func_001D5760() : 0;
    n = f328->func_001B1800();
    f328->func_001B1810(&out);
    f2f0 = (float)n + out.x - D_00275AEC;
    f32c->func_001B1C10(D_0028F5DC);
    f32c->func_001B1A30((float)n + out.x, out.y, 0.0f);
    f2ec->func_001D5810(D_00278C18, f2f0, 175.0f, 0);
    o = f2ec;
    o->f38 = (o->f38 & 0xffbfa35a) | 0xbfa35a;
    o->f58 |= 2;
    mem = func_001E8A44(0x60);
    f330 = mem ? ((S_DD1B0_Font *)mem)->func_001D5E90() : 0;
    f330->func_001D5FA0(font, D_002786A0, 0x10, 0);
    for (i = 0; i < 2; i++) {
        mem = func_001E8A44(0x64);
        f340[i] = mem ? ((S_DD1B0_Sprite *)mem)->func_001D5760() : 0;
        if (i % 2 == 0) {
            f340[i]->func_001D5810(D_002786B0, 100.0f, 150.0f, 0);
        } else {
            f340[i]->func_001D5810(D_002786B0, 321.0f, 150.0f, 0);
            o = f340[i];
            o->f40 = 0;
            o->f44 = 0;
            t = o->f58 | 4;
            o->f3C = 0x3f800000;
            o->f48 = 0x3f800000;
            o->f58 = t;
        }
        o = f340[i];
        if (o->f28 != 0x435d0000) {
            o->f28 = 0x435d0000;
            o->f58 |= 1;
        }
    }
    f294 = D_00278BD4;
    f328->func_001B17D0(D_002A8490->f2e0 + 0x254);
    src = D_002A8490->f2e0 + 0x254;
    dst = f2c0;
    do {
        c = *src++;
        *dst++ = c;
    } while (c != 0);
    src = f328->func_001B17F0();
    {
        char *e = src + 1;
        do {
            c = *src++;
        } while (c != 0);
        f2bc = src - e;
    }
    f32c->func_001B17D0((char *)this + 0x2bf + f2bc);
    src = f328->func_001B17F0();
    dst = f2c0;
    do {
        c = *src++;
        *dst++ = c;
    } while (c != 0);
    ((char *)this)[0x2bf + f2bc] = 0;
    f328->func_001B17D0(f2c0);
    return this;
}

extern "C" void __fastcall func_000DD5B0(C_DD1B0 *self)
{
 self->f288=1; self->f2f8=1;
 self->f2dc=0; self->f2e0=0; self->f2e4=0; self->f2f4=0;
 self->f300=0; self->f308=0; self->f304=0; self->f30c=0; self->f310=0; self->f314=0; self->f33c=0; self->f338=0;
 D_002B91AC->f34->func_0005E840(*(int*)((char*)D_002A8490->f2e8->f4+0x9d8));
 D_002B91AC->func_000BF860(0,0x1eb,0x184,0);
 D_002B91AC->f38->func_0005E840(*(int*)((char*)D_002A8490->f2e8->f4+0x7c8));
 D_002B91AC->func_000BF860(1,0x17b,0x184,0);
 D_002B91AC->f3c->func_0005E840(*(int*)((char*)D_002A8490->f2e8->f4+0x838));
 D_002B91AC->func_000BF860(4,0x37,0x186,10);
 D_002B91AC->f48->func_0005E840(*(int*)((char*)D_002A8490->f2e8->f4+0xef8));
 D_002B91AC->func_000BF860(5,0xd2,0x186,10);
 D_002B91AC->f4c->func_0005E840(*(int*)((char*)D_002A8490->f2e8->f4+0xf00));
}

int C_DD1B0::func_000DD720(int a, int key)
{
 S_DD720_Owner *owner=f124;
 S_DD720_Sound *inputSoundFeedback=owner->f24;
 char buffer[2];
 S_DD1B0_Out out, temp;
 if(owner->f138==4 || owner->f138==3 || owner->f25c->f74->func_000301D0() || ((f2dc || f2e0) && !f2e4)) return 0;
 f308=0; f304=0;
 if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(4,2,0) || key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(23,2,0)) {
  goto accept;
 } else if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(0,2,0)) {
  inputSoundFeedback->func_000B9A80(2,1);
  if(f2bc>0) {
   f2bc=strlen(f328->func_001B17F0());
   strcpy(f2c0,f328->func_001B17F0());
   ((C_000DC270_UI*)f32c)->func_001B1980();
   f32c->func_001B17D0(f2c0+f2bc-1);
   f280=func_001E8AF0(f294.s,f2c0+f2bc-1)-f294.s;
   f2c0[f2bc-1]=0;
   f328->func_001B17D0(f2c0);
   f2bc=strlen(f328->func_001B17F0());
   int n=f328->func_001B1800();
   out=*f328->func_001B1810(&temp);
   f32c->func_001B1A30(n+out.x,out.y,0);
   f32c->func_001B1C10(D_0028F5DC);
   f32c->func_001B15F0();
  }
 } else if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(1,2,0)) {
  inputSoundFeedback->func_000B9A80(2,1);
  if(f2bc<14) {strcpy(f2c0,f328->func_001B17F0()); strcat(f2c0,f32c->func_001B17F0());}
  *(int*)((char*)this+0x290)=1;
  f328->func_001B17D0(f2c0);
  f2bc=strlen(f328->func_001B17F0());
  f288=1; f284=0; f280=1;
  f32c->func_001B17D0(D_002789BC);
 } else if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(2,2,0)) {
  inputSoundFeedback->func_000B9A80(2,1);
  if(++f280>=36) f280=0;
  func_001ADCC0(buffer,2,D_002789C0,(int)f294.s[f280]);
  f32c->func_001B17D0(buffer);
  if(!f308) {f308=1; f300=0;}
 } else if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(3,2,0)) {
  inputSoundFeedback->func_000B9A80(2,1);
  if(--f280<0) f280=35;
  func_001ADCC0(buffer,2,D_002789C0,(int)f294.s[f280]);
  f32c->func_001B17D0(buffer);
  if(!f304) {f304=1; f300=0;}
 } else if(key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(5,2,0) || key==(*(S_DD720_Input **)((char*)D_002A8490+8))->func_00136170(24,2,0)) {
  if(!f2e0) {inputSoundFeedback->func_000B9A80(1,1);f2fc=1;f2f4=0;}
  if(!f2e4) {f2e0=1;f2d8=0;f2d0=key;f2d4=a;return 0;}
  f124->f138=7;
  owner->func_000BA9D0(10)->f304=1.0f;
  f124->f134=10;
  return 1;
 }
 return 1;
accept:
  if(!f2dc) {inputSoundFeedback->func_000B9A80(4,1); f2fc=1;}
  f2dc=1; f2d8=0; f2d0=key; f2d4=a;
  if(!f2e4) return 0;
  f2bc=strlen(f328->func_001B17F0());
  if(f2bc<15 && f32c->func_001B17F0()) strcat(f2c0,f32c->func_001B17F0());
  char *text=f2c0;
  if(text) f328->func_001B17D0(text);
  f288=1; f284=0; f280=0;
  if(text) strcpy(D_002A8490->f2e0+0x254,text);
  f32c->func_001B17D0(f2c0+f2bc-1);
  f2c0[f2bc-1]=0;
  f328->func_001B17D0(text);
  f124->f138=7; f124->f134=20;

 return 1;
}

void C_DD1B0::func_000DDDC0()
{
    const char *names[3] = { D_002786A0, D_00278690, D_00278678 };
    int i;

    for (i = 0; i < 3; i++) {
        S_DD1B0_Mgr *mgr = D_002A8490->f2ec;
        int *entry = mgr->func_0018C160(names[i]);
        if (entry && *entry) {
            S_DD1B0_Size *size = ((S_DD1B0_Item *)*entry)->func_0018C070();
            if (10.0f > size->x) size->x = 10.0f;
            if (10.0f < size->y || size->y > size->x) size->y = 10.0f;
        }
    }
    if (f2ec) {
        S_DD1B0_Size *size = f2ec->func_001D5AA0();
        if (10.0f > size->x) size->x = 10.0f;
        if (10.0f < size->y || size->y > size->x) size->y = 10.0f;
    }
    for (i = 0; i < 2; i++) {
        if (f340[i]) {
            S_DD1B0_Size *size = f340[i]->func_001D5AA0();
            if (10.0f > size->x) size->x = 10.0f;
            if (10.0f < size->y || size->y > size->x) size->y = 10.0f;
        }
    }
    func_001578D0();
}

/* The three methods below are still part of func_000DDDC0's symbol. */
void C_DD1B0::func_000DDF00(float dt)
{
    D_002B91BC += dt;
    if (f308 || f304) {
        if (*(float *)&f300 >= 0.3f && D_002B91BC >= 0.15) {
            for (int i = 0; i < 8; i++) f148[i] = 1;
            D_002B91BC = 0.0f;
        }
        *(float *)&f300 += dt;
    }
    *(float *)&f284 += dt;
    if (*(float *)&f284 >= 0.5f) {
        f284 = 0;
        f288 = f288 == 0;
    }
    if (f2dc || f2e0) {
        *(float *)&f2d8 += dt;
        if (*(float *)&f2d8 >= 0.25f) {
            f2e4 = 1;
            ((C_DD1B0_Vtbl *)this)->v28(f2d4, f2d0);
            f2d8 = 0;
            f2dc = 0;
            f2e0 = 0;
        }
    }
    if (f33c && !f2f4) {
        *(float *)&f338 += dt;
        if (*(float *)&f338 >= 0.25f) {
            f2f4 = 1;
            f33c = 0;
        }
    }
    int alpha = *((unsigned char *)f2ec + 0x3b);
    if (f30c != alpha) {
        if (f318 >= f31c) {
            f314 = f30c;
        } else {
            float range = (float)(f30c - f310);
            f314 = f310 + (int)(range * (f318 / f31c));
            f318 += dt;
        }
    }
    func_001BED00(dt);
}

void C_DD1B0::func_000DE0E0()
{
    int n;
    S_DD1B0_Out out;

    f328->func_001B17D0(D_002A8490->f2e0 + 0x254);
    strcpy(f2c0, D_002A8490->f2e0 + 0x254);
    f2bc = strlen(f328->func_001B17F0());
    f32c->func_001B17D0(f2c0 + f2bc - 1);
    f2c0[f2bc - 1] = 0;
    f328->func_001B17D0(f2c0);
    f328->func_001B15F0();
    n = f328->func_001B1800();
    f328->func_001B1810(&out);
    f32c->func_001B1A30((float)n + out.x, out.y, 0.0f);
    f32c->func_001B15F0();
    f2f0 = (float)n + out.x - D_00275AEC;
    S_DD1B0_Sprite *o = f2ec;
    float x = f2f0;
    if (o->f4 != x || o->f8 != 0x432f0000) {
        o->f4 = x;
        o->f8 = 0x432f0000;
        o->f58 |= 1;
    }
}

void C_DD1B0::func_000DE220()
{
    char letter[0x104];

    func_000DE0E0();
    f334 = 0;
    ((C_000DC270_UI *)f32c)->func_001B1980();
    ((C_000DC270_UI *)f328)->func_001B1980();
    ((C_000DC270_UI *)f32c)->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0.0f, 0);
    ((C_000DC270_UI *)f328)->func_001B1860(0, -1.0f, 0, 1.15f, 0, 0, 0, 0xff, 1.15f, 0, 0.25f, 0.0f, 0);
    strcpy(letter, f32c->func_001B17F0());
    f280 = func_001E8AF0(f294.s, letter) - f294.s;
}

