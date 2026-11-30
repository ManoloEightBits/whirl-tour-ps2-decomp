#include "common/types.h"

// Functions of 0x0024C000..0x0024FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0024EFE8(int arg0)
{
    *(int *)0x10002010 = (*(int *)0x10002010 & 0xFF7FFFFF) | (arg0 << 0x17);
}

struct UnkObj24C120
{
    char pad00[0x08];
    int mField08; // 0x08
    int mField0C; // 0x0C
};

void func_0024C120(UnkObj24C120 *arg0)
{
    arg0->mField0C = arg0->mField08;
}

void func_0024C130(UnkObj24C120 *arg0)
{
    arg0->mField08 = arg0->mField0C;
}

struct UnkObj24C1A8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

int func_0024C1A8(UnkObj24C1A8 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

struct UnkSub24C088
{
    char padD8[0xD8];
    int mFieldD8; // 0xD8
};

struct UnkObj24C088
{
    char pad00[0x40];
    UnkSub24C088 *mSub40; // 0x40
};

extern UnkObj24C088 *data_0027FF54;

void func_0024C088(int arg0)
{
    data_0027FF54->mSub40->mFieldD8 = arg0;
}

struct UnkObj24C108
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

void func_0024C108(UnkObj24C108 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2; arg0->mField00 = arg1; arg0->mField08 = arg1; arg0->mField0C = arg1;
}

struct UnkObj24C9B0
{
    char pad00[0x04];
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
};

int func_0024C9B0(UnkObj24C9B0 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg1; arg0->mField08 = arg2; arg0->mField0C = arg1 >> 4; arg0->mField10 = arg2 >> 4;
    return 1;
}
