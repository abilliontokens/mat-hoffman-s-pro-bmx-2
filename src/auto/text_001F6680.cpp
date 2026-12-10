/* 1 function from 0x001F6680 to 0x001FCE30, found by Ghidra. */
#include "common.h"
#include <math.h>
#pragma intrinsic(sqrt)
extern double D_00275468;
extern float D_002AF448;

extern float D_00275460;
extern float D_002751E4;
extern float D_002AF440;

void func_001F6680(void)
{
 D_002AF440 = D_00275460 / D_002751E4;
}


#pragma optimize("s",on)
extern "C" void __cdecl func_001F66A0(void) { double value=sqrt(D_00275468); D_002AF448=(float)value; }

extern float D_00275470;
extern float D_002AF454;
void func_001F66B0(void)
{
 D_002AF454 = D_00275460 / D_00275470;
}

#pragma optimize("",on)
