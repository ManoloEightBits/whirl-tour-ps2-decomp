#include "common/types.h"

// Functions of 0x00218000..0x0021BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00219920(int *arg0)
{
    return *arg0;
}

int func_00219928(int arg0)
{
    return arg0 + 0x10;
}

int func_00219930(int arg0)
{
    return arg0 + 0x10;
}

int func_00219938(int arg0)
{
    return arg0;
}

int func_00219940(int *arg0)
{
    return *arg0;
}

void func_001FA0D0(int, void *); // 0x001FA0D0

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

void func_00218740(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[2])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[2])
        {
            arg0->mValA0[2] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

void func_0021B128(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

extern "C" void *memset(void *, int, unsigned int);
void func_0021A080(); // 0x0021A080

struct UnkObj21BF08
{
    char pad00[0x24];
    f32 mField24; // 0x24
};

UnkObj21BF08 *func_0021BF08(UnkObj21BF08 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    memset(arg0, 0, 0x40);
    arg0->mField24 = 1e9f;
    return arg0;
}

extern "C" void __builtin_delete(void *);
void func_001F36E0(int, void *); // 0x001F36E0

struct UnkObj21AC60
{
    char pad00[0x18];
    UnkSub218740_18 *mSub18; // 0x18
    char pad1C[0x84];
    f32 mValA0;              // 0xA0
    char padA4[0x1C];
    UnkArg218740 *mKeyC0;    // 0xC0
};

void func_0021AC60(UnkObj21AC60 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeyC0)
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0)
        {
            arg0->mValA0 = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

struct UnkObj21B248
{
    char pad00[0x08];
    int mField08; // 0x08
};

void func_0021B248(UnkObj21B248 *arg0, int arg1)
{
    func_001F36E0(arg0->mField08, arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_0021AC20(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021AF00(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021AF40(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[2])
    {
        arg0->mValA0[2] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021B0A8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021B0E8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

struct UnkObj21A038
{
    char pad00[0x14];
    int mField14; // 0x14
    int mField18; // 0x18
};

UnkObj21A038 *func_0021A038(UnkObj21A038 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x1C);
    arg0->mField14 = 1;
    arg0->mField18 = 0;
    return arg0;
}

UnkObj21BF08 *func_0021BEC0(UnkObj21BF08 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    return arg0;
}

void func_0021A0B0();     // 0x0021A0B0
void func_001F48A0(int);  // 0x001F48A0

void *func_00219F40(void *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x28);
    return arg0;
}

void *func_00219F78(void *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x20);
    return arg0;
}

void *func_00219FB0(void *arg0)
{
    func_0021A0B0();
    memset(arg0, 0, 0x1C);
    return arg0;
}

struct UnkObj21ADA8
{
    char pad00[0xC0];
    UnkArg218740 *mKeysC0[4]; // 0xC0..0xCC
    char padD0[0x20];
    u8 mEndF0;                // 0xF0
};

void *func_0021ADA8(UnkObj21ADA8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    *arg1 = arg0->mKeysC0[0]->mVal1C;
    *arg2 = arg0->mKeysC0[1]->mVal1C;
    *arg3 = arg0->mKeysC0[2]->mVal1C;
    *arg4 = arg0->mKeysC0[3]->mVal1C;
    return &arg0->mEndF0;
}

void func_0021AEC0(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

struct UnkObj21B538
{
    char pad00[0x18];
    int mField18; // 0x18
    char pad1C[0x108];
    f32 mVal124;  // 0x124
};

void func_0021B538(UnkObj21B538 *arg0, f32 arg1)
{
    if (arg1 != arg0->mVal124)
    {
        arg0->mVal124 = arg1;
        func_001F48A0(arg0->mField18);
    }
}

void func_0021B2C8()
{

}
