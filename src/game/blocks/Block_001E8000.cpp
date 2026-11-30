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

void func_001E4D80();    // 0x001E4D80
void func_001E4F98(int); // 0x001E4F98

void func_001E9AE0(int arg0)
{
    func_001E4D80();
    func_001E4F98(arg0);
}

struct UnkObj1E9EF8
{
    f32 mField00; // 0x00
    s32 mField04; // 0x04
    char pad08[4];
    s32 mField0C; // 0x0C
    s32 mField10; // 0x10
    s32 mField14; // 0x14
};

UnkObj1E9EF8 *func_001E9EF8(UnkObj1E9EF8 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField00 = 1e-9f;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField04 = 0;
    return arg0;
}

int func_001E9E70()
{
    return 0;
}

void IVP_Listener_Hull_Slot4_001EB3B0()
{

}

f32 func_001D8CA0(int, void *, void *); // 0x001D8CA0

struct UnkObj1EB958
{
    char pad00[0x100];
    int mField100;
    int mField104;

    f32 Sum1EB958(); // 0x001EB958
};

void Increment1EA3D0(void *self, int *p)
{
    *p += 1;
}
