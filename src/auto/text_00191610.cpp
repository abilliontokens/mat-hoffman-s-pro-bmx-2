/* 22 functions from 0x00191470 to 0x00192470, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
#include "asm_helpers.h"
struct C_001923D0 {
    undefined4 func_001923D0(byte param_1);
};

extern char D_00275630;
extern char D_00010900;
extern int D_0028AB24;
extern int D_0028AAAC;
extern char D_0028AA90;
extern unsigned char D_002A9818;

int func_001E91F4(int p);
void func_001E8390(void *p);

extern float D_00275544;
double func_001E9649(int s);

struct C_0018F390 {
    void func_0018F390(char *name, int id, int *value);
    void func_0018F390(char *name, int id, char *value);
    void func_0018F390(char *name, int id, float *value);
    void func_0018F390(char *name, int id, double *value);
};

struct C_00191A70_Node {
    char pad0[0x138];
    double unk138;
};
extern double D_002766A8;

struct C_00191DD0_Node {
    char pad0[0x140];
    unsigned char unk140;
};

struct C_00191640_Node {
    char pad0[0x20];
    float unk20;
};

struct C_00191F50_Node {
    char pad0[0x12c];
    int unk12c;
};

struct S_00192130_V4 {
    float x, y, z, w;
    S_00192130_V4() {}
    S_00192130_V4(float a, float b, float c) { x = a; y = b; z = c; w = 1.0f; }
    S_00192130_V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    S_00192130_V4 operator+(const S_00192130_V4 &o) const { return S_00192130_V4(x + o.x, y + o.y, z + o.z); }
    S_00192130_V4 operator-(const S_00192130_V4 &o) const { return S_00192130_V4(x - o.x, y - o.y, z - o.z); }
    S_00192130_V4 operator*(const S_00192130_V4 &o) const { return S_00192130_V4(x * o.x, y * o.y, z * o.z); }
    S_00192130_V4 operator/(const S_00192130_V4 &o) const { return S_00192130_V4(x / o.x, y / o.y, z / o.z); }
};



struct C_00192130_Node {
    char pad0[0x170];
    S_00192130_V4 unk170;
};

struct C_001920A0_Node {
    char pad0[0x134];
    int unk134;
};

struct C_00191C50_Node {
    char pad0[0x130];
    unsigned int unk130;
};

struct C_001923F0 {
    void *vtbl;
    char pad4[0x24];
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    void func_00192720();
    C_001923F0 *func_001923F0(int a);
};

/* 4x4 float matrix, 16-byte aligned for movaps */
__declspec(align(16)) struct S_00192310_Mat {
    float m[16];
};


void func_001E8920(void *dst, const void *src, int n);

struct C_000264C0 {
    void func_000264C0(void *param);
};

struct C_00191470_Vec {
    int x;
    int y;
    int z;
    int w;
    void Set(const int &a, const int &b, const int &c, const int &d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

/* the value holder: name[0x18], flags, size, then a vector / matrix slot */
struct C_00191470 {
    char f0[0x18];
    unsigned int f18;
    int f1C;
    C_00191470_Vec f20;
    C_00191470_Vec f30;
    void func_00191470(unsigned int a0);
    void func_00191510(const char *a0, unsigned int a1);
    void SetName(const char *src, int max)
    {
        int len = strlen(src);
        int n = max > len ? len : max;

        func_001E8920(this, src, n);
        ((char *)this)[n] = 0;
    }
};

struct C_001915A0 {
    C_00191470_Vec f0;
    C_00191470_Vec f10;
    void *func_001915A0(unsigned int a0, C_00191470_Vec *a1, int *a2);
};

extern char D_0028AA84;
extern C_00191470_Vec D_002A97D8;
extern int D_002A97DC;
extern int D_002A97E0;
extern int D_002A97E4;

void func_001E8920(void *dst, const void *src, int n);

static __inline void MinTo(int &r, int &a, int &b)
{
    r = a > b ? b : a;
}

static __inline void ZeroMatrix(S_00192310_Mat *&p)
{
    __m128 *v = (__m128 *)p;

    v[0] = _mm_setzero_ps();
    v[1] = _mm_setzero_ps();
    v[2] = _mm_setzero_ps();
    v[3] = _mm_setzero_ps();
}

struct C_00157600 {
    void func_00157600(int a);
};

struct C_002AAEC8 {
    char func_001BC6E0(char *name);
};
extern C_002AAEC8 *D_002AAEC8;

struct C_00192370 {
    void *vtbl;
    char pad4[0x20];
    unsigned short f24;
    unsigned char f26;
    unsigned char f27;
    C_00192370 *func_00192370(int a);
};

struct C_001927A0 {
    void func_001927A0(void);
};

struct C_00192420 {
    void *vtbl;
    char pad4[0x28];
    int f2c;
    int pad30;
    int *f34;
    void func_00192420(void);
};

void func_00191610(int name, C_0018F390 *obj)
{
    float value = (float)func_001E9649(name);
    obj->func_0018F390(&D_00275630, 0x100, &value);
}

void func_00191640(C_00191640_Node *a, C_00191640_Node *b, int op, C_0018F390 *obj)
{
    float x = a->unk20;
    float y = b->unk20;
    float r = -1.0f;

    switch (op) {
    case 0x16:
        r = y + x;
        break;
    case 0x17:
        r = x - y;
        break;
    case 0x18:
        r = y * x;
        break;
    case 0x19:
        if (y != D_00275544) {
            r = x / y;
        }
        break;
    }
    obj->func_0018F390(&D_00275630, 0x100, &r);
}

int func_001916E0(C_00191640_Node *a, C_00191640_Node *b, int op)
{
    float x = a->unk20;
    float y = b->unk20;

    switch (op) {
    case 0x20:
        if (x == y) {
            return 1;
        }
        break;
    case 0x40:
        if (x != y) {
            return 1;
        }
        break;
    case 2:
        if (x < y) {
            return 1;
        }
        break;
    case 8:
        if (x > y) {
            return 1;
        }
        break;
    case 4:
        if (x <= y) {
            return 1;
        }
        break;
    case 0x10:
        if (x >= y) {
            return 1;
        }
        break;
    }
    return 0;
}

void func_001917E0(int name, C_0018F390 *obj)
{
    int value = func_001E91F4(name);
    obj->func_0018F390(&D_00275630, 0x200, &value);
}

void func_00191810(C_00191470 *a, C_00191470 *b, int op, C_0018F390 *obj)
{
    int x = a->f20.y;
    int y = b->f20.y;
    int r = -1;

    switch (op) {
    case 0x16:
        r = y + x;
        break;
    case 0x17:
        r = x - y;
        break;
    case 0x18:
        r = y * x;
        break;
    case 0x19:
        if (y != 0) {
            r = x / y;
        }
        break;
    }
    obj->func_0018F390(&D_00275630, 0x200, &r);
}

/* 0x191890 and 0x191950, merged into func_00191810 by the analysis */
int func_00191890(C_00191470 *a, C_00191470 *b, int op)
{
    int x = a->f20.y;
    int y = b->f20.y;
    switch (op) {
    case 32: if (x == y) return 1; break;
    case 64: if (x != y) return 1; break;
    case 2: if (x < y) return 1; break;
    case 8: if (x > y) return 1; break;
    case 4: if (x <= y) return 1; break;
    case 16: if (x >= y) return 1; break;
    }
    return 0;
}

void func_00191950(int name, C_0018F390 *obj)
{
    obj->func_0018F390(&D_00275630, 0x300, &name);
}

void func_00191970(int a0, int a1, int a2, C_0018F390 *obj)
{
    char *value = &D_0028AA84;
    obj->func_0018F390(&D_00275630, 0x300, (int *)&value);
}

int func_001919A0(void *a, void *b, int op)
{
    const char *left = *(const char **)((char *)a + 0x28);
    const char *right = *(const char **)((char *)b + 0x28);
    switch (op) {
    case 0x20: if (strcmp(left, right) == 0) return 1; break;
    case 0x40: if (strcmp(left, right) != 0) return 1; break;
    }
    return 0;
}

/* 0x191A40, 0x191A70 and 0x191B10, merged into func_001919A0 by the analysis */
void func_00191A40(int name, C_0018F390 *obj)
{
    double value = func_001E9649(name);
    obj->func_0018F390(&D_00275630, 0x400, &value);
}

void func_00191A70(C_00191A70_Node *a, C_00191A70_Node *b, int op, C_0018F390 *obj)
{
    double x = a->unk138;
    double y = b->unk138;
    double r = -1.0;

    switch (op) {
    case 0x16:
        r = y + x;
        break;
    case 0x17:
        r = x - y;
        break;
    case 0x18:
        r = y * x;
        break;
    case 0x19:
        if (y != D_002766A8) {
            r = x / y;
        }
        break;
    }
    obj->func_0018F390(&D_00275630, 0x400, &r);
}

int func_00191B10(C_00191A70_Node *a, C_00191A70_Node *b, int op)
{
    double x = a->unk138;
    double y = b->unk138;

    switch (op) {
    case 0x20:
        if (x == y) {
            return 1;
        }
        break;
    case 0x40:
        if (x != y) {
            return 1;
        }
        break;
    case 2:
        if (x < y) {
            return 1;
        }
        break;
    case 8:
        if (x > y) {
            return 1;
        }
        break;
    case 4:
        if (x <= y) {
            return 1;
        }
        break;
    case 0x10:
        if (x >= y) {
            return 1;
        }
        break;
    }
    return 0;
}

void func_00191C20(int name, C_0018F390 *obj)
{
    int value = func_001E91F4(name);
    obj->func_0018F390(&D_00275630, 0x700, &value);
}

void func_00191C50(C_00191C50_Node *a, C_00191C50_Node *b, int op, C_0018F390 *obj)
{
    unsigned int x = a->unk130;
    unsigned int y = b->unk130;
    unsigned int result = 0;
    switch (op) {
    case 0x16:
        result = x + y;
        break;
    case 0x17:
        result = x - y;
        break;
    case 0x18:
        result = x * y;
        break;
    case 0x19:
        if (y != 0) result = x / y;
        break;
    }
    obj->func_0018F390(&D_00275630, 0x700, (int *)&result);
}

/* 0x191CD0, merged into func_00191C50 by the analysis */
int func_00191CD0(C_00191C50_Node *a, C_00191C50_Node *b, int op)
{
    unsigned int x = a->unk130;
    unsigned int y = b->unk130;

    switch (op) {
    case 0x20:
        if (x == y) {
            return 1;
        }
        break;
    case 0x40:
        if (x != y) {
            return 1;
        }
        break;
    case 2:
        if (x < y) {
            return 1;
        }
        break;
    case 8:
        if (x > y) {
            return 1;
        }
        break;
    case 4:
        if (x <= y) {
            return 1;
        }
        break;
    case 0x10:
        if (x >= y) {
            return 1;
        }
        break;
    }
    return 0;
}

void func_00191DA0(int name, C_0018F390 *obj)
{
    char value = func_001E91F4(name);
    obj->func_0018F390(&D_00275630, 0x500, &value);
}

void func_00191DD0(C_00191DD0_Node *a, C_00191DD0_Node *b, int op, C_0018F390 *obj)
{
    unsigned char x = a->unk140;
    unsigned char y = b->unk140;
    char result = 0;

    switch (op) {
    case 0x16:
        result = y + x;
        break;
    case 0x17:
        result = x - y;
        break;
    case 0x18:
        result = y * x;
        break;
    case 0x19:
        if (y) {
            result = x / y;
        }
        break;
    }
    obj->func_0018F390(&D_00275630, 0x500, &result);
}

/* 0x191E50, merged into func_00191DD0 by the analysis (matches on its own part) */
int func_00191E50(C_00191DD0_Node *a, C_00191DD0_Node *b, int op)
{
    unsigned char x = a->unk140;
    unsigned char y = b->unk140;

    switch (op) {
    case 0x20:
        if (x == y) {
            return 1;
        }
        break;
    case 0x40:
        if (x != y) {
            return 1;
        }
        break;
    case 2:
        if (x < y) {
            return 1;
        }
        break;
    case 8:
        if (x > y) {
            return 1;
        }
        break;
    case 4:
        if (x <= y) {
            return 1;
        }
        break;
    case 0x10:
        if (x >= y) {
            return 1;
        }
        break;
    }
    return 0;
}

void func_00191F20(int name, C_0018F390 *obj)
{
    int value = func_001E91F4(name);
    obj->func_0018F390(&D_00275630, 0x600, &value);
}

void func_00191F50(C_00191F50_Node *a, C_00191F50_Node *b, int op, C_0018F390 *obj)
{
    int x = a->unk12c;
    int y = b->unk12c;
    int result = 0;
    switch (op) {
    case 0x16:
        result = x + y;
        break;
    case 0x17:
        result = x - y;
        break;
    case 0x18:
        result = x * y;
        break;
    case 0x19:
        if (y != 0) result = x / y;
        break;
    }
    obj->func_0018F390(&D_00275630, 0x600, &result);
}

/* 0x191FD0, merged into func_00191F50 by the analysis (its code and switch tables have the original's shape) */
int func_00191FD0(C_00191F50_Node *a, C_00191F50_Node *b, int op)
{
    int x = a->unk12c;
    int y = b->unk12c;

    switch (op) {
    case 0x20:
        if (x == y) return 1;
        break;
    case 0x40:
        if (x != y) return 1;
        break;
    case 2:
        if (x < y) return 1;
        break;
    case 8:
        if (x > y) return 1;
        break;
    case 4:
        if (x <= y) return 1;
        break;
    case 0x10:
        if (x >= y) return 1;
        break;
    }
    return 0;
}

/* 0x1920A0, merged into func_00191F50 by the analysis (decoded from its bytes, not compared yet) */
int func_001920A0(C_001920A0_Node *a, C_001920A0_Node *b, int op)
{
    int x = a->unk134;
    int y = b->unk134;

    switch (op) {
    case 0x20:
        if (x == y) return 1;
        break;
    case 0x40:
        if (x != y) return 1;
        break;
    }
    return 0;
}

/* 0x1920E0, merged into func_00191F50 by the analysis (decoded from its bytes, not compared yet) */
void func_001920E0(int name, C_0018F390 *obj)
{
    C_00191470_Vec value = D_002A97D8;
    obj->func_0018F390(&D_00275630, 0x900, &value.x);
}

/* 0x192130, merged into func_00191F50 by the analysis (decoded from its bytes; same code shape) */
void func_00192130(C_00192130_Node *a, C_00192130_Node *b, int op, C_0018F390 *obj)
{
    S_00192130_V4 x = a->unk170;
    S_00192130_V4 y = b->unk170;
    S_00192130_V4 result = *(S_00192130_V4 *)&D_002A97D8;

    switch (op) {
    case 0x16:
        result = x + y;
        break;
    case 0x17:
        result = x - y;
        break;
    case 0x18:
        result = x * y;
        break;
    case 0x19:
        result = x / y;
        break;
    }
    obj->func_0018F390(&D_00275630, 0x900, &result.x);
}

int func_00192300(void) {
    return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_00192310(int unused, C_0018F390 *obj)
{
    S_00192310_Mat m;
    S_00192310_Mat copy;

    AsmZeroMatrix(&m);
    copy = m;
    obj->func_0018F390(&D_00275630, (int)&D_00010900, (int *)&copy);
}
C_00192370 *C_00192370::func_00192370(int a)
{
    ((C_00157600 *)this)->func_00157600(a);
    f24 = 0;
    f26 = 0xff;
    f27 &= 0xf8;
    vtbl = &D_0028AAAC;
    if (D_002A9818 == 0xff) {
        D_002A9818 = D_002AAEC8->func_001BC6E0(&D_0028AA90);
    }
    f26 = D_002A9818;
    f27 = (f27 & 0xf9) | 1;
    return this;
}

undefined4 C_001923D0::func_001923D0(byte param_1)
{
  int func_00157660(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_00157660();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

C_001923F0 *C_001923F0::func_001923F0(int a)
{
    func_00192720();
    unk28 = a;
    vtbl = &D_0028AB24;
    unk34 = 0;
    unk30 = a;
    unk2C = 0;
    unk38 = 0;
    return this;
}

void C_00192420::func_00192420(void)
{
    int i;

    vtbl = &D_0028AB24;
    if (f34 != 0) {
        for (i = 0; i < f2c; i++) {
            if (f34[i] != 0) {
                func_001E8390((void *)f34[i]);
            }
        }
        func_001E8390(f34);
    }
    ((C_001927A0 *)this)->func_001927A0();
}
