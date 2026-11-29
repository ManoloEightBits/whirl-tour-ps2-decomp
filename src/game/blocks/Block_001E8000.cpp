#include "common/types.h"

// Functions of 0x001E8000..0x001EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001E99B0()
{

}


int func_0020A060(int); // 0x0020A060

struct UnkObj1E9E78
{
    float mEps00;  // 0x00
    int mField04;  // 0x04
    int mStride08; // 0x08
    int mData0C;   // 0x0C
    int mData10;   // 0x10
    int mData14;   // 0x14
};

UnkObj1E9E78 *func_001E9E78(UnkObj1E9E78 *arg0, int arg1)
{
    u32 aligned = (arg1 + 3) & 0xFFFFFFFCU;
    arg0->mEps00 = 1e-9f;
    arg0->mField04 = arg1;
    arg0->mStride08 = aligned;
    arg0->mData0C = func_0020A060(arg1 * aligned * 4);
    arg0->mData10 = func_0020A060(arg0->mStride08 * 4);
    arg0->mData14 = func_0020A060(arg0->mStride08 * 4);
    return arg0;
}

extern "C" void __builtin_delete(void *);
struct UnkObj20B240;
void func_0020B240(UnkObj20B240 *, int); // 0x0020B240

void func_001EB2F0(u8 *arg0, int arg1)
{
    func_0020B240((UnkObj20B240 *)(arg0 + 0x20), 2);
    if (arg1 & 1)
        __builtin_delete(arg0);
}
