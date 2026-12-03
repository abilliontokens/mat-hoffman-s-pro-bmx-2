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
    unsigned char unk12A8;
    char unk12A9;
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
    float func_00104BB0(int index);
    void func_00108690(int arg);
    void func_0010DD90(int a, int b, void *resource, int d, int e, int f);
    void func_00113F00(float dt);
};

#pragma optimize("a", off)
void C_00113F00::func_00113F00(float dt)
{
    int i125c = 0, i1260 = 0, i1268 = 0, i127c = 0;
    float v = unk9F8;
    int s18 = 0;
    float s38 = 0.0f;
    int s2c = 0, s28 = 0, s14 = 0, s34 = 0, s30 = 0, s20 = 0;
    char *q;
    int mag;
    float step;
    float phase;

    if (v > D_00276E9C) {
        v = 0.9f;
    } else if (v < D_00276E98) {
        v = -0.9f;
    }
    unk2094 = 0;
    unk2098 = 0;
    if (D_002A8490->f2a4->f1c8 != 0) {
        s2c = unk1264;
        i125c = unk125C;
        i1260 = unk1260;
        i1268 = unk1268;
        i127c = unk127C;
        s14 = unk1280;
        s34 = unk1284;
        s30 = unk1288;
        {  *(int *)&unk15F4 = unk1290; }
        {  *(int *)&unk15E4 = unk1298; }
        {  *(int *)&unk15E8 = unk129C; }
        s20 = unk128C;
        s18 = unk12A8 & 1;
        {  *(int *)&unk1614 = unk12A0; }
        {  *(int *)&unk1618 = unk12A4; }
        if (D_002A8490->f2a4->f1c4 != 0) {
            D_002B9208 = (*(int *)((char *)D_002A8490->f2a4->f1c4 + 0xe8) != 0);
        }
        if (unk12A9 & 1) {
            {  *(int *)&unk15F4 = unk1294; }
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
            *(int *)&unk15EC = 0;
        } else if (unk126C != 0 &&
                   unk126C != unk125C &&
                   D_002B9208 == 0) {
            ((C_00113F00_Fx *)unkA00)->func_00164770();
            ((C_00113F00_Fx *)unkA04)->func_00164770();
            unk15EC = 1.0f;
        }
        {  unk126C = unk125C; }
        goto Lfinal;
    }
    unk12A9 &= 0xfe;
    unk12A9 &= 0xfd;
    phase = 0.0f;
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
        {  *(int *)&unk15F4 = unk163C; }
        {  unk15E4 = 1.0f - unk1644; }
        goto Lflags0;
    case 18:
        i125c = unk1658;
        i127c = unk17F4;
        {  unk15F4 = unk15F4 - dt; }
        while (unk15F4 < 0.0f) {
            {  unk15F4 = unk15F4 + 1.0f; }
        }
        unk2084 = 1;
        unk2088 = 0;
        unk12A9 |= 1;
        unk12A9 |= 2;
        goto Lend;
    case 3:
        i125c = unk169C;
        i127c = unk1838;
        { double d = *(float *)(i125c + 0x38); unk15F4 = (D_00275460 / d) * dt + unk15F4; }
        goto Lflags0;
    case 17:
        i125c = unk16D0;
        i127c = unk186C;
        {  unk15F4 = D_00275460 / *(float *)(i125c + 0x38) * dt + unk15F4; }
        unk2084 = 1;
        unk2088 = 0;
        goto Lend;
    case 5:
        i125c = unk16A0;
        i127c = unk183C;
        { double d = *(float *)(i125c + 0x38); unk15F4 = (D_00275460 / d) * dt + unk15F4; }
        unk2084 = 1;
        unk2088 = 0;
        goto Lend;
    case 6:
        i125c = unk16A4;
        i127c = unk1840;
        { double d = *(float *)(i125c + 0x38); unk15F4 = (D_00275460 / d) * dt + unk15F4; }
        unk2084 = 1;
        unk2088 = 0;
        goto Lend;
    case 7:
        i125c = unk16A8;
        i127c = unk1844;
        { double d = *(float *)(i125c + 0x38); unk15F4 = (D_00275460 / d) * dt + unk15F4; }
        unk2084 = 1;
        unk2088 = 0;
        goto Lend;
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
        { double d = *(float *)(unk16AC + 0x38); unk15F4 = (D_00275460 / d) * dt + unk15F4; }
Lflags0:
    unk2084 = 1;
    unk2088 = 0;
    goto Lend;


    case 8:
Lcommon:
    q = unk208;
    if (*(int *)(q + 0xdc) != 0) {
        if (*(float *)(q + 0x54) > 0.0f) {
            *(int *)&unk1600 = *(int *)(q + 0x54);
        } else if (*(float *)(q + 0x54) < 0.0f) {
            *(int *)&unk1600 = *(int *)(q + 0x54);
        }
    }
    if (unk9A8 == 0x3f800000 && unk9AC == 0x3f800000) {
        *(int *)&unk1600 = 0;
    } else if (unk9A8 == 0x3f800000) {
            {  unk1600 = unk1600 - dt * 3.0f; }
            if (unk1600 < -1.0f) {
                *(int *)&unk1600 = 0xbf800000;
            }
    } else if (unk9AC == 0x3f800000) {
        {  unk1600 = dt * 3.0f + unk1600; }
        if (unk1600 > 1.0f) {
            *(int *)&unk1600 = 0x3f800000;
        }
    } else {
        s38 = unk9F8 - unk1600;
        phase = AsmAbsF(s38);
        v = dt * 3.0f;
        if (phase > v) {
            if (unk9F8 > unk1600) {
                {  unk1600 = v + unk1600; }
            } else if (unk9F8 < unk1600) {
                {  unk1600 = unk1600 - v; }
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
        {  unk15F4 = dt + unk15F4; }
        if (unk680 != 0) {
            *(int *)&unk15F4 = 0;
        }
    }
    unk2084 = 1;
    unk2088 = 0;
    goto Lend;
    case 9: {
        int index = *(int *)(unk1084 + 0x2c);
        if (index == -1) goto Lend;
        i125c = unk1990[index];
        i127c = unk1AA8[index];
        *(int *)&unk1650 = *(int *)(i125c + 0x38);
        char *cfg = *(char **)(unk24 + 0x52c);
        phase = *(float *)(cfg + 0x1da4 + index * 4);
        int hold = *(int *)(cfg + 0x1fd4 + index * 4);
        if (*(int *)unk1084 > 0) hold = 0;
        if (unk110C && hold && unk1110) {
            {  unk1600 = dt * *(float *)(cfg + 0x10) + unk1600; }
            if (unk1600 > D_002756B8) {
                 unk1600 -= D_002756B8;
            }
            float wave = func_0014F550(func_00016D20(unk1600));
            cfg = *(char **)(unk24 + 0x52c);
            unk15F4 = wave * *(float *)(cfg + 0x14) + phase;
        } else {
            int crossing = 0;
            if (unk15F4 < phase && hold) crossing = 1;
            {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
            if (crossing && unk15F4 > phase) {
                *(int *)&unk15F4 = *(int *)&phase;
                *(int *)&unk1600 = 0;
                unk1110 = 1;
            } else {
                unk1110 = 0;
            }
            if (unk15F4 > phase) unk1118 = 1;
        }
        unk12A9 |= 1;
        if (!hold) {
            if (unk15F4 > phase) {
                unk1110 = 0;
                unk1628 = 1;
                unk2084 = 0;
                unk2088 = -1;
            }
        } else if (!unk110C) {
                unk1110 = 0;
                unk1628 = 1;
                unk2084 = 0;
                unk2088 = -1;
        }
        goto Lend;
    }
    case 10:
        ((C_00113F00_Timer *)unk5EC)->func_00026120(0);
        if (unk11E8) {
            int index = *(int *)(unk1084 + 0x2c);
            i125c = unk1990[index];
            i127c = unk1AA8[index];
            *(int *)&unk1650 = *(int *)(i125c + 0x38);
            {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
            if (unk15F4 >= 1.0f) {
                unk15F4 = 1.0f;
                unk11E8 = 0;
                *(int *)(unk1084 + 0x2c) = -1;
            }
            unk2084 = 0;
            unk2088 = -1;
            goto Lend;
        }
        if (unk470)         {
            int index = unk718;
            if (!unk480) {
                i125c = unk1794[index];
                i127c = unk1930[index];
            } else {
                i125c = unk1734[index];
                i127c = unk18D0[index];
            }
            if (func_00029290()) s18 = 1;
            if (unk47C != 2) {
                if (i125c) *(int *)&unk1650 = *(int *)(i125c + 0x38);
                {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
                if (unk47C == 1 && func_00104BB0(unk718) <= unk15F4) {
                    unk47C = 2;
                    unk1608 = 1;
                    unk1610 = 1;
                    *(int *)&unk113C = 0;
                }
            }
            if (unk47C == 2) {
                v = ((C_00113F00_Timer *)unk5F4)->func_000260F0();
                unk113C += dt;
                { 
                  unk15F4 = func_00161F80(unk113C) * 0.5f + (v + 1.0f) * 0.5f;
                }
                if (unk15F4 < 0.0f) *(int *)&unk15F4 = 0;
                if (unk15F4 > 1.0f) unk15F4 = 1.0f;
                unk12A9 |= 1;
                index = unk718;
                if (!unk480) {
                    i125c = unk17B4[index];
                    i127c = unk1950[index];
                } else {
                    i125c = unk1774[index];
                    i127c = unk1910[index];
                }
            }
            if ((unk47C == 3 || unk47C == 4) &&
                (unk480 == 1 || unk480 == 3)) {
                float timer = ((C_00113F00_Timer *)unk5F4)->func_000260F0();
                index = unk718;
                if (timer >= 0.0f) {
                    i125c = unk1734[index];
                    i127c = unk18D0[index];
                } else {
                    i125c = unk1754[index];
                    i127c = unk18F0[index];
                }
            }
            unk790 = i127c;
            unk794 = s18;
            if (unk47C == 3 && unk15F4 >= 1.0) {
                *(int *)&unk15F4 = 0;
                unk47C = 4;
                if (D_002A8490->f2a4->f1c4)
                    ((C_00113F00_StateObj *)D_002A8490->f2a4->f1c4)->func_001048C0();
                func_00108690(0);
                ((C_00113F00_StateObj *)unk1E8)->func_000B8AD0(0, 0);
                unk160C = 1;
                unk1610 = 0;
                if (!unk480) {
                    index = unk718;
                    i125c = unk17D4[index];
                    i127c = unk1970[index];
                }
            }
            unk2084 = 0;
            unk2088 = -1;
            goto Lend;
        }
        else {

            unk113C += dt;
            s38 = func_00161F80(unk113C);
            unk15F4 = (((C_00113F00_Timer *)unk5EC)->func_00026100() + 1.0f) * 0.5f;
            unk15F4 += s38;
            { 
              unk15F4 = ((C_00113F00_Timer *)unk15D4)->func_00026A10(unk15F4, dt);
            }
            if (unk15F4 < 0.0f) *(int *)&unk15F4 = 0;
            if (unk15F4 > 1.0f) unk15F4 = 1.0f;
            if (func_00029290()) {
                {  unk15F4 = 1.0f - unk15F4; }
                s18 = 1;
            }
            unk12A9 |= 1;
            int index = unk718;
            i125c = unk1714[index];
            i127c = unk18B0[index];
            unk2084 = 1;
            unk2088 = 0;
            goto Lend;
                }
    case 11: {
        if (unk1138 < 1.0f) {
            switch (unk1158) {
            case 2:
                i125c=unk16E4; i127c=unk1880; break;
            case 1:
                i125c=unk16EC; i127c=unk1888;
                i1260=unk16B8; s14=unk1854; unk2088=-1; break;
            case 0:
                i125c=unk16E8; i127c=unk1884;
                i1260=unk16B8; s14=unk1854; unk2088=-1; break;
            case 3:
                i125c=unk16F8; i127c=unk1894;
                i1260=unk16B8; s14=unk1854; unk2088=0; break;
            case 4:
                i125c=unk16F0; i127c=unk188C;
                i1260=unk16B8; s14=unk1854; unk2088=0; break;
            }
            unk2084=1;
            unk1138 += dt * 1.5f;
            if (unk1138>=1.0f) {
                unk1608=1; unk1610=1;
            }
            if (unk1140>0.0f) unk1140-=dt;
            if (unk1140<0.0f) *(int *)&unk1140=0;
            unk15E8=1.0f-unk1140;
            *(int *)&unk15F4=*(int *)&unk1138;
            ((C_00113F00_Timer *)unk5F0)->func_00026120(1);
            goto Lend;
        }
        int index=unk1134;
        if (index==-1) {
            switch (unk1158) {
            case 2:
                i125c=unk1708; i127c=unk18A4; break;
            case 1:
                i125c=unk1704; i127c=unk18A0;
                i1260=unk16B8; s14=unk1854; unk2088=2; break;
            case 0:
                i125c=unk1700; i127c=unk189C;
                i1260=unk16B8; s14=unk1854; unk2088=1; break;
            case 3:
                i125c=unk16FC; i127c=unk1898;
                i1260=unk16B8; s14=unk1854; unk2088=0; break;
            case 4:
                i125c=unk16F4; i127c=unk1890;
                i1260=unk16B8; s14=unk1854; unk2088=0; break;
            }
            if (unk1140>0.0f) unk1140-=dt;
            if (unk1140<0.0f) *(int *)&unk1140=0;
            unk15F4=1.0f-func_0001C870(((C_00113F00_Timer *)unk5F0)->func_000260F0(),-1.0f,0.0f,1.0f,1.0f);
            unk12A9|=1;
            unk15E8=1.0f-unk1140;
            ((C_00113F00_Timer *)unk5F0)->func_00026120(0);
            unk2084=1;
            goto Lend;
        }
        *(int *)&unk1650 = *(int *)(unk1BC0[unk1158*16+index] + 0x38);
        i125c=unk1BC0[unk1158*16+index];
        i127c=unk1D00[unk1158*16+index];
        if (unk15F4==0.0f) {
            unk1608=1; unk1610=1;
        }
        if (unk110C) {
            char *cfg=*(char **)(unk24+0x52c);
            float *phases=(float *)(cfg+0x5f84+(unk1158*16+index)*4);
            for(int j=3;j!=0;--j) {
                if (!(unk15F0<=*phases)) break;
                *(int *)&phase=*(int *)phases;
                phases-=0x50;
            }
        }
        if (unk110C && unk1110) {
            char *cfg=*(char **)(unk24+0x52c);
            unk1600+=dt**(float *)(cfg+0x10);
            if (unk1600>D_002756B8) unk1600-=D_002756B8;
            unk113C+=dt;
            unk15F0=phase;
            unk15F4=func_00161F80(unk113C) / unk1650*0.5f+phase;
            unk12A9|=1;
        } else {
            int crossing = 0;
            if (unk15F4 < phase) crossing = 1;
            unk15F4+=D_00275460 / unk1650*dt;
            if(crossing && unk15F4>phase) {
                *(int *)&unk15F4=*(int *)&phase;
                *(int *)&unk1600=0;
                unk1110=1;
            } else {
                *(int *)&unk113C=0;
                unk1110=0;
            }
            *(int *)&unk15F0=*(int *)&unk15F4;
        }
        if (!unk110C) unk1110=0;
        if (unk15F4>1.0f) {
            unk1134=-1;
            if (*(int *)((char *)D_002A8490->f2a4+0x170+unkA2C*4)) {
                switch (unk1158) {
                case 2: func_0010DD90(0,0,*(char **)(unk24+0x52c)+0x659c,-1,5,0); break;
                case 3: func_0010DD90(0,0,*(char **)(unk24+0x52c)+0x65d8,-1,4,1); break;
                case 0: func_0010DD90(0,0,*(char **)(unk24+0x52c)+0x6560,-1,3,0); break;
                case 1: func_0010DD90(0,0,*(char **)(unk24+0x52c)+0x6524,-1,1,0); break;
                case 4: func_0010DD90(0,0,*(char **)(unk24+0x52c)+0x6614,-1,2,0); break;
            }
            }
            unk1608=1; unk1610=1;
        }
        unk2084=0; unk2088=-1;
        ((C_00113F00_Timer *)unk5F0)->func_00026120(0);
        goto Lend;
    }
    case 1:
        if (unk1130) {
            if (unk15F4 >= 1.0f) {
                *(int *)&unk15F4 = 0;
                if (unk15FC <= 0) {
                    int choice = func_00011260(1, 11) - 1;
                    int selection;
                    int repeats;
                    switch (choice) {
                    case 0: case 1: selection = SelectIdle(1, &repeats); break;
                    case 2: selection = SelectIdle(2, &repeats); break;
                    case 3: case 4: selection = SelectIdle(3, &repeats); break;
                    case 5: case 6: selection = SelectIdle(4, &repeats); break;
                    case 7: case 8: selection = SelectIdle(5, &repeats); break;
                    case 9: case 10: selection = SelectIdle(6, &repeats); break;
                    default: selection = SelectIdle(0, &repeats); break;
                    }
                    unk15FC = repeats - 1;
                    unk15F8 = selection;
                    unk1608 = 1;
                    unk1610 = 1;
                } else {
                    --unk15FC;
                }
            }
            int index = unk15F8;
            i125c = unk166C[index];
            i127c = unk1808[index];
            *(int *)&unk1650 = *(int *)(i125c + 0x38);
            s18 = !unk15E0;
            {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
        } else {
            if (unk15E0) {
                i125c = unk1664;
                i127c = unk1800;
            } else {
                i125c = unk1668;
                i127c = unk1804;
            }
            *(int *)&unk1650 = *(int *)(i125c + 0x38);
            {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
            if (unk15F4 >= 1.0f && !unk20A0) {
                unk1130 = 1;
                D_002B9204 = 0;
                unk160C = 1;
            }
        }
        if (unk15E0) unk2094 = 1;
        else unk2098 = 1;
        goto Lactive;
    case 2:
        i125c = unk16C4;
        i127c = unk1860;
        *(int *)&unk1650 = *(int *)(i125c + 0x38);
        {  unk15F4 = D_00275460 / unk1650 * dt + unk15F4; }
        goto Lactive;
    case 12:
        i125c = unk16D8;
        i127c = unk1874;
        {  unk15F4 = dt / *(float *)(i125c + 0x38) + unk15F4; }
        s18 = !unk6A4;
        unk2084 = 1;
        unk2088 = -1;
        unk790 = i127c;
        unk794 = s18;
        goto Lend;
    case 13:
        i125c = unk16DC;
        i127c = unk1878;
        {  unk15F4 = dt / *(float *)(i125c + 0x38) + unk15F4; }
        if (!unk6A4) s18 = 1;
        unk2084 = 1;
        unk2088 = -1;
        unk790 = i127c;
        unk794 = s18;
        goto Lend;
    case 14:
        i125c = unk16D4;
        i127c = unk1870;
        {  unk15F4 = dt + unk15F4; }
        if (unk6A4) s18 = 1;
        unk2084 = 1;
        unk2088 = 0;
        goto Lend;
    case 15:
        if (unk9F8 >= 0.0f) {
            i125c = unk16CC;
            i127c = unk1868;
            {  *(int *)&unk15F4 = *(int *)&unk9F8; }
        } else {
            i125c = unk16C8;
            i127c = unk1864;
            {  unk15F4 = -unk9F8; }
        }
        goto Lactive;
    case 16:
        if (unk15E0) {
            i125c=unk170C; i127c=unk18A8;
            *(int *)&unk1650=*(int*)(i125c+0x38);
        } else {
            i125c=unk1710; i127c=unk18AC;
            {  *(int *)&unk1650=*(int*)(unk170C+0x38); }
        }
        s18=0;
        {  double inv = D_00275460 / unk1650; unk15F4 = inv * (dt * 0.8f) + unk15F4; }
        if (unk15E0) unk2094=1;
        else unk2098=1;
        goto Lactive;
    case 19:
        unk2084=0;
        unk2088=-1;
        goto Lend;
    }
    goto Lend;
Lactive:
    unk2084 = 1;
    unk2088 = -1;
    goto Lend;
Lend:
    if (unkA44!=-1) {
        switch (unkA44) {
        case 0: s20=unk15B4; i1260=unk16E0; unk2084=0; break;
        case 1: s20=unk15B8; i1260=unk16E0; unk2084=0; break;
        case 2: s20=unk15BC; i1260=unk16E0; unk2084=0; break;
        case 3: s20=unk15C0; i1260=unk16E0; unk2088=-1; break;
        case 4: s20=unk15C4; i1260=unk16E0; unk2088=-1; break;
        case 5: s20=unk15C8; i1260=unk16E0; unk2088=-1; break;
        case 6: s20=unk15CC; i1260=unk16E0; unk2088=-1; break;
        case 7: s20=unk15D0; i1260=unk16E0; unk2088=-1; break;
        }
        if (unk1624) {
            unk1614 += dt+dt;
            if (unk161C<0.8f) {
                unk161C += dt+dt;
                if (unk161C>0.8f) unk161C=0.8f;
            }
            if (unk1614>=0.0f) {
                if (unk1630==0) {
                    if (unk11DC==0 && unk454==0) {
                        if (unk161C>=0.25f) unk162C=1;
                    } else if (unk161C>=0.8f) unk162C=1;
                }
                unk113C += dt;
                {  unk1618=func_00161F80(unk113C)*0.5f+unk161C; }
                unk1614=0.5f;
                if (unk1114==0) unk1624=0;
                if (unk1628) { unk1624=0; unk1628=0; }
                if (unk1134!=-1 && D_002A8490->f2e0->f394==0) {
                    unk1624=0;
                    unk161C=0;
                }
            }
        } else if (unk1614>0.0f) {
            unk1614 -= dt+dt;
            unk1618 -= dt+dt;
            if (unk1614<=0.0f) {
                unkA44=-1;
                unk1614=0;
                unk1618=0;
                unk161C=0;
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
    {  unk1290 = *(int *)&unk15F4; }
    {  unk1294 = *(int *)&unk15F4; }
    {  unk1298 = *(int *)&unk15E4; }
    {  unk129C = *(int *)&unk15E8; }
    unk128C = s20;
    {  *(char *)&unk12A8 ^= (*(char *)&unk12A8 ^ s18) & 1; }
    {  unk12A0 = *(int *)&unk1614; }
    {  unk12A4 = *(int *)&unk1618; }
    if (unk1604 != s18) {
        unk1608 = 1;
        unk1610 = 1;
    }
    unk1604 = s18;
    if (unk1608 && D_002A8490->f2a4->f124 >= D_002756DC) {
        ((C_00113F00_Fx *)unkA00)->func_00164770();
        ((C_00113F00_Fx *)unkA04)->func_00164770();
        unk1608 = 0;
    }
    if (unk1610 && D_002A8490->f2a4->f124 >= D_002756DC) {
        unk15EC = 1.0f;
        unk1610 = 0;
    }
    i1268 = s28;
Lfinal:
    if (unk15EC > 0.0f)
        unk15EC -= dt * 4.0f;
    if (unk15F4 > 1.0f) unk15F4 = 1.0f;
    else if (unk15F4 < 0.0f) unk15F4 = 0.0f;
    {  unk798 = *(int *)&unk15F4; }
    if (unk15E4 > 1.0f) unk15E4 = 1.0f;
    else if (unk15E4 < 0.0f) unk15E4 = 0.0f;
    if (unk15E8 > 1.0f) unk15E8 = 1.0f;
    else if (unk15E8 < 0.0f) unk15E8 = 0.0f;
    if (unk15EC > 1.0f) unk15EC = 1.0f;
    else if (unk15EC < 0.0f) unk15EC = 0.0f;
    if (i125c) {
        if (i1260) {
            if (s2c && i1268)
                ((C_00113F00_Fx *)unkA00)->func_001653E0(i125c,i1260,s2c,i1268,unk15F4,unk15E8,unk15E4,s18,unk15EC);
            else if (s20)
                ((C_00113F00_Fx *)unkA00)->func_00164F80(i125c,i1260,unk15F4,unk1614,1.0f-unk1618,s18,s20,unk15EC);
            else
                ((C_00113F00_Fx *)unkA00)->func_00164BA0(i125c,i1260,unk15F4,unk15E8,s18,unk15EC);
        } else
            ((C_00113F00_Fx *)unkA00)->func_001648E0(i125c,unk15F4,s18,0,unk15EC);
    }
    if (i127c) {
        if (s14) {
            if (s34 && s30)
                ((C_00113F00_Fx *)unkA04)->func_001653E0(i127c,s14,s34,s30,unk15F4,unk15E8,unk15E4,s18,unk15EC);
            else
                ((C_00113F00_Fx *)unkA04)->func_00164BA0(i127c,s14,unk15F4,unk15E8,s18,unk15EC);
        } else
            ((C_00113F00_Fx *)unkA04)->func_001648E0(i127c,unk15F4,s18,0,unk15EC);
    }
    if (!D_002A8490->f2a4->f1c8) func_00107AE0();
    if (unk160C) {
        ((C_00113F00_Fx *)unkA00)->func_00164770();
        ((C_00113F00_Fx *)unkA04)->func_00164770();
        unk160C = 0;
        unk15EC = 1.0f;
    }
}
