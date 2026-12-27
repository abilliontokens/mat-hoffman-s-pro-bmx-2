/* 12 functions from 0x001DC010 to 0x001DCDC7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
extern "C" u32 *_imp__KeTickCount;
extern "C" void (__stdcall *_imp__KeQuerySystemTime)(void *time);
extern "C" void (__stdcall *_imp__RtlTimeToTimeFields)(void *time, void *fields);

extern "C" unsigned long __readfsdword(unsigned long Offset);
extern "C" long (__stdcall *_imp__HalReturnToFirmware)(int mode);
extern "C" u32 (__stdcall *_imp__RtlNtStatusToDosError)(long status);
extern "C" void (__stdcall *_imp__MmFreeContiguousMemory)(void *base);

struct S_LaunchDataPage {
    int launchType;
    int titleId;
};
extern "C" S_LaunchDataPage **_imp__LaunchDataPage;

struct S_XbeCertificate {
    char pad0[8];
    int titleId;
};
extern S_XbeCertificate *D_00010118;

struct S_Prcb250 {
    char pad0[0x14];
    void (__stdcall *fn14)(int a, int b);
};

long __stdcall func_001DC97C(int a, int b, int c, int d, int e);

extern "C" void *(__stdcall *_imp__MmAllocateContiguousMemory)(unsigned int);
extern "C" void (__stdcall *_imp__MmPersistContiguousMemory)(void *, unsigned int, int);
extern char D_0028FA30[];
void __stdcall func_001DF4E1(char *, const char *, unsigned int);

struct S_AnsiString {
    unsigned short Length;
    unsigned short MaximumLength;
    char *Buffer;
};

struct S_ObjectAttributes {
    void *RootDirectory;
    S_AnsiString *ObjectName;
    unsigned long Attributes;
};

extern S_AnsiString D_0028FA28;
extern "C" long (__stdcall *_imp__NtOpenSymbolicLinkObject)(void **handle, S_ObjectAttributes *oa);
extern "C" long (__stdcall *_imp__NtQuerySymbolicLinkObject)(void *handle, S_AnsiString *target, unsigned long *returnedLength);
extern "C" long (__stdcall *_imp__NtClose)(void *handle);

typedef u32 (__stdcall *PFN_LaunchCallback)(const char *path, void *data);
struct S_IoStatusBlock {
    long Status;
    unsigned long Information;
};
extern "C" long (__stdcall *_imp__NtCreateFile)(void **handle, u32 access, S_ObjectAttributes *oa, S_IoStatusBlock *iosb, void *allocSize, u32 attrs, u32 share, u32 disposition, u32 options);
extern "C" void (__stdcall *_imp__RtlInitAnsiString)(S_AnsiString *dst, const char *src);
extern char D_00010000[];
extern char D_00100080[];
void __stdcall func_001DD659(int code);
void __stdcall func_001DD62B(int code);

extern PFN_LaunchCallback D_002A0440[];
extern PFN_LaunchCallback D_002A0444[];
extern char D_0028FA24;
extern char D_001DC7F0;
extern "C" void *func_001EA1A1(int, int);
extern char D_001DC810;

struct S_TimeFields {
    s16 year;
    s16 month;
    s16 day;
    s16 hour;
    s16 minute;
    s16 second;
    s16 milliseconds;
    s16 weekday;
};

struct S_SystemTime {
    s16 year;
    s16 month;
    s16 dayOfWeek;
    s16 day;
    s16 hour;
    s16 minute;
    s16 second;
    s16 milliseconds;
};

struct S_001DC820 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
    void *f20;
    void *f24;
    int f28;
    int f2C;
    int f30;
    int f34;
};

int func_00210FE0(S_001DC820 *, int, void *, int);
int func_0021004A(S_001DC820 *, int);
int func_00210279(S_001DC820 *);
int func_00211163(S_001DC820 *, void *, int);
int func_0021117A(S_001DC820 *, int);
int func_00211040(S_001DC820 *);

#pragma optimize("g", on)
struct S_WaterVector { int x,y,z,w; };
#pragma optimize("", on)
#pragma optimize("", on)
struct S_WaterVirtual {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17();
virtual void slot18();
virtual void slot19();
virtual void slot20();
virtual void slot21();
virtual void slot22();
virtual void slot23();
virtual void slot24();
virtual void slot25();
virtual void slot26();
virtual void slot27();
virtual void slot28();
};
struct V4_001DC010;
struct Vtx_001DC010;
struct XboxWaterDisplacement {
    int v[65];
    void func_001DC560();
    void func_00157960();
    void func_001DAC10();
    void func_001DB080();
    void func_001DC010();
    void func_001DA4C0(int);
    int func_001CA480(int *a, int *b);
    void func_001DA500();
    void func_001DAAD0(int a, Vtx_001DC010 *v, V4_001DC010 *c);
};
extern int D_002AC720, D_002AB7F0, D_002A99B0, D_002AC5C0;
extern int *D_002A8490, *D_002F08BC;
extern int **D_002EFDB8;
int __stdcall func_001FFE40(int);
int func_00200210();
void __stdcall func_001FF940(void *, void *);
void __stdcall func_001FF4E0(int,int,unsigned int,unsigned int,int,int);
void __stdcall func_00201100(int);
void __stdcall func_00200230(void *);
#include <xmmintrin.h>
#include "asm_helpers.h"
struct V4_001DC010 { float x, y, z, w; V4_001DC010(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct Vtx_001DC010 { float f[5]; __declspec(noinline) inline void func_001D8AE0(float x, float y, float z, float u, float v) { f[0] = x; f[1] = y; f[2] = z; f[3] = u; f[4] = v; } };
struct Obj_001DC010 { void func_00143BF0(XboxWaterDisplacement *w); };
struct WaterFrame_001DC010 { Vtx_001DC010 verts[4]; S_WaterVector scratch[3]; };

S_WaterVector *func_0001C610(S_WaterVector *out, const void *a, const void *b);
S_WaterVector *func_0001E9E0(S_WaterVector *out, const S_WaterVector *in);
float func_0014F4B0(int a);
float func_0014F450(int a);
float func_0014F590(float a);
float func_0014F990(float a);
int __stdcall func_001FE490(int a);
void __stdcall func_001FD450(int a);
void __stdcall func_001FD770(int a);
void __stdcall func_001DAAD0(int a, Vtx_001DC010 *v, V4_001DC010 *c);
extern int D_002AC750[];
extern float D_00275460, D_0028FA18, D_0028AC40, D_00289080, D_002F08D0, D_0028F8E0, D_002755E4;
extern float D_002AC82C, D_002AC830, D_002AC834, D_002AC838;
extern int D_002AC7A0[], D_002AC790[];
extern int D_002AC794, D_002F0BD0, D_0020C6DC, D_0020CA78, D_0020CA50;
#define W_001DC010(p, off, T) (*(T *)((char *)(p) + (off)))
extern "C" float __cdecl sqrtf(float);
static __forceinline float Max_001DC010(float a, float b) { return a > b ? a : b; }
static __forceinline float Min_001DC010(float a, float b) { return a < b ? a : b; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_001DC010(float a) { _ReadWriteBarrier(); volatile int i = *(volatile int *)&a & 0x7fffffff; _ReadWriteBarrier(); return *(float *)&i; }
static __forceinline float Sqrt_001DC010(float x) { return sqrtf(x); }
static __forceinline float Dot_001DC010(const float *a, const float *b) { float d = a[1] * b[1]; d += a[0] * b[0]; d += a[2] * b[2]; return d; }
V4_001DC010 func_0001C610(const void *a, const void *b);
V4_001DC010 func_0001E9E0(const V4_001DC010 &in);
/* a cross product with a constant axis has a type of its own */
struct AxisCross_001DC010 : V4_001DC010 { AxisCross_001DC010(float a, float b, float c, float d) : V4_001DC010(a, b, c, d) {} };
AxisCross_001DC010 func_0001C610(const int *axis, const void *b);
static __forceinline void Copy_001DC010(const S_WaterVector *src, S_WaterVector *dst) { *dst = *src; }

struct C_001DC540 {
    undefined4 func_001DC540(byte param_1);
};


void XboxWaterDisplacement::func_001DC010()
{
    char *cam = (char *)D_002EFDB8[1];
    struct { Vtx_001DC010 verts[4]; S_WaterVector side; } frame;

    W_001DC010(this, 0x54, S_WaterVector) = *func_0001E9E0(&frame.side, (const S_WaterVector *)&(const V4_001DC010 &)func_0001C610(D_002AC750, cam + 0x180)),
    W_001DC010(this, 0x64, V4_001DC010) = func_0001E9E0(*(V4_001DC010 *)func_0001C610(&frame.side, cam + 0x180, &W_001DC010(this, 0x54, S_WaterVector)));
    float d = Dot_001DC010(&W_001DC010(this, 0x64, float), &W_001DC010(this, 0xb4, float));
    d = AsmMaxF(-1.0f, d);
    d = AsmMinF(1.0f, d);
    d = AsmAbsF(d);
    float s = AsmSqrtF(1.0f - d * d);
    float a = AsmAbsF(func_0014F4B0(W_001DC010(this, 0xc4, int)));
    float b = AsmAbsF(func_0014F450(W_001DC010(this, 0xc4, int)));
    float x = a * d - b * s;
    float y = a * s + b * d;
    float p = x + y * (W_001DC010(this, 0xcc, float) * 1.07142854f);
    float q = y + x * (W_001DC010(this, 0xcc, float) * 1.07142854f);
    W_001DC010(cam, 0x1d0, float) = func_0014F990(func_0014F590(W_001DC010(this, 0xc8, float) * 0.00872664526f) * p) * 114.59156f + D_002F08D0;
    W_001DC010(cam, 0x190, S_WaterVector) = W_001DC010(this, 0x64, S_WaterVector);
    W_001DC010(cam, 0x1d4, int) = 0;
    W_001DC010(cam, 0x1f8, float) = q;
    W_001DC010(cam, 0x1dc, float) = 1.0f / q;
    ((S_WaterVirtual *)cam)->slot28();

    D_002AC794 = D_002F08BC[0x28 / 4];
    if (this->func_001CA480(D_002AC790, D_002AC7A0) && D_002F0BD0 != 0) {
        func_001FE490(2);
        D_0020C6DC |= 0x1200;
        D_0020CA78 = 0;
        func_001FD450(0);
        func_001FD770(0x1b02);
        D_0020C6DC |= 0x2000;
        D_0020CA50 = 0;
        if (D_002AB7F0 != 0)
            this->func_001DA500();
        XboxWaterDisplacement *owner = this;
        Obj_001DC010 *obj = W_001DC010(owner, 0x48, Obj_001DC010 **)[0];
        int i = 0;
        while (obj != 0) {
            obj->func_00143BF0(owner);
            owner = this;
            obj = W_001DC010(owner, 0x48, Obj_001DC010 **)[++i];
        }
        if (W_001DC010(cam, 0x184, float) > D_0028F8E0) {
            float w = (float)(unsigned int)D_002F08BC[0x304 / 4];
            float h = (float)(unsigned int)D_002F08BC[0x308 / 4];
            {
                float hy = h - D_002AC834;
                frame.verts[0].func_001D8AE0(0.0f, hy, D_002AC838, 0.0f, 0.0f);
                frame.verts[1].func_001D8AE0(w, hy, D_002AC838, 1.0f, 0.0f);
                frame.verts[2].func_001D8AE0(0.0f, h, D_002AC830, 0.0f, 1.0f);
                frame.verts[3].func_001D8AE0(w, h, D_002AC830, 1.0f, 1.0f);
            }
            func_001FF940(D_002F08BC + 0x228 / 4, D_002F08BC + 0x258 / 4);
            func_001FE490(1);
            {
                static V4_001DC010 c1(0.0f, 0.0f, 0.0f, 1.0f);
                this->func_001DAAD0(W_001DC010(W_001DC010(this, 0x4a0, char *), 0xb8, int), frame.verts, &c1);
            }
            {
                float hy = h - D_002AC82C;
                frame.verts[0].func_001D8AE0(0.0f, hy, D_002AC838, 0.0f, 0.0f);
                frame.verts[1].func_001D8AE0(w, hy, D_002AC838, 1.0f, 0.0f);
                frame.verts[2].func_001D8AE0(0.0f, h, D_002AC830, 0.0f, 1.0f);
                frame.verts[3].func_001D8AE0(w, h, D_002AC830, 1.0f, 1.0f);
            }
            func_001FF940(D_002F08BC + 0x240 / 4, D_002F08BC + 0x258 / 4);
            func_001FE490(0);
            {
                static V4_001DC010 c2(1.0f, 1.0f, 0.0f, 1.0f);
                this->func_001DAAD0(W_001DC010(W_001DC010(this, 0x4a0, char *), 0xb8, int), frame.verts, &c2);
            }
        }
    }
}

undefined4 C_001DC540::func_001DC540(byte param_1)
{
  int func_001DBA40(...);
  int func_001E891B(...);
  undefined4 in_ECX = (undefined4)this;
  
  func_001DBA40();
  if ((param_1 & 1) != 0) {
    func_001E891B(in_ECX);
  }
  return in_ECX;
}

void XboxWaterDisplacement::func_001DC560() {
 if (!D_002AC720) {func_00157960(); return;}
 if (D_002A8490[0x274/4] <= v[0xd8/4]) v[0xd4/4]=0; else ++v[0xd4/4];
 v[0xd8/4]=D_002A8490[0x274/4];
 int a=func_001FFE40(0);
 int b=func_00200210();
 unsigned int color=D_002AB7F0 ? 0xff000000 : 0xff800000;
 func_001FF940(D_002F08BC+0x228/4,D_002F08BC+0x258/4);
 func_001FF4E0(0,0,0xf3,color,0x3f800000,0);
 color=D_002AB7F0 ? 0xff000000 : 0xff808000;
 func_001FF940(D_002F08BC+0x240/4,D_002F08BC+0x258/4);
 func_001FF4E0(0,0,0xf0,color,0x3f800000,0);
 int *p=D_002EFDB8[1];
 v[0xc8/4]=p[0x1d0/4];
 S_WaterVector *src=(S_WaterVector*)(p+0x190/4), *dst=(S_WaterVector*)(v+0xb4/4);
 memcpy(dst,src,16);
 v[0xc4/4]=p[0x1d4/4]; v[0xcc/4]=p[0x1f8/4]; v[0xd0/4]=p[0x1dc/4];
 if(D_002AB7F0 && !D_002A8490[0x124/4]) {func_001DAC10(); if(D_002A99B0) func_001DB080();}
 func_001DC010();
 if(D_002AC5C0 && v[0x4c/4]) {
 func_001FF940(D_002F08BC+0x228/4,D_002F08BC+0x258/4);
 func_001DA4C0(((int*)v[0x100/4])[v[0xd4/4]+0x58/4]);
 func_001FF940(D_002F08BC+0x240/4,D_002F08BC+0x258/4);
 func_001DA4C0(((int*)v[0x100/4])[v[0xd4/4]+0x60/4]);
 }
 p[0x1d0/4]=v[0xc8/4];
 memcpy(src,dst,16);
 p[0x1d4/4]=v[0xc4/4];p[0x1f8/4]=v[0xcc/4];p[0x1dc/4]=v[0xd0/4];
 ((S_WaterVirtual*)p)->slot28();
 func_001FF940((void*)a,(void*)b);
 func_00201100(a);func_00201100(b);
 func_00200230(D_002EFDB8[1]+0x1e0/4);
 ((S_WaterVirtual*)D_002A8490)->slot7();
 func_00157960();
}

extern "C" void func_001DC7F0(int unused, int num, int size) {
    func_001EA1A1(num, size);
}

void func_001DC810(int a, int b) {
    int func_001E8390(int);
    func_001E8390(b);
}

