#include "common/types.h"

// Functions of 0x00238000..0x0023BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00239FA0()
{
    return -1;
}

int func_00239FA8()
{
    return -1;
}

int func_00239FB0()
{
    return -1;
}

int func_0023A068()
{
    return 1;
}

int func_0023A088()
{
    return 1;
}

struct UnkObj23B570
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
};

void func_0023B570(UnkObj23B570 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField10 = arg0->mField10 & 0xFFFFFFFE;
}

struct UnkLink237EF0
{
    UnkLink237EF0 *mNext00; // 0x00
    int mIndex04;           // 0x04
};

struct UnkPool237EF0
{
    char pad00[0x4C];
    UnkLink237EF0 **mHeads4C; // 0x4C
};

void func_00237EF0(UnkPool237EF0 *arg0, UnkLink237EF0 *arg1)
{
    if (arg1 != 0)
    {
        UnkLink237EF0 **head = (UnkLink237EF0 **)(arg1->mIndex04 * 4 + (int)arg0->mHeads4C);
        arg1->mNext00 = *head;
        *head = arg1;
    }
}

struct UnkObj23BD30Sub
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
};

struct UnkObj23BD30
{
    UnkObj23BD30Sub *mSub00; // 0x00
    int mField04;            // 0x04
};

#ifdef NON_MATCHING
// 7 of 11 instructions differ: the game keeps a shared 'return 0' exit and tests the flag with andi/bnez
// (ours emits xori+andi). Tried nested ifs, early returns, goto, return of the flag.
// 0x0023BD30
int func_0023BD30(UnkObj23BD30 *arg0)
{
    UnkObj23BD30Sub *sub = arg0->mSub00;
    if (sub == 0 || arg0->mField04 != sub->mField18)
    {
        return 0;
    }
    if (sub->mField10 & 1)
    {
        return 1;
    }
    return 0;
}
#endif

struct UnkRing23A490
{
    int mSize00;  // 0x00, bytes of data (byte ring buffer)
    int mCount04; // 0x04
    char *mHead08; // 0x08
    char *mTail0C; // 0x0C
};

void func_0023A490(UnkRing23A490 *arg0)
{
    arg0->mCount04 = arg0->mCount04 + 1;
    char *next = arg0->mTail0C + 1;
    arg0->mTail0C = next;
    if (next == (char *)arg0 + (arg0->mSize00 + 0x10))
    {
        arg0->mTail0C = (char *)arg0 + 0x10;
    }
}

void func_0023A4D0(UnkRing23A490 *arg0)
{
    arg0->mCount04 = arg0->mCount04 - 1;
    char *next = arg0->mHead08 + 1;
    arg0->mHead08 = next;
    if (next == (char *)arg0 + (arg0->mSize00 + 0x10))
    {
        arg0->mHead08 = (char *)arg0 + 0x10;
    }
}
