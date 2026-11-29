#include "common/types.h"

// Functions of 0x001EC000..0x001EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001EEBB0(int arg0)
{
    return arg0;
}


struct UnkNode1EF5F8
{
    UnkNode1EF5F8 *mNext; // 0x00
    char pad04[0x3C];
    s32 mField40; // 0x40
};

struct UnkObj1EF5F8
{
    char pad00[0x20];
    UnkNode1EF5F8 *mHead; // 0x20
};

void func_001EF5F8(UnkObj1EF5F8 *arg0)
{
    UnkNode1EF5F8 *node = arg0->mHead;
    if (node != 0)
    {
        do
        {
            node->mField40 = 0;
            node = node->mNext;
        } while (node != 0);
    }
}

struct UnkObj20DDB0;
void func_0020DDB0(UnkObj20DDB0 *, int); // 0x0020DDB0

extern "C" void func_001EF7A8(UnkObj20DDB0 *arg0, int arg1)
{
    func_0020DDB0(arg0, arg1);
}
