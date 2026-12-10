/* 1 function from 0x0008DB70 to 0x0008FB80, found by Ghidra. */
#include "common.h"
#include <string.h>
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define F4(p, o) (*(float *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define B1(p, o) (*(unsigned char *)((char *)(p) + (o)))
extern int D_002A8490;
extern char D_00278664;
extern char D_002A60B0;
extern char D_0027A054;
extern char D_002786B0;
extern char D_0027A048, D_0027A03C, D_0027A030, D_0027A01C;
extern char D_002786A0, D_00278690, D_0027958C, D_002795B4;
extern char D_0027A010;
extern char D_00308930;
extern char D_002A5FA8, D_002A5348, D_00275678, D_00279FD0, D_00279FC0, D_00279920;
extern char D_002A5870, D_002A47F0, D_002A48F8, D_00279FB4, D_00279FA8, D_00279F98;
extern "C" int func_001ADCC0(char *buf, int size, char *fmt, ...);
struct A_0008DB70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(char *name, int a, int b, int c, int d);
    A_0008DB70 *func_001CF740(int a, int b, int c);
};
extern char D_00279FF8, D_00279FE0, D_00279FD8, D_00275630;
extern int D_0028F5E0;

extern int D_0028F5DC, D_0028F5EC;
extern char D_00278668, D_0027866C, D_00278670, D_00278674;
extern char D_002A60B4, D_002A60B8, D_002A60BC, D_002A60C0;
void *func_001E8A44(int size);
#pragma comment(linker, "/alternatename:??0W_0008DB70@@QAE@XZ=_func_001D5760")
struct W_0008DB70 {
    W_0008DB70();
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
    char pad0[4]; float textX, textY; char padc[0x28 - 0xc];
    float f28; float f2c; char pad30[0x34 - 0x30]; float f34;
    int f38; float textDepth; int f40; int f44; float f48;
    char pad4c[0x58 - 0x4c]; unsigned char f58; char pad59[0xb];
    W_0008DB70 *func_001D5760();
    W_0008DB70 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int flags);
    void func_0005E840(char *text);
    void func_0005E960(int x, int y);
    void func_0005E9F0(int align);
    void func_0018C780(int count, char **names, int flags);
    int *func_0018C160(char *name);
    void func_00051140(float width);
    void setTextPosition(float x, float y) {
        if (textX != x || textY != y) { textX = x; textY = y; B1(this,0x4e) |= 6; }
    }
    __forceinline void setWidth(float width) {
        if (f28 != width) { f28 = width; f58 |= 1; }
    }
    __forceinline void setDepth(float depth) {
        if (f34 != depth) { f34 = depth; f58 |= 1; }
    }
    void func_001D5810(char *name, float x, float y, int z);
    W_0008DB70 *func_001B12C0(int flags);
    void func_001B13A0(char *name, char *font, int flags, int count);
    void func_001B2270(int color);
    void func_001B19A0(int align);
    void func_001B1AB0(int a, int b);
    void func_001B1A30(float x, float y, float z);
    void func_001B1BF0(float depth);
};
struct S_0008DB70 {
    void func_001577A0(void *widget, int flags);
    void func_000843E0(int enabled);
    char pad0[0x40];
    int f40; int f44; char *f48;
    char pad4c[0x140 - 0x4c];
    float f140, f144, f148, f14c;
    char pad150[0x164 - 0x150];
    void *f164; void *f168; void *f16c; void *f170; void *f174;
    char pad178[0xd4c - 0x178];
    int fd4c; int fd50; char padd54[0xd64 - 0xd54]; int fd64;
    char padd68[0xd84 - 0xd68]; void *fd84; void *fd88;
    char padd90[0xd98 - 0xd8c]; int fd98;
    S_0008DB70 *func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4);
    S_0008DB70 *func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6);
};

#define WP(o) ((W_0008DB70 *)P4(this,o))
#define SET_W(v) if (w->f28 != v) { unsigned char c = w->f58 | 1; w->f28 = v; w->f58 = c; }
#define SET_D(v) if (w->f34 != v) { unsigned char c = w->f58 | 1; w->f34 = v; w->f58 = c; }
#define SET_D2(v) if (w->f34 != v) { w->f34 = v; w->f58 |= 1; }
#define SET_POS(x,y) if (w->textX != x || w->textY != y) { w->textX = x; w->textY = y; B1(w,0x4e) |= 6; }
#define SET_POSR(x,y) if (w->textX != x || w->textY != y) { w->textY = y; w->textX = x; B1(w,0x4e) |= 6; }
#define SET_ALIGN(g) if (I4(w,0x44) != g) { I4(w,0x44) = g; B1(w,0x4e) |= 6; }
#define SET_COL(m,b) if (I4(w,0x48) != m) { unsigned char c = B1(w,0x4e) | 8; int color = (I4(w,0x48) & m) | b; B1(w,0x4e) = c; I4(w,0x48) = color; }
#define SET_COL2(m,b) if (I4(w,0x48) != m) { int color = (I4(w,0x48) & m) | b; unsigned char c = B1(w,0x4e) | 8; B1(w,0x4e) = c; I4(w,0x48) = color; }
#define SET_TD(v) if (w->textDepth != v) { w->textDepth = v; B1(w,0x4e) |= 4; }
#define NEW_TEXT(o) p = func_001E8A44(0x60); P4(this,o) = (char *)(p ? ((W_0008DB70 *)p)->func_001D5E90() : 0)
#define NEW_SPR(o,name,x,y) P4(this,o) = (char *)new W_0008DB70; WP(o)->func_001D5810(&name,x,y,0)
#define NEW_ANIM(o) p = func_001E8A44(0x184); P4(this,o) = (char *)(p ? ((W_0008DB70 *)p)->func_001B12C0(1) : 0)
#define FONT(dst,name) entry = ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&name); dst = entry ? *entry : 0

S_0008DB70 *S_0008DB70::func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6)
{
    void *p;
    W_0008DB70 *w;
    f44 = a1;
    f48 = a2;
    f40 = a3;
    fd4c = a4;
    fd98 = a0;
    if (a4 != 0 && I4(P4((void *)D_002A8490, 0x2e0), 0x2d0) != 0) {
            *(float *)((char *)this + 0xd50) = 1.0f;
            fd64 = I4(P4(a2, 0x52c), 0x6350);
    }
    I4(&D_002A60B0, 0) = I4(&D_00278664, 0);
    I4(&D_002A60B4, 0) = I4(&D_00278668, 0);
    I4(&D_002A60B8, 0) = I4(&D_0027866C, 0);
    I4(&D_002A60BC, 0) = I4(&D_00278670, 0);
    D_002A60C0 = D_00278674;
    f164 = new W_0008DB70;
    f168 = new W_0008DB70;
    if (a0 == 0) {
        w = (W_0008DB70 *)f164;
        w->func_001D5810(&D_0027A054, 80.0f, 381.0f, 0);
        w = (W_0008DB70 *)f164;
        SET_W(241.0f)
        w = (W_0008DB70 *)f168;
        w->func_001D5810(&D_0027A054, 321.0f, 381.0f, 0);
        w = (W_0008DB70 *)f168;
        SET_W(241.0f)
    } else if (a0 == 1) {
        w = (W_0008DB70 *)f164;
        if (f40 == 0) {
            w->func_001D5810(&D_0027A054, 80.0f, 167.0f, 0);
            w = (W_0008DB70 *)f164;
            SET_W(241.0f)
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 321.0f, 167.0f, 0);
            w = (W_0008DB70 *)f168;
        } else {
            w->func_001D5810(&D_0027A054, 80.0f, 391.0f, 0);
            w = (W_0008DB70 *)f164;
            SET_W(241.0f)
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 321.0f, 391.0f, 0);
            w = (W_0008DB70 *)f168;
        }
        SET_W(241.0f)
    } else if (a0 == 2) {
        w = (W_0008DB70 *)f164;
        if (f40 == 0) {
            w->func_001D5810(&D_0027A054, 20.0f, 379.0f, 0);
            w = (W_0008DB70 *)f164;
            SET_W(145.0f)
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 165.0f, 379.0f, 0);
            w = (W_0008DB70 *)f168;
        } else {
            w->func_001D5810(&D_0027A054, 340.0f, 379.0f, 0);
            w = (W_0008DB70 *)f164;
            SET_W(145.0f)
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 485.0f, 379.0f, 0);
            w = (W_0008DB70 *)f168;
        }
        SET_W(145.0f)
    }
    w = (W_0008DB70 *)f168;
    { int *v=(int *)&w->textDepth; v[1]=0; v[2]=0; v[0]=0x3f800000; v[3]=0x3f800000; w->f58|=4; }
    w = (W_0008DB70 *)f164;
    {
        int m = w->f38 & 0xffbfa35a;
        unsigned char c = w->f58 | 2;
        w->f38 = m | 0xbfa35a;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f168;
    {
        int m = (w->f38 & 0xffbfa35a) | 0xbfa35a;
        unsigned char c = w->f58 | 2;
        w->f38 = m;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f164;
    SET_D(6.0f)
    w = (W_0008DB70 *)f168;
    SET_D2(6.0f)
    f170 = new W_0008DB70;
    f174 = new W_0008DB70;
    if (a0 == 0) {
        if (I4(P4((void *)D_002A8490, 0x2e0), 4) == 4) {
            w = (W_0008DB70 *)f170;
            w->func_001D5810(&D_002786B0, 430.0f, 73.0f, 0);
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 526.0f, 73.0f, 0);
        } else {
            w = (W_0008DB70 *)f170;
            w->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
        }
        w = (W_0008DB70 *)f170;
        SET_W(96.0f)
        w = (W_0008DB70 *)f174;
        SET_W(96.0f)
    } else if (a0 == 1) {
        w = (W_0008DB70 *)f170;
        if (f40 == 0) {
            w->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
            w = (W_0008DB70 *)f170;
            SET_W(96.0f)
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
            w = (W_0008DB70 *)f174;
        } else {
            w->func_001D5810(&D_002786B0, 20.0f, 326.0f, 0);
            w = (W_0008DB70 *)f170;
            SET_W(96.0f)
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 326.0f, 0);
            w = (W_0008DB70 *)f174;
        }
        SET_W(96.0f)
    } else if (a0 == 2) {
        w = (W_0008DB70 *)f170;
        if (f40 == 0) {
            w->func_001D5810(&D_002786B0, 20.0f, 149.0f, 0);
            w = (W_0008DB70 *)f170;
            SET_W(96.0f)
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 149.0f, 0);
            w = (W_0008DB70 *)f174;
        } else {
            w->func_001D5810(&D_002786B0, 429.0f, 149.0f, 0);
            w = (W_0008DB70 *)f170;
            SET_W(96.0f)
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 524.0f, 149.0f, 0);
            w = (W_0008DB70 *)f174;
        }
        SET_W(96.0f)
    }
    w = (W_0008DB70 *)f174;
    {
        unsigned char c = w->f58 | 4;
        w->f40 = 0;
        w->f44 = 0;
        w->f58 = c;
        w->textDepth = 1.0f;
        w->f48 = 1.0f;
    }
    w = (W_0008DB70 *)f170;
    {
        int m = w->f38;
        w->f58 |= 2;
        w->f38 = (m & 0xffcccccc) | 0xcccccc;
    }
    w = (W_0008DB70 *)f174;
    {
        int m = (w->f38 & 0xffcccccc) | 0xcccccc;
        unsigned char c = w->f58 | 2;
        w->f38 = m;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f170;
    SET_D(6.0f)
    w = (W_0008DB70 *)f174;
    SET_D2(6.0f)

    if (a5 != 0) {
        I4(&D_002A60B0,0)=I4(&D_00278664,0);
        I4(&D_002A60B4,0)=I4(&D_00278668,0);
        I4(&D_002A60B8,0)=I4(&D_0027866C,0);
        I4(&D_002A60BC,0)=I4(&D_00278670,0);
        D_002A60C0=D_00278674;
        fd84 = new W_0008DB70;
        fd88 = new W_0008DB70;
        char *state=P4((void *)D_002A8490,0x2e0);
        if (I4(state,0)>1 && a6==0) {
            if (I4(state,8)==2) {
                if (f40==1) {
                    WP(0xd84)->func_001D5810(&D_002786B0,429.0f,47.0f,0);
                    WP(0xd84)->func_00051140(96.0f);
                    WP(0xd88)->func_001D5810(&D_002786B0,524.0f,47.0f,0);
                    WP(0xd88)->func_00051140(96.0f);
                } else {
                    WP(0xd84)->func_001D5810(&D_002786B0,20.0f,47.0f,0);
                    WP(0xd84)->func_00051140(96.0f);
                    WP(0xd88)->func_001D5810(&D_002786B0,116.0f,47.0f,0);
                    WP(0xd88)->func_00051140(96.0f);
                }
            } else if (I4(state,8)==1) {
                if(f40==0) {
                    WP(0xd84)->func_001D5810(&D_002786B0,20.0f,45.0f,0);
                    WP(0xd84)->func_00051140(96.0f);
                    WP(0xd88)->func_001D5810(&D_002786B0,116.0f,45.0f,0);
                    WP(0xd88)->func_00051140(96.0f);
                } else {
                    WP(0xd84)->func_001D5810(&D_002786B0,20.0f,269.0f,0);
                    WP(0xd84)->func_00051140(96.0f);
                    WP(0xd88)->func_001D5810(&D_002786B0,116.0f,269.0f,0);
                    WP(0xd88)->func_00051140(96.0f);
                }
            }
        } else {
            WP(0xd84)->func_001D5810(&D_002786B0,20.0f,47.0f,0);
            w=WP(0xd84);
            SET_W(96.0f)
            WP(0xd88)->func_001D5810(&D_002786B0,116.0f,47.0f,0);
            w=WP(0xd88);
            SET_W(96.0f)
        }
        w=WP(0xd88);
        I4(w,0x3c)=0x3f800000;
        I4(w,0x48)=0x3f800000;
        w->f58|=4;
        w->f40=0;w->f44=0;
        w=WP(0xd84);
        SET_D(6.0f)
        w=WP(0xd88);
        SET_D2(6.0f)

        int font, font2;
        int *entry;
        if (I4(P4((void *)D_002A8490,0x2e0),8)!=0) {
            char *name=&D_002786A0;
            ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(1,&name,0);
            FONT(font,D_002786A0);
            NEW_TEXT(0xd7c);
            WP(0xd7c)->func_001D5FA0(font,&D_002786A0,5,0);
            WP(0xd7c)->func_0005E840(P4(P4(P4((void *)D_002A8490,0x2e8),4),0x1010));
            w=WP(0xd7c);
            SET_COL(0xffcccccc,0xcccccc)
            NEW_TEXT(0xd80);
            WP(0xd80)->func_001D5FA0(font,&D_002786A0,15,0);
            WP(0xd80)->func_0005E840(&D_002795B4);
            w=WP(0xd80);
            SET_COL2(0xffbfa35a,0xbfa35a)
        } else {
            char *names[2]={&D_00278690,&D_0027958C};
            ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(2,names,0);
            FONT(font,D_00278690);
            FONT(font2,D_0027958C);
            NEW_TEXT(0xd7c);
            WP(0xd7c)->func_001D5FA0(font,&D_00278690,5,0);
            WP(0xd7c)->func_0005E840(P4(P4(P4((void *)D_002A8490,0x2e8),4),0x1010));
            w=WP(0xd7c);
            SET_COL(0xffcccccc,0xcccccc)
            NEW_TEXT(0xd80);
            WP(0xd80)->func_001D5FA0(font2,&D_0027958C,15,0);
            WP(0xd80)->func_0005E840(&D_002795B4);
            w=WP(0xd80);
            SET_COL2(0xffbfa35a,0xbfa35a)
        }

        state=P4((void *)D_002A8490,0x2e0);
        if (I4(state,0)>1 && a6==0) {
            if(I4(state,8)==2) {
                if(f40==1) {
                    WP(0xd7c)->func_0005E960(599,26);
                    WP(0xd7c)->func_0005E9F0(D_0028F5EC);
                    WP(0xd80)->func_0005E960(599,52);
                    WP(0xd80)->func_0005E9F0(D_0028F5EC);
                } else {
                    WP(0xd7c)->func_0005E960(40,26);
                    WP(0xd7c)->func_0005E9F0(D_0028F5DC);
                    WP(0xd80)->func_0005E960(40,52);
                    WP(0xd80)->func_0005E9F0(D_0028F5DC);
                }
            } else if(I4(state,8)==1) {
                if(f40==0) {
                    WP(0xd7c)->func_0005E960(40,26);
                    WP(0xd7c)->func_0005E9F0(D_0028F5DC);
                    WP(0xd80)->func_0005E960(40,49);
                    WP(0xd80)->func_0005E9F0(D_0028F5DC);
                } else {
                    WP(0xd7c)->func_0005E960(40,250);
                    WP(0xd7c)->func_0005E9F0(D_0028F5DC);
                    WP(0xd80)->func_0005E960(40,273);
                    WP(0xd80)->func_0005E9F0(D_0028F5DC);
                }
            }
        } else {
            w=WP(0xd7c);
            SET_POS(40.0f,26.0f)
            w=WP(0xd7c);
            SET_ALIGN(D_0028F5DC)
            w=WP(0xd80);
            SET_POS(40.0f,51.0f)
            w=WP(0xd80);
            SET_ALIGN(D_0028F5DC)
        }
        w=WP(0xd7c);
        if(w->textDepth!=5.0f){unsigned char c=B1(w,0x4e)|4;w->textDepth=5.0f;B1(w,0x4e)=c;}
    }

    {
        char *state=P4((void *)D_002A8490,0x2e0);
        if(I4(state,0)>1 && a6==0) {
            if(I4(state,8)==2) {
                if(f40==1) {
                    NEW_SPR(0xd3c,D_0027A048,467.0f,89.0f);
                    NEW_SPR(0xd40,D_0027A03C,531.0f,89.0f);
                    NEW_SPR(0xd44,D_0027A030,595.0f,89.0f);
                    NEW_SPR(0xd48,D_0027A01C,472.0f,91.0f);
                } else {
                    NEW_SPR(0xd3c,D_0027A048,28.0f,89.0f);
                    NEW_SPR(0xd40,D_0027A03C,92.0f,89.0f);
                    NEW_SPR(0xd44,D_0027A030,156.0f,89.0f);
                    NEW_SPR(0xd48,D_0027A01C,33.0f,91.0f);
                }
            } else if(I4(state,8)==1) {
                if(f40==0) {
                    NEW_SPR(0xd3c,D_0027A048,467.0f,89.0f);
                    NEW_SPR(0xd40,D_0027A03C,531.0f,89.0f);
                    NEW_SPR(0xd44,D_0027A030,595.0f,89.0f);
                    NEW_SPR(0xd48,D_0027A01C,472.0f,91.0f);
                } else {
                    NEW_SPR(0xd3c,D_0027A048,467.0f,313.0f);
                    NEW_SPR(0xd40,D_0027A03C,531.0f,313.0f);
                    NEW_SPR(0xd44,D_0027A030,595.0f,313.0f);
                    NEW_SPR(0xd48,D_0027A01C,472.0f,315.0f);
                }
            }
        } else {
            if(I4(state,4)==4) {
                NEW_SPR(0xd3c,D_0027A048,467.0f,120.0f);
                NEW_SPR(0xd40,D_0027A03C,531.0f,120.0f);
                NEW_SPR(0xd44,D_0027A030,595.0f,120.0f);
                NEW_SPR(0xd48,D_0027A01C,472.0f,122.0f);
            } else {
                NEW_SPR(0xd3c,D_0027A048,467.0f,89.0f);
                NEW_SPR(0xd40,D_0027A03C,531.0f,89.0f);
                NEW_SPR(0xd44,D_0027A030,595.0f,89.0f);
                NEW_SPR(0xd48,D_0027A01C,472.0f,91.0f);
            }
        }
    }

    const int mode = a0;
    int font, font2;
    int *entry;
    if (mode == 0) {
        if (a6 == 0) {
            NEW_SPR(0x188,D_0027A010,37.0f,380.0f);
            w=WP(0x188);
            SET_D2(6.0f)
        }
        char *names[2]={&D_00278690,&D_0027958C};
        ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(2,names,0);
        FONT(font,D_00278690);
        FONT(font2,D_0027958C);
    } else {
        char *name=&D_002786A0;
        ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(1,&name,0);
        FONT(font,D_002786A0);
        FONT(font2,D_00278690);
    }
    int i=0;
    do {
        NEW_TEXT(0x24+i*4);
        w=WP(0x24+i*4);
        if(mode==0){
            w->func_001D5FA0(font2,&D_0027958C,40,0);
            I4(this,0x38)=320; I4(this,0x3c)=206;
        }else{
            w->func_001D5FA0(font2,&D_00278690,40,0);
            if(mode==1){I4(this,0x38)=320; I4(this,0x3c)=f40?336:112;}
            else if(mode==2){I4(this,0x3c)=224;I4(this,0x38)=f40?489:169;}
        }
        w=WP(0x24+i*4);
        SET_TD(5.0f)
    } while(++i<4);
    if(mode==0){
        NEW_TEXT(0x18c);
        WP(0x18c)->func_001D5FA0(font2,&D_0027958C,4,0);
        w=WP(0x18c);
        if(I4(w,0x48)!=0xff326a86){B1(w,0x4e)|=8;I4(w,0x48)=(I4(w,0x48)&0xff326a86)|0x326a86;}
        w=WP(0x18c);
        SET_POSR(82.0f,387.0f)
        w=WP(0x18c);
        SET_ALIGN(D_0028F5DC)
    }

    NEW_TEXT(0x178);
    if(mode==0) {
        WP(0x178)->func_001D5FA0(font2,&D_00279FF8,40,0);
        if(I4(P4((void *)D_002A8490,0x2e0),4)==4) {
            w=WP(0x178);
            SET_POS(620.0f,77.0f)
            w=WP(0x178);
            SET_ALIGN(D_0028F5EC)
        } else {
            w=WP(0x178);
            SET_POS(40.0f,106.0f)
        }
    } else {
        WP(0x178)->func_001D5FA0(font,&D_00279FE0,40,0);
        if(mode==1) {
            w=WP(0x178);
            if(f40==0) {
                SET_POS(40.0f,106.0f)
            } else {
                SET_POS(40.0f,330.0f)
            }
            w=WP(0x178);
            SET_ALIGN(D_0028F5DC)
        } else if(mode==2) {
            w=WP(0x178);
            if(f40==0) {
                SET_POS(40.0f,154.0f)
                w=WP(0x178);
                SET_ALIGN(D_0028F5DC)
            } else {
                SET_POS(599.0f,154.0f)
                w=WP(0x178);
                SET_ALIGN(D_0028F5EC)
            }
        }
    }
    w=WP(0x178);
    if(w->f34!=1.25f){w->f34=1.25f;B1(w,0x4e)|=6;}
    w=WP(0x178);
    SET_COL(0xff308930,(int)&D_00308930)
    w=WP(0x178);
    if(*(unsigned short *)((char *)w+0x4c)!=255){*(unsigned short *)((char *)w+0x4c)=255;B1(w,0x4e)|=8;I4(w,0x48)|=0xff000000;}
    w=WP(0x178);
    SET_TD(4.0f)
    p=func_001E8A44(0x60);
    f16c=p?((W_0008DB70 *)p)->func_001D5E90():0;
    if(mode==0) WP(0x16c)->func_001D5FA0(font2,&D_0027958C,15,0);
    else WP(0x16c)->func_001D5FA0(font,&D_002786A0,15,0);
    w=WP(0x16c);
    SET_COL(0xffcccccc,0xcccccc)
    WP(0x16c)->func_0005E840(&D_00279FD8);
    w=WP(0x16c);
    if(w->f34!=1.0f){w->f34=1.0f;B1(w,0x4e)|=6;}
    w=WP(0x16c);
    SET_ALIGN(D_0028F5DC)
    w=WP(0x16c);
    SET_TD(5.0f)
    NEW_ANIM(0xc60);
    WP(0xc60)->func_001B13A0(&D_0027958C,&D_0027958C,0,60);
    WP(0xc60)->func_001B2270(0xffb73614);
    WP(0xc60)->func_001B19A0(D_0028F5E0);
    WP(0xc60)->func_001B1AB0(0,0);
    func_001577A0(P4(this,0xc60),-1);

    NEW_TEXT(0x208);
    if(mode==0) WP(0x208)->func_001D5FA0(font,&D_00278690,10,0);
    else WP(0x208)->func_001D5FA0(font,&D_002786A0,10,0);
    w=WP(0x208);
    SET_COL(0xffcccccc,0xcccccc)
    WP(0x208)->func_0005E840(&D_00275630);
    w=WP(0x208);
    SET_ALIGN(D_0028F5EC)

    NEW_TEXT(0xc50);
    if(mode==0) WP(0xc50)->func_001D5FA0(font,&D_00278690,15,0);
    else WP(0xc50)->func_001D5FA0(font,&D_002786A0,15,0);
    w=WP(0xc50);
    SET_COL(0xffcccccc,0xcccccc)
    WP(0xc50)->func_0005E840(&D_002795B4);
    w=WP(0xc50);
    SET_ALIGN(D_0028F5DC)

    if(mode==0) {
        if(I4(P4((void *)D_002A8490,0x2e0),4)==4) {
            w=WP(0x16c);
            SET_POS(450.0f,50.0f)
        } else {
            w=WP(0x16c);
            SET_POS(40.0f,79.0f)
        }
        w=WP(0x208);
        SET_POS(562.0f,358.0f)
        w=WP(0xc50);
        SET_POS(80.0f,358.0f)

        WP(0xc60)->func_001B1A30(320.0f,224.0f,0.0f);
        f140=320.0f;f148=320.0f;
        f144=383.0f;f14c=403.0f;
    } else if(mode==1) {
        if(f40==0) {
            w=WP(0x16c);
            SET_POSR(40.0f,79.0f)
            w=WP(0x208);
            SET_POS(562.0f,148.0f)
            w=WP(0xc50);
            SET_POS(80.0f,148.0f)

            WP(0xc60)->func_001B1A30(320.0f,112.0f,0.0f);
        } else {
            w=WP(0x16c);
            SET_POSR(40.0f,303.0f)
            w=WP(0x208);
            SET_POS(562.0f,372.0f)
            w=WP(0xc50);
            SET_POS(80.0f,372.0f)

            WP(0xc60)->func_001B1A30(320.0f,336.0f,0.0f);
        }
        f140=320.0f;f148=320.0f;
        if(f40==0){f144=173.0f;f14c=193.0f;}
        else{f144=397.0f;f14c=417.0f;}
    } else if(mode==2) {
        if(f40==0) {
            w=WP(0x16c);
            SET_POSR(40.0f,130.0f)
            w=WP(0x208);
            SET_POS(297.0f,360.0f)
            w=WP(0xc50);
            SET_POSR(40.0f,360.0f)

            WP(0xc60)->func_001B1A30(160.0f,224.0f,0.0f);
        } else {
            w=WP(0x16c);
            SET_POSR(599.0f,130.0f)

            w=WP(0x16c);
            SET_ALIGN(D_0028F5EC)
            w=WP(0x208);
            SET_POS(617.0f,360.0f)
            w=WP(0xc50);
            SET_POS(360.0f,360.0f)

            WP(0xc60)->func_001B1A30(480.0f,224.0f,0.0f);
        }
        f144=383.0f;f14c=403.0f;
        if(f40==0){f140=169.0f;f148=169.0f;}
        else{f140=489.0f;f148=489.0f;}
    }

    NEW_ANIM(0xd08);
    if(mode==0)WP(0xd08)->func_001B13A0(&D_0027958C,&D_0027958C,0,60);
    else WP(0xd08)->func_001B13A0(&D_002786A0,&D_002786A0,0,60);
    WP(0xd08)->func_001B1A30(f140,f144,0.0f);
    WP(0xd08)->func_001B2270(0xffbfa35a);
    WP(0xd08)->func_001B19A0(D_0028F5E0);
    WP(0xd08)->func_001B1BF0(5.0f);
    WP(0xd08)->func_001B1AB0(0,0);
    func_001577A0(P4(this,0xd08),-1);

    NEW_ANIM(0xd0c);
    if(mode==0)WP(0xd0c)->func_001B13A0(&D_0027958C,&D_0027958C,0,60);
    else WP(0xd0c)->func_001B13A0(&D_002786A0,&D_002786A0,0,60);
    WP(0xd0c)->func_001B1A30(f148,f14c,0.0f);
    WP(0xd0c)->func_001B2270(0xffbfa35a);
    WP(0xd0c)->func_001B19A0(D_0028F5E0);
    WP(0xd08)->func_001B1BF0(5.0f);
    WP(0xd0c)->func_001B1AB0(0,0);
    func_001577A0(P4(this,0xd0c),-1);

    func_000843E0(1);
    I4(this,0xc5c)=0;B1(this,0xc64)=0;I4(this,0xca0)=0;
    func_001ADCC0(&D_002A60B0,0x104,&D_00275678,&D_002A5348,&D_002A5FA8);
    if(mode==0){I4(this,0xd18)=64;I4(this,0xd1c)=144;I4(this,0xd2c)=0;I4(this,0xd28)=320;}
    else if(mode==1){I4(this,0xd18)=48;I4(this,0xd1c)=86;I4(this,0xd2c)=0;I4(this,0xd28)=f40?362:138;}
    else if(mode==2){
        I4(this,0xd18)=64;I4(this,0xd1c)=144;I4(this,0xd28)=320;
        if(f40==0){I4(this,0xd20)=320;I4(this,0xd2c)=0;}
        else{I4(this,0xd2c)=320;I4(this,0xd20)=640;}
    }

    NEW_SPR(0xd10,D_00279FD0,0.0f,0.0f);
    {
        float width=(float)I4(this,0xd18);
        w=WP(0xd10);
        if(width!=w->f28){w->f28=width;w->f58|=1;}
    }
    {
        float height=(float)I4(this,0xd1c);
        w=WP(0xd10);
        if(height!=w->f2c){w->f2c=height;w->f58|=1;}
    }

    w=WP(0xd10);
    w->f38|=0xffffff;w->f58|=2;
    w=WP(0xd10);
    w->f38|=0xff000000;w->f58|=2;
    w=WP(0xd10);
    SET_D2(4.0f)

    NEW_SPR(0xd14,D_00279FC0,0.0f,0.0f);
    {
        float width=(float)I4(this,0xd18);
        w=WP(0xd14);
        if(width!=w->f28){w->f28=width;w->f58|=1;}
    }
    {
        float height=(float)I4(this,0xd1c);
        w=WP(0xd14);
        if(height!=w->f2c){w->f2c=height;w->f58|=1;}
    }

    w=WP(0xd14);
    B1(w,0x3b)=0;w->f58|=2;
    w=WP(0xd14);
    SET_D2(7.0f)

    I4(this,0xd30)=0;
    NEW_SPR(0x194,D_00279920,0.0f,0.0f);
    w=WP(0x194);
    if(w->f28!=640.0f){w->f28=640.0f;w->f58|=1;}
    w=WP(0x194);
    if(w->f2c!=448.0f){w->f2c=448.0f;w->f58|=1;}
    w=WP(0x194);
    w->f38|=0xffffff;w->f58|=2;
    w=WP(0x194);
    B1(w,0x3b)=128;w->f58|=2;
    func_001ADCC0(&D_002A60B0,0x104,&D_00275678,&D_002A5870,&D_002A5FA8);
    func_001ADCC0(&D_002A48F8,0x104,&D_00275678,&D_002A5348,&D_002A47F0);
    p=func_001E8A44(0x20c);
    P4(this,0xd34)=(char *)(p?((A_0008DB70 *)p)->func_001CF740(I4(P4((void *)D_002A8490,4),0xb4),I4(f48,0x4c0),1):0);
    p=func_001E8A44(0x20c);
    P4(this,0xd38)=(char *)(p?((A_0008DB70 *)p)->func_001CF740(I4(P4((void *)D_002A8490,4),0xb4),I4(f48,0x4c0),1):0);
    ((A_0008DB70 *)P4(this,0xd34))->v4(&D_00279FB4,1,1,0,0);
    ((A_0008DB70 *)P4(this,0xd38))->v4(&D_00279FA8,1,1,0,0);
    func_001ADCC0(&D_002A48F8,0x104,&D_00275678,&D_002A5348,&D_002A47F0);
    p=func_001E8A44(0x20c);
    P4(this,0xd78)=(char *)(p?((A_0008DB70 *)p)->func_001CF740(I4(P4((void *)D_002A8490,4),0xb4),I4(f48,0x4c0),1):0);
    ((A_0008DB70 *)P4(this,0xd78))->v4(&D_00279F98,1,1,0,0);

    return this;
}
