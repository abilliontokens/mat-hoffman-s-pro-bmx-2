/* 8 functions from 0x0012C540 to 0x0012D460, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
extern int D_00284274;
extern int D_002A3FD8, D_002A3FDC, D_002A3FE0, D_002A3FE4;
extern int D_002A3FF8, D_002A3FFC, D_002A4000, D_002A4004;

struct C_0012C940 {
    void func_00171270(int a0);
    void func_001719D0(float a0);
    C_0012C940 *func_0012C940(int a0);
};

struct C_0013B210 {
    void func_0013B210(void *);
    int func_0013B1A0(char *);
    int func_0013C9F0(char *, char *);
    void func_0013C8A0(int, void *, int, int);
    void func_0013C110(int);
};
extern C_0013B210 *D_002BEAAC;
void func_001E891B(void *);

struct Vec12C { float x,y,z; };
struct Vec16C { float x,y,z,w; };
struct C_0012CC80 {
    char pad[0x3c];
    Vec16C f3c;
    void func_0012CC80(Vec16C *p);
};
struct C_0012CC2D {
    char pad[0x9c];
    Vec16C f9c;
    void func_0012CC30(Vec16C value);
};
struct C_0012C540 {
 char pad[0x24];
 Vec12C *a,*b,*c;
 char pad30[0x10];
 int count;
 int *d;
 int func_0012C540(char *, Vec16C *);
 void func_0012BB60(char *,char *);
};
extern int D_002A3F00, D_002A3F04, D_002A3F08, D_002A3F0C;
extern char D_0028422C[],D_00275FB4[];
void D_00021290();
void *func_001E8A44(unsigned int);
void __stdcall func_00011FF0(void *, int, int, void (*)());
void func_00030F30(char *,char *);
static inline Vec12C *alloc_12C(int n) {
    Vec12C *p=(Vec12C*)func_001E8A44(n*12);
    if(p) { func_00011FF0(p,12,n,D_00021290); return p; }
    return 0;
}
/* ---- declarations for func_0012CD10 (CarProcedural init, vtable slot 45) ---- */
extern char D_002A4C10[], D_00275678[], D_002A46E8[], D_00284398[], D_0028438C[];
extern char D_00284380[], D_00284374[], D_00284368[], D_0028435C[], D_00284350[], D_00284348[];
extern float D_00283A78, D_00275544, D_00275460;
extern int D_002BA15C;
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
int func_001ADCC0(char *, int, const char *, ...);
void *func_001E8920(void *, const void *, unsigned int);
void func_00012140();

struct M_12CD10 { /* model / skeleton node object (0x1e0 bytes) */
    virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();
    virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
    virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();
    virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();
    virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();
    virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();
    virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();
    virtual void v35(char *name, int a, int b);
    M_12CD10 *func_00143580(int);
    M_12CD10 *func_00198330(char *name);
    void func_00197E70(void *out);
    void func_001983E0(Vec16C *hi, Vec16C *lo);
};

struct T_12CD10 { /* 0x110 animation controller */
    char pad0[0x60];
    void *obj60;
    void *self64;
    int src68;
    char pad6c[0x34];
    void (*cbA0)();
    char padA4[3];
    unsigned char flagsA7;
    T_12CD10 *func_0017F050(int);
    void func_0017F0A0(int);
    void func_001334E0(int);
    void func_001334F0(void *a);
    void func_00181140(void *a, char *path, int b);
};

struct A_12CD10 { /* 0x1e0 animation object */
    char pad0[0x60];
    void *obj60;
    void *self64;
    int src68;
    char pad6c[0x3b];
    unsigned char flagsA7;
    A_12CD10 *func_0019B700(int);
    void func_00129920(int);
    void func_0019D7B0(void *a, char *b);
};

struct V4i_12CD10 { int a, b, c, d; };
struct __declspec(align(16)) Mat_12CD10 {
    float m[16];
    void identity();
};
inline void Mat_12CD10::identity()
{
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(m, z);
    _mm_store_ps(m + 4, z);
    _mm_store_ps(m + 8, z);
    _mm_store_ps(m + 12, z);
    m[0] = m[5] = m[10] = m[15] = 1;
}

struct S_12CD10 { /* self; vtable slots 2, 27, 29 and 47 used */
    virtual void v0();virtual void v1();
    virtual void slot2();
    virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();
    virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();
    virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();
    virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();
    virtual void v23();virtual void v24();virtual void v25();virtual void v26();
    virtual void slot27(void *a);
    virtual void v28();
    virtual void slot29(float *m);
    virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();
    virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
    virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();
    virtual void v45();virtual void v46();
    virtual int slot47(char *path, void *a);
    virtual void v48();virtual void v49();virtual void v50();virtual void v51();virtual void v52();
    char pad04[0x210 - 4];
    float f210;
    char pad214[0x22c - 0x214];
    M_12CD10 *f22c;
    char pad230[0x300 - 0x230];
    char name[0x100];
    M_12CD10 *f400;
    char pad404[4];
    T_12CD10 *f408;
    A_12CD10 *f40c;
    T_12CD10 *f410;
    char pad414[0x448 - 0x414];
    Vec16C f448;
    int f458[4];
    char pad468[0x498 - 0x468];
    int f498;
    char pad49c[0x4a0 - 0x49c];
    int f4a0;
    char pad4a4[0x4b0 - 0x4a4];
    int f4b0;
    unsigned int f4b4;
    char pad4b8[0x4c0 - 0x4b8];
    float f4c0;
    float f4c4;
    int f4c8;
    float f4cc;
    float f4d0;
    float f4d4;
    float f4d8;
    int f4dc;
    char pad4e0[0x4e8 - 0x4e0];
    float f4e8;
    char pad4ec[0x4fc - 0x4ec];
    int f4fc;
    M_12CD10 **f500;
    void *func_0012CD10(char *model, char *animation, int a2, char *a3, Vec16C *a4, float a5, int a6, int a7, float a8, int a9, unsigned int count, int a11, float a12, float a13, int a14, int a15);
    void func_001577A0(void *obj, int mode);
    void func_001D3F50();
};

struct C_0012C8F0 {
    undefined4 func_0012C8F0(byte param_1);
};

struct C_0012C910 {
    void func_0012C540(int a, int b);
    void func_001D3F50();
    void func_0012C910(int a, int b);
};

struct C_0012CC20 {
    char pad0[0x228];
    int unk228;
    void func_0012CC20(int a);
};

struct C_0012CCA0_Ref {
    int unk0;
    u32 unk4;
    void *unk8;
};

struct C_0012CCA0 {
    void *vtbl;
    char pad4[0x410];
    C_0012CCA0_Ref *unk414;
    char pad418[0xE8];
    void *unk500;
    void func_00170B50();
    void func_0012CCA0();
};

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

#pragma optimize("ty", on)
void *S_12CD10::func_0012CD10(char *model, char *animation, int a2, char *a3, Vec16C *a4, float a5, int a6, int a7, float a8, int a9, unsigned int count, int a11, float a12, float a13, int a14, int a15)
{
    __declspec(align(16)) float matrix[16], identity[16];
    struct { char path[260]; int pad0; char check[260]; int pad1; char animpath[260]; } paths;
    Vec16C hi, lo;
    hi.z = 0; hi.y = 0; hi.x = 0; hi.w = 1;
    lo.z = 0; lo.y = 0; lo.x = 0; lo.w = 1;
    this->f4b0 = a14;
    this->func_001D3F50();
    func_001ADCC0(paths.check, 260, D_00275678, D_002A4C10, animation);
    if (!D_002BEAAC->func_0013B1A0(paths.check))
        animation[0] = 0;
    func_001ADCC0(paths.path, 260, D_00275678, D_002A46E8, a3);
    int length = strlen(model), limit = 255;
    int n = AsmMinI(limit, length);
    func_001E8920(this->name, model, n);
    this->name[n] = 0;
    M_12CD10 *m = (M_12CD10 *)func_001E8A44(0x1e0);
    if (m)
        m = m->func_00143580(1);
    else m = 0;
    m->v35(model, 0, 1);
    this->func_001577A0(m, 0);
    this->f400 = m;
    M_12CD10 *part = this->f400->func_00198330(D_00284398);
    if (!part)
        part = this->f400;
    this->f22c = this->f400;
    this->slot27(this->f22c);
    this->f448 = *a4;
    this->f4e8 = a8;
    *(V4i_12CD10 *)this->f458 = *(V4i_12CD10 *)&D_002A3FD8;
    this->f4dc = 0;
    this->f498 = a6;
    this->f4a0 = a7;
    part->func_00197E70((char *)this + 0x190);
    part->func_001983E0(&hi, &lo);
    AsmIdentityMatrix(identity);
    *(Mat_12CD10 *)matrix = *(Mat_12CD10 *)identity;
    double z = lo.z * lo.z;
    double y = lo.y * lo.y;
    matrix[0] = (y + z) * this->f210 * D_00283A78;
    double x = lo.x * lo.x;
    matrix[5] = (z + x) * this->f210 * D_00283A78;
    matrix[10] = (x + y) * this->f210 * D_00283A78;
    this->slot29(matrix);
    this->f4b4 = count;
    { S_12CD10 *owner = this;
    if (owner->f4b4 > 0) {
        this->f500 = (M_12CD10 **)func_001E8A44(owner->f4b4 * 4);
        if (this->f4b4 > 0) this->f500[0] = this->f400->func_00198330(D_0028438C);
        if (this->f4b4 > 1) this->f500[1] = this->f400->func_00198330(D_00284380);
        if (this->f4b4 > 2) this->f500[2] = this->f400->func_00198330(D_00284374);
        if (this->f4b4 > 3) this->f500[3] = this->f400->func_00198330(D_00284368);
        if (this->f4b4 > 4) this->f500[4] = this->f400->func_00198330(D_0028435C);
        if (this->f4b4 > 5) this->f500[5] = this->f400->func_00198330(D_00284350);
        this->f500[0]->func_001983E0(&hi, &lo);
        if (lo.y > D_00275544)
            this->f4d4 = D_00275460 / lo.y;
        else
            this->f4d4 = 1.0f;
    }
    }
    this->f4fc = a2;
    T_12CD10 *tc = (T_12CD10 *)func_001E8A44(0x110);
    if (tc)
        tc = tc->func_0017F050(1);
    else tc = 0;
    this->f408 = tc;
    this->f408->func_0017F0A0(3);
    this->f408->flagsA7 |= 1;
    this->func_001577A0(this->f408, -1);
    this->f4d8 = 5.0f;
    A_12CD10 *anim = (A_12CD10 *)func_001E8A44(0x1e0);
    if (anim)
        anim = anim->func_0019B700(1);
    else anim = 0;
    this->f40c = anim;
    this->f40c->func_00129920(5);
    this->f40c->obj60 = this;
    this->f40c->self64 = this;
    this->f40c->src68 = D_002BA15C;
    this->f40c->flagsA7 |= 1;
    this->func_001577A0(this->f40c, -1);
    if (animation && animation[0]) {
        if (a15) {
            char *source = animation;
            int offset = paths.animpath - source;
            char ch;
            do { ch = *source; source[offset] = ch; ++source; } while (ch);
            func_00030F30(paths.animpath, D_00284348);
            T_12CD10 *c = (T_12CD10 *)func_001E8A44(0x110);
            if (c)
                c = c->func_0017F050(1);
            else c = 0;
            this->f410 = c;
            this->f410->func_0017F0A0(3);
            this->f410->src68 = D_002BA15C;
            this->f410->func_001334E0(1);
            this->f410->func_00181140(this->f22c, paths.animpath, 0);
            this->f410->cbA0 = func_00012140;
            this->f410->obj60 = this->f22c;
            this->f410->self64 = this;
            this->func_001577A0(this->f410, 2);
        }
        this->f40c->func_0019D7B0(this->f400, animation);
    }
    this->f408->func_001334F0(this->f40c);
    this->f4c0 = a5;
    if (this->f4c0 > D_00275544)
        this->f4c4 = D_00275460 / this->f4c0;
    this->f4c8 = a11;
    this->f4cc = a12;
    this->f4d0 = a13;
    if (!this->slot47(paths.path, (char *)this->f400 + 0x28)) {
        this->slot2();
        return 0;
    }
    return this;
}
#pragma optimize("", on)
