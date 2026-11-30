#include "common/types.h"
#include "common/libc.h"

struct UnkEntry121A88
{
    char mType00; // 0x00
    char pad01[3];
    int mValue04; // 0x04
};

struct UnkObj121A88
{
    char pad00[0x184];
    int mCount184;                // 0x184
    UnkEntry121A88 mEntries188[]; // 0x188
};

void func_00121A88(UnkObj121A88 *arg0, int arg1, char arg2)
{
    arg0->mEntries188[arg0->mCount184].mType00 = arg2;
    arg0->mEntries188[arg0->mCount184].mValue04 = arg1;
    arg0->mCount184 = arg0->mCount184 + 1;
}
