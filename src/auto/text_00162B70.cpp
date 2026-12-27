/* 5 functions from 0x00162B70 to 0x00163A50, found by Ghidra. */
#include "common.h"

extern int D_0015B970;
extern int D_0015BA70;
void func_0015B970();
void func_0015BA70();
void *func_001E8A44(int size);
void __stdcall func_00011FF0(void *p, int step, int count, int *ctor);

struct Item162B70 {
    int unk0, unk4, unk8, count, unk10;
    void *data;
};

struct Pack162B70 {
    char pad0[0x14];
    Item162B70 **listA;
    Item162B70 **listB;
    int countA, countB;
    int pad24, kindB, kindA;
    int pad30, id0, id1;
};

struct Mgr162B70 {
    char pad0[0x14];
    int ready;
    void *func_0013C9F0(int a, void *b);
    void *func_0013B930(void *a, void *b, int c, int d);
    void func_0013C110(void *a);
    void func_00162B70(Pack162B70 *p, int arg);
    void func_0013C960(int h, void *p, int n);
    void func_0013C8A0(int h, void *p, int n, int z);
};
extern Mgr162B70 *D_002BEAAC;
extern char D_00282960[];
void func_001E891B(void *p);
struct C_00162F31 { char data[0x18]; void func_0015BA90(); void *func_00162F40(unsigned int flags); };
struct Elem162ED0 { void func_0015B990(); };
struct C_00162ED0 { void *func_00162ED0(unsigned int flags); };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

struct IVt163780 {
    virtual void v0();
    virtual void v1(void *a, float b);
    virtual void v2(void *a, float b);
    virtual void v3();
    virtual void v4(int k, int *a, int *b);
    virtual void v5();
    virtual void v6(int n);
    virtual void v7(int n);
};
struct It163780 {
    IVt163780 *vt;
    int unk4, unk8, count, unk10;
    void *data;
};
struct It163780V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int k, void *a, void *b);
    virtual void v5();
    virtual void v6(int n);
    virtual void v7(int n);
    int unk4, unk8, count, unk10;
    void *data;
};
struct Mgr163780 {
    int func_0013C9F0(int a, void *b);
    void func_0013C960(int h, void *p, int n);
    void func_0013C8A0(int h, void *p, int n, int z);
    void func_0013C110(int h);
};
extern Mgr163780 *D_002BEAAC_b;
extern char D_00275FB4[];
struct P163780 {
    void func_00162DF0(int n);
    void func_001628C0(int n);
    char pad0[0x14];
    It163780 **listA;
    It163780 **listB;
    int countA, countB;
    int pad24, kindB, kindA;
    int pad30, id0, id1;
};

extern char D_00276274[], D_002789B8[], D_0027626C[], D_00287D04[], D_00287D00[];
struct Mgr162FB0 {
    int func_0013C9F0(void *a, char *b);
    char *func_0013C6E0(int h, char *buf, int n);
    int func_0013AFF0(int h, int a, int b);
    int func_0013C110(int h);
};
extern Mgr162FB0 *D_002BEAAC_162;
struct Entry162FB0 {
    char pad0[0x34];
    void *f34;
    void *f38;
    void *f3C;
};
struct Src162FB0 {
    char pad0[4];
    int f4;
    char pad8[0x1E0];
    int count1E8;
    Entry162FB0 *entries1EC;
    unsigned char func_00164650(char *s);
};

struct Obj162FB0 {
    IVt163780 *vt;
    int unk4;
    int f8;
};
struct Pack162FB0 {
    char pad0[0x14];
    Obj162FB0 **listA;
    Obj162FB0 **listB;
    int countA, countB;
    unsigned char kind24;
    char pad25[7];
    int f2C;
    int f30;
    int f34;
    float f38;
    void func_00162DF0(int n);
    void func_001628C0(int n);
};
int func_001EA1EE(char *s);
char *func_001E95A4(char *a, char *b);
int func_001EA426(char *a, char *b);
#include <xmmintrin.h>
#include "asm_helpers.h"
#include "string.h"
double func_001E9649(char *s);
void func_000265C0(float *dst, float *a, float *b, float *c, int d, int e);
struct Vec4_162FB0;
struct EObj_00162FB0 {
    Vec4_162FB0 func_00199B00(int a);
    void *func_00199B00(int a, void *out);
    void *func_00199B00(void *out, int a);
    void *func_0019AD60(int a, float *m);
    void func_00197E70(float *v);
    void func_00197B90(float *v);
};
struct Vec4_162FB0 {
    float x, y, z, w;
    const Vec4_162FB0 &operator=(const Vec4_162FB0 &v) {
        ((volatile int *)this)[0] = ((const int *)&v)[0];
        ((volatile int *)this)[1] = ((const int *)&v)[1];
        ((volatile int *)this)[2] = ((const int *)&v)[2];
        ((volatile int *)this)[3] = ((const int *)&v)[3];
        return v;
    }
};
/* the loader's parameters have their address taken: they stay in memory */
void func_0015BB70(void *p);
#define ByAddress_162FB0(p) if (0) func_0015BB70(p)
struct Point_162FB0 {
    float x, y, z, w;
    Point_162FB0() { z = 0; y = 0; x = 0; w = 1.0f; }
};
static __forceinline void SetTranslation_162FB0(float *m, Vec4_162FB0 v)
{
    m[3] = v.x;
    m[7] = v.y;
    m[11] = v.z;
}
void func_0015BB70(void *p);
extern float D_00287CF0;
extern float D_00287CE0;
extern float D_00287CD0;

/* normalise a 3-vector in place (classic rsqrt + one Newton step) */
static __forceinline void Norm_00162FB0(float *v)
{
    __m128 x = _mm_loadu_ps(v);
    __m128 orig = x;
    __m128 sq = _mm_mul_ps(x, x);
    __m128 s = _mm_add_ss(_mm_movehl_ps(sq, sq), sq);
    s = _mm_add_ss(s, _mm_shuffle_ps(sq, sq, 0xe1));
    __m128 e = _mm_load_ss(&D_00287CF0);
    s = _mm_add_ss(s, _mm_and_ps(_mm_cmplt_ss(s, e), e));
    __m128 r = _mm_rsqrt_ss(s);
    __m128 s2 = _mm_mul_ss(s, r);
    __m128 c3 = _mm_load_ss(&D_00287CE0);
    s2 = _mm_mul_ss(s2, r);
    r = _mm_mul_ss(r, _mm_load_ss(&D_00287CD0));
    c3 = _mm_sub_ss(c3, s2);
    r = _mm_mul_ss(r, c3);
    r = _mm_shuffle_ps(r, r, 0);
    r = _mm_mul_ps(r, orig);
    _mm_storeu_ps(v, r);
}

struct S_00162DF0_A {
    char pad0[0x18];
};

struct S_00162DF0_B {
    char pad0[0x18];
};

struct C_00162DF0 {
    char pad0[0xC];
    S_00162DF0_A *unkC;
    S_00162DF0_B *unk10;
    char pad14[4];
    void **unk18;
    char pad1C[0xC];
    int unk28;
    void func_00162DF0(int count);
};

void Mgr162B70::func_00162B70(Pack162B70 *pFirst, int pSecond)
{
    Pack162B70 *p = (Pack162B70 *)pSecond;
    int id = (int)pFirst;
    int size, i, n;
    int *w;
    char *buf;
    void *h;
    if (!ready)
        return;
    size = 0x1c;
    for (i = 0; i < p->countA; i++) {
        size += 8;
        if (p->kindA == 0)
            size += p->listA[i]->count * 16;
        else if (p->kindA == 1)
            size += p->listA[i]->count * 40;
    }
    for (i = 0; i < p->countB; i++) {
        size += 8;
        if (p->kindB == 0)
            size += p->listB[i]->count * 8;
        else if (p->kindB == 1)
            size += p->listB[i]->count * 12;
    }
    buf = (char *)func_001E8A44(size);
    w = (int *)buf;
    *w++ = -2;
    *w++ = p->id0;
    *w++ = p->id1;
    *w++ = p->kindB;
    *w++ = p->kindA;
    *w++ = p->countA;
    *w++ = p->countB;
    for (i = 0; i < p->countA; i++) {
        *w++ = p->listA[i]->count;
        *w++ = p->listA[i]->unk4;
        if (p->kindA == 0) {
            n = p->listA[i]->count * 16;
            memcpy(w, p->listA[i]->data, n);
            w = (int *)((char *)w + n);
        } else if (p->kindA == 1) {
            n = p->listA[i]->count * 40;
            memcpy(w, p->listA[i]->data, n);
            w = (int *)((char *)w + n);
        }
    }
    for (i = 0; i < p->countB; i++) {
        *w++ = p->listB[i]->count;
        *w++ = p->listB[i]->unk4;
        if (p->kindB == 0) {
            n = p->listB[i]->count * 8;
            memcpy(w, p->listB[i]->data, n);
            w = (int *)((char *)w + n);
        } else if (p->kindB == 1) {
            n = p->listB[i]->count * 12;
            memcpy(w, p->listB[i]->data, n);
            w = (int *)((char *)w + n);
        }
    }
    h = D_002BEAAC->func_0013C9F0(id, D_00282960);
    D_002BEAAC->func_0013B930(h, buf, size, 1);
    D_002BEAAC->func_0013C110(h);
    func_001E891B(buf);
}

void C_00162DF0::func_00162DF0(int count) {
    int i;
    int *mem;
    S_00162DF0_A *a;
    S_00162DF0_B *b;

    if (count == 0) {
        unk18 = 0;
        return;
    }
    unk18 = (void **)func_001E8A44(count * 4);
    if (unk28 == 0) {
        mem = (int *)func_001E8A44(count * 0x18 + 4);
        if (mem != 0) {
            a = (S_00162DF0_A *)(mem + 1);
            *mem = count;
            func_00011FF0(a, 0x18, count, (int *)func_0015B970);
        } else {
            a = 0;
        }
        unkC = a;
        for (i = 0; i < count; i++) {
            unk18[i] = &unkC[i];
        }
    } else if (unk28 == 1) {
        mem = (int *)func_001E8A44(count * 0x18 + 4);
        if (mem != 0) {
            b = (S_00162DF0_B *)(mem + 1);
            *mem = count;
            func_00011FF0(b, 0x18, count, (int *)func_0015BA70);
        } else {
            b = 0;
        }
        unk10 = b;
        for (i = 0; i < count; i++) {
            unk18[i] = &unk10[i];
        }
    }
}

void *C_00162ED0::func_00162ED0(unsigned int flags)
{
    if (flags & 2) {
        int *base = (int *)((char *)this - 4);
        int n = *base;
        char *p = (char *)this + n * 0x18;
        if (--n >= 0) {
            int k = n + 1;
            do {
                p -= 0x18;
                ((Elem162ED0 *)p)->func_0015B990();
            } while (--k);
        }
        if (flags & 1) func_001E891B(base);
        return base;
    }
    ((Elem162ED0 *)this)->func_0015B990();
    if (flags & 1) func_001E891B(this);
    return this;
}

void *C_00162F31::func_00162F40(unsigned int flags)
{
 if (flags & 2) {
 int *base=(int*)this-1;
 int i=*base;
 C_00162F31 *p=this+i;
 while (--i>=0) { --p; p->func_0015BA90(); }
 if(flags&1) func_001E891B(base);
 return base;
 }
 func_0015BA90();
 if(flags&1) func_001E891B(this);
 return this;
}

void *func_001E8AA5(int size);
extern "C" void _ReadWriteBarrier(void);
#pragma optimize("", on)
int __stdcall func_00162FB0(Src162FB0 *src, char *name, Pack162FB0 *pack)
{
    ByAddress_162FB0(&src);
    ByAddress_162FB0(&name);
    ByAddress_162FB0(&pack);
    int handle = ((Mgr162FB0 *)D_002BEAAC)->func_0013C9F0(name, D_00276274);
    if (handle == -1)
        return 0;

    int found = 0;
    int count2 = 0;
    int table[0x100];
    char buf[0x100];
    int i;
    int idx;
    memset(table, 0, 0x100);
    while (((Mgr162FB0 *)D_002BEAAC)->func_0013C6E0(handle, buf, 0xff)) {
        func_001EA1EE(buf);
        char *s = func_001E95A4(buf, D_002789B8);
        if (func_001EA426(s, D_0027626C) == 0) {
            found++;
        } else if (func_001EA426(s, D_00287D04) == 0) {
            if (found == 1)
                count2++;
            idx = (unsigned char)src->func_00164650(func_001E95A4(0, D_00287D00));
            if (idx != 0xff && found == 1) {
                table[idx] = found;
                if (src->entries1EC[idx].f3C != 0)
                    pack->countB++;
                if (src->entries1EC[idx].f38 != 0)
                    pack->countA++;
            }
        }
    }
    if (found < pack->f34 || pack->f34 == 0)
        pack->f34 = found;
    pack->f38 = (float)(pack->f34 - 1) / pack->f30;

    float *mats = (float *)func_001E8AA5(src->count1E8 << 6);
    for (i = 0; i < src->count1E8; i++)
        AsmIdentityMatrix(mats + i * 16);

    pack->func_00162DF0(pack->countB);
    pack->func_001628C0(pack->countA);
    for (i = 0; i < pack->countA; i++) {
        ((IVt163780 *)pack->listA[i])->v7(pack->f34);
        pack->listA[i]->f8 = (pack->kind24 >> 1) & 1;
    }
    for (i = 0; i < pack->countB; i++) {
        ((IVt163780 *)pack->listB[i])->v6(pack->f34);
        pack->listB[i]->f8 = (pack->kind24 >> 2) & 1;
    }
    int idxA = 0;
    int idxB = 0;
    for (i = 0; i < src->count1E8; i++) {
        if (table[i] != 0) {
            if (src->entries1EC[i].f3C != 0)
                pack->listB[idxB++]->unk4 = i;
            if (src->entries1EC[i].f38 != 0)
                pack->listA[idxA++]->unk4 = i;
        }
    }

    ((Mgr162FB0 *)D_002BEAAC)->func_0013AFF0(handle, 0, 0);
    Point_162FB0 dir;
    Point_162FB0 up;
    Point_162FB0 pos;
    int frame = 0;
    while (((Mgr162FB0 *)D_002BEAAC)->func_0013C6E0(handle, buf, 0xff) && frame < pack->f34) {
        func_001EA1EE(buf);
        func_001E95A4(buf, D_002789B8);
        for (int n = 0; n < count2; n++) {
            Mgr162FB0 *mgr = (Mgr162FB0 *)D_002BEAAC;
            if (mats == 0)
                mgr = (Mgr162FB0 *)D_002BEAAC;
            mgr->func_0013C6E0(handle, buf, 0xff);
            func_001E95A4(buf, D_002789B8);
            idx = (unsigned char)src->func_00164650(func_001E95A4(0, D_00287D00));
            if (idx != 0xff) {
                func_001E95A4(0, D_002789B8);
                func_001E95A4(0, D_002789B8);
                func_001E95A4(0, D_002789B8);
                dir.x = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                dir.z = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                dir.y = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                AsmVec3Normalize(&dir.x, &dir.x);
                up.x = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                up.z = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                up.y = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                AsmVec3Normalize(&up.x, &up.x);
                pos.x = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                pos.z = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                pos.y = (float)func_001E9649(func_001E95A4(0, D_002789B8));
                func_000265C0(mats + idx * 16, &pos.x, &dir.x, &up.x, 1, 1);
            }
        }
        for (i = 0; i < src->count1E8; i++) {
            if (src->entries1EC[i].f3C != 0 || src->entries1EC[i].f38 != 0) {
                if (src->entries1EC[i].f38 == 0) {
                    char out[0x10];
                    Vec4_162FB0 &r = *(Vec4_162FB0 *)((EObj_00162FB0 *)src->entries1EC[i].f34)->func_00199B00(out, src->f4);
                    pos = *(Point_162FB0 *)&r;
                    Vec4_162FB0 v = r;
                    float (*rows)[4] = (float (*)[4])((char *)mats + (i << 6));
                    rows[0][3] = v.x;
                    rows[1][3] = v.y;
                    rows[2][3] = v.z;
                }
                ((EObj_00162FB0 *)src->entries1EC[i].f34)->func_0019AD60(src->f4, mats + i * 16);
            }
        }
        float time = (float)frame / pack->f30;
        for (i = 0; i < pack->countA; i++) {
            ((EObj_00162FB0 *)src->entries1EC[pack->listA[i]->unk4].f34)->func_00197E70(&pos.x);
            ((IVt163780 *)pack->listA[i])->v2(&pos, time);
        }
        for (i = 0; i < pack->countB; i++) {
            float turn[4];
            ((EObj_00162FB0 *)src->entries1EC[pack->listB[i]->unk4].f34)->func_00197B90(turn);
            ((IVt163780 *)pack->listB[i])->v1(turn, time);
        }
        frame++;
    }
    ((Mgr162FB0 *)D_002BEAAC)->func_0013C110(handle);
    if (pack->f2C == 1) {
        for (i = 0; i < pack->countA; i++)
            func_0015BB70(pack->listA[i]);
    }
    return 1;
}
int __stdcall func_00163780(int name, P163780 *p)
{
    int mode;
    int h;
    int i, k;

    h = (int)D_002BEAAC->func_0013C9F0(name, D_00275FB4);
    if (h == -1) {
        return 0;
    }
    mode = 1;
    D_002BEAAC->func_0013C960(h, &p->id0, 4);
    if (p->id0 < 0) {
        mode = -p->id0;
        D_002BEAAC->func_0013C960(h, &p->id0, 4);
    }
    D_002BEAAC->func_0013C960(h, &p->id1, 4);
    D_002BEAAC->func_0013C960(h, &p->kindB, 4);
    D_002BEAAC->func_0013C960(h, &p->kindA, 4);
    D_002BEAAC->func_0013C960(h, &p->countA, 4);
    D_002BEAAC->func_0013C960(h, &p->countB, 4);
    p->func_00162DF0(p->countB);
    p->func_001628C0(p->countA);
    for (i = 0; i < p->countA; i++) {
        D_002BEAAC->func_0013C960(h, &p->listA[i]->count, 4);
        D_002BEAAC->func_0013C8A0(h, &p->listA[i]->unk4, 4, 1);
        ((It163780V *)p->listA[i])->v7(p->listA[i]->count);
        if (p->kindA == 0) {
            D_002BEAAC->func_0013C8A0(h, p->listA[i]->data, p->listA[i]->count << 4, 1);
        } else if (p->kindA == 1) {
            D_002BEAAC->func_0013C8A0(h, p->listA[i]->data, p->listA[i]->count * 40, 1);
        }
    }
    for (i = 0; i < p->countB; i++) {
        D_002BEAAC->func_0013C8A0(h, &p->listB[i]->count, 4, 1);
        D_002BEAAC->func_0013C8A0(h, &p->listB[i]->unk4, 4, 1);
        ((It163780V *)p->listB[i])->v6(p->listB[i]->count);
        if (mode == 2) {
            if (p->kindB == 0) {
                D_002BEAAC->func_0013C8A0(h, p->listB[i]->data, p->listB[i]->count << 3, 1);
            } else if (p->kindB == 1) {
                D_002BEAAC->func_0013C8A0(h, p->listB[i]->data, p->listB[i]->count * 12, 1);
            }
        } else {
            int a;
            int v[4];
            for (k = 0; k < p->listB[i]->count; k++) {
                D_002BEAAC->func_0013C960(h, &a, 4);
                D_002BEAAC->func_0013C960(h, &v[1], 4);
                D_002BEAAC->func_0013C960(h, &v[2], 4);
                D_002BEAAC->func_0013C960(h, &v[3], 4);
                D_002BEAAC->func_0013C960(h, &v[0], 4);
                ((It163780V *)p->listB[i])->v4(k, &a, &v[0]);
            }
        }
    }
    D_002BEAAC->func_0013C110((void *)h);
    return 1;
}
