/* 2 functions from 0x001188F0 to 0x00119810, found by Ghidra. */
#include "common.h"

struct Vec4 { float x, y, z, w; };
struct Res { int func_00026500(char* name, int a); };
struct Sub { void func_00199E30(Vec4 v, float f); };
/* func_00119680: wrap an angle into [-pi, pi] with literal constants */
static __forceinline float Wrap_00119680(float x)
{
    return x > 3.14159274f ? x - 6.28318548f : (x < -3.14159274f ? x + 6.28318548f : x);
}

struct Obj {
    char pad0[0x24];
    int f24;
    char pad28[0x1b8];
    int f1e0;
    char pad1e4[0x8];
    int f1ec;
    char pad1f0[0x1c];
    int f20c;
    char pad210[0x20];
    int f230;
    char pad234[0x220];
    int f454;
    char pad458[0x10];
    int f468;
    char pad46c[0x4];
    int f470;
    char pad474[0x8];
    int f47c;
    char pad480[0x78];
    int f4f8;
    char pad4fc[0xe4];
    float f5e0;
    float f5e4;
    char pad5e8[0x4c];
    int f634;
    char pad638[0x48];
    int f680;
    char pad684[0x14];
    int f698;
    int f69c;
    char pad6a0[0x64];
    int f704;
    char pad708[0x4];
    int f70c;
    char pad710[0x8];
    int mode;
    char pad71c[0x28];
    float f744;
    char pad748[0x208];
    char * p950;
    char pad954[0x1c];
    int f970;
    char pad974[0x2c];
    float f9a0;
    char pad9a4[0x2c];
    int f9d0;
    char pad9d4[0x24];
    float f9f8;
    char pad9fc[0x4];
    int fa00;
    int ia04;
    int fa08;
    int fa0c;
    int fa10;
    int fa14;
    char pada18[0x18];
    int fa30;
    char pada34[0x650];
    int f1084;
    char pad1088[0x88];
    int f1110;
    char pad1114[0x18];
    int f112c;
    int f1130;
    char pad1134[0x8];
    int f113c;
    char pad1140[0x34];
    int f1174;
    int f1178;
    int f117c;
    char pad1180[0x5c];
    int f11dc;
    char pad11e0[0xc8];
    char c12a8;
    char pad12a9[0x2f3];
    Sub * s159c;
    Sub * s15a0;
    char pad15a4[0x34];
    int f15d8;
    int f15dc;
    int f15e0;
    int f15e4;
    int f15e8;
    char pad15ec[0x8];
    float f15f4;
    char pad15f8[0x4];
    unsigned int f15fc;
    float f1600;
    char pad1604[0x4];
    int f1608;
    int f160c;
    int f1610;
    char pad1614[0x14];
    int f1628;
    char pad162c[0x8];
    int f1634;
    int f1638;
    int f163c;
    char pad1640[0x948];
    int f1f88;
    char pad1f8c[0x114];
    int f20a0;
    char pad20a4[0x8];
    int f20ac;
    void func_001188F0(int a);
    void func_00106810(int a, int b);
    void func_00119680(int a);
};
extern Res* D_002A7CB8;
extern char D_00283D34[];
extern float D_002756D0, D_002756B8, D_002756E8;
extern Vec4 D_002A3A4C;
extern int D_002B921C;
#include <xmmintrin.h>

struct M4 {
    __m128 r0, r1, r2, r3;
};

extern const float D_00283D30, D_00275544, D_00275460, D_002755E8, D_00279B54;
extern char *D_002A8490;
void __stdcall func_00199C20(int a, void *b);
void __stdcall func_0019AD60(int a, void *b);
int __fastcall func_00197EC0(int a, void *b);
void __stdcall func_00198040(void *a, void *b);
void __stdcall func_001138E0(int a);
void func_00107380(void);
void func_0002D270(void);
void func_001048E0(void);
void func_001048C0(void);
void func_0010DCB0(void);
void __stdcall func_00108690_4(int a);
void func_00028070(int a);
int func_00029BD0(void);
void __stdcall func_00113F00(int a);

/* objects reached from Obj, with the thiscall methods block A of func_001188F0 uses */
struct Node1188F0 {
    char pad0[0x174];
    Node1188F0 *f174;
    Vec4 *func_00197EC0(Vec4 *out, Vec4 *in);
    Vec4 func_00197EC0(Vec4 *in);
    void func_00198040(Vec4 *out, Vec4 *in);
};
struct Cam1188F0 {
    void func_00199C20(int a, void *m);
    void func_0019AD60(int a, void *m);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
#include "asm_helpers.h"
static __forceinline void Copy_001188F0(M4 *dst, const M4 *src)
{
    AsmCopyMatrix(dst, src);
}

struct Audio1188F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB(); virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF(int, float, int); };
struct Manager1188F0 { void func_001048E0(); void func_001048C0(); };
struct Self1188F0 {
    void func_00028070();
    void func_0002D270();
    void func_0010DCB0();
    void func_00108690_4(int);
    void func_00113F00(int);
    void func_00107380();
    void func_001138E0(int a);
};

static inline float Wrap(float v) {
    if (v > D_002756D0) return v - D_002756B8;
    if (v < D_002756E8) return v + D_002756B8;
    return v;
}

static inline float Wrap2(float a) {
    if (a > D_002756D0)
        a -= D_002756B8;
    else if (a < D_002756E8)
        a += D_002756B8;
    return a;
}

#pragma optimize("y", on)
void Obj::func_001188F0(int arg)
{
    M4 m;
    Vec4 vectors[3];
    float p18, p1c;
    Node1188F0 *n;

    if (*(int *)((int)p950 + 0xbc) == 0) {
        ((Cam1188F0 *)*(int *)(f1e0 + 0x22c))->func_00199C20(0, &m);
        ((Cam1188F0 *)*(int *)(fa00 + 4))->func_0019AD60(0, &m);
        vectors[0].x = 0.0f;
        vectors[0].y = 4.0f;
        vectors[0].z = 0.0f;
        vectors[0].w = 1.0f;
        if (f470 != 0) {
            vectors[0] = *((Node1188F0 *)f230)->f174->func_00197EC0(&vectors[2], &vectors[0]);
            AsmCopyMatrix(&m, (M4 *)((char *)((Node1188F0 *)f230)->f174 + 0xf0));
        } else {
            vectors[0] = *((Node1188F0 *)f230)->func_00197EC0(&vectors[2], &vectors[0]);
            AsmCopyMatrix(&m, (M4 *)(*(char **)(((char *)this) + 0x230) + 0xf0));
        }
        ((float *)&m)[3] = ((float *)&m)[3] + vectors[0].x;
        ((float *)&m)[7] = ((float *)&m)[7] + vectors[0].y;
        ((float *)&m)[11] = ((float *)&m)[11] + vectors[0].z;
        ((Cam1188F0 *)fa08)->func_0019AD60(0, &m);
        ((Cam1188F0 *)fa0c)->func_0019AD60(0, &m);
        ((Cam1188F0 *)fa10)->func_0019AD60(0, &m);
        ((Cam1188F0 *)fa14)->func_0019AD60(0, &m);
        if (f11dc == 0 && (f454 == 0 || fa30 != 0)) {
            ((Cam1188F0 *)fa08)->v4();
            ((Cam1188F0 *)fa0c)->v4();
            ((Cam1188F0 *)fa10)->v4();
            ((Cam1188F0 *)fa14)->v4();
        }
        ((Self1188F0 *)this)->func_00107380();
    }
    if (f20a0 == 0) {
        ((Self1188F0 *)this)->func_001138E0(arg);
    }
    {
        unsigned int below;
        p1c = 0.0f;
        p18 = 0.0f;
        ((Node1188F0 *)f230)->func_00198040(&vectors[1], (Vec4 *)(((char *)this) + 0x9c));
        below = 0;
        if (vectors[1].z <= -20.0f) below = 1;
        {
            int st = f15d8;
            int edx = 0;
            switch (st) {
            case 0:
                if ((f15dc) == 0) {
                    if (f1178 == 0) {
                        (f15dc) = 8;
                        break;
                    }
                    if (f1f88 == 0 || f9a0 != 0.0f || f20a0 != 0) {
                        if (*(float *)(f1ec + 0x34) * 0.75f > f744) {
                            (f15dc) = 1;
                            break;
                        }
                    }
                    if (f4f8 != 0 && (edx = f698, edx != 4)) {
                        (f15dc) = (edx != 2) + 3;
                        break;
                    }
                    if (f20ac != 0) {
                        (f15dc) = (f9d0 ? 0x11 : 0x12);
                        break;
                    }
                    if (below) (f15dc) = 6;
                }
                break;
            case 0x12:
                if (f20ac == 0) {
                    (*(int *)((char *)this + 0x15dc)) = 0;
                } else if (f9d0 != 0) {
                    (*(int *)((char *)this + 0x15dc)) = 0x11;
                }
                break;            case 0x11:
                if ((*(int *)((char *)this + 0x15dc)) == 0x11 && (f15f4 >= 1.0f)) {
                    f9d0 = 0;
                    f20ac = 0;
                    ((Self1188F0 *)this)->func_0002D270();
                    ((Cam1188F0 *)*(int *)(f1e0 + 0x22c))->func_00199C20(0, &m);
                    ((Cam1188F0 *)*(int *)(fa00 + 4))->func_0019AD60(0, &m);
                    (*(int *)((char *)this + 0x15dc)) = ((f1178 != 0) - 1 & 8);
                }
                break;
            case 5:
                if (f15dc == 5) {
                    if (f1174) f15dc = 7;
                    if (f15f4 >= 1.0f) f15dc = ((f1178 != 0) - 1) & 8;
                    else if (f20ac) { if (f9d0) f15dc = 17; }
                    else if (below) f15dc = 6;
                }
                if (f4f8 && f698 != 4) f15dc = (f698 != 2) + 3;
                break;
            case 6:
                if (f15dc == 6 && f15f4 >= 1.0f) f15dc = ((f1178 != 0) - 1) & 8;
                if (f4f8 && f698 != 4) f15dc = (f698 != 2) + 3;
                break;
            case 7:
                if (f15dc == 7) {
                    if (f15f4 >= 1.0f) f15dc = ((f1178 != 0) - 1) & 8;
                    else if (f20ac) { if (f9d0) f15dc = 17; }
                    else if (below) f15dc = 6;
                }
                if (f4f8 && f698 != 4) f15dc = (f698 != 2) + 3;
                break;
            case 3:
                if ((*(int *)((char *)this + 0x15dc)) == 3) {
                    if ((f15f4 >= 1.0f)) {
                        (*(int *)((char *)this + 0x15dc)) = (f1178 ? 5 : 8);
                    } else {
                        if (below)
                            (*(int *)((char *)this + 0x15dc)) = 6;
                    }
                } else if ((*(int *)((char *)this + 0x15dc)) == 8) {
                    p1c = f9f8;
                }
                break;
            case 4:
                if ((*(int *)((char *)this + 0x15dc)) == 4) {
                    if ((f15f4 >= 1.0f) ||
                        (f1178 != 0 && (f15f4 >= 0.5f))) {
                        if (f1178 != 0) {
                            if (*(int *)(f1084 + 0x2c) == -1) {
                                (*(int *)((char *)this + 0x15dc)) = 5;
                            }
                        } else {
                            (*(int *)((char *)this + 0x15dc)) = 8;
                        }
                    } else {
                        if (below)
                            (*(int *)((char *)this + 0x15dc)) = 6;
                    }
                } else if ((*(int *)((char *)this + 0x15dc)) == 8) {
                    p1c = f9f8;
                }
                break;
            case 8:
                if ((*(int *)((char *)this + 0x15dc)) == 8) {
                    if (f1178 != 0) {
                        int c = *(int *)(f1084 + 0x2c);
                        if (c != -1) {
                            f15dc = c >= 1000 ? 11 : 9;
                        } else {
                            f15dc = 5;
                        }
                    } else if (below) {
                        f15dc = 6;
                    }
                }
                if (f4f8 != 0 && f698 != 4) {
                    (*(int *)((char *)this + 0x15dc)) = (f698 != 2) + 3;
                }
                if (f11dc != 0) {
                    (*(int *)((char *)this + 0x15dc)) = 10;
                    f1608 = 1;
                    f1610 = 1;
                }
                break;
            case 2:
                if ((*(int *)((char *)this + 0x15dc)) == 2 && (f15f4 >= 1.0f)) {
                    (*(int *)((char *)this + 0x15dc)) = 0;
                }
                break;
            case 1:
                if ((*(int *)((char *)this + 0x15dc)) == 1) {
                    if (f634 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 0x10;
                        f1130 = 0;
                    }
                    if (f1f88 != 0 && f20a0 == 0 && f9a0 == 0.0f) {
                        (*(int *)((char *)this + 0x15dc)) = 2;
                        f1130 = 0;
                    }
                    if (f454 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 0xb;
                    }
                }
                break;
            case 0x10:
                if ((*(int *)((char *)this + 0x15dc)) == 0x10) {
                    if ((f15f4 >= 1.0f) || f20a0 != 0 || f634 == 0) {
                        (*(int *)((char *)this + 0x15dc)) = 1;
                        p18 = 1.0f;
                    }
                    if (f1f88 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 2;
                    }
                }
                break;
            case 0xf:
                if ((*(int *)((char *)this + 0x15dc)) == 0xf &&
                    (*(int *)(f20c + 0x30) == 0 || f20a0 != 0)) {
                    (*(int *)((char *)this + 0x15dc)) = 1;
                }
                goto process_state;
            case 0xe:
                if ((*(int *)((char *)this + 0x15dc)) == 0xe && f69c == 0) {
                    (*(int *)((char *)this + 0x15dc)) = 8;
                }
                goto process_state;
            case 0xc:
                if ((*(int *)((char *)this + 0x15dc)) == 0xc) {
                    if (f1634 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 8;
                        if (*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4) != 0) {
                            ((Manager1188F0 *)*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4))->func_001048E0();
                        }
                        f1610 = 1;
                        f1634 = 0;
                    }
                    if ((f15f4 >= 1.0f)) {
                        f704 = 0;
                        ((Self1188F0 *)this)->func_00108690_4(arg);
                        if (*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4) != 0) {
                            ((Manager1188F0 *)*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4))->func_001048C0();
                        }
                        f15f4 = -1.0f;
                        f160c = 1;
                        f1634 = 1;
                    }
                    if (f4f8 == 0 || (edx = f698, edx == 4)) {
                        goto process_state;
                    }
                    (*(int *)((char *)this + 0x15dc)) = (edx != 2) + 3;
                }
                goto process_state;
            case 0xd:
                if ((*(int *)((char *)this + 0x15dc)) == 0xd) {
                    if (f1638 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 8;
                        f1610 = 1;
                        f1638 = 0;
                    }
                    if ((f15f4 >= 1.0f)) {
                        f70c = 0;
                        ((Self1188F0 *)this)->func_00108690_4(0);
                        f15f4 = 0.0f;
                        f160c = 1;
                        f1638 = 1;
                    }
                }
                goto process_state;
            case 9:
                if (f15dc == 9)
                {
                    int *pi = *(int **)(((char *)this) + 0x1084);
                    int count = *pi;
                    if (pi[0xb] >= 1000) {
                        (*(int *)((char *)this + 0x15dc)) = 0xb;
                        break;
                    }
                    unsigned int below = 0;
                    if (count > 0) {
                        double time = 1.0f - f15f4;
                        double limit = *(float *)(*(int *)(f24 + 0x52c) + 0x1ebc + pi[0xb] * 4);
                        if (time <= limit) below = 1;
                    }
                    if ((f15f4 >= 1.0f) || below) {
                        pi[0xb] = -1;
                        if (below) {
                            f1608 = 1;
                            f1610 = 1;
                            f15f4 = 0.0f;
                        } else {
                            (*(int *)((char *)this + 0x15dc)) = (f1178 ? 5 : 8);
                            f1110 = 0;
                        }
                        break;
                    }
                    if (f112c == 0) {
                        break;
                    }
                    pi[0xb] = -1;
                    (*(int *)((char *)this + 0x15dc)) = 5;
                    f112c = 0;
                } else {
                    f1110 = 0;
                }
                break;
            case 0xb:
                if ((*(int *)((char *)this + 0x15dc)) == 0xb) {
                    if (f454 == 0) {
                        (*(int *)((char *)this + 0x15dc)) = 0;
                    }
                    if (f1178 != 0 && f117c != 0 && f680 != 0) {
                        (*(int *)((char *)this + 0x15dc)) = 8;
                        ((Self1188F0 *)this)->func_0010DCB0();
                    }
                    if (f4f8 == 0 || f698 == 4) {
                        goto process_state;
                    }
                    (*(int *)((char *)this + 0x15dc)) = (f698 != 2) + 3;
                    ((Self1188F0 *)this)->func_0010DCB0();
                }
                goto process_state;
            case 10:
                if ((*(int *)((char *)this + 0x15dc)) == 10) {
                    if (f470 != 0) {
                        if (f47c == 4) {
                        ((Self1188F0 *)this)->func_00028070();
                        p18 = -1.0f;
                        f1610 = 1;
                        f47c = 0;
                        if (*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4) != 0) {
                            ((Manager1188F0 *)*(int *)(*(int *)(D_002A8490 + 0x2a4) + 0x1c4))->func_001048E0();
                        }
                        (*(int *)((char *)this + 0x15dc)) = 0;
                        f1628 = 1;
                        }
                    } else {
                        if (f468 == 0) {
                            (*(int *)((char *)this + 0x15dc)) = 8;
                            f1608 = 1;
                            f1610 = 1;
                            f1628 = 1;
                        }
                        if (f4f8 != 0) {
                            (*(int *)((char *)this + 0x15dc)) = (f698 != 2) + 3;
                            f1628 = 1;
                        }

                    }
                }
                break;

            }
        process_state:
            {
                if (f15dc != f15d8) {
                    if (f15dc == 10 && f470 != 0) goto state_changed;
                    if (f15d8 == 10 && f470 != 0) goto state_changed;
                    if (f15d8 == 0x11 || f15dc == 0xc || f15d8 == 0xc || f15dc == 0xd || f15d8 == 0xd) goto state_changed;
                    f1608 = 1;
                    f1610 = 1;
                state_changed:
                    if (f15dc == 1) {
                        f15e0 = func_00029BD0();
                    }
                    if (f15dc == 6) {
                        int o = *(int *)(*(int *)(D_002A8490 + 8) + 0x14 + f970 * 4);
                        ((Audio1188F0 *)o)->vF(0, 0.3f, 200);
                    }
                    f15fc = ((f15d8 != 0x10) - 1 & 2);
                    f15d8 = f15dc;
                    f15f4 = p18;
                    f1600 = p1c;
                    f15e4 = 0;
                    f15e8 = 0;
                    f163c = 0;
                    f113c = 0;
                }
            }
            ((Self1188F0 *)this)->func_00113F00(arg);
        }
    }
}
void Obj::func_00119680(int a)
{
    extern int D_002B9220, D_002B921C;
    if (!(D_002B9220 & 1)) {
        D_002B9220 |= 1;
        D_002B921C = D_002A7CB8->func_00026500(D_00283D34, -1);
    }
    if (*(int *)(p950 + 0xbc) == 0 || (c12a8 & 0x80))
        func_001188F0(a);
    int m = 0;
    switch (mode) {
    case 1:
        m = 4;
        break;
    case 0:
    case 5:
        m = 1;
        break;
    case 2:
    case 4:
    case 7:
        m = 2;
        break;
    case 3:
    case 6:
        m = 8;
        break;
    }
    s159c->func_00199E30(D_002A3A4C, Wrap_00119680(f5e0));
    s15a0->func_00199E30(D_002A3A4C, Wrap_00119680(f5e4));
    func_00106810(ia04, m);
}
