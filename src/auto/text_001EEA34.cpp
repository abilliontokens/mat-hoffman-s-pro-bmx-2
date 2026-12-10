/* 42 functions from 0x001EEA34 to 0x001EF9D9, found by Ghidra. */
#include "common.h"

extern int D_002F6A38;
extern int D_002955B8[];

struct AllocObj {
    int (*fn0)(int);
    int field_4;
    int field_8;
    int *field_c;
    int field_10;
    int func_001EEE62(int size, int flag);
};

extern AllocObj D_002F6A04;

extern int D_00295BD8;
extern int D_00295BE4;

struct BitObj {
    int f0;
    int s4 : 4;
    unsigned int b4 : 1;
    unsigned int b5 : 1;
    unsigned int b6 : 1;
    unsigned int b7 : 1;
    unsigned int b8 : 1;
    unsigned int rest : 23;
    /* clears the 9-bit state and takes a new value */
    BitObj *Reset(int v) {
        s4 = 0;
        b4 = 0;
        b5 = 0;
        b6 = 0;
        b7 = 0;
        b8 = 0;
        f0 = v;
        return this;
    }
    BitObj *func_001EEEE6(BitObj *o);
    BitObj *func_001EEF4F(BitObj *o);
    int func_001EF1E7(int a);
    int func_001EF1E7();
    BitObj *func_001EF333(int mode);
    BitObj *func_001EF613(int a);
    BitObj *func_001EF8F6(int a0, int a1);
    BitObj *func_001EF11B(BitObj *p);
    BitObj *func_001EF170(int mode);
    int func_001EF1FC(void);
    int func_001EF210(void);
    unsigned char func_001EF235(void);
    char *func_001EF26D(char *buf, int n);
    BitObj *func_001EF2FE(BitObj *o);
    void func_001EF68E(char *p, int mode);
    BitObj *func_001EF88F(long num);
    BitObj *func_001EF935(BitObj *o);
    BitObj *func_001EF999(char c);
    BitObj *func_001EF9B2(char *s);
    BitObj *func_001EF759(char *s);
    BitObj *func_001EF789(char **pp, char delim);
    BitObj *func_001EF848(unsigned int v);
    /* the nine flag bits at +4 are cleared as one 16-bit field */
    void ClearFlags() { ((unsigned short *)this)[2] &= 0xfe00; }
};

/* the single-character node func_001EF68E builds when the text is one char */
extern void *D_00295BCC;

struct S_001EF68E_Char {
    void *vtbl;
    int f4;
    char c;
    S_001EF68E_Char(char ch) {
        f4 = 0;
        vtbl = &D_00295BCC;
        c = ch;
    }
    static void *operator new(unsigned int size) {
        return (void *)D_002F6A04.func_001EEE62(size, 0);
    }
};

extern void *D_00295BCC;
extern unsigned char D_002F6A3A;

/* Class_00295BCC: the one-character node S_001EF68E_Char builds, its char at +8 */
struct S_001EF010 {
    void *vtbl;
    int f4;
    char c;
    char func_001EF010(void);
    char *func_001EF014(char *dst, int n);
};

/* a stream position handed to func_001F23B8: an offset and a 9-bit state that
   its callers clear without touching the rest of the word */
struct S_001EF0B4_Pos {
    int off;
    unsigned int state : 9;
};

int __fastcall func_001EF1D0(int *a, int b);
void __cdecl func_001F23B8(void *a, S_001EF0B4_Pos *p1, int b, S_001EF0B4_Pos *p2, int c);

/* ten slots after a count (-1 = none), then two fallback cells */
struct S_001EEFBA {
    int count;
    int *items[10];
    int f2C;
    int f30;
    int f34;
    int *func_001EEFBA(int idx);
    S_001EEFBA *func_001EF3B4(void);
    S_001EEFBA *func_001EF3D2(BitObj *src);
};

/* the undecorator's parse context: two S_001EEFBA argument lists back to back */
struct S_001EF577 {
    char pad0[0x3c];
    char f3C[0x3c];
    S_001EF577 *func_001EF577(void *a, char *name, int c, int d, int e);
};

extern char *D_002F6A28;
extern char *D_002F6A2C;
extern void *D_002F6A30;
extern int D_002F6A34;
extern int D_002F6A3C;
extern void *D_002F6A20;
extern void *D_002F6A18;

/* singly linked node: the next pointer is at +4 */
struct S_001EEFE3 {
    int f0;
    S_001EEFE3 *next;
    S_001EEFE3 *func_001EEFE3(S_001EEFE3 *n);
    S_001EEFE3 *func_001EF419(void);
    S_001EEFE3 *Tail(void) {
        S_001EEFE3 *p = this;
        S_001EEFE3 *cur;
        while ((cur = p->next) != 0) p = cur;
        return p;
    }
};

/* virtual object with a mode at +8 (Class_00295BE4 slot 1) */
struct S_001EF087 {
    void *vtbl;
    int f4;
    int f8;
    unsigned char func_001EF087(void);
};

extern int D_00295BF0;

/* Class_00295BF0: a counted string, with its own 3-slot vtable */
struct S_001EF45F {
    void *vtbl;
    int f4;
    char *f8;
    int fC;
    int func_001EF02F(void);
    char func_001EF4C6(void);
    char *func_001EF4D8(char *src, int n);
    S_001EF45F *func_001EF45F(char *s, int n);
};

void __stdcall func_001EF68E(char *buf, int n);

/* Class_00295BD8 instance */
struct S_001EF033 {
    void *vtbl;
    int f4;
    BitObj *f8;
    S_001EF033 *func_001EF033(BitObj *p);
    char *func_001EF527(char *dst, int n);
    int func_001EF509();
    unsigned char func_001EF518();
};

/* Class_00295BE4 instance */
struct S_001EF062 {
    void *vtbl;
    int f4;
    int f8;
    int fC;
    S_001EF062 *func_001EF062(int mode);
    char *func_001EF544(char *dst, int n);
};

extern char D_00295BFC[];

/* element of the list BitObj::f0 heads: vtable slot 0 yields a size, slot 1
   a flag, slot 2 copies out that many bytes; next at +4 */
struct S_001EF210_Node {
    virtual int v0();
    virtual unsigned char v1();
    virtual int v2(char *dst, int n);
    S_001EF210_Node *next;
};

int func_001EEA34(void)
{
    char *s = D_002F6A28;
    int code;
    int d;
    char c;

restart:
    code = 0;
    if (*s == '_') {
        s++;
        code = 0x4000;
        D_002F6A28 = s;
    }
    c = *s;
    if (c >= 'A' && c <= 'Z') goto letter;
    if (c != '$') goto digit;

    s++;
    D_002F6A28 = s;
    d = (signed char)*s;
    if (d > 'A') goto dollar_letter;
    if (d == 'A') goto dollar_A;
    if (d == 0) goto dollar_0;
    if (d != '$') goto dollar_digit;

    s++;
    D_002F6A28 = s;
    c = *s;
    switch (c) {
    case 'F': case 'G': case 'H': case 'I':
    case 'L': case 'M':
        s++;
        break;
    case 'J': case 'K': case 'N': case 'O':
        s++;
        D_002F6A28 = s;
        if (*s < '0' || *s > '9') goto ret_ffff;
        s = s + *s - 0x2f;
        break;
    default:
        goto consume_ret;
    }
    D_002F6A28 = s;
    goto restart;

letter:
    d = (signed char)*s - 'A';
    s++;
    code |= 0x8000;
    if (d & 1) code |= 0x2000;
    else code &= ~0x2000;
    D_002F6A28 = s;
    if (d >= 0x18) goto ret;
    if (code & 0x8000) {
        code = (code & ~0x1000) | 0x800;
    } else {
        code &= ~0x6000;
    }
    switch (d & 0x18) {
    case 0:
        if (code & 0x8000) code = (code & ~0x80) | 0x40;
        else code = (code & ~0x1000) | 0x800;
        break;
    case 8:
        if (code & 0x8000) code = (code & ~0x40) | 0x80;
        else code = (code & ~0x800) | 0x1000;
        break;
    case 0x10:
        if (code & 0x8000) code &= ~0xc0;
        else code &= ~0x1800;
        break;
    default:
        goto ret_ffff;
    }
    switch (d & 6) {
    case 0:
        goto ret;
    case 2:
        if (code & 0x8000) code = (code & ~0x500) | 0x200;
        else code &= ~0x6000;
        goto ret;
    case 4:
        code = (code & ~0x600) | 0x100;
        goto ret;
    case 6:
        code = (code & ~0x300) | 0x400;
        goto ret;
    }

dollar_digit:
    if (d < '0' || d > '5') goto ret_ffff;
    d = (signed char)*s;
    code |= 0x8000;
    d -= 0x30;
    if (code & 0x8000) {
        code = (code & ~0x1000) | 0x800;
    } else {
        code &= ~0x6000;
    }
    code = (code & ~0x200) | 0x500;
    if (d & 1) code |= 0x2000;
    else code &= ~0x2000;
    switch (d & 6) {
    case 0:
        break;
    case 2:
        if (code & 0x8000) code = (code & ~0x500) | 0x200;
        else code &= ~0x6000;
        break;
    case 4:
        if (code & 0x8000) code = (code & ~0x40) | 0x80;
        else code = (code & ~0x800) | 0x1000;
        break;
    case 6:
        if (code & 0x8000) code &= ~0xc0;
        else code &= ~0x1800;
        break;
    }
    goto consume_ret;

ret_ffff:
    code = 0xffff;
    goto ret;

dollar_0:
    code = 0xfffe;
    goto consume_ret;

dollar_A:
    code = (code & ~0xb00) | 0x9000;
    goto consume_ret;

dollar_letter:
    d -= 'B';
    if (d == 0) {
        code |= 0x9800;
    } else {
        d -= 2;
        if (d == 0) {
            code = (code & ~0xa00) | 0x9100;
        } else {
            d--;
            if (d != 0) goto ret_ffff;
            code = (code & ~0x900) | 0x9200;
        }
    }
    goto consume_ret;

consume_ret:
    s++;
    D_002F6A28 = s;
    goto ret;

digit:
    c = *s;
    if (c < '0' || c > '8') goto not_digit;
    d = (signed char)c;
    s++;
    D_002F6A28 = s;
    code &= ~0x8000;
    switch (d - 0x30) {
    case 0:
        if (code & 0x8000) code = (code & ~0x500) | 0x200;
        else code &= ~0x6000;
        if (code & 0x8000) code = (code & ~0x80) | 0x40;
        else code = (code & ~0x1000) | 0x800;
        goto ret;
    case 1:
        if (code & 0x8000) code = (code & ~0x500) | 0x200;
        else code &= ~0x6000;
        if (code & 0x8000) code = (code & ~0x40) | 0x80;
        else code = (code & ~0x800) | 0x1000;
        goto ret;
    case 2:
        if (code & 0x8000) code = (code & ~0x500) | 0x200;
        else code &= ~0x6000;
        if (code & 0x8000) code &= ~0xc0;
        else code &= ~0x1800;
        goto ret;
    case 3:
        code = (code & ~0x2000) | 0x8000;
        goto ret;
    case 4:
        code = (code & ~0x4000) | 0x2000;
        goto ret;
    case 5:
        code = (code & ~0x1800) | 0x6000;
        goto ret;
    case 6:
        code = (code & ~0x1000) | 0x6800;
        goto ret;
    case 7:
        code = (code & ~0x800) | 0x7000;
        goto ret;
    case 8:
        code |= 0x7800;
        goto ret;
    }

not_digit:
    if (c == '9') {
        s++;
        D_002F6A28 = s;
        code = 0xfffd;
    } else {
        code = 0xfffe + (c != 0);
    }

ret:
    return code;
}

int func_001EEE49(int i) {
    volatile int *gp = &D_002F6A38;
    if (~*gp & 1) {
        return D_002955B8[i];
    }
    return D_002955B8[i] + 1 + 1;
}

int AllocObj::func_001EEE62(int size, int flag) {
    unsigned int sz = (size + 7) & 0xfffffff8;
    if (flag) return fn0(sz);
    if (sz == 0) sz = 8;
    if ((unsigned int)field_10 < sz) {
        int space = 0x1fc;
        if (sz > (unsigned int)space) return 0;
        int *p = (int *)D_002F6A04.func_001EEE62(0x200, 1);
        int *blk;
        if (p) {
            *p = 0;
            blk = p;
        } else {
            blk = 0;
        }
        if (blk == 0) return 0;
        if (field_c) *field_c = (int)blk;
        else field_8 = (int)blk;
        field_c = blk;
        field_10 = space - (int)sz;
    } else {
        field_10 -= (int)sz;
    }
    return (int)(field_c + 1) + field_10;
}

BitObj *BitObj::func_001EEEE6(BitObj *o)
{
    s4 = o->s4;
    b4 = o->b4;
    b5 = o->b5;
    b6 = o->b6;
    b7 = o->b7;
    f0 = o->f0;
    b8 = o->b8;
    return this;
}

BitObj *BitObj::func_001EEF4F(BitObj *o)
{
    if (s4 == 0 || s4 == 2) {
        s4 = o->s4;
        b4 = o->b4;
        b5 = o->b5;
        b6 = o->b6;
        b7 = o->b7;
        f0 = o->f0;
    }
    return this;
}

int *S_001EEFBA::func_001EEFBA(int idx)
{
    if (idx < 0 || idx > 9) {
        return &f2C;
    }
    if (count == -1 || idx > count) {
        return &f34;
    }
    return items[idx];
}

S_001EEFE3 *S_001EEFE3::func_001EEFE3(S_001EEFE3 *n)
{
    if (n != 0) {
        S_001EEFE3 *last = next;
        if (last != 0) {
            last->Tail()->next = n;
        } else {
            next = n;
        }
    }
    return this;
}

int func_001EF00C(void)
{
    int v = 1;
    return v;
}

char S_001EF010::func_001EF010(void)
{
    return c;
}

char *S_001EF010::func_001EF014(char *dst, int n)
{
    if (dst && n) { *dst = c; return dst; }
    return 0;
}

int S_001EF45F::func_001EF02F(void)
{
    return fC;
}

S_001EF033 *__fastcall func_001EF033(S_001EF033 *self, int unused, BitObj *p)
{
    self->f4 = 0;
    self->vtbl = &D_00295BD8;
    if (p != 0 && (p->s4 == 1 || p->s4 == 3)) {
        p = 0;
    }
    self->f8 = p;
    return self;
}

S_001EF062 *__fastcall func_001EF062(S_001EF062 *self, int unused, int mode)
{
    self->f4 = 0;
    self->vtbl = &D_00295BE4;
    self->f8 = mode;
    self->fC = (mode == 2) ? 4 : 0;
    return self;
}

unsigned char S_001EF087::func_001EF087(void)
{
    unsigned char t = (f8 != 2);

    t--;
    return t & 0x20;
}

static __declspec(noinline) char *func_001EF094(char *dst, const char *src, unsigned int count)
{
    char *p = dst;
    char c;

    while (count != 0) {
        c = *src;
        *p = c;
        if (c == 0) {
            break;
        }
        p++;
        src++;
        count--;
    }
    return dst;
}

void *__cdecl func_001EF0B4(void *a)
{
    S_001EF0B4_Pos p1;
    S_001EF0B4_Pos p2;

    p1.off = 0;
    p1.state = 0;
    p2.off = 0;
    p2.state = 0;
    func_001F23B8(a, &p2, 0, &p1, 0);
    return a;
}

void *__cdecl func_001EF0E7(void *a)
{
    S_001EF0B4_Pos p1;
    S_001EF0B4_Pos p2;

    p1.off = 0;
    p1.state = 0;
    p2.off = 0;
    p2.state = 0;
    func_001F23B8(a, &p2, 0, &p1, 1);
    return a;
}

BitObj *BitObj::func_001EF11B(BitObj *p)
{
    S_001EF033 *obj;

    if (p != 0) {
        obj = (S_001EF033 *)D_002F6A04.func_001EEE62(0xc, 0);
        if (obj != 0) {
            obj = obj->func_001EF033(p);
        } else {
            obj = 0;
        }
        f0 = (int)obj;
        s4 = (f0 != 0) ? 0 : 3;
    } else {
        s4 = 0;
        f0 = 0;
    }
    b4 = 0;
    b5 = 0;
    b6 = 0;
    b7 = 0;
    b8 = 0;
    return this;
}

BitObj *BitObj::func_001EF170(int mode)
{
    S_001EF062 *obj;

    s4 = (mode == 1 || mode == 3) ? mode : 0;
    obj = (S_001EF062 *)D_002F6A04.func_001EEE62(0x10, 0);
    if (obj != 0) {
        obj = obj->func_001EF062(mode);
    } else {
        obj = 0;
    }
    b4 = 0;
    b5 = 0;
    b6 = 0;
    b7 = 0;
    b8 = 0;
    f0 = (int)obj;
    if (obj == 0) {
        s4 = 3;
    }
    return this;
}

int __fastcall func_001EF1D0(BitObj *self, int unused)
{
    return self->s4 == 0 || self->s4 == 2;
}

int __fastcall func_001EF1E7(BitObj *a, int b)
{
    if (a->f0 != 0 && func_001EF1D0(a, b) != 0) {
        return 0;
    }
    return 1;
}

int __fastcall func_001EF1FC(BitObj *self, int unused)
{
    if (func_001EF1E7(self, unused) == 0 && self->b5) {
        return 1;
    }
    return 0;
}

int __fastcall func_001EF210(BitObj *self, int unused)
{
    int sum = 0;
    S_001EF210_Node *n;

    if (func_001EF1E7(self, unused) == 0) {
        for (n = (S_001EF210_Node *)self->f0; n != 0; n = n->next) {
            sum += n->v0();
        }
    }
    return sum;
}

unsigned char __fastcall func_001EF235(BitObj *self, int unused)
{
    S_001EF210_Node *last = 0;
    S_001EF210_Node *n;

    if (func_001EF1E7(self, unused) == 0) {
        for (n = (S_001EF210_Node *)self->f0; n != 0; n = n->next) {
            if (n->v0() != 0) {
                last = n;
            }
        }
        if (last != 0) {
            return last->v1();
        }
    }
    return 0;
}

char *__fastcall func_001EF26D(BitObj *self, int unused, char *buf, int n)
{
    if (func_001EF1E7(self, unused) == 0) {
        S_001EF210_Node *p;
        int len;
        char *dst;
        if (buf == 0) {
            n = func_001EF210(self, unused) + 1;
            buf = (char *)D_002F6A04.func_001EEE62(n, 0);
            if (buf == 0) {
                return buf;
            }
        }
        dst = buf;
        for (p = (S_001EF210_Node *)self->f0; p != 0 && n > 0; p = p->next) {
            len = p->v0();
            if (len != 0) {
                if (n - len < 0) {
                    len = n;
                }
                if (p->v2(dst, len) != 0) {
                    n -= len;
                    dst += len;
                }
            }
        }
        *dst = 0;
    } else if (buf != 0) {
        *buf = 0;
    }
    return buf;
}

BitObj *__fastcall func_001EF2FE(BitObj *self, int unused, BitObj *o)
{
    if (self->s4 != 3 && func_001EF1D0(o, (int)self) == 0) {
        self->s4 = o->s4;
    }
    return self;
}

BitObj *BitObj::func_001EF333(int mode)
{
    if (mode == 1 || mode == 3) {
        f0 = 0;
        if (s4 != 3) {
            s4 = mode;
        }
    } else if (s4 == 0 || s4 == 2) {
        S_001EF062 *p;
        void *mem;

        b4 = 0;
        b5 = 0;
        b6 = 0;
        b7 = 0;
        mem = (void *)D_002F6A04.func_001EEE62(0x10, 0);
        if (mem != 0) {
            p = ((S_001EF062 *)mem)->func_001EF062(mode);
        } else {
            p = 0;
        }
        f0 = (int)p;
        if (p == 0) {
            s4 = 3;
        }
    }
    return this;
}

S_001EEFBA *S_001EEFBA::func_001EF3B4(void)
{
    ((BitObj *)&f2C)->func_001EF170(3);
    ((BitObj *)&f34)->func_001EF170(1);
    count = -1;
    return this;
}

S_001EEFBA *S_001EEFBA::func_001EF3D2(BitObj *src)
{
    if (count != 9 && src->func_001EF1E7() == 0) {
        BitObj *mem = (BitObj *)D_002F6A04.func_001EEE62(8, 0);
        BitObj *copy;

        if (mem != 0) {
            copy = mem->func_001EEEE6(src);
        } else {
            copy = 0;
        }
        if (copy != 0) {
            count++;
            items[count] = (int *)copy;
        }
    }
    return this;
}

S_001EF033 *__fastcall func_001EF419(int v, int unused)
{
    S_001EF033 *obj;
    BitObj *raw;

    obj = (S_001EF033 *)D_002F6A04.func_001EEE62(0xc, 0);
    if (obj != 0) {
        raw = (BitObj *)D_002F6A04.func_001EEE62(8, 0);
        return obj->func_001EF033(raw != 0 ? raw->Reset(v) : 0);
    }
    return 0;
}

S_001EF45F *__fastcall func_001EF45F(S_001EF45F *self, int unused, const char *src, int len)
{
    self->f4 = 0;
    self->vtbl = &D_00295BF0;
    if (len == 0 && src != 0) {
        int n = 0;
        while (src[n] != 0) {
            n++;
        }
        len = n;
    }
    if (len != 0 && src != 0) {
        self->f8 = (char *)D_002F6A04.func_001EEE62(len, 0);
        self->fC = len;
        if (self->f8 != 0) {
            func_001EF094(self->f8, src, len);
        }
    } else {
        self->f8 = 0;
        self->fC = 0;
    }
    return self;
}

char S_001EF45F::func_001EF4C6(void)
{
    if (fC != 0) {
        return f8[fC - 1];
    }
    return 0;
}

char *S_001EF45F::func_001EF4D8(char *dst, int n)
{
    char *res;
    if (n > fC) n = fC;
    res = 0;
    if (f8 != 0 && dst != 0 && n != 0) res = func_001EF094(dst, f8, n);
    return res;
}

int S_001EF033::func_001EF509()
{
 if(f8) return f8->func_001EF210();
 return 0;
}

unsigned char S_001EF033::func_001EF518()
{
    if (f8) return f8->func_001EF235();
    return 0;
}

char *S_001EF033::func_001EF527(char *dst, int n)
{
    char *res = 0;
    if (f8 != 0) {
        if (n > 0 && dst != 0) res = f8->func_001EF26D(dst, n);
        else if (n < 0 && dst != 0) res = f8->func_001EF26D(dst, n);
    }
    return res;
}

char *S_001EF062::func_001EF544(char *dst, int n)
{
    char *res;
    if (n > fC) n = fC;
    res = 0;
    if (f8 == 2 && dst != 0 && n != 0) res = func_001EF094(dst, D_00295BFC, n);
    return res;
}

S_001EF577 *S_001EF577::func_001EF577(void *a, char *name, int c, int d, int e)
{
    ((S_001EEFBA *)this)->func_001EF3B4();
    ((S_001EEFBA *)f3C)->func_001EF3B4();
    D_002F6A2C = name;
    D_002F6A28 = name;
    if (a != 0) {
        D_002F6A34 = c - 1;
        D_002F6A30 = a;
    } else {
        D_002F6A30 = 0;
        D_002F6A34 = 0;
    }
    D_002F6A38 = e;
    D_002F6A20 = f3C;
    D_002F6A3C = d;
    D_002F6A18 = this;
    return this;
}

void *func_001EF5E4(BitObj *self, BitObj *p)
{
    void *func_001F306F(void *, BitObj *);

    if (*D_002F6A28 == '@') {
        D_002F6A28++;
        self->func_001EF11B(p);
    } else {
        func_001F306F(self, p);
    }
    return self;
}

BitObj *BitObj::func_001EF613(int a)
{
    S_001EF062 *q;
    void *mem;

    if (func_001EF1E7() != 0 || a == 1 || a == 3) {
        func_001EF333(a);
    } else {
        mem = (void *)D_002F6A04.func_001EEE62(0x10, 0);
        if (mem != 0) {
            q = ((S_001EF062 *)mem)->func_001EF062(a);
        } else {
            q = 0;
        }
        if (q != 0) {
            f0 = (int)((S_001EEFE3 *)f0)->func_001EF419();
            if (f0 != 0) {
                ((S_001EEFE3 *)f0)->func_001EEFE3((S_001EEFE3 *)q);
            }
        } else {
            f0 = 0;
        }
        if (f0 == 0) {
            s4 = 3;
        }
    }
    return this;
}

void BitObj::func_001EF68E(char *p, volatile int n)
{
    int len;
    S_001EF68E_Char *q;

    if (s4 == 1 || s4 == 3) {
        return;
    }
    if (f0 != 0) {
        func_001EF333(3);
        return;
    }
    if (p == 0 || (len = n) == 0) {
        s4 = 1;
        return;
    }
    switch (len) {
    default:
        q = (S_001EF68E_Char *)D_002F6A04.func_001EEE62(0x10, 0);
        if (q != 0) {
            q = (S_001EF68E_Char *)((S_001EF45F *)q)->func_001EF45F(p, n);
        }
        break;
    case 1:
        q = new S_001EF68E_Char(*p);
        break;
    case 0:
        q = 0;
        break;
    }
    f0 = (int)q;
    if (q == 0) {
        s4 = 3;
    }
}

BitObj *__fastcall func_001EF734(BitObj *self, int unused, char c)
{
    self->f0 = 0;
    self->s4 = 0;
    self->b4 = 0;
    self->b5 = 0;
    self->b6 = 0;
    self->b7 = 0;
    self->b8 = 0;
    if (c != 0) {
        func_001EF68E(&c, 1);
    }
    return self;
}

BitObj *BitObj::func_001EF759(char *s)
{
    int n;

    ClearFlags();
    f0 = 0;
    if (s != 0) {
        n = 0;
        while (s[n] != 0) {
            n++;
        }
        func_001EF68E(s, n);
    }
    return this;
}

BitObj *BitObj::func_001EF789(char **pp, char delim)
{
    unsigned int *flags = (unsigned int *)((char *)this + 4);
    unsigned int st;
    char *start;
    char *p;
    char c;
    int n;

    ClearFlags();
    st = *flags;
    n = 0;
    f0 = 0;
    p = *pp;
    if (p != 0) {
        if (*p != 0) {
            start = p;
            do {
                p = *pp;
                c = *p;
                if (c == delim) {
                    break;
                }
                if (c != '_' && c != '$' && (c < 'a' || c > 'z') && (c < 'A' || c > 'Z') &&
                    (c < '0' || c > '9') && (D_002F6A3A & 1) == 0) {
                    st = (*flags & 0xfffffff1) | 1;
                    *flags = st;
                    return this;
                }
                n++;
                p++;
                *pp = p;
            } while (*p != 0);
            func_001EF68E(start, n);
            p = *pp;
            c = *p;
            if (c != 0) {
                *pp = p + 1;
                if (c != delim) {
                    st = (*flags & 0xfffffff3) | 3;
                    f0 = 0;
                    *flags = st;
                    return this;
                }
                *flags = *flags & 0xfffffff0;
                return this;
            }
            st = *flags;
            if ((st & 0xf) != 0) {
                return this;
            }
        }
        st = (st & 0xfffffff2) | 2;
        *flags = st;
        return this;
    }
    st = (st & 0xfffffff1) | 1;
    *flags = st;
    return this;
}

BitObj *BitObj::func_001EF848(unsigned int v)
{
    char buf[11];
    char *p;

    f0 = 0;
    ClearFlags();
    buf[10] = 0;
    p = &buf[10];
    do {
        *--p = (char)(v % 10) + '0';
        v /= 10;
    } while (v != 0);
    func_001EF68E(p, (int)(&buf[10] - p));
    return this;
}

BitObj *BitObj::func_001EF88F(long num)
{
    char buf[12];
    char *pBuf = buf + 11;
    char sign;

    *(unsigned short *)((char *)this + 4) &= 0xfe00;
    f0 = 0;
    buf[11] = 0;
    sign = 0;
    if (num < 0) {
        sign = 1;
        num = -num;
    }
    do {
        *--pBuf = (char)(num % 10) + '0';
        num = (unsigned long)num / 10;
    } while (num != 0);
    if (sign) {
        *--pBuf = '-';
    }
    func_001EF68E(pBuf, (buf + 11) - pBuf);
    return this;
}

BitObj *BitObj::func_001EF8F6(int a0, int a1) {
    BitObj local;
    local.func_001EEEE6(this);
    int r = local.func_001EF1E7();
    if (r != 0) local.func_001EF333(a1);
    else local.func_001EF613(a1);
    ((BitObj *)a0)->func_001EEEE6(&local);
    return (BitObj *)a0;
}

BitObj *BitObj::func_001EF935(BitObj *o)
{
    if (o->func_001EF1E7() != 0) {
        func_001EF613(o->s4);
    } else if (func_001EF1E7() != 0) {
        func_001EEF4F(o);
    } else {
        f0 = (int)((S_001EEFE3 *)f0)->func_001EF419();
        if (f0 != 0) {
            ((S_001EEFE3 *)f0)->func_001EEFE3((S_001EEFE3 *)o->f0);
        } else {
            ((unsigned int *)this)[1] = (((unsigned int *)this)[1] & 0xfffffff3) | 3;
        }
    }
    return this;
}

BitObj *BitObj::func_001EF999(char c)
{
    b4 = 0;
    b5 = 0;
    b6 = 0;
    b7 = 0;
    func_001EF68E(&c, 1);
    return this;
}

BitObj *BitObj::func_001EF9B2(char *s)
{
    int len;

    b4 = 0;
    b5 = 0;
    b6 = 0;
    b7 = 0;
    len = 0;
    while (s[len] != 0) {
        len++;
    }
    func_001EF68E(s, len);
    return this;
}

