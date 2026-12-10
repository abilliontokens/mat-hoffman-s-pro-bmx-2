/* 1 function from 0x000363E0 to 0x000377E0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_363E0(float a) { _ReadWriteBarrier(); volatile unsigned int i = *(volatile unsigned int *)&a & 0x7fffffff; _ReadWriteBarrier(); return *(float *)&i; }
static __forceinline void Round_363E0(int *out, float a) { AsmFloatToIntRound(a, out); }

struct S_Vec4 {
    float x, y, z, w;
    S_Vec4() {}
    S_Vec4(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
    S_Vec4 operator-() const { return S_Vec4(-x, -y, -z, 1.0f); }
    bool operator==(const S_Vec4 &b) const { return x == b.x && y == b.y && z == b.z; }
};

static __forceinline bool IsNegative_363E0(const S_Vec4 &a, const S_Vec4 &b) { return a == -b; }

struct S_DefaultVec4 : S_Vec4 {
    S_DefaultVec4() { z = 0.0f; y = 0.0f; x = 0.0f; w = 1.0f; }
};

struct S_Vec4Int {
    int x, y, z, w;
};

/* the 4-int vector holder reached through C_000363E0::f44->f5C */
struct C_00194E60 {
    char pad0[8];
    S_Vec4Int v;
    void func_00194E90(S_Vec4Int *out);
};

struct S_363E0_Get {
    char pad0[0x5C];
    C_00194E60 *f5C;
};

struct C_000363E0 {
    char pad0[0x44];
    S_363E0_Get *f44;
    char pad48[0x428 - 0x48];
    int f428, f42c, f430, f434;
    char pad438[0x43C - 0x438];
    int f43C;
    char pad440[0x44c - 0x440];
    int f44c, f450, f454, f458, f45c, f460;
    float f464;
    char pad468[0x49c - 0x468];
    int *f49c;
    char pad4a0[0x5f0 - 0x4a0];
    S_Vec4 path[50];
    char pad910[4];
    int f914;
    char pad918[0x920 - 0x918];
    int f920;
    void func_000363E0(float x, float y, float z, float w);
    void func_000363E0(S_Vec4 target);
};

extern const float D_00275544;
extern const float D_00275548;
extern const float D_002755E8;
extern const float D_002756DC;
extern const float D_00275AEC;
extern const float D_00275F64;
extern const float D_00276DD4;
extern const float D_002A14D4;
extern const float D_002A14D8;
extern const float D_002A14DC;
extern const float D_002A14E0;
extern const float D_002A14E4;
extern const float D_002A14E8;
extern const float D_002A14EC;
extern const float D_002A14F8;
extern const float D_002A150C;
extern const float D_002A1504, D_002A1508, D_002A14F4;
int func_000262C0(const S_Vec4 *, const S_Vec4 *);
S_Vec4 *func_000110B0(S_Vec4 *, const S_Vec4 *);

void C_000363E0::func_000363E0(S_Vec4 target)
{
    float &x = target.x, &y = target.y, &z = target.z, &w = target.w;
    int iy, ix, iz;
    S_Vec4 current;
    current.z = 0.0f;
    current.y = 0.0f;
    current.x = 0.0f;
    current.w = 1.0f;
    S_Vec4 direction;
    direction.x = D_002A14D4;
    direction.y = D_002A14D8;
    direction.z = D_002A14DC;
    C_00194E60 *receiver = this->f44->f5C;
    direction.w = D_002A14E0;
    receiver->func_00194E90((S_Vec4Int *)&current);
    x += 0.5f;
    z += 0.5f;
    x = AsmMaxF(x, (float)this->f428 - 4.0f);
    x = AsmMinF(x, (float)this->f434 + 4.0f);
    z = AsmMaxF(z, (float)this->f430 - 4.0f);
    z = AsmMinF(z, (float)this->f43C + 4.0f);
    S_Vec4 delta;
    delta.x = x - current.x;
    delta.y = y - current.y;
    delta.z = z - current.z;
    if (AsmAbsF(delta.x) < 10.0f && AsmAbsF(delta.y) < 10.0f && AsmAbsF(delta.z) < 10.0f) {
        this->f914 = 0;
        path[this->f914] = current;
        ++this->f914;
        path[this->f914] = target;
        ++this->f914;
        this->f920 = 1;
        return;
    }
    if (AsmAbsF(delta.x) >= AsmAbsF(delta.z) && AsmAbsF(delta.x) >= 10.0f)
        direction.x = delta.x >= 0.0f ? D_002A14E4 : -D_002A14E4;
    else if (AsmAbsF(delta.z) > AsmAbsF(delta.x) && AsmAbsF(delta.z) >= 10.0f)
        direction.z = delta.z >= 0.0f ? D_002A150C : -D_002A150C;
    else
        direction.y = delta.y >= 0.0f ? D_002A14F8 : -D_002A14F8;
    this->f914 = 0;
    if (direction.x == D_002A14E4 && direction.y == D_002A14E8 && direction.z == D_002A14EC) {
        while (current.x - 0.1f <= x) {
            float offsetX = current.x - (float)this->f428;
            if (this->f914 > 0) current.y = y;
            direction.y = current.y - (float)this->f42c - this->f464;
            direction.z = current.z - (float)this->f430;
            Round_363E0(&ix, offsetX * 0.1f);
            Round_363E0(&iy, direction.y * 0.2f);
            Round_363E0(&iz, direction.z * 0.1f);
            ix += this->f44c;
            iy += this->f450;
            iz += this->f454;
            ix = AsmMinI(ix, this->f458 + this->f44c);
            ix = AsmMaxI(ix, this->f44c);
            iy = AsmMinI(iy, this->f45c + this->f450);
            iy = AsmMaxI(iy, this->f450);
            iz = AsmMinI(iz, this->f460 + this->f454);
            iz = AsmMaxI(iz, this->f454);
            float height = 0.0f;
            while (this->f49c[(ix * this->f45c + iy) * this->f460 + iz]) {
                ++iy;
                if (iy > this->f450 + this->f45c) break;
                height += 5.0f;
            }
            path[this->f914] = current;
            path[this->f914].y += height;
            current.x += 10.0f;
            ++this->f914;
        }
    } else if (direction == -*(const S_Vec4 *)&D_002A14E4) {
        while (current.x + 0.1f >= x) {
            float offsetX = current.x - (float)this->f428;
            if (this->f914 > 0) current.y = y;
            direction.y = current.y - (float)this->f42c - this->f464;
            direction.z = current.z - (float)this->f430;
            Round_363E0(&ix, offsetX * 0.1f);
            Round_363E0(&iy, direction.y * 0.2f);
            Round_363E0(&iz, direction.z * 0.1f);
            ix += this->f44c;
            iy += this->f450;
            iz += this->f454;
            ix = AsmMinI(ix, this->f458 + this->f44c);
            ix = AsmMaxI(ix, this->f44c);
            iy = AsmMinI(iy, this->f45c + this->f450);
            iy = AsmMaxI(iy, this->f450);
            iz = AsmMinI(iz, this->f460 + this->f454);
            iz = AsmMaxI(iz, this->f454);
            float height = 0.0f;
            while (this->f49c[(ix * this->f45c + iy) * this->f460 + iz]) {
                ++iy;
                if (iy > this->f450 + this->f45c) break;
                height += 5.0f;
            }
            path[this->f914] = current;
            path[this->f914].y += height;
            current.x -= 10.0f;
            ++this->f914;
        }
    } else if (direction.x == D_002A1504 && direction.y == D_002A1508 && direction.z == D_002A150C) {
        while (current.z - 0.1f <= z) {
            float offsetX = current.x - (float)this->f428;
            if (this->f914 > 0) current.y = y;
            direction.y = current.y - (float)this->f42c - this->f464;
            direction.z = current.z - (float)this->f430;
            Round_363E0(&ix, offsetX * 0.1f);
            Round_363E0(&iy, direction.y * 0.2f);
            Round_363E0(&iz, direction.z * 0.1f);
            ix += this->f44c;
            iy += this->f450;
            iz += this->f454;
            ix = AsmMinI(ix, this->f458 + this->f44c);
            ix = AsmMaxI(ix, this->f44c);
            iy = AsmMinI(iy, this->f45c + this->f450);
            iy = AsmMaxI(iy, this->f450);
            iz = AsmMinI(iz, this->f460 + this->f454);
            iz = AsmMaxI(iz, this->f454);
            float height = 0.0f;
            while (this->f49c[(ix * this->f45c + iy) * this->f460 + iz]) {
                ++iy;
                if (iy > this->f450 + this->f45c) break;
                height += 5.0f;
            }
            path[this->f914] = current;
            path[this->f914].y += height;
            current.z += 10.0f;
            ++this->f914;
        }
    } else {
        S_Vec4 negative(-D_002A1504, -D_002A1508, -D_002A150C, 1.0f);
        if (func_000262C0(&direction, &negative)) {
            while (current.z + 0.1f >= z) {
            float offsetX = current.x - (float)this->f428;
            if (this->f914 > 0) current.y = y;
            direction.y = current.y - (float)this->f42c - this->f464;
            direction.z = current.z - (float)this->f430;
            Round_363E0(&ix, offsetX * 0.1f);
            Round_363E0(&iy, direction.y * 0.2f);
            Round_363E0(&iz, direction.z * 0.1f);
            ix += this->f44c;
            iy += this->f450;
            iz += this->f454;
            ix = AsmMinI(ix, this->f458 + this->f44c);
            ix = AsmMaxI(ix, this->f44c);
            iy = AsmMinI(iy, this->f45c + this->f450);
            iy = AsmMaxI(iy, this->f450);
            iz = AsmMinI(iz, this->f460 + this->f454);
            iz = AsmMaxI(iz, this->f454);
            float height = 0.0f;
            while (this->f49c[(ix * this->f45c + iy) * this->f460 + iz]) {
                ++iy;
                if (iy > this->f450 + this->f45c) break;
                height += 5.0f;
            }
            path[this->f914] = current;
            path[this->f914].y += height;
                current.z -= 10.0f;
                ++this->f914;
            }
        } else if (func_000262C0(&direction, (S_Vec4 *)&D_002A14F4)) {
            while (current.y - 0.1f <= y) {
                path[this->f914] = current;
                current.y += 5.0f;
                ++this->f914;
            }
        } else {
            if (func_000262C0(&direction, func_000110B0(&negative, (S_Vec4 *)&D_002A14F4))) {
                while (current.y + 0.1f >= y) {
                    path[this->f914] = current;
                    current.y -= 5.0f;
                    ++this->f914;
                }
            }
        }
    }
    if (this->f914 >= 2) {
        path[this->f914 - 1].y = AsmMaxF(path[this->f914 - 1].y, y);
        path[this->f914 - 1].x = x;
        path[this->f914 - 1].z = z;
        this->f920 = 1;
    } else
        this->f914 = 0;
    if (this->f914 > 2) {
        int j;
        float rise;
        float anchorHeight = path[0].y;
        int i = 1;
        int anchor = 0;
        while (i < this->f914) {
            if (path[i].y > path[i - 1].y && i > anchor) {
                rise = (path[i].y - anchorHeight) / (i - anchor);
                for (j = 1; j < i - anchor; ++j)
                    path[anchor + j].y = j * rise + path[anchor].y;
                anchorHeight = path[i].y;
                anchor = i;
            }
            ++i;
        }
        anchorHeight = path[this->f914 - 1].y;
        int first = anchor;
        anchor = this->f914 - 1;
        for (i = this->f914 - 2; i >= first; --i) {
            if (path[i].y > path[i + 1].y && i < anchor) {
                rise = (path[i].y - anchorHeight) / (anchor - i);
                for (j = 1; j < anchor - i; ++j)
                    path[anchor - j].y = j * rise + path[anchor].y;
                anchorHeight = path[i].y;
                anchor = i;
            }
        }
    }
}
