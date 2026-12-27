/* 1 function from 0x000FA720 to 0x000FC740, found by Ghidra. */
#include "common.h"
extern char D_0027DB68[], D_0027E914[], D_0027E904[], D_0027E8F0[], D_0027E8E4[], D_0027E8C8[], D_0027E8B0[], D_0027E8A0[], D_0027E888[], D_0027E878[], D_0027E85C[], D_0027E83C[], D_0027E824[], D_0027E7E0[], D_0027E7F8[], D_0027E7C8[];
extern float D_00278C58;
extern float D_002756CC;
extern float D_002B91C4;
extern int D_0028F5E0;

struct RiderPane {
    void func_00093120(void);
    int func_00092A10(void);
    int func_00092A50(int *out);
    int func_00092B40(int idx);
    int func_00092BE0(void);
    int func_00092AC0(void);
    void func_00093290(float a);
    void func_00093A00(float x, float y, int c, int a, int b, int d);
};

struct RiderBtn {
    char pad0[0x1b0]; RiderBtn **f1b0;
    void func_00103260(int a);
    void func_001B1980(void);
    void func_00103350(void);
};

struct RiderSub270 {
    int func_000BC670(void);
    void func_000BC590(void);
};

struct RiderStatus { int func_000301D0(); };
struct RiderSub25C { char pad0[0x74]; RiderStatus *f74; };
struct RiderPlayer {
    char pad0[0x134]; int f134; int f138;
    char pad13c[0x150-0x13c]; struct RiderUIRoot *f150; char pad154[0x25c-0x154]; RiderSub25C *f25c;
    char pad260[4]; int f264; char pad268[8];
    RiderSub270 *f270;
    char pad274[8]; char *f27c; char *f280;
    int func_000BC180(); int func_000BC0B0();
    int f284;
    RiderBtn *func_000BA9B0(int a);
    void func_000BBF90(const char *name);
};

struct RiderPool {
    int *func_0005C020(int a);
    int func_0005C1D0(int a);
};

struct RiderInput {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int v16();
};
struct RiderHandles {
    char pad0[0x14]; RiderInput *f14[8];
    int func_00136170(int a, int b, int c);
};

struct RiderFeedback;
struct RiderCfg {
    int f0;
    int f4;
    char pad8[0x48-8]; int f48; char pad4c[0x2c0-0x4c];
    void func_0005B3F0();
    RiderPool *f2c0;
    char pad2c4[0x2d8 - 0x2c4];
    int f2d8;
    char pad2dc[0x2fc - 0x2dc];
    RiderFeedback *f2fc;
    int f300;
    int f304[7];
};

struct RiderByteObj {
    char pad0[0x3b];
    unsigned char b3b;
};

struct RiderGlobal {
    char pad0[8];
    RiderHandles *f8;
    char padc[0x124 - 0xc];
    int f124;
    char pad128[0x2e0 - 0x128];
    RiderCfg *f2e0;
};
extern RiderGlobal *D_002A8490;

struct RiderCheck { int func_0001BDF0(void*,const char*); };
struct RiderUIRoot { char pad[0x484]; RiderCheck *f484; };
struct RiderFeedback { void func_00094E40(int,int,int); };
extern char D_0027EB50[];
/* BmxUIPageRider */
struct BmxUIPageRider {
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
    virtual void v28(int a, int b);
    char pad4[0x124 - 4];
    RiderPlayer *f124;
    char pad128[0x288 - 0x128];
    int f288;
    char pad28c[0x3f8 - 0x28c];
    RiderByteObj *f3f8;
    char pad3fc[0x43c - 0x3fc]; int f43c[17]; RiderBtn *f480;
    int f484;
    int f488;
    int f48c;
    int f490;
    int f494;
    int f498;
    int f49c;
    int f4a0;
    int f4a4;
    int f4a8;
    int f4ac;
    int f4b0;
    float f4b4;
    int f4b8;
    int f4bc;
    int f4c0;
    int f4c4;
    int f4c8;
    int f4cc;
    float f4d0;
    float f4d4;
    int f4d8,f4dc;
    int f4e0;
    int f4e4;
    char pad4e8[4];
    int f4ec;
    int f4f0;
    int f4f4;
    RiderPane *f4f8;
    int f4fc;
    int f500;
    int f504;
    int f508;
    int f50c;
    int f510;
    float f514;
    int f518;
    int f51c;
    int f520;
    int f524;
    int f528;
    int f52c;
    char pad530[0x538 - 0x530];
    int f538;
    int f53c;
    int f540;
    int f544;
    float f548;
    float f54c;
    RiderByteObj *f550;
    char pad554[4];
    int f558;
    int f55c;
    int f560;
    char pad564[0x570 - 0x564];
    float f570;
    char pad574[4];
    int f578;
    char pad57c[0x584 - 0x57c];
    int f584;
    int f588;
    char pad58c[0x59c-0x58c]; int f59c; float f5a0; int f5a4,f5a8;
    int f5ac;
    float f5b0;
    void func_000FA720(float dt);
    void func_000CFCA0(void);
    void func_000CFCD0(void);
    void func_001BEE50(int a,int b,int c);
    void func_000CFDA0(void);
    void func_000CFB90(void);
    __declspec(noinline) void func_000CE0A0(void);
    void func_000FA620(void);
    void func_000CFAC0();
    void func_001BEF20(int);
    void func_000CEA00(int);
    void func_001BED00(float dt);
};

extern "C" char* __cdecl strcpy(char*,const char*);
void BmxUIPageRider::func_000FA720(float dt)
{
    RiderPlayer *p = f124;
    int idx;

    if (p->f270->func_000BC670()) {
        p->f270->func_000BC590();
    }
    if (f4e0 != 0) {
        f510 = 0;
        if (f50c != 0) {
            f4f8->func_00093120();
            f50c = 0;
        }
        if (f524 != 0) {
            f4f8->func_00093120();
            f524 = 1;
            f560 = 0;
            f558 = 0;
        }
        {
        int selection;
switch (f48c) {
        case 1: selection = 0; break;
        case 3: selection = 1; break;
        case 5: selection = 2; break;
        case 6: selection = 3; break;
        case 8: selection = 4; break;
        case 10: selection = 5; break;
        case 11: selection = 6; break;
        case 12: selection = 7; break;
        case 14: selection = 8; break;
        case 15: selection = 9; break;
        default: goto done_e0;
        }
        if (f4f8->func_00092B40(selection) != 0) {
            if (f4f8->func_00092BE0() == 0 && D_002A8490->f2e0->f4 == 0) {
                f4bc = 1;
                f4f4 = 1;
                f528 = 0;
                f504 = 1;
                f498 = 0;
                f4f0 = 0;
            }
        }
        if (f528 != 0) {
            if (f4f8->func_00092B40(selection) == 0 && D_002A8490->f2e0->f4 == 0) {
                f4bc = 1;
                f4f0 = 1;
                f4fc = 1;
                f528 = 0;
                f498 = 0;
            }
        }
done_e0:;
        }
        f4e0 = 0;
    }
    int pending=f4e4;
    D_002B91C4 += dt;
    if (pending != 0 && D_002B91C4 >= D_00278C58) {
        if (f4f8->func_00092A50(0) != 0) {
            f4e4 = 0;
            f4f8->func_00093120();
        }
        if (f4f8->func_00092A10() == 0) {
            f538 = 1;
            f4e4 = 0;
        }
        D_002B91C4 = 0;
    }
    if (f4f0 != 0 && D_002B91C4 >= D_00278C58) {
        if (f4f8->func_00092A10() == 0) {
            f538 = 1;
            f4f0 = 0;
        }
        D_002B91C4 = 0;
    }
    if (f4ec != 0 && D_002B91C4 >= D_00278C58) {
        if (f4f8->func_00092A10() == 0) {
            f538 = 1;
            f4f8->func_00093120();
            v27();
            f4b8 = 0;
            switch (f48c) {
            case 1: idx = 0; break;
            case 3: idx = 1; break;
            case 5: idx = 2; break;
            case 6: idx = 3; break;
            case 8: idx = 4; break;
            case 10: idx = 5; break;
            case 11: idx = 6; break;
            case 12: idx = 7; break;
            case 14: idx = 8; break;
            case 15: idx = 9; break;
            default: goto else_a;
            }
            if (f4f8->func_00092B40(idx) == 0) {
                f4f0 = 1;
                f4fc = 1;
                f498 = 0;
            } else {
else_a:
                f498 = 1;
                f4a8 = 1;
            }
            v28(D_002A8490->f2e0->f300, D_002A8490->f8->func_00136170(4, 2, 0));
        }
        D_002B91C4 = 0;
    }
    if (f538 != 0 && D_002B91C4 >= D_00278C58) {
        if (f4f8->func_00092A10() == 1 && f4f8->func_00092BE0() == 0) {
            if (f4f4 != 0) {
                f4f8->func_00093120();
                f538 = 0;
                D_002A8490->f124 = 1;
                f4a8 = 0;
                f508 = 1;
                f4b4 = 0;
                f510 = 1;
                f50c = 0;
                f498 = 0;
                f518 = 1;
                f4f4 = 0;
                f514 = 0;
                f4b0 = D_002A8490->f2e0->f300;
                f4ac = D_002A8490->f8->func_00136170(4, 2, 0);
                f4e0 = 0;
            } else {
                f4f8->func_00093120();
                f538 = 0;
                v27();
                f4b8 = 0;
            }
            switch (f48c) {
            case 1: idx = 0; break;
            case 3: idx = 1; break;
            case 5: idx = 2; break;
            case 6: idx = 3; break;
            case 8: idx = 4; break;
            case 10: idx = 5; break;
            case 11: idx = 6; break;
            case 12: idx = 7; break;
            case 14: idx = 8; break;
            case 15: idx = 9; break;
            default: goto else_b;
            }
            if (f4f8->func_00092B40(idx) == 0) {
                f4f0 = 1;
                f4fc = 1;
                f498 = 0;
            } else {
else_b:
                f498 = 1;
                f4a8 = 1;
            }
            v28(D_002A8490->f2e0->f300, D_002A8490->f8->func_00136170(4, 2, 0));
        }
        D_002B91C4 = 0;
    }
    if (f510 != 0) {
        f588 = 1;
        if (f50c == 0) {
            f4f8->func_00093120();
            f4f8->func_00093A00(320.0f, 80.0f, D_0028F5E0, 0, 0, 0);
            f50c = 1;
            f4f4 = 0;
        }
        f514 += dt;
        if (f514 >= D_002756CC) {
            if (f518 != 0) {
                f4f8->func_00092A50(&f520);
                if (f520 >= 0x10c) {
                    func_000CFCA0();
                    f4f4 = 0;
                    f510 = 0;
                    if (f50c != 0) {
                        f4f8->func_00093120();
                        f50c = 0;
                    }
                    f518 = 0;
                    f5ac = 1;
                    goto after_selection;
                } else {
                    f498 = 0;
                    f4a8 = 0;
                    f50c = 0;
                    f4f8->func_00093120();
                    f518 = 0;
                    f4ec = 1;
                    f52c = 0x10c;
                    goto after_selection;
                }
            } else if (f55c != 0) {
                func_000CFDA0();
                f510 = 0;
                f4f8->func_00093120();
                func_000CE0A0();
                func_000FA620();
                switch (f48c) {
                case 1: p->func_000BA9B0(6)->func_00103260(0); break;
                case 3: p->func_000BA9B0(8)->func_00103260(0); break;
                case 5: p->func_000BA9B0(10)->func_00103260(0); break;
                case 6: p->func_000BA9B0(11)->func_00103260(0); break;
                case 8: p->func_000BA9B0(13)->func_00103260(0); break;
                case 10: p->func_000BA9B0(16)->func_00103260(0); break;
                case 11: p->func_000BA9B0(15)->func_00103260(0); break;
                case 12: p->func_000BA9B0(20)->func_00103260(0); break;
                case 14: p->func_000BA9B0(19)->func_00103260(0); break;
                case 15: p->func_000BA9B0(17)->func_00103260(0); break;
                }
                D_002A8490->f124 = 0;
                goto after_selection;
            } else if (f51c != 0) {
                f584 = 1;
                f4f8->func_00093290(100.0f);
                f4f8->func_00092A50(&f520);
                f4e4 = 0;
                f51c = 0;
                f4f8->func_00093120();
                D_002A8490->f124 = 1;
                f500 = 0;
                f4f0 = 0;
                switch (f48c) {
                case 1: idx = 0; break;
                case 3: idx = 1; break;
                case 5: idx = 2; break;
                case 6: idx = 3; break;
                case 8: idx = 4; break;
                case 10: idx = 5; break;
                case 11: idx = 6; break;
                case 12: idx = 7; break;
                case 14: idx = 8; break;
                case 15: idx = 9; break;
                default: goto done_51c;
                }
                *D_002A8490->f2e0->f2c0->func_0005C020(idx) = 0;
                f50c = 0;
                f510 = 1;
                f578 = 1;
                f514 = 0.4f;
done_51c: goto after_selection;
            } else {
                idx = -1;
                switch (f48c) {
                case 1: idx = 0; break;
                case 3: idx = 1; break;
                case 5: idx = 2; break;
                case 6: idx = 3; break;
                case 8: idx = 4; break;
                case 10: idx = 5; break;
                case 11: idx = 6; break;
                case 12: idx = 7; break;
                case 14: idx = 8; break;
                case 15: idx = 9; break;
                }
                f4f8->func_00092A50(&f520);
                f52c = 0;
                if (idx != -1 && *D_002A8490->f2e0->f2c0->func_0005C020(idx) == 0) f52c = 1;
                for (int i=0;i<10;i++) {
                    if (*D_002A8490->f2e0->f2c0->func_0005C020(i)==0 &&
                        f4f8->func_00092B40(i)==0) ++f52c;
                }
                if (f4f8->func_00092AC0()==0) f52c += 4;
                if (f52c > f520 && f584==0) {
                    f498=0;
                    f4a8=0;
                    f510=0;
                    f4f8->func_00093120();
                    f4f0=0;
                    f4ec=1;
                    f52c=0;
                    for (int i=0;i<10;i++) {
                        if (*D_002A8490->f2e0->f2c0->func_0005C020(i)==0 &&
                            f4f8->func_00092B40(i)==0) ++f52c;
                    }
                    if (f4f8->func_00092AC0()==0) f52c=4;
                    goto after_selection;
                } else {
                    f584=0;
                    switch(f48c) {
                    case 1: idx=0; break;
                    case 3: idx=1; break;
                    case 5: idx=2; break;
                    case 6: idx=3; break;
                    case 8: idx=4; break;
                    case 10: idx=5; break;
                    case 11: idx=6; break;
                    case 12: idx=7; break;
                    case 14: idx=8; break;
                    case 15: idx=9; break;
                    default: goto no_store;
                    }
                    D_002A8490->f2e0->f2d8=idx;
no_store:;
                    *D_002A8490->f2e0->f2c0->func_0005C020(D_002A8490->f2e0->f2d8)=0;
                    func_000CFB90();
                    f510=0; f498=0; f4a8=0; f4f0=0; f578=0;
                }
            }
        }
    } else {
        f588=0;
    }
after_selection:
    if (f55c!=0 && f510==0) func_000CFDA0();
    f570 += dt;
    if (f53c != f550->b3b) {
        if (f548 >= f54c) f544=f53c;
        else {
            float delta=(float)(f53c-f540);
            f544 = (int)(delta*(f548/f54c))+f540;
            f548 += dt;
        }
    }
    if (f4c4 != f3f8->b3b) {
        if (f4d0 >= f4d4) f4cc=f4c4;
        else {
            float delta=(float)(f4c4-f4c8);
            f4cc = (int)(delta*(f4d0/f4d4))+f4c8;
            f4d0 += dt;
        }
    }

    if (f498!=0 || f4a0!=0 || f49c!=0 || f4a4!=0) {
        f4b4 += dt;
        if (f4b4 >= 0.25f) {
            if (f498==0 && f49c==0) {
                if (f4a4==0 && f4a0!=0) {
                    f4a8=1;
                    v28(f4b0,f4ac);
                    f4f8->func_00093120();
                }
            } else {
                if (D_002A8490->f2e0->f2c0->func_0005C1D0(p->f284)==1 && f558==0) {
                    f4a8=1;
                    if (f288!=0) goto check498;
                    goto call_transition;
                }
                if (D_002A8490->f2e0->f2c0->func_0005C1D0(p->f284)!=0) {
                    f4a8=1;
call_transition:
                    v28(f4b0,f4ac);
check498:
                    if (f498==0) goto transition_done;
                    goto clear498;
                }
                if(f558!=0) {
                    f4a8=1;
                    v28(f4b0,f4ac);
                    goto transition_done;
                }
                f49c=0;f4b4=0;
clear498:
                f498=0;
            }
        }
    }
transition_done:;
    int controller = (&D_002A8490->f2e0->f300)[f490];
    if (controller != -1 &&
        D_002A8490->f8->f14[controller]->v16()==0 &&
        f498==0 && f288==0 && f124->f138==0 &&
        D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=4) {
        if(f490<8) {
            int offset=f490*4+0x300;
            do {*(int*)((char*)D_002A8490->f2e0+offset)=-1;offset+=4;} while(offset<0x320);
        }
    }
    if (p->f25c->f74->func_000301D0()==0) f5b0+=dt;

    if(f288 && !p->f150->f484->func_0001BDF0((char*)this+0x28c,D_0027EB50)) {
        D_002A8490->f124=0; f4c0=0; f43c[f48c]=1;
        {
            char *src=p->f27c+f48c*0x1a8-0xa4;
            char *dst=(char*)D_002A8490->f2e0+f490*8+0x150;
            strcpy(dst,src);
        }
        {
            char *src=p->f280+p->func_000BC180()*0x120+0x104;
            char *dst=(char*)D_002A8490->f2e0+f490*8+0x1f4;
            strcpy(dst,src);
        }
        ((int*)((char*)D_002A8490->f2e0+0x1b0))[f490]=p->func_000BC0B0();
        idx=-1; f5b0=0;
        switch(f48c) {
        case 1:idx=0;break;case 3:idx=1;break;case 5:idx=2;break;
        case 6:idx=3;break;case 8:idx=4;break;case 10:idx=5;break;
        case 11:idx=6;break;case 12:idx=7;break;case 14:idx=8;break;case 15:idx=9;break;
        }
        D_002A8490->f2e0->f2d8=idx;
        if(idx != -1) *D_002A8490->f2e0->f2c0->func_0005C020(idx)=0;
switch(p->f264) {
case 0: func_000CFAC0(); f124->f138=7; f124->f134=2; break;
case 1: p->f264=2; f124->f138=7; f124->f134=3; break;
case 2:
 if(D_002A8490->f2e0->f0>2) { p->f264=3; f124->f138=7; f124->f134=3; }
 else { f124->f138=7; if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 3:
 if(D_002A8490->f2e0->f0>3) { p->f264=4; f124->f138=7; f124->f134=3; }
 else {  if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 4:
 if(D_002A8490->f2e0->f0>4) { p->f264=5; f124->f138=7; f124->f134=3; }
 else {  if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 5:
 if(D_002A8490->f2e0->f0>5) { p->f264=6; f124->f138=7; f124->f134=3; }
 else {  if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 6:
 if(D_002A8490->f2e0->f0>6) { p->f264=7; f124->f138=7; f124->f134=3; }
 else {  if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 7:
 if(D_002A8490->f2e0->f0>7) { p->f264=8; f124->f138=7; f124->f134=3; }
 else {  if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} } break;
case 8: if(D_002A8490->f2e0->f4!=9 && D_002A8490->f2e0->f4!=8) {func_000CFAC0(); f124->f138=7; f124->f134=2;} else {D_002A8490->f2e0->f48=12; D_002A8490->f2e0->func_0005B3F0(); f124->f138=8;} break;
}
f288=0;
    }
    if(f4c0) {
        func_000FA620();
        f4c4=255;f4c8=0;f4cc=0;f4d0=0;f4d4=0.25f;f4c0=0;
    }
    f5a0+=dt;

    if(f4b8 && p->f25c->f74->func_000301D0()==0 && f5a0>=1.0f) {
        D_002A8490->f2e0->f2fc->func_00094E40(2,100,500);
        D_002A8490->f2e0->f2fc->func_00094E40(3,100,500);
        func_001BEF20(1);
        p->func_000BA9B0(6)->func_00103260(0);
        p->func_000BA9B0(7)->func_00103260(0);
        p->func_000BA9B0(9)->func_00103260(0);
        p->func_000BA9B0(8)->func_00103260(0);
        p->func_000BA9B0(10)->func_00103260(0);
        p->func_000BA9B0(11)->func_00103260(0);
        p->func_000BA9B0(13)->func_00103260(0);
        p->func_000BA9B0(16)->func_00103260(0);
        p->func_000BA9B0(15)->func_00103260(0);
        p->func_000BA9B0(12)->func_00103260(0);
        p->func_000BA9B0(14)->func_00103260(0);
        p->func_000BA9B0(17)->func_00103260(0);
        p->func_000BA9B0(19)->func_00103260(0);
        p->func_000BA9B0(18)->func_00103260(0);
        p->func_000BA9B0(21)->func_00103260(0);
        if(!f59c) {
            if(D_002A8490->f2e0->f0>1) {
                int next;
                if(f490>0) {
                    f484=1;
                    next=((int*)((char*)D_002A8490->f2e0+0x190))[f490-1];
                    if(next!=14) {
                        do { ++next; } while(!D_002A8490->f2e0->f2c0->func_0005C1D0(next));
                    } else next=D_002A8490->f2e0->f2c0->func_0005C1D0(15)==1?15:0;
                    if(next>14 && next!=15) {
                        next=-1;
                        do {++next;} while(!D_002A8490->f2e0->f2c0->func_0005C1D0(next));
                    }
                } else {
                    next=0;
                    if(((int*)((char*)D_002A8490->f2e0+0x190))[0]!=14) {
                        do {++next;} while(!D_002A8490->f2e0->f2c0->func_0005C1D0(((int*)((char*)D_002A8490->f2e0+0x190))[0]+next));
                    }
                    --next;
                    if(next>14) {
                        next=-1;
                        do {++next;} while(!D_002A8490->f2e0->f2c0->func_0005C1D0(next));
                    }
                }
                if(f490>0) f48c=((int*)((char*)D_002A8490->f2e0+0x190))[f490-1]+1;
                if(f484) {
                    if(p->f264==1) func_001BEE50(1,f490+1,f490);
                    else func_001BEE50(1,next+1,f490);
                    p->func_000BA9B0(6)->func_00103260(0);
                    p->func_000BA9B0(7)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(9)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(8)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(10)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(11)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(13)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(16)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(15)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(12)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(14)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(17)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(19)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(18)->f1b0[0]->func_001B1980();
                    p->func_000BA9B0(21)->f1b0[0]->func_001B1980();
                    func_000CEA00(f490);
                    f488=next;
                } else {
                    if(p->f264==1) {func_001BEE50(1,f490+1,f490);func_000CEA00(f490);}
                    else if(p->f264==2) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==3) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==4) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==5) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==6) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==7) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    else if(p->f264==8) {func_001BEE50(1,next+1,f490);func_000CEA00(f490);}
                    switch(f48c) {
                    case 1:p->func_000BBF90(D_0027DB68);break;
                    case 2:p->func_000BBF90(D_0027E914);break;
                    case 3:p->func_000BBF90(D_0027E904);break;
                    case 4:p->func_000BBF90(D_0027E8F0);break;
                    case 5:p->func_000BBF90(D_0027E8E4);break;
                    case 6:p->func_000BBF90(D_0027E8C8);break;
                    case 7:p->func_000BBF90(D_0027E8B0);break;
                    case 8:p->func_000BBF90(D_0027E8A0);break;
                    case 9:p->func_000BBF90(D_0027E888);break;
                    case 10:p->func_000BBF90(D_0027E878);break;
                    case 11:p->func_000BBF90(D_0027E85C);break;
                    case 12:p->func_000BBF90(D_0027E83C);break;
                    case 13:p->func_000BBF90(D_0027E824);break;
                    case 14:p->func_000BBF90(D_0027E7E0);break;
                    case 15:p->func_000BBF90(D_0027E7F8);break;
                    }
                }
            } else {
                func_001BEE50(1,((int*)((char*)D_002A8490->f2e0+0x190))[f490]+1,f490);
                func_000CEA00(f490);
            }
        } else {
            if(f5a4) {
                f48c=((int*)((char*)D_002A8490->f2e0+0x190))[f490]+1;
                switch(f48c) {
                case 1:p->func_000BBF90(D_0027DB68);break;
                case 2:p->func_000BBF90(D_0027E914);break;
                case 3:p->func_000BBF90(D_0027E904);break;
                case 4:p->func_000BBF90(D_0027E8F0);break;
                case 5:p->func_000BBF90(D_0027E8E4);break;
                case 6:p->func_000BBF90(D_0027E8C8);break;
                case 7:p->func_000BBF90(D_0027E8B0);break;
                case 8:p->func_000BBF90(D_0027E8A0);break;
                case 9:p->func_000BBF90(D_0027E888);break;
                case 10:p->func_000BBF90(D_0027E878);break;
                case 11:p->func_000BBF90(D_0027E85C);break;
                case 12:p->func_000BBF90(D_0027E83C);break;
                case 13:p->func_000BBF90(D_0027E824);break;
                case 14:p->func_000BBF90(D_0027E7E0);break;
                case 15:p->func_000BBF90(D_0027E7F8);break;
                case 16:p->func_000BBF90(D_0027E7C8);break;
                }
                func_001BEE50(1,((int*)((char*)D_002A8490->f2e0+0x190))[f490]+1,f490);
            } else {
                f48c=1;p->func_000BBF90(D_0027DB68);
                func_001BEE50(1,f48c,f490);
            }
        }
        f4c4=255;f4c8=0;f4cc=0;f4d0=0;f4d4=0.25f;
        func_000FA620();
        f4dc=1;f4d8=0;f4b8=0;f5a4=1;f59c=0;
    }
    if (f484 != 0) {
        if (p->f25c->f74->func_000301D0()==1) {
            p->func_000BA9B0(6)->func_00103260(0);
            p->func_000BA9B0(7)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(9)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(8)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(10)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(11)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(13)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(16)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(15)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(12)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(14)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(17)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(19)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(18)->f1b0[0]->func_001B1980();
            p->func_000BA9B0(21)->f1b0[0]->func_001B1980();
            f480->func_001B1980();
        }
        if (f484 != 0 && p->f25c->f74->func_000301D0()==0) {
            if(p->f264==1) func_001BEE50(1,f490+1,f490);
            else if(p->f264==2) func_001BEE50(1,f488+1,f490);
            else if(p->f264==3) func_001BEE50(1,f488+1,f490);
            else if(p->f264==4) func_001BEE50(1,f488+1,f490);
            else if(p->f264==5) func_001BEE50(1,f488+1,f490);
            else if(p->f264==6) func_001BEE50(1,f488+1,f490);
            else if(p->f264==7) func_001BEE50(1,f488+1,f490);
            else if(p->f264==8) func_001BEE50(1,f488+1,f490);
            switch(f48c) {
            case 1: p->func_000BBF90(D_0027DB68); break;
            case 2: p->func_000BBF90(D_0027E914); break;
            case 3: p->func_000BBF90(D_0027E904); break;
            case 4: p->func_000BBF90(D_0027E8F0); break;
            case 5: p->func_000BBF90(D_0027E8E4); break;
            case 6: p->func_000BBF90(D_0027E8C8); break;
            case 7: p->func_000BBF90(D_0027E8B0); break;
            case 8: p->func_000BBF90(D_0027E8A0); break;
            case 9: p->func_000BBF90(D_0027E888); break;
            case 10: p->func_000BBF90(D_0027E878); break;
            case 11: p->func_000BBF90(D_0027E85C); break;
            case 12: p->func_000BBF90(D_0027E83C); break;
            case 13: p->func_000BBF90(D_0027E824); break;
            case 14: p->func_000BBF90(D_0027E7E0); break;
            case 15: p->func_000BBF90(D_0027E7F8); break;
            case 16: p->func_000BBF90(D_0027E7C8); break;
            }
            func_000FA620();
            f484=0;
        }
    }
    if (f4bc != 0) {
        f4c4=0; f4c8=255; f4cc=255; f4d0=0; f4d4=0.25f;
        func_000CFCD0();
        p->func_000BA9B0(6)->func_00103350();
        p->func_000BA9B0(8)->func_00103350();
        p->func_000BA9B0(10)->func_00103350();
        p->func_000BA9B0(11)->func_00103350();
        p->func_000BA9B0(13)->func_00103350();
        p->func_000BA9B0(16)->func_00103350();
        p->func_000BA9B0(15)->func_00103350();
        p->func_000BA9B0(7)->func_00103350();
        p->func_000BA9B0(9)->func_00103350();
        p->func_000BA9B0(14)->func_00103350();
        p->func_000BA9B0(12)->func_00103350();
        p->func_000BA9B0(18)->func_00103350();
        p->func_000BA9B0(20)->func_00103350();
        p->func_000BA9B0(17)->func_00103350();
        p->func_000BA9B0(19)->func_00103350();
        p->func_000BA9B0(21)->func_00103350();
        f4bc=0;
    }
    func_001BED00(dt);
}
__declspec(noinline) void BmxUIPageRider::func_000CE0A0(void)
{
    f4c4 = 255;
    f4c8 = 0;
    f4cc = 0;
    f4d0 = 0;
    f4d4 = 0.25f;
}
