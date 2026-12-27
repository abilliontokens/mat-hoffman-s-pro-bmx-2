/* 7 functions from 0x0013C960 to 0x0013D780, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

template <class T> inline T Min(T a, T b) { if (a > b) a = b; return a; }

void func_00012140(void *p);
void func_001E8390(void *p);

int func_001EA426(void *p, int a);

struct S_0013C960_Rec {
    int f0;
    int f4;
    int f8;
    int fC;
    void *f10;
    void *f14;
    int f18;
    int f1C;
    int f20;
    char f24;
};

struct S_0013C960_Ent {
    void *f0;
    int f4;
    int f8;
};

/* eight allocated buffers with their sizes, at +0x2C of C_0013C960 */
struct S_0013C960_BufSet {
    void *bufs[8];
    int sizes[8];
    int f40;
    int total;
};

struct S_0013C960_Elem {
    int f0;
    int f4;
    void *f8;
    int fC;
    int f10;
    int f14;
    unsigned int f18;
    int f1C;
};

struct C_0013C960 {
    char pad0[8];
    int f8;
    S_0013C960_Rec *fC;
    int f10;
    char pad14[0x10];
    int *f24;
    int *f28;
    int f2C[8];
    char pad4C[0x6c - 0x4c];
    int f6C;
    int f70;
    char pad74[0x7c - 0x74];
    void *f7C;
    S_0013C960_Ent f80[8];
    int fE0;
    int fE4;
    S_0013C960_Elem *fE8;
    int fEC;
    int fF0;
    int fF4;
    int fF8;
    int fFC;
    int f100;
    char *EntryName(int index) { return (char *)fE8[index].f8; }
    int EntryFlagged(int index) { return fE8[index].f18 & 8; }
    int func_0013CA50(void);
    int func_0013B130(int a0);
    int func_0013C3D0(int a0, int a1, int *out);
    void func_0013B040(int a0);
    int func_0013D310(int a0, int a1, int *a2, int *a3, int a4);
    int func_0013B760(S_0013C960_Rec *p, int v);
    int func_0013BBA0(S_0013C960_Rec *p, int a1, int a2, int a3);
    int func_0013C9F0(int a0, int a1);
    void func_0013D400(void);
    int func_0013C660(int a0);
    void func_0013AEC0(int a0);
    void func_0013B840(S_0013C960_Rec *a0);
    int func_0013C960(int a0, int a1, int a2);
    int func_0013B3E0(void *a, int b);
    int func_0013D550(int a0, int a1, int a2);
    int func_0013C110(int a0);
    int func_0013CC80(int name, int a2, int compress, int encrypt, int a5, void *extra, unsigned extraSize, int clear);
};

int C_0013C960::func_0013C960(int a0, int a1, int a2)
{
    S_0013C960_Elem *e = &fE8[a0];
    S_0013C960_Rec *p = &fC[e->f0];
    if (func_0013B760(p, e->fC + e->f10)) {
        int avail = e->f14 - e->f10;
        int n = AsmMinI(a2, avail);
        if (n >= 1) {
            int r = this->func_0013BBA0(p, e->f4, a1, n);
            e->f10 += r;
            return r;
        }
    }
    return 0;
}

int C_0013C960::func_0013C9F0(int a0, int a1)
{
    int local = func_0013B130(a0);
    if (local == -1) {
        if (fFC != 0) {
            if (func_0013C3D0(a0, a1, &local) == 0) {
                return -1;
            }
        } else {
            return -1;
        }
    }
    func_0013B040(local);
    return local;
}

void *func_001E8AA5(int n);
int C_0013C960::func_0013CA50(void)
{
    int ok = 1;
    int i;
    int *q;

    if (fC != 0 && fE8 != 0) {
        func_0013C660(1);
    }
    if ((int *)&pad14 != 0) {
        q = f24;
        do {
            *q = -1;
            q++;
        } while (q <= f28);
    }
    if (fC != 0) {
        for (i = 0; i < f10; i++) {
            func_0013B840(&fC[i]);
        }
        func_001E8390(fC);
        fC = 0;
    }
    if (fE8 != 0) {
        for (i = 0; i < fEC; i++) {
            func_0013AEC0(i);
        }
        func_001E8390(fE8);
        fE8 = 0;
    }
    if (f6C != -1 && fC[f6C].f10 != 0) {
        func_00012140(fC[f6C].f10);
    }
    if (fC == 0) {
        f10 = 1;
        fC = (S_0013C960_Rec *)func_001E8AA5(0x28);
        f8 = 0;
        if (fC == 0) {
            f10 = 0;
            f8 = -1;
            ok = 0;
        } else {
            goto init1;
        }
    } else {
init1:
        for (i = 0; i < f10; i++) {
            fC[i].fC = 1;
            fC[i].f4 = 0;
            fC[i].f8 = 0;
            fC[i].f14 = 0;
            fC[i].f10 = 0;
            fC[i].f0 = i;
            fC[i].f18 = 0;
            fC[i].f20 = 0;
            fC[i].f1C = 0;
            fC[i].f24 = 0;
        }
    }
    if (fE8 == 0) {
        fEC = 1;
        fE8 = (S_0013C960_Elem *)func_001E8AA5(0x20);
        fE4 = 0;
        if (fE8 == 0) {
            fEC = 0;
            fE4 = -1;
            ok = 0;
        } else {
            goto init;
        }
    } else {
init:
        for (i = 0; i < fEC; i++) {
            fE8[i].f18 = 1;
            fE8[i].f8 = 0;
            fE8[i].f0 = 0;
            fE8[i].fC = 0;
            fE8[i].f10 = 0;
            fE8[i].f14 = 0;
            fE8[i].f4 = 0;
            fE8[i].f1C = 0;
        }
    }
    fF4 = -1;
    fF8 = -1;
    f100 = 0;
    return ok;
}

int func_0013AB60(int a);
void *func_0014FDF0(int a, void *b);
extern int D_00282960;
extern int D_00275FB4;
int func_0014FE80(void *buf, int size, int count, void *fp);
extern "C" int D_0014FEE0(void *fp);
int func_0014FED0(void *fp, int pos, int whence);
int func_0014FE10(void *fp);
extern "C" void func_0014FE50(void *fp);
unsigned short func_001DC820(void *src, void *dst, int size);
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
static __forceinline void Scramble_0013CC80(char *p, unsigned length, unsigned char cipher)
{
    char *end = p + length - 1;
    if (length > 1) do {
        unsigned char value = (unsigned char)*p ^ cipher;
        cipher += value;
        *p = value;
        p++;
    } while (p != end);
    *p ^= cipher;
}
#pragma optimize("a", on)
int C_0013C960::func_0013CC80(int name, int a2, int compress, int encrypt, int a5, void *extra, unsigned extraSize, int clear)
{
    unsigned char key;
    int i, offset, flags;
    unsigned short compressedSize;
    unsigned nameLength;
    char *output;
    int padded, numFiles;
    unsigned length;
    int remaining, headerSize, directorySize, tableBytes, readSize, formatVersion;
    unsigned chunkIndex;
    int tablePosition, markerFlag, chunks;
    void *fp;
    char *buffer;
    i=0;
    key=(unsigned char)func_0013AB60(name);
    if (!extra) { if(extraSize>0) return 0; }
    else { if(extraSize<=0) return 0; if(!a5) return 0; }
    fp=func_0014FDF0(name,&D_00282960);
    if (!fp) return 0;
    formatVersion=3;
    func_0014FE80(&formatVersion,4,1,fp);
    markerFlag=0; flags=0; padded=0;
    if(a2) { flags=0x300; markerFlag=1; padded=1; }
    if(compress) { flags|=0x140; padded=1; }
    if(encrypt) { int updated=flags|0x580; padded=1; flags=updated; }
    chunks=0; numFiles=0;
    do {
        if(fE8[i].f18 & 8) {
            unsigned size=(unsigned)fE8[i].f14;
            chunks+=size/0x6000;
            if(size%0x6000) chunks++;
            numFiles++;
        }
        i++;
    } while(i<fEC);
    tableBytes=chunks*2+2;
    headerSize=extraSize+8;
    if(compress) headerSize+=tableBytes+4;
    func_0014FE80(&headerSize,4,1,fp);
    func_0014FE80(&flags,4,1,fp);
    func_0014FE80(&a5,4,1,fp);
    tablePosition=0;
    if(compress) {
        func_0014FE80(&tableBytes,4,1,fp);
        tablePosition=D_0014FEE0(fp);
        for(int k=0;k<=chunks;k++) {
            int zero=0;
            func_0014FE80(&zero,2,1,fp);
        }
    }
    if(extraSize>0) func_0014FE80(extra,extraSize,1,fp);
    func_0014FE80(&numFiles,4,1,fp);
    nameLength=0; length=0;
    offset=0; directorySize=0;
    i=0;
    do {
        if(fE8[i].f18 & 8) {
            nameLength=strlen((char *)fE8[i].f8);
            directorySize+=nameLength+12;
        }
        i++;
    } while(i<fEC);
    func_0014FE80(&directorySize,4,1,fp);
    offset=0; i=0;
    do {
        if(fE8[i].f18 & 8) {
            char filename[0x104];
            strcpy(filename,(char *)fE8[i].f8);
            nameLength=strlen((char *)fE8[i].f8);
            length=fE8[i].f14;
            if(encrypt) {
                unsigned char cipher=key;
                char *p=filename, *end=filename+nameLength-1;
                if(nameLength>1) do {
                    unsigned char value=(unsigned char)*p ^ cipher; cipher+=value; *p=value; p++;
                } while(p!=end);
                *p^=cipher;
            }
            func_0014FE80(&nameLength,4,1,fp);
            func_0014FE80(filename,nameLength,1,fp);
            func_0014FE80(&offset,4,1,fp);
            func_0014FE80(&length,4,1,fp);
            if(padded) {
                unsigned n=(unsigned)fE8[i].f14/0x6000;
                if((unsigned)fE8[i].f14%0x6000) n++;
                offset+=n*0x6000;
            } else offset+=length;
        }
        i++;
    } while(i<fEC);
    chunkIndex=0; i=0;
    buffer=(char *)func_001E8AA5(0x6000);
    output=(char *)func_001E8AA5(0xc000);
    do {
        if(fE8[i].f18 & 8) {
            compressedSize=0;
            func_0013C110(i);
            int handle=func_0013C9F0((int)fE8[i].f8,(int)&D_00275FB4);
            remaining=fE8[i].f14;
            do {
                memset(buffer,0,0x6000);
                readSize=AsmMinI(0x6000,remaining);
                if(func_0013C960(handle,(int)buffer,readSize)!=readSize) {
                    func_0013C110(handle);
                    func_0014FE50(fp);
                    return 0;
                }
                if(encrypt) {
                    unsigned char cipher=((unsigned)key+chunkIndex)%255;
                    char *p=buffer, *end=buffer+0x5fff;
                    do { unsigned char value=(unsigned char)*p ^ cipher; cipher+=value; *p=value; p++; } while(p!=end);
                    *p^=cipher;
                }
                if(compress) {
                    compressedSize=func_001DC820(buffer,output,0x6000);
                    if(compressedSize>=0x6000) {
                        memcpy(output,buffer,0x6000);
                        compressedSize=0x6000;
                    }
                } else {
                    memcpy(output,buffer,0x6000);
                    compressedSize=0x6000;
                }
                if(compress) {
                    int pos=D_0014FEE0(fp);
                    func_0014FED0(fp,tablePosition,0);
                    func_0014FE80(&compressedSize,2,1,fp);
                    tablePosition=D_0014FEE0(fp);
                    func_0014FED0(fp,pos,0);
                }
                if(padded) func_0014FE80(output,compressedSize,1,fp);
                else func_0014FE80(output,readSize,1,fp);
                chunkIndex++;
                if(markerFlag) {
                    unsigned char marker=0xff;
                    func_0014FE80(&marker,1,1,fp);
                }
                remaining-=readSize;
            } while(remaining);
            func_0013C110(handle);
            if(clear) fE8[i].f18 &= ~8;
        }
        i++;
    } while(i<fEC);
    func_001E8390(buffer);
    func_001E8390(output);
    func_0014FE50(fp);
    return 1;
}
#pragma optimize("", on)
int C_0013C960::func_0013D310(int a0, int a1, int *a2, int *a3, int a4)
{
    S_0013C960_Elem *e;

    if (fF4 == -1 || fE8[fF4].f8 == 0 || func_001EA426(fE8[fF4].f8, a0) != 0) {
        fF4 = func_0013B130(a0);
        if (fF4 == -1) {
            if (fFC == 0) {
                return 0;
            }
            if (func_0013C3D0(a0, a1, &fF4) == 0) {
                return 0;
            }
        }
    }
    e = &fE8[fF4];
    if (e->f1C != 0) {
        if (a4 != 0) {
            *a2 = fF4;
        } else {
            *a2 = -1;
        }
        *a3 = e->f1C;
        if (fF0 != 0) {
            e->f18 |= 8;
        }
    } else {
        func_0013B040(fF4);
        *a2 = fF4;
        *a3 = 0;
    }
    return 1;
}

void C_0013C960::func_0013D400(void)
{
    S_0013C960_BufSet *set;
    int i;
    int *q;

    if (fC != 0 && fE8 != 0) {
        func_0013C660(1);
    }
    if ((int *)&pad14 != 0) {
        q = f24;
        do {
            *q = -1;
            q++;
        } while (q <= f28);
    }
    if (fC != 0) {
        for (i = 0; i < f10; i++) {
            func_0013B840(&fC[i]);
        }
        func_001E8390(fC);
        fC = 0;
    }
    if (fE8 != 0) {
        for (i = 0; i < fEC; i++) {
            func_0013AEC0(i);
        }
        func_001E8390(fE8);
        fE8 = 0;
    }
    if (f6C != -1 && fC[f6C].f10 != 0) {
        func_00012140(fC[f6C].f10);
    }
    set = (S_0013C960_BufSet *)((char *)this + 0x2c);
    for (i = 0; i < 8; i++) {
        if (set->bufs[i] != 0) {
            func_001E8390(set->bufs[i]);
            set->bufs[i] = 0;
        }
    }
    set->total = 0;
    if (f7C != 0) {
        func_001E8390(f7C);
        f7C = 0;
    }
    for (i = 0; i < 8; i++) {
        if (f80[i].f0 != 0) {
            func_001E8390(f80[i].f0);
            f80[i].f0 = 0;
        }
        f80[i].f4 = -2;
        f80[i].f8 = 0xffffa000;
    }
}

int C_0013C960::func_0013D550(int a0, int a1, int a2)
{
    int i;
    int last;
    int failed;
    int r;
    int *q;
    void *p;

    func_0013D400();
    f10 = a0;
    fC = (S_0013C960_Rec *)func_001E8AA5(f10 * sizeof(S_0013C960_Rec));
    f8 = 0;
    f100 = 0;
    if (fC == 0) {
        f10 = 1;
        fC = (S_0013C960_Rec *)func_001E8AA5(f10 * sizeof(S_0013C960_Rec));
    }
    if (fC == 0) {
        f10 = 0;
        f8 = -1;
    } else {
        for (i = 0; i < f10; i++) {
            fC[i].fC = 1;
            fC[i].f4 = 0;
            fC[i].f8 = 0;
            fC[i].f14 = 0;
            fC[i].f10 = 0;
            fC[i].f0 = i;
            fC[i].f18 = 0;
            fC[i].f20 = 0;
            fC[i].f1C = 0;
            fC[i].f24 = 0;
        }
    }
    fEC = a1;
    fE8 = (S_0013C960_Elem *)func_001E8AA5(fEC * sizeof(S_0013C960_Elem));
    fE4 = 0;
    if (fE8 == 0) {
        fEC = 1;
        fE8 = (S_0013C960_Elem *)func_001E8AA5(fEC * sizeof(S_0013C960_Elem));
    }
    if (fE8 == 0) {
        fEC = 0;
        fE4 = -1;
    } else {
        for (i = 0; i < fEC; i++) {
            fE8[i].f18 = 1;
            fE8[i].f8 = 0;
            fE8[i].f0 = 0;
            fE8[i].fC = 0;
            fE8[i].f10 = 0;
            fE8[i].f14 = 0;
            fE8[i].f4 = 0;
            fE8[i].f1C = 0;
        }
    }
    fF4 = -1;
    fF8 = -1;
    r = func_0013B3E0((char *)this + 0x2c, a2);
    last = -1;
    failed = 0;
    for (i = 0; i < 8; i++) {
        p = func_001E8AA5(0x6000);
        f80[i].f0 = p;
        if (p == 0) {
            f80[i].f4 = -2;
            failed = failed + 1;
        } else {
            f80[i].f4 = -1;
            last = i;
        }
        f80[i].f8 = 0xffffa000;
    }
    if (8 - failed < 2) {
        r = 0;
    }
    fE0 = last;
    q = f24;
    do {
        *q = -1;
        q++;
    } while (q <= f28);
    return r;
}

