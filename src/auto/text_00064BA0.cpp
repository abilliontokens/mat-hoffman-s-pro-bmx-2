/* 1 function from 0x00064BA0 to 0x00066C90, found by Ghidra. */
#include "common.h"
struct S_ObjectiveLaunchData { int type, unused, code, size; char data[0xBF0]; };
extern "C" int __stdcall func_001DCAFF(const char *, S_ObjectiveLaunchData *);
struct S_ObjectiveScene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31(int, int);
};
struct S_ObjectiveAppState { void func_0001EDC0(int); };
struct S_ObjectivePanel { void func_000843E0(int); void func_000843C0(); };
/* the object at BmxObjectivesMenu::f1D0 (a C_52C10) */
struct S_00064BA0_A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    char pad4[0x3B4 - 4]; void *f3B4;
    char pad3B8[0x4C0 - 0x3B8]; S_ObjectiveScene *f4C0;
    char pad4C4[0x534 - 0x4C4]; int f534;
};
struct S_00064BA0_B {
    void func_001C4D50(int ms);
    void func_001C3F40();
};
struct S_ObjectiveInputState { int func_000301D0(); };
struct S_ObjectiveInput {
    char pad[0x74];
    S_ObjectiveInputState *f74;
    void func_0002F8A0(); void func_0002F7B0();
};
struct S_ObjectiveImage {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void *v16(int, int, int);
    virtual void v17(int);
};
struct S_ObjectiveImageRef { S_ObjectiveImage *func_001D5AA0(); };
struct S_ObjectiveAudio { void func_001C3D30(int); };
extern S_ObjectiveAudio *D_002F07B8;
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct S_ObjectiveEntry {
    char pad[0x1A8];
    int f1A8;
    int func_00096740();
};
struct S_ObjectiveList {
    int func_00097FD0();
    void func_0009A0E0(struct S_ObjectiveRecord *);
    void func_000976C0();
    int func_00097700();
    void func_000988B0(void *, int);
    void func_00098EE0(void *, int);
    void func_000981D0(void *, int, int);
    void func_000999B0();
    int func_000976A0();
    int func_00097C60();
    S_ObjectiveEntry **func_00097C20();
};
struct S_ObjectiveRecord { int value; char pad[0x5E8]; int flags[1]; };
struct S_ObjectiveRecords { S_ObjectiveRecord *func_0005C020(int); void func_0005C390(); void func_0005C310(int, int); };
struct S_ObjectiveGameMenu {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(int);
    void func_00094960(int);
};
struct S_ObjectiveEngine { void func_0001CD40(); void func_0001CD50(); };
struct S_ObjectiveGame {
    int f0, f4; char pad8[0x48 - 8]; int f48;
    char pad4C[0x190 - 0x4C]; int f190;
    char pad194[0x2C0 - 0x194];
    S_ObjectiveRecords *f2C0;
    char pad2C4[0x2D8 - 0x2C4];
    int f2D8;
    char pad2DC[0x2FC - 0x2DC]; S_ObjectiveGameMenu *f2FC;
    int f300;                       /* controller the menu listens to */
    char pad304[0x324 - 0x304]; int f324;
};
struct S_ObjectiveGlobal { int f0; S_ObjectiveEngine *f4; char pad8[0x124 - 8]; int f124; char pad128[0x2A4 - 0x128]; struct S_00064BA0_Inner *f2A4; char pad2A8[0x2E0 - 0x2A8]; S_ObjectiveGame *f2E0; char pad2E4[0x2F0 - 0x2E4]; S_ObjectiveAppState *f2F0; };
extern S_ObjectiveGlobal *D_002A8490;
struct S_ObjectiveStorage {
    int func_00092A10();
    int func_00092A50(int*);
    int func_00092B40(int);
    int func_00092BE0();
    int func_00092AC0();
    void func_00093280(int);
    int func_00093620(float);
    void func_00012140();
    void func_00093290(float);
    int func_00093300(float);
};
struct S_00064BA0_Inner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    char pad04[0x44 - 4];
    struct S_ObjectiveInput *f44;
    char pad48[0x64 - 0x48];
    S_00064BA0_A *f64;              /* 0x64: object whose vtable slot 4 is called */
    char pad68[0x154 - 0x68]; int f154;
    S_00064BA0_B *f158;             /* 0x158 */
    char pad15C[0x170 - 0x15C];
    S_ObjectivePanel *f170;
    char pad174[0x1C0 - 0x174];
    struct S_ObjectiveList *f1C0;
    char *f1C4;
    int func_00052C10(int a);
    void func_00052D20(void **);
    void func_00051CB0(void *);
    int func_00052D90();
    void func_000321F0(); void func_00032720(); void func_00032740();
    void func_00032860();
    void func_00032550(); void func_00032A00(); void func_000321C0();
    void func_00051A90(int); void func_00051AE0(int);
    void func_00031610(int sound, int a);
};

/* input event: f8 is the controller it came from */
struct S_ObjectiveEvent { int f0, f4, f8; };
extern "C" int func_001361E0(int button, int state, S_ObjectiveEvent *event, unsigned int mask);

struct BmxObjectivesMenu {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    char pad04[0x64 - 4];
    int f64;                        /* 0x64 */
    char pad68[0x1A4 - 0x68];
    S_ObjectiveImageRef *f1A4[10];
    int f1CC;
    S_00064BA0_Inner *f1D0;         /* 0x1D0 */
    float f1D4;
    float f1D8;                     /* 0x1D8 */
    float f1DC;
    int f1E0;
    int f1E4, f1E8, f1EC;
    S_ObjectiveImageRef *f1F0;
    char pad1F4[0x214 - 0x1F4];
    int f214, f218, f21C;
    int f220;
    int f224;                       /* 0x224 */
    int f228;                       /* 0x228 */
    int f22C;
    int f230; char pad234[0x240 - 0x234]; int f240, f244; int f248, f24C;
    struct S_ObjectiveStorage *f250;
    int f254, f258, f25C, f260, f264, f268, f26C, f270;
    int f274, f278, f27C;
    int f280;                       /* 0x280 */
    int f284;
    int f288;                       /* 0x288 */
    int f28C, f290;
    int f294, f298; char pad29C[0x2B0 - 0x29C]; int f2B0;
    int f2B4; int f2B8; int f2BC, f2C0, f2C4;                       /* 0x2B4 */
    void func_00064990();
    void func_000619F0(void*);
    void func_00061B20();
    int func_0005EA10(float dt);
    int func_00064BA0(float dt);
    int func_00066510(S_ObjectiveEvent *event, int b);
    int func_00157BF0(S_ObjectiveEvent *event, int b);
    /* back from the image menu (state 6) to the objectives list (state 3) */
    __forceinline void LeaveImageMenu() {
        D_002A8490->f124 = 0;
        f1D0->func_00032A00();
        f1D0->v39();
        f1D0->func_000321C0();
        f1D0->v35();
        f64 = 3;
        D_002A8490->f124 = 0;
        f1D0->f64->f4C0->v31(0, 1);
        v29();
    }
};

extern float D_002756DC;
extern float D_00275544;
extern float D_002755E8;
extern float D_00278500;

int BmxObjectivesMenu::func_00064BA0(float dt)
{
    if (f64 == 4 && f280 != 0) {
        f288 = 1;
        if (f228 >= 0 && f228 < f224 && f1D8 > D_002756DC) {
            f1D0->func_00052C10(0);
            f228++;
            f1D8 = 0.0f;
        }
        if (f228 >= f224) {
            f1D0->f64->v4();
            f228 = 0;
            f280 = 0;
            f2B4 = 1;
            f1D0->f158->func_001C4D50(1000);
            f1D8 = 0.0f;
            f288 = 0;
        } else {
            f1D8 += dt;
        }
        return func_0005EA10(dt);
    }

    if (f214 && !f1D0->f44->f74->func_000301D0()) {
        if (f1D0->f1C0->func_000976A0() == 3) {
            f214 = 0;
            f218 = 1;
            S_ObjectiveRecord *record = D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8);
            record->flags[D_002A8490->f2E0->f48] = 1;
        } else {
            int count = f1D0->f1C0->func_00097C60();
            S_ObjectiveEntry **entries = f1D0->f1C0->func_00097C20();
            do {
                ++f21C;
                if (f21C >= count) f21C = 0;
            } while (entries[f21C]->func_00096740() == 1 || entries[f21C]->f1A8);
            f214 = 1;
            func_000619F0((char*)entries[f21C] + 0xB4);
            f1D0->f158->func_001C4D50(1000);
        }
    } else if (f218 && !f1D0->f44->f74->func_000301D0()) {
        func_00061B20();
    }
    if (f1D8 == D_00275544 && (f64 == 2 || f64 == 6 || (f64 == 4 && !f22C))) {
        f258 = 0;
        f25C = 0;
        f260 = 0;
        f254 = f250->func_00092A10();
        if (f254 && (f64 == 2 || f64 == 6 || f64 == 4)) {
            f258 = f250->func_00092A50(&f268);
            if (f258) {
                f25C = f250->func_00092B40(-1);
                f260 = f250->func_00092BE0();
            } else if (f270 != 8 && f270 != 5 && f270 != 1) {
                f270 = 8;
            }
        } else if (f270 != 6 && f270 != 7 && f270 != 12 && f270 != 11) {
            f270 = 0;
        }
    }

    if (f64 == 6 && f270 == 3 && !f28C) {
        if (f290 && f1D8 > D_002755E8) f290 = 0;
        if (!f290) {
            void *image;
            do {
                f1D0->func_00052D20(&image);
                if (image) break;
                S_ObjectiveImage *texture = f1A4[f228]->func_001D5AA0();
                f1D0->func_00051CB0(texture->v16(0, 0, 0));
                texture->v17(0);
                int advanced = f1D0->func_00052C10(0);
                ++f228;
                if (!advanced || f228 >= f224) break;
            } while (!image);
            if (image) {
                S_ObjectiveImage *texture = f1F0->func_001D5AA0();
                void *pixels = texture->v16(0, 0, 0);
                memcpy(pixels, image, 0x20000);
                texture->v17(0);
                f28C = 1;
            } else {
                f270 = 7;
                f1D8 = 0.0f;
            }
        }
    }

    if (f64 == 2 || f64 == 6) {
        switch (f270) {
        case 0:
            if (f254) {
                if (f64 == 2) {
                    f26C = 0;
                    for (int i = 0; i < 10; ++i) {
                        if (!D_002A8490->f2E0->f2C0->func_0005C020(i)->value && !f250->func_00092B40(i))
                            ++f26C;
                    }
                    if (!f250->func_00092AC0()) f26C += 4;
                } else {
                    f26C = 0x10C;
                    for (int i = 0; i < 10; ++i) {
                        if (!D_002A8490->f2E0->f2C0->func_0005C020(i)->value && !f250->func_00092B40(i))
                            ++f26C;
                    }
                    if (!f250->func_00092AC0()) f26C += 4;
                }
                if (f25C && f64 == 2) {
                    f270 = 2;
                } else if (f260 && f64 == 6) {
                    f270 = 2; f228 = 0;
                } else if (f25C && !f260 && f64 == 6 && f258) {
                    if (f268 < 0x10C) { f26C = 0x10C; f270 = 4; }
                    else f270 = 9;
                } else if (f268 < f26C && f258) f270 = 4;
                else if (f64 == 2) f270 = 8;
                else f270 = 9;
            }
            break;
        case 1: case 2: case 3: case 4: case 8: case 9:
            if (!f254) f270 = 0;
            break;
        case 6:
            if (f1D8 > D_002755E8) {
                if (f268 < f26C) { f270 = 4; break; }
                f250->func_00093280(1);
                D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8)->value = 0;
                strcpy((char *)D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8) + 0x5D4,
                       (char *)D_002A8490->f2E0 + 0x150);
                strcpy((char *)D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8) + 0x5DC,
                       (char *)D_002A8490->f2E0 + 0x1F4);
                if (f1D0->f1C0->func_00097FD0() == 1) {
                    f1D0->f1C0->func_0009A0E0(D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8));
                    f1D0->f1C0->func_000976C0();
                    if (!f1D0->f1C0->func_00097700()) {
                        f1D0->f1C0->func_000988B0(f1D0->f64->f3B4, f1D0->f64->f534);
                        f1D0->f1C0->func_00098EE0(f1D0->f64->f3B4, f1D0->f64->f534);
                        f1D0->f1C0->func_000981D0(f1D0->f64->f3B4, f1D0->f64->f534, 0);
                    }
                }
                f270 = f250->func_00093300(100.0f) ? 11 : 12;
                f250->func_00012140();
            }
            break;
        case 7:
            if (f1D8 > D_002755E8) {
                f250->func_00093280(1);
                f270 = f1D0->func_00052D90() ? 11 : 12;
                f250->func_00012140();
            }
            break;
        case 10:
            if (f1D8 > D_002755E8) {
                f250->func_00093280(1);
                if (f250->func_00093620(100.0f)) {
                    f1D0->func_00052C10(1);
                    f228 = 0;
                    for (;;) {
                        S_ObjectiveImage *texture = f1A4[f228]->func_001D5AA0();
                        f1D0->func_00051CB0(texture->v16(0, 0, 0));
                        texture->v17(0);
                        f1D0->func_00052C10(0);
                        ++f228;
                        if (f228 >= f224) break;
                    }
                    f260 = 1;
                    f270 = 7;
                    f1D8 = 0.0f;
                } else f270 = 12;
                f250->func_00012140();
            }
            break;
        case 5:
            if (f1D8 > D_002755E8) {
                f2B8 = 1;
                if (!f250->func_00092A50(0)) {
                    f250->func_00093290(100.0f);
                    f1D8 = 0.0f;
                } else if (f250->func_00092A50(0) == 1) {
                    f258 = 1;
                    if (f64 == 2) {
                        if (f1D8 > D_002755E8) {
                            f250->func_00093280(1);
                            D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8)->value = 0;
                            strcpy((char *)D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8) + 0x5D4,
                                   (char *)D_002A8490->f2E0 + 0x150);
                            strcpy((char *)D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8) + 0x5DC,
                                   (char *)D_002A8490->f2E0 + 0x1F4);
                            if (f1D0->f1C0->func_00097FD0() == 1) {
                                f1D0->f1C0->func_0009A0E0(D_002A8490->f2E0->f2C0->func_0005C020(D_002A8490->f2E0->f2D8));
                                f1D0->f1C0->func_000976C0();
                                if (!f1D0->f1C0->func_00097700()) {
                                    f1D0->f1C0->func_000988B0(f1D0->f64->f3B4, f1D0->f64->f534);
                                    f1D0->f1C0->func_00098EE0(f1D0->f64->f3B4, f1D0->f64->f534);
                                    f1D0->f1C0->func_000981D0(f1D0->f64->f3B4, f1D0->f64->f534, 0);
                                }
                                f2B8 = 0;
                            }
                            f270 = f250->func_00093300(100.0f) ? 11 : 12;
                            f250->func_00012140();
                        }
                    } else {
                        f270 = 9;
                        f2B8 = 0;
                    }
                } else {
                    f270 = 12;
                    f2B8 = 0;
                }
            }
            break;
        case 11: case 12:
            if (f1D8 == D_00275544) {
                D_002F07B8->func_001C3D30(0);
                f1DC = 1.0f;
            }
            break;
        }
    }
    f1D8 += dt;
    if (f1D8 > f1DC) f1D8 = 0.0f;

    if (f1E0) {
        f1D4 += dt;
        if (f1D4 >= D_00278500) {
            switch (f64) {
            case 0:
                f274 = 1;
                f1D0->f170->func_000843E0(1);
                f1D0->f170->func_000843C0();
                f1D0->func_000321F0();
                f1D0->func_00032720();
                f1D0->func_00032740();
                f1D0->v39();
                f1D0->f64->f4C0->v31(0, 1);
                f1D0->func_00032550();
                func_00064990();
                f1D0->f44->func_0002F8A0();
                break;
            case 1:
                f64 = 3;
                D_002A8490->f124 = 0;
                v29();
                break;
            case 2:
                switch (f270) {
                case 0:
                    f1D0->f64->v6();
                    f64 = 1;
                    D_002A8490->f124 = 0;
                    v29();
                case 4:
                    if (f270 == 4 && f2C4) {
                        S_ObjectiveLaunchData data;
                        data.type = 2;
                        data.code = 0x55;
                        data.size = f26C;
                        func_001DCAFF(0, &data);
                        break;
                    }
                    f1D0->f64->v6();
                    f64 = 1;
                    D_002A8490->f124 = 0;
                    v29();
                    break;
                case 2:
                    f1D8 = 0.0f; f270 = 3;
                    break;
                case 3: case 8:
                    if (!f258) f270 = 1;
                    else { f1D8 = 0.0f; f270 = 6; }
                    break;
                case 11:
                    f270 = 0;
                    f1D0->f64->v6();
                    f64 = 3;
                    D_002A8490->f124 = 0;
                    v29();
                    break;
                case 12:
                    f270 = 0;
                    f1D0->f64->v6();
                    f64 = 1;
                    D_002A8490->f124 = 0;
                    v29();
                    break;
                }
                f1D8 = 0.0f;
                break;

            case 3:
                if (f2B0) {
                    D_002A8490->f2E0->f2FC->func_00094960(0);
                    D_002A8490->f2A4->f64->f4C0->v31(0, 1);
                    D_002A8490->f2E0->f2FC->v18(0);
                    f1D0->f154 = 1;
                    D_002A8490->f2E0->f324 = D_002A8490->f2E0->f4 == 0;
                    D_002A8490->f2F0->func_0001EDC0(4);
                    f1E0 = 0;
                } else {
                    switch (f1CC) {
                    case 0:
                        if (f2C0) {
                            D_002A8490->f2E0->f2FC->func_00094960(0);
                            D_002A8490->f2A4->f64->f4C0->v31(0, 1);
                            D_002A8490->f2E0->f2FC->v18(0);
                            D_002A8490->f2A4->f154 = 1;
                            D_002A8490->f2F0->func_0001EDC0(11);
                            int slot;
                            switch (D_002A8490->f2E0->f190) {
                            case 0: slot = 0; break;
                            case 2: slot = 1; break;
                            case 4: slot = 2; break;
                            case 5: slot = 3; break;
                            case 7: slot = 4; break;
                            case 9: slot = 5; break;
                            case 10: slot = 6; break;
                            case 11: slot = 7; break;
                            case 13: slot = 8; break;
                            case 14: slot = 9; break;
                            }
                            D_002A8490->f2E0->f2C0->func_0005C310(slot, 8);
                            f2C0 = 0;
                        } else {
                            f64 = 0;
                            D_002A8490->f124 = 0;
                            f1D0->func_00032720();
                            f1D0->v39();
                            f1D0->func_00032740();
                            f1D0->f1C0->func_000999B0();
                            v29();
                        }
                        break;
                    case 1:
                        f1D0->func_000321F0();
                        f1D0->func_00032860();
                        f64 = 4;
                        D_002A8490->f124 = 1;
                        v29();
                        D_002A8490->f124 = 1;
                        D_002F07B8->func_001C3D30(1);
                        f2B4 = 0;
                        f280 = 1;
                        f1D0->func_00052C10(1);
                        f228 = 0;
                        f1D8 = 0.0f;
                        f1D0->f158->func_001C3F40();
                        f1D0->f64->f4C0->v31(1, 1);
                        return 1;
                    case 2:
                        f64 = 9;
                        D_002A8490->f124 = 0;
                        v29();
                        break;
                    case 3:
                        f64 = 8;
                        D_002A8490->f124 = 0;
                        v29();
                        break;
                    case 4:
                        D_002A8490->f4->func_0001CD40();
                        D_002A8490->f2A4->f64->f4C0->v31(1, 1);
                        f1D0->func_000321F0();
                        f1D0->func_00032860();
                        f1D0->f44->func_0002F7B0();
                        f64 = 7;
                        D_002A8490->f124 = 0;
                        v29();
                        break;
                    case 5:
                        f2B0 = 1;
                        f1E0 = 0;
                        break;
                    }
                }
                break;
            case 4:
                if (f224 > 1) f22C = 1;
                break;
            case 5:
                f64 = 4;
                D_002A8490->f124 = 1;
                f1D0->func_00051A90(0);
                f1D0->func_00051AE0(1);
                f1D0->f64->v4();
                f230 = 2;
                f288 = 0;
                break;
            case 6:
                switch (f270) {
                case 0:
                    f1D0->f64->v6();
                    LeaveImageMenu();
                    break;
                case 4:
                    if (f2C4) {
                        S_ObjectiveLaunchData data;
                        data.type = 2;
                        data.code = 0x55;
                        data.size = f26C;
                        func_001DCAFF(0, &data);
                        f270 = 0;
                    } else {
                        f1D0->f64->v6();
                        LeaveImageMenu();
                    }
                    break;
                case 2:
                    f270 = 3; f290 = 1;
                    break;
                case 3: {
                    S_ObjectiveImage *texture = f1A4[f228]->func_001D5AA0();
                    f1D0->func_00051CB0(texture->v16(0, 0, 0));
                    texture->v17(0);
                    f1D0->func_00052C10(0);
                    ++f228;
                    f28C = 0;
                    if (f228 >= f224) { f1D8 = 0.0f; f270 = 7; }
                    break;
                }
                case 9:
                    f1D8 = 0.0f; f270 = 10;
                    break;
                case 11:
                    f270 = 0;
                    f1D0->f64->v6();
                    f274 = 1;
                    LeaveImageMenu();
                    break;
                case 12:
                    f270 = 0;
                    f1D0->f64->v6();
                    f1D0->func_00032A00();
                    D_002A8490->f124 = 0;
                    f64 = 4;
                    D_002A8490->f124 = 1;
                    v29();
                    break;
                }
                f1D8 = 0.0f;
                break;
            case 8:
                switch (f240) {
                case 0: f240 = 1; f244 = 0; break;
                case 1: f240 = 0; f244 = 0; break;
                }
                break;
            }
            f1E0 = 0;
            f1D4 = 0.0f;
        }
    }

    if (f1E4) {
        f1D4 += dt;
        if (f1D4 >= D_00278500) {
            switch (f64) {
            case 2:
                switch (f270) {
                case 0: case 1: case 2: case 3: case 8:
                    f1D0->f64->v6();
                    D_002A8490->f2E0->f2FC->v18(0);
                    f64 = 1;
                    D_002A8490->f124 = 0;
                    v29();
                    break;
                case 4:
                    if (f2C4) v29(); else f2C4 = 1;
                    break;
                }
                break;
            case 4:
                f228 = 0;
                f1D0->func_00052C10(1);
                f64 = 6;
                D_002A8490->f124 = 1;
                break;
            case 5:
                f64 = 4;
                D_002A8490->f124 = 1;
                f1D0->func_00051A90(0);
                f1D0->func_00051AE0(0);
                f230 = 2;
                break;
            case 6:
                switch (f270) {
                case 0: case 1: case 2: case 8: case 9:
                    f1D0->f64->v6();
                    f1D0->func_00032A00();
                    f1D0->v39();
                    f1D0->func_000321C0();
                    f1D0->v35();
                    f64 = 3;
                    D_002A8490->f124 = 0;
                    f1D0->f64->f4C0->v31(0, 1);
                    v29();
                    D_002A8490->f124 = 0;
                    break;
                case 4:
                    if (f2C4) v29(); else f2C4 = 1;
                    break;
                case 3:
                    f1D0->func_00052C10(0);
                    ++f228;
                    f28C = 0;
                    if (f228 >= f224) {
                        if (f224 == 1) {
                            f1D0->f64->v6();
                            f1D0->func_00032A00();
                            f64 = 3;
                            D_002A8490->f124 = 0;
                            f1D0->f64->f4C0->v31(0, 1);
                            v29();
                            D_002A8490->f124 = 0;
                        } else f270 = 7;
                        f1D8 = 0.0f;
                    }
                    break;
                }
                break;
            case 7:
                D_002A8490->f4->func_0001CD50();
                D_002A8490->f2A4->f64->f4C0->v31(0, 1);
                f1D0->f1C4[0xC0] &= 0xFB;
                f1D0->func_00032A00();
                f1D0->v39();
                f1D0->func_000321C0();
                f1D0->v35();
                f64 = 3;
                D_002A8490->f124 = 0;
                v29();
                break;
            case 8: case 9:
                f64 = 3;
                D_002A8490->f124 = 0;
                v29();
                break;
            case 3:
                if (f2B0) {
                    f2B0 = 0;
                    f278 = 1;
                    f1E4 = 0;
                }
                break;
            }
            f1E4 = 0;
            f1D4 = 0.0f;
        }
    }

    if (f1E8) {
        f1D4 += dt;
        if (f1D4 >= D_00278500) {
            switch (f64) {
            case 1:
                f64 = 2;
                D_002A8490->f124 = 1;
                v29();
                f254 = f250->func_00092A10();
                break;
            case 4:
                f64 = 5;
                D_002A8490->f124 = 1;
                f230 = 1;
                f288 = 0;
                f1D0->f64->v6();
                break;
            case 2:
                if (f270 == 1) {
                    f270 = 5;
                    f1D8 = 0.0f;
                }
                break;
            case 6:
                switch (f270) {
                case 1:
                    f270 = 5;
                    f1D8 = 0.0f;
                    break;
                case 4:
                    if (f2C4) v29();
                    else f2C4 = 1;
                    break;
                }
                break;
            }
            f1E8 = 0;
            f1D4 = 0.0f;
        }
    }
    if (f298) {
        D_002A8490->f2E0->f2C0->func_0005C390();
        f2C0 = 1;
    }
    return func_0005EA10(dt);
}

int BmxObjectivesMenu::func_00066510(S_ObjectiveEvent *event, int b)
{
    if (event->f8 != D_002A8490->f2E0->f300) return 0;
    if (f1E0 || f1E4 || f1E8 || f22C || f230) return 0;
    switch (f64) {
    case 0:
        if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        break;
    case 1:
        if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        if (func_001361E0(6, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E8 = 1;
            return 0;
        }
        break;
    case 2:
        if (f270 == 1) {
            if (func_001361E0(6, 2, event, 0x80000000)) {
                f1D0->func_00031610(4, 1);
                f1D4 = 0.0f;
                f1E8 = 1;
                return 0;
            }
            if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
                f1D0->func_00031610(4, 1);
                f1E4 = 1;
                f1D4 = 0.0f;
                return 0;
            }
        } else {
            if ((func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) && f270 != 6) {
                f1D0->func_00031610(4, 1);
                f1D4 = 0.0f;
                f1E0 = 1;
                return 0;
            }
            if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
                f1D0->func_00031610(4, 1);
                f1E4 = 1;
                f1D4 = 0.0f;
            } else if (f270 == 4 && func_001361E0(6, 2, event, 0x80000000)) {
                f1D0->func_00031610(4, 1);
                f1E8 = 1;
                f1D4 = 0.0f;
            }
        }
        break;
    case 3:
        if (func_001361E0(2, 2, event, 0x80000000)) {
            if (f2B0) return 0;
            f1D0->func_00031610(2, 1);
            f27C = f1CC;
            f278 = 1;
            f1CC--;
            if (f220 == 0 && f1CC == 1) f1CC = 0;
            if (f1CC < 0) f1CC = 5;
            if (f2C0 && f1CC == 5) f1CC = 4;
        } else if (func_001361E0(3, 2, event, 0x80000000)) {
            if (f2B0) return 0;
            f1D0->func_00031610(2, 1);
            f27C = f1CC;
            f278 = 1;
            f1CC++;
            if (f220 == 0 && f1CC == 1) f1CC = 2;
            if (f2C0 && f1CC == 5) f1CC = 6;
            if (f1CC >= 6) f1CC = 0;
        } else if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        } else if (f2B0) {
            if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
                f1D0->func_00031610(4, 1);
                f1E4 = 1;
                f1D4 = 0.0f;
                return 0;
            }
        }
        break;
    case 4:
        if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1E4 = 1;
            f1D4 = 0.0f;
            return 0;
        }
        if (f224 && func_001361E0(6, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E8 = 1;
            return 0;
        }
        break;
    case 5:
        if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1E4 = 1;
            f1D4 = 0.0f;
            return 0;
        }
        break;
    case 6:
        if ((func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) && f270 != 1) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1E4 = 1;
            f1D4 = 0.0f;
            return 0;
        }
        if (func_001361E0(6, 2, event, 0x80000000) && f270 == 1) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E8 = 1;
            return 0;
        }
        if (func_001361E0(6, 2, event, 0x80000000) && f270 == 4) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E8 = 1;
            return 0;
        }
        break;
    case 7:
    case 9:
        if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1E4 = 1;
            f1D4 = 0.0f;
            return 0;
        }
        break;
    case 8:
        if (func_001361E0(4, 2, event, 0x80000000) || func_001361E0(0x17, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1D4 = 0.0f;
            f1E0 = 1;
            return 0;
        }
        if (func_001361E0(5, 2, event, 0x80000000) || func_001361E0(0x18, 2, event, 0x80000000)) {
            f1D0->func_00031610(4, 1);
            f1E4 = 1;
            f1D4 = 0.0f;
            return 0;
        }
        if (func_001361E0(2, 2, event, 0x80000000)) {
            f1D0->func_00031610(2, 1);
            if (f244 < 0) f244++;
        } else if (func_001361E0(3, 2, event, 0x80000000)) {
            int rows;
            f1D0->func_00031610(2, 1);
            if (f240 == 0) rows = f248;
            else if (f240 == 1) rows = f24C;
            if (f244 > 16 - rows) f244--;
        }
        break;
    }
    return func_00157BF0(event, b);
}

