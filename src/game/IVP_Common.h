#ifndef GAME_IVP_COMMON_H
#define GAME_IVP_COMMON_H

#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);
extern "C" void __builtin_delete(void *);

int func_0020A060(int size);       // 0x0020A060
void func_0020A0E8(void *ptr);     // 0x0020A0E8
void func_00209FD8(int *ptr);      // 0x00209FD8
void func_0020D160(int, int, int); // 0x0020D160
void func_0020D328(int, int, int); // 0x0020D328
void func_0020DB00(int, int, int); // 0x0020DB00
void func_001FA0D0(int, void *);   // 0x001FA0D0

struct IVP_U_Float_Point
{
    f32 x;
    f32 y;
    f32 z;

    void Length208178(); // 0x00208178
};

struct UnkSub218740_14
{
    char pad00[0x90];
    int mField90; // 0x90
};

struct UnkSub218740_18
{
    char pad00[0x14];
    UnkSub218740_14 *mSub14; // 0x14
};

struct UnkArg218740
{
    char pad00[0x1C];
    f32 mVal1C; // 0x1C
};

struct UnkObj218740
{
    char pad00[0x18];
    UnkSub218740_18 *mSub18; // 0x18
    char pad1C[0x84];
    f32 mValA0[3];           // 0xA0..0xA8
    char padAC[0x34];
    UnkArg218740 *mKeysE0[3];// 0xE0..0xE8
};

#endif
