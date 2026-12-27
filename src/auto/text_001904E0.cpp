/* 4 functions from 0x001904E0 to 0x00191470, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"
#include <string.h>
extern char D_0000FF00;
extern char D_00275630[], D_0028A8A4[], D_0028A89C[], D_0028A8B4[], D_0028A8BC[], D_0028A8AC[], D_0028A874[], D_0028A86C[], D_0028A864[];

struct C_000264C0 {
    void func_000264C0(void *param);
};

float func_00011240();
void *func_001E83E8(void *, int);
void *func_001E8A44(int);
void func_001E891B(void *);
void *func_001E8AA5(int size);
void *func_001E8920(void *, const void *, int);

/* operand of a script instruction: a name (a variable when it starts with $) and a number */
struct S_1904E0_Rec {
    char name[0x40];
    int f40;
};

struct S_1904E0_Entry {
    int f0;
    S_1904E0_Rec rec;
    unsigned int f48;
    int f4C;
};

/* native method of a script class: f8 = 0 when the script waits for it, flags hold the result type in byte 1 */
struct S_1904E0_Param { char pad0[8]; int f8; unsigned int flags; int *types; int count; void *callee; };
struct S_1904E0_Field { int f0; int offset; int f8; int fC; };
struct S_1904E0_Table { char pad0[0x20]; S_1904E0_Param *params; int pad24; int pad28; S_1904E0_Field *fields; char pad30[8]; };

/* the native call being collected: count = arguments still to come (-1: none), its method and the caller's flags */
struct S_1904E0_Frame {
    int count;
    int recId;
    unsigned int flags;
    int tbl;
};

struct S_1904E0_Vec {
    float x, y, z, w;
    __forceinline void set(float ax, float ay, float az, float aw) { z = az; y = ay; x = ax; w = aw; }
};

/* vector or matrix value of a script variable */
struct S_1904E0_Sub {
    char pad0[0x18];
    int f18;
    int f1c;
    S_1904E0_Vec f20;
    char pad30[0x40];
    __forceinline void clear() { f18 = 0; f1c = 0; }
    void *func_00191400(void);
};

/* pushed script argument, linked in the order the native method takes them; f8 = 1 ends the list */
struct S_1904E0_Arg {
    unsigned int flags;
    int size;
    int f8;
    void *data;
    S_1904E0_Arg *next;
};

__declspec(align(16)) struct C_0018F350 {
    char pad0[0x18];
    unsigned int f18;
    int f1c;
    float f20;
    int f24;
    char *f28;
    char pad2c[0x12c - 0x2c];
    int f12c;
    int f130;
    void *f134;
    char pad138[0x150 - 0x138];
    S_1904E0_Sub f150;
    /* Same as in text_0018EB70.cpp. Visible here for the same reason as func_0018D580 below: the compiler has to see that
     * a new value's address goes nowhere. */
    __declspec(noinline) C_0018F350 *func_0018F350(void)
    {
        f150.f20.set(0.0f, 0.0f, 0.0f, 1.0f);
        f18 = 0;
        f1c = 0;
        f150.clear();
        return this;
    }
    void func_0018F4D0(unsigned int a);
    void func_0018E250(char *a, unsigned int b);
    void func_0018F610(char *a, unsigned int b);
    void *func_0018E1D0(void);
    void func_0018F390(char *, unsigned int, void *);
};

struct S_00191270_Node {
    char tag[0x20];
    S_1904E0_Entry *f20;
    int f24;
    char pad28[4];
    S_00191270_Node *f2C;
};

struct S_00191270_List {
    char pad0[0x104];
    S_00191270_Node *f104;
};

/* 0x60-byte slot of the manager's table, indexed by the owner's slot number */
struct S_00191270_Entry {
    int f0;
    char pad4[0x40];
    int f44;
    S_00191270_List *f48;
    int f4C;
    int f50;
    C_0018F350 *f54;
    int f58;
    int f5C;
};

struct S_00191270_Owner {
    char pad0[0x28];
    int f28;
    char pad2c[0xc];
    int f38;
    void func_0018C820(float delay, int start, int end, S_00191270_Node *node);
};

/* where to go on after another script has run */
struct S_1904E0_Resume {
    int start;
    int end;
    S_00191270_Node *node;
    S_00191270_Owner *owner;
    int slot;
};

/* operations of one value type (byte 1 of flags) */
struct S_1904E0_Ops { int f0; unsigned int flags; char pad8[0xc]; void (__cdecl *convert)(S_1904E0_Rec *, C_0018F350 *); int (__cdecl *binary)(C_0018F350 *, C_0018F350 *, int, C_0018F350 *); int (__cdecl *bit)(C_0018F350 *, C_0018F350 *, unsigned int); char pad20[4]; };
struct C_00191270 {
    char pad0[0x14c];
    S_1904E0_Arg *f14c;
    char pad150[8];
    S_00191270_Entry *f158;
    char pad15c[8];
    S_1904E0_Table *f164;
    char pad168[8];
    S_1904E0_Ops *f170;
    int f174;
    void func_0018DDD0(S_00191270_Owner *, S_00191270_List *, char *);
    void func_001900E0(S_00191270_Owner *, char *, int, S_1904E0_Rec *, unsigned int, int, C_0018F350 *);
    void func_00190200(S_00191270_Owner *, int, char *, C_0018F350 *, S_1904E0_Rec *, unsigned int);
    /* Same as in text_0018CF40.cpp. The game had both functions in one source file: the compiler has to see that the call
     * changes no memory, so that func_001904E0 keeps `this` in a register across it. */
    __declspec(noinline) int func_0018D580(unsigned int id)
    {
        int i;

        for (i = 0; i < f174; i++) {
            if (id == ((f170[i].flags >> 8) & 0xff)) return i;
        }
        return 0;
    }
    int func_0018E7D0(int kind, char *name, int *out);
    void func_0018EA50(unsigned int a, void *b);
    int func_0018CE00(S_00191270_Owner *owner, char *name);
    int func_0018FF10(int a, int b, int slot, int *out);
    void func_001904E0(S_00191270_Owner *owner, int slot, S_00191270_Node *node, int c, int d);
    void func_0018E0E0(S_00191270_Node *node, int slot);
    void func_00191270(S_00191270_Owner *owner, int a, char *name, int b);
};

struct C_00191400_Vec {
    int x;
    int y;
    int z;
    int w;
};

struct C_00191400 {
    char pad0[0x18];
    int f18;
    char pad1c[4];
    C_00191400_Vec f20;
    C_00191400_Vec f30;
    void *func_00191400(void);
    void func_00191420(int a0, unsigned int a1, C_00191400_Vec *a2);
};

#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *a, const char *b);

void C_00191270::func_001904E0(S_00191270_Owner *owner, int slot, S_00191270_Node *node, int c, int d)
{
    C_0018F350 ctxA;
    C_0018F350 ctxB;
    C_0018F350 ctxC;
    S_1904E0_Frame fr;
    int i;

    if (node == 0 || c == -1 || d == -1 || owner->f28 == 1) {
        return;
    }
    ctxA.func_0018F350();
    ctxB.func_0018F350();
    ctxC.func_0018F350();
    for (i = c; i < d; i++) {
        S_1904E0_Rec rec = node->f20[i].rec;
        unsigned int flags = node->f20[i].f48;
        S_1904E0_Entry *e = &node->f20[i];
        unsigned int hi = (flags >> 8) & 0xff;
        int r = func_0018D580(hi);

        switch (e->f4C) {
        case 8: {
            int idx;
            S_00191270_Owner *val;
            int wait;
            int len = strlen(ctxB.f28);
            int cap = 0x3f;
            int n = AsmMinI(cap, len);

            func_001E8920(rec.name, ctxB.f28, n);
            rec.name[n] = 0;
            wait = ctxC.f12c;
            if (rec.name[0] == '$') {
                if (func_0018E7D0(2, rec.name, &idx) != 1) break;
                if (!f158[idx].f48 || f158[idx].f50) break;
                val = (S_00191270_Owner *)f158[idx].f0;
            } else {
                val = owner;
                idx = slot;
            }
            if (wait) {
                S_1904E0_Resume *resume = (S_1904E0_Resume *)func_001E8A44(sizeof(S_1904E0_Resume));
                resume->start = node->f20[i].f0 + 1;
                resume->end = d;
                resume->node = node;
                resume->owner = owner;
                resume->slot = slot;
                func_0018DDD0(val, f158[idx].f48, rec.name);
                func_001904E0(resume->owner, resume->slot, resume->node, resume->start, resume->end);
                func_001E891B(resume);
                return;
            }
            if (f158[idx].f50) return;
            for (S_00191270_Node *it = f158[idx].f48->f104; it; it = it->f2C) {
                if (strcmp(rec.name, it->tag) == 0) {
                    val->func_0018C820(0, 0, it->f24, it);
                    return;
                }
            }
            return;
        }
        case 3: {
            void *val;
            int tbl;

            if (rec.name[0] == '$') {
                int idx;
                if (func_0018E7D0(1, rec.name, &idx) == 1) {
                    tbl = f158[idx].f44;
                    val = (void *)f158[idx].f0;
                } else {
                    ctxB.func_0018F4D0(flags);
                    fr.count = -1;
                    fr.flags = flags;
                    break;
                }
            } else if (rec.f40 != -1) {
                tbl = f158[slot].f44;
                val = owner;
            } else {
                ctxB.func_0018F4D0(flags);
                fr.count = -1;
                fr.flags = flags;
                break;
            }
            int n = f164[tbl].params[rec.f40].count;
            int read = 0;
            int j;
            for (j = i + 1; j < i + 1 + n; j++) {
                if (j >= node->f24) break;
                read++;
                S_1904E0_Rec arg = node->f20[j].rec;
                int idx;
                if (node->f20[j].f4C != 2 ||
                    ((f164[tbl].params[rec.f40].types[n - read] ^ node->f20[j].f48) & (int)&D_0000FF00) ||
                    (arg.name[0] == '$' && !func_0018E7D0(0, arg.name, &idx))) {
                    ctxB.func_0018F4D0(flags);
                    fr.count = -1;
                    fr.flags = flags;
                    i += read;
                    goto next;
                }
            }
            fr.count = n;
            fr.recId = rec.f40;
            fr.flags = flags;
            fr.tbl = tbl;
            ctxA.f134 = val;
            f14c->f8 = 1;
            break;
        }
        case 2: {
            void *val;
            int idx;
            int left;

            if (fr.count == -1) {
                ctxB.func_0018F4D0(fr.flags);
                fr.count = -1;
                break;
            }
            left = fr.count - 1;
            if (left < 0) {
                ctxB.func_0018F4D0(fr.flags);
                fr.count = -1;
                break;
            }
            if (rec.name[0] == '$') {
                if (func_0018E7D0(0, rec.name, &idx) == 1) {
                    val = (void *)f158[idx].f0;
                } else {
                    ctxB.func_0018F4D0(fr.flags);
                    fr.count = -1;
                    break;
                }
            } else {
                val = owner;
                idx = slot;
            }
            if (hi) {
                switch (flags & 0xff) {
                case 2: {
                    int at = rec.f40 & 0xff;
                    func_0018EA50(f158[idx].f54[at].f18, f158[idx].f54[at].func_0018E1D0());
                    break;
                }
                case 1:
                    func_0018EA50((flags & 0xff0000) | (hi << 8),
                                  (char *)val + (f164[f158[idx].f44].fields[rec.f40 & 0xff].offset + ((rec.f40 >> 16) & 0xff)));
                    break;
                case 0:
                    f170[r].convert(&rec, &ctxC);
                    func_0018EA50(ctxC.f18, ctxC.func_0018E1D0());
                    break;
                }
            }
            if (left == 0) {
                int tbl = fr.tbl;
                void *obj = ctxA.f134;
                fr.count = -1;
                if (f164[tbl].params[fr.recId].callee && ctxA.f134) {
                    int value = 0;
                    void *out = 0;
                    unsigned int result = f164[tbl].params[fr.recId].flags;
                    int type = (result >> 8) & 0xff;

                    if (type == 9) {
                        ctxB.func_0018E250(D_00275630, result);
                        void *ret = ctxB.f150.func_00191400();
                        __asm {
                            mov eax, ret
                            push eax
                        }
                    }
                    void *callee = f164[tbl].params[fr.recId].callee;
                    /* push the arguments, whose number and types are only known now, and call the method */
                    for (S_1904E0_Arg *arg = f14c; arg->f8 != 1; arg = arg->next) {
                        int kind = (arg->flags >> 8) & 0xff;
                        if (kind == 4) {
                            void *data = arg->data;
                            __asm {
                                mov eax, data
                                add eax, 4
                                mov edx, [eax]
                                push edx
                                mov eax, data
                                mov edx, [eax]
                                push edx
                            }
                        } else if (kind == 1) {
                            void *data = arg->data;
                            __asm {
                                mov eax, data
                                mov edx, [eax]
                                push edx
                            }
                        } else if (kind == 9) {
                            void *data = arg->data;
                            for (int at = arg->size - 4; at >= 0; at -= 4) {
                                __asm {
                                    mov eax, data
                                    add eax, at
                                    mov edx, [eax]
                                    push edx
                                }
                            }
                        } else {
                            void *data = arg->data;
                            __asm {
                                mov eax, data
                                mov edx, [eax]
                                push edx
                            }
                        }
                    }
                    __asm {
                        mov ecx, obj
                        call callee
                    }
                    if (type == 1) {
                        float f = 0.0f;
                        __asm fstp f
                        value = (int)&f;
                        ctxB.func_0018F390(D_00275630, 0x100, &f);
                    } else if (type == 4) {
                        double f = 0.0;
                        __asm fstp f
                        value = (int)&f;
                        ctxB.func_0018F390(D_00275630, 0x400, &f);
                    } else if (type != 0 && type != 9) {
                        /* eax no longer holds the method's result here: the game stores `type` too */
                        __asm {
                            mov value, eax
                            lea edx, value
                            mov out, edx
                        }
                        ctxB.func_0018F390(D_00275630, type << 8, out);
                    }
                    if (f164[tbl].params[fr.recId].f8 != 0) break;
                    if (f158[idx].f50 != 0) break;
                    ((S_00191270_Owner *)ctxA.f134)->func_0018C820(-1.0f, node->f20[i].f0 + 1, d, node);
                }
            } else {
                fr.count = left;
            }
            break;
        }
        case 6:
            if (f158[slot].f5C < f158[slot].f58 + 1) {
                f158[slot].f5C = f158[slot].f58 + 10;
                f158[slot].f54 = (C_0018F350 *)func_001E83E8(f158[slot].f54, f158[slot].f5C * sizeof(C_0018F350));
                if (!f158[slot].f54) break;
            }
            f158[slot].f54[f158[slot].f58].func_0018F4D0(flags);
            f158[slot].f54[f158[slot].f58].func_0018E250(rec.name, flags);
            f158[slot].f58++;
            break;
        case 13:
            func_001900E0(owner, D_0028A8A4, slot, &rec, flags, r, &ctxB);
            break;
        case 14:
            func_001900E0(owner, D_0028A89C, slot, &rec, flags, r, &ctxC);
            break;
        case 16:
            i = rec.f40 - 1;
            break;
        case 17:
            if (ctxB.f12c == 1) i = rec.f40 - 1;
            break;
        case 18:
            if (ctxB.f12c == 0) i = rec.f40 - 1;
            break;
        case 9:
            ctxB.func_0018F610(D_00275630, flags);
            break;
        case 11:
            func_00190200(owner, slot, D_0028A8B4, &ctxB, &rec, flags);
            break;
        case 10:
            func_00190200(owner, slot, D_0028A8BC, &ctxB, &rec, flags);
            break;
        case 12:
            func_00190200(owner, slot, D_0028A8AC, &ctxC, &rec, flags);
            break;
        case 15: {
            int result = f170[r].bit(&ctxB, &ctxC, 1 << rec.f40);
            ctxB.func_0018F390(D_00275630, 0x600, &result);
            break;
        }
        case 22:
            f170[r].binary(&ctxB, &ctxC, 22, &ctxB);
            break;
        case 23:
            f170[r].binary(&ctxB, &ctxC, 23, &ctxB);
            break;
        case 24:
            f170[r].binary(&ctxB, &ctxC, 24, &ctxB);
            break;
        case 25:
            f170[r].binary(&ctxB, &ctxC, 25, &ctxB);
            break;
        case 19:
            if (ctxB.f12c != 1 || ctxC.f12c != 1) ctxB.f12c = 0;
            func_00190200(owner, slot, D_0028A874, &ctxB, &rec, flags);
            break;
        case 20:
            ctxB.f12c = ctxB.f12c == 1 || ctxC.f12c == 1;
            func_00190200(owner, slot, D_0028A86C, &ctxB, &rec, flags);
            break;
        case 21:
            ctxB.f12c = ctxB.f12c != 1;
            func_00190200(owner, slot, D_0028A864, &ctxB, &rec, flags);
            break;
        case 4:
            if (f158[slot].f50 != 0) return;
            owner->func_0018C820(ctxB.f20, node->f20[i].f0 + 1, d, node);
            return;
        case 5: {
            if (f158[slot].f50 != 0) return;
            float low = ctxB.f20;
            float high = ctxC.f20;
            if (ctxB.f20 > ctxC.f20) {
                low = ctxC.f20;
                high = ctxB.f20;
            }
            float delay = func_00011240();
            delay *= high - low;
            delay += low;
            owner->func_0018C820(delay, node->f20[i].f0 + 1, d, node);
            return;
        }
        }
next:;
    }
}

void C_00191270::func_00191270(S_00191270_Owner *owner, int a, char *name, int b)
{
    int flag;
    int slot;
    S_00191270_Node *node;

    slot = func_0018CE00(owner, name);
    flag = 0;
    f158[slot].f48 = 0;
    f158[slot].f50 = 0;
    f158[slot].f4C = func_0018FF10(a, b, slot, &flag);
    f158[slot].f44 = owner->f38;
    owner->f38 = slot;
    if (f158[slot].f4C == 1 && f158[slot].f48 != 0) {
        for (node = f158[slot].f48->f104; node != 0; node = node->f2C) {
            if (strcmp("@Create", node->tag) == 0) {
                f158[slot].f58 = 0;
                f158[slot].f5C = f158[slot].f58 + node->f24;
                f158[slot].f54 = (C_0018F350 *)func_001E8AA5(f158[slot].f5C * 0x1c0);
                func_001904E0(owner, slot, node, 0, node->f24);
                break;
            }
        }
        if (flag != 0) {
            for (node = f158[slot].f48->f104; node != 0; node = node->f2C) {
                if (strcmp("@Create", node->tag) != 0) {
                    func_0018E0E0(node, slot);
                }
            }
        }
    }
}
void *C_00191400::func_00191400(void) {
    void *r = 0;

    switch ((f18 >> 16) & 0xff) {
    case 0:
        r = &f20;
        break;
    case 1:
        r = &f30;
        break;
    }
    return r;
}

void C_00191400::func_00191420(int a0, unsigned int a1, C_00191400_Vec *a2) {
    switch ((a1 >> 16) & 0xff) {
    case 0:
        f20 = *a2;
        break;
    case 1:
        ((C_000264C0 *)&f30)->func_000264C0(a2);
        break;
    }
}

