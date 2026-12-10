/* 1 function from 0x000AD5C0 to 0x000ADF20, found by Ghidra. */
#include "common.h"
#include <string.h>
struct Str3 { char c[3]; };
extern Str3 D_0027B520, D_0027B518, D_0027B510, D_0027B50C;
struct T {
    int f0;
    char pad4[0x28 - 4];
    int a28[10];
    int a50[10];
    int a78[10];
    int aA0[10];
    int aC8[10];
    int aF0[10];
    int a118[10];
    int f140;
    void func_000A7650(int c);
    void func_000A7500(void);
    int func_000AD5C0(int a, int *out, int c);
};

struct Dir { int v; };
static inline void AddInput(Dir *u, int &cnt, int &flag, const Dir &d)
{
    if (flag) {
        if (d.v != -1) {
            if (cnt == 0 || d.v != u[cnt - 1].v) {
                u[cnt++] = d;
                flag = 0;
            }
        }
    } else if (d.v == -1) {
        u[cnt++] = d;
        flag = 1;
    }
}

int T::func_000AD5C0(int a, int *out, int c)
{
    int t[5];
    int u[5];
    int cnt, i, flag, s, n, v;

    func_000A7650(c);
    n = f140;
    if (n == 0)
        return 0;
    int sentinel;
    memset(&sentinel, -1, sizeof(sentinel));
    if (a == sentinel) {
        for (i = 0; i < 5; i++) {
            if (aF0[i])
                t[i] = a28[i];
            else
                t[i] = -2;
        }
        cnt = 0;
        memset(u, -1, sizeof(u));
        flag=1;
        v=t[0]; if(flag) { if(v!=sentinel) { if(cnt==0 || v!=u[cnt-1]) {u[cnt++]=v; flag=0;} } } else if(v==sentinel) {u[cnt++]=v; flag=1;}
        v=t[1]; if(flag) { if(v!=sentinel) { if(cnt==0 || v!=u[cnt-1]) {u[cnt++]=v; flag=0;} } } else if(v==sentinel) {u[cnt++]=v; flag=1;}
        v=t[2]; if(flag) { if(v!=sentinel) { if(cnt==0 || v!=u[cnt-1]) {u[cnt++]=v; flag=0;} } } else if(v==sentinel) {u[cnt++]=v; flag=1;}
        v=t[3]; if(flag) { if(v!=sentinel) { if(cnt==0 || v!=u[cnt-1]) {u[cnt++]=v; flag=0;} } } else if(v==sentinel) {u[cnt++]=v; flag=1;}
        v=t[4]; if(flag) { if(v!=sentinel) { if(cnt==0 || v!=u[cnt-1]) {u[cnt++]=v; flag=0;} } } else if(v==sentinel) {u[cnt++]=v; flag=1;}
        if(u[0]==4 && u[1]==-1 && u[2]==6 && u[3]==-1 && u[4]==6) {for(i=1;i<f140;i++) a78[i]=0; return 5;}
        if(u[0]==4 && u[1]==-1 && u[2]==4 && u[3]==-1 && u[4]==4) {for(i=1;i<f140;i++) a78[i]=0; return 3;}
        if(u[0]==6 && u[1]==-1 && u[2]==4 && u[3]==-1 && u[4]==4) {for(i=1;i<f140;i++) a78[i]=0; return 4;}
        if(u[0]==4 && u[1]==-1 && u[2]==6) {for(i=1;i<f140;i++) a78[i]=0; return 2;}
        if(u[0]==6 && u[1]==-1 && u[2]==4) {for(i=1;i<f140;i++) a78[i]=0; return 1;}
        goto no_match;
    }
    if (a == 4) {
        cnt = 0;
        flag = 1;
        for (i = 0; i < 5; i++) {
            t[i] = -2;
            if (flag && (a28[i] == 4 || a28[i] == 0 || a28[i] == 3)) {
                t[cnt++] = 4;
                flag = 0;
            } else if (a28[i] == -1 && cnt != 0) {
                t[cnt] = -1;
                flag = 1;
                ++cnt;
            }
        }
        if (t[0] == 4 && t[1] == -1 && t[2] == 4) {
            func_000A7500();
            return 6;
        }
no_match:
        return 0;
    }
    if (a == 3) {
        s = f0;
        if (s == 4) { *out = 0; func_000A7500(); return 7; }
        if (s == 6) { *out = 3; func_000A7500(); return 7; }
        if (s == 7) { *out = 2; func_000A7500(); return 7; }
        if (s == 5) { *out = 5; func_000A7500(); return 7; }
        if (s == 1) { *out = 6; func_000A7500(); return 7; }
        if (s == 0) { *out = 6; func_000A7500(); return 7; }
        if (s == 2) { *out = 6; func_000A7500(); return 7; }
        if (s == 3) { *out = 6; func_000A7500(); return 7; }
        return 0;
    }
    if (a == 2) {
        s = f0;
        if (s == 4) { *out = 4; func_000A7500(); return 8; }
        if (s == 6) { *out = 6; func_000A7500(); return 8; }
        if (s == 7) { *out = 7; func_000A7500(); return 8; }
        if (s == 5) { *out = 5; func_000A7500(); return 8; }
        if (s == 1) { *out = 1; func_000A7500(); return 8; }
        if (s == 0) { *out = 0; func_000A7500(); return 8; }
        if (s == 2) { *out = 2; func_000A7500(); return 8; }
        if (s == 3) { *out = 3; func_000A7500(); return 8; }
        *out = 0;
        return 8;
    }
    unsigned char codes[3];
    flag=1;
    char names[3][260];
    char *name = names[0];
    memset(codes,0,sizeof(codes));
    for (i=0;i<3;i++,name+=260) *name=0;
    cnt=0;
    for(i=n-1;i>=0;i--) {
        s=a28[i];
        if(s==-1) {flag=1; continue;}
        if(flag) {
            if(cnt>=3) { --cnt; for(int j=0;j<cnt;j++) codes[j]=codes[j+1]; break; }
            switch(s) {
            case 0: codes[cnt]=2; strcpy(names[cnt],"UR"); flag=0; ++cnt; break;
            case 1: codes[cnt]=8; strcpy(names[cnt],"DR"); flag=0; ++cnt; break;
            case 2: codes[cnt]=32; strcpy(names[cnt],"DL"); flag=0; ++cnt; break;
            case 3: codes[cnt]=128; strcpy(names[cnt],"UL"); flag=0; ++cnt; break;
            case 4: codes[cnt]=1; strcpy(names[cnt],"U"); flag=0; ++cnt; break;
            case 5: codes[cnt]=4; strcpy(names[cnt],"R"); flag=0; ++cnt; break;
            case 6: codes[cnt]=16; strcpy(names[cnt],"D"); flag=0; ++cnt; break;
            case 7: codes[cnt]=64; strcpy(names[cnt],"L"); flag=0; ++cnt; break;
            }
        } else {
            switch(s) {
            case 0: codes[cnt-1]=2; strcpy(names[cnt-1],"UR"); break;
            case 1: codes[cnt-1]=8; strcpy(names[cnt-1],"DR"); break;
            case 2: codes[cnt-1]=32; strcpy(names[cnt-1],"DL"); break;
            case 3: codes[cnt-1]=128; strcpy(names[cnt-1],"UL"); break;
            case 4: codes[cnt-1]=1; strcpy(names[cnt-1],"U"); break;
            case 5: codes[cnt-1]=4; strcpy(names[cnt-1],"R"); break;
            case 6: codes[cnt-1]=16; strcpy(names[cnt-1],"D"); break;
            case 7: codes[cnt-1]=64; strcpy(names[cnt-1],"L"); break;
            }
        }
    }
    int x=0,y=0,z=0;
    if(codes[0]) x=codes[0];
    if(codes[1]) y=codes[1]<<8;
    if(codes[2]) z=codes[2]<<16;
    *out=x|y|z;
    if(!*out) return 0;
    for(i=1;i<f140;i++) a78[i]=0;
    aA0[0]=0;
    return 9;
}
