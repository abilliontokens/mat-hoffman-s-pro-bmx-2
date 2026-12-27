/* 1 function from 0x0002D730 to 0x0002EB10, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
struct V4_2D730 {
    float x,y,z,w;
    V4_2D730() {}
    V4_2D730(float a,float b,float c) { x=a; y=b; z=c; w=1.0f; }
    V4_2D730(float a,float b,float c,float d) { x=a; y=b; z=c; w=d; }
};
struct S_2D730_Transform {
    void func_00197EC0(void *out, void *in);
    void func_001994C0(int, void *, void *);
    void func_00199110(int, void *, void *, int, int, int);
    float func_00026A10(float, float);
    void func_000269B0(float, float, float);
    void func_0001C5B0(void *);
};
__declspec(noinline) void func_00026340(void *out, void *in) { AsmVec3Normalize((float *)out, (float *)in); }
__declspec(noinline) float func_00011220(void *a, void *b)
{
    float s = ((float *)a)[1] * ((float *)b)[1] + ((float *)a)[0] * ((float *)b)[0];
    return s + ((float *)a)[2] * ((float *)b)[2];
}
__declspec(noinline) V4_2D730 *func_0001C5E0(V4_2D730 *out, float s, void *in)
{
    *out = V4_2D730(s * ((float *)in)[0], s * ((float *)in)[1], s * ((float *)in)[2]);
    return out;
}
__declspec(noinline) void S_2D730_Transform::func_0001C5B0(void *p)
{
    float *v = (float *)this;
    v[0] = v[0] - ((float *)p)[0];
    v[1] = v[1] - ((float *)p)[1];
    v[2] = v[2] - ((float *)p)[2];
}
extern int D_002B7E94;
extern int D_00276794;
extern int D_002B9108;
extern int D_002B911C;
extern float D_002A118C;
extern int D_002B7E90;
extern int D_00276780;
extern int D_002B7E8C;
extern int D_00276774;
extern const V4_2D730 D_002A10F0;
extern int D_002A10F4;
extern int D_002A10F8;
extern int D_002A10FC;
extern int D_002B7E88;
extern int D_00276768;
extern int D_002B7E84;
extern int D_0027675C;
extern int D_002B7E80;
extern int D_00276754;
extern int D_002B7E7C;
extern int D_00276748;
extern short D_002BA160;
extern int D_002B7E78;
extern int D_00276738;
extern int D_002B7E74;
extern int D_0027672C;
extern int D_002B7E70;
extern int D_00276720;
extern int D_002B7E6C;
extern int D_002B7E68;
extern int D_00276710;
extern int D_002B7E64;
extern int D_00276708;
extern int D_002B7E60;
extern int D_00276700;
extern int D_002B910C;
extern float D_002A1188;

struct S_2D730_Component {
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
    virtual void tick(float dt);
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
    virtual void set_speed(float value);
};

struct S_2D730_Mgr {
    void *func_00026500(int a, void *b);
};

struct S_2D730_Sub {
    void func_00025E50(float f);
    void func_00030CE0(float);
    void func_00030E70(float);
    void func_001941F0(float);
    void func_00174550(int, int, int);
    void func_000B8AD0(int, int);
    void func_000B6A70(float);
    void func_00133EF0(void *p);
    void func_00134530(int mask, int *a, int *b, int n, int x, int y);
};

extern int D_002B7EA4;
extern int D_002B7EA0;
extern int D_002B7E9C;
extern int D_002B7E98;
extern int D_002A7CB8;
extern int D_002767AC;
extern int D_002767A4;
static int D_002A1190 = 3; /* physics steps per frame */
extern float D_00275460;

struct S_2D730_Node {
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
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void update();
    char pad4[0x238 - 4];
    float f238, f23C, f240;
    char pad244[12];
    float f250;
    /* adds a force given in the node's own space to its accumulator */
    void add_local_force(V4_2D730 &force)
    {
        S_2D730_Transform *space = *(S_2D730_Transform **)((char *)this + 0x22c);
        if (space) {
            V4_2D730 world;
            space->func_00197EC0(&world, &force);
            *(float *)((char *)this + 0x130) += world.x;
            *(float *)((char *)this + 0x134) += world.y;
            *(float *)((char *)this + 0x138) += world.z;
        }
    }
    /* takes the part along `normal` out of the velocity */
    __forceinline void remove_velocity(void *normal)
    {
        V4_2D730 projected;
        func_0001C5E0(&projected, func_00011220(normal, &f238), normal);
        ((S_2D730_Transform *)&f238)->func_0001C5B0(&projected);
    }
    void add_brake_force(const float &amount)
    {
        double mass = f250;
        V4_2D730 force;
        force = V4_2D730(0.0f, 0.0f, -(mass * amount), 1.0f);
        add_local_force(force);
    }
};

struct S_2D730_State {
    char pad0[0x24];
    int f24;
    char pad28[0x50 - 0x28];
    int f50, f54, f58;
    char pad5c[0x64 - 0x5c];
    int f64, f68, f6c, f70, f74;
    char pad78[0x8c - 0x78];
    int f8c;
    char pad90[0x1a0 - 0x90];
    int f1a0[4];
    char pad1b0[0x1d8 - 0x1b0];
    S_2D730_State *f1d8, *f1dc, *f1e0;
    /* is the surface under the bike of this kind? */
    __declspec(noinline) int func_00026A70(int id) { if (f1d8) { if (f1d8->f68 == id) return 1; } return 0; }
    bool either_surface(const int &a, const int &b) { return func_00026A70(a) || func_00026A70(b); }
    __forceinline int has_surface(int id) { if (f1d8) { if (f1d8->f68 == id) return 1; } return 0; }
};

struct C_0002D730 {
    char pad0[0x8c];
    V4_2D730 f8c, f9c;
    char padac[0x1e0 - 0xac];
    S_2D730_Node *f1e0;
    void *f1e4;
    S_2D730_State *f1e8;
    void *f1ec, *f1f0, *f1f4, *f1f8, *f1fc, *f200;
    S_2D730_Sub *f204;
    void *f208, *f20c, *f210;
    char pad214[0x230 - 0x214];
    void *f230;
    int f234;
    int f238[4];
    char pad248[0x440 - 0x248];
    int f440;
    char pad444[0x454 - 0x444];
    int f454;
    char pad458[0x468 - 0x458];
    int f468;
    char pad46c[0x5c4 - 0x46c];
    float f5c4;
    char pad5c8[0x5f0 - 0x5c8];
    S_2D730_Sub *f5f0;
    char pad5f4[0x69c - 0x5f4];
    int f69c;
    char pad6a0[0x6a8 - 0x6a0];
    int f6a8;
    char pad6ac[0x6c8 - 0x6ac];
    int f6c8;
    char pad6cc[0x6dc - 0x6cc];
    float f6dc, f6e0, f6e4;
    char pad6e8[0x6fc - 0x6e8];
    float f6fc, f700;
    void func_0002D730(float dt);
    void func_00027D60(void);
    void func_0002AF90(void);
    void func_0002A7C0(void);
    void func_00027C50(float);
    void func_0002CBC0(float);
    void func_000298F0(float);
    void func_00029E00(float);
    void func_0002A010(float);
    void func_0002C9A0(float);
    void func_0002CB00(float);
    void func_00027860(float);
    void func_0002A250(float);
    /* starts and ends the airborne-off-a-ramp states from the surface under the bike */
    __forceinline void update_ramp_state()
    {
        if (f1e8->f68 && ((f1e8->has_surface(D_002B9108) ||
                 f1e8->has_surface(D_002B911C)) && *(int *)((char *)this + 0x9e0)))
                *(int *)((char *)this + 0x444) = 1;
        else if (f1e8->f68)
                *(int *)((char *)this + 0x444) = 0;
        if (!*(int *)((char *)this + 0x680) && !f440 && !f1e8->f68 &&
            AsmAbsF(*(float *)((char *)this + 0x120)) < 0.707f &&
            f1e0->f23C >= 0.0f &&
            f1e8->either_surface(D_002B9108, D_002B911C)) {
            *(int *)((char *)this + 0x680) = 1;
            f1e0->remove_velocity(f1e8->f1a0);
        }
        if (*(int *)((char *)this + 0x680) && (f1e8->f68 || f468)) {
            *(int *)((char *)this + 0x680) = 0;
            if (!f468 && *(float *)((char *)this + 0x760) >= 0.0f)
                func_00027C50(1.0f);
        }
        if (!*(int *)((char *)this + 0x684) &&
            ((f1e8->f1dc && f1e8->f1dc->f68 == D_002B910C) ||
             (f1e8->f1e0 && f1e8->f1e0->f68 == D_002B910C)))
            *(int *)((char *)this + 0x684) = 1;
        if (*(int *)((char *)this + 0x684) &&
            !(f1e8->f1dc && f1e8->f1dc->f68 == D_002B910C) &&
            !(f1e8->f1e0 && f1e8->f1e0->f68 == D_002B910C))
            *(int *)((char *)this + 0x684) = 0;
        if (!f440 && *(int *)((char *)this + 0x680) && *(int *)((char *)this + 0x444)) {
            f440 = 1;
            *(int *)((char *)this + 0x680) = 0;
            f1e8->f1d8 = 0;
            f1e0->f23C = D_002A1188;
        }
        if (f440 && (f1e8->f68 || f468)) f440 = 0;
    }
};

extern float D_00275AEC;
int func_000292C0(void);

void C_0002D730::func_0002D730(float dt)
{
    if (!(D_002B7EA4 & 1)) {
        D_002B7EA4 |= 1;
        D_002B7EA0 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_002767AC, (void *)-1);
    }
    if (!(D_002B7EA4 & 2)) {
        D_002B7EA4 |= 2;
        *(float *)&D_002B7E9C = 1.0f / (float)D_002A1190;
    }
    if (!(D_002B7EA4 & 4)) {
        D_002B7EA4 |= 4;
        D_002B7E98 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_002767A4, (void *)-1);
    }
    if (f454 != 0)
        f5f0->func_00025E50(dt);

    func_00027D60();
    if (f69c) {
        int moved = 0;
        f6fc += dt;
        if (f6fc > f700) {
            V4_2D730 scaled;
            scaled.x = f6dc * 10.0f;
            scaled.y = f6e0 * 10.0f;
            scaled.z = f6e4 * 10.0f;
            float *velocity = &f1e0->f238;
            velocity[0] += scaled.x;
            velocity[1] += scaled.y;
            velocity[2] += scaled.z;
            moved = 1;
        }
        if (f1e8->f50 || f1e8->f54 || f468 || moved || !func_000292C0()) {
            f69c = 0;
            f6a8 = 0;
        }
    }
    if (f1e8->f68) f6c8 = 0;

    f1e0->update();
    if (!(D_002B7EA4 & 8)) {
        D_002B7EA4 |= 8;
        D_002B7E94 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276794, (void *)-1);
    }
    f204->func_00133EF0((char *)f230 + 0xf0);
    f204->func_00134530(0x40, &f234, f238, 3, 0, 0);
    if (f234 > 0) {
        f1e8->f24 = 1;
        *(int *)((char *)f1f4 + 0x5c) = 1;
    } else {
        f1e8->f24 = 0;
        *(int *)((char *)f1f4 + 0x5c) = 0;
    }
    f1e8->f58 = f1e8->f50;
    f1e8->f70 = f440;
    f1e8->f74 = *(int *)((char *)this + 0x680);
    *(int *)((char *)f1ec + 0x2c) = f1e8->f68;
    *(int *)((char *)f20c + 0x5c) = *(int *)((char *)this + 0x4b4);
    *(int *)((char *)f20c + 0x60) = *(int *)((char *)this + 0x5cc);
    *(int *)((char *)f20c + 0x28) = f1e8->f68;
    *(int *)((char *)f20c + 0x2c) = f1e8->f64;
    *(V4_2D730 *)((char *)f20c + 0x64) = *(V4_2D730 *)(f1e8->f1a0);
    *(int *)((char *)f20c + 0xa0) = f1e8->f8c;
    *(int *)((char *)f20c + 0x34) = f1e8->f68 &&
        (f1e8->has_surface(D_002B9108) ||
         f1e8->has_surface(D_002B911C));
    *(int *)((char *)f208 + 0x4c) = *(int *)((char *)this + 0x680);
    *(int *)((char *)f208 + 0x50) = *(int *)((char *)this + 0x684);
    *(int *)((char *)f208 + 0x48) = f440;
    *(V4_2D730 *)((char *)f208 + 0x9c) = *(V4_2D730 *)(f1e8->f1a0);
    *(int *)((char *)f208 + 0x38) = f468;
    *(int *)((char *)f208 + 0xac) = f69c;
    *(int *)((char *)f208 + 0xb0) = *(int *)((char *)this + 0x704) || *(int *)((char *)this + 0x70c);
    *(V4_2D730 *)((char *)f208 + 0xbc) = *(V4_2D730 *)(((int *)((char *)this + 0x6cc)));
    *(V4_2D730 *)((char *)f208 + 0xcc) = *(V4_2D730 *)(((int *)((char *)this + 0x6dc)));
    *(int *)((char *)f208 + 0x34) = f1e8->f68;

    if (f468 && !*(int *)((char *)f210 + 0x24))
        ((S_2D730_Component *)f1e4)->set_speed((*(float *)((char *)this + 0x4a8) + 1.0f) * 32.2f);
    else if (f69c)
        ((S_2D730_Component *)f1e4)->set_speed(*(float *)((char *)this + 0x6b0) * 32.2f);
    else if (f1e8->f64 || f468 || *(int *)((char *)this + 0x704) || *(int *)((char *)this + 0x70c))
        ((S_2D730_Component *)f1e4)->set_speed(32.2f);
    else {
        if (!*(int *)((char *)this + 0x680) || !(AsmAbsF(f1e0->f23C) < *(float *)((char *)this + 0x58c)) || f440) {
            if (*(int *)((char *)this + 0x684))
                ((S_2D730_Component *)f1e4)->set_speed(D_002A118C * 32.2f);
            else
                ((S_2D730_Component *)f1e4)->set_speed(*(float *)((char *)this + 0x28) + 32.2f);
        }
    }
    if (!(D_002B7EA4 & 16)) {
        D_002B7EA4 |= 16;
        D_002B7E90 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276780, (void *)-1);
    }
    ((S_2D730_Component *)f1f4)->tick(dt);
    func_0002AF90();
    if (!(D_002B7EA4 & 32)) {
        D_002B7EA4 |= 32;
        D_002B7E8C = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276774, (void *)-1);
    }
    ((S_2D730_Sub *)f1ec)->func_00030CE0(dt);
    float step = *(float *)&D_002B7E9C;
    f8c = D_002A10F0;
    f9c = D_002A10F0;
    double timeStep = dt;
    step *= timeStep;
    for (int iteration = 0; iteration < D_002A1190; ++iteration) {
    if (!(D_002B7EA4 & 64)) {
        D_002B7EA4 |= 64;
        D_002B7E88 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276768, (void *)-1);
    }
    func_0002CBC0(step);
    if (!(D_002B7EA4 & 128)) {
        D_002B7EA4 |= 128;
        D_002B7E84 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_0027675C, (void *)-1);
    }
    func_000298F0(step);
    func_00029E00(step);
    func_0002A010(step);
    if (!(D_002B7EA4 & 256)) {
        D_002B7EA4 |= 256;
        D_002B7E80 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276754, (void *)-1);
    }
    func_0002C9A0(step);
    func_0002CB00(step);
    if (!*(int *)((char *)this + 0x704) && !*(int *)((char *)this + 0x70c))
        ((S_2D730_Sub *)f1e4)->func_001941F0(step);
    if (!(D_002B7EA4 & 512)) {
        D_002B7EA4 |= 512;
        D_002B7E7C = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276748, (void *)-1);
    }

    if (f468) {
        ((S_2D730_Sub *)f1e0)->func_00174550(1, 1, 0);
        ((S_2D730_Sub *)f1e8)->func_000B8AD0(0, 0);
    } else if (*(int *)((char *)this + 0x490)) {
        ((S_2D730_Sub *)f1e8)->func_000B8AD0(0, 0);
    } else {
        ((S_2D730_Sub *)f1e8)->func_000B6A70(step);
        if (*(int *)((char *)this + 0x4f8) && *(int *)((char *)this + 0x698) != 4) {
            if (!*(int *)((char *)this + 0x46c) && !*(int *)((char *)this + 0x6a0)) {
                if (!f1e8->f68) {
                    if (*(int *)((char *)this + 0x4fc)) goto skip_contact;
                    *(int *)((char *)this + 0x4fc) = 1;
                }
                if (*(int *)((char *)this + 0x4fc)) goto skip_contact;
            }
            ((S_2D730_Sub *)f1e8)->func_000B8AD0(0, 0);
        skip_contact:;
        }
        if (f1e8->f68 && !*(int *)((char *)this + 0x5c8))
            ((S_2D730_Sub *)f1e0)->func_00174550(0, 1, 0);
        else
            ((S_2D730_Sub *)f1e0)->func_00174550(1, 1, 1);
        ((S_2D730_Component *)f1e8)->tick(step);
    }
    if (f1e8->f68) {
        f6a8 = 0;
        *(int *)((char *)this + 0x46c) = 0;
        *(int *)((char *)this + 0x6a0) = 0;
        if (f1e8->f1d8) *(short *)((char *)this + 0x500) = (short)f1e8->f1d8->f68;
        else *(short *)((char *)this + 0x500) = D_002BA160;
        *(float *)((char *)this + 0x504) = 0;
        *(V4_2D730 *)((char *)this + 0x55c) = *(V4_2D730 *)(((int *)&f1e0->f238));
    } else if (f468) {
        *(int *)((char *)this + 0x46c) = 1;
        *(float *)((char *)this + 0x504) = 0;
    } else if (f69c) {
        *(int *)((char *)this + 0x6a0) = 1;
        *(float *)((char *)this + 0x504) = 0;
    } else {
        *(float *)((char *)this + 0x504) += step;
    }
    if (!(D_002B7EA4 & 1024)) {
        D_002B7EA4 |= 1024;
        D_002B7E78 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276738, (void *)-1);
    }
    ((S_2D730_Component *)f208)->tick(step);
    if (!(D_002B7EA4 & 2048)) {
        D_002B7EA4 |= 2048;
        D_002B7E74 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_0027672C, (void *)-1);
    }
    func_00027860(step);
    if (!f468) {
    if (!(D_002B7EA4 & 4096)) {
        D_002B7EA4 |= 4096;
        D_002B7E70 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276720, (void *)-1);
    }
    ((S_2D730_Component *)f20c)->tick(step);
    if (!(D_002B7EA4 & 8192)) {
        D_002B7EA4 |= 8192;
        D_002B7E6C = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276774, (void *)-1);
    }
    ((S_2D730_Sub *)f1ec)->func_00030E70(step);
    }
    if (!(D_002B7EA4 & 16384)) {
        D_002B7EA4 |= 16384;
        D_002B7E68 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276710, (void *)-1);
    }
    ((S_2D730_Component *)f1f0)->tick(step);
    if (*(int *)((char *)f1f0 + 0x30) && !*(int *)((char *)this + 0x5c8))
        *(float *)((char *)this + 0x4ec) = *(float *)((char *)this + 0x4e4);
    if (*(float *)((char *)this + 0x4ec) > 0.0f) {
        *(float *)((char *)f20c + 0x3c) = *(float *)((char *)this + 0x4e8);
        *(float *)((char *)this + 0x4ec) -= step;
    } else
        *(float *)((char *)f20c + 0x3c) = 1.0f;
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x170)) > AsmAbsF(f9c.x)) f9c.x = *(float *)((char *)f1e0 + 0x170);
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x174)) > AsmAbsF(f9c.y)) f9c.y = *(float *)((char *)f1e0 + 0x174);
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x178)) > AsmAbsF(f9c.z)) f9c.z = *(float *)((char *)f1e0 + 0x178);
    func_0002A250(dt);
    if (f468) {
        f1e0->add_brake_force(*(float *)((char *)this + 0x5c4));
        ((S_2D730_Component *)f210)->tick(step);
    }
    if (!(D_002B7EA4 & 32768)) {
        D_002B7EA4 |= 32768;
        D_002B7E64 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276708, (void *)-1);
    }
    ((S_2D730_Component *)f1e0)->tick(step);
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x6c)) > AsmAbsF(f8c.x)) f8c.x = *(float *)((char *)f1e0 + 0x6c);
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x70)) > AsmAbsF(f8c.y)) f8c.y = *(float *)((char *)f1e0 + 0x70);
    if (AsmAbsF(*(float *)((char *)f1e0 + 0x74)) > AsmAbsF(f8c.z)) f8c.z = *(float *)((char *)f1e0 + 0x74);
    }
    if (!(D_002B7EA4 & 65536)) {
        D_002B7EA4 |= 65536;
        D_002B7E60 = (int)((S_2D730_Mgr *)D_002A7CB8)->func_00026500((int)&D_00276700, (void *)-1);
    }

    func_0002A7C0();
    ((S_2D730_Transform *)f230)->func_001994C0(0, (char *)this + 0x10c, (char *)this + 0x11c);
    if (!*(int *)((char *)f208 + 0xf8) && !*(int *)((char *)f208 + 0x118)) {
        *(float *)((char *)this + 0x11c) = ((S_2D730_Transform *)*(void **)((char *)this + 0x220))->func_00026A10(*(float *)((char *)this + 0x12c), dt);
        *(float *)((char *)this + 0x120) = ((S_2D730_Transform *)*(void **)((char *)this + 0x224))->func_00026A10(*(float *)((char *)this + 0x130), dt);
        *(float *)((char *)this + 0x124) = ((S_2D730_Transform *)*(void **)((char *)this + 0x228))->func_00026A10(*(float *)((char *)this + 0x134), dt);
        func_00026340((char *)this + 0x11c, (char *)this + 0x11c);
        V4_2D730 perpendicular;
        perpendicular.z = 0.0f; perpendicular.y = 0.0f; perpendicular.x = 0.0f; perpendicular.w = 1.0f;
        AsmVec3Cross((float *)&perpendicular.x, (float *)((char *)this + 0x10c), (float *)((char *)this + 0x11c));
        AsmVec3Cross((float *)((char *)this + 0x11c), (float *)&perpendicular.x, (float *)((char *)this + 0x10c));
        ((S_2D730_Transform *)f230)->func_00199110(0, (char *)this + 0x10c, (char *)this + 0x11c, 0, 1, 0);
    } else {
        ((S_2D730_Transform *)*(void **)((char *)this + 0x220))->func_000269B0(*(float *)((char *)this + 0x11c), 3.402823466e38f, 3.402823466e38f);
        ((S_2D730_Transform *)*(void **)((char *)this + 0x224))->func_000269B0(*(float *)((char *)this + 0x120), 3.402823466e38f, 3.402823466e38f);
        ((S_2D730_Transform *)*(void **)((char *)this + 0x228))->func_000269B0(*(float *)((char *)this + 0x124), 3.402823466e38f, 3.402823466e38f);
    }
    update_ramp_state();
    if (f1e8->f68) {
        *(int *)((char *)this + 0x714) = 1;
        *(int *)((char *)this + 0x478) = 1;
    }
}
