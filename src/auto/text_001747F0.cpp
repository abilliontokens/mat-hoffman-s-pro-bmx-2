/* 8 functions from 0x001747F0 to 0x001755A0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
struct Rgb3 { u8 b, g, r; };
struct S_00176250_Pal { int func_00135410(void); int func_00135400(void); };
extern unsigned int D_0000F800;
extern int D_002EFD18;
extern int *D_002EFD1C[2];
int func_001B2910(int);
extern "C" void *func_001E8AA5(int size);
extern "C" void func_001E8390(void *p);
extern "C" int abs(int);
static __declspec(noinline) void __fastcall func_001751A0(const unsigned char *src, int count, int *dst);
void __fastcall func_001751D0(u16 *src, int count, int *dst);
void __fastcall func_00175210(u16 *src, int count, int *dst);
static __forceinline int Upper_00176630(int v) { return v >= 0x1000000 ? 0xffffff : v; }
static __forceinline int Lower_00176630(int v) { return v < 0 ? 0 : v; }
static __forceinline int Divide16_00176630(int v) { return v / 16; }


extern int D_00288DC4;
void func_001E891B(void *);
void __stdcall func_00171340(int a);

struct Vec4_001747F0 {
    float x, y, z, w;
    Vec4_001747F0() {}
    Vec4_001747F0(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Vec4_001747F0(float a, float b, float c) { x = a; y = b; z = c; }
    Vec4_001747F0 operator-(const Vec4_001747F0 &o) const { return Vec4_001747F0(x - o.x, y - o.y, z - o.z); }
    void operator+=(const Vec4_001747F0 &o) { x += o.x; y += o.y; z += o.z; }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    bool operator!=(const Vec4_001747F0 &o) const { return x != o.x || y != o.y || z != o.z; }
    float LengthSq() const { return x * x + y * y + z * z; }
};
static __forceinline float Dot_001747F0(const Vec4_001747F0 &a, const Vec4_001747F0 &b)
{
    return a.z * b.z + (a.x * b.x + a.y * b.y);
}
struct Vec3_001747F0 {
    float x, y, z;
};

struct Vec4_001747F0_POD {
    float x, y, z, w;
    void operator*=(float s) { x *= s; y *= s; z *= s; }
};

struct __declspec(align(16)) Mat4_001747F0 {
    Vec4_001747F0 r0, r1, r2, r3;
    __forceinline void Assign(const Mat4_001747F0 &src) { AsmCopyMatrix(this, &src); }
    __forceinline Mat4_001747F0 &operator=(const Mat4_001747F0 &src) { AsmCopyMatrix(this, &src); return *this; }
};
extern float D_00275544, D_00275460;
extern Vec4_001747F0 D_002A8C18;
struct Body_001747F0 {
    Vec4_001747F0 *func_00197F70(Vec4_001747F0 *out, Vec4_001747F0 *in);
    void func_0019AD60(void *a, const void *m);
    Vec4_001747F0_POD func_00197EC0(Vec4_001747F0 *in);
    void func_00199CF0(Vec4_001747F0 v, float d);
    void func_00199CF0(Vec4_001747F0_POD v, float d);
    void func_00199960(int a, Vec4_001747F0 *v);
    void func_0019AC50();
};
Vec4_001747F0_POD func_0011ADD0(void *in);
Vec4_001747F0_POD *func_0011ADD0(Vec4_001747F0_POD *out, void *in);
Vec4_001747F0_POD *func_001742F0(Vec4_001747F0_POD *out, void *a, void *b);
Vec4_001747F0_POD *func_00174110(void *out, void *in);
struct Body2_001747F0 {
    Vec4_001747F0_POD *func_00197EC0(Vec4_001747F0_POD *out, Vec4_001747F0 *in);
};
void func_0001C680(Vec4_001747F0 *out, Vec4_001747F0 m, void *p);
extern float D_002755E8, D_00277FBC;
/* the quaternion helpers of text_00173B00.cpp, which the original had in this function's file */
__declspec(noinline) Vec4_001747F0_POD func_00174110(const Vec4_001747F0_POD *q)
{
    Vec4_001747F0_POD r;
    float sum = q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w;
    if (sum != D_00275544) {
        float inv = D_00275460 / AsmSqrtF(sum);
        r.x = inv * q->x;
        r.y = inv * q->y;
        r.z = inv * q->z;
        r.w = inv * q->w;
    } else {
        r.x = r.y = r.z = r.w = 0.0f;
    }
    return r;
}
Mat4_001747F0 func_001741C0(const Vec4_001747F0_POD *q);
__declspec(noinline) Mat4_001747F0 *func_001741C0(Mat4_001747F0 *out, const Vec4_001747F0_POD *q)
{
    Mat4_001747F0 r;
    float b2 = q->y + q->y;
    float c2 = q->z + q->z;
    float d2 = q->w + q->w;
    float ab = b2 * q->x;
    float ac = c2 * q->x;
    float ad = d2 * q->x;
    float bc = c2 * q->y;
    float bd = d2 * q->y;
    float cd = d2 * q->z;
    float bb = b2 * q->y;
    float cc = c2 * q->z;
    float dd = d2 * q->w;
    r.r3 = Vec4_001747F0(0.0f, 0.0f, 0.0f, 1.0f);
    r.r0 = Vec4_001747F0(D_00275460 - (dd + cc), bc - ad, bd + ac, 0.0f);
    r.r1 = Vec4_001747F0(bc + ad, D_00275460 - (dd + bb), cd - ab, 0.0f);
    r.r2 = Vec4_001747F0(bd - ac, cd + ab, D_00275460 - (cc + bb), 0.0f);
    out->r0 = r.r0;
    out->r1 = r.r1;
    out->r2 = r.r2;
    out->r3 = r.r3;
    return out;
}
__declspec(noinline) Vec4_001747F0_POD func_001742F0(const Vec4_001747F0_POD *a, const Vec4_001747F0 *b)
{
    Vec4_001747F0_POD r;
    r.x = (a->z * b->y + b->z * a->w + a->y * b->x) * D_00277FBC;
    r.y = (a->x * b->x + a->z * b->z - a->w * b->y) * D_002755E8;
    r.z = (a->x * b->y + b->x * a->w - a->y * b->z) * D_002755E8;
    r.w = (a->y * b->y + b->z * a->x - a->z * b->x) * D_002755E8;
    return r;
}
Mat4_001747F0 *func_001741C0(Mat4_001747F0 *out, void *in);
float func_00011000(float x);
__declspec(noinline) float func_00011170(const Vec4_001747F0_POD *v)
{
    return func_00011000(v->x * v->x + v->y * v->y + v->z * v->z);
}

struct R_001747F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36();
    virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40();
    virtual Vec4_001747F0 *v41(Vec4_001747F0 *out);
    virtual void v42(); virtual void v43();
    virtual Vec4_001747F0 *v44(Vec4_001747F0 *out);
    char pad4[0x4c - 4];
    Vec4_001747F0 v4C;
    Vec4_001747F0 v5C;
    Vec4_001747F0 v6C;
    Vec4_001747F0 v7C;
    char pad8C[0x130 - 0x8c];
    Vec4_001747F0 v130;
    Vec4_001747F0 v140;
    Vec4_001747F0 v150;
    Vec4_001747F0 v160;
    Vec4_001747F0 v170;
    Vec4_001747F0 v180;
    Vec4_001747F0 v190;
    Vec4_001747F0_POD v1A0;
    char pad1B0[0x1b4 - 0x1b0];
    int i1B4;
    char pad1B8[0x210 - 0x1b8];
    float f210, f214, f218, f21C, f220, f224;
    char pad228[0x22c - 0x228];
    Body_001747F0 *p22C;
    char pad230[0x234 - 0x230];
    void (*fn234)(int, int, void *, void *);
    Vec4_001747F0 v238;
    Vec4_001747F0 v248;
    Vec4_001747F0 v258;
    Vec4_001747F0 v268;
    char pad278[0x280 - 0x278];
    int i280, i284, i288, i28C, i290, i294;
    Vec3_001747F0 v298;
    Vec3_001747F0 v2A4;
    Vec3_001747F0 v2B0;
    Vec3_001747F0 v2BC;
    Vec4_001747F0_POD v2C8;
    Vec4_001747F0 v2D8;
    Vec3_001747F0 v2E8;
    Vec3_001747F0 v2F4;
    int func_001747F0(int a);
};
struct C_00175170 {
    int unk0;
    void func_00171980(void);
    void *func_00175170(int flags);
};

struct C_00175110 {
    int unk0;
    char pad4[0x1AC];
    int unk1B0;
    char pad1B4[0xCC];
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    char pad298[0x68];
    int unk300;
    void func_00174580(void);
    void *func_00175110(int a);
};

#pragma optimize("a", on)
int R_001747F0::func_001747F0(int a)
{
    Mat4_001747F0 m;
    float len2;
    Vec4_001747F0 cur;

    if (p22C != 0 && i1B4 != 0) {
        v5C = v238;
        { Vec4_001747F0 t; v4C = *p22C->func_00197F70(&t, &v190);
        v1A0 = func_0011ADD0((char *)p22C + 0xf0); }
        if (f210 > D_00275544) {
            float k = f214;
            v6C = Vec4_001747F0(k * v130.x, k * v130.y, k * v130.z, 1.0f);
            if (i280 == 0) { v238.x = 0; v6C.x = 0; v2BC.x = 0; }
            if (i284 == 0) { v238.y = 0; v6C.y = 0; v2BC.y = 0; }
            if (i288 == 0) { v238.z = 0; v6C.z = 0; v2BC.z = 0; }
            len2 = Dot_001747F0(v6C, v6C);
            if (len2 > f218) {
                v6C *= AsmSqrtF(f218 / len2);
            }
            v2B0.x = v6C.x;
            v2B0.y = v6C.y;
            v2B0.z = v6C.z;
        } else {
            v6C = D_002A8C18;
            v2B0.x = 0;
            v2B0.y = 0;
            v2B0.z = 0;
        }
        fn234(a, 3, &v238, &v2B0);

        len2 = Dot_001747F0(v238, v238);
        if (len2 > f220) {
            v238 *= AsmSqrtF(f220 / len2);
        }
        v298.x = v238.x;
        v298.y = v238.y;
        v298.z = v238.z;
        fn234(a, 3, &v4C, &v298);

        func_0001C680(&v7C, v140, (char *)this + 0xf0);
        if (i28C == 0) { v268.x = 0; v7C.x = 0; v2F4.x = v7C.x; }
        if (i290 == 0) { v268.y = 0; v7C.y = 0; v2F4.y = v7C.y; }
        if (i294 == 0) { v268.z = 0; v7C.z = 0; v2F4.z = v7C.z; }
        len2 = Dot_001747F0(v7C, v7C);
        if (len2 > f21C) {
            v7C *= AsmSqrtF(f21C / len2);
        }
        v2E8.x = v7C.x;
        v2E8.y = v7C.y;
        v2E8.z = v7C.z;
        fn234(a, 3, &v268, &v2E8);

        len2 = Dot_001747F0(v268, v268);
        if (len2 > f224) {
            v268 *= AsmSqrtF(f224 / len2);
        }
        v2C8 = func_001742F0(&v1A0, &v268);
        fn234(a, 4, &v1A0, &v2C8);

        v1A0 = func_00174110(&v1A0);
        {
            Mat4_001747F0 rot;
            m = *func_001741C0(&rot, &v1A0);
        }
        p22C->func_0019AD60(0, &m);
        if (v160 != D_002A8C18) {
            Vec4_001747F0_POD dir;
            dir = p22C->func_00197EC0(&v160);
            float d = func_00011170(&dir);
            if (d != D_00275544) {
                dir *= 1.0f / d;
                p22C->func_00199CF0(dir, d);
            }
        }
        p22C->func_00197F70(&cur, &v190);
        v4C += v150 - cur;
        p22C->func_00199960(0, &v4C);
        p22C->func_0019AC50();
        { Vec4_001747F0 t; v248 = *v41(&t); }
        { Vec4_001747F0 t; v258 = *v44(&t); }
    }
    v130 = D_002A8C18;
    v140 = D_002A8C18;
    v170 = D_002A8C18;
    v180 = D_002A8C18;
    v150 = D_002A8C18;
    v160 = D_002A8C18;
    v37();
    return 1;
}
#pragma optimize("a", off)
void *C_00175110::func_00175110(int a) {
    func_00171340(a);
    unk0 = (int)&D_00288DC4;
    unk1B0 = 0;
    unk280 = 1;
    unk284 = 1;
    unk288 = 1;
    unk28C = 1;
    unk290 = 1;
    unk294 = 1;
    func_00174580();
    unk300 = 0;
    return this;
}

void *C_00175170::func_00175170(int flags) {
    unk0 = (int)&D_00288DC4;
    func_00171980();
    if (flags & 1) {
        func_001E891B(this);
    }
    return this;
}

#pragma optimize("a", on)
static __declspec(noinline) void __fastcall func_001751A0(const unsigned char *src, int count, int *dst)
{
 do {
 dst[2]=(unsigned int)src[2]<<16;
 dst[1]=(unsigned int)src[1]<<16;
 dst[0]=(unsigned int)src[0]<<16;
 dst+=3; src+=3;
 } while(--count);
}

#pragma optimize("a", off)
static __declspec(noinline) void __fastcall func_001751D0(u16 *src, int count, int *dst)
{
 do {
 dst[2] = (*src & 0xf800) << 8;
 dst[1] = (*src & 0x7e0) << 13;
 dst[0] = ((u8)*src & 0x1f) << 19;
 dst += 3;
 ++src;
 } while (--count);
}
#pragma optimize("", on)
static __declspec(noinline) void __fastcall func_00175210(u16 *src, int count, int *dst)
{
    do {
        dst[2] = (*src & 0x7c00) << 9;
        dst[1] = (*src & 0x3e0) << 14;
        dst[0] = ((u8)*src & 0x1f) << 19;
        dst += 3;
        ++src;
    } while (--count);
}

u32 func_00175250(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch)
{
    u8 *srow;
    u8 *drow;
    u8 *s;
    u8 *s1;
    u8 *d;
    int x;
    int y;

    srow = src;
    drow = dst;
    for (y = height; y > 0; y--) {
        s = srow;
        d = drow;
        for (x = width; x > 0; x--) {
            s1 = s + srcPitch * 3;
            d[2] = (s1[5] + s[5] + s1[2] + s[2]) >> 2;
            d[1] = (s1[4] + s1[1] + s[4] + s[1]) >> 2;
            d[0] = (s1[3] + s1[0] + s[3] + s[0]) >> 2;
            d += 3;
            s += 6;
        }
        srow += srcPitch * 6;
        drow += dstPitch * 3;
    }
    return 1;
}

int func_00175340(u8 *dst, u8 *src, int width, int height, int dstPitch, int srcPitch, int unused)
{
    u8 *srow;
    u8 *drow;
    u8 *s;
    u8 *d;
    int x;
    int y;
    int r, g, b, a, n;

    srow = src;
    drow = dst;
    for (y = height; y > 0; y--) {
        s = srow;
        d = drow;
        for (x = width; x > 0; x--) {
            a = r = g = b = n = 0;
            if (s[3]) { b += s[2]; g += s[1]; r += s[0]; a += s[3]; n++; }
            if (s[7]) { b += s[6]; g += s[5]; r += s[4]; a += s[7]; n++; }
            if (s[srcPitch * 4 + 3]) { b += s[srcPitch * 4 + 2]; g += s[srcPitch * 4 + 1]; r += s[srcPitch * 4]; a += s[srcPitch * 4 + 3]; n++; }
            if (s[srcPitch * 4 + 7]) { b += s[srcPitch * 4 + 6]; g += s[srcPitch * 4 + 5]; r += s[srcPitch * 4 + 4]; a += s[srcPitch * 4 + 3]; n++; }
            switch (n) {
            case 0:
                d[2] = 0; d[1] = 0; d[0] = 0; d[3] = 0;
                break;
            case 1:
                d[2] = b; d[1] = g; d[0] = r; d[3] = a;
                break;
            case 2:
                d[2] = b >> 1; d[1] = g >> 1; d[0] = r >> 1; d[3] = a >> 1;
                break;
            case 3:
                d[2] = b / 3; d[1] = g / 3; d[0] = r / 3; d[3] = a / 3;
                break;
            case 4:
                d[2] = b >> 2; d[1] = g >> 2; d[0] = r >> 2; d[3] = a >> 2;
                break;
            }
            d += 4;
            s += 8;
        }
        srow += srcPitch * 8;
        drow += dstPitch * 4;
    }
    return 1;
}
u32 _func_00176630(u8 *src, int fmt, int width, int height, int srcWidth, int dstWidth,
                  u8 *out888, u16 *out565, u16 *out555, u8 *outPal, S_00176250_Pal *pal)
{
    int bpp;
    u8 *tbl;
    Rgb3 *colors;
    int pitch;
    u8 *srcRow;
    int rowBytes;
    u16 *p555;
    int off565;
    u8 *rgbRow;
    u8 *palRow;
    int *cur;
    int *nxt;
    u8 *p888;
    u8 *p8;
    u16 *p565;
    u16 *p555w;
    int x;
    int y;
    int qR, qG, qB;
    int eR, eG, eB;
    int idx;
    int cR, cG, cB;
    int iR, iG, iB;
    int t7;

    bpp = func_001B2910(fmt);
    if (pal != 0) {
        tbl = (u8 *)pal->func_00135410();
        colors = (Rgb3 *)pal->func_00135400();
    }
    if (D_002EFD18 < width) {
        if (D_002EFD1C[0] != 0)
            func_001E8390(D_002EFD1C[0]);
        D_002EFD18 = 0;
        D_002EFD1C[0] = (int *)func_001E8AA5(width * 24);
        if (D_002EFD1C[0] == 0)
            return (u32)D_002EFD1C[0];
        D_002EFD1C[1] = D_002EFD1C[0] + width * 3;
        D_002EFD18 = width;
    }
    if (fmt == 0x22b)
        func_00175210((u16 *)src, width, D_002EFD1C[0]);
    else if (fmt == 0x235)
        func_001751D0((u16 *)src, width, D_002EFD1C[0]);
    else
        func_001751A0(src, width, D_002EFD1C[0]);
    y = 0;
    if (height > 0) {
    pitch = bpp * srcWidth >> 3;
    palRow = outPal;
    rgbRow = out888;
    rowBytes = dstWidth * 3;
    p555 = out555;
    srcRow = src + pitch;
    off565 = (int)((u8 *)out565 - (u8 *)p555);
    do {
        int currentRow = y % 2;
        unsigned int nextRow = 1u - currentRow;
        cur = D_002EFD1C[currentRow];
        nxt = D_002EFD1C[nextRow];
        p888 = rgbRow;
        p8 = palRow;
        p565 = (u16 *)((u8 *)p555 + off565);
        p555w = p555;
        if (y != height - 1) {
            if (fmt == 0x22b)
                func_00175210((u16 *)srcRow, width, nxt);
            else if (fmt == 0x235)
                func_001751D0((u16 *)srcRow, width, nxt);
            else
                func_001751A0(srcRow, width, nxt);
        }
        for (x = 0; x < width; x++) {
            eR = cur[2];
            if (eR < 0) qR = 0;
            else if (eR >= 0x1000000) qR = 0xffffff;
            else { qR = eR / 0x80000 * 0x80000; if (eR - qR > 0x40000) qR += 0x80000; }
            eG = cur[1];
            if (eG < 0) qG = 0;
            else if (eG >= 0x1000000) qG = 0xffffff;
            else { qG = eG / 0x80000 * 0x80000; if (eG - qG > 0x40000) qG += 0x80000; }
            eB = cur[0];
            if (eB < 0) qB = 0;
            else if (eB >= 0x1000000) qB = 0xffffff;
            else { qB = eB / 0x80000 * 0x80000; if (eB - qB > 0x40000) qB += 0x80000; }
            if (pal != 0) {
                iR = Upper_00176630(qR);
                iG = Upper_00176630(qG);
                iB = Upper_00176630(qB);
                idx = tbl[(((iR >> 9) & 0xfffffc1f | iG >> 14) & 0x0000FFE0) | (u16)(iB >> 19)];
                cR = colors[idx].r << 16;
                cG = colors[idx].g << 16;
                cB = colors[idx].b << 16;
                if (abs(eR - cR) <= 0 && abs(eG - cG) <= 0 && abs(eB - cB) <= 0) {
                    qR = cR;
                    qG = cG;
                    qB = cB;
                }
            }
            eR -= qR;
            eG -= qG;
            eB -= qB;
            cur[2] = Upper_00176630(qR);
            cur[1] = Upper_00176630(qG);
            cur[0] = Upper_00176630(qB);
            cur[2] = Lower_00176630(cur[2]);
            cur[1] = Lower_00176630(cur[1]);
            cur[0] = Lower_00176630(cur[0]);
            if (out888 != 0) {
                p888[2] = cur[2] >> 16;
                p888[1] = cur[1] >> 16;
                p888[0] = cur[0] >> 16;
                p888 += 3;
            }
            if (out565 != 0)
                *p565++ = ((cur[2] >> 8) & 0x0000F81F | cur[1] >> 13) & 0x0000FFE0 | cur[0] >> 19;
            if (out555 != 0)
                *p555w++ = ((cur[2] >> 9) & 0x0000FC1F | cur[1] >> 14) & 0x0000FFE0 | (u16)(cur[0] >> 19);
            if (outPal != 0)
                *p8++ = idx;
            if (x < width - 1) {
                t7 = eR * 7 / 16;
                cur[5] += t7;
                nxt[5] += Divide16_00176630(eR * -3) - 5 * eR / 16 - t7 + eR;
                t7 = eG * 7 / 16;
                cur[4] += t7;
                nxt[4] += Divide16_00176630(eG * -3) - 5 * eG / 16 - t7 + eG;
                t7 = eB * 7 / 16;
                cur[3] += t7;
                nxt[3] += Divide16_00176630(eB * -3) - 5 * eB / 16 - t7 + eB;
                nxt[2] += 5 * eR / 16;
                nxt[1] += 5 * eG / 16;
                nxt[0] += 5 * eB / 16;
                if (x > 0) {
                    nxt[-1] += 3 * eR / 16;
                    nxt[-2] += 3 * eG / 16;
                    nxt[-3] += 3 * eB / 16;
                }
            }
            cur += 3;
            nxt += 3;
        }
        srcRow += pitch;
        rgbRow += rowBytes;
        p555 += dstWidth;
        palRow += dstWidth;
    } while (++y < height);
    }
    return 1;
}
