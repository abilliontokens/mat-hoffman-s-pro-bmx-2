/* 7 functions from 0x00038760 to 0x000395A0, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include "asm_helpers.h"

int func_001EA426(void *a, void *b);

struct S_00038760_Arr {
    int count;
    void **items;
    void *at(int i) {
        if (count > 0 && items != 0 && i < count)
            return items[i];
        return 0;
    }
    void *atx(int i) { return count > 0 && items != 0 && i < count ? items[i] : 0; }
    void *ate(int i) {
        if (count <= 0) return 0;
        void **p = items;
        if (!p || i >= count) return 0;
        return p[i];
    }
    void *atv(int i) {
        int n = *(volatile int *)&count;
        if (n > 0 && items != 0 && i < n)
            return items[i];
        return 0;
    }
};

struct S_00038760_Vec {
    float x, y, z;
};

struct S_00038760_Data {
    char pad0[0x24];
    S_00038760_Vec pos;      /* 0x24 */
};

struct S_00038760_Owner {
    char pad0[0xE8];
    void *fE8;               /* 0xE8 */
    void *fEC;               /* 0xEC */
};

struct S_00038760_DataRef {
    S_00038760_Data *ptr;
    S_00038760_Data *get() { return ptr; }
};

struct S_00038760_Entry {
    S_00038760_DataRef *ref() { return (S_00038760_DataRef *)&data; }
    int type;                /* 0x00 */
    S_00038760_Owner *owner; /* 0x04 */
    int pad8;
    int padC;
    void *data;              /* 0x10 */
};

struct S_00038760_Conv {
    int *out;
    float v;
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __forceinline void Round_00038850(int *out, float value)
{
    AsmFloatToIntRound(value, out);
}
extern char D_00276E90[];
extern int D_002B911C;
int func_001E8AF0(void *, void *);
struct C_00038850_Item {
    char pad0[0x68];
    int f68;
    char pad6C[0x154];
    void *owner;
    void func_0019C320(float *out);
};

#include "grid_000392B0.h"

static __forceinline bool operator==(const S_000392B0_Vec4 &a, const S_000392B0_Vec4 &b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}

struct S_000392B0_Text {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    void func_0008B670(char *s);
};

extern char D_00276EC8[];
extern char D_00276EA0[];

struct C_00038760 {
    char pad0[0x64];
    C_00038760 *f64;         /* 0x64 */
    char pad68[0x428 - 0x68];
    int f428, f42C, f430;
    char pad434[0x44C - 0x434];
    int f44C;
    int f450;                /* 0x450 */
    int f454;
    char pad458[4];
    int f45C;                /* 0x45C */
    int f460;                /* 0x460 */
    char pad464[0x490 - 0x464];
    int f490;                /* 0x490 */
    char pad494[0x49C - 0x494];
    S_000392B0_Obj **f49C;   /* 0x49C */
    char pad4A0[0x558 - 0x4A0];
    S_000392B0_Text *f558;   /* 0x558 */
    char pad55C[0x564 - 0x55C];
    S_000392B0_Slot *f564;   /* 0x564 */
    char pad568[0x5A0 - 0x568];
    S_00038760_Arr arr;      /* 0x5A0 */
    S_00038760_Arr arr2;     /* 0x5A8 */
    int pad5B0;
    S_00038760_Arr arr3;
    C_00038850_Item *func_00038850(void *owner, float x, float y, float z, int unused, int allow);
    int *func_000389C0(int param_1);
    int *func_00038A10(int param_1, int *param_2);
    int func_00038A70(void *param_1, void **param_2);
    int func_00038760(S_000392B0_Vec4 pos, int *out);
    int func_00038B10(void *obj, S_000392B0_Vec4 va, S_000392B0_Vec4 vb, int *ox, int *oy, int *oz, int flag);
    int func_000392B0();
};
extern float D_00276E9C;
extern float D_00276E98;
extern float D_00275548;
extern float D_00275AEC;
extern float D_00275460;

int C_00038760::func_00038760(S_000392B0_Vec4 pos, int *out)
{
    int found = 0;
    S_00038760_Entry *e;
    S_00038760_Entry *hit;

    for (int i = 0; i < arr.count; i++) {
        e = (S_00038760_Entry *)arr.at(i);
        if (e->type == 1 && pos == *(S_000392B0_Vec4 *)&((S_00038760_Data *)e->data)->pos) {
            hit = e;
            found = 1;
            break;
        }
    }
    if (found) {
        for (int j = 0; j < arr.count; j++) {
            e = (S_00038760_Entry *)arr.at(j);
            if (e->type == 2) {
                if (e->owner->fE8 == hit->data) {
                    *out = j;
                    break;
                }
                if (e->owner->fEC == hit->data) {
                    *out = j;
                    break;
                }
            }
        }
    }
    return found;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
C_00038850_Item *C_00038760::func_00038850(void *owner, float x, float y, float z, int unused, int allow)
{
    S_00038760_Arr *a = &arr3;

    int ix, iy, iz;
    S_000392B0_Vec4 v;
    for (int i = 0; i < a->count; i++, a = &arr3) {
        C_00038850_Item *e = (C_00038850_Item *)a->atv(i);
        e->func_0019C320(&v.x);
        Round_00038850(&ix, v.x);
        _ReadWriteBarrier();
        Round_00038850(&iy, v.y);
        _ReadWriteBarrier();
        Round_00038850(&iz, v.z);
        _ReadWriteBarrier();
        v.x = (float)ix;
        v.y = (float)iy;
        v.z = (float)iz;
        if (x == v.x && y == v.y && z == v.z) {
            if (owner != 0 && func_001E8AF0((char *)owner + 0x28, D_00276E90) != 0) {
                if (e->owner == 0)
                    return e;
            } else if (e->owner == owner && (allow || e->f68 != D_002B911C)) {
                return e;
            }
        }
    }
    return 0;
}

int *C_00038760::func_000389C0(int param_1)
{
    int i;
    for (i = 0; i < arr.count; i++) {
        int *e = (int *)arr.at(i);
        if ((e[0] == 0 || e[0] >= 3) && e[2] == param_1)
            return e;
    }
    return 0;
}

int *C_00038760::func_00038A10(int param_1, int *param_2)
{
    int i;
    for (i = 0; i < arr.count; i++) {
        int *e = (int *)arr.at(i);
        if (e[0] == 1 && e[4] == param_1) {
            if (param_2)
                *param_2 = i;
            return e;
        }
    }
    return 0;
}

int C_00038760::func_00038A70(void *param_1, void **param_2)
{
    int i;
    for (i = 0; i < f64->arr2.count; i++) {
        if (func_001EA426(param_1, f64->arr2.at(i)) == 0) {
            *param_2 = f64->arr2.at(i);
            return i;
        }
    }
    return -1;
}

int C_00038760::func_00038B10(void *obj, S_000392B0_Vec4 va, S_000392B0_Vec4 vb, int *ox, int *oy, int *oz, int flag)
{
    S_000392B0_Block *blk=0;
    if (func_00038A70(obj,(void **)&blk)==-1) return 0;
    S_000392B0_Vec4 q;
    int h=blk->h;
    q=va;
    int w=blk->w;
    if(blk->f36C) {
        if(w==h) {
            q.x=va.x-D_00275548;
            q.z-=D_00275548;
            if(h>2) {
                q.x-=(h/2-1)*D_00275AEC;
                q.z-=(h/2-1)*D_00275AEC;
            }
        } else {
            if(vb.x>D_00276E9C || vb.x<D_00276E98) {
                q.x=va.x-D_00275548;
                if(h>2) q.x-=(h/2-1)*D_00275AEC;
            } else if(vb.z>D_00276E9C || vb.z<D_00276E98) {
                q.z=va.z-D_00275548;
                if(h>2) q.z-=(h/2-1)*D_00275AEC;
            }
            if(vb.x>D_00276E9C) {
                q.z-=D_00275548;
                if(w>2) {
                    if(w%2) q.z-=((w-1)/2)*D_00275AEC;
                    else q.z-=(w/2-1)*D_00275AEC;
                }
            } else if(vb.x<D_00276E98) {
                q.z-=D_00275548;
                if(w>3) {
                    if(w%2) q.z-=((w-1)/2-1)*D_00275AEC;
                    else q.z-=(w/2-1)*D_00275AEC;
                }
            } else if(vb.z>D_00276E9C) {
                q.x-=D_00275548;
                if(w>3) {
                    if(w%2) q.x-=((w-1)/2-1)*D_00275AEC;
                    else q.x-=(w/2-1)*D_00275AEC;
                }
            }
            if(vb.z<D_00276E98) {
                q.x-=D_00275548;
                if(w>2) {
                    if(w%2) q.x-=((w-1)/2)*D_00275AEC;
                    else q.x-=(w/2-1)*D_00275AEC;
                }
            }
        }
    } else {
        if(w==h) {
            float center=((h-1)/2)*D_00275AEC;
            q.x=va.x-center;
            q.z-=center;
        } else {
            if(vb.x>D_00276E9C) {
                if(h%2==0) q.x=va.x-(h/2)*D_00275AEC;
                else q.x=va.x-((h-1)/2)*D_00275AEC;
            } else if(vb.x<D_00276E98) {
                if(h%2==0) q.x=va.x-((h/2)*D_00275AEC-D_00275460);
                else q.x=va.x-((h-1)/2)*D_00275AEC;
            } else if(vb.z>D_00276E9C) {
                if(h%2==0) q.z=va.z-((h/2)*D_00275AEC-D_00275460);
                else q.z=va.z-((h-1)/2)*D_00275AEC;
            } else if(vb.z<D_00276E98) {
                if(h%2==0) q.z=va.z-(h/2)*D_00275AEC;
                else q.z=va.z-((h-1)/2)*D_00275AEC;
            }
            if(vb.x>D_00276E9C) {
                if(w%2==0) q.z-=(w/2)*D_00275AEC;
                else q.z-=((w-1)/2)*D_00275AEC;
            } else if(vb.x<D_00276E98) {
                if(w%2==0) q.z-=(w/2-1)*D_00275AEC;
                else q.z-=((w-1)/2)*D_00275AEC;
            } else if(vb.z>D_00276E9C) {
                if(w%2==0) q.x-=(w/2-1)*D_00275AEC;
                else q.x-=((w-1)/2)*D_00275AEC;
            } else if(vb.z<D_00276E98) {
                if(w%2==0) q.x-=(w/2)*D_00275AEC;
                else q.x-=((w-1)/2)*D_00275AEC;
            }
        }
    }
    int ix, iy, iz;
    if(flag) {
        q.x-=f428; q.y-=f42C; q.z-=f430;
        Round_00038850(&ix,q.x);
        if(ix<0) --ix;
        ix/=10;
        Round_00038850(&iy,q.y);
        if(iy<0) --iy;
        iy/=5;
        Round_00038850(&iz,q.z);
        if(iz<0) --iz;
        iz/=10;
        ix+=f44C; iy+=f450; iz+=f454;
    } else {
        Round_00038850(&ix,q.x);
        Round_00038850(&iy,q.y);
        Round_00038850(&iz,q.z);
    }
    *ox=ix; *oy=iy; *oz=iz;
    return 1;
}

int C_00038760::func_000392B0()
{
    S_000392B0_Vec4 a;
    S_000392B0_Vec4 b;
    S_000392B0_Vec4 c;
    int px, py, pz;
    S_000392B0_Block *blk;
    int w, h, d;
    int i, j, k;
    int idx, idx2;
    S_000392B0_Obj **grid;

    if (f564 == 0)
        return 0;
    if (f564->type == 0 || f564->type >= 3) {
        f564->obj->func_00197E70(&a);
        f564->obj->func_00197B40(&b, &c);
        if (func_00038B10(&f564->obj->f28, a, b, &px, &py, &pz, 1) == 0)
            return 0;
        blk = 0;
        func_00038A70(&f564->obj->f28, (void **)&blk);
        w = blk->w;
        h = blk->h;
        d = blk->d;
        if (d > f45C)
            d = f45C;
        for (i = 0; i < h; i++) {
            for (j = 0; j < w; j++) {
                for (k = 0; k < d; k++) {
                    if (b.x > D_00276E9C || b.x < D_00276E98) {
                        idx = ((i + px) * f45C + k + py) * f460 + j + pz;
                        idx2 = ((i + px) * f45C + k + py - 1) * f460 + j + pz;
                    } else {
                        idx = ((j + px) * f45C + k + py) * f460 + i + pz;
                        idx2 = ((j + px) * f45C + k + py - 1) * f460 + i + pz;
                    }
                    grid = f49C;
                    if (grid[idx] != 0) {
                        f558->func_0008B670(D_00276EC8);
                        f490 = 0;
                        f558->v6();
                        return 0;
                    }
                    if (py != f450 && k == 0 && grid[idx2] == 0) {
                        f558->func_0008B670(D_00276EA0);
                        f490 = 0;
                        f558->v6();
                        return 0;
                    }
                    grid[idx] = f564->obj;
                }
            }
        }
    }
    return 1;
}

