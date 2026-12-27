/* 1 function from 0x000399A0 to 0x0003A990, found by Ghidra. */
#include "common.h"
#include "grid_000392B0.h"
#include "asm_helpers.h"

extern float D_002A14D4, D_002A14D8, D_002A14DC, D_002A14E0;
extern float D_00275AEC, D_00275548;
extern const float D_00276CA4;
extern float D_002756DC, D_00275F64;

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
typedef void Result_399A0;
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
    S_000392B0_Block *GetBlock(S_000392B0_Obj *obj);
    int GetSize(S_000392B0_Obj *obj);
    Result_399A0 func_000399A0(int mode);
};

struct Vec4_399 { float x, y, z, w; };

/* the block registered under an object's key, or null (returned by reference, as text_000395A0's GetBlockRef does) */
static __forceinline S_000392B0_Block *&FindBlock(C_000399A0 *grid, int *key)
{
    S_000392B0_Block *block = 0;
    grid->func_00038A70(key, (void **)&block);
    return block;
}

__forceinline S_000392B0_Block *C_000399A0::GetBlock(S_000392B0_Obj *obj)
{
    S_000392B0_Block *block = 0;
    func_00038A70(&obj->f28, (void **)&block);
    return block;
}

static __forceinline int operator==(const S_000392B0_Vec4 &a, const S_000392B0_Vec4 &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}

void C_000399A0::func_000399A0(int mode) {
    S_000392B0_Vec4 a, b;
    int x, y, z;
    a = *(S_000392B0_Vec4 *)&D_002A14D4;

    if (f564 != 0) {
        if (f564->type == 0 || f564->type >= 3) {
            f564->obj->func_00197E70(&a);
        } else if (f564->type == 1) {
            a = *(S_000392B0_Vec4 *)((char *)f564->f10 + 0x24);
        } else if (f564->type == 2) {
            int dz, dx;
            Vec4_399 c, d;
            S_000399A0_Obj2 *o = (S_000399A0_Obj2 *)f564->f4;
            c = *(Vec4_399 *)((char *)o->fE8 + 0x24);
            d = *(Vec4_399 *)((char *)o->fEC + 0x24);
            if (!(c.x > d.x || c.z > d.z)) {
                dx = (int)(d.x - c.x);
                dz = (int)(d.z - c.z);
                a.x = c.x + (float)(dx / 2);
                a.y = c.y + (float)((int)(d.y - c.y) / 2);
                a.z = c.z + (float)(dz / 2);
            } else {
                dx = (int)(c.x - d.x);
                dz = (int)(c.z - d.z);
                a.x = d.x + (float)(dx / 2);
                a.y = d.y + (float)((int)(c.y - d.y) / 2);
                a.z = d.z + (float)(dz / 2);
            }
            if (dx > 0) f4a0 = ((dx / 10) % 2) != 0;
            else if (dz > 0) f4a0 = ((dz / 10) % 2) != 0;
        }
    }

    f948 = f468;

    if (!(a == *(S_000392B0_Vec4 *)&D_002A14D4)) {
        AsmFloatToIntRound(a.x, &x);
        AsmFloatToIntRound(a.y, &y);
        AsmFloatToIntRound(a.z, &z);
        a.x = (float)x;
        a.y = (float)y;
        a.z = (float)z;
        f4b0 = a.y;
        if (!(*(S_000392B0_Vec4 *)&f4ac == *(S_000392B0_Vec4 *)&D_002A14D4)) {
            switch (mode) {
            case 0:
                switch (f4a8) {
                case 0: f4ac = a.x - f468; f4b4 = a.z; break;
                case 1: f4ac = a.x + f468; f4b4 = a.z; break;
                case 2: f4ac = a.x; f4b4 = a.z - f468; break;
                case 3: f4ac = a.x; f4b4 = a.z + f468; break;
                case 4: f4ac = a.x - f468; f4b4 = a.z - f468; break;
                case 7: f4ac = a.x + f468; f4b4 = a.z + f468; break;
                case 6: f4ac = a.x + f468; f4b4 = a.z - f468; break;
                case 5: f4ac = a.x - f468; f4b4 = a.z + f468; break;
                }
                break;
            case 1:
                switch (f4a8) {
                case 0: f4ac = a.x - f468; f4b4 = a.z + f468; f4a8 = 5; break;
                case 5: f4ac = a.x; f4b4 = a.z + f468; f4a8 = 3; break;
                case 3: f4ac = a.x + f468; f4b4 = a.z + f468; f4a8 = 7; break;
                case 7: f4ac = a.x + f468; f4b4 = a.z; f4a8 = 1; break;
                case 1: f4ac = a.x + f468; f4b4 = a.z - f468; f4a8 = 6; break;
                case 6: f4ac = a.x; f4b4 = a.z - f468; f4a8 = 2; break;
                case 2: f4ac = a.x - f468; f4b4 = a.z - f468; f4a8 = 4; break;
                case 4: f4ac = a.x - f468; f4b4 = a.z; f4a8 = 0; break;
                }
                break;
            case 2:
                switch (f4a8) {
                case 0: f4ac = a.x - f468; f4b4 = a.z - f468; f4a8 = 4; break;
                case 4: f4ac = a.x; f4b4 = a.z - f468; f4a8 = 2; break;
                case 2: f4ac = a.x + f468; f4b4 = a.z - f468; f4a8 = 6; break;
                case 6: f4ac = a.x + f468; f4b4 = a.z; f4a8 = 1; break;
                case 1: f4ac = a.x + f468; f4b4 = a.z + f468; f4a8 = 7; break;
                case 7: f4ac = a.x; f4b4 = a.z + f468; f4a8 = 3; break;
                case 3: f4ac = a.x - f468; f4b4 = a.z + f468; f4a8 = 5; break;
                case 5: f4ac = a.x - f468; f4b4 = a.z; f4a8 = 0; break;
                }
                break;
            }
            if (f564 && (f564->type == 0 || f564->type >= 3)) {
                S_000392B0_Block *&blk = FindBlock(this, &f564->obj->f28);
                if (blk == 0) {
                    f4b0 = f4b0 + f464;
                } else {
                    int size = AsmMaxI(blk->w, blk->h);
                    float depth = (float)blk->d;
                    size--;
                    float extra = (float)size * 10.0f;
                    f948 = f948 + extra;
                    f4b0 = depth * 5.0f + f464 + f4b0;
                    switch (f4a8) {
                    case 0: f4ac = f4ac - extra; break;
                    case 1: f4ac = f4ac + extra; break;
                    case 2: f4b4 = f4b4 - extra; break;
                    case 3: f4b4 = f4b4 + extra; break;
                    case 4: f4ac = f4ac - extra; f4b4 = f4b4 - extra; break;
                    case 7: f4ac = f4ac + extra; f4b4 = f4b4 + extra; break;
                    case 6: f4ac = f4ac + extra; f4b4 = f4b4 - extra; break;
                    case 5: f4ac = f4ac - extra; f4b4 = f4b4 + extra; break;
                    }
                }
                if (f564->type == 0 || f564->type >= 3) {
                    if (func_000395A0(*(S_000392B0_Vec4 *)&D_002A14D4) != 0) {
                        ((Obj_399 *)f564->obj)->func_001824E0(0, 0, 2.0f);
                        if (f564->type == 3 || f564->type == 5)
                            ((Obj_399 *)f564->f0c)->func_001824E0(0, 0, 2.0f);
                    } else {
                        ((Obj_399 *)f564->obj)->func_001824E0(2.0f, 0, 0);
                        if (f564->type == 3 || f564->type == 5)
                            ((Obj_399 *)f564->f0c)->func_001824E0(2.0f, 0, 0);
                    }
                }
            }
        } else {
            f4ac = a.x - f468;
            f4b0 = f464;
            f4b4 = a.z;
        }
        /* source and destination; sz/dz hold x and sx/dx hold z (the compiler lays locals out by name) */
        int sx, sy, sz, dx, dy, dz;
        S_000392B0_Vec4 c;
        f44->camera->func_00194E90(&c);
        AsmFloatToIntRound(c.x, &sz);
        AsmFloatToIntRound(c.y, &sy);
        AsmFloatToIntRound(c.z, &sx);
        float goalX = f4ac;
        AsmFloatToIntRound(goalX, &dz);
        float goalY = f4b0;
        AsmFloatToIntRound(goalY, &dy);
        float goalZ = f4b4;
        AsmFloatToIntRound(goalZ, &dx);
        if (sz == dz && sy == dy && sx == dx) {
            f44->camera->func_00194EE0(a);
        } else {
            if (mode == 0) {
                f4b0 = AsmMaxF(f4b0, c.y);
            }
            if (f564->type == 1) {
                a.y = a.y - f4c0;
            }
            float speed = D_00276CA4;
            f938 = a;
            f928 = a;
            f924 = 1;
            f918 = speed;
            func_000363E0(*(S_000392B0_Vec4 *)&f4ac);
        }
    } else {
        a.x = (float)f444;
        a.y = f440;
        a.z = (float)f448;
        f44->camera->func_00194F10(&b);
        if (b == *(S_000392B0_Vec4 *)&D_002A14D4) {
            f4ac = a.x - f468;
            f4b0 = a.y + f464;
            f4b4 = a.z;
        } else {
            f4b0 = b.y + f464;
            f4ac = b.x;
            f4b4 = b.z;
            switch (f4a8) {
            case 0: f4ac = f4ac - f468; break;
            case 1: f4ac = f4ac + f468; break;
            case 2: f4b4 = f4b4 - f468; break;
            case 3: f4b4 = f4b4 + f468; break;
            }
        }
        if (f564 != 0 && f564->type == 1) {
            a.y = a.y - f4c0;
        }
        f928 = a;

        float height = 0.0f;
        int column, row, layer;
        S_000392B0_Vec4 v = *(S_000392B0_Vec4 *)&f4ac;
        v.x = v.x - (float)f428;
        v.y = v.y - (float)f42c - f464;
        v.z = v.z - (float)f430;
        float scaled = v.x * 0.1f;
        AsmFloatToIntRound(scaled, &column);
        scaled = v.y * 0.2f;
        AsmFloatToIntRound(scaled, &layer);
        scaled = v.z * 0.1f;
        AsmFloatToIntRound(scaled, &row);
        column += f44c;
        layer += f450;
        row += f454;
        column = AsmMinI(column, f458 + f44c);
        column = AsmMaxI(column, f44c);
        layer = AsmMinI(layer, f45C + f450);
        layer = AsmMaxI(layer, f450);
        row = AsmMinI(row, f460 + f454);
        row = AsmMaxI(row, f454);
        while (f49C[(f45C * column + layer) * f460 + row] != 0) {
            layer++;
            if (layer > f450 + f45C) break;
            height += 5.0f;
        }
        f4b0 = height + f4b0;
        f44->camera->func_00194E60(*(S_000392B0_Vec4 *)&f4ac);
        f44->camera->func_00194EE0(f928);
    }
    f44->camera->dirty = 1;
}

