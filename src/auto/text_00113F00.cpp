/* 1 function from 0x00113F00 to 0x001160C0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

struct C_00113F00_StateObj {
    void func_001048C0();
    void func_000B8AD0(int a, int b);
};
struct C_00113F00_Timer {
    void func_00026120(int value);
    float func_000260F0();
    float func_00026100();
    float func_00026A10(float phase, float dt);
};
struct C_00113F00_Fx {
    void func_00164770();
    void func_001653E0(int,int,int,int,float,float,float,int,float);
    void func_00164F80(int,int,float,float,float,int,int,float);
    void func_00164BA0(int,int,float,float,int,float);
    void func_001648E0(int,float,int,int,float);
};
struct C_00113F00_GMgr {
    char pad0[0x124];
    float f124;
    char pad128[0x1c4 - 0x128];
    int f1c4;
    int f1c8;
};
struct C_00113F00_GCfg { char pad0[0x394]; int f394; };
struct C_00113F00_Global {
    char pad0[0x2a4];
    C_00113F00_GMgr *f2a4;
    char pad2a8[0x38]; C_00113F00_GCfg *f2e0;
};
extern C_00113F00_Global *D_002A8490;
extern int D_002B9208;
extern float D_002A3AA8;
extern float D_00276E9C, D_00276E98, D_002756DC, D_00276DD4;
extern float D_00275544, D_00275460, D_002755EC, D_00275F58, D_002756B8, D_002755E8;
static __forceinline double ClipStep(float duration, float dt) {
    return D_00275460 / duration * dt;
}
void __stdcall func_00107070(float dt);
float __cdecl func_00016D20(float a);
float __cdecl func_0014F550(float a);
float __cdecl func_00161F80(float a);
int __cdecl func_00011260(int low, int high);
static __forceinline int SelectIdle(int selection, int *repeats) {
    *repeats = func_00011260(2, 4);
    return selection;
}
float __cdecl func_0001C870(float value, float low, float zero, float one, float high);
extern int D_002B9204;
struct C_00113F00 {
    char pad_0[0x24];
    char * unk24;
    char pad_28[0x1c0];
    int unk1E8;
    char pad_1ec[0x1c];
    char * unk208;
    char pad_20c[0x248];
    int unk454;
    char pad_458[0x18];
    int unk470;
    char pad_474[0x8];
    int unk47C;
    int unk480;
    char pad_484[0x168];
    int unk5EC;
    int unk5F0;
    int unk5F4;
    char pad_5f8[0x88];
    int unk680;
    char pad_684[0x20];
    int unk6A4;
    char pad_6a8[0x70];
    int unk718;
    char pad_71c[0x74];
    int unk790;
    int unk794;
    int unk798;
    char pad_79c[0x9c];
    float unk838;
    char pad_83c[0x16c];
    int unk9A8;
    int unk9AC;
    char pad_9b0[0x48];
    float unk9F8;
    char pad_9fc[0x4];
    int unkA00;
    int unkA04;
    char pad_a08[0x24];
    int unkA2C;
    char pad_a30[0x14];
    int unkA44;
    char pad_a48[0x63c];
    char * unk1084;
    char pad_1088[0x84];
    int unk110C;
    int unk1110;
    int unk1114;
    int unk1118;
    char pad_111c[0x14];
    int unk1130;
    int unk1134;
    float unk1138;
    float unk113C;
    float unk1140;
    char pad_1144[0x14];
    int unk1158;
    char pad_115c[0x80];
    int unk11DC;
    char pad_11e0[0x8];
    int unk11E8;
    char pad_11ec[0x70];
    int unk125C;
    int unk1260;
    int unk1264;
    int unk1268;
    int unk126C;
    char pad_1270[0xc];
    int unk127C;
    int unk1280;
    int unk1284;
    int unk1288;
    int unk128C;
    int unk1290;
    int unk1294;
    int unk1298;
    int unk129C;
    int unk12A0;
    int unk12A4;
    union {
        unsigned char unk12A8;
        struct {
            unsigned char mirrored : 1;
        } unk12A8_bits;
    };
    union {
        char unk12A9;
        struct {
            unsigned char scrubbed : 1;
            unsigned char wrapped : 1;
        } unk12A9_bits;
    };
    char pad_12aa[0x30a];
    int unk15B4;
    int unk15B8;
    int unk15BC;
    int unk15C0;
    int unk15C4;
    int unk15C8;
    int unk15CC;
    int unk15D0;
    int unk15D4;
    int unk15D8;
    char pad_15dc[0x4];
    int unk15E0;
    float unk15E4;
    float unk15E8;
    float unk15EC;
    float unk15F0;
    float unk15F4;
    int unk15F8;
    int unk15FC;
    float unk1600;
    int unk1604;
    int unk1608;
    int unk160C;
    int unk1610;
    float unk1614;
    float unk1618;
    float unk161C;
    char pad_1620[0x4];
    int unk1624;
    int unk1628;
    int unk162C;
    int unk1630;
    char pad_1634[0x8];
    int unk163C;
    char pad_1640[0x4];
    float unk1644;
    char pad_1648[0x8];
    float unk1650;
    char pad_1654[0x4];
    int unk1658;
    int unk165C;
    int unk1660;
    int unk1664;
    int unk1668;
    int unk166C[7];
    char pad_1688[0x8];
    int unk1690;
    int unk1694;
    int unk1698;
    int unk169C;
    int unk16A0;
    int unk16A4;
    int unk16A8;
    int unk16AC;
    int unk16B0;
    int unk16B4;
    int unk16B8;
    int unk16BC;
    int unk16C0;
    int unk16C4;
    int unk16C8;
    int unk16CC;
    int unk16D0;
    int unk16D4;
    int unk16D8;
    int unk16DC;
    int unk16E0;
    int unk16E4;
    int unk16E8;
    int unk16EC;
    int unk16F0;
    int unk16F4;
    int unk16F8;
    int unk16FC;
    int unk1700;
    int unk1704;
    int unk1708;
    int unk170C;
    int unk1710;
    int unk1714[8];
    int unk1734[8];
    int unk1754[8];
    int unk1774[8];
    int unk1794[8];
    int unk17B4[8];
    int unk17D4[8];
    int unk17F4;
    int unk17F8;
    int unk17FC;
    int unk1800;
    int unk1804;
    int unk1808[7];
    char pad_1824[0x8];
    int unk182C;
    int unk1830;
    int unk1834;
    int unk1838;
    int unk183C;
    int unk1840;
    int unk1844;
    int unk1848;
    int unk184C;
    int unk1850;
    int unk1854;
    int unk1858;
    int unk185C;
    int unk1860;
    int unk1864;
    int unk1868;
    int unk186C;
    int unk1870;
    int unk1874;
    int unk1878;
    char pad_187c[0x4];
    int unk1880;
    int unk1884;
    int unk1888;
    int unk188C;
    int unk1890;
    int unk1894;
    int unk1898;
    int unk189C;
    int unk18A0;
    int unk18A4;
    int unk18A8;
    int unk18AC;
    int unk18B0[8];
    int unk18D0[8];
    int unk18F0[8];
    int unk1910[8];
    int unk1930[8];
    int unk1950[8];
    int unk1970[8];
    int unk1990[70];
    int unk1AA8[70];
    int unk1BC0[80];
    int unk1D00[80];
    char pad_1e40[0x208];
    float unk2048;
    char pad_204c[0x38];
    int unk2084;
    int unk2088;
    char pad_208c[0x8];
    int unk2094;
    int unk2098;
    char pad_209c[0x4];
    int unk20A0;
    void func_00107070(float dt);
    void func_00107AE0();
    int func_00029290();
    __declspec(noinline) float func_00104BB0(int index)
    {
        char *cfg = *(char **)(unk24 + 0x52c);
        if (!unk480)
            return ((float *)(cfg + 0x7948))[index];
        return ((float *)(cfg + 0x77e8))[index];
    }
    void func_00108690(int arg);
    void func_0010DD90(int a, int b, void *resource, int d, int e, int f);
    void func_00113F00(float dt);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void C_00113F00::func_00113F00(float dt)
{
    int s28;
    int s14;
    int s18;
    int s20;
    float v = unk9F8;
    int s2c;
    int s30;
    int s34;
    int i1260;
    int i125c;
    int i127c;
    float rate;
    char *q;

    s18 = 0;
    i1260 = 0;
    i125c = 0;
    i127c = 0;
    s2c = 0;
    s28 = 0;
    s14 = 0;
    s34 = 0;
    s30 = 0;
    s20 = 0;
    if (v > 0.9f) {
        v = 0.9f;
    } else if (v < -0.9f) {
        v = -0.9f;
    }
    unk2094 = 0;
    unk2098 = 0;
    if (D_002A8490->f2a4->f1c8 != 0) {
        s2c = unk1264;
        i125c = unk125C;
        i1260 = unk1260;
        s28 = unk1268;
        i127c = unk127C;
        s14 = unk1280;
        s34 = unk1284;
        s30 = unk1288;
        *(int *)&unk15F4 = unk1290;
        *(int *)&unk15E4 = unk1298;
        *(int *)&unk15E8 = unk129C;
        s20 = unk128C;
        s18 = unk12A8_bits.mirrored;
        *(int *)&unk1614 = unk12A0;
        *(int *)&unk1618 = unk12A4;
        if (D_002A8490->f2a4->f1c4 != 0) {
            D_002B9208 = (*(int *)((char *)D_002A8490->f2a4->f1c4 + 0xe8) != 0);
        }
        if (unk12A9 & 1) {
            *(int *)&unk15F4 = unk1294;
            if (unk12A9 & 2) {
                if (unk15F4 > D_002A3AA8) {
                    D_002A3AA8 = unk15F4;
                    unk15F4 = 1.0f;
                } else {
                    D_002A3AA8 = unk15F4;
                }
            }
        }
        if (unk12A8 & 0x80) {
            unk15EC = 0.0f;
        } else if (unk126C != 0 &&
                   unk126C != unk125C &&
                   D_002B9208 == 0) {
            ((C_00113F00_Fx *)unkA00)->func_00164770();
            ((C_00113F00_Fx *)unkA04)->func_00164770();
            unk15EC = 1.0f;
        }
        unk126C = unk125C;

    } else {
        unk12A9_bits.scrubbed = 0;
        unk12A9_bits.wrapped = 0;
        float phase = 0.0f;

        switch (unk15D8) {
        case 0:
            func_00107070(dt);
            s2c = unk16B8;
            s34 = unk1854;
            i125c = unk1658;
            i127c = unk17F4;
            if (v >= 0.0f) {
                s28 = unk16BC;
                s14 = unk17F8;
                i1260 = unk165C;
                s30 = unk1858;
                unk15E8 = 1.0f - v;
            } else {
                s28 = unk16C0;
                s14 = unk17FC;
                i1260 = unk1660;
                s30 = unk185C;
                unk15E8 = v + 1.0f;
            }
            *(int *)&unk15F4 = unk163C;
            unk15E4 = 1.0f - unk1644;
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 18:
            i125c = unk1658;
            i127c = unk17F4;
            unk15F4 = unk15F4 - dt;
            while (unk15F4 < 0.0f) {
                unk15F4 = unk15F4 + 1.0f;
            }
            unk2084 = 1;
            unk2088 = 0;
            unk12A9_bits.scrubbed = 1;
            unk12A9_bits.wrapped = 1;
            break;
        case 3:
            i125c = unk169C;
            i127c = unk1838;
            { float d = *(float *)(i125c + 0x38); unk15F4 = (1.0f / d) * dt + unk15F4; }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 17:
            i125c = unk16D0;
            i127c = unk186C;
            rate = 1.0f / *(float *)(i125c + 0x38);
            unk15F4 = rate * dt + unk15F4;
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 5:
            i125c = unk16A0;
            i127c = unk183C;
            { float d = *(float *)(i125c + 0x38); unk15F4 = (1.0f / d) * dt + unk15F4; }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 6:
            i125c = unk16A4;
            i127c = unk1840;
            { float d = *(float *)(i125c + 0x38); unk15F4 = (1.0f / d) * dt + unk15F4; }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 7:
            i125c = unk16A8;
            i127c = unk1844;
            { float d = *(float *)(i125c + 0x38); unk15F4 = (1.0f / d) * dt + unk15F4; }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 4:
            i125c = unk16AC;
            i127c = unk1848;
            if (v >= 0.0f) {
                s14 = unk1850;
                i1260 = unk16B4;
                unk15E8 = 1.0f - v;
            } else {
                s14 = unk184C;
                i1260 = unk16B0;
                unk15E8 = v + 1.0f;
            }
            { float d = *(float *)(unk16AC + 0x38); unk15F4 = (1.0f / d) * dt + unk15F4; }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 8:
            q = unk208;
            if (*(int *)(q + 0xdc) != 0) {
                if (*(float *)(q + 0x54) > 0.0f) {
                    *(int *)&unk1600 = *(int *)(q + 0x54);
                } else if (*(float *)(q + 0x54) < 0.0f) {
                    *(int *)&unk1600 = *(int *)(q + 0x54);
                }
            }
            if (*(float *)&unk9A8 == 1.0f && *(float *)&unk9AC == 1.0f) {
                unk1600 = 0.0f;
            } else if (*(float *)&unk9A8 == 1.0f) {
                unk1600 = unk1600 - dt * 3.0f;
                if (unk1600 < -1.0f) {
                    *(int *)&unk1600 = 0xbf800000;
                }
            } else if (*(float *)&unk9AC == 1.0f) {
                unk1600 = dt * 3.0f + unk1600;
                if (unk1600 > 1.0f) {
                    *(int *)&unk1600 = 0x3f800000;
                }
            } else {
                float diff = AsmAbsF(unk9F8 - unk1600);
                float step = dt * 3.0f;
                if (diff > step) {
                    if (unk9F8 > unk1600) {
                        unk1600 = step + unk1600;
                    } else if (unk9F8 < unk1600) {
                        unk1600 = unk1600 - step;
                    }
                }
            }
            i125c = unk1690;
            i127c = unk182C;
            {
                float t = unk1600;
                if (t >= 0.0f) {
                    s14 = unk1830;
                    i1260 = unk1694;
                    unk15E8 = 1.0f - t;
                } else {
                    s14 = unk1834;
                    i1260 = unk1698;
                    unk15E8 = t + 1.0f;
                }
            }
            if (unk838 < unk2048) {
                unk15F4 = dt + unk15F4;
            }
            if (unk680 != 0) {
                unk15F4 = 0.0f;
            }
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 9: {
            int index = *(int *)(unk1084 + 0x2c);
            if (index == -1) break;
            i125c = unk1990[index];
            i127c = unk1AA8[index];
            *(int *)&unk1650 = *(int *)(i125c + 0x38);
            char *cfg = *(char **)(unk24 + 0x52c);
            phase = *(float *)(cfg + 0x1da4 + index * 4);
            int hold = *(int *)(cfg + 0x1fd4 + index * 4);
            if (*(int *)unk1084 > 0) hold = 0;
            if (unk110C && hold && unk1110) {
                unk1600 = dt * *(float *)(cfg + 0x10) + unk1600;
                if (unk1600 > 6.2831855f) {
                    unk1600 -= 6.2831855f;
                }
                float wave = func_0014F550(func_00016D20(unk1600));
                cfg = *(char **)(unk24 + 0x52c);
                unk15F4 = wave * *(float *)(cfg + 0x14) + phase;
            } else {
                int crossing = 0;
                if (unk15F4 < phase && hold) crossing = 1;
                rate = 1.0f / unk1650;
                unk15F4 = rate * dt + unk15F4;
                if (crossing && unk15F4 > phase) {
                    unk15F4 = phase;
                    unk1600 = 0.0f;
                    unk1110 = 1;
                } else {
                    unk1110 = 0;
                }
                if (unk15F4 > phase) unk1118 = 1;
            }
            unk12A9_bits.scrubbed = 1;
            if (!hold) {
                if (unk15F4 > phase) {
                    unk1110 = 0;
                    unk1628 = 1;
                }
            } else if (!unk110C) {
                unk1110 = 0;
                unk1628 = 1;
            }
            unk2084 = 0;
            unk2088 = -1;
            break;
        }
        case 10:
            ((C_00113F00_Timer *)unk5EC)->func_00026120(0);
            if (unk11E8) {
                int index = *(int *)(unk1084 + 0x2c);
                i125c = unk1990[index];
                i127c = unk1AA8[index];
                *(int *)&unk1650 = *(int *)(i125c + 0x38);
                rate = 1.0f / unk1650;
                unk15F4 = rate * dt + unk15F4;
                if (unk15F4 >= 1.0f) {
                    unk15F4 = 1.0f;
                    unk11E8 = 0;
                    *(int *)(unk1084 + 0x2c) = -1;
                }
                unk2084 = 0;
                unk2088 = -1;
                break;
            }
            if (unk470) {
                if (!unk480) {
                    i125c = unk1794[unk718];
                    i127c = unk1930[unk718];
                } else {
                    i125c = unk1734[unk718];
                    i127c = unk18D0[unk718];
                }
                if (func_00029290()) s18 = 1;
                if (unk47C != 2) {
                    if (i125c) *(int *)&unk1650 = *(int *)(i125c + 0x38);
                    rate = 1.0f / unk1650;
                    unk15F4 = rate * dt + unk15F4;
                }
                if (unk47C == 1 && func_00104BB0(unk718) <= unk15F4) {
                    unk47C = 2;
                    unk1608 = 1;
                    unk1610 = 1;
                    unk113C = 0.0f;
                }
                if (unk47C == 2) {
                    float elapsed = ((C_00113F00_Timer *)unk5F4)->func_000260F0();
                    unk113C += dt;
                    unk15F4 = func_00161F80(unk113C) * D_002755E8 + (elapsed + 1.0f) * 0.5f;
                    if (unk15F4 < 0.0f) unk15F4 = 0.0f;
                    if (unk15F4 > 1.0f) unk15F4 = 1.0f;
                    unk12A9_bits.scrubbed = 1;
                    if (!unk480) {
                        i125c = unk17B4[unk718];
                        i127c = unk1950[unk718];
                    } else {
                        i125c = unk1774[unk718];
                        i127c = unk1910[unk718];
                    }
                }
                if ((unk47C == 3 || unk47C == 4) &&
                    (unk480 == 1 || unk480 == 3)) {
                    if (((C_00113F00_Timer *)unk5F4)->func_000260F0() >= 0.0f) {
                        i125c = unk1734[unk718];
                        i127c = unk18D0[unk718];
                    } else {
                        i125c = unk1754[unk718];
                        i127c = unk18F0[unk718];
                    }
                }
                unk790 = i127c;
                unk794 = s18;
                if (unk47C == 3 && unk15F4 >= 1.0) {
                    unk15F4 = 0.0f;
                    unk47C = 4;
                    if (D_002A8490->f2a4->f1c4)
                        ((C_00113F00_StateObj *)D_002A8490->f2a4->f1c4)->func_001048C0();
                    func_00108690(0);
                    ((C_00113F00_StateObj *)unk1E8)->func_000B8AD0(0, 0);
                    unk160C = 1;
                    unk1610 = 0;
                    if (!unk480) {
                        i125c = unk17D4[unk718];
                        i127c = unk1970[unk718];
                    }
                }
                unk2084 = 0;
                unk2088 = -1;
            } else {
                unk113C += dt;
                float wobble = func_00161F80(unk113C);
                unk15F4 = (((C_00113F00_Timer *)unk5EC)->func_00026100() + 1.0f) * 0.5f;
                unk15F4 += wobble;
                unk15F4 = ((C_00113F00_Timer *)unk15D4)->func_00026A10(unk15F4, dt);
                if (unk15F4 < 0.0f) unk15F4 = 0.0f;
                if (unk15F4 > 1.0f) unk15F4 = 1.0f;
                if (func_00029290()) {
                    unk15F4 = 1.0f - unk15F4;
                    s18 = 1;
                }
                unk12A9_bits.scrubbed = 1;
                i125c = unk1714[unk718];
                i127c = unk18B0[unk718];
                unk2084 = 1;
                unk2088 = 0;
            }
            break;
        case 11:
            if (unk1138 < 1.0f) {
                switch (unk1158) {
                case 2:
                    i125c = unk16E4; i127c = unk1880;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 0; break;
                case 1:
                    s14 = unk1854; i125c = unk16EC; i127c = unk1888;
                    i1260 = unk16B8; unk2088 = -1; break;
                case 0:
                    i125c = unk16E8; i127c = unk1884;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = -1; break;
                case 3:
                    s14 = unk1854; i125c = unk16F8; i127c = unk1894;
                    i1260 = unk16B8; unk2088 = 0; break;
                case 4:
                    i125c = unk16F0; i127c = unk188C;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 0; break;
                }
                unk2084 = 1;
                unk1138 += dt * 1.5f;
                if (unk1138 >= 1.0f) {
                    unk1608 = 1; unk1610 = 1;
                }
                if (unk1140 > 0.0f) unk1140 -= dt;
                if (unk1140 < 0.0f) unk1140 = 0.0f;
                unk15E8 = 1.0f - unk1140;
                *(int *)&unk15F4 = *(int *)&unk1138;
                ((C_00113F00_Timer *)unk5F0)->func_00026120(1);
                break;
            }
            if (unk1134 == -1) {
                switch (unk1158) {
                case 2:
                    i125c = unk1708; i127c = unk18A4;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 0; break;
                case 1:
                    i125c = unk1704; i127c = unk18A0;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 2; break;
                case 0:
                    i125c = unk1700; i127c = unk189C;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 1; break;
                case 3:
                    i125c = unk16FC; i127c = unk1898;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 0; break;
                case 4:
                    i125c = unk16F4; i127c = unk1890;
                    i1260 = unk16B8; s14 = unk1854; unk2088 = 0; break;
                }
                if (unk1140 > 0.0f) unk1140 -= dt;
                if (unk1140 < 0.0f) unk1140 = 0.0f;
                {
                    float amount = func_0001C870(((C_00113F00_Timer *)unk5F0)->func_000260F0(), -1.0f, 0.0f, 1.0f, 1.0f);
                    unk15F4 = 1.0f - amount;
                }
                unk12A9_bits.scrubbed = 1;
                unk15E8 = 1.0f - unk1140;
                ((C_00113F00_Timer *)unk5F0)->func_00026120(0);
                unk2084 = 1;
                break;
            }
            *(int *)&unk1650 = *(int *)(unk1BC0[unk1158 * 16 + unk1134] + 0x38);
            i125c = unk1BC0[unk1158 * 16 + unk1134];
            i127c = unk1D00[unk1158 * 16 + unk1134];
            if (unk15F4 == 0.0f) {
                unk1608 = 1; unk1610 = 1;
            }
            if (unk110C) {
                char *cfg = *(char **)(unk24 + 0x52c);
                float *phases = (float *)(cfg + 0x5f84 + (unk1158 * 16 + unk1134) * 4);
                for (int j = 3; j != 0; --j) {
                    if (unk15F0 <= *phases) {
                        phase = *phases;
                    }
                    phases -= 0x50;
                }
            }
            if (unk110C && unk1110) {
                char *cfg = *(char **)(unk24 + 0x52c);
                unk1600 += dt * *(float *)(cfg + 0x10);
                if (unk1600 > 6.2831855f) unk1600 -= 6.2831855f;
                unk113C += dt;
                unk15F0 = phase;
                unk15F4 = func_00161F80(unk113C) / unk1650 * 0.5f + phase;
                unk12A9_bits.scrubbed = 1;
            } else {
                int crossing = 0;
                if (unk15F4 < phase) crossing = 1;
                rate = 1.0f / unk1650;
                unk15F4 += rate * dt;
                if (crossing && unk15F4 > phase) {
                    unk15F4 = phase;
                    unk1600 = 0.0f;
                    unk1110 = 1;
                } else {
                    unk113C = 0.0f;
                    unk1110 = 0;
                }
                *(int *)&unk15F0 = *(int *)&unk15F4;
            }
            if (!unk110C) unk1110 = 0;
            if (unk15F4 > 1.0f) {
                unk1134 = -1;
                if (*(int *)((char *)D_002A8490->f2a4 + 0x170 + unkA2C * 4)) {
                    switch (unk1158) {
                    case 2: func_0010DD90(0, 0, *(char **)(unk24 + 0x52c) + 0x659c, -1, 5, 0); break;
                    case 3: func_0010DD90(0, 0, *(char **)(unk24 + 0x52c) + 0x65d8, -1, 4, 1); break;
                    case 0: func_0010DD90(0, 0, *(char **)(unk24 + 0x52c) + 0x6560, -1, 3, 0); break;
                    case 1: func_0010DD90(0, 0, *(char **)(unk24 + 0x52c) + 0x6524, -1, 1, 0); break;
                    case 4: func_0010DD90(0, 0, *(char **)(unk24 + 0x52c) + 0x6614, -1, 2, 0); break;
                    }
                }
                unk1608 = 1; unk1610 = 1;
            }
            unk2084 = 0; unk2088 = -1;
            ((C_00113F00_Timer *)unk5F0)->func_00026120(0);
            break;
        case 1:
            if (unk1130) {
                if (unk15F4 >= 1.0f) {
                    int repeats;
                    int selection;
                    unk15F4 = 0.0f;
                    repeats = unk15FC;
                    if (repeats <= 0) {
                        switch (func_00011260(1, 11)) {
                        case 1: case 2: selection = 1; break;
                        case 3: selection = 2; break;
                        case 4: case 5: selection = 3; break;
                        case 6: case 7: selection = 4; break;
                        case 8: case 9: selection = 5; break;
                        case 10: case 11: selection = 6; break;
                        }
                        unk15FC = func_00011260(2, 4);
                    } else {
                        unk15FC = repeats - 1;
                        selection = 0;
                    }
                    unk15F8 = selection;
                    unk1608 = 1;
                    unk1610 = 1;
                }
                i125c = unk166C[unk15F8];
                i127c = unk1808[unk15F8];
                *(int *)&unk1650 = *(int *)(i125c + 0x38);
                s18 = !unk15E0;
                rate = 1.0f / unk1650;
                unk15F4 = rate * dt + unk15F4;
            } else {
                if (unk15E0) {
                    i125c = unk1664;
                    i127c = unk1800;
                    *(int *)&unk1650 = *(int *)(i125c + 0x38);
                } else {
                    i125c = unk1668;
                    i127c = unk1804;
                    *(int *)&unk1650 = *(int *)(i125c + 0x38);
                }
                rate = 1.0f / unk1650;
                unk15F4 = rate * dt + unk15F4;
                if (unk15F4 >= 1.0f && !unk20A0) {
                    unk1130 = 1;
                    D_002B9204 = 0;
                    unk160C = 1;
                }
            }
            if (unk15E0) unk2094 = 1;
            else unk2098 = 1;
            unk2084 = 1;
            unk2088 = -1;
            break;
        case 2:
            i125c = unk16C4;
            i127c = unk1860;
            *(int *)&unk1650 = *(int *)(i125c + 0x38);
            rate = 1.0f / unk1650;
            unk15F4 = rate * dt + unk15F4;
            unk2084 = 1;
            unk2088 = -1;
            break;
        case 12:
            i125c = unk16D8;
            i127c = unk1874;
            unk15F4 = dt / *(float *)(i125c + 0x38) + unk15F4;
            s18 = !unk6A4;
            unk2084 = 1;
            unk2088 = -1;
            unk790 = i127c;
            unk794 = s18;
            break;
        case 13:
            i125c = unk16DC;
            i127c = unk1878;
            unk15F4 = dt / *(float *)(i125c + 0x38) + unk15F4;
            if (!unk6A4) s18 = 1;
            unk2084 = 1;
            unk2088 = -1;
            unk790 = i127c;
            unk794 = s18;
            break;
        case 14:
            i125c = unk16D4;
            i127c = unk1870;
            unk15F4 = dt + unk15F4;
            if (unk6A4) s18 = 1;
            unk2084 = 1;
            unk2088 = 0;
            break;
        case 15:
            if (unk9F8 >= 0.0f) {
                i125c = unk16CC;
                i127c = unk1868;
                *(int *)&unk15F4 = *(int *)&unk9F8;
            } else {
                i125c = unk16C8;
                i127c = unk1864;
                unk15F4 = -unk9F8;
            }
            unk2084 = 1;
            unk2088 = -1;
            break;
        case 16:
            if (unk15E0) {
                i125c = unk170C; i127c = unk18A8;
                *(int *)&unk1650 = *(int *)(i125c + 0x38);
            } else {
                i125c = unk1710; i127c = unk18AC;
                *(int *)&unk1650 = *(int *)(unk170C + 0x38);
            }
            s18 = 0;
            rate = 1.0f / unk1650;
            unk15F4 = rate * (dt * 0.8f) + unk15F4;
            if (unk15E0) unk2094 = 1;
            else unk2098 = 1;
            unk2084 = 1;
            unk2088 = -1;
            break;
        case 19:
            unk2084 = 0;
            unk2088 = -1;
            break;
        }
        if (unkA44 != -1) {
            switch (unkA44) {
            case 0: i1260 = unk16E0; s20 = unk15B4; unk2084 = 0; break;
            case 1: i1260 = unk16E0; s20 = unk15B8; unk2084 = 0; break;
            case 2: i1260 = unk16E0; s20 = unk15BC; unk2084 = 0; break;
            case 3: s20 = unk15C0; i1260 = unk16E0; unk2088 = -1; break;
            case 4: s20 = unk15C4; i1260 = unk16E0; unk2088 = -1; break;
            case 5: s20 = unk15C8; i1260 = unk16E0; unk2088 = -1; break;
            case 6: s20 = unk15CC; i1260 = unk16E0; unk2088 = -1; break;
            case 7: s20 = unk15D0; i1260 = unk16E0; unk2088 = -1; break;
            }
            if (unk1624) {
                unk1614 += dt + dt;
                if (unk161C < 0.8f) {
                    unk161C += dt + dt;
                    if (unk161C > 0.8f) unk161C = 0.8f;
                }
                if (unk1614 >= 0.0f) {
                    if (unk1630 == 0) {
                        if (unk11DC == 0 && unk454 == 0) {
                            if (unk161C >= 0.25f) unk162C = 1;
                        } else if (unk161C >= 0.8f) unk162C = 1;
                    }
                    unk113C += dt;
                    unk1618 = func_00161F80(unk113C) * 0.5f + unk161C;
                    unk1614 = 0.5f;
                    if (unk1114 == 0) unk1624 = 0;
                    if (unk1628) { unk1624 = 0; unk1628 = 0; }
                    if (unk1134 != -1 && D_002A8490->f2e0->f394 == 0) {
                        unk1624 = 0;
                    }
                }
            } else if (unk1614 > 0.0f) {
                unk1614 -= dt + dt;
                unk1618 -= dt + dt;
                if (unk1614 <= 0.0f) {
                    unkA44 = -1;
                    unk1614 = 0.0f;
                    unk1618 = 0.0f;
                    unk161C = 0.0f;
                }
            }
        }
        unk125C = i125c;
        unk1260 = i1260;
        unk1264 = s2c;
        unk1268 = s28;
        unk127C = i127c;
        unk1280 = s14;
        unk1284 = s34;
        unk1288 = s30;
        unk1290 = *(int *)&unk15F4;
        unk1294 = *(int *)&unk15F4;
        unk1298 = *(int *)&unk15E4;
        unk129C = *(int *)&unk15E8;
        unk128C = s20;
        unk12A8_bits.mirrored = s18;
        unk12A0 = *(int *)&unk1614;
        unk12A4 = *(int *)&unk1618;
        if (unk1604 != s18) {
            unk1608 = 1;
            unk1610 = 1;
        }
        unk1604 = s18;
        if (unk1608 && D_002A8490->f2a4->f124 >= 0.1f) {
            ((C_00113F00_Fx *)unkA00)->func_00164770();
            ((C_00113F00_Fx *)unkA04)->func_00164770();
            unk1608 = 0;
        }
        if (unk1610 && D_002A8490->f2a4->f124 >= 0.1f) {
            unk15EC = 1.0f;
            unk1610 = 0;
        }
    }
    if (unk15EC > 0.0f)
        unk15EC -= dt * 4.0f;
    if (unk15F4 > 1.0f) unk15F4 = 1.0f;
    else if (unk15F4 < 0.0f) unk15F4 = 0.0f;
    unk798 = *(int *)&unk15F4;
    if (unk15E4 > 1.0f) unk15E4 = 1.0f;
    else if (unk15E4 < 0.0f) unk15E4 = 0.0f;
    if (unk15E8 > 1.0f) unk15E8 = 1.0f;
    else if (unk15E8 < 0.0f) unk15E8 = 0.0f;
    if (unk15EC > 1.0f) unk15EC = 1.0f;
    else if (unk15EC < 0.0f) unk15EC = 0.0f;
    if (i125c) {
        if (i1260) {
            if (s2c && s28)
                ((C_00113F00_Fx *)unkA00)->func_001653E0(i125c, i1260, s2c, s28, unk15F4, unk15E8, unk15E4, s18, unk15EC);
            else if (s20)
                ((C_00113F00_Fx *)unkA00)->func_00164F80(i125c, i1260, unk15F4, unk1614, 1.0f - unk1618, s18, s20, unk15EC);
            else
                ((C_00113F00_Fx *)unkA00)->func_00164BA0(i125c, i1260, unk15F4, unk15E8, s18, unk15EC);
        } else
            ((C_00113F00_Fx *)unkA00)->func_001648E0(i125c, unk15F4, s18, 0, unk15EC);
    }
    if (i127c) {
        if (s14) {
            if (s34 && s30)
                ((C_00113F00_Fx *)unkA04)->func_001653E0(i127c, s14, s34, s30, unk15F4, unk15E8, unk15E4, s18, unk15EC);
            else
                ((C_00113F00_Fx *)unkA04)->func_00164BA0(i127c, s14, unk15F4, unk15E8, s18, unk15EC);
        } else
            ((C_00113F00_Fx *)unkA04)->func_001648E0(i127c, unk15F4, s18, 0, unk15EC);
    }
    if (!D_002A8490->f2a4->f1c8) func_00107AE0();
    if (unk160C) {
        ((C_00113F00_Fx *)unkA00)->func_00164770();
        ((C_00113F00_Fx *)unkA04)->func_00164770();
        unk160C = 0;
        unk15EC = 1.0f;
    }
}
