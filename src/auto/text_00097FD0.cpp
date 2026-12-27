/* 5 functions from 0x00097FD0 to 0x00098EE0, found by Ghidra. */
#include "common.h"

struct S_00098080_Sub {
    int unk0;
    char pad4[0x2554 - 4];
    int cnt2554;
    int ids[10];
    int flags28[10];
    int flags50[10];
    int flags78[10];
    char pad25f8[0x2ff8 - 0x25f8];
    char names2ff8[10][0x78];
    char pad34a8[0x4c18 - 0x34a8];
    char names4c18[10][0x78];
    char pad50c8[0x6388 - 0x50c8];
    int arr6388[1];
    int Id(int i) { return ids[i]; }
    int Flag28(int i) { return flags28[i]; }
    int Flag50(int i) { return flags50[i]; }
    int Flag78(int i) { return flags78[i]; }
};

struct C_00096930 {
    char name0[0x3c];
    char name3c[0xb4 - 0x3c];
    char nameb4[0x1a4 - 0xb4];
    int unk1a4;
    int unk1a8;
    char pad1ac[0x1b4 - 0x1ac];
    int unk1b4;
    int cnt1b8;
    char pad1bc[0x1c8 - 0x1bc];
    S_00098080_Sub **arr1c8;
    char pad1cc[0x290 - 0x1cc];
    char names290[12][0x78];
    char pad830[0x1910 - 0x830];
    char names1910[12][0x78];
    char pad1eb0[0x48e0 - 0x1eb0];
    int unk48e0;
    char *Name1910(int i) { return names1910[i]; }
    char *Name290(int i) { return names290[i]; }
    void func_00096930(void);
};

struct S_00098080_Cur {
    char pad0[0x124];
    int unk124;
};

struct S_00098080_Global {
    char pad0[0x2a4];
    S_00098080_Cur *unk2a4;
};

extern S_00098080_Global *D_002A8490;
int func_001EA426(const char *a, const char *b);

typedef void (__fastcall *VFn_000988B0)(void *);
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define VCALL(o, off) ((VFn_000988B0)(*(void ***)(o))[(off) / 4])(o)

typedef void (__fastcall *VFn_000988B0)(void *);
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define VCALL(o, off) ((VFn_000988B0)(*(void ***)(o))[(off) / 4])(o)

struct Vobj_000988B0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

class C_000988B0_Obj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};

struct S_000988B0 {
    char **arr[3];
    int cnt[3];
    int unk18;
    int unk1c;
    char pad20[0x198 - 0x20];
    char *unk198;
    int func_000988B0(char *a, char *b);
    __forceinline char **GetList(int mode) {
        switch (mode) {
        case 0: return arr[0];
        case 1: return arr[1];
        case 2: return arr[2];
        default: return 0;
        }
    }
    __forceinline int GetCount(int mode) {
        switch (mode) {
        case 0: return cnt[0];
        case 1: return cnt[1];
        case 2: return cnt[2];
        default: return 0;
        }
    }
};

struct C_000831E0 {
    void func_00083A70(const char *name);
};

struct S_00097FD0_owner {
    char pad0[0x170];
    C_000831E0 *unk170;
    char pad174[0x1c8 - 0x174];
    int unk1c8;
};

struct C_00097FD0 {
    C_00096930 **arr0;
    C_00096930 **arr1;
    C_00096930 **arr2;
    int cnt0;
    int cnt1;
    int cnt2;
    int mode0;
    int mode1;
    char pad20[0xc];
    int arr2c[45];
    int arrE0[45];
    char pad194[4];
    S_00097FD0_owner *unk198;
    void func_00098E80(int idx);
    int func_00097FD0(void);
    int func_00098080(const char *name);
    void func_000981D0(void *a, void *b, int c);
    void func_00097770(const char *name);
};
struct S_981D0_Host { void func_0001B820(void *a); };
struct S_981D0_List { char pad0[0x24]; int cnt24; void **arr28; };
struct S_981D0_Mid { char pad0[0x3ac]; S_981D0_List *unk3AC; char pad3B0[0x484 - 0x3b0]; S_981D0_Host *unk484; };
struct S_981D0_Owner { char pad0[0x64]; S_981D0_Mid *unk64; char pad68[0x1c8 - 0x68]; void *unk1C8; };
struct S_981D0_Arg { char pad0[0x24]; int cnt24; void **arr28; };
struct S_981D0_VObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct S_981D0_Item { char pad0[4]; S_981D0_VObj *unk4; };

extern "C" char *strcpy(char *, const char *);

#define MID (((S_981D0_Owner *)unk198)->unk64)
#define ENT(a, n) (((S_981D0_Arg *)(a))->arr28[n])
#define SUB(n) ((*list)->arr1c8[n])

int C_00097FD0::func_00097FD0(void) {
    int flag = unk198->unk1c8;
    C_00096930 **list;
    int count;
    int i;
    int mode;

    mode = flag ? mode1 : mode0;
    if (mode == 3) {
        return 1;
    }
    mode = flag ? mode1 : mode0;
    switch (mode) {
    case 0:
        list = arr0;
        break;
    case 1:
        list = arr1;
        break;
    case 2:
        list = arr2;
        break;
    default:
        list = 0;
        break;
    }
    mode = flag ? mode1 : mode0;
    switch (mode) {
    case 0:
        count = cnt0;
        break;
    case 1:
        count = cnt1;
        break;
    case 2:
        count = cnt2;
        break;
    default:
        count = 0;
        break;
    }
    for (i = 0; i < count; i++) {
        if (list[i]->unk1a8 == 0 && list[i]->unk48e0 == 0) {
            return 0;
        }
    }
    return 1;
}

int C_00097FD0::func_00098080(const char *name) {
    int mode;
    int i;
    int j;
    int k;
    C_00096930 **list;
    int count;

    for (mode = 0; mode < 3; mode++) {
        switch (mode) {
        case 0:
            list = arr0;
            break;
        case 1:
            list = arr1;
            break;
        case 2:
            list = arr2;
            break;
        default:
            list = 0;
            break;
        }
        switch (mode) {
        case 0:
            count = cnt0;
            break;
        case 1:
            count = cnt1;
            break;
        case 2:
            count = cnt2;
            break;
        default:
            count = 0;
            break;
        }
        for (i = 0; i < count; i++) {
            if (func_001EA426(name, list[i]->nameb4) == 0) {
                if (unk198->unk170 != 0) {
                    if (list[i]->name3c[0]) {
                        unk198->unk170->func_00083A70(list[i]->name3c);
                    } else {
                        unk198->unk170->func_00083A70(list[i]->name0);
                    }
                }
                C_00096930 *e = list[i];
                e->unk48e0 = 1;
                e->unk1b4 = 1;
                if (D_002A8490->unk2a4 != 0) {
                    e->unk1a4 = D_002A8490->unk2a4->unk124;
                }
                for (j = 0; j < list[i]->cnt1b8; j++) {
                    if (list[i]->arr1c8[j]->unk0 == 1) {
                        for (k = 0; k < list[i]->arr1c8[j]->cnt2554; k++) {
                            list[i]->arr1c8[j]->arr6388[k] = 1;
                        }
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

#pragma optimize("", on)
void C_00097FD0::func_000981D0(void *a, void *b, int c)
{
    int mode;
    int pass;
    int count;
    int p, j, k, m;
    int active, skip, extra;
    int found, n;
    char buffer[260];
    if (a == 0 || ((S_981D0_Arg *)a)->cnt24 == 0)
        return;
    mode = unk198->unk1c8 ? mode1 : mode0;
    for (int i = 0; i < 15; ++i) {
        if (mode != 3) {
            int t = mode * 15;
            int idx = ((int (*)[15])arr2c)[mode][i];
            if (idx != -1)
                MID->unk484->func_0001B820(MID->unk3AC->arr28[idx]);
            t += i;
            idx = ((int (*)[15])arrE0)[mode][i];
            if (idx != -1)
                ((S_981D0_Item *)ENT(a, idx))->unk4->v4();
        }
    }
    for (pass = 0; pass < 3; ++pass) {
        int other = 0;
        if (pass != mode)
            other = 1;
        C_00096930 **list = (C_00096930 **)((S_000988B0 *)this)->GetList(pass);
        switch(pass) {
        case 0: count=cnt0; break;
        case 1: count=cnt1; break;
        case 2: count=cnt2; break;
        default: continue;
        }
        for (p = 0; p < count; ++p) {
            active = 0;
            skip = 0;
            extra = 0;
            if (c) {
                if (list[p]->unk48e0 && !list[p]->unk1b4)
                    active = 1;
            } else {
                if (list[p]->unk48e0)
                    active = 1;
            }
            if (!list[p]->unk48e0 && list[p]->unk1a8)
                skip = 1;
            if (I4(list[p], 0x1ac))
                extra = 1;
            if (!active && !other)
                continue;
            if (skip)
                continue;
            if (!extra) {
                if (*((char *)list[p] + 0x12c))
                    func_00097770((char *)list[p] + 0x12c);
                for (int i = 0; i < 12; ++i) {
                    int index;
                    if (other) index = i; else index = i;
                    if (list[p]->names1910[index][0]) {
                        found = -1;
                        for (n = 0; n < MID->unk3AC->cnt24 && found == -1; ++n) {
                            char *candidate = (char *)MID->unk3AC->arr28[n] + 0xa0;
                            if (!func_001EA426(list[p]->names1910[index], candidate))
                                found = n;
                        }
                        {
                            S_981D0_Mid *mid = MID;
                            mid->unk484->func_0001B820(mid->unk3AC->arr28[found]);
                        }
                    }
                    if (list[p]->names290[index][0]) {
                        found = -1;
                        for (n = 0; n < MID->unk3AC->cnt24 && found == -1; ++n) {
                            char *candidate = (char *)MID->unk3AC->arr28[n] + 0xa0;
                            if (!func_001EA426(list[p]->names290[index], candidate))
                                found = n;
                        }
                        {
                            S_981D0_Mid *mid = MID;
                            mid->unk484->func_0001B820(mid->unk3AC->arr28[found]);
                        }
                    }
                }
            }
            for (j = 0; j < (*(C_00096930 * volatile *)&list[p])->cnt1b8; ++j) {
                if (list[p]->arr1c8[j]->unk0 == 1) {
                for (k = 0; k < list[p]->arr1c8[j]->cnt2554; ++k) {
                    S_00098080_Sub *sub = (*(S_00098080_Sub ** volatile *)&list[p]->arr1c8)[j];
                    int slot;
                    if (active) slot = k; else slot = k;
                    int idx = *(volatile int *)&sub->ids[slot];
                    if (idx != -1) {
                        if (sub->flags28[slot]) {
                            if (!sub->flags50[slot])
                                I4(ENT(b, *(volatile int *)&sub->ids[slot]), 0x18) = 1;
                        } else if (!sub->flags78[slot]) {
                            ((S_981D0_Item *)ENT(a, idx))->unk4->v4();
                            for (m = 0; m < I4(ENT(a, list[p]->arr1c8[j]->ids[k]), 8); ++m) {
                                char *item = ((char **)P4(ENT(a, list[p]->arr1c8[j]->ids[k]), 0x10c))[m];
                                if (I4(item, 4) == 4) {
                                    found = -1;
                        for (n = 0; n < MID->unk3AC->cnt24 && found == -1; ++n) {
                            char *candidate = (char *)MID->unk3AC->arr28[n] + 0xa0;
                            if (!func_001EA426(item + 0x110, candidate))
                                found = n;
                        }
                        {
                            S_981D0_Mid *mid = MID;
                            mid->unk484->func_0001B820(mid->unk3AC->arr28[found]);
                        }
                                } else if (I4(item, 4) == 1) {
                                    found = -1;
                        for (n = 0; n < MID->unk3AC->cnt24 && found == -1; ++n) {
                            void *entry;
                            if (found) entry = MID->unk3AC->arr28[n]; else entry = MID->unk3AC->arr28[n];
                            char *name = item + 0x114;
                            if (!func_001EA426(name, (char *)entry + 0xa0))
                                found = n;
                        }
                        {
                            S_981D0_Mid *mid = MID;
                            mid->unk484->func_0001B820(mid->unk3AC->arr28[found]);
                        }
                                }
                            }
                        }
                    }
                    strcpy(buffer, sub->names2ff8[k]);
                    if (buffer[0]) {
                        found = 0;
                        for (n = 0; n < MID->unk3AC->cnt24 && !found; ++n) {
                            void *item = MID->unk3AC->arr28[n];
                            if (!func_001EA426((char *)item + 0xa0, buffer)) {
                                MID->unk484->func_0001B820(item);
                                found = 1;
                            }
                        }
                    }
                    char *name = sub->names4c18[k];
                    if (name[0]) {
                        for (n = 0; n < ((S_981D0_Arg *)a)->cnt24; ++n) {
                            if (!func_001EA426(name, (char *)ENT(a, n) + 0x18))
                                ((S_981D0_Item *)ENT(a, n))->unk4->v4();
                        }
                    }
                }
                }
            }
        }
    }
}
#pragma optimize("", on)

int __fastcall func_000988B0(char *self, int unused, char *a, char *b)
{
    int i;
    char **list;
    int count;
    int p;
    int j;
    int k;
    int m;
    unsigned long off;
    int found;
    char *mgr;

    for (i = 0; (int)i < 3; i++) {
        switch (i) {
        case 0: list = *(char ***)(self + 0x0); break;
        case 1: list = *(char ***)(self + 0x4); break;
        case 2: list = *(char ***)(self + 0x8); break;
        default: list = 0; break;
        }
        switch (i) {
        case 0: count = *(int *)(self + 0xc); break;
        case 1: count = *(int *)(self + 0x10); break;
        case 2: count = *(int *)(self + 0x14); break;
        default: count = 0; break;
        }
        for (p = 0; p < count; p++) {
            for (j = 0; j < *(int *)(list[p] + 0x1b8); j++) {
                if (*(int *)(*(char ***)(list[p] + 0x1c8))[j] == 1) {
                    for (k = 0; k < *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2554); k++) {
                        if (*(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4) == -1) {
                        found = 0;
                        for (m = 0; m < *(int *)(a + 0x24); m++) {
                            if (found)
                                break;
                            if (func_001EA426((*(char ***)(a + 0x28))[m] + 0x18, (*(char ***)(list[p] + 0x1c8))[j] + 0x25f8 + k * 0x78) == 0) {
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4) = m;
                                found = 1;
                            }
                        }
                        for (m = 0; m < *(int *)(b + 0x24); m++) {
                            if (found)
                                break;
                            for (off = 0; (int)off < 0x2d0; off += 0x78) {
                                if (func_001EA426((*(char ***)(b + 0x28))[m] + off + 0x128, (*(char ***)(list[p] + 0x1c8))[j] + 0x25f8 + k * 0x78) == 0) {
                                    *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2580 + k * 4) = 1;
                                    *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4) = m;
                                    found = 1;
                                }
                            }
                        }
                        for (m = 0; m < *(int *)(*(char **)(*(char **)(*(char **)(self + 0x198) + 0x64) + 0x530) + 0x28); m++) {
                            if (found)
                                break;
                            mgr = *(char **)(*(char **)(*(char **)(self + 0x198) + 0x64) + 0x530);
                            if (func_001EA426(*(char **)((*(char ***)(mgr + 0x34))[m] + 0x14), (*(char ***)(list[p] + 0x1c8))[j] + 0x25f8 + k * 0x78) == 0) {
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2580 + k * 4) = 1;
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x25a8 + k * 4) = 1;
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4) = m;
                                found = 1;
                            }
                        }
                        for (m = 0; m < *(int *)(*(char **)(*(char **)(self + 0x198) + 0x64) + 0x568); m++) {
                            if (found)
                                break;
                            mgr = *(char **)(*(char **)(self + 0x198) + 0x64);
                            if (func_001EA426((*(char ***)(mgr + 0x56c))[m] + 0x60, (*(char ***)(list[p] + 0x1c8))[j] + 0x25f8 + k * 0x78) == 0) {
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4) = m;
                                *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x25d0 + k * 4) = 1;
                                found = 1;
                            }
                        }
                        }
                    }
                } else if (*(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x268) == -1 && (*(char ***)(list[p] + 0x1c8))[j][0x26c] != 0) {
                    for (m = 0; m < *(int *)(a + 0x24); m++) {
                        if (func_001EA426((*(char ***)(a + 0x28))[m] + 0x18, (*(char ***)(list[p] + 0x1c8))[j] + 0x26c) == 0)
                            *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x268) = m;
                    }
                }
            }
        }
    }

    if (*(int *)(self + 0x18) == 3) return 1;
    {
        switch (*(char **)(*(char **)(self + 0x198) + 0x1c8) ? *(int *)(self + 0x1c) : *(int *)(self + 0x18)) {
        case 0: list = *(char ***)(self + 0x0); break;
        case 1: list = *(char ***)(self + 0x4); break;
        case 2: list = *(char ***)(self + 0x8); break;
        default: list = 0; break;
        }
        switch (*(char **)(*(char **)(self + 0x198) + 0x1c8) ? *(int *)(self + 0x1c) : *(int *)(self + 0x18)) {
        case 0: count = *(int *)(self + 0xc); break;
        case 1: count = *(int *)(self + 0x10); break;
        case 2: count = *(int *)(self + 0x14); break;
        default: count = 0; break;
        }
        for (p = 0; p < count; p++) {
            if (*(int *)(list[p] + 0x48e0) == 0 && *(int *)(list[p] + 0x1bc) != 0)
            {
                int flag = 1;
                for (j = 0; j < *(int *)(list[p] + 0x1b8); j++) {
                    if (*(int *)(*(char ***)(list[p] + 0x1c8))[j] == 1) {
                        for (k = 0; k < *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2554); k++) {
                            m = *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x2558 + k * 4);
                            mgr = P4((*(char ***)(a + 0x28))[m], 4);
                            VCALL(mgr, 0x18);
                            if (!flag) {
                                mgr = P4((*(char ***)(a + 0x28))[m], 4);
                                VCALL(mgr, 0x10);
                            }
                        }
                        if (*(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x40) == 0)
                            flag = 0;
                    } else {
                        m = *(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x268);
                        mgr = P4((*(char ***)(a + 0x28))[m], 4);
                        VCALL(mgr, 0x18);
                        if (!flag) {
                            mgr = P4((*(char ***)(a + 0x28))[m], 4);
                            VCALL(mgr, 0x10);
                        }
                        if (*(int *)((*(char ***)(list[p] + 0x1c8))[j] + 0x40) == 0)
                            flag = 0;
                    }
                }
            }
        }
    }
    return 1;
}

void C_00097FD0::func_00098E80(int idx) {
    C_00096930 **list;
    int count;
    int i;

    switch (idx) {
    case 0:
        list = arr0;
        break;
    case 1:
        list = arr1;
        break;
    case 2:
        list = arr2;
        break;
    default:
        list = 0;
        break;
    }
    switch (idx) {
    case 0:
        count = cnt0;
        break;
    case 1:
        count = cnt1;
        break;
    case 2:
        count = cnt2;
        break;
    default:
        count = 0;
        break;
    }
    for (i = 0; i < count; i++) {
        list[i]->func_00096930();
    }
}
