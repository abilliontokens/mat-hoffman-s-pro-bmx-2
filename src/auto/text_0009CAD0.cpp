/* 2 functions from 0x0009CAD0 to 0x0009DA90, found by Ghidra. */
#include "common.h"

extern float D_00275460;
extern float D_00275544;
extern float D_00275548;
extern char D_00277038;
extern char D_0027A9D8;
extern int D_002A8490;
#define I4(p, o) (*(int *)((char *)(p) + (o)))
#define F4(p, o) (*(float *)((char *)(p) + (o)))
#define P4(p, o) (*(char **)((char *)(p) + (o)))
#define B1(p, o) (*(unsigned char *)((char *)(p) + (o)))
int __fastcall func_000988B0(char *self, int unused, char *a, char *b);
void __fastcall func_00096FE0(char *self, int unused, float dt);
void __fastcall func_00083A70(char *self, int unused, const char *name);
void __fastcall func_00095D70(char *self, int unused);
void __fastcall func_00096450(char *self, int unused, int arg);
int __fastcall func_00098080(char *self, int unused, const char *name);
void __fastcall func_00096AB0(char *self, int unused);
int __fastcall func_00097CA0(char *self, int unused, const char *name);
int func_001EA426(const char *a, const char *b);
int func_001ADCC0(char *buf, int size, const char *fmt, int val);
int func_001AC330(char *out, char *a, char *b);
int func_00109370(void);
int __fastcall func_00109380(char *self, int unused, int arg);
int __fastcall func_00109390(char *self, int unused, int arg);
int __fastcall func_001093A0(char *self, int unused, int arg);
struct C_0009CAD0_Calls {
    int func_00109370();
    int func_00109380(int);
    int func_00109390(int);
    int func_001093A0(int);
    int func_000988B0(char *, char *);
    void func_00096FE0(float);
    void func_00083A70(const char *);
    void func_00095D70();
    void func_00096450(int);
    int func_00098080(const char *);
    void func_00096AB0();
    int func_00097CA0(const char *);
};

__declspec(noinline) int C_0009CAD0_Calls::func_00109370() { return I4(this,0x34)+1; }
__declspec(noinline) int C_0009CAD0_Calls::func_00109380(int i) { return I4(this,0x38+i*4); }
__declspec(noinline) int C_0009CAD0_Calls::func_00109390(int i) { return I4(this,0x1c8+i*4); }
__declspec(noinline) int C_0009CAD0_Calls::func_001093A0(int i) { return I4(this,0x358+i*4); }



struct Manager_0009CAD0 {
    char pad0[0x484];
    float f484, f488;
    char pad48c[0x744-0x48c];
    float f744;
};

struct S_0009CAD0 {
    char *arr0;
    char *arr1;
    char *arr2;
    int cnt0;
    int cnt1;
    int cnt2;
    int mode0;
    int mode1;
    char pad20[0x198 - 0x20];
    char *unk198;
    int func_0009CAD0(float dt, char *a, char *b);
};

static __forceinline void vec3_set(float *out, float x, float y, float z) {
    out[3] = 1.0f;
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

int S_0009CAD0::func_0009CAD0(float dt, char *a, char *b)
{
    char *mgr;
    char **list;
    int count;
    int group;
    int j;
    int k;
    int flag;



    if (a == 0 || I4(a, 0x24) == 0)
        goto invalid;
    ((C_0009CAD0_Calls *)(this))->func_000988B0( a, b);
    mgr = P4(P4(P4(this, 0x198), 0x64), 0x4e0);
    mgr = P4(mgr, 0x1a8);

    for (group = 0; group < 3; group++) {
        switch (group) {
        case 0: list = *(char ***)((char *)this + 0); break;
        case 1: list = *(char ***)((char *)this + 4); break;
        case 2: list = *(char ***)((char *)this + 8); break;
        default: list = 0; break;
        }
        switch (group) {
        case 0: count = I4(this, 0xc); break;
        case 1: count = I4(this, 0x10); break;
        case 2: count = I4(this, 0x14); break;
        default: count = 0; break;
        }
        for (j = 0; j < count; j++) {

            ((C_0009CAD0_Calls *)(list[j]))->func_00096FE0( dt);
            if (group != (I4(P4(this, 0x198), 0x1c8) ? I4(this, 0x1c) : I4(this, 0x18)) && I4(list[j], 0x1a8) == 0) continue;
            {

                flag = 1;
                if (F4(list[j], 0x1c0) > D_00275544) {
                    if ((I4(mgr, 0x1178) != 0 || I4(mgr, 0x5c8) != 0) &&
                        (I4(mgr, 0x454) == 0 || I4(list[j], 0x1c4) != 0)) {
                        F4(list[j], 0x1c0) = F4(list[j], 0x1c0) - dt;
                        if (F4(list[j], 0x1c0) <= D_00275544) {
                            int cleared = 0;
                            int any = 0;
                            int kk;
                            if (I4(mgr, 0x5c8) != 0)
                                flag = 0;
                            for (kk = 0; kk < I4(list[j], 0x1b8); kk++) {
                                if (I4((*(char ***)(list[j] + 0x1c8))[kk], 0x40) == 0) {
                                if (I4((*(char ***)(list[j] + 0x1c8))[kk], 0x44) != 0) {
                                if (flag != 0) {
                                    I4((*(char ***)(list[j] + 0x1c8))[kk], 0x2f0) = 0;
                                    I4((*(char ***)(list[j] + 0x1c8))[kk], 0x2f4) = 0;
                                    I4((*(char ***)(list[j] + 0x1c8))[kk], 0x2f8) = 0;
                                    I4((*(char ***)(list[j] + 0x1c8))[kk], 0x2fc) = 0;
                                    I4((*(char ***)(list[j] + 0x1c8))[kk], 0x40) = 1;
                                    cleared++;
                                    any = 1;
                                    if (B1((*(char ***)(list[j] + 0x1c8))[kk], 0x84) != 0)
                                        ((C_0009CAD0_Calls *)(P4(P4(this, 0x198), 0x170)))->func_00083A70( (*(char ***)(list[j] + 0x1c8))[kk] + 0x84);
                                    if (I4(list[j], 0x1b8) > 1)
                                        ((C_0009CAD0_Calls *)((*(char ***)(list[j] + 0x1c8))[kk]))->func_00095D70();
                                }
                                I4((*(char ***)(list[j] + 0x1c8))[kk], 0x44) = 0;
                                }
                                } else cleared++;
                            }
                            *(int *)(list[j] + 0x1c0) = 0;
                            I4(list[j], 0x1c4) = 0;
                            if (any != 0 && cleared < I4(list[j], 0x1b8)) {
                                char buf1[5];
                                char buf2[0x104];
                                func_001ADCC0(buf1, 5, &D_00277038, cleared);
                                func_001AC330(buf2, list[j] + 0x78, buf1);
                                if (buf2[0])
                                    ((C_0009CAD0_Calls *)(P4(P4(this, 0x198), 0x170)))->func_00083A70( buf2);
                            }
                        } else flag = 0;
                    } else flag = 0;
                }
            }
            if (I4(list[j], 0x48e0) == 0) {
                int kk;
                for (kk = 0; kk < I4(list[j], 0x1b8); kk++) {
                    
                    if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x40) != 0)
                        continue;
                    if (I4(mgr, 0x1178) == 0 && I4(mgr, 0x117c) != 0) {
                        I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f0) = 0;
                        I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f4) = 0;
                        I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 0;
                        I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2fc) = 0;
                    }
                    if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0) == 1) {
                        int e;
                        int l20 = 0;
                        int l24 = 0;
                        int l28 = 0;
                        int l34 = 0;
                        
                        e=0;
                        if(e < I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x2554)) {
                        int po; int off=0; po=0x2580;
                        for (;e<I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x2554);e++,po+=4,off+=0x78) {
                            int n=I4(((*(char ***)(list[j] + 0x1c8))[kk]),po-0x28);
                            int allow;
                            if(I4(((*(char ***)(list[j] + 0x1c8))[kk]),po)) {
                                if(I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x28)) {
                                    char *t=P4(P4(P4(this,0x198),0x64),0x530);
                                    allow=I4(P4(P4(t,0x34),n*4),0xc);
                                } else allow=I4((*(char***)(b+0x28))[n],0x18);
                                l28=allow;
                                if(!allow) goto inactive_requirement;
                                {
                                    int l48=0, lok=0;
                                    int v1=I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x528);
                                    if(v1==-1 || I4(mgr,0x718)==v1) l48=1;
                                    int v2=I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x550);
                                    if(I4(mgr,0xa44)==v2) lok=1;
                                    if(v2==-1) lok=1;
                                    if(!l48 || !lok) goto inactive_requirement;
                                    float fv=F4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x578);
                                    int ok=1;
                                    if(fv!=D_00275544 && !(fv<=F4(mgr,0x484))) ok=0;
                                    float fv2=F4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x5a0);
                                    if(fv2!=D_00275544 && !(fv2<=F4(mgr,0x488))) goto inactive_requirement;
                                    if(!ok || !l28) goto inactive_requirement;
                                }
                            } else {
                                if(I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x50)) allow=I4(P4(P4(P4(P4(this,0x198),0x64),0x56c),n*4),0xe0);
                                else allow=(B1(P4((*(char***)(a+0x28))[n],4),0x2ec)>>4)&1;
                                if(!allow) goto inactive_requirement;
                            }
                        accepted_requirement:
                            l28=1;
                            if(func_001EA426(((*(char ***)(list[j] + 0x1c8))[kk])+off+0x2b48,&D_0027A9D8)==0) {
                                if(I4(P4(mgr,0x20c),0x30)==0 && F4(mgr,0x744)<(float)(F4(P4(mgr,0x1ec),0x3c)-D_00275548)) l28=0;
                            }
                            if(I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x3e08)) {l34++;continue;}
                            if(!l28) {
                                char *o=P4((*(char***)(a+0x28))[n],4);
                                B1(o,0x2ec)&=0xef;
                                l20=1;continue;
                            }
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x3e08)=1;
                            l24=1;
                            ((C_0009CAD0_Calls*)((*(char ***)(list[j] + 0x1c8))[kk]))->func_00096450(e);
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x3e30)=I4(P4((char*)D_002A8490,0x2a4),0x124);
                            l34++;
                            continue;
                        inactive_requirement:
                            if(I4(((*(char ***)(list[j] + 0x1c8))[kk]),po+0x3e08)) goto accepted_requirement;
                            l20=1;
                        }
                        }
                        if (l20 != 0) {
                            flag = 0;
                            if (l24 != 0) {
                                char buf1[5];
                                char buf2[0x104];
                                func_001ADCC0(buf1,5,&D_00277038,l34);
                                func_001AC330(buf2, ((*(char ***)(list[j]+0x1c8))[kk])+0x48,buf1);
                                ((C_0009CAD0_Calls *)P4(P4(this,0x198),0x170))->func_00083A70(buf2);
                            }
                        }
                        else {
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x40)=1;
                            if(I4(list[j],0x1b8)>1) {
                                ((C_0009CAD0_Calls*)P4(P4(this,0x198),0x170))->func_00083A70(((*(char ***)(list[j] + 0x1c8))[kk])+0x84);

                            }
                        }
                    } else {
                        int type = I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0);
                        if (type == 0) {
 if (I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x40)) continue;
if ((B1(P4((*(char ***)(a + 0x28))[I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x268)], 4), 0x2ec) & 0x10) == 0 ||
                                (I4(list[j], 0x1bc) != 0 && flag == 0)) {
                                flag = 0;
                            } else if (I4(list[j], 0x1b8) > 1) {
                                ((C_0009CAD0_Calls *)(P4(P4(this, 0x198), 0x170)))->func_00083A70( ((*(char ***)(list[j] + 0x1c8))[kk]) + 0x84);
                            }
                            
                        }
                        else if (type == 7) {
 if (I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x40)) continue;
char *o = P4((*(char ***)(a + 0x28))[I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x268)], 4);
                            unsigned char bv = B1(o, 0x2ec);
                            if ((bv & 0x10) == 0) {
                                flag = 0;
                                continue;
                            }
                            if (I4(mgr, 0x69c) == 0) {
                                flag = 0;
                                if (I4(mgr, 0x1178) != 0)
                                    B1(o, 0x2ec) = bv & 0xef;
                            } else {
                                if (I4(list[j], 0x1b8) > 1)
                                    ((C_0009CAD0_Calls *)(P4(P4(this, 0x198), 0x170)))->func_00083A70( ((*(char ***)(list[j] + 0x1c8))[kk]) + 0x84);
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x40) = 1;
                            }
                            
                        }
                        else if (type == 4) {
int v = ((C_0009CAD0_Calls *)(this))->func_00097CA0( list[j] + 0xb4);
                            int enough=0;
                            if(I4(P4(P4(P4(P4(this,0x198),0x64),0x4e0),0x1a8),0xa40)>=v) enough=1;
                            char *o = P4((*(char ***)(a + 0x28))[I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x268)], 4);
                            if ((B1(o, 0x2ec) & 0x10) != 0 && enough)
                                flag = 1;
                            else
                                flag = 0;
                            
                        }
                        else if (type == 2) {
int v = ((C_0009CAD0_Calls *)(this))->func_00097CA0( list[j] + 0xb4);
                            flag = (I4(P4(P4(P4(P4(this, 0x198), 0x64), 0x4e0), 0x1a8), 0xa40) >= v) ? 1 : 0;
                            
                        }
                        else if (type == 3) {
int v = ((C_0009CAD0_Calls *)(this))->func_00097CA0( list[j] + 0xb4);
                            flag = (I4(P4(P4(P4(P4(this, 0x198), 0x64), 0x4e0), 0x1a8), 0xa58) >= v) ? 1 : 0;
                            
                        }
                        else if (type == 6) {
int indices[4] = {-1, -1, -1, -1};
                            int nreq = I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x228);
                            int req;
                            int good;
                            for (req = 0; nreq > 0; ++req, --nreq) {
                                for (int item = 0; item < ((C_0009CAD0_Calls *)P4(mgr, 0x1084))->func_00109370(); ++item) {
                                    int id = ((C_0009CAD0_Calls *)P4(mgr, 0x1084))->func_00109380(item);
                                    int idok = 0;
                                    if (id == I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x238 + req*4)-1) idok=1;
                                    if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x238 + req*4)==999 && I4(mgr,0x120c)) idok=1;
                                    int valok = ((C_0009CAD0_Calls *)P4(mgr, 0x1084))->func_00109390(item) == I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x248+req*4);
                                    int opt = ((C_0009CAD0_Calls *)P4(mgr, 0x1084))->func_001093A0(item);
                                    int optok = I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x258+req*4)==-1 || opt==I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x258+req*4);
                                    if(idok && valok && optok) indices[req]=item;
                                }
                            }
                            nreq = I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x228);
                            good=1;
                            for (req=0;req<nreq;++req) if(indices[req]==-1) good=0;
                            if(good && I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x22c)) {
                                int prev=-1;
                                for(req=0;req<nreq;++req) {
                                    if(indices[req]<prev) good=0;
                                    prev=indices[req];
                                }
                            }
                            if(good) I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x2f0)=1;
                            else I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x2f0)=0;
                            int named=0;
                            if(B1(((*(char ***)(list[j] + 0x1c8))[kk]),0x138)) {
                                int found=0;
                                for(int m=0;m<I4(P4(P4(this,0x198),0x64),0x568);++m) {
                                    if(!found && func_001EA426(((*(char ***)(list[j] + 0x1c8))[kk])+0x138,(*(char ***)(P4(P4(this,0x198),0x64)+0x56c))[m]+0x60)==0) {
                                        found=1;
                                        if(I4((*(char ***)(P4(P4(this,0x198),0x64)+0x56c))[m],0xe0)) named=1;
                                    }
                                }
                            }
                            else named=1;
                            if(named) I4(((*(char ***)(list[j] + 0x1c8))[kk]),0x2f4)=1;

                            if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2e8) == 0 || I4(mgr, 0x1128) != 0)
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2fc) = 1;
                            switch (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2e4)) {
                            case 0:
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 1:
                                if (I4(mgr, 0x1200) >= 180)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 2:
                                if (I4(mgr, 0x1200) >= 360)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 3:
                                if (I4(mgr, 0x1200) >= 540)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 4:
                                if (I4(mgr, 0x1200) >= 720)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 5:
                                if (I4(mgr, 0x1200) >= 900)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 6:
                                if (I4(mgr, 0x1204) != 0)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            case 7:
                                if (I4(mgr, 0x1208) != 0)
                                    I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                                break;
                            }
                            if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f0) != 0 && I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f4) != 0 &&
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) != 0 && I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2fc) != 0 &&
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x44) == 0) {
                                F4(list[j], 0x1c0) = 0.2f;
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x44) = 1;
                            }
                            flag = 0;
                            
                        }
                        else if (type == 5) {

                            int m;
                            int found = 0;
                            int l20 = 0;
                            for (m = 0; m < I4(P4(P4(this,0x198),0x64),0x568); m++) {
                                if (!found && func_001EA426( ((*(char ***)(list[j] + 0x1c8))[kk]) + 0x138, (*(char ***)(P4(P4(this,0x198),0x64)+0x56c))[m] + 0x60) == 0) {
                                    found = 1;
                                    if (I4((*(char ***)(P4(P4(this,0x198),0x64)+0x56c))[m],0xe0) != 0)
                                        l20 = 1;
                                }
                            }
                            if (l20 != 0)
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f4) = 1;
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f0) = 1;
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2f8) = 1;
                            I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2fc) = 1;
                            if (l20 != 0 && F4(list[j], 0x1c0) <= D_00275544) {
                                F4(list[j], 0x1c0) = 0.2f;
                                I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x44) = 1;
                                if (I4(((*(char ***)(list[j] + 0x1c8))[kk]), 0x2ec) == 0)
                                    I4(list[j], 0x1c4) = 1;
                            }
                            flag = 0;
                            
                        }                    }
                }
                if (I4(list[j],0x48e0) == 0 && flag != 0) {
                    ((C_0009CAD0_Calls *)(this))->func_00098080( list[j] + 0xb4);
                    ((C_0009CAD0_Calls *)(list[j]))->func_00096AB0();
                }
            }
        }
    }
    return 1;
invalid:
    return 0;
}

void func_0009DA50(float *out, float *in, float s)
{
    s = D_00275460 / s;
    vec3_set(out, s * in[0], s * in[1], s * in[2]);
}
