/* 1 function from 0x0008DB70 to 0x0008FB80, found by Ghidra. */
#include "common.h"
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
extern int D_0028F5DC, D_0028F5EC;
extern char D_00278668, D_0027866C, D_00278670, D_00278674;
extern char D_002A60B4, D_002A60B8, D_002A60BC, D_002A60C0;
void *func_001E8A44(int size);
struct W_0008DB70 {
    char pad0[4]; float textX, textY; char padc[0x28 - 0xc];
    float f28; float f2c; char pad30[0x34 - 0x30]; float f34;
    int f38; float textDepth; int f40; int f44; float f48;
    char pad4c[0x58 - 0x4c]; unsigned char f58;
    W_0008DB70 *func_001D5760();
    W_0008DB70 *func_001D5E90();
    void func_001D5FA0(int font, char *name, int size, int flags);
    void func_0005E840(char *text);
    void func_0005E960(int x, int y);
    void func_0005E9F0(int align);
    void func_0018C780(int count, char **names, int flags);
    int *func_0018C160(char *name);
    void func_00051140(float width);
    void setWidth(float width) {
        if (f28 != width) { f28 = width; f58 |= 1; }
    }
    void setDepth(float depth) {
        if (f34 != depth) { f34 = depth; f58 |= 1; }
    }
    void func_001D5810(char *name, float x, float y, int z);
};
struct S_0008DB70 {
    char pad0[0x40];
    int f40; int f44; char *f48;
    char pad4c[0x164 - 0x4c];
    void *f164; void *f168; void *f16c; void *f170; void *f174;
    char pad178[0xd4c - 0x178];
    int fd4c; int fd50; char padd54[0xd64 - 0xd54]; int fd64;
    char padd68[0xd84 - 0xd68]; void *fd84; void *fd88;
    char padd90[0xd98 - 0xd8c]; int fd98;
    S_0008DB70 *func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4);
    S_0008DB70 *func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6);
};

S_0008DB70 *S_0008DB70::func_0008DB70(char *a2, int a1, int a0, int a3, int a5, int a4, int a6)
{
    void *p;
    W_0008DB70 *w;
    f44 = a1;
    f48 = a2;
    f40 = a3;
    fd4c = a4;
    fd98 = a0;
    if (a4 != 0) {
        if (I4(P4((void *)D_002A8490, 0x2e0), 0x2d0) != 0) {
            *(float *)((char *)this + 0xd50) = 1.0f;
            fd64 = I4(P4(a2, 0x52c), 0x6350);
        }
    }
            I4(&D_002A60B0, 0) = I4(&D_00278664, 0);
            I4(&D_002A60B4, 0) = I4(&D_00278668, 0);
            I4(&D_002A60B8, 0) = I4(&D_0027866C, 0);
            I4(&D_002A60BC, 0) = I4(&D_00278670, 0);
            D_002A60C0 = D_00278674;
    p = func_001E8A44(100);
    f164 = (p != 0) ? ((W_0008DB70 *)p)->func_001D5760() : 0;
    p = func_001E8A44(100);
    f168 = (p != 0) ? ((W_0008DB70 *)p)->func_001D5760() : 0;
    if (a0 == 0) {
        w = (W_0008DB70 *)f164;
        w->func_001D5810(&D_0027A054, 80.0f, 381.0f, 0);
        w = (W_0008DB70 *)f164;
        if (w->f28 != 241.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 241.0f;
            w->f58 = c;
        }
        w = (W_0008DB70 *)f168;
        w->func_001D5810(&D_0027A054, 321.0f, 381.0f, 0);
        w = (W_0008DB70 *)f168;
        if (w->f28 != 241.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 241.0f;
            w->f58 = c;
        }
    } else if (a0 == 1) {
        w = (W_0008DB70 *)f164;
        if (f40 == 0) {
            w->func_001D5810(&D_0027A054, 80.0f, 167.0f, 0);
        w = (W_0008DB70 *)f164;
            if (w->f28 != 241.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 241.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 321.0f, 167.0f, 0);
        w = (W_0008DB70 *)f168;
        } else {
            w->func_001D5810(&D_0027A054, 80.0f, 391.0f, 0);
        w = (W_0008DB70 *)f164;
            if (w->f28 != 241.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 241.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 321.0f, 391.0f, 0);
        w = (W_0008DB70 *)f168;
        }
        if (w->f28 != 241.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 241.0f;
            w->f58 = c;
        }
    } else if (a0 == 2) {
        w = (W_0008DB70 *)f164;
        if (f40 == 0) {
            w->func_001D5810(&D_0027A054, 20.0f, 379.0f, 0);
        w = (W_0008DB70 *)f164;
            if (w->f28 != 145.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 145.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 165.0f, 379.0f, 0);
        w = (W_0008DB70 *)f168;
        } else {
            w->func_001D5810(&D_0027A054, 340.0f, 379.0f, 0);
        w = (W_0008DB70 *)f164;
            if (w->f28 != 145.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 145.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f168;
            w->func_001D5810(&D_0027A054, 485.0f, 379.0f, 0);
        w = (W_0008DB70 *)f168;
        }
        if (w->f28 != 145.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 145.0f;
            w->f58 = c;
        }
    }
    w = (W_0008DB70 *)f168;
    w->f40 = 0;
    w->f44 = 0;
    I4(w, 0x3c) = 0x3f800000;
    I4(w, 0x48) = 0x3f800000;
    w->f58 |= 4;
    w = (W_0008DB70 *)f164;
    {
        int m = w->f38 & 0xffbfa35a;
        unsigned char c = w->f58 | 2;
        w->f38 = m;
        w->f58 = c;
        w->f38 |= 0xbfa35a;
    }
    w = (W_0008DB70 *)f168;
    {
        int m = (w->f38 & 0xffbfa35a) | 0xbfa35a;
        unsigned char c = w->f58 | 2;
        w->f38 = m;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f164;
    if (w->f34 != 6.0f) {
        unsigned char c = w->f58 | 1;
        w->f34 = 6.0f;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f168;
    if (w->f34 != 6.0f) {
        w->f34 = 6.0f;
        w->f58 |= 1;
    }
    p = func_001E8A44(100);
    f170 = (p != 0) ? ((W_0008DB70 *)p)->func_001D5760() : 0;
    p = func_001E8A44(100);
    f174 = (p != 0) ? ((W_0008DB70 *)p)->func_001D5760() : 0;
    if (a0 == 0) {
        w = (W_0008DB70 *)f170;
        if (I4(P4((void *)D_002A8490, 0x2e0), 4) == 4) {
            w->func_001D5810(&D_002786B0, 430.0f, 73.0f, 0);
        w = (W_0008DB70 *)f170;
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 526.0f, 73.0f, 0);
        w = (W_0008DB70 *)f174;
        } else {
            w->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
        w = (W_0008DB70 *)f170;
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
        w = (W_0008DB70 *)f174;
        }
        w = (W_0008DB70 *)f170;
        if (w->f28 != 96.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 96.0f;
            w->f58 = c;
        }
    } else if (a0 == 1) {
        w = (W_0008DB70 *)f170;
        if (f40 == 0) {
            w->func_001D5810(&D_002786B0, 20.0f, 102.0f, 0);
        w = (W_0008DB70 *)f170;
            if (w->f28 != 96.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 96.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 102.0f, 0);
        w = (W_0008DB70 *)f174;
        } else {
            w->func_001D5810(&D_002786B0, 20.0f, 326.0f, 0);
        w = (W_0008DB70 *)f170;
            if (w->f28 != 96.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 96.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 326.0f, 0);
        w = (W_0008DB70 *)f174;
        }
        if (w->f28 != 96.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 96.0f;
            w->f58 = c;
        }
    } else if (a0 == 2) {
        w = (W_0008DB70 *)f170;
        if (f40 == 0) {
            w->func_001D5810(&D_002786B0, 20.0f, 149.0f, 0);
        w = (W_0008DB70 *)f170;
            if (w->f28 != 96.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 96.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 116.0f, 149.0f, 0);
        w = (W_0008DB70 *)f174;
        } else {
            w->func_001D5810(&D_002786B0, 429.0f, 149.0f, 0);
        w = (W_0008DB70 *)f170;
            if (w->f28 != 96.0f) {
                unsigned char c = w->f58 | 1;
                w->f28 = 96.0f;
                w->f58 = c;
            }
            w = (W_0008DB70 *)f174;
            w->func_001D5810(&D_002786B0, 524.0f, 149.0f, 0);
        w = (W_0008DB70 *)f174;
        }
        if (w->f28 != 96.0f) {
            unsigned char c = w->f58 | 1;
            w->f28 = 96.0f;
            w->f58 = c;
        }
    }
    w = (W_0008DB70 *)f174;
    {
        unsigned char c = w->f58 | 4;
        w->f40 = 0;
        w->f44 = 0;
        w->f58 = c;
        I4(w, 0x3c) = 0x3f800000;
        I4(w, 0x48) = 0x3f800000;
    }
    w = (W_0008DB70 *)f170;
    w->f58 |= 2;
    w->f38 = (w->f38 & 0xffcccccc) | 0xcccccc;
    w = (W_0008DB70 *)f174;
    {
        int m = (w->f38 & 0xffcccccc) | 0xcccccc;
        unsigned char c = w->f58 | 2;
        w->f38 = m;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f170;
    if (w->f34 != 6.0f) {
        unsigned char c = w->f58 | 1;
        w->f34 = 6.0f;
        w->f58 = c;
    }
    w = (W_0008DB70 *)f174;
    if (w->f34 != 6.0f) {
        w->f34 = 6.0f;
        w->f58 |= 1;
    }

    if (a5 != 0) {
        I4(&D_002A60B0,0)=I4(&D_00278664,0);
        I4(&D_002A60B4,0)=I4(&D_00278668,0);
        I4(&D_002A60B8,0)=I4(&D_0027866C,0);
        I4(&D_002A60BC,0)=I4(&D_00278670,0);
        D_002A60C0=D_00278674;
        p=func_001E8A44(100);
        fd84=p ? ((W_0008DB70 *)p)->func_001D5760() : 0;
        p=func_001E8A44(100);
        fd88=p ? ((W_0008DB70 *)p)->func_001D5760() : 0;
        char *state=P4((void *)D_002A8490,0x2e0);
        if (I4(state,0)>1 && a6==0) {
            if (I4(state,8)==2) {
                if (f40==1) {
                    ((W_0008DB70 *)fd84)->func_001D5810(&D_002786B0,429.0f,47.0f,0);
                    ((W_0008DB70 *)fd84)->func_00051140(96.0f);
                    ((W_0008DB70 *)fd88)->func_001D5810(&D_002786B0,524.0f,47.0f,0);
                    ((W_0008DB70 *)fd88)->func_00051140(96.0f);
                } else {
                    ((W_0008DB70 *)fd84)->func_001D5810(&D_002786B0,20.0f,47.0f,0);
                    ((W_0008DB70 *)fd84)->func_00051140(96.0f);
                    ((W_0008DB70 *)fd88)->func_001D5810(&D_002786B0,116.0f,47.0f,0);
                    ((W_0008DB70 *)fd88)->func_00051140(96.0f);
                }
            } else if (I4(state,8)==1) {
                float y=f40==0 ? 45.0f : 269.0f;
                ((W_0008DB70 *)fd84)->func_001D5810(&D_002786B0,20.0f,y,0);
                ((W_0008DB70 *)fd84)->func_00051140(96.0f);
                ((W_0008DB70 *)fd88)->func_001D5810(&D_002786B0,116.0f,y,0);
                ((W_0008DB70 *)fd88)->func_00051140(96.0f);
            }
        } else {
            ((W_0008DB70 *)fd84)->func_001D5810(&D_002786B0,20.0f,47.0f,0);
            w=(W_0008DB70 *)fd84;
            if(w->f28!=96.0f){unsigned char c=w->f58|1;w->f28=96.0f;w->f58=c;}
            ((W_0008DB70 *)fd88)->func_001D5810(&D_002786B0,116.0f,47.0f,0);
            w=(W_0008DB70 *)fd88;
            if(w->f28!=96.0f){unsigned char c=w->f58|1;w->f28=96.0f;w->f58=c;}
        }
        w=(W_0008DB70 *)fd88;
        I4(w,0x3c)=0x3f800000;
        I4(w,0x48)=0x3f800000;
        w->f58|=4;
        w->f40=0;w->f44=0;
        w=(W_0008DB70 *)fd84;
        if(w->f34!=6.0f){unsigned char c=w->f58|1;w->f34=6.0f;w->f58=c;}
        w=(W_0008DB70 *)fd88;
        if(w->f34!=6.0f){w->f34=6.0f;w->f58|=1;}

        int font, font2;
        int *entry;
        if (I4(P4((void *)D_002A8490,0x2e0),8)!=0) {
            char *name=&D_002786A0;
            ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(1,&name,0);
            entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_002786A0);
            font=entry?*entry:0;
            p=func_001E8A44(0x60);
            P4(this,0xd7c)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
            ((W_0008DB70 *)P4(this,0xd7c))->func_001D5FA0(font,&D_002786A0,5,0);
            ((W_0008DB70 *)P4(this,0xd7c))->func_0005E840(P4(P4(P4((void *)D_002A8490,0x2e8),4),0x1010));
            w=(W_0008DB70 *)P4(this,0xd7c);
            if(I4(w,0x48)!=0xffcccccc) { unsigned char c=B1(w,0x4e)|8; int color=(I4(w,0x48)&0xffcccccc)|0xcccccc; B1(w,0x4e)=c;I4(w,0x48)=color; }
            p=func_001E8A44(0x60);
            P4(this,0xd80)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
            ((W_0008DB70 *)P4(this,0xd80))->func_001D5FA0(font,&D_002786A0,15,0);
        } else {
            char *names[2]={&D_00278690,&D_0027958C};
            ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(2,names,0);
            entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_00278690);
            font=entry?*entry:0;
            entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_0027958C);
            font2=entry?*entry:0;
            p=func_001E8A44(0x60);
            P4(this,0xd7c)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
            ((W_0008DB70 *)P4(this,0xd7c))->func_001D5FA0(font,&D_00278690,5,0);
            ((W_0008DB70 *)P4(this,0xd7c))->func_0005E840(P4(P4(P4((void *)D_002A8490,0x2e8),4),0x1010));
            w=(W_0008DB70 *)P4(this,0xd7c);
            if(I4(w,0x48)!=0xffcccccc) { unsigned char c=B1(w,0x4e)|8; int color=(I4(w,0x48)&0xffcccccc)|0xcccccc; B1(w,0x4e)=c;I4(w,0x48)=color; }
            p=func_001E8A44(0x60);
            P4(this,0xd80)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
            ((W_0008DB70 *)P4(this,0xd80))->func_001D5FA0(font2,&D_0027958C,15,0);
        }
        ((W_0008DB70 *)P4(this,0xd80))->func_0005E840(&D_002795B4);
        w=(W_0008DB70 *)P4(this,0xd80);
        if(I4(w,0x48)!=0xffbfa35a) { int color=(I4(w,0x48)&0xffbfa35a)|0xbfa35a; unsigned char c=B1(w,0x4e)|8; B1(w,0x4e)=c;I4(w,0x48)=color; }
        state=P4((void *)D_002A8490,0x2e0);
        if (I4(state,0)>1 && a6==0) {
            if(I4(state,8)==2) {
                if(f40==1) {
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E960(599,26);
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E9F0(D_0028F5EC);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E960(599,52);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E9F0(D_0028F5EC);
                } else {
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E960(40,26);
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E9F0(D_0028F5DC);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E960(40,52);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E9F0(D_0028F5DC);
                }
            } else if(I4(state,8)==1) {
                if(f40==0) {
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E960(40,26);
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E9F0(D_0028F5DC);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E960(40,49);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E9F0(D_0028F5DC);
                } else {
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E960(40,250);
                    ((W_0008DB70 *)P4(this,0xd7c))->func_0005E9F0(D_0028F5DC);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E960(40,273);
                    ((W_0008DB70 *)P4(this,0xd80))->func_0005E9F0(D_0028F5DC);
                }
            }
        } else {
            w=(W_0008DB70 *)P4(this,0xd7c);
            if(w->textX!=40.0f || w->textY!=26.0f) { w->textX=40.0f;w->textY=26.0f;B1(w,0x4e)|=6; }
            w=(W_0008DB70 *)P4(this,0xd7c);
            if(I4(w,0x44)!=D_0028F5DC){I4(w,0x44)=D_0028F5DC;B1(w,0x4e)|=6;}
            w=(W_0008DB70 *)P4(this,0xd80);
            if(w->textX!=40.0f || w->textY!=51.0f) { w->textX=40.0f;w->textY=51.0f;B1(w,0x4e)|=6; }
            w=(W_0008DB70 *)P4(this,0xd80);
            if(I4(w,0x44)!=D_0028F5DC){I4(w,0x44)=D_0028F5DC;B1(w,0x4e)|=6;}
        }
        w=(W_0008DB70 *)P4(this,0xd7c);
        if(w->textDepth!=5.0f){unsigned char c=B1(w,0x4e)|4;w->textDepth=5.0f;B1(w,0x4e)=c;}
    }

    {
        char *state=P4((void *)D_002A8490,0x2e0);
        if(I4(state,0)>1 && a6==0) {
            if(I4(state,8)==2) {
                if(f40==1) {
                    p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,467.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,531.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,595.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,472.0f,91.0f,0);
                } else {
                    p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,28.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,92.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,156.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,33.0f,91.0f,0);
                }
            } else if(I4(state,8)==1) {
                if(f40==0) { p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,467.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,531.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,595.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,472.0f,91.0f,0); }
                else { p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,467.0f,313.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,531.0f,313.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,595.0f,313.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,472.0f,315.0f,0); }
            }
        } else {
            if(I4(state,4)==4) { p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,467.0f,120.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,531.0f,120.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,595.0f,120.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,472.0f,122.0f,0); }
            else { p=func_001E8A44(100);P4(this,0xd3c)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd3c))->func_001D5810(&D_0027A048,467.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd40)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd40))->func_001D5810(&D_0027A03C,531.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd44)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd44))->func_001D5810(&D_0027A030,595.0f,89.0f,0);
p=func_001E8A44(100);P4(this,0xd48)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0); ((W_0008DB70 *)P4(this,0xd48))->func_001D5810(&D_0027A01C,472.0f,91.0f,0); }
        }
    }

    int font, font2;
    int *entry;
    if (a0 == 0) {
        if (a5 == 0) {
            p=func_001E8A44(100);
            P4(this,0x188)=(char *)(p?((W_0008DB70 *)p)->func_001D5760():0);
            ((W_0008DB70 *)P4(this,0x188))->func_001D5810(&D_0027A010,37.0f,380.0f,0);
            w=(W_0008DB70 *)P4(this,0x188);
            if(w->f34!=6.0f){w->f34=6.0f;w->f58|=1;}
        }
        char *names[2]={&D_00278690,&D_0027958C};
        ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(2,names,0);
        entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_00278690);
        font=entry?*entry:0;
        entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_0027958C);
    } else {
        char *name=&D_002786A0;
        ((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C780(1,&name,0);
        entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_002786A0);
        font=entry?*entry:0;
        entry=((W_0008DB70 *)P4((void *)D_002A8490,0x2ec))->func_0018C160(&D_00278690);
    }
    font2=entry?*entry:0;
    int i=0;
    do {
        p=func_001E8A44(0x60);
        P4(this,0x24+i*4)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
        w=(W_0008DB70 *)P4(this,0x24+i*4);
        if(a0==0){
            w->func_001D5FA0(font,&D_0027958C,40,0);
            I4(this,0x38)=320; I4(this,0x3c)=206;
        }else{
            w->func_001D5FA0(font,&D_00278690,40,0);
            if(a0==1){I4(this,0x38)=320; I4(this,0x3c)=f40?336:112;}
            else if(a0==2){I4(this,0x3c)=224;I4(this,0x38)=f40?489:169;}
        }
        w=(W_0008DB70 *)P4(this,0x24+i*4);
        if(w->textDepth!=5.0f){w->textDepth=5.0f;B1(w,0x4e)|=4;}
    } while(++i<4);
    if(a0==0){
        p=func_001E8A44(0x60);
        P4(this,0x18c)=(char *)(p?((W_0008DB70 *)p)->func_001D5E90():0);
        ((W_0008DB70 *)P4(this,0x18c))->func_001D5FA0(font2,&D_0027958C,4,0);
        w=(W_0008DB70 *)P4(this,0x18c);
        if(I4(w,0x48)!=0xff326a86){B1(w,0x4e)|=8;I4(w,0x48)=(I4(w,0x48)&0xff326a86)|0x326a86;}
        w=(W_0008DB70 *)P4(this,0x18c);
        if(w->textX!=82.0f||w->textY!=387.0f){w->textY=387.0f;w->textX=82.0f;B1(w,0x4e)|=6;}
        w=(W_0008DB70 *)P4(this,0x18c);
        if(I4(w,0x44)!=D_0028F5DC){I4(w,0x44)=D_0028F5DC;B1(w,0x4e)|=6;}
    }
    return this;
}
