/* 9 functions from 0x00150480 to 0x00151130, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
extern int D_002B911C, D_002B9110;
static inline float abs_150970(float v) { return AsmAbsF(v); }
struct C_00150F60 {
    char pad0[0x24];
    int unk24;
    int unk28;
    void func_00150F60(int a0, int a1);
};

extern int D_00286B04;
extern float D_00275460;
extern float D_002755E0;
extern float D_00275544;
extern int D_002DF8C0;
int func_00135C70(int a, int b, int c, int d);
void func_001E891B(void *);

struct C_001507E0 {
    void *vtbl;
    void *func_001507E0(int flags);
    void func_00157660();
};

extern int D_0020C6DC, D_0020CA50, D_0020CA54;
static __forceinline unsigned int SetChannel_1504D0(unsigned int col, int shift, const int &value)
{
    return (col & ~(0xff << shift)) | (value << shift);
}
static __forceinline int GetRed_1504D0(unsigned int col) { return (col >> 16) & 0xff; }
static __forceinline int GetGreen_1504D0(unsigned int col) { return (col >> 8) & 0xff; }
void __stdcall func_001FD400(int);
struct C_00150480 {
    char pad0[0x21];
    unsigned char unk21;
    char pad22[2];
    int unk24;
    char pad28[0x14];
    int unk3C;
    int func_00150480();
};

struct S_002EFDB8 {
    char pad0[0x2C];
    int unk2C;
};
extern S_002EFDB8 *D_002EFDB8;

struct V3_150810 { float x, y, z; };
/* one 8-bit channel of a packed ARGB colour */
struct C_00150810 {
    char pad0[0x24];
    int unk24;
    float unk28;
    float unk2C;
    float unk30;
    float unk34;
    int unk38;
    int unk3C;
    char pad40[0x4];
    float unk44;
    float unk48;
    float unk4C;
    int unk50;
    C_00150810 *func_00150810(int a0, float a1, float a2, float a3, float a4, float a5);
    int func_001504D0(int a0, int a1);
    void func_00150390(int a0, float a1, float a2, int a3);
    void func_001D3F50();
};

struct Vec3_150F80 { int x, y, z; };
struct Vec4_150F80 { float x, y, z, w; };
extern int D_002A789C, D_002A78A0, D_002A78A4, D_002A78A8;
struct Vec4_150900 {
    float x, y, z, w;
    __forceinline void reset_150F80(int *flag);
 __forceinline Vec4_150900 &operator=(const Vec4_150900 &v) {
 *(int*)&x=*(const int*)&v.x;*(int*)&y=*(const int*)&v.y;
 *(int*)&z=*(const int*)&v.z;*(int*)&w=*(const int*)&v.w; return *this;
 }
 __forceinline void reset_150A80() {
 *(int*)&x=D_002A789C;*(int*)&y=D_002A78A0;*(int*)&z=D_002A78A4;*(int*)&w=D_002A78A8;
 }
};
extern float D_002A78BC;
extern float D_002A78CC;
extern float D_002A78C0;
extern float D_002A78C4;
extern float D_002A78C8;
extern float D_002A78D0;
extern float D_002A78D4;
extern float D_002A78D8;

struct C_00197B40 {
    void func_00197B40(Vec4_150900 *a0, Vec4_150900 *a1);
    void func_00199600(Vec4_150900 a);
    void func_001983A0();
};
struct C_00150900_sub {
    char pad0[0x4];
    C_00197B40 *unk4;
    void func_00132D20();
};
struct C_00150900_obj {
    char pad0[0x1A4];
    C_00150900_sub *unk1A4;
};
struct C_00150900 {
    char pad0[0x2C];
    C_00150900_obj *unk2C;
    void func_00150900(Vec4_150900 *a0, Vec4_150900 *a1);
};

extern int D_002A789C, D_002A78A0, D_002A78A4, D_002A78A8;
struct V_150F80 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    void func_00198390();
    void func_0009FAC0(C_00197B40 *a);
    void func_0008D550();
};
struct Link_150F80 { char pad[0x64]; V_150F80 *f64; void func_0002F990(); };
struct Manager_150F80 { char pad[0x44]; Link_150F80 *f44[144]; V_150F80 *f284[4]; };
struct Global_150F80 { char pad[0x2a4]; Manager_150F80 *f2a4; };
struct Players_150F80 { char pad[0x4e4]; C_00150900 *f4e4[4]; };
extern Global_150F80 *D_002A8490;
extern Players_150F80 *D_002B9120;
extern int D_002BA148;
struct State_150A80 { char p0[0x64]; void *f64; char p68[0x1c]; Vec4_150900 f84,f94; char pa4[0x34]; int fd8,fdc; };
struct Path_150A80 { char p0[0x74]; Vec4_150900 *f74,*f78; int f7c,f80; };
struct Arg_150A80 { char p0[0x50]; int f50; Path_150A80 *f54; char p58[8]; State_150A80 *f60; int f64,f68; };
struct Check_150A80 { char p0[0x4f4]; int f4f4; };
/* the two functions still merged into _func_00150A80: 0x150BA0 and 0x150D30 */
struct State_150BA0 { char p0[0x64]; Arg_150A80 *f64; char p68[0x1c]; Vec4_150F80 f84,f94; char pa4[0x20]; int fc4; float fc8,fcc,fd0; };
struct Path_150BA0 { char p0[0x74]; Vec4_150F80 *f74,*f78; int f7c,f80; };
struct Base_150D30 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(int a); };
struct Node_150D30 : virtual Base_150D30 { V_150F80 *f4; };
struct Owner_150D30 { char p0[0x1a4]; Node_150D30 *f1a4; };
struct Pickup_150D30 { int f0; Owner_150D30 *f4; char p8[0x78]; Base_150D30 *f80; float f84; int f88,f8c; };
struct Items_150D30 { Pickup_150D30 *func_0004AA80(int id); };
struct Count_150D30 { int f0; };
struct Game_150D30 { char p0[0x2a4]; Items_150D30 *f2a4; char p2a8[0x38]; Count_150D30 *f2e0; };
struct Player_150D30 { char p0[0x60]; void *f60; char p64[0x514]; int f578; char p57c[8]; int f584; char p588[0x14]; Base_150D30 *f59c,*f5a0; };
struct Players_150D30 { char p0[0x4e4]; Player_150D30 *f4e4[4]; Player_150D30 *GetPlayer(int i) { return f4e4[i]; } };
static inline Players_150D30 *GetPlayers_150D30() { return (Players_150D30 *)D_002B9120; }
extern const char D_00286BC4[], D_00286BB0[];
int func_001ADCC0(char *buf, int size, const char *fmt, ...);
struct C_00150F80 { int u[445]; void func_00150F80(); };
__forceinline void Vec4_150900::reset_150F80(int *flag) {
    *(int *)&x=D_002A789C; *(int *)&y=D_002A78A0; *(int *)&z=D_002A78A4;
    int t=D_002A78A8; *flag=0; *(int *)&w=t;
}
static __forceinline void SetVec_150F80(Vec4_150F80 *dst, int *flag) {
    *dst = *(Vec4_150F80 *)&D_002A789C;
    *flag = 0;
}
static __forceinline void ResetVec_150F80(int *p) {
    p[0]=D_002A789C; p[1]=D_002A78A0; p[2]=D_002A78A4; p[3]=D_002A78A8;
}

int C_00150480::func_00150480()
{
    if ((unk21 & 1) != 0 && unk3C != 0) {
        D_0020C6DC |= 0x2000;
        D_0020CA50 = 1;
        func_001FD400(unk24);
        D_0020C6DC |= 0x2000;
        D_0020CA54 = 0;
    }
    return 1;
}

int C_00150810::func_001504D0(int a0, int a1)
{
    if (func_00135C70(0x21, 0, a0, 0x80))
        D_002DF8C0 = 1 - D_002DF8C0;
    if (D_002DF8C0 == 0)
        return 0;
    if (func_00135C70(0x2f, 0, a0, 1)) {
        unk30 = unk30 + 0.01f;
        if (unk30 > D_00275460) unk30 = 1.0f;
        double s, t;
        unk30 = (float)(s = unk30);
        unk34 = (float)(t = unk34);
        unk2C = (unk44 - unk48) * s + unk48;
        unk28 = (D_00275460 - t) * (unk2C - unk4C);
        D_002EFDB8->unk2C = unk24;
        unk50 = 1;
        return 1;
    }
    if (func_00135C70(0x2f, 0, a0, 4)) {
        unk30 -= D_002755E0;
        if (unk30 < D_00275544) unk30 = 0.0f;
        func_00150390(unk24, unk30, unk34, 1);
        return 1;
    }
    if (func_00135C70(0x23, 0, a0, 1)) {
        unk34 = unk34 + 0.01f;
        if (unk34 > D_00275460) unk34 = 1.0f;
        func_00150390(unk24, unk30, unk34, 1);
        return 1;
    }
    if (func_00135C70(0x23, 0, a0, 4)) {
        unk34 -= D_002755E0;
        if (unk34 < D_00275544) unk34 = 0.0f;
        func_00150390(unk24, unk30, unk34, 1);
        return 1;
    }
    if (func_00135C70(0x13, 0, a0, 1)) {
        int c = GetRed_1504D0(unk24);
        if (c < 0xff) {
            unk24 = (unk24 & 0xff00ffff) | ((c + 1) << 16);
            func_00150390(unk24, unk30, unk34, 1);
        }
        return 1;
    }
    if (func_00135C70(0x13, 0, a0, 4)) {
        int c = GetRed_1504D0(unk24);
        if (c > 0) {
            int red = (c > 0 ? c - 1 : c) << 16;
            __assume(red != 1);
            red |= unk24 & 0xff00ffff;
            unk24 = red;
            func_00150390(red, unk30, unk34, 1);
        }
        return 1;
    }
    if (func_00135C70(0x22, 0, a0, 1)) {
        int c = GetGreen_1504D0(unk24);
        if (c < 0xff) {
            unk24 = (unk24 & 0xffff00ff) | ((c + 1) << 8);
            func_00150390(unk24, unk30, unk34, 1);
        }
        return 1;
    }
    if (func_00135C70(0x22, 0, a0, 4)) {
        int c = GetGreen_1504D0(unk24);
        if (c > 0) {
            int green = (c > 0 ? c - 1 : c) << 8;
            unk24 = (unk24 & 0xffff00ff) | green;
            func_00150390(unk24, unk30, unk34, 1);
        }
        return 1;
    }
    if (func_00135C70(0x30, 0, a0, 1)) {
        int c = unk24 & 0xff;
        if (c < 0xff) {
            unk24 = (unk24 & 0xffffff00) | (c + 1);
            func_00150390(unk24, unk30, unk34, 1);
        }
        return 1;
    }
    if (func_00135C70(0x30, 0, a0, 4)) {
        int c = unk24 & 0xff;
        if (c > 0) {
            unk24 = (unk24 & 0xffffff00) | (c - 1);
            func_00150390(unk24, unk30, unk34, 1);
        }
        return 1;
    }
    return 0;
}

void *C_001507E0::func_001507E0(int flags) {
    vtbl = (void *)&D_00286B04;
    func_00157660();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

C_00150810 *C_00150810::func_00150810(int a0, float a1, float a2, float a3, float a4, float a5) {
    func_001D3F50();
    unk44 = a3;
    unk48 = a4;
    unk4C = a5;
    unk3C = 1;
    unk24 = a0;
    unk38 = 0x100;
    unk30 = a1;
    unk34 = a2;
    unk2C = (a3 - a4) * a1 + a4;
    unk28 = (unk2C - a5) * (1.0f - a2);
    D_002EFDB8->unk2C = a0;
    unk50 = 1;
    return this;
}

void func_00150890(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

void C_00150900::func_00150900(Vec4_150900 *a0, Vec4_150900 *a1) {
    if (unk2C == 0) {
        int *d0 = (int *)a0;
        int *d1 = (int *)a1;
        d0[0] = *(int *)&D_002A78CC;
        d0[1] = *(int *)&D_002A78D0;
        d0[2] = *(int *)&D_002A78D4;
        d0[3] = *(int *)&D_002A78D8;
        d1[0] = *(int *)&D_002A78BC;
        d1[1] = *(int *)&D_002A78C0;
        d1[2] = *(int *)&D_002A78C4;
        d1[3] = *(int *)&D_002A78C8;
        return;
    }
    unk2C->unk1A4->unk4->func_00197B40(a0, a1);
}

void func_00150970(char *a, char *b) {
 if (a != b && *(int *)(b+0x68) != D_002B911C && *(int *)(b+0x68) != D_002B9110) {
 volatile float t;
 volatile int v1, v2;
 char *obj = *(char **)(a+0x60);
 char *data = *(char **)(a+0x54);
 *(char **)(obj+0x64) = b;
 t = *(float *)(data+0x40); v1 = *(volatile int *)&t & 0x7fffffff;
 t = *(float *)(obj+0x68); v2 = *(volatile int *)&t & 0x7fffffff;
 if (*(volatile float *)&v1 > *(volatile float *)&v2) *(int *)(obj+0x68) = *(int *)(data+0x40);
 t = *(float *)(data+0x44); v1 = *(volatile int *)&t & 0x7fffffff;
 t = *(float *)(obj+0x6c); v2 = *(volatile int *)&t & 0x7fffffff;
 if (*(volatile float *)&v1 > *(volatile float *)&v2) *(int *)(obj+0x6c) = *(int *)(data+0x44);
 t = *(float *)(data+0x48); v1 = *(volatile int *)&t & 0x7fffffff;
 t = *(float *)(obj+0x70); v2 = *(volatile int *)&t & 0x7fffffff;
 if (*(volatile float *)&v1 > *(volatile float *)&v2) *(int *)(obj+0x70) = *(int *)(data+0x48);
 *(float *)(data+0x94) = 1.0f;
 } else a[0xa7] &= ~0x20;
}

void func_00150A80(Arg_150A80 *a, Arg_150A80 *b)
{
    if (b->f68 == D_002B911C || b->f68 == D_002B9110) return;
    State_150A80 *state = a->f60;
    state->f64 = b;
    Path_150A80 *path = a->f54;
    *(Vec4_150F80 *)&state->f94 = *(Vec4_150F80 *)&D_002A789C;
    *(Vec4_150F80 *)&state->f84 = *(Vec4_150F80 *)&D_002A789C;
    if (path->f80 > 0) {
        *(Vec4_150F80 *)&state->f84 = *(Vec4_150F80 *)&path->f78[0];
        *(Vec4_150F80 *)&state->f94 = *(Vec4_150F80 *)&path->f74[0];
    }
    state->fd8 = 1;
    if (b->f50 == 1 && b->f68 == D_002BA148) {
        Check_150A80 *check = *(Check_150A80 **)((char *)D_002B9120 + 0x528);
        if (check) {
            if (check->f4f4 == 1) state->fd8 = 0;
            else state->fdc = 1;
        }
    }
}

/* exact against 0x150BA0..0x150D2A; pairs with the game once _func_00150A80 is cut */
void func_00150BA0(Arg_150A80 *a, Arg_150A80 *b)
{
    if (b->f68 == D_002B911C || b->f68 == D_002B9110) return;
    State_150BA0 *state = (State_150BA0 *)a->f60;
    Path_150BA0 *path = (Path_150BA0 *)a->f54;
    for (int i = 0; i < path->f80; i++) {
        Vec4_150F80 *pos = &state->f84;
        if (pos->x == *(float *)&D_002A789C && pos->y == *(float *)&D_002A78A0 && pos->z == *(float *)&D_002A78A4) goto take;
        {
            float x = pos->x - state->fc8, y = pos->y - state->fcc, z = pos->z - state->fd0;
            float cur = AsmSqrtF(z * z + y * y + x * x);
            Vec4_150F80 *p = &path->f78[i];
            float px = p->x - state->fc8, py = p->y - state->fcc, pz = p->z - state->fd0;
            float dist = AsmSqrtF(pz * pz + py * py + px * px);
            if (cur > dist) {
take:
                *pos = path->f78[i];
                state->f94 = path->f74[i];
                state->f64 = b;
            }
        }
    }
    state->fc4 = 1;
}

/* exact against 0x150D30 to the end of the merged symbol */
void func_00150D30(void *who, int id, int unused, int on)
{
    char buf[0x20];
    if (on) {
        Items_150D30 *items = ((Game_150D30 *)D_002A8490)->f2a4;
        Pickup_150D30 *item = items->func_0004AA80(id);
        if (item) {
            int i;
            Players_150D30 *players;
            if (item->f88 > 0) {
                for (i = 0; i < ((Game_150D30 *)D_002A8490)->f2e0->f0; i++) {
                    players = GetPlayers_150D30();
                    if (who == players->GetPlayer(i)->f60 && players->GetPlayer(i)->f578 < 10) {
                        GetPlayers_150D30()->GetPlayer(i)->f578++;
                        item->f80->v10();
                        item->f4->f1a4->f4->func_00198390();
                        item->f4->f1a4->v10();
                        item->f84 = 60.0f;
                        func_001ADCC0(buf, 0x20, D_00286BC4, item->f88);
                        GetPlayers_150D30()->GetPlayer(i)->f59c->v14(0);
                    }
                }
            }
            players = GetPlayers_150D30();
            if (item->f8c > 0) {
                for (i = 0; i < ((Game_150D30 *)D_002A8490)->f2e0->f0; i++) {
                    players = GetPlayers_150D30();
                    if (who == players->GetPlayer(i)->f60 && players->GetPlayer(i)->f584 < 1000) {
                        GetPlayers_150D30()->GetPlayer(i)->f584 += item->f8c;
                        if (GetPlayers_150D30()->GetPlayer(i)->f584 > 1000)
                            GetPlayers_150D30()->GetPlayer(i)->f584 = 1000;
                        item->f80->v10();
                        item->f4->f1a4->f4->func_00198390();
                        item->f4->f1a4->v10();
                        item->f84 = 60.0f;
                        func_001ADCC0(buf, 0x20, D_00286BB0, item->f8c);
                        GetPlayers_150D30()->GetPlayer(i)->f5a0->v14(0);
                    }
                }
            }
        }
    }
}


void C_00150F60::func_00150F60(int a0, int a1) {
    int func_001D3F50(...);
    unk24 = a0;
    unk28 = a1;
    func_001D3F50();
}

void C_00150F80::func_00150F80() {
    ((C_00150900_obj *)u[0x2c/4])->unk1A4->unk4->func_00199600(*(Vec4_150900 *)&u[0x6dc/4]);
    u[0x4c/4] = u[0x6ec/4];
    u[0x48/4] = u[0x6f0/4];
    ((C_00150900_obj *)u[0x2c/4])->unk1A4->func_00132D20();
    ((V_150F80 *)this)->v18();
    u[0x584/4] = 1000;
    u[0x574/4] = 10;
    int *p = &u[0xe8/4];
    *(Vec4_150F80 *)p = *(Vec4_150F80 *)&D_002A789C;
    p = &u[0xf8/4];
    *(Vec4_150F80 *)p = *(Vec4_150F80 *)&D_002A789C;
    u[0x10c/4]=0;
    ((C_00150900_obj *)u[0x2c/4])->unk1A4->unk4->func_001983A0();
    Manager_150F80 *manager = D_002A8490->f2a4;
    manager->f44[u[9]]->f64->func_0009FAC0(D_002B9120->f4e4[u[9]]->unk2C->unk1A4->unk4);
    manager->f44[u[9]]->func_0002F990();
    manager->f284[u[9]]->func_0008D550();
    SetVec_150F80((Vec4_150F80 *)&u[0x120/4], &u[0xdc/4]);
    p = &u[0x1ac/4];
    for(int i=0;i<11;++i,p+=24) {
        p[-6]=0;
        ((V_150F80 *)p[-23])->func_00198390();
        ((V_150F80 *)p[-23])->v10();
        ((V_150F80 *)p[0])->v7c();
        ((V_150F80 *)p[0])->v80();
        ((V_150F80 *)p[0])->v10();
        ((V_150F80 *)p[-1])->v7c();
        ((V_150F80 *)p[-1])->v80();
        ((V_150F80 *)p[-1])->v10();
    }
}

