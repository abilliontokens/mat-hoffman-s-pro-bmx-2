/* 1 function from 0x000399A0 to 0x0003A990, found by Ghidra. */
#include "common.h"
#include "grid_000392B0.h"
#include "asm_helpers.h"

extern float D_002A14D4, D_002A14D8, D_002A14DC, D_002A14E0;
extern float D_00275AEC, D_00275548;
extern float D_00276CA4;

struct S_000399A0_Slot {
    int type;                 /* 0x00 */
    void *f4;                 /* 0x04 */
    S_000392B0_Obj *obj;      /* 0x08 */
    void *f0c;                /* 0x0c */
    void *f10;                /* 0x10 */
};

struct S_000399A0_Obj2 {
    char pad0[0xe8];
    void *fE8;                /* 0xe8 */
    void *fEC;                /* 0xec */
};

struct Camera_399 {
    int pad0, dirty;
    void func_00194E90(S_000392B0_Vec4 *);
    void func_00194F10(S_000392B0_Vec4 *);
    void func_00194E60(S_000392B0_Vec4);
    void func_00194EE0(S_000392B0_Vec4);
};
struct Holder_399 { char pad0[0x5c]; Camera_399 *camera; };
struct Obj_399 { S_000392B0_Vec4 func_001824E0(float, float, float); };
struct C_000399A0 {
    char pad0[0x44];
    Holder_399 *f44;
    char pad48[0x428-0x48];
    int f428, f42c, f430;
    char pad434[0xc];
    float f440; int f444, f448, f44c;
    int f450, f454, f458;
    int f45C, f460;
    float f464, f468;
    char pad46c[0x30];
    S_000392B0_Obj **f49C;
    int f4a0;
    int pad4a4;
    int f4a8;
    float f4ac, f4b0, f4b4;
    int f4b8, f4bc;
    float f4c0;
    char pad4c4[0xa0];
    S_000399A0_Slot *f564;
    char pad568[0x3b0];
    float f918;
    char pad91c[8];
    int f924;
    S_000392B0_Vec4 f928, f938;
    float f948;
    void func_000363E0(S_000392B0_Vec4);
    int func_00038A70(int *, void **);
    int func_000395A0(S_000392B0_Vec4 pos);
    void func_000399A0(int mode);
};

struct Vec4_399 { float x, y, z, w; };
void C_000399A0::func_000399A0(int mode) {
    (void)mode;
}
