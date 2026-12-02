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
float func_0001C870(int a, int b, int c, int d, int e);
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
    char pad0[0x4d8];
    float f4D8;
    char pad4DC[0x760 - 0x4dc];
    float f760;
    char pad764[0x964 - 0x764];
    float f964, f968;
    char pad96C[0x9f8 - 0x96c];
    float f9F8, f9FC;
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


#pragma warning(disable: 4700)
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma optimize("a", on)
void Rider_00117160::func_00117160(float dt)
{
    int sign;
    if (RI(0x680)) {
        if (AsmAbsF(f964) < f4D8) {
            f964 = 0;
            if (AsmAbsF(f968) < f4D8) {
                f968 = 0;
            } else {
                sign = -1;
                if (!(f968 < D_00275544))
                    sign = 1;
                float av = AsmAbsF(f968);
                { Rider_00117160 *rider = this;

                f968 = func_0001C870(*(int *)&av, RI(0x4d8), 0, 0x3f800000, 0x3f800000) * sign;

                }
            }
        } else {
            sign = -1;
            if (!(f964 < D_00275544))
                sign = 1;
            float av = AsmAbsF(f964);
            { Rider_00117160 *rider = this;

            f964 = func_0001C870(*(int *)&av, RI(0x4d8), 0, 0x3f800000, 0x3f800000) * sign;

            }
            f968 = 0;
        }
    }
    float limits[3];
    { double elapsed = dt; limits[0] = elapsed * RF(0x4d0); }
    { double elapsed = dt; limits[1] = elapsed * RF(0x4d4); }
    limits[2] = -limits[0];
    float d1 = f964 - f9F8;
    d1 = AsmMaxF(d1, limits[2]);
    d1 = AsmMinF(d1, limits[0]);
    f9F8 += d1;
    float bmin = -limits[1];
    float d2 = f968 - f9FC;
    d2 = AsmMaxF(d2, bmin);
    d2 = AsmMinF(d2, limits[1]);
    f9FC += d2;
    RI(0x458) = (*(volatile int *)((char *)this + 0x454));
    RI(0x11d4) = RI(0x69c);
    if (RI(0x1190) == 0) {
        *(int *)(RP(0x1ec) + 0x24) = 0;
        func_00027850(0x3f800000);
        float av1 = AsmAbsF(f760);
        { Rider_00117160 *rider = this;

        RF(0x1248) = func_0001C870(*(int *)&av1, RI(0x4b8), RI(0x4c0), RI(0x4bc), RI(0x4c4));

        }
        RF(0x4b0) = f9F8 * D_00276094;
        RF(0x4b4) = RF(0x1248) * RF(0x4b0);
        *(int *)(RP(0x208) + 0x2c) = 0;
        return;
    }
    if (RI(0x5c8) != 0) {
        ((VSlot10_00117160 *)RP(0xa08))->Slot10();
        ((VSlot10_00117160 *)RP(0xa0c))->Slot10();
        ((VSlot10_00117160 *)RP(0xa10))->Slot10();
        ((VSlot10_00117160 *)RP(0xa14))->Slot10();
        *(int *)(RP(0x1ec) + 0x24) = 0;
        RI(0x9cc) = 0;
        func_00027850(0);
        *(int *)(RP(0x208) + 0x2c) = 0;
        *(int *)(RP(0x1e0) + 0x198) = 0;
        *(int *)(RP(0x1e0) + 0x190) = 0;
        float e1 = -RF(0x4b4);
        e1 = AsmMinF(e1, limits[0]);
        e1 = AsmMaxF(e1, limits[2]);
        RF(0x4b4) += e1;
        float e2 = -RF(0x4b0);
        e2 = AsmMinF(e2, limits[0]);
        e2 = AsmMaxF(e2, limits[2]);
        RF(0x4b0) += e2;
        return;
    }
    if (RF(0x9a0) != D_00275544) {
        *(int *)(RP(0x1ec) + 0x24) = 0;
        func_00027850(RI(0x9a0));
        RI(0x9cc) = 0;
    } else if (RF(0x99c) != D_00275544) {
        *(int *)(RP(0x1ec) + 0x24) = 1;
        *(int *)(RP(0x1ec) + 0x28) = 0;
        { float speed = *(float *)(RP(0x1ec) + 0x3c); speed *= RF(0x20c0); *(float *)(RP(0x1ec) + 0x30) = speed; }
        func_00027850(0);
        RI(0x9cc) = 1;
    } else if ((*(volatile int *)((char *)this + 0x454)) != 0) {
        *(int *)(RP(0x1ec) + 0x24) = 1;
        *(int *)(RP(0x1ec) + 0x28) = (RI(0x20ac) != 0);
        { float speed = *(float *)(RP(0x1ec) + 0x40); speed *= RF(0x20c0); *(float *)(RP(0x1ec) + 0x30) = speed; }
        func_00027850(0);
    } else if (f760 < D_00275544) {
        *(int *)(RP(0x1ec) + 0x24) = 0;
        *(int *)(RP(0x1ec) + 0x28) = 0;
        func_00027850(0);
    } else {
        float t34 = *(float *)(RP(0x1ec) + 0x34) * D_002755E8;
        if (t34 > f760 && RI(0x9cc) == 0) {
            *(int *)(RP(0x1ec) + 0x24) = 0;
            func_00027850(0x3f800000);
        } else {
            float sum = (*(float *)(RP(0x1ec) + 0x38) + *(float *)(RP(0x1ec) + 0x34)) * D_002755E8;
            *(int *)(RP(0x1ec) + 0x24) = 1;
            if (sum > f760) {
                *(int *)(RP(0x1ec) + 0x28) = 0;
                { float speed = *(float *)(RP(0x1ec) + 0x34); speed *= RF(0x20c0); *(float *)(RP(0x1ec) + 0x30) = speed; }
            } else {
                *(int *)(RP(0x1ec) + 0x28) = 0;
                { float speed = *(float *)(RP(0x1ec) + 0x38); speed *= RF(0x20c0); *(float *)(RP(0x1ec) + 0x30) = speed; }
            }
            func_00027850(0);
        }
    }
    RI(0x62c) = RI(0x964);
    *(int *)(RP(0x208) + 0x2c) = 1;
    *(int *)(RP(0x208) + 0x40) = (int)RF(0x9a8);
    *(int *)(RP(0x208) + 0x44) = (int)RF(0x9ac);
    *(int *)(RP(0x208) + 0x3c) = (RF(0x9bc) != D_00275544) ? 1 : 0;
    ((VSlot74Two_00117160 *)RP(0x208))->Slot74(RI(0x964), RI(0x968));
    Obj1E8_00117160 *obj1e8;
    if (RI(0x9d4) != 0 && (obj1e8 = (Obj1E8_00117160 *)RP(0x1e8), *(int *)((char *)obj1e8 + 0x68) != 0)
        && obj1e8->func_00026A70(D_002B9108) == 0
        && obj1e8->func_00026A70(D_002B911C) == 0)
        *(int *)(RP(0x20c) + 0x30) = 1;
    else
        *(int *)(RP(0x20c) + 0x30) = 0;
    if (RI(0x11f4) == 1)
        RF(0x4b0) = D_002755F4 * RF(0x4b0);
    else
        RF(0x4b0) = f9F8 * D_00276094;
    {
        float av760 = AsmAbsF(f760);
        { Rider_00117160 *rider = this;

        RF(0x1248) = func_0001C870(*(int *)&av760, RI(0x4b8), RI(0x4c0), RI(0x4bc), RI(0x4c4));

        }
    }
    if (AsmAbsF(f9F8) < D_00275460) {
        RF(0x4b4) = RF(0x1254) * RF(0x1248) * f9F8;
        RI(0x1250) = 0;
    } else {
        RF(0x1250) += dt;
        RF(0x4b4) = func_0001C870(RI(0x1250), 0, RI(0x1254), RI(0x124c), RI(0x1258)) * RF(0x1248) * f9F8;
    }
    if (RF(0x9b0) != D_00275544 || RF(0x9b8) != D_00275544) {
        if (RF(0x9a0) == D_00275544 || RI(0x11dc)) {
            if (!RI(0x470)) {
                if (RF(0x9b8) != D_00275544) {
                    RI(0x11f4) = 1;
                    char *data = *(char **)(RP(0x24) + 0x52c);
                    func_0010DD90((float)*(int *)(data + 0x6520), 1.0f, data + 0x64ec, -1, 12, 0);
                    func_0002C120(1, RI(0x964));
                } else {
                    RI(0x97c) = 1;
                    func_0002C120(0, RI(0x964));
                }
                RI(0x9b0) = 0;
                func_0010DCB0();
            }
            if (RI(0x11dc) && RI(0x470) && RI(0x47c) == 2) {
                RI(0x47c) = 3;
                RF(0x15f4) = func_00104BB0(RI(0x718));
                RI(0x1608) = 1; RI(0x1610) = 1;
            }
        }
    }
    if (RI(0x448)) {
        func_00107A40(0);
        if (((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275F58) {
            if (RI(0x1134) != -1) func_0010E2A0();
            func_0010DCB0(); func_00107AB0();
        } else if (((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275460) {
            func_0010E2A0(); func_0010DCB0();
        }
    } else if (RI(0x44c)) {
        func_00107A40(0);
        if (((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275460) {
            func_00107AB0();
            if (RI(0x1134) != -1) func_0010E2A0();
            func_0010DCB0();
        } else if (((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275F58) {
            func_0010E2A0(); func_0010DCB0();
        }
    } else if (RI(0x450)) {
        func_00107A40(0);
        if (((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275460 ||
            ((Obj5xx_00117160 *)RP(0x5f0))->func_000260F0() == D_00275F58) {
            func_00107AB0(); func_0010E2A0(); func_0010DCB0();
        }
    }

    int l18;
    int l1c;
    if (RF(0x9bc) != D_00275544 && !RI(0x468) && !RI(0x69c) && !RI(0x704) && !RI(0x70c)) {
    l1c = 0;
    int found = func_00028130(&l1c, 1, &l18);
    if (found != 0) {
        func_00028CD0(*(void **)(RP(0x210) + 0x30));
        if (RI(0x470) == 0) {
            l1c = (l1c != 0) + 2;
            if (func_00028130(&l1c, 0, &l18) == 0)
                goto trickReset;
            found = strcmp(*(char **)(*(char **)(RP(0x210) + 0x30) + 0x14),
                   *(char **)(*(char **)(RP(0x210) + 0x34) + 0x14)) == 0;
        }
        if (found) {
            RI(0x71c) = RI(0x718);
            func_00109090();
            func_00027E40();
            func_0010DCB0();
            goto scoring;
        }
    }
trickReset:
    func_00028070();
    if (RI(0x704) == 0 && RI(0x70c) == 0 && RI(0x69c) == 0 && l18 == 0) {
        func_000292C0();
        if (RI(0x69c) == 0)
            func_000295D0(1);
    }
    } else if (RI(0x11dc)) {
        if (!RI(0x470)) func_00107A40(1);
        if (RI(0x470) && RI(0x47c) == 2) func_00107A40(0);
        if (RI(0x470) && RI(0x47c) != 2) func_00107AB0();
        float value;
        if (RI(0x470))
            value = ((Obj5xx_00117160 *)RP(0x5f4))->func_000260F0();
        else value = ((Obj5xx_00117160 *)RP(0x5ec))->func_000260F0();
        if (AsmAbsF(value) >= D_00275460) func_0010E2A0();
    }
scoring:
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
                    goto score_done;
            }
            goto clear_flag;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79a8);
            goto score_done;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79c8);
            goto score_done;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a08) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x79e8) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a28) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7a48) != 0)
                    goto score_done;
            }
            goto clear_flag;
        default: return;
        }
            } else {
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7808) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7828) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7848);
            goto score_done;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7868);
            goto score_done;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78a8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x7888) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78c8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x78e8) != 0)
                    goto score_done;
            }
            goto clear_flag;
        default: return;
        }
            }
        } else {
        switch (RI(0x9d8)) {
        case 0:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a28) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a48) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a68);
            goto score_done;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6a88);
            goto score_done;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6ac8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6aa8) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6ae8) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + RI(0x718) * 4 + 0x6b08) != 0)
                    goto score_done;
            }
            goto clear_flag;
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
                    goto score_done;
            }
            goto clear_flag;
        case 2:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2664);
            goto score_done;
        case 3:
            matched = *(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x277c);
            goto score_done;
        case 5:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x29ac) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2894) != 0)
                    goto score_done;
            }
            goto clear_flag;
        case 6:
            if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2ac4) != 0) {
                matched = 1;
                if (*(int *)((char *)*(int **)(RP(0x24) + 0x52c) + trickId * 4 + 0x2bdc) != 0)
                    goto score_done;
            }
            goto clear_flag;
        default: return;
        }
    }
    goto score_done;
clear_flag:
    flag = 0;
score_done:
    if (matched != 0) {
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
}
#pragma optimize("", on)
