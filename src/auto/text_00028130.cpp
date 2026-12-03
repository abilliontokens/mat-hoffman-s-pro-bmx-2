/* 1 function from 0x00028130 to 0x00028CD0, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <string.h>

struct V4 {
    float x,y,z,w;
    V4() { z=0; y=0; x=0; w=1; }
    V4(float ax,float ay,float az,float aw=1.0f) { x=ax; y=ay; z=az; w=aw; }
    V4 operator-(const V4 &v) const { return V4(x-v.x,y-v.y,z-v.z); }
    V4 operator*(double s) const { double sy=y; sy*=s; return V4(x*s,sy,z*s); }
    float Dot(const V4 &v) const { return z*v.z+(x*v.x+y*v.y); }
    float DotComponents(const V4 &v) const { float zProduct = v.z*z; return v.x*x+v.y*y+zProduct; }
    __forceinline void Normalize() { AsmVec3Normalize((float*)this,(float*)this); }
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline float Abs_28130(volatile float value)
{
    _ReadWriteBarrier();
    unsigned int bits = *(volatile unsigned int*)&value;
    volatile unsigned int result = bits & 0x7fffffff;
    _ReadWriteBarrier();
    return *(float*)&result;
}
static __forceinline void AbsStore_28130(volatile float value, float *out)
{
    _ReadWriteBarrier();
    unsigned int bits = *(volatile unsigned int*)&value;
    *(volatile unsigned int*)out = bits & 0x7fffffff;
    _ReadWriteBarrier();
}
extern float D_002756D4;
extern float D_002756D0;
extern float D_002756DC;
extern float D_00275544;
void func_00026340(void *a, void *b);
float func_0014F7E0(float a);

struct Cand {
    char pad0[0x10];
    int f10;
    char *f14;
    char pad18[8];
    float p20;
    float p24;
    float p28;
    char pad2C[4];
    float p30;
    float p34;
    float p38;
    char pad3C[4];
    float v40;
    float v44;
    float v48;
    float v4C;
};
struct A530 { Cand *func_0015A520(); void func_0015A4F0(V4 *a, V4 *b); };
struct Obj24 { char pad0[0x530]; A530 *f530; };
struct Node230 {
    V4 func_00197F70(V4 *in);
    void func_0019A8C0(V4 *a, V4 *b);
    void func_00198120(V4 *in, V4 *out);
    V4 func_00198120(V4 *in);
};
struct TailObj {
    char pad0[0x14];
    char *f14;
    char pad18[0x64];
    void *f7C;
    int f80;
};
struct F210 {
    char pad0[0x30];
    TailObj *f30;
    void func_0005DA40(Cand *a);
    void func_0005DA80(int a);
    void func_00026270(Cand *a);
    void func_0005DA50(int a);
};
struct F1F4 { char pad0[0x2c]; int f2C; };

struct C_00028130 {
    char pad0[0x24];
    Obj24 *f24;
    char pad28[0xe4];
    float f10C;
    float f110;
    float f114;
    int f118;
    int f11C;
    float f120;
    char pad124[0xbc];
    int f1E0;
    char pad1E4[0x10];
    F1F4 *f1F4;
    char pad1F8[0x18];
    F210 *f210;
    char pad214[0x1c];
    Node230 *f230;
    char pad234[0x234];
    int f468;
    char pad46C[0x18];
    int f484;
    int f488;
    char pad48C[0x68];
    int f4F4;
    int f4F8;
    char pad4FC[0x5a0 - 0x4fc];
    float f5A0;
    float f5A4;
    float f5A8;
    char pad5AC[4];
    float f5B0;
    char pad5B4[0xe4];
    int f698;
    char pad69C[0x84];
    TailObj *f720;
    int f724;
    int f728;
    int f72C;
    int f730;
    int f734;
    int f738;
    int f73C;
    int func_00028130(int *param1, int param2, int *param3);
    void func_0005DA40(Cand *a);
    void func_0005DA80(int a);
    void func_00026270(Cand *a);
    void func_0005DA50(int a);
};

#pragma optimize("y", on)
int C_00028130::func_00028130(int *param1, int param2, int *param3)
{
    if (param3 != 0) {
        *param3 = 0;
    }
    if (f24->f530 == 0) {
        goto failure;
    }
    if ((f4F8 != 0 || f4F4 != 0) && f698 != 4) {
        goto failure;
    }
    {
    V4 v1;
    V4 diff;
    V4 diffB;
    V4 nrm;
    V4 v2;
    V4 v3;
    V4 point;
    v1 = *(V4 *)((char *)this + 0x10c);
    v1.y = 0.0f;
    func_00026340(&v1, &v1);
    func_00026340(&v2, (char *)f1E0 + 0x238);
    v3.x = v2.x;
    v3.y = 0.0f;
    v3.z = v2.z;
    func_00026340(&v3, &v3);
    float best1 = f5A0;
    float best2 = f5A4;
    Cand *best = 0;
    V4 entry = *(V4 *)((char *)f210 + (*param1 + 8) * 16);
    V4 resF;
    resF = f230->func_00197F70(&entry);
    V4 a0v;
    V4 v90;
    f230->func_0019A8C0(&a0v, &v90);
    f24->f530->func_0015A4F0(&a0v, &v90);
    int flagResult;
    Cand *cand;
    do {
        cand = f24->f530->func_0015A520();
        if (cand) {
        V4 original = *(V4 *)((char *)cand + 0x40);
        nrm = original;
        nrm.y = 0.0f;
        nrm.Normalize();
        float ang;
        {
            double vz = v1.z;
            float z = vz * nrm.z;
            double vx = v1.x;
            vx *= nrm.x;
            float xy = vx + nrm.y*v1.y;
            ang = func_0014F7E0(xy + z);
        }
        float angAbs;
        if (ang > 1.57079637f) {
            angAbs = AsmAbsF(3.14159274f - ang);
        }
        float ang2 = func_0014F7E0(nrm.DotComponents(v3));
        if (ang2 > 1.57079637f) {
            ang2 = AsmAbsF(3.14159274f - ang2);
        }
        diff = *(V4 *)&cand->p20 - resF;
        {
            double y = diff.y; y *= original.y;
            float x = diff.x; x *= original.x;
            float dot = y + x;
            { double z = diff.z; z *= original.z; dot += z; }
            point = *(V4 *)&cand->p20 - original * dot;
        }
        V4 distance = point - resF;
        float dist = AsmSqrtF(distance.y*distance.y+(distance.z*distance.z+distance.x*distance.x));
        diff = *(V4 *)&cand->p20 - point;
        diffB = *(V4 *)&cand->p30 - point;
        diff.Normalize();
        diffB.Normalize();
        int flag = 1;
        volatile float dot = diff.Dot(diffB);
        float f120abs = AsmAbsF(f120);
        if (f120abs < 0.1f && v2.y < 0.0f) {
            flag = 0;
        }
        if (f468 != 0) {
            float f120abs2 = AsmAbsF(f120);
            if (f120abs2 > 0.1f && ang2 > f5B0) {
                flag = 0;
            }
        }
        if (dot < 0.0f && dist < best1 && resF.y - point.y > -f5A8 && flag) {
            best1 = dist;
            best = cand;
            V4 out = f230->func_00198120(&point);
            if (out.x > 0.0f) { flagResult = 0; } else { flagResult = 1; }
        }
        if (dist < best2) {
            best2 = dist;
        }
        }
    } while (cand);
    if (best2 < f5A4 && param3 != 0) {
        *param3 = 1;
    }
    if (best == 0) {
        goto failure;
    }
    int candF10 = best->f10;
    if (param2) {
        if (candF10 != 0) {
            float facing;
            {
                double y = f110; y *= best->v44;
                float x = f10C; x *= best->v40;
                facing = y + x;
                { double z = f114; z *= best->v48; facing += z; }
            }
            if (!(facing > 0.0f)) {
                if (candF10 != 1) goto even_to_odd;
            } else if (candF10 == 1) {
even_to_odd:
                if (*param1 == 0) *param1 = 1;
                else if (*param1 == 2) *param1 = 3;
                goto lab_end;
            }
            if (*param1 == 1) *param1 = 0;
            else if (*param1 == 3) *param1 = 2;
        } else {
            if (*param1 == 1 && flagResult) *param1 = 0;
            else if (*param1 == 3 && flagResult) *param1 = 2;
            else if (*param1 == 0 && !flagResult) *param1 = 1;
            else if (*param1 == 2 && !flagResult) *param1 = 3;
        }
    } else {
        if (candF10 != 0) {
            float facing;
            {
                double y = f110; y *= best->v44;
                float x = f10C; x *= best->v40;
                facing = y + x;
                { double z = f114; z *= best->v48; facing += z; }
            }
            if (!(facing > 0.0f)) {
                if (candF10 != 1) goto reject_even;
            } else if (candF10 == 1) {
reject_even:
                if (*param1 == 0 || *param1 == 2) goto failure;
                goto lab_end;
            }
            if (*param1 == 1 || *param1 == 3) goto failure;
        } else {
            if (flagResult) {
                if (*param1 == 1 || *param1 == 3) goto failure;
            } else {
                if (*param1 == 0 || *param1 == 2) goto failure;
            }
        }
    }
lab_end:
    if (*param1 != 0 && *param1 != 1) {
        f210->func_0005DA40(best);
        f210->func_0005DA80(*param1);
        return 1;
    }
    if (f210->f30 != 0) {
        if (strcmp(f210->f30->f14, best->f14) != 0) {
            f484 = 0;
            f488 = 0;
        }
    }
    f210->func_00026270(best);
    f210->func_0005DA50(*param1);
    f72C = 0;
    if (f720 != 0) {
        if (strcmp(f720->f14, best->f14) != 0) {
            if (f720->f7C != 0 && f73C != 0) {
                void (__cdecl *cb)(int, void *, int, int) = (void (__cdecl *)(int, void *, int, int))f720->f7C;
                cb(f1F4->f2C, f720, f720->f80, 0);
            }
            f730 = f72C;
            f720 = (TailObj *)best;
            f73C = 0;
            return 1;
        }
    } else {
        f730 = f72C;
        f720 = (TailObj *)best;
        f73C = 0;
    }
    return 1;
    }
failure:
    return 0;
}
#pragma optimize("", on)
