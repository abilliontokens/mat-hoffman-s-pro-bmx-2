/* 1 function from 0x000F58F0 to 0x000F63D0, found by Ghidra. */
#include "common.h"

struct F58_Obj {
    void func_001B1980();
    void func_001B2270(int a);
    void func_001B1A30(float a, float b, int c);
    void func_001B1860(int a, float b, int c, float d, int e, int f, float g, int h, float i, int j, float k, float l, int m);
};

struct C_000F58F0 {
    char pad0[0x2A4];
    int f2A4;
    char pad2A8[0x2C4 - 0x2A8];
    int f2C4;
    char pad2C8[0x2D8 - 0x2C8];
    F58_Obj *a2D8[24];
    void func_000CA9B0();
    void func_000C9860();
    void func_000CAA10();
    void func_000CA940();
    void func_000CA8D0();
    void func_000C98D0();
    __forceinline void Finish_000F58F0(F58_Obj *o) {
        o->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
        f2C4 = -1;
    }
    void func_000F58F0();
};

void C_000F58F0::func_000F58F0()
{
if (f2A4 == 0) {
a2D8[0]->func_001B1980();
a2D8[5]->func_001B1980();
a2D8[5]->func_001B2270(0xffbfa35a);
a2D8[5]->func_001B1A30(320.0f, 101.0f, 0);
a2D8[5]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000CA9B0();
a2D8[0]->func_001B2270(0xffbfa35a);
a2D8[0]->func_001B1A30(330.0f, 101.0f, 0);
a2D8[0]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 5) {
a2D8[11]->func_001B1980();
a2D8[11]->func_001B1A30(320.0f, 305.0f, 0);
a2D8[11]->func_001B2270(0xffcccccc);
a2D8[11]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[2]->func_001B1980();
a2D8[2]->func_001B1A30(330.0f, 305.0f, 0);
a2D8[2]->func_001B2270(0xffcccccc);
a2D8[2]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 1) {
a2D8[7]->func_001B1980();
a2D8[7]->func_001B1A30(320.0f, 145.0f, 0);
a2D8[7]->func_001B2270(0xffcccccc);
a2D8[7]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[21]->func_001B1980();
a2D8[21]->func_001B1A30(330.0f, 145.0f, 0);
a2D8[21]->func_001B2270(0xffcccccc);
a2D8[21]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
}
f2C4 = -1;
} else if (f2A4 == 1) {
a2D8[21]->func_001B1980();
a2D8[7]->func_001B1980();
a2D8[7]->func_001B1A30(320.0f, 141.0f, 0);
a2D8[7]->func_001B2270(0xffbfa35a);
a2D8[7]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000C9860();
a2D8[21]->func_001B1A30(330.0f, 141.0f, 0);
a2D8[21]->func_001B2270(0xffbfa35a);
a2D8[21]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 2) {
a2D8[8]->func_001B1980();
a2D8[8]->func_001B1A30(320.0f, 185.0f, 0);
a2D8[8]->func_001B2270(0xffcccccc);
a2D8[8]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[22]->func_001B1980();
a2D8[22]->func_001B1A30(330.0f, 185.0f, 0);
a2D8[22]->func_001B2270(0xffcccccc);
a2D8[22]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 0) {
a2D8[5]->func_001B1980();
a2D8[5]->func_001B1A30(320.0f, 105.0f, 0);
a2D8[5]->func_001B2270(0xffcccccc);
a2D8[5]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[0]->func_001B1980();
a2D8[0]->func_001B1A30(330.0f, 105.0f, 0);
a2D8[0]->func_001B2270(0xffcccccc);
a2D8[0]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
}
f2C4 = -1;
} else if (f2A4 == 2) {
a2D8[22]->func_001B1980();
a2D8[8]->func_001B1980();
a2D8[8]->func_001B1A30(320.0f, 181.0f, 0);
a2D8[8]->func_001B2270(0xffbfa35a);
a2D8[8]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000C98D0();
a2D8[22]->func_001B1A30(330.0f, 181.0f, 0);
a2D8[22]->func_001B2270(0xffbfa35a);
a2D8[22]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 3) {
a2D8[9]->func_001B1980();
a2D8[9]->func_001B1A30(320.0f, 225.0f, 0);
a2D8[9]->func_001B2270(0xffcccccc);
a2D8[9]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[1]->func_001B1980();
a2D8[1]->func_001B1A30(330.0f, 225.0f, 0);
a2D8[1]->func_001B2270(0xffcccccc);
a2D8[1]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 1) {
a2D8[7]->func_001B1980();
a2D8[7]->func_001B1A30(320.0f, 145.0f, 0);
a2D8[7]->func_001B2270(0xffcccccc);
a2D8[7]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[21]->func_001B1980();
a2D8[21]->func_001B1A30(330.0f, 145.0f, 0);
a2D8[21]->func_001B2270(0xffcccccc);
a2D8[21]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
}
f2C4 = -1;
} else if (f2A4 == 3) {
a2D8[1]->func_001B1980();
a2D8[9]->func_001B1980();
a2D8[9]->func_001B1A30(320.0f, 221.0f, 0);
a2D8[9]->func_001B2270(0xffbfa35a);
a2D8[9]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000CAA10();
a2D8[1]->func_001B1A30(330.0f, 221.0f, 0);
a2D8[1]->func_001B2270(0xffbfa35a);
a2D8[1]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 2) {
a2D8[8]->func_001B1980();
a2D8[8]->func_001B1A30(320.0f, 185.0f, 0);
a2D8[8]->func_001B2270(0xffcccccc);
a2D8[8]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[22]->func_001B1980();
a2D8[22]->func_001B1A30(330.0f, 185.0f, 0);
a2D8[22]->func_001B2270(0xffcccccc);
a2D8[22]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 4) {
a2D8[10]->func_001B1980();
a2D8[10]->func_001B1A30(320.0f, 265.0f, 0);
a2D8[10]->func_001B2270(0xffcccccc);
a2D8[10]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[19]->func_001B1980();
a2D8[19]->func_001B1A30(330.0f, 265.0f, 0);
a2D8[19]->func_001B2270(0xffcccccc);
a2D8[19]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
}
f2C4 = -1;
} else if (f2A4 == 4) {
a2D8[19]->func_001B1980();
a2D8[10]->func_001B1980();
a2D8[10]->func_001B1A30(320.0f, 261.0f, 0);
a2D8[10]->func_001B2270(0xffbfa35a);
a2D8[10]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000CA940();
a2D8[19]->func_001B1A30(330.0f, 261.0f, 0);
a2D8[19]->func_001B2270(0xffbfa35a);
a2D8[19]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 3) {
a2D8[9]->func_001B1980();
a2D8[9]->func_001B1A30(320.0f, 225.0f, 0);
a2D8[9]->func_001B2270(0xffcccccc);
a2D8[9]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[1]->func_001B1980();
a2D8[1]->func_001B1A30(330.0f, 225.0f, 0);
a2D8[1]->func_001B2270(0xffcccccc);
a2D8[1]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 5) {
a2D8[11]->func_001B1980();
a2D8[11]->func_001B1A30(320.0f, 305.0f, 0);
a2D8[11]->func_001B2270(0xffcccccc);
a2D8[11]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[2]->func_001B1980();
a2D8[2]->func_001B1A30(330.0f, 305.0f, 0);
a2D8[2]->func_001B2270(0xffcccccc);
a2D8[2]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
}
f2C4 = -1;
} else {
a2D8[2]->func_001B1980();
a2D8[11]->func_001B1980();
a2D8[11]->func_001B1A30(320.0f, 301.0f, 0);
a2D8[11]->func_001B2270(0xffbfa35a);
a2D8[11]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
func_000CA8D0();
a2D8[2]->func_001B1A30(330.0f, 301.0f, 0);
a2D8[2]->func_001B2270(0xffbfa35a);
a2D8[2]->func_001B1860(0, -1.0f, 0xff, 1.15f, 0, 0, 0.0f, 0xff, 1.45f, 0, 0.0f, 0.2f, 0);
if (f2C4 == 4) {
a2D8[10]->func_001B1980();
a2D8[10]->func_001B1A30(320.0f, 265.0f, 0);
a2D8[10]->func_001B2270(0xffcccccc);
a2D8[10]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[19]->func_001B1980();
a2D8[19]->func_001B1A30(330.0f, 265.0f, 0);
a2D8[19]->func_001B2270(0xffcccccc);
a2D8[19]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
} else if (f2C4 == 0) {
a2D8[5]->func_001B1980();
a2D8[5]->func_001B1A30(320.0f, 105.0f, 0);
a2D8[5]->func_001B2270(0xffcccccc);
a2D8[5]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
a2D8[0]->func_001B1980();
a2D8[0]->func_001B1A30(330.0f, 105.0f, 0);
a2D8[0]->func_001B2270(0xffcccccc);
a2D8[0]->func_001B1860(0, -1.0f, 0xff, 1.45f, 0, 0, 0.0f, 0xff, 1.15f, 0, 0.0f, 0.2f, 0);
f2C4 = -1;
}
f2C4 = -1;
}
}
