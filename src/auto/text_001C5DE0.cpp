/* 9 functions from 0x001C5DE0 to 0x001C6DA0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

struct Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct S_001C63F0_Work {
    Vec4 *pq;
    Vec4 q;
};

struct S_001C6820_Pair {
    f32 time;
    int value;
};

struct S_001C6820_Elem {
    char pad0[0x4C];
    S_001C6820_Pair *pairs;
    int count;
    char pad54[4];
};

struct C_001C6820 {
    char pad0[0xC0];
    S_001C6820_Elem *elems;
    int idx;
    int func_001C6820(f32 param_1);
};

struct C_001C67C0VT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void func_vtbl3(int a, Vec4 *out);
};

struct C_001C67C0 {
    char pad0[0x10];
    C_001C67C0VT *obj10;
    Vec4 func_001C67C0(int param_2);
};

struct S_001C64A0_Node {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int idx, Vec4 *v, float *t, int b, int c);
    virtual void v5(int idx, Vec4 *v, float *t, int b, int c);
    virtual void v6();
    virtual void v7(int count);
    int f4;
    int f8;
    int fC;
    char pad10[4];
    S_001C64A0_Node **f14;
    char pad18[4];
    int f1C;
    char pad20[0xC];
    int f2C;
    S_001C64A0_Node *findRoot()
    {
        S_001C64A0_Node *root = this;
        int i;
        for (i = 0; i < f1C; i++) {
            if (f14[i]->f4 == 0) {
                root = f14[i];
            }
        }
        return root;
    }
};

static __forceinline S_001C64A0_Node *find_root(S_001C64A0_Node *&n)
{
    S_001C64A0_Node *root = n;
    int i;
    for (i = 0; i < n->f1C; i++) {
        if (n->f14[i]->f4 == 0) {
            root = n->f14[i];
        }
    }
    return root;
}

static __forceinline Vec4 vec3_neg(Vec4 *v)
{
    Vec4 r;
    r.x = -v->x;
    r.y = -v->y;
    r.z = -v->z;
    r.w = 1.0f;
    return r;
}

static __forceinline Vec4 vec3_neg3(float x, float y, float z)
{
    Vec4 r;
    r.x = -x;
    r.y = -y;
    r.z = -z;
    r.w = 1.0f;
    return r;
}

extern float D_00275544;
void func_001C6380(Vec4 *out, Vec4 *in);
float func_0014F7E0(float x);

static __forceinline float Dot_001C6B30(const float *a, const float *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

static __forceinline float Min_001C6B30(float a, float b)
{
    float r;
    _mm_store_ss(&r, _mm_min_ss(_mm_load_ss(&a), _mm_load_ss(&b)));
    return r;
}

static __forceinline float Max_001C6B30(float a, float b)
{
    float r;
    _mm_store_ss(&r, _mm_max_ss(_mm_load_ss(&a), _mm_load_ss(&b)));
    return r;
}

inline void cross_001C6B30(float *out, float *a, float *b)
{
    __m128 va = _mm_loadu_ps(a);
    __m128 vb = _mm_loadu_ps(b);
    __m128 r = _mm_sub_ps(_mm_mul_ps(vb, _mm_shuffle_ps(va, va, 0xc9)),
                          _mm_mul_ps(va, _mm_shuffle_ps(vb, vb, 0xc9)));
    _mm_storeu_ps(out, _mm_shuffle_ps(r, r, 0xc9));
}

struct V4_001C6B30 {
    float x, y, z, w;
    V4_001C6B30() { x = y = z = 0; w = 1.0f; }
    V4_001C6B30(float a, float b, float c, float d = 1.0f) : x(a), y(b), z(c), w(d) {}
    V4_001C6B30 operator-() const { return V4_001C6B30(-x, -y, -z); }
    V4_001C6B30 &operator+=(const V4_001C6B30 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};

struct C_001C6B30_Node {
    void func_001996A0(Vec4 v, int a);
    void func_001996A0(int a, Vec4 v);
    void func_001994C0(int a, Vec4 *p, Vec4 *q);
    void func_00199A70(int a, Vec4 *out);
    void func_00199110(int a, Vec4 *p, Vec4 *q, int b, int c, int d);
    void func_00199CF0(Vec4 axis, float angle);
    void func_001994C0(int a, V4_001C6B30 *p, V4_001C6B30 *q);
    void func_00199A70(int a, V4_001C6B30 *out);
    void func_00199110(int a, V4_001C6B30 *p, V4_001C6B30 *q, int b, int c, int d);
    void func_00199CF0(V4_001C6B30 axis, float angle);
};

struct C_001C6B30_Holder {
    int unk0;
    C_001C6B30_Node *f4;
    void func_001646B0(void);
    void func_00164820(void *p);
    void func_001670C0(float dt, int a, int b);
};

extern const float D_00277EA8;
extern const float D_002756DC;
extern const float D_0028E740;
extern Vec4 D_002AB798;
void *func_001E83E8(void *p, unsigned int size);

struct C_001C6870_Dur {
    char pad0[0x38];
    float f38;
};
struct C_001C6870_Item {
    float time;
    int state;
};
struct C_001C6870_Obj {
    char pad0[0x40];
    C_001C6870_Dur *f40;
    char pad44[8];
    C_001C6870_Item *f4c;
    int f50;
};
struct C_001C6870 {
    char pad0[0x3c];
    C_001C6B30_Holder *f3C;
    C_001C6B30_Node *f40;
    C_001C6B30_Node *f44;
    char pad48[0x6c];
    float fB4;
    void func_001C6870(C_001C6870_Obj *obj);
};

struct C_001C6B30 {
    char pad0[0x3c];
    C_001C6B30_Holder *f3C;
    void func_001C6B30(Vec4 target, float maxAngle);
    void func_001C6B30(V4_001C6B30 target, float maxAngle);
};

void *func_001E8A44(unsigned int size);
void func_0015BB70(void *p);

struct C_0015B660 {
    S_001C64A0_Node *func_0015B660();
};

struct C_0015B7A0 {
    S_001C64A0_Node *func_0015B7A0();
};

struct LinearPositionController {
    char pad0[0x18];
    LinearPositionController();
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
};

struct BezierPositionController {
    char pad0[0x18];
    BezierPositionController();
    static void *operator new(unsigned int size) { return func_001E8A44(size); }
};

struct C_001C65E0 {
    Vec4 pos;
    S_001C64A0_Node *f10;
    void func_001C65E0(S_001C64A0_Node *obj);
};

extern __m128 D_0028E6F0;
extern __m128 D_0028E6E0;
extern __m128 D_0028E6D0;
extern __m128 D_002F0870;
extern __m128 D_002F0860;
extern __m128 D_002F0850;
extern __m128 D_002F0840;
extern __m128 D_002F0830;
extern __m128 D_002F0820;

int __stdcall func_001C5DE0(float *m, float *a, float *b, int *out)
{
    int orMask;
    int andMask;
    int result;

    __asm {
        push ebx
        mov eax, out
        push edi
        mov edx, a
        mov ecx, m
        push esi
        test eax, eax
        jne corners
        /* no out: if the box centre is inside the frustum, the box is visible */
        movups xmm4, [edx]
        movaps xmm0, [ecx]
        movaps xmm1, [ecx+0x10]
        movaps xmm2, [ecx+0x20]
        movaps xmm3, [ecx+0x30]
        mulps xmm0, xmm4
        mulps xmm2, xmm4
        mulps xmm1, xmm4
        mulps xmm3, xmm4
        movaps xmm4, xmm0
        movaps xmm5, xmm2
        unpcklps xmm0, xmm1
        unpcklps xmm2, xmm3
        unpckhps xmm4, xmm1
        unpckhps xmm5, xmm3
        addps xmm0, xmm4
        addps xmm2, xmm5
        movaps xmm4, xmm0
        movlhps xmm0, xmm2
        movhlps xmm2, xmm4
        addps xmm0, xmm2
        /* outcode: two bits per axis x, y, z: above |w|, below -|w| */
        movaps xmm1, xmm0
        movhlps xmm2, xmm0
        movaps xmm3, D_0028E6F0
        shufps xmm2, xmm2, 0x55
        andps xmm2, xmm3
        addps xmm1, xmm2
        subps xmm2, xmm0
        movaps xmm0, xmm2
        unpcklps xmm2, xmm1
        unpckhps xmm0, xmm1
        movmskps eax, xmm2
        movmskps ecx, xmm0
        shl ecx, 4
        and ecx, 0x30
        or eax, ecx
        jne corners
        mov eax, 1
        jmp done
    corners:
        /* centre outside, or the caller wants the outcodes: test all eight corners */
        mov andMask, 0xffffffff
        mov eax, a
        prefetchnta D_0028E6E0
        mov orMask, 0
        mov ecx, b
        prefetchnta D_0028E6D0
        /* x and y of the four corners (signs from the two masks), z + dz and z - dz */
        movups xmm0, [eax]
        movups xmm5, [ecx]
        movlhps xmm1, xmm0
        movhlps xmm2, xmm0
        shufps xmm0, xmm0, 0
        movlhps xmm6, xmm5
        movhlps xmm7, xmm5
        shufps xmm1, xmm1, 0xff
        movss xmm3, xmm2
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0xff
        addss xmm2, xmm7
        subss xmm3, xmm7
        xorps xmm5, D_0028E6E0
        xorps xmm6, D_0028E6D0
        shufps xmm2, xmm2, 0
        shufps xmm3, xmm3, 0
        shufps xmm7, xmm7, 0
        addps xmm0, xmm5
        addps xmm1, xmm6
        movntps D_002F0870, xmm0
        movntps D_002F0860, xmm1
        movntps D_002F0850, xmm2
        movntps D_002F0840, xmm3
        /* four corners at z + dz: |w|, then x, y and z in clip space */
        mov edx, m
        movss xmm4, dword ptr [edx+0x30]
        movss xmm5, dword ptr [edx+0x34]
        movss xmm6, dword ptr [edx+0x38]
        movss xmm7, dword ptr [edx+0x3c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm0, xmm4
        mulps xmm1, xmm5
        mulps xmm2, xmm6
        addps xmm0, xmm1
        addps xmm2, xmm7
        addps xmm0, xmm2
        movaps xmm4, D_0028E6F0
        movaps xmm1, D_002F0870
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0850
        andps xmm0, xmm4
        movss xmm4, dword ptr [edx]
        movss xmm5, dword ptr [edx+4]
        movss xmm6, dword ptr [edx+8]
        movss xmm7, dword ptr [edx+0xc]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0850
        movntps D_002F0830, xmm1
        movaps xmm1, D_002F0870
        movss xmm4, dword ptr [edx+0x10]
        movss xmm5, dword ptr [edx+0x14]
        movss xmm6, dword ptr [edx+0x18]
        movss xmm7, dword ptr [edx+0x1c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0850
        movntps D_002F0820, xmm1
        movaps xmm1, D_002F0870
        movss xmm4, dword ptr [edx+0x20]
        movss xmm5, dword ptr [edx+0x24]
        movss xmm6, dword ptr [edx+0x28]
        movss xmm7, dword ptr [edx+0x2c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        /* outcodes of corners 0..3 in edx, ecx, ebx, eax; with no out, any corner inside means visible */
        movaps xmm2, xmm0
        subps xmm2, xmm1
        addps xmm1, xmm0
        movaps xmm3, xmm2
        unpcklps xmm2, xmm1
        unpckhps xmm3, xmm1
        movmskps ecx, xmm2
        movmskps eax, xmm3
        movaps xmm1, D_002F0830
        movaps xmm2, D_002F0820
        movaps xmm3, xmm0
        mov edx, ecx
        movaps xmm4, xmm0
        mov ebx, eax
        subps xmm3, xmm1
        shl eax, 2
        subps xmm4, xmm2
        shl ebx, 4
        addps xmm1, xmm0
        shl ecx, 2
        addps xmm2, xmm0
        shl edx, 4
        movaps xmm5, xmm1
        and eax, 0x30
        movaps xmm6, xmm3
        and ebx, 0x30
        unpcklps xmm5, xmm2
        and ecx, 0x30
        unpcklps xmm6, xmm4
        and edx, 0x30
        movaps xmm0, xmm6
        unpcklps xmm6, xmm5
        unpckhps xmm0, xmm5
        movmskps edi, xmm6
        movmskps esi, xmm0
        or edx, edi
        or ecx, esi
        mov edi, out
        test edi, edi
        jne plus_corners23
        test ecx, ecx
        jne plus_corner0
        mov eax, 1
        jmp done
    plus_corner0:
        test edx, edx
        jne plus_corners23
        mov eax, 1
        jmp done
    plus_corners23:
        unpckhps xmm3, xmm4
        unpckhps xmm1, xmm2
        movaps xmm0, xmm3
        unpcklps xmm3, xmm1
        unpckhps xmm0, xmm1
        movmskps edi, xmm3
        movmskps esi, xmm0
        or ebx, edi
        or eax, esi
        mov edi, out
        test edi, edi
        jne plus_done
        test eax, eax
        jne plus_corner2
        mov eax, 1
        jmp done
    plus_corner2:
        test ebx, ebx
        jne plus_done
        mov eax, 1
        jmp done
    plus_done:
        /* gather the and / or of the four outcodes */
        mov edi, andMask
        mov esi, orMask
        and edi, eax
        or esi, eax
        and edi, ebx
        or esi, ebx
        and edi, ecx
        or esi, ecx
        and edi, edx
        or esi, edx
        mov andMask, edi
        mov orMask, esi
        /* the same for the four corners at z - dz */
        mov edx, m
        movaps xmm0, D_002F0870
        movaps xmm1, D_002F0860
        movaps xmm2, D_002F0840
        movss xmm4, dword ptr [edx+0x30]
        movss xmm5, dword ptr [edx+0x34]
        movss xmm6, dword ptr [edx+0x38]
        movss xmm7, dword ptr [edx+0x3c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm0, xmm4
        mulps xmm1, xmm5
        mulps xmm2, xmm6
        addps xmm0, xmm1
        addps xmm2, xmm7
        addps xmm0, xmm2
        movaps xmm4, D_0028E6F0
        movaps xmm1, D_002F0870
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0840
        andps xmm0, xmm4
        movss xmm4, dword ptr [edx]
        movss xmm5, dword ptr [edx+4]
        movss xmm6, dword ptr [edx+8]
        movss xmm7, dword ptr [edx+0xc]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0840
        movntps D_002F0830, xmm1
        movaps xmm1, D_002F0870
        movss xmm4, dword ptr [edx+0x10]
        movss xmm5, dword ptr [edx+0x14]
        movss xmm6, dword ptr [edx+0x18]
        movss xmm7, dword ptr [edx+0x1c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        movaps xmm2, D_002F0860
        movaps xmm3, D_002F0840
        movntps D_002F0820, xmm1
        movaps xmm1, D_002F0870
        movss xmm4, dword ptr [edx+0x20]
        movss xmm5, dword ptr [edx+0x24]
        movss xmm6, dword ptr [edx+0x28]
        movss xmm7, dword ptr [edx+0x2c]
        shufps xmm4, xmm4, 0
        shufps xmm5, xmm5, 0
        shufps xmm6, xmm6, 0
        shufps xmm7, xmm7, 0
        mulps xmm1, xmm4
        mulps xmm2, xmm5
        mulps xmm3, xmm6
        addps xmm1, xmm2
        addps xmm3, xmm7
        addps xmm1, xmm3
        movaps xmm2, xmm0
        subps xmm2, xmm1
        addps xmm1, xmm0
        movaps xmm3, xmm2
        unpcklps xmm2, xmm1
        unpckhps xmm3, xmm1
        movmskps ecx, xmm2
        movmskps eax, xmm3
        movaps xmm1, D_002F0830
        movaps xmm2, D_002F0820
        movaps xmm3, xmm0
        mov edx, ecx
        movaps xmm4, xmm0
        mov ebx, eax
        subps xmm3, xmm1
        shl eax, 2
        subps xmm4, xmm2
        shl ebx, 4
        addps xmm1, xmm0
        shl ecx, 2
        addps xmm2, xmm0
        shl edx, 4
        movaps xmm5, xmm1
        and eax, 0x30
        movaps xmm6, xmm3
        and ebx, 0x30
        unpcklps xmm5, xmm2
        and ecx, 0x30
        unpcklps xmm6, xmm4
        and edx, 0x30
        movaps xmm0, xmm6
        unpcklps xmm6, xmm5
        unpckhps xmm0, xmm5
        movmskps edi, xmm6
        movmskps esi, xmm0
        or edx, edi
        or ecx, esi
        mov edi, out
        test edi, edi
        jne minus_corners23
        test ecx, ecx
        jne minus_corner0
        mov eax, 1
        jmp done
    minus_corner0:
        test edx, edx
        jne minus_corners23
        mov eax, 1
        jmp done
    minus_corners23:
        unpckhps xmm3, xmm4
        unpckhps xmm1, xmm2
        movaps xmm0, xmm3
        unpcklps xmm3, xmm1
        unpckhps xmm0, xmm1
        movmskps edi, xmm3
        movmskps esi, xmm0
        or ebx, edi
        or eax, esi
        mov edi, out
        test edi, edi
        jne minus_done
        test eax, eax
        jne minus_corner2
        mov eax, 1
        jmp done
    minus_corner2:
        test ebx, ebx
        jne minus_done
        mov eax, 1
        jmp done
    minus_done:
        /* gather the and / or of the last four outcodes */
        mov edi, andMask
        mov esi, orMask
        and edi, eax
        or esi, eax
        and edi, ebx
        or esi, ebx
        and edi, ecx
        or esi, ecx
        and edi, edx
        or esi, edx
        mov andMask, edi
        mov orMask, esi
        mov eax, out
        test eax, eax
        je verdict
        mov [eax], esi
    verdict:
        /* visible unless every corner is outside the same plane */
        mov eax, 1
        test edi, edi
        je done
        xor eax, eax
    done:
        pop esi
        pop edi
        pop ebx
        mov result, eax
    }
    return result;
}

void func_001C6380(float *out, float *in) {
    AsmVec3Normalize(out, in);
}

Vec4 func_001C63F0(f32 *vin, f32 *m)
{
    Vec4 q;
    q.z = 0;
    q.y = 0;
    q.x = 0;
    q.w = 1.0f;
    AsmTransformPoint(&q.x, vin, m);
    return q;
}

void func_001C64A0(S_001C64A0_Node *obj)
{
    int i;
    S_001C64A0_Node *root = *(S_001C64A0_Node * volatile *)&obj;

    for (i = 0; i < obj->f1C; i++) {
        if (obj->f14[i]->f4 == 0)
            root = obj->f14[i];
    }
    V4_001C6B30 a;
    root->v5(0, (Vec4 *)&a, 0, 0, 0);
    a = -a;
    a.y = 0;
    for (i = 0; i < root->fC; i++) {
        V4_001C6B30 b;
        root->v5(i, (Vec4 *)&b, 0, 0, 0);
        b.x = *(volatile float *)&a.x + b.x;
        b.y += a.y;
        b.z += a.z;
        root->v4(i, (Vec4 *)&b, 0, 0, 0);
    }
}

void C_001C65E0::func_001C65E0(S_001C64A0_Node *obj)
{
    Vec4 a;
    int i;
    S_001C64A0_Node *root = *(S_001C64A0_Node * volatile *)&obj;

    for (i = 0; i < obj->f1C; i++) {
        if (obj->f14[i]->f4 == 0)
            root = obj->f14[i];
    }
    if (obj->f2C == 0) {
        f10 = (S_001C64A0_Node *)new LinearPositionController;
    } else {
        f10 = (S_001C64A0_Node *)new BezierPositionController;
    }
    f10->f4 = 1;
    f10->fC = root->fC;
    f10->f8 = root->f8;
    f10->v7(root->fC);
    a.z = 0;
    a.y = 0;
    a.x = 0;
    a.w = 1.0f;
    root->v5(0, &a, 0, 0, 0);
    for (i = 0; i < f10->fC; i++) {
        Vec4 b;
        Vec4 c;
        float t;
        float y;
        b.z = 0;
        b.y = 0;
        b.x = 0;
        b.w = 1.0f;
        root->v5(i, &b, &t, 0, 0);
        y = b.y;
        b.x = b.x - a.x;
        b.z = b.z - a.z;
        b.y = 0;
        f10->v4(i, &b, &t, 0, 0);
        c.x = 0;
        c.z = 0;
        c.w = 1.0f;
        c.y = y;
        b = c;
        root->v4(i, &b, 0, 0, 0);
    }
    f10->v5(f10->fC - 1, &pos, 0, 0, 0);
    if (obj->f2C == 1) {
        func_0015BB70(f10);
        func_0015BB70(root);
    }
}

Vec4 C_001C67C0::func_001C67C0(int param_2)
{
    Vec4 local;
    local.z = 0;
    local.y = 0;
    local.x = 0;
    local.w = 1.0f;
    this->obj10->func_vtbl3(param_2, &local);
    return local;
}

int C_001C6820::func_001C6820(f32 param_1)
{
    int i = 0;
    int result = 0;

    for (; i < elems[idx].count; i++) {
        if (!(param_1 > elems[idx].pairs[i].time)) {
            break;
        }
        result = elems[idx].pairs[i].value;
    }
    return result;
}

void C_001C6870::func_001C6870(C_001C6870_Obj *obj)
{
    float total = obj->f40->f38 * 59.9999962f;
    int cap = 0;
    int prevState;
    float lo0;
    float lo1;
    float t;
    int i;
    Vec4 p;

    f3C->f4->func_001996A0(0, D_002AB798);
    f3C->func_001646B0();
    f3C->func_00164820(obj->f40);
    p.z = 0;
    p.y = 0;
    p.x = 0;
    p.w = 1.0f;
    f40->func_00199A70(0, &p);
    f44->func_00199A70(0, &p);
    fB4 = p.y;
    prevState = 0;
    lo0 = 100.0f;
    lo1 = 100.0f;
    f3C->func_001670C0(0.0f, 0, 0);
    i = 0;
    if (D_00275544 < total) {
        do {
            f40->func_00199A70(0, &p);
            if (p.y < lo0) {
                lo0 = p.y;
            }
            f44->func_00199A70(0, &p);
            if (p.y < lo1) {
                lo1 = p.y;
            }
            f3C->func_001670C0(0.016666668f, 0, 0);
            i++;
        } while ((float)i < total);
    }
    float th0 = lo0 + 0.100000001f;
    float th1 = lo1 + 0.100000001f;
    f3C->func_001646B0();
    f3C->func_00164820(obj->f40);
    f3C->func_001670C0(0.0f, 0, 0);
    i = 0;
    if (D_00275544 < total) {
        t = 0;
        do {
            int b0 = 0;
            int b1 = 0;
            int state;
            f40->func_00199A70(0, &p);
            if (p.y < th0) {
                b0 = 1;
            }
            f44->func_00199A70(0, &p);
            if (p.y < th1) {
                b1 = 1;
            }
            state = b0 ? (b1 ? 3 : 1) : (b1 ? 2 : 0);
            if (prevState != state || i == 0) {
                if (cap < obj->f50 + 1) {
                    cap += 10;
                    obj->f4c = (C_001C6870_Item *)func_001E83E8(obj->f4c, cap * 8);
                }
                obj->f4c[obj->f50].state = state;
                obj->f4c[obj->f50].time = t * 0.016666668f;
                obj->f50++;
            }
            prevState = state;
            f3C->func_001670C0(0.016666668f, 0, 0);
            i++;
            t = (float)i;
        } while (t < total);
    }
    if (cap != obj->f50) {
        obj->f4c = (C_001C6870_Item *)func_001E83E8(obj->f4c, obj->f50 * 8);
    }
}

void C_001C6B30::func_001C6B30(V4_001C6B30 target, float maxAngle)
{
    V4_001C6B30 P;
    V4_001C6B30 Q;
    V4_001C6B30 R;
    V4_001C6B30 S;
    Vec4 T;
    float sign;
    float ang;
    float d;
    f3C->f4->func_001994C0(0, &Q, &R);
    f3C->f4->func_00199A70(0, &P);
    target.y = P.y;
    T.x = target.x - P.x;
    T.y = 0;
    T.z = target.z - P.z;
    T.w = 1.0f;
    func_001C6380((Vec4 *)&T, (Vec4 *)&T);
    AsmVec3Cross(&S.x, &Q.x, &R.x);
    sign = -1.0f;
    d = ((volatile Vec4 *)&T)->y * S.y;
    d += ((volatile Vec4 *)&T)->x * S.x;
    d += ((volatile Vec4 *)&T)->z * S.z;
    if (!(d > D_00275544)) {
        sign = 1.0f;
    }
    d = ((volatile Vec4 *)&T)->y * Q.y;
    d += ((volatile Vec4 *)&T)->x * Q.x;
    d += ((volatile Vec4 *)&T)->z * Q.z;
    if (d == D_00275544) {
        f3C->f4->func_00199110(0, (Vec4 *)&T, (Vec4 *)&R, 0, 1, 0);
        return;
    }
    ang = func_0014F7E0(AsmMaxF(-1.0f, AsmMinF(1.0f, d)));
    if (ang > maxAngle) ang = maxAngle;
    ang *= sign;
    f3C->f4->func_00199CF0(R, ang);
}

