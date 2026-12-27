/* 2 functions from 0x0002B1C0 to 0x0002C120, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

struct S_0002B1C0_Mat {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};

struct C_000264C0 {
    S_0002B1C0_Mat mat;
    void *func_000264C0(S_0002B1C0_Mat *src);
};

struct V4k_0002B1C0 {
    float x, y, z, w;
    V4k_0002B1C0(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
    __forceinline V4k_0002B1C0 &operator=(const V4k_0002B1C0 &v) {
        ((volatile int *)this)[0] = ((const volatile int *)&v)[0];
        ((volatile int *)this)[1] = ((const volatile int *)&v)[1];
        ((volatile int *)this)[2] = ((const volatile int *)&v)[2];
        ((volatile int *)this)[3] = ((const volatile int *)&v)[3];
        return *this;
    }
};

struct V4v_0002B1C0 {
    volatile float x, y, z, w;
};

struct V4c_0002B1C0 {
    float x, y, z, w;
    V4c_0002B1C0(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
};

struct C_0002C100 {
    char pad0[0x570];
    V4k_0002B1C0 f570;
    void *func_0002C100(unsigned int flags);
    void *func_0002B1C0(int param);
    void func_00026A90();
    void func_00157600(int param);
};

extern int D_0027661C;
extern unsigned int D_002A10F0;
extern unsigned int D_002A10F4;
extern unsigned int D_002A10F8;
extern unsigned int D_002A10FC;
extern unsigned int D_002A1030;
extern unsigned int D_002A1120;
extern unsigned int D_002A1124;
extern unsigned int D_002A1128;
extern unsigned int D_002A112C;
extern unsigned int D_002A1110;
extern unsigned int D_002A1114;
extern unsigned int D_002A1118;
extern unsigned int D_002A111C;
extern unsigned short D_002BA160;

void func_001E891B(void *ptr);

inline void *operator new(unsigned int, void *place) { return place; }

struct V4_0002B1C0 {
    float x, y, z, w;
    V4_0002B1C0() { x = y = z = 0.0f; w = 1.0f; }
    V4_0002B1C0 *Init() { x = y = z = 0.0f; w = 1.0f; return this; }
};



struct S5_0002B1C0 {
    int a, b, c, d, e;
    void Init() { a = 0; b = 0; c = 0; e = 0; d = 0; }
};

#define S5_AT(off) ((S5_0002B1C0 *)((char *)p + (off)))
#define V4_AT(off) ((V4_0002B1C0 *)((char *)p + (off)))
#define V4_CPY(off, src) (*V4_AT(off) = *(V4_0002B1C0 *)&(src))
#define V4_COPY4(off, s0, s1, s2, s3) { unsigned int *dst_ = (unsigned int *)((char *)p + (off)); dst_[0] = s0; dst_[1] = s1; dst_[2] = s2; dst_[3] = s3; }
#define V4_CPY_A(off) V4_COPY4(off, D_002A10F0, D_002A10F4, D_002A10F8, D_002A10FC)
#define V4_CPY_B(off) V4_COPY4(off, D_002A1120, D_002A1124, D_002A1128, D_002A112C)
#define V4_CPY_C(off) V4_COPY4(off, D_002A1110, D_002A1114, D_002A1118, D_002A111C)

static __forceinline void Identity_0002B1C0(S_0002B1C0_Mat *m)
{
    m->r0 = _mm_setzero_ps(); m->r1 = _mm_setzero_ps(); m->r2 = _mm_setzero_ps(); m->r3 = _mm_setzero_ps();
    ((float *)m)[0] = 1.0f; ((float *)m)[5] = 1.0f; ((float *)m)[10] = 1.0f; ((float *)m)[15] = 1.0f;
}

void *C_0002C100::func_0002B1C0(int param)
{
    S_0002B1C0_Mat mats[2];
    V4_0002B1C0 *q4;
    int i;
    func_00157600(param);
    ((unsigned int *)this)[0] = (unsigned int)&D_0027661C;
    ((V4_0002B1C0 *)((char *)this + 0x2c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x3c))->Init();
    q4 = ((V4_0002B1C0 *)((char *)this + 0x4c)); i = 3;
    do { q4->Init(); q4 = q4 + 1; i = i - 1; } while (i != 0);
    ((V4_0002B1C0 *)((char *)this + 0x7c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x8c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x9c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xac))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xbc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xcc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xdc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xec))->Init();
    ((V4_0002B1C0 *)((char *)this + 0xfc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x10c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x11c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x12c))->Init();
    q4 = ((V4_0002B1C0 *)((char *)this + 0x13c)); i = 2;
    do { q4->Init(); q4 = q4 + 1; i = i - 1; } while (i != 0);
    ((V4_0002B1C0 *)((char *)this + 0x53c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x54c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x55c))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x570))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x688))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x6cc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x6dc))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x748))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x758))->Init();
    ((V4_0002B1C0 *)((char *)this + 0x768))->Init();
    ((S5_0002B1C0 *)((char *)this + 0x778))->Init();
    ((unsigned int *)this)[0x82] = 0; ((unsigned int *)this)[0xce] = 0xffffffff; ((unsigned int *)this)[0x10f] = 0; ((unsigned int *)this)[0x110] = 0; ((unsigned int *)this)[0x111] = 0;
    ((unsigned int *)this)[0x11a] = 0; ((unsigned int *)this)[0x11b] = 0; ((unsigned int *)this)[0x1a8] = 0; ((unsigned int *)this)[0x11c] = 0; ((unsigned int *)this)[0x11e] = 1; ((unsigned int *)this)[0x120] = 0;
    ((unsigned int *)this)[0x112] = 0; ((unsigned int *)this)[0x113] = 0; ((unsigned int *)this)[0x114] = 0; ((unsigned int *)this)[0x115] = 0; ((unsigned int *)this)[0x116] = 0; ((unsigned int *)this)[0x118] = 0; ((unsigned int *)this)[0x119] = 0;
    ((unsigned int *)this)[0x8d] = 0; ((unsigned int *)this)[10] = 0x4200cccd; ((unsigned int *)this)[300] = 0; ((unsigned int *)this)[0x12d] = 0; ((unsigned int *)this)[0x12e] = 0x41200000; ((unsigned int *)this)[0x12f] = 0x428c0000;
    ((unsigned int *)this)[0x130] = 0x3f800000; ((unsigned int *)this)[0x131] = 0x3e99999a; ((unsigned int *)this)[0x134] = 0x3e99999a; ((unsigned int *)this)[0x135] = 0x3f19999a; ((unsigned int *)this)[0x136] = 0;
    ((unsigned int *)this)[0x132] = 0x3e19999a; ((unsigned int *)this)[0x133] = 0x3e99999a; ((unsigned int *)this)[0x139] = 0x3e4ccccd; ((unsigned int *)this)[0x13b] = 0; ((unsigned int *)this)[0x13a] = 0x3e4ccccd;
    ((unsigned int *)this)[0x13c] = 0; ((unsigned int *)this)[0x137] = 0x40800000; ((unsigned int *)this)[0x138] = 0x3e800000; ((unsigned int *)this)[0x16f] = 0x3dcccccd;
    ((unsigned int *)this)[0x199] = 0x3f9c61a9; ((unsigned int *)this)[0x19a] = 0x3f490fd9; ((unsigned int *)this)[0x19b] = 0x3f9c61a9; ((unsigned int *)this)[0x19c] = 0x3f9c61a9; ((unsigned int *)this)[0x19d] = 0x3f490fd9; ((unsigned int *)this)[0x19e] = 0x3f9c61a9;
    ((unsigned int *)this)[0x2b] = 0x447a0000; ((unsigned int *)this)[0x2c] = 0x447a0000; ((unsigned int *)this)[0x2d] = 0x447a0000; ((unsigned int *)this)[0x2f] = 0x447a0000; ((unsigned int *)this)[0x30] = 0x447a0000; ((unsigned int *)this)[0x31] = 0x447a0000;
    ((unsigned int *)this)[0x33] = 0x447a0000; ((unsigned int *)this)[0x34] = 0x447a0000; ((unsigned int *)this)[0x35] = 0x447a0000; ((unsigned int *)this)[0x37] = 0x447a0000; ((unsigned int *)this)[0x38] = 0x447a0000; ((unsigned int *)this)[0x39] = 0x447a0000;
    ((unsigned int *)this)[0x143] = 0; ((unsigned int *)this)[0x144] = 0; ((unsigned int *)this)[0x145] = 0; ((unsigned int *)this)[0x146] = 0; ((unsigned int *)this)[0x147] = 0; ((unsigned int *)this)[0x167] = 0; ((unsigned int *)this)[0x148] = 0; ((unsigned int *)this)[0x149] = 0; ((unsigned int *)this)[0x14a] = 0; ((unsigned int *)this)[0x14b] = 0; ((unsigned int *)this)[0x14c] = 0;
    ((unsigned int *)this)[0x14d] = 0x3dcccccd; ((unsigned int *)this)[0x14e] = 0; ((unsigned int *)this)[0x13d] = 0; ((unsigned int *)this)[0x13e] = 0; ((unsigned int *)this)[0x13f] = 0;
    *(V4_0002B1C0 *)((char *)this + 0x53c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x54c) = *(V4_0002B1C0 *)&D_002A10F0;
    ((unsigned int *)this)[0x15b] = 0; ((unsigned int *)this)[0x162] = 0; ((unsigned int *)this)[0x160] = 0; { V4v_0002B1C0 t; t.x = 0.0f; t.y = 0.0f; t.z = 5000.0f; t.w = 1.0f; *(V4v_0002B1C0 *)((char *)this + 0x570) = t; } ((unsigned int *)this)[0x161] = 0x3e4ccccd;
    ((unsigned int *)this)[0x184] = 0x3f060a91; ((unsigned int *)this)[0x187] = 0x418ba057; ((unsigned int *)this)[0x186] = 0x418ba057; ((unsigned int *)this)[0x188] = 0x41200000; ((unsigned int *)this)[0x189] = 0; ((unsigned int *)this)[0x18a] = 0; ((unsigned int *)this)[0x18b] = 0;
    ((unsigned int *)this)[0x18c] = 0x40400000; ((unsigned int *)this)[0x18d] = 0; ((unsigned int *)this)[0x18e] = 0x3f060a91; ((unsigned int *)this)[400] = 0; ((unsigned int *)this)[0x191] = 0; ((unsigned int *)this)[0x192] = 0; ((unsigned int *)this)[0x185] = 0x3f490fd9;
    ((unsigned int *)this)[0x88] = 0; ((unsigned int *)this)[0x89] = 0; ((unsigned int *)this)[0x8a] = 0; ((unsigned int *)this)[0x163] = 0; ((unsigned int *)this)[0x164] = 0; ((unsigned int *)this)[0x165] = 0; ((unsigned int *)this)[0x166] = 0; ((unsigned int *)this)[0x168] = 0; ((unsigned int *)this)[0x169] = 0; ((unsigned int *)this)[0x16b] = 0; ((unsigned int *)this)[0x16c] = 0; ((unsigned int *)this)[0x16d] = 0; ((unsigned int *)this)[0x170] = 0;
    ((unsigned int *)this)[0x125] = 0x3f800000; ((unsigned int *)this)[0x126] = 0x3f800000; ((unsigned int *)this)[0x127] = 0x3f800000; ((unsigned int *)this)[0x128] = 0x3f800000; ((unsigned int *)this)[0x171] = 0; ((unsigned int *)this)[0x129] = 0; ((unsigned int *)this)[0x12a] = 0; ((unsigned int *)this)[299] = 0;
    ((unsigned int *)this)[0x173] = 0; ((unsigned int *)this)[0x174] = 0; ((unsigned int *)this)[0x175] = 0; ((unsigned int *)this)[0x176] = 0; ((unsigned int *)this)[0x177] = 0; ((unsigned int *)this)[0x178] = 0; ((unsigned int *)this)[0x179] = 0;
    D_002A1030 = 1;
    ((unsigned int *)this)[0x17b] = 0; ((unsigned int *)this)[0x17c] = 0; ((unsigned int *)this)[0x17d] = 0; ((unsigned int *)this)[0x17a] = 0; ((unsigned int *)this)[0x17e] = 0; ((unsigned int *)this)[0x17f] = 0; ((unsigned int *)this)[0x1c6] = 7; ((unsigned int *)this)[0x1c7] = 7;
    ((unsigned int *)this)[0x195] = 0; ((unsigned int *)this)[0x196] = 0; ((unsigned int *)this)[0x197] = 0; ((unsigned int *)this)[0x198] = 0;
    *(V4_0002B1C0 *)((char *)this + 0xec) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0xfc) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x4c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x5c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x6c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x10c) = *(V4_0002B1C0 *)&D_002A1120;
    *(V4_0002B1C0 *)((char *)this + 0x11c) = *(V4_0002B1C0 *)&D_002A1110;
    *(V4_0002B1C0 *)((char *)this + 0x12c) = *(V4_0002B1C0 *)&D_002A1110;
    AsmIdentityMatrix(&mats[0]);
    mats[1] = mats[0];
    ((C_000264C0 *)((char *)((unsigned int *)this) + 0x160))->func_000264C0(&mats[1]);
    AsmIdentityMatrix(&mats[1]);
    mats[0] = mats[1];
    ((C_000264C0 *)((char *)((unsigned int *)this) + 0x1a0))->func_000264C0(&mats[0]);
    *(V4_0002B1C0 *)((char *)this + 0x688) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x7c) = *(V4_0002B1C0 *)&D_002A10F0;
    ((unsigned int *)this)[0x67c/4] = 0; ((unsigned int *)this)[0x680/4] = 0; ((unsigned int *)this)[0x684/4] = 0; ((unsigned int *)this)[0x490/4] = 0; ((unsigned int *)this)[0x5c8/4] = 0; ((unsigned int *)this)[0x698/4] = 0;
    *(unsigned short *)((char *)((unsigned int *)this) + 0x500) = D_002BA160;
    ((unsigned int *)this)[0x504/4] = 0; ((unsigned int *)this)[0x508/4] = 0x3f800000; ((unsigned int *)this)[0x6ac/4] = 0x3f800000; ((unsigned int *)this)[0x6b0/4] = 0x3f400000; ((unsigned int *)this)[0x6b4/4] = 0x3f000000; ((unsigned int *)this)[0x6b8/4] = 0x3dcccccd; ((unsigned int *)this)[0x6bc/4] = 0x3f000000; ((unsigned int *)this)[0x6c0/4] = 0x3dcccccd; ((unsigned int *)this)[0x6c8/4] = 0; ((unsigned int *)this)[0x6c4/4] = 1; ((unsigned int *)this)[0x69c/4] = 0; ((unsigned int *)this)[0x6a4/4] = 0; ((unsigned int *)this)[0x6a8/4] = 0;
    *(V4_0002B1C0 *)((char *)this + 0x6cc) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x6dc) = *(V4_0002B1C0 *)&D_002A10F0;
    ((unsigned int *)this)[0x6ec/4] = 0x3f000000; ((unsigned int *)this)[0x6f0/4] = 0x3f000000; ((unsigned int *)this)[0x704/4] = 0; ((unsigned int *)this)[0x714/4] = 1; ((unsigned int *)this)[0x70c/4] = 0; ((unsigned int *)this)[0x6f4/4] = 0; ((unsigned int *)this)[0x6f8/4] = 0x3f800000; ((unsigned int *)this)[0x6fc/4] = 0; ((unsigned int *)this)[0x700/4] = 0x3f800000;
    ((unsigned int *)this)[0x724/4] = 0; ((unsigned int *)this)[0x720/4] = 0; ((unsigned int *)this)[0x72c/4] = 0x3e4ccccd; ((unsigned int *)this)[0x730/4] = 0; ((unsigned int *)this)[0x728/4] = 0x3f800000; ((unsigned int *)this)[0x734/4] = 0x3e4ccccd; ((unsigned int *)this)[0x738/4] = 0; ((unsigned int *)this)[0x740/4] = 0; ((unsigned int *)this)[0x73c/4] = 0;
    ((unsigned int *)this)[0x484/4] = 0; ((unsigned int *)this)[0x488/4] = 0; ((unsigned int *)this)[0x48c/4] = 0; ((unsigned int *)this)[0x744/4] = 0;
    *(V4_0002B1C0 *)((char *)this + 0x748) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x768) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x758) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x55c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x13c) = *(V4_0002B1C0 *)&D_002A10F0;
    *(V4_0002B1C0 *)((char *)this + 0x14c) = *(V4_0002B1C0 *)&D_002A10F0;
    ((unsigned int *)this)[0x214/4] = 0; ((unsigned int *)this)[0x218/4] = 0; ((unsigned int *)this)[0x210/4] = 0; ((unsigned int *)this)[0x78c/4] = 0;
    return (void *)((unsigned int *)this);
}

void *C_0002C100::func_0002C100(unsigned int flags)
{
    func_00026A90();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}
