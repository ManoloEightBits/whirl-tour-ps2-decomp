#include "common/types.h"

// Functions of 0x001E4000..0x001E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001E4A60()
{

}

void func_001E4A98()
{

}

void func_001E4AE0()
{

}

struct UnkObj1E49E8
{
    char pad00[0x04];
    int mCount04;  // 0x04
    char pad08[0x0C];
    f32 *mArr14;   // 0x14
    f32 mScale18;  // 0x18
};

void func_001E49E8(UnkObj1E49E8 *arg0)
{
    for (int i = arg0->mCount04 - 1; i >= 0; i--)
    {
        arg0->mArr14[i] *= arg0->mScale18;
    }
}

struct UnkNode1E4AA0
{
    UnkNode1E4AA0 *mNext00; // 0x00
    UnkNode1E4AA0 *mPrev04; // 0x04
};

struct UnkObj1E4AA0
{
    char pad00[0x20];
    UnkNode1E4AA0 *mHead20; // 0x20
};

void func_001E4AA0(UnkObj1E4AA0 *arg0, UnkNode1E4AA0 *arg1, UnkNode1E4AA0 *arg2)
{
    if (arg0->mHead20 == arg1)
        arg0->mHead20 = arg2;
    if (arg1->mPrev04 != 0)
        arg1->mPrev04->mNext00 = arg2;
    if (arg2->mNext00 != 0)
        arg2->mNext00->mPrev04 = arg1;
    arg1->mNext00 = arg2->mNext00;
    arg2->mPrev04 = arg1->mPrev04;
    arg1->mPrev04 = arg2;
    arg2->mNext00 = arg1;
}
