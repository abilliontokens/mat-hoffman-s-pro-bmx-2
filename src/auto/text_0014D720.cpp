/* 5 functions from 0x0014D720 to 0x0014E630, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern int D_002BF278;
extern float D_0027A094, D_002755E8, D_00275544;
void *func_001E83E8(void *, unsigned);
struct EcoVec4 {
    float x, y, z, w;
    EcoVec4() { x = y = z = 0.0f; w = 1.0f; }
    float &operator[](int i) { return (&x)[i]; }
    operator float *() { return &x; }
};
struct EcoSub4;
struct EcoViewRef { float *matrix; EcoViewRef() {} EcoViewRef(float &first) { matrix = &first; } };
struct EcoCollision {
    int func_001C5DE0(void *, float *, float *, int);
    int func_001C5DE0(EcoViewRef, float *, float *, int);
    int func_001C5DE0(float *, EcoViewRef, EcoViewRef, int);
    int BoxInView(EcoSub4 *camera, float *center, float *extent);
    int LineTest(EcoVec4 &from, EcoVec4 &a, EcoVec4 &b) { return func_001C5DE0(&from, a, b, 0); }
};
extern EcoCollision *D_002AB66C;
struct EcoWorld { EcoCollision collision; };
/* a handle to the collision world */
struct EcoWorldPtr { EcoCollision *p; EcoCollision *operator->() const { return p; } };
static inline EcoWorld *GetWorld() { return (EcoWorld *)D_002AB66C; }
struct EcoRender { char pad[0xd4]; int fD4; void func_001B07A0(); };
extern char *D_002A829C;
extern char *D_002F0630;

struct C_0013E9B0 {
    void func_0013E9B0(int param_1);
};

struct C_0014E1C0 {
    char pad0[0x21d8];
    int *unk21D8;
    void func_0014E1C0(C_0013E9B0 **param_1, int param_2);
};

extern int D_00286A1C;

struct SearchableGameObject {
    void func_00192370(int param_1);
};

/* one entry of the system's 600-entry table */
struct EcoEntry {
    int unk0;
    int unk4;
    int unk8;
};

struct C_0014C7D0 {
    void func_0014C7D0(void);
};

struct EcoVirt {
    virtual void Destroy(int flag);
};

void func_001E891B(void *p);
void func_001E8390(void *p);
void __stdcall func_00201100(void *p);

struct EcoSystem {
    void *vtbl;
    char pad4[0x27 - 0x4];
    u8 b27;
    int unk28;
    int unk2C;
    int unk30;
    float f34;
    int unk38;
    int unk3C;
    void *unk40;
    void *unk44;
    void *unk48;
    void *unk4C;
    int unk50;
    C_0014C7D0 *arr54[0x100];
    char pad454[0x558 - 0x454];
    int unk558;
    int unk55C;
    float f560;
    float f564;
    unsigned char f568;
    char pad569[3];
    void *unk56C;
    int unk570;
    void *unk574;
    float f578;
    float f57C;
    int unk580;
    int unk584;
    int f588;
    float f58C;
    float f590;
    int unk594;
    void *unk598;
    int unk59C;
    EcoEntry entries[600];
    int unk21C0;
    int unk21C4;
    EcoVirt *unk21C8;
    EcoVirt *unk21CC;
    int unk21D0;
    int unk21D4;
    void **unk21D8;
    EcoVirt *unk21DC;
    void *unk21E0;
    void *unk21E4;
    void *unk21E8;
    void *unk21EC;
    void *unk21F0;
    void *unk21F4;
    void func_0013ED30(void);
    void func_0013ECF0(void *a1, void *a2, EcoVirt *a3, EcoVirt *a4, void *a5);
    void func_0014E1C0(void *a1, int a2);
    int func_0014E200(void);
    int func_0014E390(int a, int b);
    int func_00157BF0(int a, int b);
    EcoSystem *func_0014E3E0(int param_1);
    void func_0014E4E0(void);
    void func_00157660(void);
    int func_0014D720(void);
    void func_0014D670(void *ent);
    void InsertSorted(int bucket, struct Ent14 *ent);
};
struct EcoSub4 {
    char pad0[0xF0]; float fF0;
    char padF4[0x170 - 0xF4]; float f170; char pad174[4]; float f178;
    char pad17C[4]; float f180; char pad184[4]; float f188;
    char pad18C[0x200 - 0x18C]; float f200;
    float *Eye() { float *eye = &fF0; return eye; }
    EcoViewRef View() { EcoViewRef view; view.matrix = &fF0; return view; }
    struct EcoSubB0 *Matrix() { return (struct EcoSubB0 *)((char *)this + 0xB0); }
    /* is the box (centre, extent) inside the camera's view? */
    int BoxVisible(EcoVec4 *center, EcoVec4 *extent)
    {
        return D_002AB66C->func_001C5DE0(&fF0, &center->x, &extent->x, 0);
    }
};
inline int EcoCollision::BoxInView(EcoSub4 *camera, float *center, float *extent)
{
    return func_001C5DE0(&camera->fF0, center, extent, 0);
}
static inline int BoxInCamera(float *eye, EcoCollision *volatile &world, EcoVec4 &center, EcoVec4 &extent)
{
    float *extentPtr = extent;
    float *centerPtr = center;
    EcoCollision *collision = world;
    return collision->func_001C5DE0(eye, centerPtr, extentPtr, 0);
}
/* the camera's 4x4 matrix: its position is the row at +0x40 */
struct EcoSubB0 {
    char pad0[0x20]; float f20; char pad24[4]; float f28; float f2C;
    float *Row(int i) { return (float *)((char *)this + i * 16); }
};
struct F07Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    char pad4[0x890 - 4]; int *f890; char pad894[4]; int f898;
};
extern F07Obj *D_002F07E8;
extern EcoSubB0 *D_002BF274;
extern int D_002BF258;
extern int D_002BF25C;
extern int D_002BF260;
extern int D_002BF264;
extern int D_002BF268;
extern int D_002BF26C;
extern float D_002BF270;
extern float D_002BF280;
extern const float D_00275460;
extern const float D_002869C0;
extern const float D_002869BC;
extern const float D_0027D264;
extern const float D_0027988C;
extern const float D_002869B0;
float func_0001E960(float);
struct Ent14 {
    char pad0[2]; unsigned char f2; char pad3; unsigned short f4; unsigned short f6;
    unsigned short f8; unsigned short fA; unsigned short fC; unsigned char fE; unsigned char fF;
    signed char f10; signed char f11; unsigned char f12 : 1; unsigned char f12rest : 7; char pad13;
    short f14; short f16; int f18;
};

/* link an entry into its depth bucket's list, farthest first */
__forceinline void EcoSystem::InsertSorted(int bucket, Ent14 *ent)
{
    Ent14 *head = (Ent14 *)entries[bucket].unk4;
    if (ent->f4 >= head->f4) {
        ent->f6 = ((unsigned)head - (unsigned)unk40) / 28;
        entries[bucket].unk4 = (int)ent;
        return;
    }
    Ent14 *prev = head;
    while (ent->f4 < head->f4) {
        int next = head->f6;
        if (next == 65535) {
            head->f6 = ((unsigned)ent - (unsigned)unk40) / 28;
            ent->f6 = -1;
            return;
        }
        prev = head;
        head = (Ent14 *)((char *)unk40 + next * 28);
    }
    ent->f6 = prev->f6;
    prev->f6 = ((unsigned)ent - (unsigned)unk40) / 28;
}

extern EcoSystem *D_002BF250;
/* an entry's packed coordinates in world units */
static inline float EntX(const Ent14 *ent) { return ent->f8 * D_002BF250->f578; }
static inline float EntY(const Ent14 *ent) { return ent->fA * D_002BF250->f578; }
static inline float EntZ(const Ent14 *ent) { return ent->fC * D_002BF250->f578; }
extern int D_002BF27C;
extern int D_002A7690;
int func_00135C70(int a, int b, int c, int d);
extern int D_002A7694;
extern int D_002A7698;
extern int D_002A769C;
static int D_002A768C = -1;
extern char D_00286A00[];
extern char D_002869E8[];
extern char D_002869D0[];
extern char D_002869C4[];

/* log object at global root +0x18 */
struct EcoLog {
    char pad0[0x1934];
    int unk1934;
};

struct EcoRoot {
    char pad0[0x18];
    EcoLog *unk18;
};

extern EcoRoot *D_002A8490;

struct EcoGlobal {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
    EcoSub4 *f4;
};

extern EcoGlobal *D_002EFDB8;

void func_0013E1F0(EcoLog *log, int id, const char *fmt, ...);
void func_0013E260(EcoLog *log, int id, const char *fmt, ...);

int __fastcall func_0014D720(EcoSystem *self)
{
    float q;
    float scale;
    int count;
    int *outp;
    float lb, la, lc;
    int edi;
    int fade;
    if (D_002A7690 == 0 || self->unk3C == 0) {
        return 1;
    }
    float range = D_002EFDB8->f4->f200;
    D_002BF274 = (EcoSubB0 *)((char *)D_002EFDB8->f4 + 0xB0);
    q = D_00275460 / range;
    self->f58C = D_002869C0 * q;
    range *= 1.52590219e-05f;
    self->f590 = range;
    scale = q * self->f590;
    self->unk56C = 0;
    self->unk570 = 0;
    self->unk574 = 0;
    scale *= 600.0f;
    D_002F07E8->v13();
    AsmFloatToInt(self->f57C * self->f560, &D_002BF258);
    AsmFloatToInt(self->f57C * self->f564, &D_002BF25C);
    D_002BF260 = D_002BF25C * D_002BF25C;
    D_002BF264 = D_002BF258 * D_002BF258;
    AsmFloatToInt(D_002EFDB8->f4->f170 * self->f57C, &D_002BF268);
    AsmFloatToInt(D_002EFDB8->f4->f178 * self->f57C, &D_002BF26C);
    double fadeScale = D_0027988C / (float)(D_002BF258 - D_002BF25C);
    float fadeScaleF = (float)fadeScale;
    double fadeScaleD = fadeScaleF;
    D_002BF270 = (float)fadeScaleD;
    EcoSub4 *camera = D_002EFDB8->f4;
    float *eye = camera->Eye();
    edi = 0;
    count = 0;
    outp = D_002F07E8->f890;
    la = D_002BF274->f20 * self->f58C;
    lb = D_002BF274->f28 * self->f58C;
    lc = D_002BF274->f2C * self->f58C;
    float speedSquared = camera->f180 * camera->f180 + camera->f188 * camera->f188;
    D_002BF280 = func_0001E960(speedSquared) * D_002869B0;
    self->unk21C0 = 0x7fffffff;
    self->unk21C4 = 0;
    self->unk59C++;
    {
        int *input;

        while ((input = D_002F07E8->f890) != 0) {
            if (edi >= D_002F07E8->f898) break;
            int raw = input[edi];
            Ent14 *ent = (Ent14 *)(raw & 0xfffffffe);
            edi++;
            if (ent == 0) {
                break;
            }
            if (ent->f2 != self->f568) {
                *outp++ = raw;
                count++;
                continue;
            }
            int dx = D_002BF268 - (unsigned short)ent->f8;
            int dz = D_002BF26C - (unsigned short)ent->fC;
            int dist = dx * dx + dz * dz;
            int distant = 0;
            if (dist > D_002BF264) { distant = 1; fade = 64; }
            else if (dist < D_002BF260) fade = 0;
            else AsmFloatToInt((AsmSqrtF((float)dist) - D_002BF25C) * D_002BF270, &fade);
            char *model = (char *)self->arr54[ent->fE];
            EcoSystem *eco = D_002BF250;
            float fx = ent->f8;
            int iz = ent->fC;
            EcoVec4 pos;
            EcoVec4 end;
            pos.x = fx * eco->f578;
            pos.z = iz * eco->f578;
            if (!distant) {
                if (!(raw & 1)) ent->f18 = 0;
                else {
                    double hi = *(float *)(model+0x194);
                    float delta = hi - *(float *)(model+0x18c);
                    float z = delta * ent->f11 * D_0027A094 + *(float *)(model+0x18c);
                    double height = ((*(float *)(model+0x180) - *(float *)(model+0x184)) * ent->f10 * D_0027A094 + *(float *)(model+0x180)) * D_002755E8;
                    float y = height;
                    double packedY = ent->fA;
                    float py = (float)packedY * eco->f578;
                    ent->f18 = 0;
                    pos.y = py + y;
                    end.x = z; end.y = y; end.z = z;
                    if (!D_002AB66C->func_001C5DE0(eye, pos, end, 0)) continue;
                }
            }
            if (distant != (ent->f12 & 1) && distant < *(int *)(model+0x1d8)) {
                float x, z;
                if (camera->f188 != D_00275544) {
                    x = D_002BF280 * camera->f188;
                    z = -(D_002BF280 * camera->f180);
                } else { x = D_002869B0; z = 0; }
                int ix, iz;
                AsmFloatToInt(x, &ix); ent->f14 = ix;
                AsmFloatToInt(z, &iz); ent->f16 = iz;
            }
            ent->f12 = distant;
            int level = *(volatile int *)&fade;
            ent->fF = level;
            if (!distant && level && ((self->unk59C & 65535) - (unsigned short)ent->f6) >= 4) { fade = 0; ent->fF = 0; }
            float depth = pos.z * lb + pos.x * la + lc;
            if (depth < D_00275544) ent->f4 = 0;
            else if (depth >= D_002869C0) ent->f4 = -1;
            else { int z; AsmFloatToInt(depth, &z); ent->f4 = z; }
            int bucket;
            AsmFloatToInt(depth * scale, &bucket);
            bucket = AsmMaxI(AsmMinI(bucket, 599), 0);
            EcoEntry *slot = self->entries + bucket;
            unsigned stamp = self->unk59C;
            if ((unsigned)slot->unk0 < stamp) {
                slot->unk0 = stamp;
                self->entries[bucket].unk4 = (int)ent;
                self->entries[bucket].unk8 = 1;
                ent->f6 = -1;
                self->unk21C0 = AsmMinI(self->unk21C0, bucket);
                self->unk21C4 = AsmMaxI(self->unk21C4, bucket);
            } else {
                self->InsertSorted(bucket, ent);
                ++self->entries[bucket].unk8;
                _ReadWriteBarrier();
            }
        }
    }
    D_002F07E8->f898 = count;
    if (self->unk21C0 != 0x7fffffff) {
        int total = 0;
        for (int i = self->unk21C0; i <= self->unk21C4; ++i) {
            if (self->entries[i].unk0 == self->unk59C) {
                self->entries[i].unk8 += total;
                total = self->entries[i].unk8;
            }
        }
        for (int b = self->unk21C4; b >= self->unk21C0; --b) {
            if (self->entries[b].unk0 != self->unk59C || self->entries[b].unk8 >= 1500) continue;
            Ent14 *ent = (Ent14 *)self->entries[b].unk4;
            while (ent) {
                if (ent->fF == 64) {
                    if ((int)self->unk56C == self->unk580) {
                        self->unk44 = func_001E83E8(self->unk44, self->unk580 * 4 + 400);
                        if (!self->unk44) goto mark_entry;
                        self->unk580 += 100;
                    }
                    ((Ent14 **)self->unk44)[(int)self->unk56C] = ent;
                    self->unk56C = (void *)((int)self->unk56C + 1);
                } else {
                    if (ent->fF) {
                        if (ent->fF > 48) {
                            if ((int)self->unk56C == self->unk580) {
                                self->unk44 = func_001E83E8(self->unk44, self->unk580 * 4 + 400);
                                if (!self->unk44) goto draw_entry;
                                self->unk580 += 100;
                            }
                            {
                                ((Ent14 **)self->unk44)[(int)self->unk56C] = ent;
                                self->unk56C = (void *)((int)self->unk56C + 1);
                            }
                        } else {
                            if ((int)self->unk574 == self->f588) {
                                self->unk4C = func_001E83E8(self->unk4C, self->f588 * 4 + 80);
                                if (!self->unk4C) goto draw_entry;
                                self->f588 += 20;
                            }
                            {
                                ((Ent14 **)self->unk4C)[(int)self->unk574] = ent;
                                self->unk574 = (void *)((int)self->unk574 + 1);
                            }
                        }
                    }
draw_entry:
                    self->func_0014D670(ent);
                }
mark_entry:
                if (ent->f6 != 65535) {
                    unsigned next = ent->f6;
                    ent->f6 = self->unk59C;
                    ent = (Ent14 *)((char *)self->unk40 + next * 28);
                } else {
                    ent->f6 = self->unk59C;
                    break;
                }
            }
        }
    }
    for (int k = 0; k < 256; ++k) {
        char *model = (char *)self->arr54[k];
        if (model) {
            char *a = *(char **)(model+0x1fc);
            char *v = *(char **)(a+8);
            int idx = *(int *)(v+4);
            char *c = *(char **)(model+0x1f8);
            int id = (*(int **)(c+0x1b8))[idx];
            EcoRender *r = *(EcoRender **)(*(char **)(D_002A829C+0x14) + id*16 +4);
            r->func_001B07A0();
            model = (char *)self->arr54[k];
            *(int *)(model+0x200) = *(int *)(D_002F0630 + r->fD4*4+0x10);
            model = (char *)self->arr54[k];
            *(void **)(model+0x204) = *(void **)(*(char **)(model+0x1fc)+8);
        }
    }
    int id = *(int *)((char *)self->unk21C8+4);
    EcoRender *r = *(EcoRender **)(*(char **)(D_002A829C+0x14) + id*16 +4);
    r->func_001B07A0();
    self->unk21D0 = *(int *)(D_002F0630 + r->fD4*4+0x10);
    return 1;
}

void C_0014E1C0::func_0014E1C0(C_0013E9B0 **param_1, int param_2)
{
    for (int i = 0; i < param_2; i++) {
        param_1[i]->func_0013E9B0(unk21D8[i]);
    }
    D_002BF278 += param_2;
}

int EcoSystem::func_0014E200(void)
{
    if (D_002A7690 != 0) {
        D_002BF278 = 0;
        D_002BF27C = 0;
        if (unk56C != 0 || unk574 != 0) {
            func_0013ED30();
        }
        if (D_002A7698 != 0 && unk56C != 0) {
            func_0013ECF0(unk44, unk56C, unk21C8, unk21DC, 0);
        }
        if (D_002A769C != 0 && unk574 != 0) {
            func_0013ECF0(unk4C, unk574, unk21CC, unk21DC, unk21E0);
        }
        if (D_002A7694 != 0 && unk570 != 0) {
            func_0014E1C0(unk48, unk570);
        }
        D_002EFDB8->v7(0);
        EcoLog *log = D_002A8490->unk18;
        if (log != 0) {
            if (D_002A768C < 0) {
                const int t = log->unk1934;
                D_002A768C = t;
                log->unk1934 = t + 1;
            }
            func_0013E260(D_002A8490->unk18, D_002A768C, D_00286A00, unk3C);
            func_0013E1F0(D_002A8490->unk18, D_002A768C, D_002869E8, unk56C, unk570);
            func_0013E1F0(D_002A8490->unk18, D_002A768C, D_002869D0, D_002BF27C, D_002BF278);
            func_0013E1F0(D_002A8490->unk18, D_002A768C, D_002869C4, 0);
        }
    }
    return 1;
}

int EcoSystem::func_0014E390(int a, int b)
{
    if (func_00157BF0(a, b))
        return 1;
    if (func_00135C70(4, 0, a, 0x80)) {
        D_002A7690 = 1 - D_002A7690;
        return 1;
    }
    return 0;
}

extern "C" void *__cdecl memset(void *dst, int val, unsigned int size);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
EcoSystem *EcoSystem::func_0014E3E0(int param_1)
{
    int i;

    ((SearchableGameObject *)this)->func_00192370(param_1);
    vtbl = (void *)&D_00286A1C;
    unk30 = 0;
    unk2C = 0;
    unk28 = 0;
    f34 = 1.0f;
    _ReadWriteBarrier();
    b27 |= 3;
    unk3C = 0;
    unk40 = 0;
    unk44 = 0;
    unk48 = 0;
    unk4C = 0;
    unk50 = 0;
    unk38 = 0;
    unk558 = 0;
    unk55C = 0x22b;
    memset(arr54, 0, sizeof(arr54));
    D_002BF250 = this;
    f578 = 1.0f;
    f57C = 1.0f;
    unk594 = 0;
    unk598 = 0;
    unk21D8 = 0;
    unk21D4 = 0;
    unk21DC = 0;
    unk21E0 = 0;
    unk21C8 = 0;
    unk21CC = 0;
    unk21D0 = 0;
    unk59C = 0;
    for (i = 0; i < 600; i++) {
        entries[i].unk0 = 0;
        entries[i].unk4 = 0;
    }
    unk21E4 = 0;
    unk21E8 = 0;
    for (i = 0; i < 3; i++) {
        (&unk21EC)[i] = 0;
    }
    return this;
}
void EcoSystem::func_0014E4E0(void)
{
    int i;
    C_0014C7D0 *p;

    vtbl = (void *)&D_00286A1C;
    for (i = 0; i < 0x100; i++) {
        p = arr54[i];
        if (p != 0) {
            p->func_0014C7D0();
            func_001E891B(p);
        }
    }
    if (unk40 != 0) {
        func_001E891B(unk40);
    }
    if (unk44 != 0) {
        func_001E8390(unk44);
    }
    if (unk48 != 0) {
        func_001E8390(unk48);
    }
    if (unk4C != 0) {
        func_001E8390(unk4C);
    }
    if (unk598 != 0) {
        func_001E8390(unk598);
    }
    i = 0;
    D_002BF250 = 0;
    for (; i < unk21D4; i++) {
        func_001E8390(unk21D8[i]);
    }
    if (unk21D8 != 0) {
        func_001E8390(unk21D8);
    }
    if (unk21E0 != 0) {
        func_001E8390(unk21E0);
    }
    if (unk21C8 != 0) {
        unk21C8->Destroy(1);
    }
    if (unk21CC != 0) {
        unk21CC->Destroy(1);
    }
    if (unk21DC != 0) {
        unk21DC->Destroy(1);
    }
    if (unk21E4 != 0) {
        func_00201100(unk21E4);
    }
    if (unk21E8 != 0) {
        func_00201100(unk21E8);
    }
    for (i = 0; i < 3; i++) {
        if ((&unk21EC)[i] != 0) {
            func_00201100((&unk21EC)[i]);
        }
    }
    func_00157660();
}

