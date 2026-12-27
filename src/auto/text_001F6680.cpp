/* 1 function from 0x001F6680 to 0x001FCE30, found by Ghidra. */
#include "common.h"
#include <math.h>
struct C_001FCDE0 {
    void func_001AC830();
};

/* statics destroyed at exit: vtable store, then the base destructors */
struct C_001FCCF0 {
    void *vtbl;
    void func_001AC3D0();
    void func_001AC830();
    void func_0014A9C0();
    void func_00157660();
    void func_00161620();
    void func_001B25E0();
    void func_0018C120();
};
extern "C" void func_001E8390(void *p);

struct C_001FCDD0 {
    void func_001AC830();
};

struct C_001FCD80 {
    void func_0005A0B0();
};

struct C_001FCCE0 {
    void func_001AC830();
};

struct C_001FCCD0 {
    void func_001AC830();
};

struct C_001FB9C0 {
    void func_00147550();
};

struct C_001FB9B0 {
    void func_00147550();
};

/* statics built at startup */
struct C_001FA390 {
    void func_001676D0(int count);
};

struct C_001FAA10 {
    int f0, f4;
    void func_001D3F50();
};

struct C_001FB9D0 {
    void *vtbl;
    void func_001AC800();
    void func_001AC830();
    void func_00142DE0();
};

struct C_001FBD50 {
    int func_00132E20(char *name);
};

struct Vec4_001F8EA0 {
    float x, y, z, w;
};
extern Vec4_001F8EA0 D_002A6FD8[4];
extern Vec4_001F8EA0 D_002BECE0[6];

struct C_001F9220 {
    void *vtbl;
    void func_0014A960();
    void func_001AC3A0();
    void func_000598E0();
};

struct C_001F9850 {
    void *vtbl;
    char pad4[0x20];
    bool f24;
    int f28;
    int f2C;
    int f30;
    int f34;
    void func_00157600(int a);
    void func_0015A740();
};
int func_0015A660();

struct C_001FA240 {
    int f0, f4, f8, fC, f10, f14, f18;
    C_001FA240() {
        f0 = 0;
        f18 = 0;
        f4 = 0;
        f8 = 0;
        fC = 0;
        f10 = 0;
        f14 = 1;
    }
};

int func_001E918A(int func);
void func_001FCCB0(void);
void func_001FCCD0(void);
void func_001FCCE0(void);
void func_001FCCF0(void);
void func_001FCD10(void);
void func_001FCD30(void);
void func_001FCD50(void);
void func_001FCD80(void);

struct C_001FC480 {
    void func_00170B30(int count);
};

#pragma intrinsic(sqrt)
extern double D_00275468;
extern float D_002AF448;

extern float D_00275460;
extern float D_002751E4;
extern float D_002AF440;

void func_001F6680(void)
{
 D_002AF440 = D_00275460 / D_002751E4;
}


#pragma optimize("s",on)
extern "C" void __cdecl func_001F66A0(void) { double value=sqrt(D_00275468); D_002AF448=(float)value; }

extern float D_00275470;
extern float D_00275474;
extern float D_002AF450;
extern float D_002AF454;
void func_001F66B0(void)
{
    D_002AF454 = D_00275460 / D_00275470;
}

struct C_0001B0A0_Global {
    C_0001B0A0_Global *func_0001B0A0(void);
};
extern C_0001B0A0_Global D_002B7C7C;

void func_001F66D0(void)
{
    D_002AF450 = D_00275460 / D_00275474;
}

#pragma optimize("", on)

/* initializers merged into func_001F66D0 by the analysis */
extern float D_002AF458;
void func_001F66F0(void)
{
    D_002AF458 = (float)sqrt(D_00275468);
}

void func_001F67E0(void)
{
    D_002B7C7C.func_0001B0A0();
}

void func_001F6980(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002B7CD8[4][4];
    Vec4 *v = (Vec4 *)D_002B7CD8;
    int n = 4;
    do {
        v->Reset();
        v++;
    } while (--n);
}

/* startup constants, one function each */
extern float D_002756E0;
extern float D_002AF464;
void func_001F6700(void) { D_002AF464 = D_00275460 / D_002756E0; }
extern float D_002756E4;
extern float D_002AF460;
void func_001F6720(void) { D_002AF460 = D_00275460 / D_002756E4; }
extern float D_002AF468;
void func_001F6740(void) { D_002AF468 = (float)sqrt(D_00275468); }
extern float D_00275AFC;
extern float D_002B7C78;
void func_001F6750(void) { D_002B7C78 = D_00275460 / D_00275AFC; }
extern float D_00275B00;
extern float D_002B7C70;
void func_001F6770(void) { D_002B7C70 = D_00275460 / D_00275B00; }
extern float D_002B7C84;
void func_001F6790(void) { D_002B7C84 = (float)sqrt(D_00275468); }

extern float D_00275B04;
extern float D_002756EC;
extern float D_002B7C80;
void func_001F67A0(void) { D_002B7C80 = D_002756EC * D_00275B04; }

extern float D_002756B8;
extern float D_002755E8;
extern float D_002B7C74;
void func_001F67C0(void) { D_002B7C74 = D_002755E8 / D_00275B04 * D_002756B8; }

extern float D_00275B48;
extern float D_002B7C90;
void func_001F67F0(void) { D_002B7C90 = D_00275460 / D_00275B48; }
extern float D_00275B4C;
extern float D_002B7C8C;
void func_001F6810(void) { D_002B7C8C = D_00275460 / D_00275B4C; }
extern float D_002B7C94;
void func_001F6830(void) { D_002B7C94 = (float)sqrt(D_00275468); }
extern float D_00275BC4;
extern float D_002B7C9C;
void func_001F6840(void) { D_002B7C9C = D_00275460 / D_00275BC4; }
extern float D_00275BC8;
extern float D_002B7C98;
void func_001F6860(void) { D_002B7C98 = D_00275460 / D_00275BC8; }
extern float D_002B7CA0;
void func_001F6880(void) { D_002B7CA0 = (float)sqrt(D_00275468); }
extern float D_00275BEC;
extern float D_002B7CA8;
void func_001F6890(void) { D_002B7CA8 = D_00275460 / D_00275BEC; }
extern float D_00275BF0;
extern float D_002B7CA4;
void func_001F68B0(void) { D_002B7CA4 = D_00275460 / D_00275BF0; }
extern float D_002B7CAC;
void func_001F68D0(void) { D_002B7CAC = (float)sqrt(D_00275468); }
extern float D_00275BFC;
extern float D_002B7CB4;
void func_001F68E0(void) { D_002B7CB4 = D_00275460 / D_00275BFC; }
extern float D_00275C00;
extern float D_002B7CB0;
void func_001F6900(void) { D_002B7CB0 = D_00275460 / D_00275C00; }
extern float D_002B7CB8;
void func_001F6920(void) { D_002B7CB8 = (float)sqrt(D_00275468); }
extern float D_00275DEC;
extern float D_002B7CD4;
void func_001F6930(void) { D_002B7CD4 = D_00275460 / D_00275DEC; }
extern float D_00275DF0;
extern float D_002B7CD0;
void func_001F6950(void) { D_002B7CD0 = D_00275460 / D_00275DF0; }
extern float D_002B7D18;
void func_001F6970(void) { D_002B7D18 = (float)sqrt(D_00275468); }
extern float D_00275F0C;
extern float D_002B7D20;
void func_001F69B0(void) { D_002B7D20 = D_00275460 / D_00275F0C; }
extern float D_00275F10;
extern float D_002B7D1C;
void func_001F69D0(void) { D_002B7D1C = D_00275460 / D_00275F10; }
extern float D_002B7D24;
void func_001F69F0(void) { D_002B7D24 = (float)sqrt(D_00275468); }
extern float D_00275F28;
extern float D_002B7D2C;
void func_001F6A00(void) { D_002B7D2C = D_00275460 / D_00275F28; }
extern float D_00275F2C;
extern float D_002B7D28;
void func_001F6A20(void) { D_002B7D28 = D_00275460 / D_00275F2C; }
extern float D_002B7D30;
void func_001F6A40(void) { D_002B7D30 = (float)sqrt(D_00275468); }
extern float D_00275F50;
extern float D_002B7D38;
void func_001F6A50(void) { D_002B7D38 = D_00275460 / D_00275F50; }
extern float D_00275F54;
extern float D_002B7D34;
void func_001F6A70(void) { D_002B7D34 = D_00275460 / D_00275F54; }
extern float D_002B7D3C;
void func_001F6A90(void) { D_002B7D3C = (float)sqrt(D_00275468); }
extern float D_00275F68;
extern float D_002B7D44;
void func_001F6AA0(void) { D_002B7D44 = D_00275460 / D_00275F68; }
extern float D_00275F6C;
extern float D_002B7D40;
void func_001F6AC0(void) { D_002B7D40 = D_00275460 / D_00275F6C; }
extern float D_002B7D48;
void func_001F6AE0(void) { D_002B7D48 = (float)sqrt(D_00275468); }
extern float D_00275F70;
extern float D_002B7D5C;
void func_001F6AF0(void) { D_002B7D5C = D_00275460 / D_00275F70; }
extern float D_00275F74;
extern float D_002B7D58;
void func_001F6B10(void) { D_002B7D58 = D_00275460 / D_00275F74; }
extern float D_002B7D60;
void func_001F6B30(void) { D_002B7D60 = (float)sqrt(D_00275468); }
extern float D_00275F90;
extern float D_002B7D68;
void func_001F6B40(void) { D_002B7D68 = D_00275460 / D_00275F90; }
extern float D_00275F94;
extern float D_002B7D64;
void func_001F6B60(void) { D_002B7D64 = D_00275460 / D_00275F94; }
extern float D_002B7D6C;
void func_001F6B80(void) { D_002B7D6C = (float)sqrt(D_00275468); }
extern float D_00275FAC;
extern float D_002B7D74;
void func_001F6B90(void) { D_002B7D74 = D_00275460 / D_00275FAC; }
extern float D_00275FB0;
extern float D_002B7D70;
void func_001F6BB0(void) { D_002B7D70 = D_00275460 / D_00275FB0; }
extern float D_002B7D78;
void func_001F6BD0(void) { D_002B7D78 = (float)sqrt(D_00275468); }
extern float D_00275FB8;
extern float D_002B7E10;
void func_001F6BE0(void) { D_002B7E10 = D_00275460 / D_00275FB8; }
extern float D_00275FBC;
extern float D_002B7E0C;
void func_001F6C00(void) { D_002B7E0C = D_00275460 / D_00275FBC; }
extern float D_002B7E14;
void func_001F6C20(void) { D_002B7E14 = (float)sqrt(D_00275468); }
extern float D_002760A4;
extern float D_002B7E24;
void func_001F6C30(void) { D_002B7E24 = D_00275460 / D_002760A4; }
extern float D_002760A8;
extern float D_002B7E20;
void func_001F6C50(void) { D_002B7E20 = D_00275460 / D_002760A8; }
extern float D_002B7E28;
void func_001F6C70(void) { D_002B7E28 = (float)sqrt(D_00275468); }
extern float D_00276528;
extern float D_002B7E30;
void func_001F6C80(void) { D_002B7E30 = D_00275460 / D_00276528; }
extern float D_0027652C;
extern float D_002B7E2C;
void func_001F6CA0(void) { D_002B7E2C = D_00275460 / D_0027652C; }
extern float D_002B7E34;
void func_001F6CC0(void) { D_002B7E34 = (float)sqrt(D_00275468); }
extern float D_002765D0;
extern float D_002B7EB4;
void func_001F6CD0(void) { D_002B7EB4 = D_00275460 / D_002765D0; }
extern float D_002765D4;
extern float D_002B7EB0;
void func_001F6CF0(void) { D_002B7EB0 = D_00275460 / D_002765D4; }
extern float D_002B7EB8;
void func_001F6D10(void) { D_002B7EB8 = (float)sqrt(D_00275468); }
extern float D_002768F0;
extern float D_002B7EC4;
void func_001F6D20(void) { D_002B7EC4 = D_00275460 / D_002768F0; }
extern float D_002768F4;
extern float D_002B7EC0;
void func_001F6D40(void) { D_002B7EC0 = D_00275460 / D_002768F4; }
extern float D_002B7EC8;
void func_001F6D60(void) { D_002B7EC8 = (float)sqrt(D_00275468); }
extern float D_00276A0C;
extern float D_002B7ED0;
void func_001F6D70(void) { D_002B7ED0 = D_00275460 / D_00276A0C; }
extern float D_00276A10;
extern float D_002B7ECC;
void func_001F6D90(void) { D_002B7ECC = D_00275460 / D_00276A10; }
extern float D_002B7ED4;
void func_001F6DB0(void) { D_002B7ED4 = (float)sqrt(D_00275468); }
extern float D_00276A14;
extern float D_002B7EDC;
void func_001F6DC0(void) { D_002B7EDC = D_00275460 / D_00276A14; }
extern float D_00276A18;
extern float D_002B7ED8;
void func_001F6DE0(void) { D_002B7ED8 = D_00275460 / D_00276A18; }
extern float D_002B7EE0;
void func_001F6E00(void) { D_002B7EE0 = (float)sqrt(D_00275468); }
extern float D_00276AA0;
extern float D_002B8F0C;
void func_001F6E10(void) { D_002B8F0C = D_00275460 / D_00276AA0; }
extern float D_00276AA4;
extern float D_002B8F08;
void func_001F6E30(void) { D_002B8F08 = D_00275460 / D_00276AA4; }
extern float D_002B8F14;
void func_001F6E50(void) { D_002B8F14 = (float)sqrt(D_00275468); }
extern float D_00276AA8;
extern float D_002B8F10;
void func_001F6E60(void) { D_002B8F10 = D_00275460 / D_00276AA8; }
extern float D_00276C98;
extern float D_002B8F34;
void func_001F6E80(void) { D_002B8F34 = D_00275460 / D_00276C98; }
extern float D_00276C9C;
extern float D_002B8F30;
void func_001F6EA0(void) { D_002B8F30 = D_00275460 / D_00276C9C; }
extern float D_002B8F38;
void func_001F6EC0(void) { D_002B8F38 = (float)sqrt(D_00275468); }
extern float D_00277100;
extern float D_002B8F40;
void func_001F6ED0(void) { D_002B8F40 = D_00275460 / D_00277100; }
extern float D_00277104;
extern float D_002B8F3C;
void func_001F6EF0(void) { D_002B8F3C = D_00275460 / D_00277104; }
extern float D_002B8F44;
void func_001F6F10(void) { D_002B8F44 = (float)sqrt(D_00275468); }
extern float D_0027731C;
extern float D_002B8F4C;
void func_001F6F20(void) { D_002B8F4C = D_00275460 / D_0027731C; }
extern float D_00277320;
extern float D_002B8F48;
void func_001F6F40(void) { D_002B8F48 = D_00275460 / D_00277320; }
extern float D_002B8F50;
void func_001F6F60(void) { D_002B8F50 = (float)sqrt(D_00275468); }
extern float D_002773E0;
extern float D_002B8F58;
void func_001F6F70(void) { D_002B8F58 = D_00275460 / D_002773E0; }
extern float D_002773E4;
extern float D_002B8F54;
void func_001F6F90(void) { D_002B8F54 = D_00275460 / D_002773E4; }
extern float D_002B8F5C;
void func_001F6FB0(void) { D_002B8F5C = (float)sqrt(D_00275468); }
extern float D_002774D0;
extern float D_002B8F64;
void func_001F6FC0(void) { D_002B8F64 = D_00275460 / D_002774D0; }
extern float D_002774D4;
extern float D_002B8F60;
void func_001F6FE0(void) { D_002B8F60 = D_00275460 / D_002774D4; }
extern float D_002B8F68;
void func_001F7000(void) { D_002B8F68 = (float)sqrt(D_00275468); }
extern float D_002775FC;
extern float D_002B8F70;
void func_001F7010(void) { D_002B8F70 = D_00275460 / D_002775FC; }
extern float D_00277600;
extern float D_002B8F6C;
void func_001F7030(void) { D_002B8F6C = D_00275460 / D_00277600; }
extern float D_002B8F74;
void func_001F7050(void) { D_002B8F74 = (float)sqrt(D_00275468); }
extern float D_0027776C;
extern float D_002B8F7C;
void func_001F7060(void) { D_002B8F7C = D_00275460 / D_0027776C; }
extern float D_00277770;
extern float D_002B8F78;
void func_001F7080(void) { D_002B8F78 = D_00275460 / D_00277770; }
extern float D_002B8F80;
void func_001F70A0(void) { D_002B8F80 = (float)sqrt(D_00275468); }
extern float D_0027783C;
extern float D_002B8F88;
void func_001F70B0(void) { D_002B8F88 = D_00275460 / D_0027783C; }
extern float D_00277840;
extern float D_002B8F84;
void func_001F70D0(void) { D_002B8F84 = D_00275460 / D_00277840; }
extern float D_002B8F8C;
void func_001F70F0(void) { D_002B8F8C = (float)sqrt(D_00275468); }
extern float D_00277918;
extern float D_002B8F9C;
void func_001F7100(void) { D_002B8F9C = D_00275460 / D_00277918; }
extern float D_0027791C;
extern float D_002B8F94;
void func_001F7120(void) { D_002B8F94 = D_00275460 / D_0027791C; }
extern float D_002B8FA4;
void func_001F7140(void) { D_002B8FA4 = (float)sqrt(D_00275468); }

extern float D_002A1880;
extern float D_00277928;
extern float D_002B8FA0;
void func_001F7150(void) { D_002B8FA0 = D_002A1880 * D_00277928; }

extern float D_002A1884;
extern float D_0027792C;
extern float D_002B8F98;
void func_001F7170(void) { D_002B8F98 = D_002A1884 * D_0027792C; }

extern float D_00277A78;
extern float D_002B8FAC;
void func_001F7190(void) { D_002B8FAC = D_00275460 / D_00277A78; }
extern float D_00277A7C;
extern float D_002B8FA8;
void func_001F71B0(void) { D_002B8FA8 = D_00275460 / D_00277A7C; }
extern float D_002B8FB0;
void func_001F71D0(void) { D_002B8FB0 = (float)sqrt(D_00275468); }
extern float D_00277B38;
extern float D_002B8FB8;
void func_001F71E0(void) { D_002B8FB8 = D_00275460 / D_00277B38; }
extern float D_00277B3C;
extern float D_002B8FB4;
void func_001F7200(void) { D_002B8FB4 = D_00275460 / D_00277B3C; }
extern float D_002B8FBC;
void func_001F7220(void) { D_002B8FBC = (float)sqrt(D_00275468); }
extern float D_00277CB0;
extern float D_002B8FE4;
void func_001F7230(void) { D_002B8FE4 = D_00275460 / D_00277CB0; }
extern float D_00277CB4;
extern float D_002B8FE0;
void func_001F7250(void) { D_002B8FE0 = D_00275460 / D_00277CB4; }
extern float D_002B8FE8;
void func_001F7270(void) { D_002B8FE8 = (float)sqrt(D_00275468); }
extern float D_00277FC0;
extern float D_002B8FF0;
void func_001F7280(void) { D_002B8FF0 = D_00275460 / D_00277FC0; }
extern float D_00277FC4;
extern float D_002B8FEC;
void func_001F72A0(void) { D_002B8FEC = D_00275460 / D_00277FC4; }
extern float D_002B8FF8;
void func_001F72C0(void) { D_002B8FF8 = (float)sqrt(D_00275468); }
extern float D_00277FC8;
extern float D_002B8FF4;
void func_001F72D0(void) { D_002B8FF4 = D_00275460 / D_00277FC8; }
extern float D_002781EC;
extern float D_002B9000;
void func_001F72F0(void) { D_002B9000 = D_00275460 / D_002781EC; }
extern float D_002781F0;
extern float D_002B8FFC;
void func_001F7310(void) { D_002B8FFC = D_00275460 / D_002781F0; }
extern float D_002B9004;
void func_001F7330(void) { D_002B9004 = (float)sqrt(D_00275468); }
extern float D_00278444;
extern float D_002B900C;
void func_001F7340(void) { D_002B900C = D_00275460 / D_00278444; }
extern float D_00278448;
extern float D_002B9008;
void func_001F7360(void) { D_002B9008 = D_00275460 / D_00278448; }
extern float D_002B9010;
void func_001F7380(void) { D_002B9010 = (float)sqrt(D_00275468); }
extern float D_002784F4;
extern float D_002B9084;
void func_001F7390(void) { D_002B9084 = D_00275460 / D_002784F4; }
extern float D_002784F8;
extern float D_002B9080;
void func_001F73B0(void) { D_002B9080 = D_00275460 / D_002784F8; }
extern float D_002B9088;
void func_001F73D0(void) { D_002B9088 = (float)sqrt(D_00275468); }

void func_001F73E0(void) {
    extern float D_002A1D0C;
    extern float D_00279114;
    extern float D_002A1D98;
    D_002A1D98 = D_00279114 + D_002A1D0C;
}

void func_001F7400(void) {
    extern float D_002A1D0C;
    extern float D_00279118;
    extern float D_002A1DA8;
    D_002A1DA8 = D_00279118 + D_002A1D0C * 2.0f;
}

void func_001F7420(void) {
    extern float D_002A1D0C;
    extern float D_002755EC;
    extern float D_0027911C;
    extern float D_002A1DB8;
    D_002A1DB8 = D_0027911C + D_002755EC * D_002A1D0C;
}

void func_001F7440(void) {
    extern int D_002A1D0C;
    extern int D_002A1E34;
    D_002A1E34 = D_002A1D0C;
}

extern float D_00279120;
extern float D_002B90B0;
void func_001F7450(void) { D_002B90B0 = D_00275460 / D_00279120; }
extern float D_00279124;
extern float D_002B90AC;
void func_001F7470(void) { D_002B90AC = D_00275460 / D_00279124; }
extern float D_002B90B4;
void func_001F7490(void) { D_002B90B4 = (float)sqrt(D_00275468); }
extern float D_0027A0B8;
extern float D_002B90BC;
void func_001F74A0(void) { D_002B90BC = D_00275460 / D_0027A0B8; }
extern float D_0027A0BC;
extern float D_002B90B8;
void func_001F74C0(void) { D_002B90B8 = D_00275460 / D_0027A0BC; }
extern float D_002B90C0;
void func_001F74E0(void) { D_002B90C0 = (float)sqrt(D_00275468); }
extern float D_0027A1F0;
extern float D_002B90C8;
void func_001F74F0(void) { D_002B90C8 = D_00275460 / D_0027A1F0; }
extern float D_0027A1F4;
extern float D_002B90C4;
void func_001F7510(void) { D_002B90C4 = D_00275460 / D_0027A1F4; }
extern float D_002B90CC;
void func_001F7530(void) { D_002B90CC = (float)sqrt(D_00275468); }
extern float D_0027A304;
extern float D_002B90D4;
void func_001F7540(void) { D_002B90D4 = D_00275460 / D_0027A304; }
extern float D_0027A308;
extern float D_002B90D0;
void func_001F7560(void) { D_002B90D0 = D_00275460 / D_0027A308; }
extern float D_002B90D8;
void func_001F7580(void) { D_002B90D8 = (float)sqrt(D_00275468); }
extern float D_0027A9E0;
extern float D_002B90E0;
void func_001F7590(void) { D_002B90E0 = D_00275460 / D_0027A9E0; }
extern float D_0027A9E4;
extern float D_002B90DC;
void func_001F75B0(void) { D_002B90DC = D_00275460 / D_0027A9E4; }
extern float D_002B90E4;
void func_001F75D0(void) { D_002B90E4 = (float)sqrt(D_00275468); }
extern float D_0027AD20;
extern float D_002B90F4;
void func_001F75E0(void) { D_002B90F4 = D_00275460 / D_0027AD20; }
extern float D_0027AD24;
extern float D_002B90F0;
void func_001F7600(void) { D_002B90F0 = D_00275460 / D_0027AD24; }
extern float D_002B90F8;
void func_001F7620(void) { D_002B90F8 = (float)sqrt(D_00275468); }
extern float D_0027AD84;
extern float D_002B9100;
void func_001F7630(void) { D_002B9100 = D_00275460 / D_0027AD84; }
extern float D_0027AD88;
extern float D_002B90FC;
void func_001F7650(void) { D_002B90FC = D_00275460 / D_0027AD88; }
extern float D_002B9104;
void func_001F7670(void) { D_002B9104 = (float)sqrt(D_00275468); }
extern float D_0027AD8C;
extern float D_002B9128;
void func_001F7680(void) { D_002B9128 = D_00275460 / D_0027AD8C; }
extern float D_0027AD90;
extern float D_002B9124;
void func_001F76A0(void) { D_002B9124 = D_00275460 / D_0027AD90; }
extern float D_002B9130;
void func_001F76C0(void) { D_002B9130 = (float)sqrt(D_00275468); }
extern float D_0027AD94;
extern float D_002B912C;
void func_001F76D0(void) { D_002B912C = D_00275460 / D_0027AD94; }
extern float D_0027CE1C;
extern float D_002B913C;
void func_001F76F0(void) { D_002B913C = D_00275460 / D_0027CE1C; }
extern float D_0027CE20;
extern float D_002B9138;
void func_001F7710(void) { D_002B9138 = D_00275460 / D_0027CE20; }
extern float D_002B9140;
void func_001F7730(void) { D_002B9140 = (float)sqrt(D_00275468); }
extern float D_0027D370;
extern float D_002B9148;
void func_001F7740(void) { D_002B9148 = D_00275460 / D_0027D370; }
extern float D_0027D374;
extern float D_002B9144;
void func_001F7760(void) { D_002B9144 = D_00275460 / D_0027D374; }
extern float D_002B914C;
void func_001F7780(void) { D_002B914C = (float)sqrt(D_00275468); }
extern float D_0027D480;
extern float D_002B915C;
void func_001F7790(void) { D_002B915C = D_00275460 / D_0027D480; }
extern float D_0027D484;
extern float D_002B9158;
void func_001F77B0(void) { D_002B9158 = D_00275460 / D_0027D484; }
extern float D_002B9160;
void func_001F77D0(void) { D_002B9160 = (float)sqrt(D_00275468); }
extern float D_0027D530;
extern float D_002B9168;
void func_001F77E0(void) { D_002B9168 = D_00275460 / D_0027D530; }
extern float D_0027D534;
extern float D_002B9164;
void func_001F7800(void) { D_002B9164 = D_00275460 / D_0027D534; }
extern float D_002B916C;
void func_001F7820(void) { D_002B916C = (float)sqrt(D_00275468); }
extern float D_0027D5E4;
extern float D_002B9174;
void func_001F7830(void) { D_002B9174 = D_00275460 / D_0027D5E4; }
extern float D_0027D5E8;
extern float D_002B9170;
void func_001F7850(void) { D_002B9170 = D_00275460 / D_0027D5E8; }
extern float D_002B9178;
void func_001F7870(void) { D_002B9178 = (float)sqrt(D_00275468); }
extern float D_0027D5EC;
extern float D_002B9180;
void func_001F7880(void) { D_002B9180 = D_00275460 / D_0027D5EC; }
extern float D_0027D5F0;
extern float D_002B917C;
void func_001F78A0(void) { D_002B917C = D_00275460 / D_0027D5F0; }
extern float D_002B9184;
void func_001F78C0(void) { D_002B9184 = (float)sqrt(D_00275468); }
extern float D_0027D6A0;
extern float D_002B918C;
void func_001F78D0(void) { D_002B918C = D_00275460 / D_0027D6A0; }
extern float D_0027D6A4;
extern float D_002B9188;
void func_001F78F0(void) { D_002B9188 = D_00275460 / D_0027D6A4; }
extern float D_002B9190;
void func_001F7910(void) { D_002B9190 = (float)sqrt(D_00275468); }
extern float D_0027D750;
extern float D_002B9198;
void func_001F7920(void) { D_002B9198 = D_00275460 / D_0027D750; }
extern float D_0027D754;
extern float D_002B9194;
void func_001F7940(void) { D_002B9194 = D_00275460 / D_0027D754; }
extern float D_002B919C;
void func_001F7960(void) { D_002B919C = (float)sqrt(D_00275468); }
extern float D_0027DE1C;
extern float D_002B91A4;
void func_001F7970(void) { D_002B91A4 = D_00275460 / D_0027DE1C; }
extern float D_0027DE20;
extern float D_002B91A0;
void func_001F7990(void) { D_002B91A0 = D_00275460 / D_0027DE20; }
extern float D_002B91A8;
void func_001F79B0(void) { D_002B91A8 = (float)sqrt(D_00275468); }
extern float D_0027DE68;
extern float D_002B91B4;
void func_001F79C0(void) { D_002B91B4 = D_00275460 / D_0027DE68; }
extern float D_0027DE6C;
extern float D_002B91B0;
void func_001F79E0(void) { D_002B91B0 = D_00275460 / D_0027DE6C; }
extern float D_002B91B8;
void func_001F7A00(void) { D_002B91B8 = (float)sqrt(D_00275468); }
extern float D_002826A8;
extern float D_002B91D4;
void func_001F7A10(void) { D_002B91D4 = D_00275460 / D_002826A8; }
extern float D_002826AC;
extern float D_002B91D0;
void func_001F7A30(void) { D_002B91D0 = D_00275460 / D_002826AC; }
extern float D_002B91D8;
void func_001F7A50(void) { D_002B91D8 = (float)sqrt(D_00275468); }
extern float D_002828E8;
extern float D_002B91E0;
void func_001F7A60(void) { D_002B91E0 = D_00275460 / D_002828E8; }
extern float D_002828EC;
extern float D_002B91DC;
void func_001F7A80(void) { D_002B91DC = D_00275460 / D_002828EC; }
extern float D_002B91E4;
void func_001F7AA0(void) { D_002B91E4 = (float)sqrt(D_00275468); }
extern float D_00282964;
extern float D_002B91F0;
void func_001F7AB0(void) { D_002B91F0 = D_00275460 / D_00282964; }
extern float D_00282968;
extern float D_002B91EC;
void func_001F7AD0(void) { D_002B91EC = D_00275460 / D_00282968; }
extern float D_002B91F8;
void func_001F7AF0(void) { D_002B91F8 = (float)sqrt(D_00275468); }
extern float D_0028296C;
extern float D_002B91F4;
void func_001F7B00(void) { D_002B91F4 = D_00275460 / D_0028296C; }
extern float D_00283D4C;
extern float D_002B926C;
void func_001F7B20(void) { D_002B926C = D_00275460 / D_00283D4C; }
extern float D_00283D50;
extern float D_002B9268;
void func_001F7B40(void) { D_002B9268 = D_00275460 / D_00283D50; }
extern float D_002B9270;
void func_001F7B60(void) { D_002B9270 = (float)sqrt(D_00275468); }
extern float D_00283DC8;
extern float D_002B927C;
void func_001F7B70(void) { D_002B927C = D_00275460 / D_00283DC8; }
extern float D_00283DCC;
extern float D_002B9278;
void func_001F7B90(void) { D_002B9278 = D_00275460 / D_00283DCC; }
extern float D_002B9280;
void func_001F7BB0(void) { D_002B9280 = (float)sqrt(D_00275468); }
extern float D_00283F18;
extern float D_002B934C;
void func_001F7BC0(void) { D_002B934C = D_00275460 / D_00283F18; }
extern float D_00283F1C;
extern float D_002B9348;
void func_001F7BE0(void) { D_002B9348 = D_00275460 / D_00283F1C; }
extern float D_002B9C40;
void func_001F7C00(void) { D_002B9C40 = (float)sqrt(D_00275468); }

void func_001F7C10(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002B9444[128][4];
    Vec4 *v = (Vec4 *)D_002B9444;
    int n = 128;
    do {
        v->Reset();
        v++;
    } while (--n);
}

void func_001F7C40(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002B9354[15][4];
    Vec4 *v = (Vec4 *)D_002B9354;
    int n = 15;
    do {
        v->Reset();
        v++;
    } while (--n);
}

extern float D_00283F54;
extern float D_002B9CEC;
void func_001F7C70(void) { D_002B9CEC = D_00275460 / D_00283F54; }
extern float D_00283F58;
extern float D_002B9CE8;
void func_001F7C90(void) { D_002B9CE8 = D_00275460 / D_00283F58; }
extern float D_002B9CF0;
void func_001F7CB0(void) { D_002B9CF0 = (float)sqrt(D_00275468); }
extern float D_00283FE8;
extern float D_002B9CF8;
void func_001F7CC0(void) { D_002B9CF8 = D_00275460 / D_00283FE8; }
extern float D_00283FEC;
extern float D_002B9CF4;
void func_001F7CE0(void) { D_002B9CF4 = D_00275460 / D_00283FEC; }
extern float D_002B9CFC;
void func_001F7D00(void) { D_002B9CFC = (float)sqrt(D_00275468); }
extern float D_00283FF4;
extern float D_002B9D04;
void func_001F7D10(void) { D_002B9D04 = D_00275460 / D_00283FF4; }
extern float D_00283FF8;
extern float D_002B9D00;
void func_001F7D30(void) { D_002B9D00 = D_00275460 / D_00283FF8; }
extern float D_002B9D08;
void func_001F7D50(void) { D_002B9D08 = (float)sqrt(D_00275468); }
extern float D_00283FFC;
extern float D_002B9D10;
void func_001F7D60(void) { D_002B9D10 = D_00275460 / D_00283FFC; }
extern float D_00284000;
extern float D_002B9D0C;
void func_001F7D80(void) { D_002B9D0C = D_00275460 / D_00284000; }
extern float D_002B9D14;
void func_001F7DA0(void) { D_002B9D14 = (float)sqrt(D_00275468); }
extern float D_00284024;
extern float D_002B9D1C;
void func_001F7DB0(void) { D_002B9D1C = D_00275460 / D_00284024; }
extern float D_00284028;
extern float D_002B9D18;
void func_001F7DD0(void) { D_002B9D18 = D_00275460 / D_00284028; }
extern float D_002B9D20;
void func_001F7DF0(void) { D_002B9D20 = (float)sqrt(D_00275468); }
extern float D_0028402C;
extern float D_002B9D28;
void func_001F7E00(void) { D_002B9D28 = D_00275460 / D_0028402C; }
extern float D_00284030;
extern float D_002B9D24;
void func_001F7E20(void) { D_002B9D24 = D_00275460 / D_00284030; }
extern float D_002B9D2C;
void func_001F7E40(void) { D_002B9D2C = (float)sqrt(D_00275468); }
extern float D_002840F0;
extern float D_002B9D34;
void func_001F7E50(void) { D_002B9D34 = D_00275460 / D_002840F0; }
extern float D_002840F4;
extern float D_002B9D30;
void func_001F7E70(void) { D_002B9D30 = D_00275460 / D_002840F4; }
extern float D_002B9D38;
void func_001F7E90(void) { D_002B9D38 = (float)sqrt(D_00275468); }
extern float D_0028410C;
extern float D_002B9D40;
void func_001F7EA0(void) { D_002B9D40 = D_00275460 / D_0028410C; }
extern float D_00284110;
extern float D_002B9D3C;
void func_001F7EC0(void) { D_002B9D3C = D_00275460 / D_00284110; }
extern float D_002B9D44;
void func_001F7EE0(void) { D_002B9D44 = (float)sqrt(D_00275468); }
extern float D_00284188;
extern float D_002B9D4C;
void func_001F7EF0(void) { D_002B9D4C = D_00275460 / D_00284188; }
extern float D_0028418C;
extern float D_002B9D48;
void func_001F7F10(void) { D_002B9D48 = D_00275460 / D_0028418C; }
extern float D_002B9D50;
void func_001F7F30(void) { D_002B9D50 = (float)sqrt(D_00275468); }
extern float D_00284234;
extern float D_002B9D58;
void func_001F7F40(void) { D_002B9D58 = D_00275460 / D_00284234; }
extern float D_00284238;
extern float D_002B9D54;
void func_001F7F60(void) { D_002B9D54 = D_00275460 / D_00284238; }
extern float D_002B9D5C;
void func_001F7F80(void) { D_002B9D5C = (float)sqrt(D_00275468); }
extern float D_002843B8;
extern float D_002B9D64;
void func_001F7F90(void) { D_002B9D64 = D_00275460 / D_002843B8; }
extern float D_002843BC;
extern float D_002B9D60;
void func_001F7FB0(void) { D_002B9D60 = D_00275460 / D_002843BC; }
extern float D_002B9D68;
void func_001F7FD0(void) { D_002B9D68 = (float)sqrt(D_00275468); }
extern float D_002844D0;
extern float D_002B9D74;
void func_001F7FE0(void) { D_002B9D74 = D_00275460 / D_002844D0; }
extern float D_002844D4;
extern float D_002B9D70;
void func_001F8000(void) { D_002B9D70 = D_00275460 / D_002844D4; }
extern float D_002B9D78;
void func_001F8020(void) { D_002B9D78 = (float)sqrt(D_00275468); }
extern float D_00284590;
extern float D_002B9D84;
void func_001F8030(void) { D_002B9D84 = D_00275460 / D_00284590; }
extern float D_00284594;
extern float D_002B9D80;
void func_001F8050(void) { D_002B9D80 = D_00275460 / D_00284594; }
extern float D_002B9E18;
void func_001F8070(void) { D_002B9E18 = (float)sqrt(D_00275468); }

struct C_001F8080 {
    void func_00132540();
};
int func_001E918A(int func);
void func_001FCCA0(void);
void func_001F8080(void) {
    extern C_001F8080 D_002B9D88;
    D_002B9D88.func_00132540();
    func_001E918A((int)func_001FCCA0);
}

extern float D_00284598;
extern float D_002BA028;
void func_001F80A0(void) { D_002BA028 = D_00275460 / D_00284598; }
extern float D_0028459C;
extern float D_002BA024;
void func_001F80C0(void) { D_002BA024 = D_00275460 / D_0028459C; }
extern float D_002BA02C;
void func_001F80E0(void) { D_002BA02C = (float)sqrt(D_00275468); }
extern float D_002845A0;
extern float D_002BA034;
void func_001F80F0(void) { D_002BA034 = D_00275460 / D_002845A0; }
extern float D_002845A4;
extern float D_002BA030;
void func_001F8110(void) { D_002BA030 = D_00275460 / D_002845A4; }
extern float D_002BA038;
void func_001F8130(void) { D_002BA038 = (float)sqrt(D_00275468); }

void func_001F8140(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_00284620[];
    extern int D_002BA03C;
    D_002BA03C = D_002A4334->func_00132E20(D_00284620);
}

extern float D_0028462C;
extern float D_002BA158;
void func_001F8160(void) { D_002BA158 = D_00275460 / D_0028462C; }
extern float D_00284630;
extern float D_002BA14C;
void func_001F8180(void) { D_002BA14C = D_00275460 / D_00284630; }
extern float D_002BA570;
void func_001F81A0(void) { D_002BA570 = (float)sqrt(D_00275468); }
extern float D_00284634;
extern float D_002BA56C;
void func_001F81B0(void) { D_002BA56C = D_00275460 / D_00284634; }

void func_001F81D0(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_002846D0[];
    extern int D_002BA574;
    D_002BA574 = D_002A4334->func_00132E20(D_002846D0);
}

void func_001F81F0(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_002846DC[];
    extern int D_002BA150;
    D_002BA150 = D_002A4334->func_00132E20(D_002846DC);
}

void func_001F8210(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_002846EC[];
    extern int D_002BA15C;
    D_002BA15C = D_002A4334->func_00132E20(D_002846EC);
}

void func_001F8230(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_002846F8[];
    extern int D_002BA148;
    D_002BA148 = D_002A4334->func_00132E20(D_002846F8);
}

void func_001F8250(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_00284708[];
    extern int D_002BA160;
    D_002BA160 = D_002A4334->func_00132E20(D_00284708);
}

void func_001F8270(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_00284718[];
    extern int D_002BA154;
    D_002BA154 = D_002A4334->func_00132E20(D_00284718);
}

extern float D_00284720;
extern float D_002BA57C;
void func_001F8290(void) { D_002BA57C = D_00275460 / D_00284720; }
extern float D_00284724;
extern float D_002BA578;
void func_001F82B0(void) { D_002BA578 = D_00275460 / D_00284724; }
extern float D_002BA580;
void func_001F82D0(void) { D_002BA580 = (float)sqrt(D_00275468); }
extern float D_0028473C;
extern float D_002BA588;
void func_001F82E0(void) { D_002BA588 = D_00275460 / D_0028473C; }
extern float D_00284740;
extern float D_002BA584;
void func_001F8300(void) { D_002BA584 = D_00275460 / D_00284740; }
extern float D_002BA58C;
void func_001F8320(void) { D_002BA58C = (float)sqrt(D_00275468); }
extern float D_00284748;
extern float D_002BA594;
void func_001F8330(void) { D_002BA594 = D_00275460 / D_00284748; }
extern float D_0028474C;
extern float D_002BA590;
void func_001F8350(void) { D_002BA590 = D_00275460 / D_0028474C; }
extern float D_002BA598;
void func_001F8370(void) { D_002BA598 = (float)sqrt(D_00275468); }
extern float D_00284750;
extern float D_002BA5A0;
void func_001F8380(void) { D_002BA5A0 = D_00275460 / D_00284750; }
extern float D_00284754;
extern float D_002BA59C;
void func_001F83A0(void) { D_002BA59C = D_00275460 / D_00284754; }
extern float D_002BA5A4;
void func_001F83C0(void) { D_002BA5A4 = (float)sqrt(D_00275468); }
extern float D_0028475C;
extern float D_002BA5AC;
void func_001F83D0(void) { D_002BA5AC = D_00275460 / D_0028475C; }
extern float D_00284760;
extern float D_002BA5A8;
void func_001F83F0(void) { D_002BA5A8 = D_00275460 / D_00284760; }
extern float D_002BA5B0;
void func_001F8410(void) { D_002BA5B0 = (float)sqrt(D_00275468); }
extern float D_002847F8;
extern float D_002BA5B8;
void func_001F8420(void) { D_002BA5B8 = D_00275460 / D_002847F8; }
extern float D_002847FC;
extern float D_002BA5B4;
void func_001F8440(void) { D_002BA5B4 = D_00275460 / D_002847FC; }
extern float D_002BA5BC;
void func_001F8460(void) { D_002BA5BC = (float)sqrt(D_00275468); }
extern float D_00284800;
extern float D_002BA5C4;
void func_001F8470(void) { D_002BA5C4 = D_00275460 / D_00284800; }
extern float D_00284804;
extern float D_002BA5C0;
void func_001F8490(void) { D_002BA5C0 = D_00275460 / D_00284804; }
extern float D_002BA5C8;
void func_001F84B0(void) { D_002BA5C8 = (float)sqrt(D_00275468); }
extern float D_00284808;
extern float D_002BA5D0;
void func_001F84C0(void) { D_002BA5D0 = D_00275460 / D_00284808; }
extern float D_0028480C;
extern float D_002BA5CC;
void func_001F84E0(void) { D_002BA5CC = D_00275460 / D_0028480C; }
extern float D_002BA5D4;
void func_001F8500(void) { D_002BA5D4 = (float)sqrt(D_00275468); }
extern float D_00284810;
extern float D_002BA5DC;
void func_001F8510(void) { D_002BA5DC = D_00275460 / D_00284810; }
extern float D_00284814;
extern float D_002BA5D8;
void func_001F8530(void) { D_002BA5D8 = D_00275460 / D_00284814; }
extern float D_002BA5E0;
void func_001F8550(void) { D_002BA5E0 = (float)sqrt(D_00275468); }
extern float D_00284818;
extern float D_002BA5E8;
void func_001F8560(void) { D_002BA5E8 = D_00275460 / D_00284818; }
extern float D_0028481C;
extern float D_002BA5E4;
void func_001F8580(void) { D_002BA5E4 = D_00275460 / D_0028481C; }
extern float D_002BA5EC;
void func_001F85A0(void) { D_002BA5EC = (float)sqrt(D_00275468); }
extern float D_00284820;
extern float D_002BA6F8;
void func_001F85B0(void) { D_002BA6F8 = D_00275460 / D_00284820; }
extern float D_00284824;
extern float D_002BA6F4;
void func_001F85D0(void) { D_002BA6F4 = D_00275460 / D_00284824; }
extern float D_002BA6FC;
void func_001F85F0(void) { D_002BA6FC = (float)sqrt(D_00275468); }
extern float D_00284828;
extern float D_002BA708;
void func_001F8600(void) { D_002BA708 = D_00275460 / D_00284828; }
extern float D_0028482C;
extern float D_002BA704;
void func_001F8620(void) { D_002BA704 = D_00275460 / D_0028482C; }
extern float D_002BA70C;
void func_001F8640(void) { D_002BA70C = (float)sqrt(D_00275468); }
extern float D_00284854;
extern float D_002BA71C;
void func_001F8650(void) { D_002BA71C = D_00275460 / D_00284854; }
extern float D_00284858;
extern float D_002BA718;
void func_001F8670(void) { D_002BA718 = D_00275460 / D_00284858; }
extern float D_002BA720;
void func_001F8690(void) { D_002BA720 = (float)sqrt(D_00275468); }
extern float D_00284870;
extern float D_002BDEA8;
void func_001F86A0(void) { D_002BDEA8 = D_00275460 / D_00284870; }
extern float D_00284874;
extern float D_002BDEA4;
void func_001F86C0(void) { D_002BDEA4 = D_00275460 / D_00284874; }
extern float D_002BEA00;
void func_001F86E0(void) { D_002BEA00 = (float)sqrt(D_00275468); }

void func_001F86F0(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002BE9A4[6][4];
    Vec4 *v = (Vec4 *)D_002BE9A4;
    int n = 6;
    do {
        v->Reset();
        v++;
    } while (--n);
}

void func_001F8720(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002BE044[150][4];
    Vec4 *v = (Vec4 *)D_002BE044;
    int n = 150;
    do {
        v->Reset();
        v++;
    } while (--n);
}

void func_001F8750(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002BDEB4[25][4];
    Vec4 *v = (Vec4 *)D_002BDEB4;
    int n = 25;
    do {
        v->Reset();
        v++;
    } while (--n);
}

extern float D_002849B0;
extern float D_002BEA98;
void func_001F8780(void) { D_002BEA98 = D_00275460 / D_002849B0; }
extern float D_002849B4;
extern float D_002BEA94;
void func_001F87A0(void) { D_002BEA94 = D_00275460 / D_002849B4; }
extern float D_002BEA9C;
void func_001F87C0(void) { D_002BEA9C = (float)sqrt(D_00275468); }
extern float D_00284A1C;
extern float D_002BEAA4;
void func_001F87D0(void) { D_002BEAA4 = D_00275460 / D_00284A1C; }
extern float D_00284A20;
extern float D_002BEAA0;
void func_001F87F0(void) { D_002BEAA0 = D_00275460 / D_00284A20; }
extern float D_002BEAA8;
void func_001F8810(void) { D_002BEAA8 = (float)sqrt(D_00275468); }
extern float D_00284C3C;
extern float D_002BEAB4;
void func_001F8820(void) { D_002BEAB4 = D_00275460 / D_00284C3C; }
extern float D_00284C40;
extern float D_002BEAB0;
void func_001F8840(void) { D_002BEAB0 = D_00275460 / D_00284C40; }
extern float D_002BEAB8;
void func_001F8860(void) { D_002BEAB8 = (float)sqrt(D_00275468); }
extern float D_00284C68;
extern float D_002BEAC0;
void func_001F8870(void) { D_002BEAC0 = D_00275460 / D_00284C68; }
extern float D_00284C6C;
extern float D_002BEABC;
void func_001F8890(void) { D_002BEABC = D_00275460 / D_00284C6C; }
extern float D_002BEAC4;
void func_001F88B0(void) { D_002BEAC4 = (float)sqrt(D_00275468); }
extern float D_00284D10;
extern float D_002BEAD0;
void func_001F88C0(void) { D_002BEAD0 = D_00275460 / D_00284D10; }
extern float D_00284D14;
extern float D_002BEACC;
void func_001F88E0(void) { D_002BEACC = D_00275460 / D_00284D14; }
extern float D_002BEAD4;
void func_001F8900(void) { D_002BEAD4 = (float)sqrt(D_00275468); }
extern float D_00284D18;
extern float D_002BEADC;
void func_001F8910(void) { D_002BEADC = D_00275460 / D_00284D18; }
extern float D_00284D1C;
extern float D_002BEAD8;
void func_001F8930(void) { D_002BEAD8 = D_00275460 / D_00284D1C; }
extern float D_002BEAE0;
void func_001F8950(void) { D_002BEAE0 = (float)sqrt(D_00275468); }
extern float D_00284D20;
extern float D_002BEAEC;
void func_001F8960(void) { D_002BEAEC = D_00275460 / D_00284D20; }
extern float D_00284D24;
extern float D_002BEAE8;
void func_001F8980(void) { D_002BEAE8 = D_00275460 / D_00284D24; }
extern float D_002BEAF0;
void func_001F89A0(void) { D_002BEAF0 = (float)sqrt(D_00275468); }
extern float D_00284D28;
extern float D_002BEAFC;
void func_001F89B0(void) { D_002BEAFC = D_00275460 / D_00284D28; }
extern float D_00284D2C;
extern float D_002BEAF8;
void func_001F89D0(void) { D_002BEAF8 = D_00275460 / D_00284D2C; }
extern float D_002BEB00;
void func_001F89F0(void) { D_002BEB00 = (float)sqrt(D_00275468); }
extern float D_00284D3C;
extern float D_002BEB08;
void func_001F8A00(void) { D_002BEB08 = D_00275460 / D_00284D3C; }
extern float D_00284D40;
extern float D_002BEB04;
void func_001F8A20(void) { D_002BEB04 = D_00275460 / D_00284D40; }
extern float D_002BEB0C;
void func_001F8A40(void) { D_002BEB0C = (float)sqrt(D_00275468); }
extern float D_00284D44;
extern float D_002BEB14;
void func_001F8A50(void) { D_002BEB14 = D_00275460 / D_00284D44; }
extern float D_00284D48;
extern float D_002BEB10;
void func_001F8A70(void) { D_002BEB10 = D_00275460 / D_00284D48; }
extern float D_002BEB18;
void func_001F8A90(void) { D_002BEB18 = (float)sqrt(D_00275468); }
extern float D_00284D4C;
extern float D_002BEB20;
void func_001F8AA0(void) { D_002BEB20 = D_00275460 / D_00284D4C; }
extern float D_00284D50;
extern float D_002BEB1C;
void func_001F8AC0(void) { D_002BEB1C = D_00275460 / D_00284D50; }
extern float D_002BEB24;
void func_001F8AE0(void) { D_002BEB24 = (float)sqrt(D_00275468); }
extern float D_00284DDC;
extern float D_002BEB2C;
void func_001F8AF0(void) { D_002BEB2C = D_00275460 / D_00284DDC; }
extern float D_00284DE0;
extern float D_002BEB28;
void func_001F8B10(void) { D_002BEB28 = D_00275460 / D_00284DE0; }
extern float D_002BEB30;
void func_001F8B30(void) { D_002BEB30 = (float)sqrt(D_00275468); }
extern float D_00284E4C;
extern float D_002BEB3C;
void func_001F8B40(void) { D_002BEB3C = D_00275460 / D_00284E4C; }
extern float D_00284E50;
extern float D_002BEB38;
void func_001F8B60(void) { D_002BEB38 = D_00275460 / D_00284E50; }
extern float D_002BEB40;
void func_001F8B80(void) { D_002BEB40 = (float)sqrt(D_00275468); }
extern float D_00284E54;
extern float D_002BEB34;
void func_001F8B90(void) { D_002BEB34 = D_00275460 / D_00284E54; }
extern float D_00284ED8;
extern float D_002BEB48;
void func_001F8BB0(void) { D_002BEB48 = D_00275460 / D_00284ED8; }
extern float D_00284EDC;
extern float D_002BEB44;
void func_001F8BD0(void) { D_002BEB44 = D_00275460 / D_00284EDC; }
extern float D_002BEB4C;
void func_001F8BF0(void) { D_002BEB4C = (float)sqrt(D_00275468); }
extern float D_00284F64;
extern float D_002BEB54;
void func_001F8C00(void) { D_002BEB54 = D_00275460 / D_00284F64; }
extern float D_00284F68;
extern float D_002BEB50;
void func_001F8C20(void) { D_002BEB50 = D_00275460 / D_00284F68; }
extern float D_002BEB58;
void func_001F8C40(void) { D_002BEB58 = (float)sqrt(D_00275468); }
extern float D_00285024;
extern float D_002BEB60;
void func_001F8C50(void) { D_002BEB60 = D_00275460 / D_00285024; }
extern float D_00285028;
extern float D_002BEB5C;
void func_001F8C70(void) { D_002BEB5C = D_00275460 / D_00285028; }
extern float D_002BEB64;
void func_001F8C90(void) { D_002BEB64 = (float)sqrt(D_00275468); }
extern float D_00285964;
extern float D_002BEC70;
void func_001F8CA0(void) { D_002BEC70 = D_00275460 / D_00285964; }
extern float D_00285968;
extern float D_002BEC6C;
void func_001F8CC0(void) { D_002BEC6C = D_00275460 / D_00285968; }
extern float D_002BEC74;
void func_001F8CE0(void) { D_002BEC74 = (float)sqrt(D_00275468); }
extern float D_00285984;
extern float D_002BEC7C;
void func_001F8CF0(void) { D_002BEC7C = D_00275460 / D_00285984; }
extern float D_00285988;
extern float D_002BEC78;
void func_001F8D10(void) { D_002BEC78 = D_00275460 / D_00285988; }
extern float D_002BEC80;
void func_001F8D30(void) { D_002BEC80 = (float)sqrt(D_00275468); }
extern float D_0028598C;
extern float D_002BEC88;
void func_001F8D40(void) { D_002BEC88 = D_00275460 / D_0028598C; }
extern float D_00285990;
extern float D_002BEC84;
void func_001F8D60(void) { D_002BEC84 = D_00275460 / D_00285990; }
extern float D_002BECAC;
void func_001F8D80(void) { D_002BECAC = (float)sqrt(D_00275468); }

void func_001F8D90(void) {
    extern C_001FB9D0 D_002BEC8C;
    extern int D_00285998;
    D_002BEC8C.func_001AC800();
    D_002BEC8C.vtbl = &D_00285998;
    func_001E918A((int)func_001FCCB0);
}

extern float D_002859B8;
extern float D_002BECC0;
void func_001F8DB0(void) { D_002BECC0 = D_00275460 / D_002859B8; }
extern float D_002859BC;
extern float D_002BECBC;
void func_001F8DD0(void) { D_002BECBC = D_00275460 / D_002859BC; }
extern float D_002BECC4;
void func_001F8DF0(void) { D_002BECC4 = (float)sqrt(D_00275468); }
extern float D_00285A90;
extern float D_002BECCC;
void func_001F8E00(void) { D_002BECCC = D_00275460 / D_00285A90; }
extern float D_00285A94;
extern float D_002BECC8;
void func_001F8E20(void) { D_002BECC8 = D_00275460 / D_00285A94; }
extern float D_002BECD0;
void func_001F8E40(void) { D_002BECD0 = (float)sqrt(D_00275468); }
extern float D_00285AB8;
extern float D_002BECDC;
void func_001F8E50(void) { D_002BECDC = D_00275460 / D_00285AB8; }
extern float D_00285ABC;
extern float D_002BECD8;
void func_001F8E70(void) { D_002BECD8 = D_00275460 / D_00285ABC; }
extern float D_002BED40;
void func_001F8E90(void) { D_002BED40 = (float)sqrt(D_00275468); }

void func_001F8EA0(void)
{
    D_002BECE0[0] = D_002A6FD8[0];
    D_002BECE0[1] = D_002A6FD8[0];
    D_002BECE0[2] = D_002A6FD8[1];
    D_002BECE0[3] = D_002A6FD8[2];
    D_002BECE0[4] = D_002A6FD8[3];
    D_002BECE0[5] = D_002A6FD8[3];
}

extern float D_00285B4C;
extern float D_002BED48;
void func_001F8F90(void) { D_002BED48 = D_00275460 / D_00285B4C; }
extern float D_00285B50;
extern float D_002BED44;
void func_001F8FB0(void) { D_002BED44 = D_00275460 / D_00285B50; }
extern float D_002BED4C;
void func_001F8FD0(void) { D_002BED4C = (float)sqrt(D_00275468); }
extern float D_00285B74;
extern float D_002BED54;
void func_001F8FE0(void) { D_002BED54 = D_00275460 / D_00285B74; }
extern float D_00285B78;
extern float D_002BED50;
void func_001F9000(void) { D_002BED50 = D_00275460 / D_00285B78; }
extern float D_002BED58;
void func_001F9020(void) { D_002BED58 = (float)sqrt(D_00275468); }
extern float D_00285BF4;
extern float D_002BF084;
void func_001F9030(void) { D_002BF084 = D_00275460 / D_00285BF4; }
extern float D_00285BF8;
extern float D_002BF060;
void func_001F9050(void) { D_002BF060 = D_00275460 / D_00285BF8; }
extern float D_002BF088;
void func_001F9070(void) { D_002BF088 = (float)sqrt(D_00275468); }

void func_001F9080(void) {
    extern int D_002BF08C;
    ((C_001FB9D0*)&D_002BF08C)->func_001AC800();
    func_001E918A((int)func_001FCCD0);
}

void func_001F90A0(void) {
    extern int D_002BF064;
    ((C_001FB9D0*)&D_002BF064)->func_001AC800();
    func_001E918A((int)func_001FCCE0);
}

extern float D_002867FC;
extern float D_002BF0D0;
void func_001F90C0(void) { D_002BF0D0 = D_00275460 / D_002867FC; }
extern float D_00286800;
extern float D_002BF0CC;
void func_001F90E0(void) { D_002BF0CC = D_00275460 / D_00286800; }
extern float D_002BF0D4;
void func_001F9100(void) { D_002BF0D4 = (float)sqrt(D_00275468); }
extern float D_00286828;
extern float D_002BF1E4;
void func_001F9110(void) { D_002BF1E4 = D_00275460 / D_00286828; }
extern float D_0028682C;
extern float D_002BF1E0;
void func_001F9130(void) { D_002BF1E0 = D_00275460 / D_0028682C; }
extern float D_002BF1E8;
void func_001F9150(void) { D_002BF1E8 = (float)sqrt(D_00275468); }
extern float D_0028685C;
extern float D_002BF1F0;
void func_001F9160(void) { D_002BF1F0 = D_00275460 / D_0028685C; }
extern float D_00286860;
extern float D_002BF1EC;
void func_001F9180(void) { D_002BF1EC = D_00275460 / D_00286860; }
extern float D_002BF1F4;
void func_001F91A0(void) { D_002BF1F4 = (float)sqrt(D_00275468); }
extern float D_00286864;
extern float D_002BF21C;
void func_001F91B0(void) { D_002BF21C = D_00275460 / D_00286864; }
extern float D_00286868;
extern float D_002BF218;
void func_001F91D0(void) { D_002BF218 = D_00275460 / D_00286868; }
extern float D_002BF240;
void func_001F91F0(void) { D_002BF240 = (float)sqrt(D_00275468); }

void func_001F9200(void) {
    extern C_001FB9D0 D_002BF220;
    extern int D_00286894;
    D_002BF220.func_001AC800();
    D_002BF220.vtbl = &D_00286894;
    func_001E918A((int)func_001FCD10);
}

void func_001F9220(void) {
    extern C_001FCCF0 D_002BF1F8;
    ((C_001F9220*)&D_002BF1F8)->func_0014A960();
    func_001E918A((int)func_001FCCF0);
}

extern float D_00286918;
extern float D_002BF248;
void func_001F9240(void) { D_002BF248 = D_00275460 / D_00286918; }
extern float D_0028691C;
extern float D_002BF244;
void func_001F9260(void) { D_002BF244 = D_00275460 / D_0028691C; }
extern float D_002BF24C;
void func_001F9280(void) { D_002BF24C = (float)sqrt(D_00275468); }
extern float D_002869A8;
extern float D_002BF28C;
void func_001F9290(void) { D_002BF28C = D_00275460 / D_002869A8; }
extern float D_002869AC;
extern float D_002BF288;
void func_001F92B0(void) { D_002BF288 = D_00275460 / D_002869AC; }
extern float D_002BF290;
void func_001F92D0(void) { D_002BF290 = (float)sqrt(D_00275468); }
extern float D_002869B0;
extern float D_002BF284;
void func_001F92E0(void) { D_002BF284 = D_00275460 / D_002869B0; }
extern float D_00286AA0;
extern float D_002BF298;
void func_001F9300(void) { D_002BF298 = D_00275460 / D_00286AA0; }
extern float D_00286AA4;
extern float D_002BF294;
void func_001F9320(void) { D_002BF294 = D_00275460 / D_00286AA4; }
extern float D_002BF29C;
void func_001F9340(void) { D_002BF29C = (float)sqrt(D_00275468); }
extern float D_00286AA8;
extern float D_002BF2A4;
void func_001F9350(void) { D_002BF2A4 = D_00275460 / D_00286AA8; }
extern float D_00286AAC;
extern float D_002BF2A0;
void func_001F9370(void) { D_002BF2A0 = D_00275460 / D_00286AAC; }
extern float D_002BF2A8;
void func_001F9390(void) { D_002BF2A8 = (float)sqrt(D_00275468); }
extern float D_00286AB0;
extern float D_002DF884;
void func_001F93A0(void) { D_002DF884 = D_00275460 / D_00286AB0; }
extern float D_00286AB4;
extern float D_002DF880;
void func_001F93C0(void) { D_002DF880 = D_00275460 / D_00286AB4; }
extern float D_002DF888;
void func_001F93E0(void) { D_002DF888 = (float)sqrt(D_00275468); }
extern float D_00286AC8;
extern float D_002DF894;
void func_001F93F0(void) { D_002DF894 = D_00275460 / D_00286AC8; }
extern float D_00286ACC;
extern float D_002DF890;
void func_001F9410(void) { D_002DF890 = D_00275460 / D_00286ACC; }
extern float D_002DF898;
void func_001F9430(void) { D_002DF898 = (float)sqrt(D_00275468); }
extern float D_00286AD4;
extern float D_002DF8AC;
void func_001F9440(void) { D_002DF8AC = D_00275460 / D_00286AD4; }
extern float D_00286AD8;
extern float D_002DF8A8;
void func_001F9460(void) { D_002DF8A8 = D_00275460 / D_00286AD8; }
extern float D_002DF8B0;
void func_001F9480(void) { D_002DF8B0 = (float)sqrt(D_00275468); }
extern float D_00286ADC;
extern float D_002DF8B8;
void func_001F9490(void) { D_002DF8B8 = D_00275460 / D_00286ADC; }
extern float D_00286AE0;
extern float D_002DF8B4;
void func_001F94B0(void) { D_002DF8B4 = D_00275460 / D_00286AE0; }
extern float D_002DF8BC;
void func_001F94D0(void) { D_002DF8BC = (float)sqrt(D_00275468); }
extern float D_00286AF8;
extern float D_002DF8C8;
void func_001F94E0(void) { D_002DF8C8 = D_00275460 / D_00286AF8; }
extern float D_00286AFC;
extern float D_002DF8C4;
void func_001F9500(void) { D_002DF8C4 = D_00275460 / D_00286AFC; }
extern float D_002DF8CC;
void func_001F9520(void) { D_002DF8CC = (float)sqrt(D_00275468); }
extern float D_00286B70;
extern float D_002DF8D4;
void func_001F9530(void) { D_002DF8D4 = D_00275460 / D_00286B70; }
extern float D_00286B74;
extern float D_002DF8D0;
void func_001F9550(void) { D_002DF8D0 = D_00275460 / D_00286B74; }
extern float D_002DF8D8;
void func_001F9570(void) { D_002DF8D8 = (float)sqrt(D_00275468); }
extern float D_00286D98;
extern float D_002DF8E0;
void func_001F9580(void) { D_002DF8E0 = D_00275460 / D_00286D98; }
extern float D_00286D9C;
extern float D_002DF8DC;
void func_001F95A0(void) { D_002DF8DC = D_00275460 / D_00286D9C; }
extern float D_002DF8E4;
void func_001F95C0(void) { D_002DF8E4 = (float)sqrt(D_00275468); }
extern float D_00286F60;
extern float D_002DF8EC;
void func_001F95D0(void) { D_002DF8EC = D_00275460 / D_00286F60; }
extern float D_00286F64;
extern float D_002DF8E8;
void func_001F95F0(void) { D_002DF8E8 = D_00275460 / D_00286F64; }
extern float D_002DF8F0;
void func_001F9610(void) { D_002DF8F0 = (float)sqrt(D_00275468); }
extern float D_00286F74;
extern float D_002DF904;
void func_001F9620(void) { D_002DF904 = D_00275460 / D_00286F74; }
extern float D_00286F78;
extern float D_002DF900;
void func_001F9640(void) { D_002DF900 = D_00275460 / D_00286F78; }
extern float D_002DF908;
void func_001F9660(void) { D_002DF908 = (float)sqrt(D_00275468); }
extern float D_00287150;
extern float D_002DF954;
void func_001F9670(void) { D_002DF954 = D_00275460 / D_00287150; }
extern float D_00287154;
extern float D_002DF950;
void func_001F9690(void) { D_002DF950 = D_00275460 / D_00287154; }
extern float D_002DF958;
void func_001F96B0(void) { D_002DF958 = (float)sqrt(D_00275468); }
extern float D_00287364;
extern float D_002DF964;
void func_001F96C0(void) { D_002DF964 = D_00275460 / D_00287364; }
extern float D_00287368;
extern float D_002DF960;
void func_001F96E0(void) { D_002DF960 = D_00275460 / D_00287368; }
extern float D_002DF968;
void func_001F9700(void) { D_002DF968 = (float)sqrt(D_00275468); }
extern float D_0028736C;
extern float D_002DF970;
void func_001F9710(void) { D_002DF970 = D_00275460 / D_0028736C; }
extern float D_00287370;
extern float D_002DF96C;
void func_001F9730(void) { D_002DF96C = D_00275460 / D_00287370; }
extern float D_002DF974;
void func_001F9750(void) { D_002DF974 = (float)sqrt(D_00275468); }
extern float D_00287374;
extern float D_002DF97C;
void func_001F9760(void) { D_002DF97C = D_00275460 / D_00287374; }
extern float D_00287378;
extern float D_002DF978;
void func_001F9780(void) { D_002DF978 = D_00275460 / D_00287378; }
extern float D_002DF980;
void func_001F97A0(void) { D_002DF980 = (float)sqrt(D_00275468); }
extern float D_00287478;
extern float D_002DF988;
void func_001F97B0(void) { D_002DF988 = D_00275460 / D_00287478; }
extern float D_0028747C;
extern float D_002DF984;
void func_001F97D0(void) { D_002DF984 = D_00275460 / D_0028747C; }
extern float D_002DF98C;
void func_001F97F0(void) { D_002DF98C = (float)sqrt(D_00275468); }
extern float D_00287524;
extern float D_002DF994;
void func_001F9800(void) { D_002DF994 = D_00275460 / D_00287524; }
extern float D_00287528;
extern float D_002DF990;
void func_001F9820(void) { D_002DF990 = D_00275460 / D_00287528; }
extern float D_002DF998;
void func_001F9840(void) { D_002DF998 = (float)sqrt(D_00275468); }

void func_001F9850(void) {
    extern C_001FCCF0 D_002DF9A0;
    extern int D_00287534;
    C_001F9850 *p = (C_001F9850*)&D_002DF9A0;
    p->func_00157600(0);
    p->vtbl = &D_00287534;
    p->f34 = -1;
    p->f28 = 0;
    p->func_0015A740();
    p->f24 = func_0015A660() != 0;
    func_001E918A((int)func_001FCD30);
}

extern float D_0028761C;
extern float D_002E28BC;
void func_001F98A0(void) { D_002E28BC = D_00275460 / D_0028761C; }
extern float D_00287620;
extern float D_002E28B8;
void func_001F98C0(void) { D_002E28B8 = D_00275460 / D_00287620; }
extern float D_002E28C0;
void func_001F98E0(void) { D_002E28C0 = (float)sqrt(D_00275468); }
extern float D_00287624;
extern float D_002E28C8;
void func_001F98F0(void) { D_002E28C8 = D_00275460 / D_00287624; }
extern float D_00287628;
extern float D_002E28C4;
void func_001F9910(void) { D_002E28C4 = D_00275460 / D_00287628; }
extern float D_002E28CC;
void func_001F9930(void) { D_002E28CC = (float)sqrt(D_00275468); }
extern float D_00287634;
extern float D_002E28D4;
void func_001F9940(void) { D_002E28D4 = D_00275460 / D_00287634; }
extern float D_00287638;
extern float D_002E28D0;
void func_001F9960(void) { D_002E28D0 = D_00275460 / D_00287638; }
extern float D_002E28D8;
void func_001F9980(void) { D_002E28D8 = (float)sqrt(D_00275468); }
extern float D_00287648;
extern float D_002E28E0;
void func_001F9990(void) { D_002E28E0 = D_00275460 / D_00287648; }
extern float D_0028764C;
extern float D_002E28DC;
void func_001F99B0(void) { D_002E28DC = D_00275460 / D_0028764C; }
extern float D_002E28E4;
void func_001F99D0(void) { D_002E28E4 = (float)sqrt(D_00275468); }
extern float D_002876D4;
extern float D_002E28EC;
void func_001F99E0(void) { D_002E28EC = D_00275460 / D_002876D4; }
extern float D_002876D8;
extern float D_002E28E8;
void func_001F9A00(void) { D_002E28E8 = D_00275460 / D_002876D8; }
extern float D_002E28F0;
void func_001F9A20(void) { D_002E28F0 = (float)sqrt(D_00275468); }
extern float D_00287764;
extern float D_002E28FC;
void func_001F9A30(void) { D_002E28FC = D_00275460 / D_00287764; }
extern float D_00287768;
extern float D_002E28F8;
void func_001F9A50(void) { D_002E28F8 = D_00275460 / D_00287768; }
extern float D_002E2900;
void func_001F9A70(void) { D_002E2900 = (float)sqrt(D_00275468); }
extern float D_0028776C;
extern float D_002E2908;
void func_001F9A80(void) { D_002E2908 = D_00275460 / D_0028776C; }
extern float D_00287770;
extern float D_002E2904;
void func_001F9AA0(void) { D_002E2904 = D_00275460 / D_00287770; }
extern float D_002E290C;
void func_001F9AC0(void) { D_002E290C = (float)sqrt(D_00275468); }
extern float D_0028784C;
extern float D_002E2914;
void func_001F9AD0(void) { D_002E2914 = D_00275460 / D_0028784C; }
extern float D_00287850;
extern float D_002E2910;
void func_001F9AF0(void) { D_002E2910 = D_00275460 / D_00287850; }
extern float D_002E2918;
void func_001F9B10(void) { D_002E2918 = (float)sqrt(D_00275468); }
extern float D_00287854;
extern float D_002E2920;
void func_001F9B20(void) { D_002E2920 = D_00275460 / D_00287854; }
extern float D_00287858;
extern float D_002E291C;
void func_001F9B40(void) { D_002E291C = D_00275460 / D_00287858; }
extern float D_002E2924;
void func_001F9B60(void) { D_002E2924 = (float)sqrt(D_00275468); }
extern float D_0028785C;
extern float D_002E2938;
void func_001F9B70(void) { D_002E2938 = D_00275460 / D_0028785C; }
extern float D_00287860;
extern float D_002E2934;
void func_001F9B90(void) { D_002E2934 = D_00275460 / D_00287860; }
extern float D_002E293C;
void func_001F9BB0(void) { D_002E293C = (float)sqrt(D_00275468); }
extern float D_002879A0;
extern float D_002E294C;
void func_001F9BC0(void) { D_002E294C = D_00275460 / D_002879A0; }
extern float D_002879A4;
extern float D_002E2948;
void func_001F9BE0(void) { D_002E2948 = D_00275460 / D_002879A4; }
extern float D_002E2950;
void func_001F9C00(void) { D_002E2950 = (float)sqrt(D_00275468); }
extern float D_00287A30;
extern float D_002E2958;
void func_001F9C10(void) { D_002E2958 = D_00275460 / D_00287A30; }
extern float D_00287A34;
extern float D_002E2954;
void func_001F9C30(void) { D_002E2954 = D_00275460 / D_00287A34; }
extern float D_002E295C;
void func_001F9C50(void) { D_002E295C = (float)sqrt(D_00275468); }
extern float D_00287A38;
extern float D_002E2964;
void func_001F9C60(void) { D_002E2964 = D_00275460 / D_00287A38; }
extern float D_00287A3C;
extern float D_002E2960;
void func_001F9C80(void) { D_002E2960 = D_00275460 / D_00287A3C; }
extern float D_002E2968;
void func_001F9CA0(void) { D_002E2968 = (float)sqrt(D_00275468); }
extern float D_00287A78;
extern float D_002E2970;
void func_001F9CB0(void) { D_002E2970 = D_00275460 / D_00287A78; }
extern float D_00287A7C;
extern float D_002E296C;
void func_001F9CD0(void) { D_002E296C = D_00275460 / D_00287A7C; }
extern float D_002E2974;
void func_001F9CF0(void) { D_002E2974 = (float)sqrt(D_00275468); }
extern float D_00287AAC;
extern float D_002EB25C;
void func_001F9D00(void) { D_002EB25C = D_00275460 / D_00287AAC; }
extern float D_00287AB0;
extern float D_002EB258;
void func_001F9D20(void) { D_002EB258 = D_00275460 / D_00287AB0; }
extern float D_002EB260;
void func_001F9D40(void) { D_002EB260 = (float)sqrt(D_00275468); }
extern float D_00287AB4;
extern float D_002EBE84;
void func_001F9D50(void) { D_002EBE84 = D_00275460 / D_00287AB4; }
extern float D_00287AB8;
extern float D_002EBE80;
void func_001F9D70(void) { D_002EBE80 = D_00275460 / D_00287AB8; }
extern float D_002EBE88;
void func_001F9D90(void) { D_002EBE88 = (float)sqrt(D_00275468); }
extern float D_00287ACC;
extern float D_002EBE90;
void func_001F9DA0(void) { D_002EBE90 = D_00275460 / D_00287ACC; }
extern float D_00287AD0;
extern float D_002EBE8C;
void func_001F9DC0(void) { D_002EBE8C = D_00275460 / D_00287AD0; }
extern float D_002EBE94;
void func_001F9DE0(void) { D_002EBE94 = (float)sqrt(D_00275468); }
extern float D_00287AE8;
extern float D_002EBEA0;
void func_001F9DF0(void) { D_002EBEA0 = D_00275460 / D_00287AE8; }
extern float D_00287AEC;
extern float D_002EBE9C;
void func_001F9E10(void) { D_002EBE9C = D_00275460 / D_00287AEC; }
extern float D_002EBEC8;
void func_001F9E30(void) { D_002EBEC8 = (float)sqrt(D_00275468); }

void func_001F9E40(void) {
    extern C_001FCCF0 D_002EBEA4;
    extern int D_00287AF4;
    extern char D_002EBEC4;
    ((C_001F9220*)&D_002EBEA4)->func_001AC3A0();
    D_002EBEA4.vtbl = &D_00287AF4;
    D_002EBEC4 = 0;
    func_001E918A((int)func_001FCD50);
}

extern float D_00287B14;
extern float D_002EBED0;
void func_001F9E70(void) { D_002EBED0 = D_00275460 / D_00287B14; }
extern float D_00287B18;
extern float D_002EBECC;
void func_001F9E90(void) { D_002EBECC = D_00275460 / D_00287B18; }
extern float D_002EBED4;
void func_001F9EB0(void) { D_002EBED4 = (float)sqrt(D_00275468); }
extern float D_00287B50;
extern float D_002EBEDC;
void func_001F9EC0(void) { D_002EBEDC = D_00275460 / D_00287B50; }
extern float D_00287B54;
extern float D_002EBED8;
void func_001F9EE0(void) { D_002EBED8 = D_00275460 / D_00287B54; }
extern float D_002EBEE0;
void func_001F9F00(void) { D_002EBEE0 = (float)sqrt(D_00275468); }
extern float D_00287B58;
extern float D_002EBEE8;
void func_001F9F10(void) { D_002EBEE8 = D_00275460 / D_00287B58; }
extern float D_00287B5C;
extern float D_002EBEE4;
void func_001F9F30(void) { D_002EBEE4 = D_00275460 / D_00287B5C; }
extern float D_002EBEEC;
void func_001F9F50(void) { D_002EBEEC = (float)sqrt(D_00275468); }
extern float D_00287B60;
extern float D_002EF734;
void func_001F9F60(void) { D_002EF734 = D_00275460 / D_00287B60; }
extern float D_00287B64;
extern float D_002EF730;
void func_001F9F80(void) { D_002EF730 = D_00275460 / D_00287B64; }
extern float D_002EF738;
void func_001F9FA0(void) { D_002EF738 = (float)sqrt(D_00275468); }
extern float D_00287B70;
extern float D_002EF754;
void func_001F9FB0(void) { D_002EF754 = D_00275460 / D_00287B70; }
extern float D_00287B74;
extern float D_002EF750;
void func_001F9FD0(void) { D_002EF750 = D_00275460 / D_00287B74; }
extern float D_002EF758;
void func_001F9FF0(void) { D_002EF758 = (float)sqrt(D_00275468); }
extern float D_00287B78;
extern float D_002EF760;
void func_001FA000(void) { D_002EF760 = D_00275460 / D_00287B78; }
extern float D_00287B7C;
extern float D_002EF75C;
void func_001FA020(void) { D_002EF75C = D_00275460 / D_00287B7C; }
extern float D_002EF764;
void func_001FA040(void) { D_002EF764 = (float)sqrt(D_00275468); }
extern float D_00287B84;
extern float D_002EF76C;
void func_001FA050(void) { D_002EF76C = D_00275460 / D_00287B84; }
extern float D_00287B88;
extern float D_002EF768;
void func_001FA070(void) { D_002EF768 = D_00275460 / D_00287B88; }
extern float D_002EF770;
void func_001FA090(void) { D_002EF770 = (float)sqrt(D_00275468); }
extern float D_00287C08;
extern float D_002EF778;
void func_001FA0A0(void) { D_002EF778 = D_00275460 / D_00287C08; }
extern float D_00287C0C;
extern float D_002EF774;
void func_001FA0C0(void) { D_002EF774 = D_00275460 / D_00287C0C; }
extern float D_002EF77C;
void func_001FA0E0(void) { D_002EF77C = (float)sqrt(D_00275468); }
extern float D_00287C10;
extern float D_002EF788;
void func_001FA0F0(void) { D_002EF788 = D_00275460 / D_00287C10; }
extern float D_00287C14;
extern float D_002EF784;
void func_001FA110(void) { D_002EF784 = D_00275460 / D_00287C14; }
extern float D_002EF7A8;
void func_001FA130(void) { D_002EF7A8 = (float)sqrt(D_00275468); }

int func_001E918A(int func);
void func_001FCD70(void);
void func_001FA140(void) { func_001E918A((int)func_001FCD70); }

extern float D_00287C18;
extern float D_002EF7B0;
void func_001FA150(void) { D_002EF7B0 = D_00275460 / D_00287C18; }
extern float D_00287C1C;
extern float D_002EF7AC;
void func_001FA170(void) { D_002EF7AC = D_00275460 / D_00287C1C; }
extern float D_002EF7B4;
void func_001FA190(void) { D_002EF7B4 = (float)sqrt(D_00275468); }
extern float D_00287CBC;
extern float D_002EF7BC;
void func_001FA1A0(void) { D_002EF7BC = D_00275460 / D_00287CBC; }
extern float D_00287CC0;
extern float D_002EF7B8;
void func_001FA1C0(void) { D_002EF7B8 = D_00275460 / D_00287CC0; }
extern float D_002EF7C0;
void func_001FA1E0(void) { D_002EF7C0 = (float)sqrt(D_00275468); }
extern float D_00287CC4;
extern float D_002EF7C8;
void func_001FA1F0(void) { D_002EF7C8 = D_00275460 / D_00287CC4; }
extern float D_00287CC8;
extern float D_002EF7C4;
void func_001FA210(void) { D_002EF7C4 = D_00275460 / D_00287CC8; }
extern float D_002EF7CC;
void func_001FA230(void) { D_002EF7CC = (float)sqrt(D_00275468); }

void func_001FA240(void) {
    extern C_001FA240 *D_002EF7D0;
    D_002EF7D0 = new C_001FA240;
}

extern float D_00287DB4;
extern float D_002EF7D8;
void func_001FA280(void) { D_002EF7D8 = D_00275460 / D_00287DB4; }
extern float D_00287DB8;
extern float D_002EF7D4;
void func_001FA2A0(void) { D_002EF7D4 = D_00275460 / D_00287DB8; }
extern float D_002EF7DC;
void func_001FA2C0(void) { D_002EF7DC = (float)sqrt(D_00275468); }
extern float D_00287EB0;
extern float D_002EF7E4;
void func_001FA2D0(void) { D_002EF7E4 = D_00275460 / D_00287EB0; }
extern float D_00287EB4;
extern float D_002EF7E0;
void func_001FA2F0(void) { D_002EF7E0 = D_00275460 / D_00287EB4; }
extern float D_002EF7E8;
void func_001FA310(void) { D_002EF7E8 = (float)sqrt(D_00275468); }

void func_001FA320(void) {
    extern int D_002EF7F0;
    ((C_001F9220*)&D_002EF7F0)->func_000598E0();
    func_001E918A((int)func_001FCD80);
}

extern float D_00287EB8;
extern float D_002EFAF4;
void func_001FA340(void) { D_002EFAF4 = D_00275460 / D_00287EB8; }
extern float D_00287EBC;
extern float D_002EFAF0;
void func_001FA360(void) { D_002EFAF0 = D_00275460 / D_00287EBC; }
extern float D_002EFB00;
void func_001FA380(void) { D_002EFB00 = (float)sqrt(D_00275468); }

void func_001FCD90(void);
void func_001FA390(void) {
    extern int D_002EFAF8;
    ((C_001FA390*)&D_002EFAF8)->func_001676D0(100);
    func_001E918A((int)func_001FCD90);
}

extern float D_00287ECC;
extern float D_002EFB0C;
void func_001FA3B0(void) { D_002EFB0C = D_00275460 / D_00287ECC; }
extern float D_00287ED0;
extern float D_002EFB08;
void func_001FA3D0(void) { D_002EFB08 = D_00275460 / D_00287ED0; }
extern float D_002EFB14;
void func_001FA3F0(void) { D_002EFB14 = (float)sqrt(D_00275468); }
extern float D_00287ED4;
extern float D_002EFB10;
void func_001FA400(void) { D_002EFB10 = D_00275460 / D_00287ED4; }
extern float D_00287ED8;
extern float D_002EFB24;
void func_001FA420(void) { D_002EFB24 = D_00275460 / D_00287ED8; }
extern float D_00287EDC;
extern float D_002EFB20;
void func_001FA440(void) { D_002EFB20 = D_00275460 / D_00287EDC; }
extern float D_002EFB28;
void func_001FA460(void) { D_002EFB28 = (float)sqrt(D_00275468); }
extern float D_00287FEC;
extern float D_002EFB44;
void func_001FA470(void) { D_002EFB44 = D_00275460 / D_00287FEC; }
extern float D_00287FF0;
extern float D_002EFB40;
void func_001FA490(void) { D_002EFB40 = D_00275460 / D_00287FF0; }
extern float D_002EFB48;
void func_001FA4B0(void) { D_002EFB48 = (float)sqrt(D_00275468); }
extern float D_00287FF4;
extern float D_002EFB50;
void func_001FA4C0(void) { D_002EFB50 = D_00275460 / D_00287FF4; }
extern float D_00287FF8;
extern float D_002EFB4C;
void func_001FA4E0(void) { D_002EFB4C = D_00275460 / D_00287FF8; }
extern float D_002EFB54;
void func_001FA500(void) { D_002EFB54 = (float)sqrt(D_00275468); }
extern float D_00287FFC;
extern float D_002EFB5C;
void func_001FA510(void) { D_002EFB5C = D_00275460 / D_00287FFC; }
extern float D_00288000;
extern float D_002EFB58;
void func_001FA530(void) { D_002EFB58 = D_00275460 / D_00288000; }
extern float D_002EFB60;
void func_001FA550(void) { D_002EFB60 = (float)sqrt(D_00275468); }
extern float D_00288040;
extern float D_002EFB74;
void func_001FA560(void) { D_002EFB74 = D_00275460 / D_00288040; }
extern float D_00288044;
extern float D_002EFB70;
void func_001FA580(void) { D_002EFB70 = D_00275460 / D_00288044; }
extern float D_002EFB78;
void func_001FA5A0(void) { D_002EFB78 = (float)sqrt(D_00275468); }
extern float D_00288988;
extern float D_002EFC84;
void func_001FA5B0(void) { D_002EFC84 = D_00275460 / D_00288988; }
extern float D_0028898C;
extern float D_002EFC80;
void func_001FA5D0(void) { D_002EFC80 = D_00275460 / D_0028898C; }
extern float D_002EFC88;
void func_001FA5F0(void) { D_002EFC88 = (float)sqrt(D_00275468); }
extern float D_00288B18;
extern float D_002EFC98;
void func_001FA600(void) { D_002EFC98 = D_00275460 / D_00288B18; }
extern float D_00288B1C;
extern float D_002EFC94;
void func_001FA620(void) { D_002EFC94 = D_00275460 / D_00288B1C; }
extern float D_002EFC9C;
void func_001FA640(void) { D_002EFC9C = (float)sqrt(D_00275468); }
extern float D_00288B20;
extern float D_002EFCA4;
void func_001FA650(void) { D_002EFCA4 = D_00275460 / D_00288B20; }
extern float D_00288B24;
extern float D_002EFCA0;
void func_001FA670(void) { D_002EFCA0 = D_00275460 / D_00288B24; }
extern float D_002EFCA8;
void func_001FA690(void) { D_002EFCA8 = (float)sqrt(D_00275468); }
extern float D_00288B28;
extern float D_002EFCB0;
void func_001FA6A0(void) { D_002EFCB0 = D_00275460 / D_00288B28; }
extern float D_00288B2C;
extern float D_002EFCAC;
void func_001FA6C0(void) { D_002EFCAC = D_00275460 / D_00288B2C; }
extern float D_002EFCB4;
void func_001FA6E0(void) { D_002EFCB4 = (float)sqrt(D_00275468); }
extern float D_00288B30;
extern float D_002EFCBC;
void func_001FA6F0(void) { D_002EFCBC = D_00275460 / D_00288B30; }
extern float D_00288B34;
extern float D_002EFCB8;
void func_001FA710(void) { D_002EFCB8 = D_00275460 / D_00288B34; }
extern float D_002EFCC0;
void func_001FA730(void) { D_002EFCC0 = (float)sqrt(D_00275468); }
extern float D_00288B38;
extern float D_002EFCC8;
void func_001FA740(void) { D_002EFCC8 = D_00275460 / D_00288B38; }
extern float D_00288B3C;
extern float D_002EFCC4;
void func_001FA760(void) { D_002EFCC4 = D_00275460 / D_00288B3C; }
extern float D_002EFCCC;
void func_001FA780(void) { D_002EFCCC = (float)sqrt(D_00275468); }
extern float D_00288B40;
extern float D_002EFCD4;
void func_001FA790(void) { D_002EFCD4 = D_00275460 / D_00288B40; }
extern float D_00288B44;
extern float D_002EFCD0;
void func_001FA7B0(void) { D_002EFCD0 = D_00275460 / D_00288B44; }
extern float D_002EFCD8;
void func_001FA7D0(void) { D_002EFCD8 = (float)sqrt(D_00275468); }
extern float D_00288C00;
extern float D_002EFCE0;
void func_001FA7E0(void) { D_002EFCE0 = D_00275460 / D_00288C00; }
extern float D_00288C04;
extern float D_002EFCDC;
void func_001FA800(void) { D_002EFCDC = D_00275460 / D_00288C04; }
extern float D_002EFCE4;
void func_001FA820(void) { D_002EFCE4 = (float)sqrt(D_00275468); }
extern float D_00288CF8;
extern float D_002EFCEC;
void func_001FA830(void) { D_002EFCEC = D_00275460 / D_00288CF8; }
extern float D_00288CFC;
extern float D_002EFCE8;
void func_001FA850(void) { D_002EFCE8 = D_00275460 / D_00288CFC; }
extern float D_002EFCF0;
void func_001FA870(void) { D_002EFCF0 = (float)sqrt(D_00275468); }
extern float D_00288DB4;
extern float D_002EFCF8;
void func_001FA880(void) { D_002EFCF8 = D_00275460 / D_00288DB4; }
extern float D_00288DB8;
extern float D_002EFCF4;
void func_001FA8A0(void) { D_002EFCF4 = D_00275460 / D_00288DB8; }
extern float D_002EFCFC;
void func_001FA8C0(void) { D_002EFCFC = (float)sqrt(D_00275468); }
extern float D_00288E7C;
extern float D_002EFD04;
void func_001FA8D0(void) { D_002EFD04 = D_00275460 / D_00288E7C; }
extern float D_00288E80;
extern float D_002EFD00;
void func_001FA8F0(void) { D_002EFD00 = D_00275460 / D_00288E80; }
extern float D_002EFD08;
void func_001FA910(void) { D_002EFD08 = (float)sqrt(D_00275468); }
extern float D_00288E84;
extern float D_002EFD10;
void func_001FA920(void) { D_002EFD10 = D_00275460 / D_00288E84; }
extern float D_00288E88;
extern float D_002EFD0C;
void func_001FA940(void) { D_002EFD0C = D_00275460 / D_00288E88; }
extern float D_002EFD14;
void func_001FA960(void) { D_002EFD14 = (float)sqrt(D_00275468); }
extern float D_00288E8C;
extern float D_002EFD28;
void func_001FA970(void) { D_002EFD28 = D_00275460 / D_00288E8C; }
extern float D_00288E90;
extern float D_002EFD24;
void func_001FA990(void) { D_002EFD24 = D_00275460 / D_00288E90; }
extern float D_002EFD2C;
void func_001FA9B0(void) { D_002EFD2C = (float)sqrt(D_00275468); }
extern float D_00288E94;
extern float D_002EFD34;
void func_001FA9C0(void) { D_002EFD34 = D_00275460 / D_00288E94; }
extern float D_00288E98;
extern float D_002EFD30;
void func_001FA9E0(void) { D_002EFD30 = D_00275460 / D_00288E98; }
extern float D_002EFD58;
void func_001FAA00(void) { D_002EFD58 = (float)sqrt(D_00275468); }

void func_001FAA10(void) {
    extern C_001FAA10 D_002EFD38[4];
    C_001FAA10 *p = D_002EFD38;
    int n = 4;
    do {
        p->func_001D3F50();
        p++;
    } while (--n);
}

extern float D_00288F40;
extern float D_002EFD64;
void func_001FAA30(void) { D_002EFD64 = D_00275460 / D_00288F40; }
extern float D_00288F44;
extern float D_002EFD60;
void func_001FAA50(void) { D_002EFD60 = D_00275460 / D_00288F44; }
extern float D_002EFD68;
void func_001FAA70(void) { D_002EFD68 = (float)sqrt(D_00275468); }
extern float D_00289084;
extern float D_002EFD74;
void func_001FAA80(void) { D_002EFD74 = D_00275460 / D_00289084; }
extern float D_00289088;
extern float D_002EFD70;
void func_001FAAA0(void) { D_002EFD70 = D_00275460 / D_00289088; }
extern float D_002EFD78;
void func_001FAAC0(void) { D_002EFD78 = (float)sqrt(D_00275468); }
extern float D_0028908C;
extern float D_002EFD88;
void func_001FAAD0(void) { D_002EFD88 = D_00275460 / D_0028908C; }
extern float D_00289090;
extern float D_002EFD84;
void func_001FAAF0(void) { D_002EFD84 = D_00275460 / D_00289090; }
extern float D_002EFD8C;
void func_001FAB10(void) { D_002EFD8C = (float)sqrt(D_00275468); }
extern float D_002890F4;
extern float D_002EFD94;
void func_001FAB20(void) { D_002EFD94 = D_00275460 / D_002890F4; }
extern float D_002890F8;
extern float D_002EFD90;
void func_001FAB40(void) { D_002EFD90 = D_00275460 / D_002890F8; }
extern float D_002EFD98;
void func_001FAB60(void) { D_002EFD98 = (float)sqrt(D_00275468); }
extern float D_002891B8;
extern float D_002EFDA0;
void func_001FAB70(void) { D_002EFDA0 = D_00275460 / D_002891B8; }
extern float D_002891BC;
extern float D_002EFD9C;
void func_001FAB90(void) { D_002EFD9C = D_00275460 / D_002891BC; }
extern float D_002EFDA4;
void func_001FABB0(void) { D_002EFDA4 = (float)sqrt(D_00275468); }
extern float D_00289248;
extern float D_002EFDAC;
void func_001FABC0(void) { D_002EFDAC = D_00275460 / D_00289248; }
extern float D_0028924C;
extern float D_002EFDA8;
void func_001FABE0(void) { D_002EFDA8 = D_00275460 / D_0028924C; }
extern float D_002EFDB0;
void func_001FAC00(void) { D_002EFDB0 = (float)sqrt(D_00275468); }
extern float D_00289330;
extern float D_002EFDC0;
void func_001FAC10(void) { D_002EFDC0 = D_00275460 / D_00289330; }
extern float D_00289334;
extern float D_002EFDBC;
void func_001FAC30(void) { D_002EFDBC = D_00275460 / D_00289334; }
extern float D_002EFDC4;
void func_001FAC50(void) { D_002EFDC4 = (float)sqrt(D_00275468); }
extern float D_00289374;
extern float D_002EFDD0;
void func_001FAC60(void) { D_002EFDD0 = D_00275460 / D_00289374; }
extern float D_00289378;
extern float D_002EFDCC;
void func_001FAC80(void) { D_002EFDCC = D_00275460 / D_00289378; }
extern float D_002EFDD8;
void func_001FACA0(void) { D_002EFDD8 = (float)sqrt(D_00275468); }
extern float D_00289384;
extern float D_002EFDD4;
void func_001FACB0(void) { D_002EFDD4 = D_00275460 / D_00289384; }
extern float D_0028A754;
extern float D_002EFDE0;
void func_001FACD0(void) { D_002EFDE0 = D_00275460 / D_0028A754; }
extern float D_0028A758;
extern float D_002EFDDC;
void func_001FACF0(void) { D_002EFDDC = D_00275460 / D_0028A758; }
extern float D_002EFDE4;
void func_001FAD10(void) { D_002EFDE4 = (float)sqrt(D_00275468); }
extern float D_0028A75C;
extern float D_002EFDEC;
void func_001FAD20(void) { D_002EFDEC = D_00275460 / D_0028A75C; }
extern float D_0028A760;
extern float D_002EFDE8;
void func_001FAD40(void) { D_002EFDE8 = D_00275460 / D_0028A760; }
extern float D_002EFDF0;
void func_001FAD60(void) { D_002EFDF0 = (float)sqrt(D_00275468); }

void func_001FCDB0(void);
void func_001FAD70(void) { func_001E918A((int)func_001FCDB0); }

extern float D_0028A778;
extern float D_002EFE00;
void func_001FAD80(void) { D_002EFE00 = D_00275460 / D_0028A778; }
extern float D_0028A77C;
extern float D_002EFDFC;
void func_001FADA0(void) { D_002EFDFC = D_00275460 / D_0028A77C; }
extern float D_002EFE04;
void func_001FADC0(void) { D_002EFE04 = (float)sqrt(D_00275468); }
extern float D_0028A978;
extern float D_002EFE10;
void func_001FADD0(void) { D_002EFE10 = D_00275460 / D_0028A978; }
extern float D_0028A97C;
extern float D_002EFE0C;
void func_001FADF0(void) { D_002EFE0C = D_00275460 / D_0028A97C; }
extern float D_002EFE14;
void func_001FAE10(void) { D_002EFE14 = (float)sqrt(D_00275468); }
extern float D_0028AA7C;
extern float D_002EFE1C;
void func_001FAE20(void) { D_002EFE1C = D_00275460 / D_0028AA7C; }
extern float D_0028AA80;
extern float D_002EFE18;
void func_001FAE40(void) { D_002EFE18 = D_00275460 / D_0028AA80; }
extern float D_002EFE20;
void func_001FAE60(void) { D_002EFE20 = (float)sqrt(D_00275468); }
extern float D_0028AA88;
extern float D_002EFE28;
void func_001FAE70(void) { D_002EFE28 = D_00275460 / D_0028AA88; }
extern float D_0028AA8C;
extern float D_002EFE24;
void func_001FAE90(void) { D_002EFE24 = D_00275460 / D_0028AA8C; }
extern float D_002EFE2C;
void func_001FAEB0(void) { D_002EFE2C = (float)sqrt(D_00275468); }
extern float D_0028AB18;
extern float D_002EFE34;
void func_001FAEC0(void) { D_002EFE34 = D_00275460 / D_0028AB18; }
extern float D_0028AB1C;
extern float D_002EFE30;
void func_001FAEE0(void) { D_002EFE30 = D_00275460 / D_0028AB1C; }
extern float D_002EFE38;
void func_001FAF00(void) { D_002EFE38 = (float)sqrt(D_00275468); }
extern float D_0028AB68;
extern float D_002EFE40;
void func_001FAF10(void) { D_002EFE40 = D_00275460 / D_0028AB68; }
extern float D_0028AB6C;
extern float D_002EFE3C;
void func_001FAF30(void) { D_002EFE3C = D_00275460 / D_0028AB6C; }
extern float D_002EFE44;
void func_001FAF50(void) { D_002EFE44 = (float)sqrt(D_00275468); }
extern float D_0028ABC8;
extern float D_002EFE68;
void func_001FAF60(void) { D_002EFE68 = D_00275460 / D_0028ABC8; }
extern float D_0028ABCC;
extern float D_002EFE64;
void func_001FAF80(void) { D_002EFE64 = D_00275460 / D_0028ABCC; }
extern float D_002EFE6C;
void func_001FAFA0(void) { D_002EFE6C = (float)sqrt(D_00275468); }
extern float D_0028ACC4;
extern float D_002EFE80;
void func_001FAFB0(void) { D_002EFE80 = D_00275460 / D_0028ACC4; }
extern float D_0028ACC8;
extern float D_002EFE7C;
void func_001FAFD0(void) { D_002EFE7C = D_00275460 / D_0028ACC8; }
extern float D_002EFE84;
void func_001FAFF0(void) { D_002EFE84 = (float)sqrt(D_00275468); }
extern float D_0028ACCC;
extern float D_002EFE8C;
void func_001FB000(void) { D_002EFE8C = D_00275460 / D_0028ACCC; }
extern float D_0028ACD0;
extern float D_002EFE88;
void func_001FB020(void) { D_002EFE88 = D_00275460 / D_0028ACD0; }
extern float D_002EFE90;
void func_001FB040(void) { D_002EFE90 = (float)sqrt(D_00275468); }
extern float D_0028AD80;
extern float D_002EFE98;
void func_001FB050(void) { D_002EFE98 = D_00275460 / D_0028AD80; }
extern float D_0028AD84;
extern float D_002EFE94;
void func_001FB070(void) { D_002EFE94 = D_00275460 / D_0028AD84; }
extern float D_002EFE9C;
void func_001FB090(void) { D_002EFE9C = (float)sqrt(D_00275468); }
extern float D_0028AE04;
extern float D_002EFEA8;
void func_001FB0A0(void) { D_002EFEA8 = D_00275460 / D_0028AE04; }
extern float D_0028AE08;
extern float D_002EFEA4;
void func_001FB0C0(void) { D_002EFEA4 = D_00275460 / D_0028AE08; }
extern float D_002EFEAC;
void func_001FB0E0(void) { D_002EFEAC = (float)sqrt(D_00275468); }
extern float D_0028AE84;
extern float D_002EFEB4;
void func_001FB0F0(void) { D_002EFEB4 = D_00275460 / D_0028AE84; }
extern float D_0028AE88;
extern float D_002EFEB0;
void func_001FB110(void) { D_002EFEB0 = D_00275460 / D_0028AE88; }
extern float D_002EFEB8;
void func_001FB130(void) { D_002EFEB8 = (float)sqrt(D_00275468); }
extern float D_0028AEA4;
extern float D_002EFEC0;
void func_001FB140(void) { D_002EFEC0 = D_00275460 / D_0028AEA4; }
extern float D_0028AEA8;
extern float D_002EFEBC;
void func_001FB160(void) { D_002EFEBC = D_00275460 / D_0028AEA8; }
extern float D_002EFEC4;
void func_001FB180(void) { D_002EFEC4 = (float)sqrt(D_00275468); }
extern float D_0028AEC4;
extern float D_002EFECC;
void func_001FB190(void) { D_002EFECC = D_00275460 / D_0028AEC4; }
extern float D_0028AEC8;
extern float D_002EFEC8;
void func_001FB1B0(void) { D_002EFEC8 = D_00275460 / D_0028AEC8; }
extern float D_002EFED0;
void func_001FB1D0(void) { D_002EFED0 = (float)sqrt(D_00275468); }
extern float D_0028AEE0;
extern float D_002EFED8;
void func_001FB1E0(void) { D_002EFED8 = D_00275460 / D_0028AEE0; }
extern float D_0028AEE4;
extern float D_002EFED4;
void func_001FB200(void) { D_002EFED4 = D_00275460 / D_0028AEE4; }
extern float D_002EFEDC;
void func_001FB220(void) { D_002EFEDC = (float)sqrt(D_00275468); }
extern float D_0028AF94;
extern float D_002EFEE4;
void func_001FB230(void) { D_002EFEE4 = D_00275460 / D_0028AF94; }
extern float D_0028AF98;
extern float D_002EFEE0;
void func_001FB250(void) { D_002EFEE0 = D_00275460 / D_0028AF98; }
extern float D_002EFEE8;
void func_001FB270(void) { D_002EFEE8 = (float)sqrt(D_00275468); }
extern float D_0028B014;
extern float D_002EFEF0;
void func_001FB280(void) { D_002EFEF0 = D_00275460 / D_0028B014; }
extern float D_0028B018;
extern float D_002EFEEC;
void func_001FB2A0(void) { D_002EFEEC = D_00275460 / D_0028B018; }
extern float D_002EFEF4;
void func_001FB2C0(void) { D_002EFEF4 = (float)sqrt(D_00275468); }
extern float D_0028B01C;
extern float D_002EFEFC;
void func_001FB2D0(void) { D_002EFEFC = D_00275460 / D_0028B01C; }
extern float D_0028B020;
extern float D_002EFEF8;
void func_001FB2F0(void) { D_002EFEF8 = D_00275460 / D_0028B020; }
extern float D_002EFF00;
void func_001FB310(void) { D_002EFF00 = (float)sqrt(D_00275468); }
extern float D_0028B098;
extern float D_002EFF08;
void func_001FB320(void) { D_002EFF08 = D_00275460 / D_0028B098; }
extern float D_0028B09C;
extern float D_002EFF04;
void func_001FB340(void) { D_002EFF04 = D_00275460 / D_0028B09C; }
extern float D_002EFF0C;
void func_001FB360(void) { D_002EFF0C = (float)sqrt(D_00275468); }
extern float D_0028B0A0;
extern float D_002EFF14;
void func_001FB370(void) { D_002EFF14 = D_00275460 / D_0028B0A0; }
extern float D_0028B0A4;
extern float D_002EFF10;
void func_001FB390(void) { D_002EFF10 = D_00275460 / D_0028B0A4; }
extern float D_002EFF18;
void func_001FB3B0(void) { D_002EFF18 = (float)sqrt(D_00275468); }
extern float D_0028B184;
extern float D_002EFF20;
void func_001FB3C0(void) { D_002EFF20 = D_00275460 / D_0028B184; }
extern float D_0028B188;
extern float D_002EFF1C;
void func_001FB3E0(void) { D_002EFF1C = D_00275460 / D_0028B188; }
extern float D_002EFF24;
void func_001FB400(void) { D_002EFF24 = (float)sqrt(D_00275468); }
extern float D_0028B24C;
extern float D_002EFF2C;
void func_001FB410(void) { D_002EFF2C = D_00275460 / D_0028B24C; }
extern float D_0028B250;
extern float D_002EFF28;
void func_001FB430(void) { D_002EFF28 = D_00275460 / D_0028B250; }
extern float D_002EFF30;
void func_001FB450(void) { D_002EFF30 = (float)sqrt(D_00275468); }
extern float D_0028B2E0;
extern float D_002EFF38;
void func_001FB460(void) { D_002EFF38 = D_00275460 / D_0028B2E0; }
extern float D_0028B2E4;
extern float D_002EFF34;
void func_001FB480(void) { D_002EFF34 = D_00275460 / D_0028B2E4; }
extern float D_002EFF3C;
void func_001FB4A0(void) { D_002EFF3C = (float)sqrt(D_00275468); }
extern float D_0028B390;
extern float D_002EFF48;
void func_001FB4B0(void) { D_002EFF48 = D_00275460 / D_0028B390; }
extern float D_0028B394;
extern float D_002EFF44;
void func_001FB4D0(void) { D_002EFF44 = D_00275460 / D_0028B394; }
extern float D_002EFF4C;
void func_001FB4F0(void) { D_002EFF4C = (float)sqrt(D_00275468); }
extern float D_0028B398;
extern float D_002EFF58;
void func_001FB500(void) { D_002EFF58 = D_00275460 / D_0028B398; }
extern float D_0028B39C;
extern float D_002EFF54;
void func_001FB520(void) { D_002EFF54 = D_00275460 / D_0028B39C; }
extern float D_002EFF5C;
void func_001FB540(void) { D_002EFF5C = (float)sqrt(D_00275468); }
extern float D_0028B838;
extern float D_002EFF64;
void func_001FB550(void) { D_002EFF64 = D_00275460 / D_0028B838; }
extern float D_0028B83C;
extern float D_002EFF60;
void func_001FB570(void) { D_002EFF60 = D_00275460 / D_0028B83C; }
extern float D_002EFF68;
void func_001FB590(void) { D_002EFF68 = (float)sqrt(D_00275468); }
extern float D_0028B840;
extern float D_002EFF70;
void func_001FB5A0(void) { D_002EFF70 = D_00275460 / D_0028B840; }
extern float D_0028B844;
extern float D_002EFF6C;
void func_001FB5C0(void) { D_002EFF6C = D_00275460 / D_0028B844; }
extern float D_002EFF74;
void func_001FB5E0(void) { D_002EFF74 = (float)sqrt(D_00275468); }
extern float D_0028B8D0;
extern float D_002EFF80;
void func_001FB5F0(void) { D_002EFF80 = D_00275460 / D_0028B8D0; }
extern float D_0028B8D4;
extern float D_002EFF7C;
void func_001FB610(void) { D_002EFF7C = D_00275460 / D_0028B8D4; }
extern float D_002EFF84;
void func_001FB630(void) { D_002EFF84 = (float)sqrt(D_00275468); }
extern float D_0028BF04;
extern float D_002EFF8C;
void func_001FB640(void) { D_002EFF8C = D_00275460 / D_0028BF04; }
extern float D_0028BF08;
extern float D_002EFF88;
void func_001FB660(void) { D_002EFF88 = D_00275460 / D_0028BF08; }
extern float D_002EFF90;
void func_001FB680(void) { D_002EFF90 = (float)sqrt(D_00275468); }
extern float D_0028BF80;
extern float D_002EFF98;
void func_001FB690(void) { D_002EFF98 = D_00275460 / D_0028BF80; }
extern float D_0028BF84;
extern float D_002EFF94;
void func_001FB6B0(void) { D_002EFF94 = D_00275460 / D_0028BF84; }
extern float D_002EFF9C;
void func_001FB6D0(void) { D_002EFF9C = (float)sqrt(D_00275468); }
extern float D_0028C030;
extern float D_002EFFA4;
void func_001FB6E0(void) { D_002EFFA4 = D_00275460 / D_0028C030; }
extern float D_0028C034;
extern float D_002EFFA0;
void func_001FB700(void) { D_002EFFA0 = D_00275460 / D_0028C034; }
extern float D_002EFFA8;
void func_001FB720(void) { D_002EFFA8 = (float)sqrt(D_00275468); }
extern float D_0028C0A8;
extern float D_002EFFB0;
void func_001FB730(void) { D_002EFFB0 = D_00275460 / D_0028C0A8; }
extern float D_0028C0AC;
extern float D_002EFFAC;
void func_001FB750(void) { D_002EFFAC = D_00275460 / D_0028C0AC; }
extern float D_002EFFB4;
void func_001FB770(void) { D_002EFFB4 = (float)sqrt(D_00275468); }
extern float D_0028C0B0;
extern float D_002EFFBC;
void func_001FB780(void) { D_002EFFBC = D_00275460 / D_0028C0B0; }
extern float D_0028C0B4;
extern float D_002EFFB8;
void func_001FB7A0(void) { D_002EFFB8 = D_00275460 / D_0028C0B4; }
extern float D_002EFFC0;
void func_001FB7C0(void) { D_002EFFC0 = (float)sqrt(D_00275468); }
extern float D_0028C184;
extern float D_002EFFC8;
void func_001FB7D0(void) { D_002EFFC8 = D_00275460 / D_0028C184; }
extern float D_0028C188;
extern float D_002EFFC4;
void func_001FB7F0(void) { D_002EFFC4 = D_00275460 / D_0028C188; }
extern float D_002EFFCC;
void func_001FB810(void) { D_002EFFCC = (float)sqrt(D_00275468); }
extern float D_0028C18C;
extern float D_002F00D8;
void func_001FB820(void) { D_002F00D8 = D_00275460 / D_0028C18C; }
extern float D_0028C190;
extern float D_002F00D4;
void func_001FB840(void) { D_002F00D4 = D_00275460 / D_0028C190; }
extern float D_002F00DC;
void func_001FB860(void) { D_002F00DC = (float)sqrt(D_00275468); }
extern float D_0028C284;
extern float D_002F00E4;
void func_001FB870(void) { D_002F00E4 = D_00275460 / D_0028C284; }
extern float D_0028C288;
extern float D_002F00E0;
void func_001FB890(void) { D_002F00E0 = D_00275460 / D_0028C288; }
extern float D_002F00E8;
void func_001FB8B0(void) { D_002F00E8 = (float)sqrt(D_00275468); }
extern float D_0028C2A0;
extern float D_002F00F0;
void func_001FB8C0(void) { D_002F00F0 = D_00275460 / D_0028C2A0; }
extern float D_0028C2A4;
extern float D_002F00EC;
void func_001FB8E0(void) { D_002F00EC = D_00275460 / D_0028C2A4; }
extern float D_002F00F4;
void func_001FB900(void) { D_002F00F4 = (float)sqrt(D_00275468); }
extern float D_0028C31C;
extern float D_002F00FC;
void func_001FB910(void) { D_002F00FC = D_00275460 / D_0028C31C; }
extern float D_0028C320;
extern float D_002F00F8;
void func_001FB930(void) { D_002F00F8 = D_00275460 / D_0028C320; }
extern float D_002F0100;
void func_001FB950(void) { D_002F0100 = (float)sqrt(D_00275468); }
extern float D_0028C324;
extern float D_002F039C;
void func_001FB960(void) { D_002F039C = D_00275460 / D_0028C324; }
extern float D_0028C328;
extern float D_002F0128;
void func_001FB980(void) { D_002F0128 = D_00275460 / D_0028C328; }
extern float D_002F062C;
void func_001FB9A0(void) { D_002F062C = (float)sqrt(D_00275468); }

void func_001FB9B0(void) {
    extern int D_002F03C0;
    ((C_001FB9B0*)&D_002F03C0)->func_00147550();
}

void func_001FB9C0(void) {
    extern int D_002F0130;
    ((C_001FB9C0*)&D_002F0130)->func_00147550();
}

void func_001FCDD0(void);
void func_001FB9D0(void) {
    extern int D_002F0108;
    ((C_001FB9D0*)&D_002F0108)->func_001AC800();
    func_001E918A((int)func_001FCDD0);
}

void func_001FCDE0(void);
void func_001FB9F0(void) {
    extern int D_002F03A0;
    ((C_001FB9D0*)&D_002F03A0)->func_001AC800();
    func_001E918A((int)func_001FCDE0);
}

extern float D_0028C6DC;
extern float D_002F0638;
void func_001FBA10(void) { D_002F0638 = D_00275460 / D_0028C6DC; }
extern float D_0028C6E0;
extern float D_002F0634;
void func_001FBA30(void) { D_002F0634 = D_00275460 / D_0028C6E0; }
extern float D_002F063C;
void func_001FBA50(void) { D_002F063C = (float)sqrt(D_00275468); }
extern float D_0028C6FC;
extern float D_002F0644;
void func_001FBA60(void) { D_002F0644 = D_00275460 / D_0028C6FC; }
extern float D_0028C700;
extern float D_002F0640;
void func_001FBA80(void) { D_002F0640 = D_00275460 / D_0028C700; }
extern float D_002F0648;
void func_001FBAA0(void) { D_002F0648 = (float)sqrt(D_00275468); }
extern float D_0028C778;
extern float D_002F0650;
void func_001FBAB0(void) { D_002F0650 = D_00275460 / D_0028C778; }
extern float D_0028C77C;
extern float D_002F064C;
void func_001FBAD0(void) { D_002F064C = D_00275460 / D_0028C77C; }
extern float D_002F0654;
void func_001FBAF0(void) { D_002F0654 = (float)sqrt(D_00275468); }
extern float D_0028C7E0;
extern float D_002F065C;
void func_001FBB00(void) { D_002F065C = D_00275460 / D_0028C7E0; }
extern float D_0028C7E4;
extern float D_002F0658;
void func_001FBB20(void) { D_002F0658 = D_00275460 / D_0028C7E4; }
extern float D_002F0660;
void func_001FBB40(void) { D_002F0660 = (float)sqrt(D_00275468); }
extern float D_0028C868;
extern float D_002F0668;
void func_001FBB50(void) { D_002F0668 = D_00275460 / D_0028C868; }
extern float D_0028C86C;
extern float D_002F0664;
void func_001FBB70(void) { D_002F0664 = D_00275460 / D_0028C86C; }
extern float D_002F066C;
void func_001FBB90(void) { D_002F066C = (float)sqrt(D_00275468); }
extern float D_0028C870;
extern float D_002F0678;
void func_001FBBA0(void) { D_002F0678 = D_00275460 / D_0028C870; }
extern float D_0028C874;
extern float D_002F0674;
void func_001FBBC0(void) { D_002F0674 = D_00275460 / D_0028C874; }
extern float D_002F067C;
void func_001FBBE0(void) { D_002F067C = (float)sqrt(D_00275468); }
extern float D_0028C900;
extern float D_002F0684;
void func_001FBBF0(void) { D_002F0684 = D_00275460 / D_0028C900; }
extern float D_0028C904;
extern float D_002F0680;
void func_001FBC10(void) { D_002F0680 = D_00275460 / D_0028C904; }
extern float D_002F06A8;
void func_001FBC30(void) { D_002F06A8 = (float)sqrt(D_00275468); }

void func_001FCDF0(void);
void func_001FBC40(void) {
    extern C_001FCCF0 D_002F0688;
    extern int D_0028C90C;
    ((C_001FB9D0*)&D_002F0688)->func_001AC800();
    D_002F0688.vtbl = &D_0028C90C;
    func_001E918A((int)func_001FCDF0);
}

extern float D_0028C92C;
extern float D_002F06B0;
void func_001FBC60(void) { D_002F06B0 = D_00275460 / D_0028C92C; }
extern float D_0028C930;
extern float D_002F06AC;
void func_001FBC80(void) { D_002F06AC = D_00275460 / D_0028C930; }
extern float D_002F06B4;
void func_001FBCA0(void) { D_002F06B4 = (float)sqrt(D_00275468); }
extern float D_0028C93C;
extern float D_002F06BC;
void func_001FBCB0(void) { D_002F06BC = D_00275460 / D_0028C93C; }
extern float D_0028C940;
extern float D_002F06B8;
void func_001FBCD0(void) { D_002F06B8 = D_00275460 / D_0028C940; }
extern float D_002F06C0;
void func_001FBCF0(void) { D_002F06C0 = (float)sqrt(D_00275468); }
extern float D_0028C944;
extern float D_002F06C8;
void func_001FBD00(void) { D_002F06C8 = D_00275460 / D_0028C944; }
extern float D_0028C948;
extern float D_002F06C4;
void func_001FBD20(void) { D_002F06C4 = D_00275460 / D_0028C948; }
extern float D_002F06D0;
void func_001FBD40(void) { D_002F06D0 = (float)sqrt(D_00275468); }

void func_001FBD50(void) {
    extern C_001FBD50 *D_002A4334;
    extern char D_0028C94C[];
    extern int D_002F06CC;
    D_002F06CC = D_002A4334->func_00132E20(D_0028C94C);
}

extern float D_0028C950;
extern float D_002F06D8;
void func_001FBD70(void) { D_002F06D8 = D_00275460 / D_0028C950; }
extern float D_0028C954;
extern float D_002F06D4;
void func_001FBD90(void) { D_002F06D4 = D_00275460 / D_0028C954; }
extern float D_002F06DC;
void func_001FBDB0(void) { D_002F06DC = (float)sqrt(D_00275468); }
extern float D_0028C960;
extern float D_002F06E4;
void func_001FBDC0(void) { D_002F06E4 = D_00275460 / D_0028C960; }
extern float D_0028C964;
extern float D_002F06E0;
void func_001FBDE0(void) { D_002F06E0 = D_00275460 / D_0028C964; }
extern float D_002F06E8;
void func_001FBE00(void) { D_002F06E8 = (float)sqrt(D_00275468); }
extern float D_0028CA10;
extern float D_002F06F0;
void func_001FBE10(void) { D_002F06F0 = D_00275460 / D_0028CA10; }
extern float D_0028CA14;
extern float D_002F06EC;
void func_001FBE30(void) { D_002F06EC = D_00275460 / D_0028CA14; }
extern float D_002F06F4;
void func_001FBE50(void) { D_002F06F4 = (float)sqrt(D_00275468); }
extern float D_0028CA18;
extern float D_002F06FC;
void func_001FBE60(void) { D_002F06FC = D_00275460 / D_0028CA18; }
extern float D_0028CA1C;
extern float D_002F06F8;
void func_001FBE80(void) { D_002F06F8 = D_00275460 / D_0028CA1C; }
extern float D_002F0700;
void func_001FBEA0(void) { D_002F0700 = (float)sqrt(D_00275468); }
extern float D_0028CA20;
extern float D_002F0708;
void func_001FBEB0(void) { D_002F0708 = D_00275460 / D_0028CA20; }
extern float D_0028CA24;
extern float D_002F0704;
void func_001FBED0(void) { D_002F0704 = D_00275460 / D_0028CA24; }
extern float D_002F070C;
void func_001FBEF0(void) { D_002F070C = (float)sqrt(D_00275468); }
extern float D_0028D238;
extern float D_002F0714;
void func_001FBF00(void) { D_002F0714 = D_00275460 / D_0028D238; }
extern float D_0028D23C;
extern float D_002F0710;
void func_001FBF20(void) { D_002F0710 = D_00275460 / D_0028D23C; }
extern float D_002F0718;
void func_001FBF40(void) { D_002F0718 = (float)sqrt(D_00275468); }
extern float D_0028D2B0;
extern float D_002F0720;
void func_001FBF50(void) { D_002F0720 = D_00275460 / D_0028D2B0; }
extern float D_0028D2B4;
extern float D_002F071C;
void func_001FBF70(void) { D_002F071C = D_00275460 / D_0028D2B4; }
extern float D_002F0724;
void func_001FBF90(void) { D_002F0724 = (float)sqrt(D_00275468); }
extern float D_0028D328;
extern float D_002F072C;
void func_001FBFA0(void) { D_002F072C = D_00275460 / D_0028D328; }
extern float D_0028D32C;
extern float D_002F0728;
void func_001FBFC0(void) { D_002F0728 = D_00275460 / D_0028D32C; }
extern float D_002F0730;
void func_001FBFE0(void) { D_002F0730 = (float)sqrt(D_00275468); }
extern float D_0028D3A0;
extern float D_002F0738;
void func_001FBFF0(void) { D_002F0738 = D_00275460 / D_0028D3A0; }
extern float D_0028D3A4;
extern float D_002F0734;
void func_001FC010(void) { D_002F0734 = D_00275460 / D_0028D3A4; }
extern float D_002F0744;
void func_001FC030(void) { D_002F0744 = (float)sqrt(D_00275468); }

void func_001FCE10(void);
void func_001FC040(void) { func_001E918A((int)func_001FCE10); }

extern float D_0028D3A8;
extern float D_002F074C;
void func_001FC050(void) { D_002F074C = D_00275460 / D_0028D3A8; }
extern float D_0028D3AC;
extern float D_002F0748;
void func_001FC070(void) { D_002F0748 = D_00275460 / D_0028D3AC; }
extern float D_002F0750;
void func_001FC090(void) { D_002F0750 = (float)sqrt(D_00275468); }
extern float D_0028D43C;
extern float D_002F0758;
void func_001FC0A0(void) { D_002F0758 = D_00275460 / D_0028D43C; }
extern float D_0028D440;
extern float D_002F0754;
void func_001FC0C0(void) { D_002F0754 = D_00275460 / D_0028D440; }
extern float D_002F075C;
void func_001FC0E0(void) { D_002F075C = (float)sqrt(D_00275468); }
extern float D_0028D510;
extern float D_002F0764;
void func_001FC0F0(void) { D_002F0764 = D_00275460 / D_0028D510; }
extern float D_0028D514;
extern float D_002F0760;
void func_001FC110(void) { D_002F0760 = D_00275460 / D_0028D514; }
extern float D_002F0768;
void func_001FC130(void) { D_002F0768 = (float)sqrt(D_00275468); }
extern float D_0028D5F8;
extern float D_002F0770;
void func_001FC140(void) { D_002F0770 = D_00275460 / D_0028D5F8; }
extern float D_0028D5FC;
extern float D_002F076C;
void func_001FC160(void) { D_002F076C = D_00275460 / D_0028D5FC; }
extern float D_002F0774;
void func_001FC180(void) { D_002F0774 = (float)sqrt(D_00275468); }
extern float D_0028D77C;
extern float D_002F077C;
void func_001FC190(void) { D_002F077C = D_00275460 / D_0028D77C; }
extern float D_0028D780;
extern float D_002F0778;
void func_001FC1B0(void) { D_002F0778 = D_00275460 / D_0028D780; }
extern float D_002F0780;
void func_001FC1D0(void) { D_002F0780 = (float)sqrt(D_00275468); }
extern float D_0028D7F8;
extern float D_002F0788;
void func_001FC1E0(void) { D_002F0788 = D_00275460 / D_0028D7F8; }
extern float D_0028D7FC;
extern float D_002F0784;
void func_001FC200(void) { D_002F0784 = D_00275460 / D_0028D7FC; }
extern float D_002F078C;
void func_001FC220(void) { D_002F078C = (float)sqrt(D_00275468); }
extern float D_0028E28C;
extern float D_002F0794;
void func_001FC230(void) { D_002F0794 = D_00275460 / D_0028E28C; }
extern float D_0028E290;
extern float D_002F0790;
void func_001FC250(void) { D_002F0790 = D_00275460 / D_0028E290; }
extern float D_002F079C;
void func_001FC270(void) { D_002F079C = (float)sqrt(D_00275468); }
extern float D_002AB30C;
extern float D_002F0798;
void func_001FC280(void) { D_002F0798 = D_00275460 / D_002AB30C; }
extern float D_0028E294;
extern float D_002F07A4;
void func_001FC2A0(void) { D_002F07A4 = D_00275460 / D_0028E294; }
extern float D_0028E298;
extern float D_002F07A0;
void func_001FC2C0(void) { D_002F07A0 = D_00275460 / D_0028E298; }
extern float D_002F07A8;
void func_001FC2E0(void) { D_002F07A8 = (float)sqrt(D_00275468); }
extern float D_0028E38C;
extern float D_002F07B0;
void func_001FC2F0(void) { D_002F07B0 = D_00275460 / D_0028E38C; }
extern float D_0028E390;
extern float D_002F07AC;
void func_001FC310(void) { D_002F07AC = D_00275460 / D_0028E390; }
extern float D_002F07B4;
void func_001FC330(void) { D_002F07B4 = (float)sqrt(D_00275468); }
extern float D_0028E394;
extern float D_002F07C0;
void func_001FC340(void) { D_002F07C0 = D_00275460 / D_0028E394; }
extern float D_0028E398;
extern float D_002F07BC;
void func_001FC360(void) { D_002F07BC = D_00275460 / D_0028E398; }
extern float D_002F07C4;
void func_001FC380(void) { D_002F07C4 = (float)sqrt(D_00275468); }
extern float D_0028E3C4;
extern float D_002F07CC;
void func_001FC390(void) { D_002F07CC = D_00275460 / D_0028E3C4; }
extern float D_0028E3C8;
extern float D_002F07C8;
void func_001FC3B0(void) { D_002F07C8 = D_00275460 / D_0028E3C8; }
extern float D_002F07D0;
void func_001FC3D0(void) { D_002F07D0 = (float)sqrt(D_00275468); }
extern float D_0028E64C;
extern float D_002F07D8;
void func_001FC3E0(void) { D_002F07D8 = D_00275460 / D_0028E64C; }
extern float D_0028E650;
extern float D_002F07D4;
void func_001FC400(void) { D_002F07D4 = D_00275460 / D_0028E650; }
extern float D_002F07DC;
void func_001FC420(void) { D_002F07DC = (float)sqrt(D_00275468); }
extern float D_0028E654;
extern float D_002F07F0;
void func_001FC430(void) { D_002F07F0 = D_00275460 / D_0028E654; }
extern float D_0028E658;
extern float D_002F07EC;
void func_001FC450(void) { D_002F07EC = D_00275460 / D_0028E658; }
extern float D_002F0800;
void func_001FC470(void) { D_002F0800 = (float)sqrt(D_00275468); }

void func_001FC480(void) {
    extern int D_002F07F4;
    ((C_001FC480*)&D_002F07F4)->func_00170B30(5000);
}

extern float D_0028E6BC;
extern float D_002F080C;
void func_001FC490(void) { D_002F080C = D_00275460 / D_0028E6BC; }
extern float D_0028E6C0;
extern float D_002F0808;
void func_001FC4B0(void) { D_002F0808 = D_00275460 / D_0028E6C0; }
extern float D_002F0810;
void func_001FC4D0(void) { D_002F0810 = (float)sqrt(D_00275468); }
extern float D_0028E700;
extern float D_002F0884;
void func_001FC4E0(void) { D_002F0884 = D_00275460 / D_0028E700; }
extern float D_0028E704;
extern float D_002F0880;
void func_001FC500(void) { D_002F0880 = D_00275460 / D_0028E704; }
extern float D_002F0888;
void func_001FC520(void) { D_002F0888 = (float)sqrt(D_00275468); }
extern float D_0028E708;
extern float D_002F089C;
void func_001FC530(void) { D_002F089C = D_00275460 / D_0028E708; }
extern float D_0028E70C;
extern float D_002F0898;
void func_001FC550(void) { D_002F0898 = D_00275460 / D_0028E70C; }
extern float D_002F08A0;
void func_001FC570(void) { D_002F08A0 = (float)sqrt(D_00275468); }
extern float D_0028E848;
extern float D_002F08C8;
void func_001FC580(void) { D_002F08C8 = D_00275460 / D_0028E848; }
extern float D_0028E84C;
extern float D_002F08C4;
void func_001FC5A0(void) { D_002F08C4 = D_00275460 / D_0028E84C; }
extern float D_002F08CC;
void func_001FC5C0(void) { D_002F08CC = (float)sqrt(D_00275468); }
extern float D_0028EC18;
extern float D_002F08D8;
void func_001FC5D0(void) { D_002F08D8 = D_00275460 / D_0028EC18; }
extern float D_0028EC1C;
extern float D_002F08D4;
void func_001FC5F0(void) { D_002F08D4 = D_00275460 / D_0028EC1C; }
extern float D_002F08DC;
void func_001FC610(void) { D_002F08DC = (float)sqrt(D_00275468); }
extern float D_0028EC9C;
extern float D_002F08E4;
void func_001FC620(void) { D_002F08E4 = D_00275460 / D_0028EC9C; }
extern float D_0028ECA0;
extern float D_002F08E0;
void func_001FC640(void) { D_002F08E0 = D_00275460 / D_0028ECA0; }
extern float D_002F08E8;
void func_001FC660(void) { D_002F08E8 = (float)sqrt(D_00275468); }
extern float D_0028ED50;
extern float D_002F08F4;
void func_001FC670(void) { D_002F08F4 = D_00275460 / D_0028ED50; }
extern float D_0028ED54;
extern float D_002F08F0;
void func_001FC690(void) { D_002F08F0 = D_00275460 / D_0028ED54; }
extern float D_002F08F8;
void func_001FC6B0(void) { D_002F08F8 = (float)sqrt(D_00275468); }
extern float D_0028F0F4;
extern float D_002F0900;
void func_001FC6C0(void) { D_002F0900 = D_00275460 / D_0028F0F4; }
extern float D_0028F0F8;
extern float D_002F08FC;
void func_001FC6E0(void) { D_002F08FC = D_00275460 / D_0028F0F8; }
extern float D_002F0904;
void func_001FC700(void) { D_002F0904 = (float)sqrt(D_00275468); }
extern float D_0028F120;
extern float D_002F090C;
void func_001FC710(void) { D_002F090C = D_00275460 / D_0028F120; }
extern float D_0028F124;
extern float D_002F0908;
void func_001FC730(void) { D_002F0908 = D_00275460 / D_0028F124; }
extern float D_002F0910;
void func_001FC750(void) { D_002F0910 = (float)sqrt(D_00275468); }
extern float D_0028F128;
extern float D_002F0918;
void func_001FC760(void) { D_002F0918 = D_00275460 / D_0028F128; }
extern float D_0028F12C;
extern float D_002F0914;
void func_001FC780(void) { D_002F0914 = D_00275460 / D_0028F12C; }
extern float D_002F091C;
void func_001FC7A0(void) { D_002F091C = (float)sqrt(D_00275468); }
extern float D_0028F13C;
extern float D_002F0924;
void func_001FC7B0(void) { D_002F0924 = D_00275460 / D_0028F13C; }
extern float D_0028F140;
extern float D_002F0920;
void func_001FC7D0(void) { D_002F0920 = D_00275460 / D_0028F140; }
extern float D_002F0928;
void func_001FC7F0(void) { D_002F0928 = (float)sqrt(D_00275468); }
extern float D_0028F1E4;
extern float D_002F0930;
void func_001FC800(void) { D_002F0930 = D_00275460 / D_0028F1E4; }
extern float D_0028F1E8;
extern float D_002F092C;
void func_001FC820(void) { D_002F092C = D_00275460 / D_0028F1E8; }
extern float D_002F0934;
void func_001FC840(void) { D_002F0934 = (float)sqrt(D_00275468); }
extern float D_0028F1F8;
extern float D_002F0940;
void func_001FC850(void) { D_002F0940 = D_00275460 / D_0028F1F8; }
extern float D_0028F1FC;
extern float D_002F093C;
void func_001FC870(void) { D_002F093C = D_00275460 / D_0028F1FC; }
extern float D_002F0944;
void func_001FC890(void) { D_002F0944 = (float)sqrt(D_00275468); }
extern float D_0028F264;
extern float D_002F094C;
void func_001FC8A0(void) { D_002F094C = D_00275460 / D_0028F264; }
extern float D_0028F268;
extern float D_002F0948;
void func_001FC8C0(void) { D_002F0948 = D_00275460 / D_0028F268; }
extern float D_002F0950;
void func_001FC8E0(void) { D_002F0950 = (float)sqrt(D_00275468); }
extern float D_0028F468;
extern float D_002F0A5C;
void func_001FC8F0(void) { D_002F0A5C = D_00275460 / D_0028F468; }
extern float D_0028F46C;
extern float D_002F0A58;
void func_001FC910(void) { D_002F0A58 = D_00275460 / D_0028F46C; }
extern float D_002F0A60;
void func_001FC930(void) { D_002F0A60 = (float)sqrt(D_00275468); }
extern float D_0028F508;
extern float D_002F0A68;
void func_001FC940(void) { D_002F0A68 = D_00275460 / D_0028F508; }
extern float D_0028F50C;
extern float D_002F0A64;
void func_001FC960(void) { D_002F0A64 = D_00275460 / D_0028F50C; }
extern float D_002F0A6C;
void func_001FC980(void) { D_002F0A6C = (float)sqrt(D_00275468); }
extern float D_0028F518;
extern float D_002F0A78;
void func_001FC990(void) { D_002F0A78 = D_00275460 / D_0028F518; }
extern float D_0028F51C;
extern float D_002F0A74;
void func_001FC9B0(void) { D_002F0A74 = D_00275460 / D_0028F51C; }
extern float D_002F0A7C;
void func_001FC9D0(void) { D_002F0A7C = (float)sqrt(D_00275468); }
extern float D_0028F568;
extern float D_002F0B84;
void func_001FC9E0(void) { D_002F0B84 = D_00275460 / D_0028F568; }
extern float D_0028F56C;
extern float D_002F0B80;
void func_001FCA00(void) { D_002F0B80 = D_00275460 / D_0028F56C; }
extern float D_002F0B88;
void func_001FCA20(void) { D_002F0B88 = (float)sqrt(D_00275468); }
extern float D_0028F5D4;
extern float D_002F0B98;
void func_001FCA30(void) { D_002F0B98 = D_00275460 / D_0028F5D4; }
extern float D_0028F5D8;
extern float D_002F0B94;
void func_001FCA50(void) { D_002F0B94 = D_00275460 / D_0028F5D8; }
extern float D_002F0B9C;
void func_001FCA70(void) { D_002F0B9C = (float)sqrt(D_00275468); }
extern float D_0028F634;
extern float D_002F0BA4;
void func_001FCA80(void) { D_002F0BA4 = D_00275460 / D_0028F634; }
extern float D_0028F638;
extern float D_002F0BA0;
void func_001FCAA0(void) { D_002F0BA0 = D_00275460 / D_0028F638; }
extern float D_002F0BA8;
void func_001FCAC0(void) { D_002F0BA8 = (float)sqrt(D_00275468); }
extern float D_0028F6D0;
extern float D_002F0BB0;
void func_001FCAD0(void) { D_002F0BB0 = D_00275460 / D_0028F6D0; }
extern float D_0028F6D4;
extern float D_002F0BAC;
void func_001FCAF0(void) { D_002F0BAC = D_00275460 / D_0028F6D4; }
extern float D_002F0BB4;
void func_001FCB10(void) { D_002F0BB4 = (float)sqrt(D_00275468); }
extern float D_0028F760;
extern float D_002F0BC4;
void func_001FCB20(void) { D_002F0BC4 = D_00275460 / D_0028F760; }
extern float D_0028F764;
extern float D_002F0BC0;
void func_001FCB40(void) { D_002F0BC0 = D_00275460 / D_0028F764; }
extern float D_002F0BC8;
void func_001FCB60(void) { D_002F0BC8 = (float)sqrt(D_00275468); }
extern float D_0028F7CC;
extern float D_002F0BE8;
void func_001FCB70(void) { D_002F0BE8 = D_00275460 / D_0028F7CC; }
extern float D_0028F7D0;
extern float D_002F0BE4;
void func_001FCB90(void) { D_002F0BE4 = D_00275460 / D_0028F7D0; }
extern float D_002F0BEC;
void func_001FCBB0(void) { D_002F0BEC = (float)sqrt(D_00275468); }

void func_001FCBC0(void) {
    extern int D_002AC5C8;
    extern int D_002AC660;
    D_002AC660 = D_002AC5C8;
}

extern float D_0028F8D8;
extern float D_002F102C;
void func_001FCBD0(void) { D_002F102C = D_00275460 / D_0028F8D8; }
extern float D_0028F8DC;
extern float D_002F1008;
void func_001FCBF0(void) { D_002F1008 = D_00275460 / D_0028F8DC; }
extern float D_002F1030;
void func_001FCC10(void) { D_002F1030 = (float)sqrt(D_00275468); }

void func_001FCC20(void)
{
    struct Vec4 {
        float x, y, z, w;
        void Reset() { x = y = z = 0.0f; w = 1.0f; }
    };
    extern float D_002F100C[2][4];
    Vec4 *v = (Vec4 *)D_002F100C;
    int n = 2;
    do {
        v->Reset();
        v++;
    } while (--n);
}

extern float D_0028FA1C;
extern float D_002F11AC;
void func_001FCC50(void) { D_002F11AC = D_00275460 / D_0028FA1C; }
extern float D_0028FA20;
extern float D_002F11A8;
void func_001FCC70(void) { D_002F11A8 = D_00275460 / D_0028FA20; }
extern float D_002F11B0;
void func_001FCC90(void) { D_002F11B0 = (float)sqrt(D_00275468); }

void func_001FCCA0(void) {
}

void func_001FCCB0(void) {
    extern C_001FB9D0 D_002BEC8C;
    extern int D_00285998;
    D_002BEC8C.vtbl = &D_00285998;
    D_002BEC8C.func_00142DE0();
    D_002BEC8C.func_001AC830();
}

void func_001FCCD0(void) {
    extern int D_002BF08C;
    ((C_001FCCD0*)&D_002BF08C)->func_001AC830();
}

void func_001FCCE0(void) {
    extern int D_002BF064;
    ((C_001FCCE0*)&D_002BF064)->func_001AC830();
}

void func_001FCCF0(void) {
    extern C_001FCCF0 D_002BF1F8;
    extern int D_00286870;
    D_002BF1F8.vtbl = &D_00286870;
    D_002BF1F8.func_001AC3D0();
}

void func_001FCD10(void) {
    extern C_001FCCF0 D_002BF220;
    extern int D_00286894;
    D_002BF220.vtbl = &D_00286894;
    D_002BF220.func_0014A9C0();
    D_002BF220.func_001AC830();
}

void func_001FCD30(void) {
    extern C_001FCCF0 D_002DF9A0;
    extern int D_00287534;
    D_002DF9A0.vtbl = &D_00287534;
    D_002DF9A0.func_00157660();
}

void func_001FCD50(void) {
    extern C_001FCCF0 D_002EBEA4;
    extern int D_00287AF4;
    D_002EBEA4.vtbl = &D_00287AF4;
    D_002EBEA4.func_00161620();
    D_002EBEA4.func_001AC3D0();
}

void func_001FCD70(void) {
}

void func_001FCD80(void) {
    extern int D_002EF7F0;
    ((C_001FCD80*)&D_002EF7F0)->func_0005A0B0();
}

void func_001FCD90(void) {
    extern void *D_002EFAF8;
    if (D_002EFAF8) {
        func_001E8390(D_002EFAF8);
    }
}

void func_001FCDB0(void) {
    extern C_001FCCF0 D_002EFDF4;
    D_002EFDF4.func_0018C120();
    D_002EFDF4.func_0018C120();
}

void func_001FCDD0(void) {
    extern int D_002F0108;
    ((C_001FCDD0*)&D_002F0108)->func_001AC830();
}

void func_001FCDE0(void) {
    extern int D_002F03A0;
    ((C_001FCDE0*)&D_002F03A0)->func_001AC830();
}

void func_001FCDF0(void) {
    extern C_001FCCF0 D_002F0688;
    extern int D_0028C90C;
    D_002F0688.vtbl = &D_0028C90C;
    D_002F0688.func_001B25E0();
    D_002F0688.func_001AC830();
}

void func_001FCE10(void) {
    extern void *D_002F0740;
    if (D_002F0740) {
        func_001E8390(D_002F0740);
    }
}
