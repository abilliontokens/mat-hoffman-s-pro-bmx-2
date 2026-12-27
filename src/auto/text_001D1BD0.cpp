/* 3 functions from 0x001D1BD0 to 0x001D2A40, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>
#include "asm_helpers.h"
/* 0x54-byte keyframe track: frame, x, y, w, h and alpha channels (see C_001D2A40) */
void *func_001E8A44(int);
struct LoadingRecord {
    char *name;
    short frameLo, frameHi;
    short posLo[2], posHi[2];
    short sizeLo[2], sizeHi[2];
    float alphaLo, alphaHi;
    union {
        unsigned char flags;
        struct {
            unsigned char rep0 : 1, rep1 : 1, rep2 : 1, rep3 : 1, pong0 : 1, pong1 : 1, pong2 : 1, pong3 : 1;
        };
    };
    union {
        unsigned char dir;
        struct {
            unsigned char dirLow : 6, loop : 1, dirHigh : 1;
        };
    };
    unsigned short done;
    float step[6];
    float val[6];
    int PosSpan(int axis) const { return posHi[axis]-posLo[axis]; }
    int SizeSpan(int axis) const { return sizeHi[axis]-sizeLo[axis]; }
};
extern float D_002ABC38, D_002ABC3C, D_00275544, D_00275460, D_0028F3DC;
extern char D_0028F430[], D_002769F8[], D_0028F420[], D_0028D1DC[], D_0028F410[], D_0028D1D0[];
extern char D_002764F0[], D_002769A8[], D_00276974[], D_00276968[], D_0028F404[], D_0028F3F4[];
extern char D_0028F3E0[], D_0028F3D0[], D_0028F3C8[], D_0028F3BC[], D_0028F3B4[], D_0028F3A8[];
extern char D_0028F398[], D_0028F384[], D_0028F378[], D_0028F36C[], D_0028F360[];
extern char D_0028F354[], D_0028F348[], D_0028F33C[], D_0028F328[], D_0028F318[], D_0028F30C[];
extern char D_0028F300[], D_0028F2F4[], D_0028F2E0[], D_0028F2D0[], D_0028F2C4[], D_0028F2B8[];
extern char D_0028F2AC[], D_0028F2A0[], D_0028F290[];
extern float D_002755E0;
void *func_001E8A44(int);
int func_001ADCC0(char *, int, const char *, ...);

struct Reader1D1BD0 {
    char pad[0x4cc];
    Reader1D1BD0 *func_00168280();
    int func_00169490(const char *, int);
    int func_00169710(const char *);
    void func_001691E0();
    int func_00168C20(const char *, int, int *);
    int func_00168C50(const char *, float, float *);
    void func_00168BE0(const char *, const char *, char *, int);
};

static __forceinline bool OpenReader_1D1BD0(Reader1D1BD0 &r)
{
    if (!r.func_00169490(D_0028F430, 0) || !r.func_00169710(D_002769F8)) {
        r.func_001691E0();
        return 0;
    }
    return 1;
}

static __forceinline int Min_1D1BD0(int a, int b) { return a > b ? b : a; }
static __forceinline int Max_1D1BD0(int a, int b) { return a < b ? b : a; }
static __forceinline float MinF_1D1BD0(float a, float b) { return a < b ? a : b; }
static __forceinline float MaxF_1D1BD0(float a, float b) { return a > b ? a : b; }
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);

int __stdcall func_001DDC28(int a);
int __stdcall func_001DDDD6(int a, int b);
int __stdcall func_001DD13C(int a);

struct C_001D27F0_Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct C_001D27F0 {
    char pad0[4];
    int unk4;
    int count;
    int unkC;
    struct LoadingRecord *records;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    char pad30[0x20];
    C_001D27F0_Obj *unk50;
    void func_001D2840(const char *name, int x, int y);
    void func_001D28F0(const char *name, int x, int y);
    void func_001D29A0(const char *name, int alpha);
    void func_001D27F0(void);
    int func_001D1BD0(void);
};

#pragma float_control(precise, on)
int C_001D27F0::func_001D1BD0(void)
{
    Reader1D1BD0 r;
    int i;
    int offset;
    int v14, v18, v1c;
    float f24, a28, a2c;
    int u30, u34, u38, u3c, u40;
    char buf[0x104];
    char name[0x104];

    r.func_00168280();
    if (!r.func_00169490(D_0028F430, 0)) { r.func_001691E0(); return 0; }
    if (!r.func_00169710(D_002769F8)) { r.func_001691E0(); return 0; }
    r.func_00168C20(D_0028F420, 0, &unk4);
    r.func_00168C20(D_0028D1DC, 0, &count);
    r.func_00168C20(D_0028F410, 1, &v1c);
    {
        int n = count;
        int *p = (int *)func_001E8A44(n * 0x54 + 4);
        if (p) {
            *p = n;
            p++;
        } else {
            p = 0;
        }
        records = (LoadingRecord *)p;
    }
    i = 0;
    if (count > 0) {
        offset = 0;
        do {
        volatile int next = i + 1;
        func_001ADCC0(buf, 0x104, D_0028D1D0, i + 1);
        if (r.func_00169710(buf)) {
            (*(LoadingRecord *)((char *)records + offset)).done = 0;
            r.func_00168BE0(D_002769A8, D_002764F0, name, -1);
            if (strcmp(name, "none") == 0) {
                (*(LoadingRecord *)((char *)records + offset)).name = 0;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).name = (char *)func_001E8A44(0x104);
                memcpy((*(LoadingRecord *)((char *)records + offset)).name, name, 0x104);
            }
            r.func_00168C20(D_00276974, 1, &v14);
            r.func_00168C20(D_00276968, 1, &v18);
            (*(LoadingRecord *)((char *)records + offset)).frameLo = AsmMinI(v14 - 1, v18 - 1);
            (*(LoadingRecord *)((char *)records + offset)).frameHi = AsmMaxI(v14 - 1, v18 - 1);
            if (v14 <= v18) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~1;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 1;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[0] = (float)(*(LoadingRecord *)((char *)records + offset)).frameLo;
            r.func_00168C50(D_0028F404, 0, &f24);
            r.func_00168C20(D_0028F3F4, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).rep0 = v1c;
            r.func_00168C20(D_0028F3E0, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).pong0 = v1c;
            (*(LoadingRecord *)((char *)records + offset)).step[0] = (float)((*(LoadingRecord *)((char *)records + offset)).frameHi - (*(LoadingRecord *)((char *)records + offset)).frameLo) / (f24 * 58.823528289794921875f);
            r.func_00168C20(D_0028F3D0, 0, &v14);
            r.func_00168C20(D_0028F3C8, 0, &v18);
            (*(LoadingRecord *)((char *)records + offset)).posLo[0] = (short)AsmMinF(v14 * D_002ABC38, v18 * D_002ABC38);
            (*(LoadingRecord *)((char *)records + offset)).posHi[0] = (short)AsmMaxF(v14 * D_002ABC38, v18 * D_002ABC38);
            if (v14 <= v18) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~2;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 2;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[1] = (float)(*(LoadingRecord *)((char *)records + offset)).posLo[0];
            r.func_00168C20(D_0028F3BC, 0, &v14);
            r.func_00168C20(D_0028F3B4, 0, &v18);
            (*(LoadingRecord *)((char *)records + offset)).posLo[1] = (short)AsmMinF(v14 * D_002ABC3C, v18 * D_002ABC3C);
            (*(LoadingRecord *)((char *)records + offset)).posHi[1] = (short)AsmMaxF(v14 * D_002ABC3C, v18 * D_002ABC3C);
            if (v14 <= v18) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~4;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 4;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[2] = (float)(*(LoadingRecord *)((char *)records + offset)).posLo[1];
            r.func_00168C50(D_0028F3A8, 0, &f24);
            r.func_00168C20(D_0028F398, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).rep1 = v1c;
            r.func_00168C20(D_0028F384, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).pong1 = v1c;
            if (f24 > D_00275544) {
                LoadingRecord &track = *(LoadingRecord *)((char *)records + offset);
                short high = track.posHi[0];
                short low = track.posLo[0];
                int delta = high - low;
                float const & divisor = f24 * 58.823528289794921875f;
                float k = 1.0f / divisor;
                (*(LoadingRecord *)((char *)records + offset)).step[1] = (float)delta * k;
                (*(LoadingRecord *)((char *)records + offset)).step[2] = (float)((*(LoadingRecord *)((char *)records + offset)).posHi[1] - (*(LoadingRecord *)((char *)records + offset)).posLo[1]) * k;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).step[1] = 0;
                (*(LoadingRecord *)((char *)records + offset)).step[2] = 0;
                (*(LoadingRecord *)((char *)records + offset)).done |= 6;
            }
            r.func_00168C20(D_0028F378, 0x20, &v14);
            r.func_00168C20(D_0028F36C, 0x20, &v18);
            (*(LoadingRecord *)((char *)records + offset)).sizeLo[0] = (short)AsmMinF(v14 * D_002ABC38, v18 * D_002ABC38);
            (*(LoadingRecord *)((char *)records + offset)).sizeHi[0] = (short)AsmMaxF(v14 * D_002ABC38, v18 * D_002ABC38);
            if (v14 <= v18) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~8;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 8;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[3] = (float)(*(LoadingRecord *)((char *)records + offset)).sizeLo[0];
            r.func_00168C20(D_0028F360, 0x20, &v14);
            r.func_00168C20(D_0028F354, 0x20, &v18);
            (*(LoadingRecord *)((char *)records + offset)).sizeLo[1] = (short)AsmMinF(v14 * D_002ABC3C, v18 * D_002ABC3C);
            (*(LoadingRecord *)((char *)records + offset)).sizeHi[1] = (short)AsmMaxF(v14 * D_002ABC3C, v18 * D_002ABC3C);
            if (v14 <= v18) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~0x10;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 0x10;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[4] = (float)(*(LoadingRecord *)((char *)records + offset)).sizeLo[1];
            r.func_00168C50(D_0028F348, 0, &f24);
            r.func_00168C20(D_0028F33C, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).rep2 = v1c;
            r.func_00168C20(D_0028F328, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).pong2 = v1c;
            if (f24 > D_00275544) {
                LoadingRecord &track = *(LoadingRecord *)((char *)records + offset);
                short high = track.sizeHi[0];
                short low = track.sizeLo[0];
                int delta = high - low;
                float const & divisor = f24 * 58.823528289794921875f;
                float k = 1.0f / divisor;
                (*(LoadingRecord *)((char *)records + offset)).step[3] = (float)delta * k;
                (*(LoadingRecord *)((char *)records + offset)).step[4] = (float)((*(LoadingRecord *)((char *)records + offset)).sizeHi[1] - (*(LoadingRecord *)((char *)records + offset)).sizeLo[1]) * k;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).step[3] = 0;
                (*(LoadingRecord *)((char *)records + offset)).step[4] = 0;
                (*(LoadingRecord *)((char *)records + offset)).done |= 0x18;
            }
            r.func_00168C50(D_0028F318, 100.0f, &a28);
            r.func_00168C50(D_0028F30C, 100.0f, &a2c);
            a28 *= 0.01f;
            a2c *= 0.01f;
            (*(LoadingRecord *)((char *)records + offset)).alphaLo = AsmMinF(a28, a2c);
            (*(LoadingRecord *)((char *)records + offset)).alphaHi = AsmMaxF(a28, a2c);
            if (a28 <= a2c) {
                (*(LoadingRecord *)((char *)records + offset)).dir &= ~0x20;
            } else {
                (*(LoadingRecord *)((char *)records + offset)).dir |= 0x20;
            }
            (*(LoadingRecord *)((char *)records + offset)).val[5] = a28;
            r.func_00168C50(D_0028F300, 0, &f24);
            r.func_00168C20(D_0028F2F4, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).rep3 = v1c;
            r.func_00168C20(D_0028F2E0, 0, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).pong3 = v1c;
            if (f24 > D_00275544) {
                (*(LoadingRecord *)((char *)records + offset)).step[5] = ((*(LoadingRecord *)((char *)records + offset)).alphaHi - (*(LoadingRecord *)((char *)records + offset)).alphaLo) / (f24 * 58.823528289794921875f);
            } else {
                (*(LoadingRecord *)((char *)records + offset)).step[5] = 0;
                (*(LoadingRecord *)((char *)records + offset)).done |= 0x20;
            }
            r.func_00168C20(D_0028F2D0, 1, &v1c);
            (*(LoadingRecord *)((char *)records + offset)).loop = v1c;
            r.func_00168C20(D_0028F2C4, 0, &u3c);
            r.func_00168C20(D_0028F2B8, 1, &u40);
            r.func_00168C20(D_0028F2AC, 0, &u38);
            r.func_00168C20(D_0028F2A0, 1, &u30);
            r.func_00168C20(D_0028F290, 0x80, &u34);
        } else { r.func_001691E0(); return 0; }
        i = next;
        offset += sizeof(LoadingRecord);
        } while (i < count);
    }
    r.func_001691E0();
    return 1;
}
void C_001D27F0::func_001D27F0(void)
{
    unk18 = 0;
    func_001DDC28(unk24);
    func_001DDDD6(unk1C, -1);
    func_001DD13C(unk1C);
    unk20 = 0;
    func_001DD13C(unk24);
    unk28 = 0;
    unk2C = 0;
    if (unk50 != 0) {
        unk50->v2();
        unk50 = 0;
    }
}

void C_001D27F0::func_001D2840(const char *name, int x, int y)
{
    if (unk18 != 0) RtlEnterCriticalSection(pad30);
    int i=0;
    if(count>0) do {
        if (records[i].name) if (0 == strcmp(name, records[i].name)) {
            records[i].val[1] = (float)x * D_002ABC38;
            records[i].val[2] = (float)y * D_002ABC3C;
            break;
        }
    } while(++i<count);
    if (unk18 != 0) RtlLeaveCriticalSection(pad30);
}

void C_001D27F0::func_001D28F0(const char *name, int x, int y)
{
    if (unk18) RtlEnterCriticalSection(pad30);
    int index = 0;
    while (index < count) {
        if (records[index].name && !strcmp(name, records[index].name)) {
            records[index].val[3] = x * D_002ABC38;
            records[index].val[4] = y * D_002ABC3C;
            goto done;
        }
        ++index;
    }
done:
    if (unk18) RtlLeaveCriticalSection(pad30);
}

void C_001D27F0::func_001D29A0(const char *name, int alpha)
{
    if (unk18) RtlEnterCriticalSection(pad30);
    int index = 0;
    while (index < count) {
        if (records[index].name && !strcmp(name, records[index].name)) {
            records[index].val[5] = (float)alpha;
            goto done;
        }
        ++index;
    }
done:
    if (unk18) RtlLeaveCriticalSection(pad30);
}

