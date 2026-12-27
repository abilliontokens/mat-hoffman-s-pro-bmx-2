/* 1 function from 0x00117160 to 0x00118380, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

extern float D_00275544;
extern float D_00276094;
extern float D_002755E8;
extern float D_002755F4;
extern float D_00275460;
extern float D_00275F58;
extern int D_002B9108;
extern int D_002B911C;
extern char *D_002A8490;

int func_001E8858(double x);
float func_0001C870(float a, int bits_b, float c, float d, float e);
void __stdcall func_00028CD0(void *a);

struct VSlot10_00117160 {
    virtual void pad0(); virtual void pad1(); virtual void pad2(); virtual void pad3();
    virtual void Slot10();
};
struct VSlot74_00117160 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28();
    virtual void Slot74(int a, int b, int c);
};
struct VSlot74Two_00117160 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
    virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
    virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28();
    virtual void Slot74(int a, int b);
};
struct Obj1E8_00117160 {
    int func_00026A70(int a);
};
struct Obj5xx_00117160 {
    float func_000260F0();
    void func_000261F0(int a);
};
struct Rider_00117160 {
    char pad0[0x4b0];
    float f4B0, f4B4, f4B8, f4BC, f4C0, f4C4;
    char pad4C8[0x4d0 - 0x4c8];
    float f4D0, f4D4, f4D8;
    char pad4DC[0x760 - 0x4dc];
    float f760;
    char pad764[0x964 - 0x764];
    float f964, f968;
    char pad96C[0x9f8 - 0x96c];
    float f9F8, f9FC;
    char padA00[0x1248 - 0xa00];
    float f1248, f124C, f1250, f1254, f1258;
    void func_00117160(float dt);
    __forceinline void Finish_00117160();
    void func_00027850(int f);
    void func_00028070();
    void func_000292C0();
    void func_000295D0(int a);
    void func_00107A40(int a);
    void func_00107AB0();
    void func_00109090();
    void func_00027E40();
    void func_0010DCB0();
    void func_0010E2A0();
    void func_0010DD90(float, float, void *, int, int, int);
    void func_0002C120(int, int);
    float func_00104BB0(int);
    int func_00028130(int *a, int b, int *c);
    void func_00028CD0(void *a);
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline unsigned int AbsBits_00117160(unsigned int f)
{
    volatile unsigned int input = f;
    unsigned int output = input & 0x7fffffffU;
    _ReadWriteBarrier();
    return output;
}
static __forceinline float Abs_00117160(const float &f)
{
    int bits = AbsBits_00117160(*(const int *)&f);
    return *(float *)&bits;
}

static __forceinline float Clamp_00117160(float v, float low, float high)
{
    return AsmMinF(AsmMaxF(v, low), high);
}
#define RF(o) (*(float*)((char*)this + (o)))
#define RI(o) (*(int*)((char*)this + (o)))
#define RP(o) (*(char**)((char*)this + (o)))

__forceinline void Rider_00117160::Finish_00117160()
{
    if (RI(0xa44) != -1) return;
    int trickId = *(int *)(RP(0x1084) + 0x2c);
    int matched = 0;
    int flag = 1;
    if ((*(volatile int *)((char *)this + 0x454))) {
        if (RI(0x1134) != -1) matched = *(int *)(*(char **)(D_002A8490 + 0x2e0) + 0x394);
        else matched = 0;
    } else if (RI(0x11dc)) {
        if (RI(0x470)) {
            if (!RI(0x480)) {
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7968) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7988) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79a8);
            goto clear_flag;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79c8);
            goto clear_flag;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a08) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79e8) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a28) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a48) != 0)
                    goto clear_flag;
            }
            goto score_done;
        default: return;
        }
            } else {
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7808) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7828) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7848);
            goto clear_flag;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7868);
            goto clear_flag;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78a8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7888) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78c8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78e8) != 0)
                    goto clear_flag;
            }
            goto score_done;
        default: return;
        }
            }
        } else {
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a28) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a48) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a68);
            goto clear_flag;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a88);
            goto clear_flag;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6ac8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6aa8) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6ae8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6b08) != 0)
                    goto clear_flag;
            }
            goto score_done;
        default: return;
        }
        }
    } else {
        if (trickId == -1 || trickId >= 0x3e8) return;
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2434) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x254c) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2664);
            goto clear_flag;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x277c);
            goto clear_flag;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x29ac) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2894) != 0)
                    goto clear_flag;
            }
            goto score_done;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2ac4) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2bdc) != 0)
                    goto clear_flag;
            }
            goto score_done;
        default: return;
        }
    }
    goto score_done;
clear_flag:
    flag = 0;
score_done:
    if (matched == 0)
        return;
    if (RI(0x9d8) != -1) {
        if ((*(volatile int *)((char *)this + 0x454)) != 0) {
            ((Obj5xx_00117160 *)RP(0x5f0))->func_000261F0(RI(0x608));
        } else {
            if (RI(0x11dc) != 0)
                ((Obj5xx_00117160 *)RP(0x5ec))->func_000261F0(RI(0x600));
        }
    }
    switch (RI(0x9d8)) {
    case 0:
        RI(0x1614) = 0; RI(0x1618) = 0; RI(0x161c) = 0; RI(0x1e64) = 0; RI(0x113c) = 0;
        RI(0xa44) = (flag == 0);
        goto finish_score;
    case 2:
        RI(0x1614) = 0; RI(0x1618) = 0; RI(0x161c) = 0; RI(0x1e64) = 0; RI(0x113c) = 0;
        RI(0xa44) = 2;
        goto finish_score;
    case 3:
        flag = flag ? 3 : 4;
        goto assign_flag;
    case 5:
        RI(0x1614) = 0; RI(0x1618) = 0; RI(0x161c) = 0; RI(0x1e64) = 0; RI(0x113c) = 0;
        RI(0xa44) = 5;
        goto finish_score;
    case 6:
        flag = flag ? 6 : 7;
        goto assign_flag;
    default: return;
    }
assign_flag:
    RI(0x1614) = 0; RI(0x1618) = 0; RI(0x161c) = 0; RI(0x1e64) = 0; RI(0x113c) = 0;
    RI(0xa44) = flag;
finish_score:
    RI(0x1624) = 1;
    RF(0x1620) = D_00275460 / (D_00275460 - RF(0x15f4));

}


/* entry `index` of the int table at `table` in the rider's trick data */
#define TRICK_00117160(table, index) (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + (index) * 4 + (table)))
/* field `o` of the object `p` points to */
#define FI(p, o) (*(int *)(RP(p) + (o)))
#define FF(p, o) (*(float *)(RP(p) + (o)))
#define OBJ5(o) ((Obj5xx_00117160 *)RP(o))
/* looks the rider's state (9d8) up in one group of trick tables: sets `matched` and `flag`, or returns */
#define TRICK_LOOKUP_00117160(index, on0, keep0, on2, on3, on5, keep5, on6, keep6) \
    switch (RI(0x9d8)) { \
    case 0: \
        if (TRICK_00117160(on0, index) != 0) matched = 1; \
        if (TRICK_00117160(keep0, index) == 0) flag = 0; \
        break; \
    case 2: matched = TRICK_00117160(on2, index); break; \
    case 3: matched = TRICK_00117160(on3, index); break; \
    case 5: \
        if (TRICK_00117160(on5, index) != 0) matched = 1; \
        if (TRICK_00117160(keep5, index) == 0) flag = 0; \
        break; \
    case 6: \
        if (TRICK_00117160(on6, index) != 0) matched = 1; \
        if (TRICK_00117160(keep6, index) == 0) flag = 0; \
        break; \
    default: return; \
    }
static __forceinline int Sign_00117160(float f)
{
    return f < 0.0f ? -1 : 1;
}
/* the rider's run-up speed factor (f1248) */
#define UPDATE_SPEED_FACTOR_00117160() \
    { \
        float speed = AsmAbsF(f760); \
        Rider_00117160 *self = this; \
        _ReadWriteBarrier(); \
        self->f1248 = func_0001C870(speed, *(int *)&self->f4B8, self->f4C0, self->f4BC, self->f4C4); \
    }
/* eases a stick axis from its dead zone (f4D8) to full */
#define EASE_AXIS_00117160(axis) \
    { \
        int sign = Sign_00117160(axis); \
        float size = AsmAbsF(axis); \
        Rider_00117160 *self = this; \
        _ReadWriteBarrier(); \
        self->axis = func_0001C870(size, *(int *)&self->f4D8, 0.0f, 1.0f, 1.0f) * sign; \
    }
#define STATE47C_00117160 (*(unsigned int *)((char *)this + 0x47c))
#define DRIVE_00117160(o) \
    { float speed = FF(0x1ec, o); speed *= RF(0x20c0); FF(0x1ec, 0x30) = speed; }
#define RESET_00117160() \
    RI(0x1614) = 0; RI(0x1618) = 0; RI(0x161c) = 0; RI(0x1e64) = 0; RI(0x113c) = 0
/* starts the trick state `state` (a44): clears its timers and sets its speed */
static __forceinline void StartTrick_00117160(Rider_00117160 *rider, int state)
{
    *(int *)((char *)rider + 0x1614) = 0;
    *(int *)((char *)rider + 0x1618) = 0;
    *(int *)((char *)rider + 0x161c) = 0;
    *(int *)((char *)rider + 0x1e64) = 0;
    *(int *)((char *)rider + 0x113c) = 0;
    *(int *)((char *)rider + 0xa44) = state;
    *(int *)((char *)rider + 0x1624) = 1;
    *(float *)((char *)rider + 0x1620) = 1.0f / (1.0f - *(float *)((char *)rider + 0x15f4));
}
#pragma warning(disable: 4700)
extern "C" int __cdecl strcmp(const char *, const char *);
void Rider_00117160::func_00117160(float dt)
{
    if (RI(0x680)) {
        if (AsmAbsF(f964) < f4D8) {
            f964 = 0;
            if (AsmAbsF(f968) < f4D8)
                f968 = 0;
            else
                EASE_AXIS_00117160(f968)
        } else {
            EASE_AXIS_00117160(f964)
            f968 = 0;
        }
    }
    float limX = dt * f4D0;
    float limY = dt * f4D4;
    float negLimX = -limX;
    float d1 = f964 - f9F8;
    d1 = AsmMaxF(d1, negLimX);
    d1 = AsmMinF(d1, limX);
    f9F8 += d1;
    float bmin = -limY;
    float d2 = f968 - f9FC;
    d2 = AsmMaxF(d2, bmin);
    d2 = AsmMinF(d2, limY);
    f9FC += d2;
    RI(0x458) = (*(volatile int *)((char *)this + 0x454));
    RI(0x11d4) = RI(0x69c);
    if (RI(0x1190) == 0) {
        FI(0x1ec, 0x24) = 0;
        func_00027850(0x3f800000);
        UPDATE_SPEED_FACTOR_00117160()
        f4B0 = f9F8 * 0.523598731f;
        f4B4 = f1248 * f4B0;
        FI(0x208, 0x2c) = 0;
        return;
    }
    if (RI(0x5c8) != 0) {
        ((VSlot10_00117160 *)RP(0xa08))->Slot10();
        ((VSlot10_00117160 *)RP(0xa0c))->Slot10();
        ((VSlot10_00117160 *)RP(0xa10))->Slot10();
        ((VSlot10_00117160 *)RP(0xa14))->Slot10();
        FI(0x1ec, 0x24) = 0;
        RI(0x9cc) = 0;
        func_00027850(0);
        FI(0x208, 0x2c) = 0;
        FI(0x1e0, 0x198) = 0;
        FI(0x1e0, 0x190) = 0;
        float e1 = -f4B4;
        e1 = AsmMinF(e1, limX);
        e1 = AsmMaxF(e1, negLimX);
        f4B4 += e1;
        float e2 = -f4B0;
        e2 = AsmMinF(e2, limX);
        e2 = AsmMaxF(e2, negLimX);
        f4B0 += e2;
        return;
    }
    if (RF(0x9a0) != 0.0f) {
        FI(0x1ec, 0x24) = 0;
        func_00027850(RI(0x9a0));
        RI(0x9cc) = 0;
    } else if (RF(0x99c) != 0.0f) {
        FI(0x1ec, 0x24) = 1;
        FI(0x1ec, 0x28) = 0;
        DRIVE_00117160(0x3c)
        func_00027850(0);
        RI(0x9cc) = 1;
    } else if ((*(volatile int *)((char *)this + 0x454)) != 0) {
        FI(0x1ec, 0x24) = 1;
        FI(0x1ec, 0x28) = (RI(0x20ac) != 0);
        DRIVE_00117160(0x40)
        func_00027850(0);
    } else if (f760 < 0.0f) {
        FI(0x1ec, 0x24) = 0;
        FI(0x1ec, 0x28) = 0;
        func_00027850(0);
    } else {
        float t34 = FF(0x1ec, 0x34) * 0.5f;
        if (t34 > f760 && RI(0x9cc) == 0) {
            FI(0x1ec, 0x24) = 0;
            func_00027850(0x3f800000);
        } else {
            if ((FF(0x1ec, 0x38) + FF(0x1ec, 0x34)) * 0.5f > f760) {
                FI(0x1ec, 0x24) = 1;
                FI(0x1ec, 0x28) = 0;
                DRIVE_00117160(0x34)
            } else {
                FI(0x1ec, 0x24) = 1;
                FI(0x1ec, 0x28) = 0;
                DRIVE_00117160(0x38)
            }
            func_00027850(0);
        }
    }
    RI(0x62c) = RI(0x964);
    FI(0x208, 0x2c) = 1;
    FI(0x208, 0x40) = (int)RF(0x9a8);
    FI(0x208, 0x44) = (int)RF(0x9ac);
    FI(0x208, 0x3c) = (RF(0x9bc) != 0.0f) ? 1 : 0;
    ((VSlot74Two_00117160 *)RP(0x208))->Slot74(RI(0x964), RI(0x968));
    {
        char *self = (char *)this;
        _ReadWriteBarrier();
        Obj1E8_00117160 *obj1e8;
        if (*(int *)(self + 0x9d4) != 0
            && (obj1e8 = *(Obj1E8_00117160 **)(self + 0x1e8), *(int *)((char *)obj1e8 + 0x68) != 0)
            && obj1e8->func_00026A70(D_002B9108) == 0
            && obj1e8->func_00026A70(D_002B911C) == 0)
            *(int *)(*(char **)(self + 0x20c) + 0x30) = 1;
        else
            *(int *)(*(char **)(self + 0x20c) + 0x30) = 0;
    }
    if (RI(0x11f4) == 1)
        f4B0 = f4B0 * 0.8f;
    else
        f4B0 = f9F8 * 0.523598731f;
    UPDATE_SPEED_FACTOR_00117160()
    if (AsmAbsF(f9F8) < 1.0f) {
        f4B4 = f1254 * f1248 * f9F8;
        f1250 = 0;
    } else {
        f1250 += dt;
        Rider_00117160 *self = this;
        _ReadWriteBarrier();
        self->f4B4 = func_0001C870(self->f1250, 0, self->f1254, self->f124C, self->f1258) * self->f1248 * self->f9F8;
    }
    if (RF(0x9b0) != 0.0f || RF(0x9b8) != 0.0f) {
        if (RF(0x9a0) == 0.0f || RI(0x11dc)) {
            if (!RI(0x470)) {
                if (RF(0x9b8) != 0.0f) {
                    RI(0x11f4) = 1;
                    char *data = *(char **)(RP(0x24) + 0x52c);
                    func_0010DD90((float)*(int *)(data + 0x6520), 1.0f, data + 0x64ec, -1, 12, 0);
                    func_0002C120(1, RI(0x964));
                } else {
                    RI(0x97c) = 1;
                    func_0002C120(0, RI(0x964));
                }
            }
            RI(0x9b0) = 0;
            func_0010DCB0();
            if (RI(0x11dc) && RI(0x470) && RI(0x47c) == 2) {
                RI(0x47c) = 3;
                {
                    Rider_00117160 *self = this;
                    _ReadWriteBarrier();
                    *(float *)((char *)self + 0x15f4) = self->func_00104BB0(*(int *)((char *)self + 0x718));
                }
                RI(0x1608) = 1; RI(0x1610) = 1;
            }
        }
    }
    if (RI(0x448)) {
        func_00107A40(0);
        if (OBJ5(0x5f0)->func_000260F0() == -1.0f) {
            if (RI(0x1134) != -1) func_0010E2A0();
            func_0010DCB0(); func_00107AB0();
        } else if (OBJ5(0x5f0)->func_000260F0() == 1.0f) {
            func_0010E2A0(); func_0010DCB0();
        }
    } else if (RI(0x44c)) {
        func_00107A40(0);
        if (OBJ5(0x5f0)->func_000260F0() == 1.0f) {
            func_00107AB0();
            if (RI(0x1134) != -1) func_0010E2A0();
            func_0010DCB0();
        } else if (OBJ5(0x5f0)->func_000260F0() == -1.0f) {
            func_00107AB0(); func_0010E2A0(); func_0010DCB0();
        }
    } else if (RI(0x450)) {
        func_00107A40(0);
        if (OBJ5(0x5f0)->func_000260F0() == 1.0f || OBJ5(0x5f0)->func_000260F0() == -1.0f) {
            func_00107AB0(); func_0010E2A0(); func_0010DCB0();
        }
    }

    if (RF(0x9bc) != 0.0f && !RI(0x468) && !RI(0x69c) && !RI(0x704) && !RI(0x70c)) {
        int l18;
        int v1 = 0;
        int found = func_00028130(&v1, 1, &l18);
        if (found != 0) {
            func_00028CD0(*(void **)(RP(0x210) + 0x30));
            if (RI(0x470) == 0) {
                int v2 = (v1 != 0) + 2;
                found = func_00028130(&v2, 0, &l18);
                if (found != 0) {
                    found = strcmp(*(char **)(*(char **)(RP(0x210) + 0x30) + 0x14),
                                   *(char **)(*(char **)(RP(0x210) + 0x34) + 0x14)) == 0;
                }
            }
        }
        if (found != 0) {
            RI(0x71c) = RI(0x718);
            func_00109090();
            func_00027E40();
            func_0010DCB0();
        } else {
            func_00028070();
            if (RI(0x704) == 0 && RI(0x70c) == 0 && RI(0x69c) == 0 && l18 == 0) {
                func_000292C0();
                if (RI(0x69c) == 0)
                    func_000295D0(1);
            }
        }
    } else if (RI(0x11dc)) {
        if (!RI(0x470)) func_00107A40(1);
        if (RI(0x470) && RI(0x47c) == 2) func_00107A40(0);
        if (RI(0x470) && RI(0x47c) != 2) func_00107AB0();
        float value;
        if (RI(0x470))
            value = OBJ5(0x5f4)->func_000260F0();
        else
            value = OBJ5(0x5ec)->func_000260F0();
        if (AsmAbsF(value) >= 1.0f) func_0010E2A0();
    }

    if (RI(0xa44) != -1) return;
    int grinding = *(volatile int *)((char *)this + 0x454);
    int trickId = FI(0x1084, 0x2c);
    int matched = 0;
    int flag = 1;
    if (grinding) {
        if (RI(0x1134) != -1) {
            if (*(int *)(*(char **)(D_002A8490 + 0x2e0) + 0x394) != 0)
                matched = 1;
        } else {
            matched = 1;
        }
    } else if (RI(0x11dc)) {
        if (RI(0x470)) {
            if (!RI(0x480)) {
                TRICK_LOOKUP_00117160(RI(0x718), 0x7968, 0x7988, 0x79a8, 0x79c8, 0x7a08, 0x79e8, 0x7a28, 0x7a48)
            } else {
                TRICK_LOOKUP_00117160(RI(0x718), 0x7808, 0x7828, 0x7848, 0x7868, 0x78a8, 0x7888, 0x78c8, 0x78e8)
            }
        } else {
            TRICK_LOOKUP_00117160(RI(0x718), 0x6a28, 0x6a48, 0x6a68, 0x6a88, 0x6ac8, 0x6aa8, 0x6ae8, 0x6b08)
        }
    } else {
        if (trickId == -1 || trickId >= 0x3e8) return;
        TRICK_LOOKUP_00117160(trickId, 0x2434, 0x254c, 0x2664, 0x277c, 0x29ac, 0x2894, 0x2ac4, 0x2bdc)
    }
    if (matched != 0) {
        if (RI(0x9d8) != -1) {
            if ((*(volatile int *)((char *)this + 0x454)) != 0)
                OBJ5(0x5f0)->func_000261F0(RI(0x608));
            else if (RI(0x11dc) != 0)
                OBJ5(0x5ec)->func_000261F0(RI(0x600));
        }
        switch (RI(0x9d8)) {
        case 0: StartTrick_00117160(this, flag == 0); break;
        case 2: StartTrick_00117160(this, 2); break;
        case 3: StartTrick_00117160(this, flag ? 3 : 4); break;
        case 5: StartTrick_00117160(this, 5); break;
        case 6: StartTrick_00117160(this, flag ? 6 : 7); break;
        }
    }
}
#pragma optimize("", on)
