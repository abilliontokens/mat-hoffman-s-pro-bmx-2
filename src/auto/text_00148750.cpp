/* 1 function from 0x00148750 to 0x00148758, found by Ghidra. */
#include "common.h"

struct C_00148780 {
    char pad0[0x1C];
    void func_00148780(unsigned int flags);
};

struct C_00148750 {
    void func_00148750(unsigned int flags);
};

#pragma optimize("s", on)
__declspec(naked) void C_00148750::func_00148750(unsigned int flags)
{
    __asm {
        sub ecx, 0x1c
        jmp C_00148780::func_00148780
    }
}
