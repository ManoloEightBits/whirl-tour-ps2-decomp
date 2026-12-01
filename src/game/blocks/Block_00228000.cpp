#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj2280D0
{
    char pad00[0x0C];
    s16 mCount0C;   // 0x0C
    char pad0E[0x02];
    u8 mArr10[1];   // 0x10
};

void func_00227000(int, int, void *, int, void *, UnkObj2280D0 *); // 0x00227000

void func_002280D0(int arg0, int arg1, UnkObj2280D0 *arg2, int arg3, void *arg4)
{
    u8 *p = arg2->mArr10;
    int i = arg2->mCount0C;
    while (--i >= 0)
    {
        func_00227000(arg0, arg1, p, arg3, arg4, arg2);
        p += 0x10;
    }
}
// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

struct Obj2282B0
{
    int mField00;
    int mField04;
};
void func_001F9FE8(Obj2282B0 *, int);
void func_002282B0(Obj2282B0 *arg0)
{
    int f = arg0->mField04;
    if (f & 3)
    {
        arg0->mField04 = f & ~3;
        func_001F9FE8(arg0, 0);
    }
}
