#include "common/types.h"

// Functions of 0x001D0000..0x001D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001D08D8()
{

}

int func_001D3AE0(int arg0)
{
    return arg0 + 0x60;
}

struct UnkSub1D2058_4
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
};

struct UnkObj1D2058
{
    char pad00[0x04];
    UnkSub1D2058_4 *mSub04; // 0x04
    f32 mField08;            // 0x08
    f32 mField0C;            // 0x0C
    f32 mField10;            // 0x10
    f32 mField14;            // 0x14
    f32 mField18;            // 0x18
};

struct UnkCore1D2058
{
    char pad00[0x04];
    f32 mField04;  // 0x04
    char pad08[0x148];
    f32 mField150; // 0x150
    char pad154[0x04];
    f32 mField158; // 0x158
};

struct UnkObj1D2058_A
{
    char pad00[0x9C];
    UnkCore1D2058 *mCore9C; // 0x9C
};

#ifdef NON_MATCHING
// 0x001D2058: 62 of 67 diffs — float reg/scheduling in c1/c2 inline getters.
void func_001D2058(UnkObj1D2058 *arg0, UnkObj1D2058_A *arg1, UnkObj1D2058_A *arg2, f32 *arg3, f32 *arg4)
{
    UnkCore1D2058 *c1 = arg1->mCore9C;
    UnkCore1D2058 *c2 = arg2->mCore9C;
    f32 a = c1->mField150 + c1->mField158 + 1e-10f;
    f32 b = c2->mField150 + c2->mField158 + 1e-10f;
    f32 sum = a + b;
    f32 minF = (c1->mField04 < c2->mField04) ? c1->mField04 : c2->mField04;
    f32 v = sum * arg0->mField08;
    f32 lim = minF * arg0->mField0C;
    if (lim < v)
        v = lim;
    if (v < arg0->mField10)
        v = arg0->mField10;
    if (arg0->mField14 < v)
        v = arg0->mField14;
    f32 lo = arg0->mField18 * sum;
    f32 v2 = v - sum * arg0->mSub04->mFieldAC;
    if (v2 < lo)
        v2 = lo;
    f32 a2 = a + b * 0.2f;
    f32 b2 = b + a2 * 0.18f;
    f32 inv = 1.0f / (a2 + b2);
    *arg3 = v2 * a2 * inv;
    *arg4 = v2 * b2 * inv;
}
#endif

struct UnkObj1D3C48
{
    char pad00[0x60];
    f32 mField60; // 0x60
    char pad64[0x0C];
    u8 mField70;  // 0x70
};

void *func_001D3C48(UnkObj1D3C48 *arg0)
{
    void *ret = 0;
    if (arg0->mField60 != 1e20f)
        ret = &arg0->mField70;
    return ret;
}

extern "C" void __builtin_delete(void *);

void IVP_Range_Manager_Slot3_001D2030(void **arg0)
{
    if (*arg0 != 0)
        __builtin_delete(arg0);
}

void func_001D1858(int); // 0x001D1858
void func_001D1E60(int); // 0x001D1E60

struct UnkObj1D1D28
{
    char pad00[0xC];
    int mField0C; // 0x0C
};

void IVP_Synapse_OO_Slot2_001D1D28(UnkObj1D1D28 *arg0)
{
    func_001D1858(arg0->mField0C);
}

void IVP_Synapse_OO_Slot3_001D1D48(UnkObj1D1D28 *arg0)
{
    func_001D1E60(arg0->mField0C);
}

extern char data_002A9D28[];

// Default tuning values; mVtbl30 points at the table at 0x002A9D28.
struct UnkTune1D1FA0
{
    int mField00;
    int mField04;
    f32 mF08;
    f32 mF0C;
    f32 mF10;
    f32 mF14;
    f32 mF18;
    f32 mF1C;
    f32 mF20;
    f32 mF24;
    f32 mF28;
    f32 mF2C;
    void *mVtbl30;
};

void IVP_Mindist_Recursive_Slot6_001D15D8()
{

}

extern "C" void __builtin_delete(void *);
extern char data_002A9E78[];
extern char data_002A9EB8[];
void func_0020A9A0(void *, int); // 0x0020A9A0
void func_0020A910(void *, int); // 0x0020A910
void func_001D3CF8(); // 0x001D3CF8

// Destroys an object with an embedded sub-object at +0x60; bit 0 of the flags deletes it too.
void IVP_Ray_Solver_Min_Hash_Slot2_001D3B40(void **self, int flags)
{
    *self = data_002A9E78;
    func_0020A9A0((char *)self + 0x60, 2);
    *self = data_002A9EB8;
    if (flags & 1)
        __builtin_delete(self);
}

// NON_MATCHING 18/21: the vtable pointer is in $v1 in the game (stored in the call's delay slot) and in $v0 in ours.
#ifdef NON_MATCHING
void **func_001D3AE8(void **self)
{
    func_001D3CF8();
    *self = data_002A9E78;
    func_0020A910((char *)self + 0x60, 8);
    int i = 0xFF;
    do
    {
        i--;
    } while (i != -1);
    return self;
}
#endif

void IVP_OO_Watcher_Slot3_001D1F50(void *self, int *o)
{
    o[0] = 0;
    o[1] = 0;
}

