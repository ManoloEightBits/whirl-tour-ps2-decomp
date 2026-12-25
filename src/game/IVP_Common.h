#ifndef GAME_IVP_COMMON_H
#define GAME_IVP_COMMON_H

#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);
extern "C" void __builtin_delete(void *);

int ActionMalloc20A060(int size);       // 0x0020A060
void ActionFree20A0E8(void *ptr);     // 0x0020A0E8
void ByteSwap32_209FD8(int *ptr);      // 0x00209FD8
void HashInsert20D160(int, int, int); // 0x0020D160
void HashRemove20D328(int, int, int); // 0x0020D328
void func_0020DB00(int, int, int); // 0x0020DB00
void WakeFirstCoreUnit1FA0D0(int, void *);   // 0x001FA0D0

struct PhysVec3
{
    f32 x;
    f32 y;
    f32 z;

    f32 Length208178(); // 0x00208178: the Euclidean length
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

struct UnkCache1FDA70
{
    int mField00; // 0x00
    int mRef04;   // 0x04
};

struct UnkSub1FDA70_14
{
    char pad00[0x94];
    int mField94;  // 0x94
    char pad98[0x84];
    int mField11C; // 0x11C
};

struct UnkObj1FDA70
{
    int mType00;             // 0x00
    char pad04[0x10];
    UnkSub1FDA70_14 *mSub14; // 0x14
    char pad18[0x28];
    UnkCache1FDA70 *mCache40;// 0x40
    char pad44[0x34];
    u8 mFlags78;             // 0x78
};

UnkCache1FDA70 *GetCacheEntry1FDD40(int, UnkObj1FDA70 *);          // 0x001FDD40
void UpdatePositionCache1FD848(UnkCache1FDA70 *, UnkCache1FDA70 *);      // 0x001FD848
void func_001FDF58(UnkCache1FDA70 *, int, void *);           // 0x001FDF58

#endif
