/* 3 functions from 0x0016E320 to 0x0016F110, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"
static __forceinline void FloatToInt_16EC80(int *out, float f) { int * volatile p = out; *p = _mm_cvttss_si32(*(__m128 *)&f); }
static __forceinline void FloatToIntV_16EC80(int *out, float f) { *out = _mm_cvttss_si32(*(__m128 *)&f); }

struct Anim { int unk_0; int unk_4; int unk_8; };
struct Owner { char pad[0x1b0]; int idx; float unk_1b4; float unk_1b8; };
struct Table { char pad[0x34]; float ax, ay, az; char pad2[0xf4]; Anim *anims; };
struct Body {
    float x, y, z, pad0c;
    float vx, vy, vz, pad1c;
    char pad20[8];
    int frame;
    float cur;
    float len;
    float rate;
    float gravity_acc;
    float pad3c;
    float scale;
    unsigned flags;
    Owner *owner;
    unsigned unk4c;
    char pad50[0x14];
};
#include "asm_helpers.h"
struct Vec4_16E320 {
    float x, y, z, w;
    Vec4_16E320() { x=0.0f; y=0.0f; z=0.0f; w=1.0f; }
    Vec4_16E320(float a, float b, float c) { x=a; y=b; z=c; w=1.0f; }
    Vec4_16E320 operator+(const Vec4_16E320 &v) const { return Vec4_16E320(x+v.x,y+v.y,z+v.z); }
    Vec4_16E320 operator-(const Vec4_16E320 &v) const { return Vec4_16E320(x-v.x,y-v.y,z-v.z); }
    Vec4_16E320 operator*(float s) const { return Vec4_16E320(x*s,y*s,z*s); }
    void operator+=(const Vec4_16E320 &v) { x+=v.x; y+=v.y; z+=v.z; }
    void operator-=(const Vec4_16E320 &v) { x-=v.x; y-=v.y; z-=v.z; }
    void operator*=(float s) { x*=s; y*=s; z*=s; }
};
struct Pool_16E320 {
    char pad0[0x11c];
    int count;
    int f120;
    int capacity;
    int f128;
    Body **items;
};
struct Script_16EAE0 {
    void func_00169710(const char *section);
    void func_00168CB0(const char *key, const void *def, void *out);
    void func_00168C50(const char *key, float def, float *out);
};
extern char D_00277298[], D_0028860C[], D_00288600[], D_00288980[], D_00288978[];
extern char D_00288968[], D_00288954[], D_00288940[], D_00288928[];
extern float D_002A8754[];
struct C_0016E320 {
    char pad_00[0x24];
    float f24, f28, f2c, f30;
    float f34, f38, f3c, f40;
    char pad_44[0x54 - 0x44];
    float f54, f58, f5c;
    char pad_60[4];
    void *f64;
    void *f68;
    char pad_6c[0x170 - 0x6c];
    float f170, f174;
    float f178;
    float f17c, f180;
    float f184;
    int f188;
    char pad_190[4];
    int f190;
    float f194;
    char pad_198[0x1a8 - 0x198];
    int f1a8, f1ac;
    int f1b0;
    char pad_1b4[0x1c4 - 0x1b4];
    int f1c4, f1c8;
    char pad_1cc[0x1f0 - 0x1cc];
    float f1f0, f1f4;
    float f1f8, f1fc, f200, f204;
    int f208, f20c;
    float f210, f214, f218;
    float f21c;
    float f220, f224, f228, f22c, f230;
    unsigned char f234;
    int func_0016EAE0(Script_16EAE0 *script);
    void func_0016A3A0(Script_16EAE0 *script);
    void func_0016DEA0();
    Anim *GetAnim() {
        Table *table = (Table *)f64;
        if (table->anims) return table->anims + f1b0;
        return 0;
    }
    int func_00169E10(float dt);
    int func_0016E320(float dt);
};
extern float D_00278C48;
extern float D_002A8898;
extern float D_00275544;
extern float D_002754B0;
extern float D_002755E8;
extern float D_00275460;
extern short D_002EFE50;
static __forceinline void *ActiveOwner_16E320(void *owner)
{
    if (!owner) return 0;
    void *node = *(void **)((char *)owner + 0x18c);
    if (!node) return 0;
    if (D_002EFE50 == *(short *)((char *)*(void **)((char *)node+4)+0x90)) return 0;
    return node;
}
int func_001E8833();
float func_00011170(float *v);
void func_00169B90(void *a, void *b);
extern int D_002A8910;
extern float D_00286D4C;
extern unsigned D_002EFC90;
extern float D_00275460;
extern float D_002A890C;
extern float D_002EFC8C;
extern float D_002889C0;
extern int func_001E8858(float);
struct S_16EEA0_Node {
    void func_001B07A0(void);
    int func_001B07D0(int a, int b);
};
struct S_16EEA0_NodeEnt { int f0; S_16EEA0_Node *node; int f8, fC; };
struct S_16EEA0_NodeTbl { char pad0[0x14]; S_16EEA0_NodeEnt *ents; };
struct S_16EEA0_Tex { char pad0[8]; int w; int h; };
struct S_16EEA0_TexEnt { int f0; S_16EEA0_Tex *tex; int f8, fC; };
struct S_16EEA0_TexTbl { char pad0[0x14]; S_16EEA0_TexEnt *ents; };
struct S_16EEA0_Log { char pad0[0x1934]; int f1934; };
struct S_16EEA0_Root { char pad0[0x18]; S_16EEA0_Log *log; char pad1c[0x108]; int f124; };
struct S_16EEA0_Fx {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(float dt);
    char pad4[0xa4];
    int fA8;
};
struct S_16EEA0_148 { int f0; int f4; };
struct C_0016EEA0 {
    char pad0[0x104];
    float *f104;
    char pad108[0x11c - 0x108];
    int f11c;
    char pad120[0x12c - 0x120];
    Body **f12c;
    char pad130[0x148 - 0x130];
    S_16EEA0_148 *f148;
    int f14c;
    int f150;
    char pad154[0x170 - 0x154];
    S_16EEA0_Fx *f170;
    int func_0016EEA0(float dt);
};
extern S_16EEA0_Root *D_002A8490;
extern S_16EEA0_NodeTbl *D_002A829C;
extern S_16EEA0_TexTbl *D_002AA6C0;
extern float D_00276278;
extern int D_002A88B4;
extern const char D_002889DC[];
extern const char D_002889C4[];
void func_0016EC80(C_0016EEA0 *self, Body *p, float dt);
void func_0013E260(S_16EEA0_Log *log, int id, const char *fmt, ...);
void func_0013E1F0(S_16EEA0_Log *log, int id, const char *fmt, ...);

int C_0016E320::func_0016E320(float dt)
{
    if (func_00169E10(dt)) return 1;
    if (f194 > 0.25f) {
        *(Vec4_16E320 *)&f34 = *(Vec4_16E320 *)&f24;
        return 1;
    }
    if (f68) {
        void *node = *(void **)((char *)f68 + 0x18c);
        if (node && D_002EFE50 != *(short *)((char *)*(void **)((char *)node+4)+0x90)) {
            if (*(void **)((char *)f68 + 0x18c)) goto done;
        }
    }
    {
        float amount = dt * f17c;
        float speed = 1.0f;
        if (f20c) {
            float d = func_00011170(&f54);
            if (d < D_002A8898) speed = d / D_002A8898;
        }
        amount = AsmMaxF(f180, amount);
        for (int burst = 0; (float)burst < amount; ++burst) {
            Body particle;
            Vec4_16E320 pos;
            Vec4_16E320 vel;
            float rx = (float)func_001E8833() * D_002754B0;
            float ry = (float)func_001E8833() * D_002754B0;
            float rz = (float)func_001E8833() * D_002754B0;
            Vec4_16E320 offset((f220-f210)*rx+f210,
                              (f224-f214)*ry+f214,
                              (f228-f218)*rz+f218);
            pos = *(Vec4_16E320 *)&f24 - *(Vec4_16E320 *)&f54 * dt;
            *(Vec4_16E320 *)&particle.x = pos;
            particle.frame = f188;
            float randomScale = (float)func_001E8833() * D_002754B0;
            particle.gravity_acc = f178;
            particle.pad3c = f178;
            particle.scale = randomScale * f174;
            double randomLen = func_001E8833();
            particle.flags = *(volatile int *)&f190;
            particle.len = ((float)randomLen * *(const volatile float *)&D_002754B0) * f170;
            vel = offset + *(Vec4_16E320 *)&f54;
            *(Vec4_16E320 *)&particle.vx = vel;
            int flipx = rx > 0.5f;
            int flipy = ry > 0.5f;
            if (flipx && f1c4) particle.flags |= 0x4000; else particle.flags &= ~0x4000;
            if (flipy && f1c8) particle.flags |= 0x8000; else particle.flags &= ~0x8000;
            Vec4_16E320 step = vel;
            func_00169B90(&step, &step);
            step *= particle.gravity_acc * f1f8;
            int count;
            if (f20c) {
                float r = (float)func_001E8833() * D_002754B0;
                AsmFloatToIntRound(((f1f4-f1f0)*r+(f1f0-1.0f))*speed+1.0f, &count);
            } else {
                float r = (float)func_001E8833() * D_002754B0;
                AsmFloatToIntRound((f1f4-f1f0)*r+f1f0, &count);
            }
            *(Vec4_16E320 *)&particle.vx += step * (float)count;
            float invCount = 1.0f / (float)count;
            for (int i=0; i<count; ++i) {
                int copies;
                AsmFloatToIntRound((f204-f200)*i*invCount+f200, &copies);
                if (i == count-1 && f208) ++copies;
                float fraction = AsmMaxF(0.1f,(float)(i+1)/(float)count);
                float remaining = 1.0f-fraction;
                for (int j=0; j<copies; ++j) {
                    Pool_16E320 *pool = (Pool_16E320 *)f64;
                    if (pool->count == pool->capacity) {
                        f184=f178;
                        f194=0.0f;
                        return 1;
                    }
                    Body *p = pool->items[pool->count];
                    *(Vec4_16E320 *)&p->x = *(Vec4_16E320 *)&particle.x;
                    p->frame=particle.frame;
                    p->scale=particle.scale;
                    p->cur=0.0f;
                    if (particle.scale == 0.0f) p->flags &= ~8;
                    p->gravity_acc=particle.gravity_acc;
                    p->owner=(Owner *)this;
                    p->pad3c=particle.pad3c;
                    float life = particle.len - remaining*f1fc*particle.len;
                    *(Vec4_16E320 *)&p->vx = *(Vec4_16E320 *)&particle.vx;
                    *(volatile float *)&p->len=life;
                    *(volatile unsigned *)&p->flags=particle.flags;
                    p->rate=1.0f/life;
                    ++((Pool_16E320 *)f64)->count;
                }
                particle.vx -= fraction*fraction*step.x;
                particle.vy -= remaining*step.y;
                particle.vz -= fraction*fraction*step.z;
                particle.vy -= fraction*step.y;
                *(Vec4_16E320 *)&particle.x += step;
            }
            ++f188;
            if (f188 > f1ac) f188=f1a8;
        }
    }
done:
    f184=f178;
    f194=0.0f;
    return 1;
}

int C_0016E320::func_0016EAE0(Script_16EAE0 *script)
{
    if (script) {
    func_0016A3A0(script);
    script->func_00169710(D_00277298);
    script->func_00168CB0(D_0028860C, D_002A8754, &f1f0);
    script->func_00168CB0(D_00288600, D_002A8754, &f200);
    script->func_00168C50(D_00288980, f178, &f210);
    script->func_00168C50(D_00288978, f178, &f214);
    script->func_00168C50(D_00288968, 200.0f, &f218);
    f218 *= f218;
    f21c = D_00275460 / f218;
    script->func_00168C50(D_00288954, 100.0f, &f220);
    script->func_00168C50(D_00288940, 10.0f, &f224);
    script->func_00168C50(D_00288928, 1.0f, &f22c);
    if (f224 != -1.0f) {
        f228 = 0.0f;
        f230 = 0.0f;
        f234 |= 1;
    }
    f190 = (f190 & ~8) | 0x80;
    Anim *anim = GetAnim();
    int frame;
    if (anim) {
        f1ac = anim->unk_8;
        frame = anim->unk_4;
    } else {
        f1ac = 85;
        frame = 100;
    }
    f1a8 = frame;
    f188 = frame;
    func_0016DEA0();
    return 1;
    }
    return 0;
}

void func_0016EC80(Table *t, Body *b, float dt)
{
    Vec4_16E320 v;
    int k;
    unsigned f = b->flags & 0x47c;
    if (f & 8) {
        float d = dt * b->scale;
        b->gravity_acc += d;
        b->y += d;
        f &= ~8u;
    }
    if (f == 0) return;
    if (f & 4) {
        float ny;
        v.x = dt * b->vx;
        v.y = dt * b->vy;
        v.z = dt * b->vz;
        f &= ~4u;
        b->x += v.x;
        ny = v.y + b->y;
        b->y = ny;
        b->z += v.z;
        if (D_002A8910 == 1 && (f & 0x10)) {
            double y2 = ny;
            if (ny >= ny && b->cur > D_00286D4C) {
                b->flags &= 0xffffff8b;
                if (!(D_002EFC90 & 1)) {
                    D_002EFC90 |= 1;
                    D_002EFC8C = D_00275460 / D_002A890C;
                }
                b->flags |= 2;
                if (b->len - b->cur < D_002A890C) {
                    b->len = D_002A890C;
                    b->rate = D_002EFC8C;
                }
            } else {
                b->y = y2;
            }
        }
    }
    if (f == 0) return;
    if (f & 0x10) {
        f &= ~0x10u;
        v.x = dt * t->ax;
        v.y = dt * t->ay;
        v.z = dt * t->az;
        b->vx += v.x;
        b->vy += v.y;
        b->vz += v.z;
    }
    if (f == 0) return;
    if (f & 0x20) {
        f &= ~0x20u;
        b->vy -= dt * 96.6000061f;
    }
    if (f == 0) return;
    if (f & 0x400) {
        Anim *a = t->anims;
        Owner *o = b->owner;
        if (a) {
            Anim *an = &a[o->idx];
            if (an) {
                int base = an->unk_4;
                int n = (int)o->unk_1b4;
                k = b->frame - base;
                int m = (int)((float)k * o->unk_1b8);
                AsmFloatToInt(b->cur / (b->len * o->unk_1b8), &k);
                if (k > 0) {
                    k--;
                }
                b->frame = m * n + k + base;
            }
        }
    }
}

int C_0016EEA0::func_0016EEA0(float dt)
{
    if (D_002A8490->f124 == 0) {
        S_16EEA0_Node *node = D_002A829C->ents[f148->f4].node;
        node->func_001B07A0();
        if (f150 == 0) {
            float sx, sy;
            int idx = node->func_001B07D0(0, 0);
            S_16EEA0_Tex *tex = D_002AA6C0->ents[idx].tex;
            int i;
            if (tex) {
                sx = (float)tex->w;
                sy = (float)tex->h;
            }
            for (i = 0; i < f14c; i++) {
                f104[i * 8] /= sx;
                f104[i * 8 + 1] /= sy;
                f104[i * 8 + 2] /= sx;
                f104[i * 8 + 3] /= sy;
                f104[i * 8 + 4] /= sx;
                f104[i * 8 + 5] /= sy;
                f104[i * 8 + 6] /= sx;
                f104[i * 8 + 7] /= sy;
            }
            f150 = 1;
        }
        if (f170 != 0 && f170->fA8 != 0) {
            f170->v10(dt);
        }
        float step = dt * 1000.0f;
        for (int j = 0; j < f11c; j++) {
            Body *p = f12c[j];
            if (!(p->flags & 0x80)) {
                p->cur += step;
                Body *t = f12c[j];
                if (t->cur > t->len) {
                    f12c[j] = f12c[f11c - 1];
                    f12c[f11c - 1] = t;
                    if (j == --f11c) break;
                }
            }
            func_0016EC80(this, f12c[j], dt);
        }
        if (D_002A8490->log != 0) {
            if (D_002A88B4 < 0) {
                int id = D_002A8490->log->f1934++;
                D_002A88B4 = id;
            }
            func_0013E260(D_002A8490->log, D_002A88B4, D_002889DC);
            func_0013E1F0(D_002A8490->log, D_002A88B4, D_002889C4, f11c);
        }
    }
    return 1;
}
