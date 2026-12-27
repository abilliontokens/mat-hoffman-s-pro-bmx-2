/* 1 function from 0x00111A00 to 0x00111C60, found by Ghidra. */
#include "common.h"
struct FadeManager_11A00 { int func_001C4D50(int); int func_001C4D10(int,int); };
struct Notify_11A00 { void func_00083B20(void*); };
struct BmxVehicle {
 char data[0x2010];
 void func_00111A00();
 void func_00157920();
 void func_0010E6D0();
 int func_0010C090(void*,void*,void*,int);
};
extern char *D_002A8490;
struct Reset_11A00 { int a,b,c,d; };
extern Reset_11A00 D_002A3A3C;
extern int D_002A3A40, D_002A3A44, D_002A3A48;
extern char D_002A3A5C[];
extern "C" int func_00026300(void*,void*);
#define I(p,o) (*(int*)((char*)(p)+(o)))
#define P(p,o) (*(char**)((char*)(p)+(o)))
/* a start position (16 bytes apart per player) and the table that holds them */
struct Spot_11A00 { float x, y, z, w; };
struct Spots_11A00 {
 char pad0[0x24];
 Spot_11A00 pos[8];
 Spot_11A00 look[8];
};
/* what the vehicle's +0x24 points to */
struct Rider_11A00 {
 char pad0[0x21];
 unsigned char unk21_0:2, locked:1, unk21_3:5;
 char pad22[0x4dc-0x22];
 Spots_11A00 *spots;
};
/* a player, with the point the camera looks at, and the level that holds the players */
struct Player_11A00 { char pad0[0x180]; Spot_11A00 view; };
struct Level_11A00 { char pad0[0x24]; Player_11A00 *players[4]; };
static __forceinline Player_11A00 *PlayerOf_11A00(int player) { return ((Level_11A00 *)P(D_002A8490,0x2a4))->players[player]; }
static __forceinline bool Locked_11A00(BmxVehicle *vehicle) {
 Rider_11A00 *rider=(Rider_11A00 *)P(vehicle,0x24);
 if (rider->locked) return true;
 return false;
}
/* Fade the whole screen, or only this player's half in split screen. */
static __forceinline void FadeOut_11A00(BmxVehicle *vehicle, int ms) {
 if (I(P(D_002A8490,0x2e0),0)==1)
 ((FadeManager_11A00*)P(P(D_002A8490,0x2a4),0x158))->func_001C4D50(ms);
 else ((FadeManager_11A00*)P(P(D_002A8490,0x2a4),0x158))->func_001C4D10(I(vehicle,0xa2c),ms);
}

/* Put the camera back on the rider and drop the pending fade message. */
static __forceinline void ResetView_11A00(BmxVehicle *vehicle) {
 char *dest;
 vehicle->func_0010E6D0();
 if (I(vehicle,0x11a8)) {
 if(func_00026300(dest=(char*)vehicle+0x2000,&D_002A3A3C)) vehicle->func_0010C090(dest,P(P(D_002A8490,0x2a4),0x24+I(vehicle,0xa2c)*4)+0x180,D_002A3A5C,1);
 else { char *p=P(P(vehicle,0x24),0x4dc)+I(vehicle,0xa2c)*16; vehicle->func_0010C090(p+0x24,p+0xa4,D_002A3A5C,1); }
 } else {
 if(func_00026300(dest=(char*)vehicle+0x2000,&D_002A3A3C)) vehicle->func_0010C090(dest,P(P(D_002A8490,0x2a4),0x24+I(vehicle,0xa2c)*4)+0x180,D_002A3A5C,1);
 else vehicle->func_0010C090(P(vehicle,0x950)+0x24,P(P(D_002A8490,0x2a4),0x24+I(vehicle,0xa2c)*4)+0x180,D_002A3A5C,0);
 }
 I(vehicle,0x1050)=0;
 if(I(vehicle,0x1584)!=-1) {
 Notify_11A00 *n=(Notify_11A00*)P(P(D_002A8490,0x2a4),0x170+I(vehicle,0xa2c)*4);
 if(n) n->func_00083B20((char*)vehicle+0x1fc4);
 I(vehicle,0x1584)=-1;
 }
 *((char*)vehicle+0x1fc4)=0;
 *(Reset_11A00 *)dest = D_002A3A3C;
 I(vehicle,0x958)=0x3f000000;
}

void BmxVehicle::func_00111A00() {
 int active;
 char *dest;
 char *v=P(this,0x950);
 if (I(v,0xbc)==3 || (I(v,0xc0)!=0 && I(v,0xbc)==0)) active=1; else active=0;
 if (I(D_002A8490,0x274)==I(this,0xa2c)) {
 int fade=0;
 if(active && I(this,0x1050)==0) {
 I(this,0x11a8)=0;
 fade=1;
 goto reset;
 } else if(I(this,0x1584)==0 && I(this,0x1050)==0) {
 I(this,0x11a8)=1;
 fade=1;
 goto reset;
 } else if(active || I(this,0x1584)!=-1) {
reset:
 if(fade) {
 if(!(*(unsigned char*)(P(this,0x24)+0x21)&4)) {
 FadeOut_11A00(this,800);
 I(this,0x1050)=1;
 }
 goto done;
 }
 func_0010E6D0();
 if (I(this,0x11a8)) {
 if(func_00026300(dest=data+0x2000,&D_002A3A3C)) {
 func_0010C090(dest,P(P(D_002A8490,0x2a4),0x24+I(this,0xa2c)*4)+0x180,D_002A3A5C,1);
 } else {
 func_0010C090(&((Rider_11A00 *)P(this,0x24))->spots->pos[I(this,0xa2c)],&((Rider_11A00 *)P(this,0x24))->spots->look[I(this,0xa2c)],D_002A3A5C,1);
 }
 } else {
 if(func_00026300(dest=data+0x2000,&D_002A3A3C)) func_0010C090(dest,P(P(D_002A8490,0x2a4),0x24+I(this,0xa2c)*4)+0x180,D_002A3A5C,1);
 else func_0010C090(P(this,0x950)+0x24,P(P(D_002A8490,0x2a4),0x24+I(this,0xa2c)*4)+0x180,D_002A3A5C,0);
 }
 I(this,0x1050)=0;
 if(I(this,0x1584)!=-1) {
 Notify_11A00 *n=(Notify_11A00*)P(P(D_002A8490,0x2a4),0x170+I(this,0xa2c)*4);
 if(n) n->func_00083B20(data+0x1fc4);
 I(this,0x1584)=-1;
 }
 data[0x1fc4]=0;
 *(Reset_11A00 *)dest = D_002A3A3C;
 I(this,0x958)=0x3f000000;
 }
 }
done:
 func_00157920();
}
