/* 5 functions from 0x000E00F0 to 0x000E1070, found by Ghidra. */
#include "common.h"
#include "asm_helpers.h"

extern int D_0027FA0C;

extern float D_0027988C;
extern float D_0027DE74;
extern float D_00275544;

/* thiscall helpers called from the playlist input handler */
struct E00F0_Input { int func_000301D0(int a); };
struct E00F0_Buttons { int func_00136170(int a, int b, int c); };
struct E00F0_Sound { void func_000B9A80(int a, int b); };
struct E00F0_Page { char pad0[0x134]; int f134; int f138; char *f25C; };
struct E00F0_Game { char pad0[8]; E00F0_Buttons *f8; char padC[0x2E0 - 0xC]; struct E00F0_Lvl *f2E0; };
struct E00F0_Lvl { char pad0[0x2FC]; void *f2FC; };
struct E00F0_SongList { int func_00095250(int a); int func_000952A0(int a); void func_00094D90(int a); void func_00095490(int a); void func_00094E40(int a, int b, int c); void func_00094960(int a); void func_00094C60(void); };
struct E00F0_Self { char pad0[0x124]; E00F0_Page *f124; int func_000DFC90(void); int func_000E00F0(int a, int b); };

struct DelObjTime {
    virtual void Destroy(int a0);
    char pad4[0x24];
    int f28;
    char pad2C[0x10];
    int f3C;
    int f40;
    int f44;
    int f48;
    char pad4C[0xC];
    unsigned char f58;
    DelObjTime *func_001D5760(void);
    void func_001D5810(void *a, float b, float c, int d);
};

/* a text label: func_0005E840 sets its string */
struct S_000E0E30_Text {
    void func_0005E840(char *s);
};

/* the HUD object: three labels at +0x34..+0x3C, and func_000BF860 places one */
struct S_000E0E30_Hud {
    char pad0[0x34];
    S_000E0E30_Text *unk34;
    S_000E0E30_Text *unk38;
    S_000E0E30_Text *unk3C;
    void func_000BF860(int a, int b, int c, int d);
};

extern S_000E0E30_Hud *D_002B91AC;

/* string table of the settings record */
struct S_000E0E30_Strings {
    char pad0[0x7C8];
    char *f7C8;
    char pad7CC[0x838 - 0x7CC];
    char *f838;
    char pad83C[0xA10 - 0x83C];
    char *fA10;
};

struct S_000E0E30_Mid {
    int f0;
    S_000E0E30_Strings *f4;
};

struct S_000E0F30_Res {
    void func_0018C160(void *a);
};

struct S_000E0E30_Root {
    char pad0[0x2E8];
    S_000E0E30_Mid *f2E8;
    S_000E0F30_Res *f2EC;
};

extern S_000E0E30_Root *D_002A8490;

struct PlaylistCall {
 int func_000301D0();
 int func_00136170(int,int,int);
 void func_000B9A80(int,int);
 int func_00095250(int);
 int func_000952A0(int);
 void func_00094D90(int);
 void func_00095490(int);
 void func_00094E40(int,int,int);
 void func_00094960(int);
 void func_00094C60();
};
struct BmxUIPageMusicPlaylist {
 char pad0[0x124];
 char *page;
 char pad128[0x280-0x128];
 int fields[0x700/4];
 int func_000E00F0(int a,int b);
 void func_000DFC90();
 void func_000E0810(float dt);
 void func_001BED00(float dt);
};
struct E0810_Anim { char pad[0x4a8]; int current[18][4]; int start[18][4]; int end[18][4]; };
struct E0810_Time {char pad[0x804]; float time[18]; float duration[18];};
struct E0810_VCall {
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
virtual void v28(int,int);
};
extern float D_00278C48;
extern float D_0027988C;
struct PlaylistCalls {
 int func_000301D0();
 int func_00136170(int,int,int);
 void func_000B9A80(int,int);
 int func_00095250(int);
 int func_000952A0(int);
 void func_00094D90(int);
 void func_00095490(int);
 void func_00094E40(int,int,int);
 void func_00094960(int);
 void func_00094C60();
 void func_000DFC90();
};
/* BmxUIPageTime */
struct C_000E0D50 {
    void *vtbl;
    char pad4[0x280 - 4];
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    char pad298[8];
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    float unk2CC;
    DelObjTime *arr2D0[8];
    void func_001BE360(int a);
    void func_001BE3F0();
    C_000E0D50 *func_000E0D50(int a);
    void func_000E0DF0();
    void func_001BEFC0(int a, int b);
    void func_000E0E30();
    void func_001BE4F0(int a, int b, int c);
    C_000E0D50 *func_000E0F30(int a, int b, int c);
};

void *func_001E8A44(int size);
extern int D_00278690;
extern int D_002786A0;
extern int D_00278678;
extern int D_002786B0;
extern float D_0027E140;

extern int __fastcall func_00095250(void *,int,int);
extern int __fastcall func_000952A0(void *,int,int);
extern void __fastcall func_00094D90(void *,int,int);
extern void __fastcall func_00095490(void *,int,int);
extern void __fastcall func_00094E40(void *,int,int,int,int);
extern void __fastcall func_00094960(void *,int,int);
extern void __fastcall func_00094C60(void *,int);
extern void __fastcall func_000DFC90(void *,int);
extern int __fastcall func_000301D0(void *,int);
extern int __fastcall func_00136170(void *,int,int,int,int);
extern void __fastcall func_000B9A80(void *,int,int,int);
int BmxUIPageMusicPlaylist::func_000E00F0(int a, int b)
{
 
 void *sound=*(void **)(page+0x24);
 if(((PlaylistCalls*)(*(void **)(*(char **)(page+0x25c)+0x74)))->func_000301D0()) return 0;
 if(*(int *)(page+0x138)==4 || *(int *)(page+0x138)==3) return 0;
 if(!*(int *)((char*)this+0x2e4) || *(int *)((char*)this+0x2ac)) return 0;
 if((*(int *)((char*)this+0x294)||*(int *)((char*)this+0x298)||*(int *)((char*)this+0x2a0))&&!*(int *)((char*)this+0x29c)) return 0;
if(b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(5,2,0)||b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(24,2,0)){
 if(!(*(int *)((char*)this+0x298))){
 ((PlaylistCalls*)(sound))->func_000B9A80(1,1);
 ((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00094E40(2,1,500);
 }
 (*(int *)((char*)this+0x298))=1;(*(int *)((char*)this+0x290))=0;(*(int *)((char*)this+0x288))=b;(*(int *)((char*)this+0x28c))=a;
 if(!(*(int *)((char*)this+0x29c)))return 0;
 ((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00094960(0);
 ((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00094C60();
 ((PlaylistCalls*)((char*)this))->func_000DFC90();
 *(int *)(*(char **)((char*)this+0x124)+0x138)=7;
 *(int *)(*(char **)((char*)this+0x124)+0x134)=24;
 goto handled;
}
 if(b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(2,2,0)){
 if(*(int *)((char*)this+0x280)==1){*(int *)((char*)this+0x2a8)=1;goto handled;}
 ((PlaylistCalls*)(sound))->func_000B9A80(2,1);
 *(int *)((char*)this+0x2c8)=1;
 if(*(int *)((char*)this+0x280)>=1){*(int *)((char*)this+0x2e8)=*(int *)((char*)this+0x280);--*(int *)((char*)this+0x280);}
 if(*(int *)((char*)this+0x2b4)==*(int *)((char*)this+0x280)){
 *(int *)((char*)this+0x2a4)=0;
 *(int *)((char*)this+0x2b4)=*(int *)((char*)this+0x280)-1;
 --*(int *)((char*)this+0x2b0);
if(!(*(int *)((char*)this+0x2a8))){for(int i=0;i<18;i++){
 (*(int *)((char*)this+0x2ac))=1;
 (*(float *)((char*)this+0x384+i*4)) += 64.0f;
 (*(float *)((char*)this+0x3cc+i*4)) += 64.0f;
 (*(int *)((char*)this+0x2cc))=1;
 (*(float *)((char*)this+0x84c+i*4))=0.5f;
 (*(int *)((char*)this+0x804+i*4))=0;
 (*(int *)((char*)this+0x5c8+i*16))=(int)(*(float *)((char*)this+0x45c+i*4));
 (*(float *)((char*)this+0x45c+i*4))+=64.0f;
 (*(int *)((char*)this+0x6e8+i*16))=(int)(*(float *)((char*)this+0x45c+i*4));
 if((*(int *)((char*)this+0x280))==1)(*(int *)((char*)this+0x2a8))=1;
}}
 }
 goto handled;
 }
 if(b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(3,2,0)){
 if((*(int *)((char*)this+0x280))==18){(*(int *)((char*)this+0x2a4))=1;return 1;}
 ((PlaylistCalls*)(sound))->func_000B9A80(2,1);(*(int *)((char*)this+0x2c8))=1;
 if((*(int *)((char*)this+0x280))==18){(*(int *)((char*)this+0x2e8))=-1;(*(int *)((char*)this+0x2c8))=0;}
 if((*(int *)((char*)this+0x280))<18){(*(int *)((char*)this+0x2e8))=(*(int *)((char*)this+0x280));++(*(int *)((char*)this+0x280));}
 if((*(int *)((char*)this+0x280))>3 && (*(int *)((char*)this+0x280))<=19 && (*(int *)((char*)this+0x2b0))==(*(int *)((char*)this+0x280))){
 ++(*(int *)((char*)this+0x2b4));(*(int *)((char*)this+0x2b0))=(*(int *)((char*)this+0x280))+1;(*(int *)((char*)this+0x2a8))=0;
 if(!(*(int *)((char*)this+0x2a4))){for(int i=0;i<18;i++){
 (*(int *)((char*)this+0x2ac))=1;
 (*(float *)((char*)this+0x384+i*4)) -= 64.0f;
 (*(float *)((char*)this+0x3cc+i*4)) -= 64.0f;
 (*(int *)((char*)this+0x2cc))=1;
 (*(float *)((char*)this+0x84c+i*4))=0.5f;
 (*(int *)((char*)this+0x804+i*4))=0;
 AsmFloatToIntRound(*(float *)((char*)this+0x45c+i*4),(int *)((char*)this+0x5c8+i*16));
 (*(float *)((char*)this+0x45c+i*4))-=64.0f;
 AsmFloatToIntRound(*(float *)((char*)this+0x45c+i*4),(int *)((char*)this+0x6e8+i*16));
 if((*(int *)((char*)this+0x280))==19)(*(int *)((char*)this+0x2a4))=1;
}}
 }
 goto handled;
 }

 if(b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(7,2,0)){
 if((*(int *)((char*)this+0x2bc)))return 0;
 if((*(int *)((char*)this+0x2f0+*(int *)((char*)this+0x280)*4)))goto handled;
 if(!(*(int *)((char*)this+0x2a0))){((PlaylistCalls*)(sound))->func_000B9A80(4,1);}
 (*(int *)((char*)this+0x2a0))=1;(*(int *)((char*)this+0x290))=0;(*(int *)((char*)this+0x288))=b;(*(int *)((char*)this+0x28c))=a;
 if((*(int *)((char*)this+0x29c))){(*(int *)((char*)this+0x338+*(int *)((char*)this+0x280)*4))=(*(int *)((char*)this+0x338+*(int *)((char*)this+0x280)*4))!=1;(*(int *)((char*)this+0x2b8))=1;(*(int *)((char*)this+0x2a0))=0;(*(int *)((char*)this+0x29c))=0;}
 goto handled;
 }
 if(b==((PlaylistCalls*)(*(void **)((char *)D_002A8490+8)))->func_00136170(6,2,0)){
 if((*(int *)((char*)this+0x2f0+*(int *)((char*)this+0x280)*4)))goto handled;
 if(!(*(int *)((char*)this+0x2bc)))((PlaylistCalls*)(sound))->func_000B9A80(4,1);
 if(!(*(int *)((char*)this+0x29c))){(*(int *)((char*)this+0x2bc))=1;(*(int *)((char*)this+0x290))=0;(*(int *)((char*)this+0x288))=b;(*(int *)((char*)this+0x28c))=a;return 0;}
if(!((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00095250(*(int *)((char*)this+0x280))&&((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_000952A0(*(int *)((char*)this+0x280))){
((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00094D90(250);
((PlaylistCalls*)(*(void **)(*(char **)((char *)D_002A8490+0x2e0)+0x2fc)))->func_00095490(*(int *)((char*)this+0x280));
} (*(int *)((char*)this+0x2bc))=0;(*(int *)((char*)this+0x29c))=0;goto handled;
 }
 goto handled;
handled:
 return 1;
}

void BmxUIPageMusicPlaylist::func_000E0810(float dt)
{
if((*(int *)((char*)this+0x298)) || (*(int *)((char*)this+0x2a0)) || (*(int *)((char*)this+0x2bc))) {
(*(float *)((char*)this+0x290))+=dt;
if((*(float *)((char*)this+0x290))>=0.25f){(*(int *)((char*)this+0x29c))=1; ((E0810_VCall*)this)->v28((*(int *)((char*)this+0x28c)),(*(int *)((char*)this+0x288)));(*(float *)((char*)this+0x290))=0;}}
if((*(int *)((char*)this+0x2ac))) {
float delta[18],ratio[18];
for(int i=0;i<18;i+=9){
if(((E0810_Time*)this)->duration[i+0]!=0.0f && !(((E0810_Time*)this)->time[i+0]>=((E0810_Time*)this)->duration[i+0])){delta[i+0]=(float)(((E0810_Anim*)this)->end[i+0][0]-((E0810_Anim*)this)->start[i+0][0]);ratio[i+0]=((E0810_Time*)this)->time[i+0]/((E0810_Time*)this)->duration[i+0];((E0810_Anim*)this)->current[i+0][0]=((E0810_Anim*)this)->start[i+0][0]+(int)(delta[i+0]*ratio[i+0]);((E0810_Time*)this)->time[i+0]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+1]!=0.0f && !(((E0810_Time*)this)->time[i+1]>=((E0810_Time*)this)->duration[i+1])){delta[i+1]=(float)(((E0810_Anim*)this)->end[i+1][0]-((E0810_Anim*)this)->start[i+1][0]);ratio[i+1]=((E0810_Time*)this)->time[i+1]/((E0810_Time*)this)->duration[i+1];((E0810_Anim*)this)->current[i+1][0]=((E0810_Anim*)this)->start[i+1][0]+(int)(delta[i+1]*ratio[i+1]);((E0810_Time*)this)->time[i+1]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+2]!=0.0f && !(((E0810_Time*)this)->time[i+2]>=((E0810_Time*)this)->duration[i+2])){delta[i+2]=(float)(((E0810_Anim*)this)->end[i+2][0]-((E0810_Anim*)this)->start[i+2][0]);ratio[i+2]=((E0810_Time*)this)->time[i+2]/((E0810_Time*)this)->duration[i+2];((E0810_Anim*)this)->current[i+2][0]=((E0810_Anim*)this)->start[i+2][0]+(int)(delta[i+2]*ratio[i+2]);((E0810_Time*)this)->time[i+2]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+3]!=0.0f && !(((E0810_Time*)this)->time[i+3]>=((E0810_Time*)this)->duration[i+3])){delta[i+3]=(float)(((E0810_Anim*)this)->end[i+3][0]-((E0810_Anim*)this)->start[i+3][0]);ratio[i+3]=((E0810_Time*)this)->time[i+3]/((E0810_Time*)this)->duration[i+3];((E0810_Anim*)this)->current[i+3][0]=((E0810_Anim*)this)->start[i+3][0]+(int)(delta[i+3]*ratio[i+3]);((E0810_Time*)this)->time[i+3]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+4]!=0.0f && !(((E0810_Time*)this)->time[i+4]>=((E0810_Time*)this)->duration[i+4])){delta[i+4]=(float)(((E0810_Anim*)this)->end[i+4][0]-((E0810_Anim*)this)->start[i+4][0]);ratio[i+4]=((E0810_Time*)this)->time[i+4]/((E0810_Time*)this)->duration[i+4];((E0810_Anim*)this)->current[i+4][0]=((E0810_Anim*)this)->start[i+4][0]+(int)(delta[i+4]*ratio[i+4]);((E0810_Time*)this)->time[i+4]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+5]!=0.0f && !(((E0810_Time*)this)->time[i+5]>=((E0810_Time*)this)->duration[i+5])){delta[i+5]=(float)(((E0810_Anim*)this)->end[i+5][0]-((E0810_Anim*)this)->start[i+5][0]);ratio[i+5]=((E0810_Time*)this)->time[i+5]/((E0810_Time*)this)->duration[i+5];((E0810_Anim*)this)->current[i+5][0]=((E0810_Anim*)this)->start[i+5][0]+(int)(delta[i+5]*ratio[i+5]);((E0810_Time*)this)->time[i+5]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+6]!=0.0f && !(((E0810_Time*)this)->time[i+6]>=((E0810_Time*)this)->duration[i+6])){delta[i+6]=(float)(((E0810_Anim*)this)->end[i+6][0]-((E0810_Anim*)this)->start[i+6][0]);ratio[i+6]=((E0810_Time*)this)->time[i+6]/((E0810_Time*)this)->duration[i+6];((E0810_Anim*)this)->current[i+6][0]=((E0810_Anim*)this)->start[i+6][0]+(int)(delta[i+6]*ratio[i+6]);((E0810_Time*)this)->time[i+6]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+7]!=0.0f && !(((E0810_Time*)this)->time[i+7]>=((E0810_Time*)this)->duration[i+7])){delta[i+7]=(float)(((E0810_Anim*)this)->end[i+7][0]-((E0810_Anim*)this)->start[i+7][0]);ratio[i+7]=((E0810_Time*)this)->time[i+7]/((E0810_Time*)this)->duration[i+7];((E0810_Anim*)this)->current[i+7][0]=((E0810_Anim*)this)->start[i+7][0]+(int)(delta[i+7]*ratio[i+7]);((E0810_Time*)this)->time[i+7]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
if(((E0810_Time*)this)->duration[i+8]!=0.0f && !(((E0810_Time*)this)->time[i+8]>=((E0810_Time*)this)->duration[i+8])){delta[i+8]=(float)(((E0810_Anim*)this)->end[i+8][0]-((E0810_Anim*)this)->start[i+8][0]);ratio[i+8]=((E0810_Time*)this)->time[i+8]/((E0810_Time*)this)->duration[i+8];((E0810_Anim*)this)->current[i+8][0]=((E0810_Anim*)this)->start[i+8][0]+(int)(delta[i+8]*ratio[i+8]);((E0810_Time*)this)->time[i+8]+=dt;}else (*(int *)((char*)this+0x2ac))=0;
}}
if((*(int *)((char*)this+0x2d0)) != *(unsigned char*)(*(char **)((char*)this+0xad4)+0x3b)) {
if((*(float *)((char*)this+0x2dc))>=(*(float *)((char*)this+0x2e0))) (*(int *)((char*)this+0x2d8))=(*(int *)((char*)this+0x2d0));
else {float d=(float)((*(int *)((char*)this+0x2d0))-(*(int *)((char*)this+0x2d4)));(*(int *)((char*)this+0x2d8))=(*(int *)((char*)this+0x2d4))+(int)(d*((*(float *)((char*)this+0x2dc))/(*(float *)((char*)this+0x2e0))));(*(float *)((char*)this+0x2dc))+=dt;}}
if((*(int *)((char*)this+0x2f0)) && !(*(int *)((char*)this+0x2e4))){(*(float *)((char*)this+0x2ec))+=dt;if((*(float *)((char*)this+0x2ec))>=0.25f){(*(int *)((char*)this+0x2e4))=1;(*(int *)((char*)this+0x2f0))=0;}}
func_001BED00(dt);
}

C_000E0D50 *C_000E0D50::func_000E0D50(int a)
{
    func_001BE360(a);
    vtbl = &D_0027FA0C;
    unk28C = 0;
    unk290 = 0;
    unk288 = 0;
    unk294 = 0;
    unk280 = 0;
    unk284 = 0;
    unk2A0 = 0;
    unk2A4 = 0;
    unk2A8 = 0;
    unk2B0 = 0;
    unk2AC = 0;
    for (int i = 0; i < 8; i++) {
        arr2D0[i] = 0;
    }
    unk2B8 = 0;
    unk2BC = 0;
    unk2C0 = 0;
    unk2C4 = 0;
    unk2C8 = 0;
    unk2B4 = 1;
    unk2CC = 1.0f;
    return this;
}

void C_000E0D50::func_000E0DF0()
{
    int i;
    vtbl = &D_0027FA0C;
    for (i = 0; i < 8; i++) {
        if (arr2D0[i] != 0) {
            arr2D0[i]->Destroy(1);
            arr2D0[i] = 0;
        }
    }
    func_001BE3F0();
}

void C_000E0D50::func_000E0E30()
{
    func_001BEFC0(1, 4);
    unk28C = 0;
    unk290 = 0;
    unk294 = 0;
    unk2A0 = 1;
    unk2A8 = 0;
    unk2B0 = 0;
    unk2AC = 0;
    unk2B8 = 0;
    unk2BC = 0;
    unk2C0 = 0;
    unk2C4 = 0;
    unk2C8 = 0;
    D_002B91AC->unk34->func_0005E840(D_002A8490->f2E8->f4->fA10);
    D_002B91AC->func_000BF860(0, 0x1EB, 0x184, 0);
    D_002B91AC->unk38->func_0005E840(D_002A8490->f2E8->f4->f7C8);
    D_002B91AC->func_000BF860(1, 0x17B, 0x184, 0);
    D_002B91AC->unk3C->func_0005E840(D_002A8490->f2E8->f4->f838);
}

C_000E0D50 *C_000E0D50::func_000E0F30(int a, int b, int c)
{
    int i;
    DelObjTime *p;
    DelObjTime *o;

    func_001BE4F0(a, b, c);
    D_002A8490->f2EC->func_0018C160(&D_00278690);
    D_002A8490->f2EC->func_0018C160(&D_002786A0);
    D_002A8490->f2EC->func_0018C160(&D_00278678);
    for (i = 0; i < 8; i++) {
        p = (DelObjTime *)func_001E8A44(0x64);
        p = p != 0 ? p->func_001D5760() : 0;
        arr2D0[i] = p;
        if (i % 2 == 0) {
            p->func_001D5810(&D_002786B0, 100.0f, (float)(i / 2 * 40) + D_0027E140, 0);
        } else {
            p->func_001D5810(&D_002786B0, 321.0f, (float)(i / 2 * 40) + D_0027E140, 0);
            o = arr2D0[i];
            o->f3C = 0x3f800000;
            o->f40 = 0;
            o->f44 = 0;
            o->f48 = 0x3f800000;
            o->f58 |= 4;
        }
        o = arr2D0[i];
        if (o->f28 != 0x435d0000) {
            o->f28 = 0x435d0000;
            o->f58 |= 1;
        }
    }
    return this;
}

