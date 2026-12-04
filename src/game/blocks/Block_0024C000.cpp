#include "common/types.h"

struct UnkObj24C120
{
    char pad00[0x08];
    int mField08; // 0x08
    int mField0C; // 0x0C
};

struct UnkObj24C1A8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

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

struct UnkObj24C108
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

struct UnkObj24C9B0
{
    char pad00[0x04];
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
};

void func_0024BFE8(int, int *);         // 0x0024BFE8
void func_0024C348();              // 0x0024C348
void func_0024C4B0();              // 0x0024C4B0
extern int data_0028012C;

struct UnkArgs24C038
{
    int mField00;
    int pad04[7];
};

// touch

struct UnkSub24C0F0 { char pad00[0x70]; int mField70; int pad74; s64 mField78; char pad80[0x70]; s64 mFieldF0; int mFieldF8; };

struct UnkObj24C0F0 { char pad00[0x40]; UnkSub24C0F0 *mSub40; };

struct UnkSub24BDE0 { char pad00[0xB0]; int mFieldB0; char padB4[0x24]; int mFieldD8; int mFieldDC; int mFieldE0; int mFieldE4; };

struct UnkObj24BDE0 { char pad00[0x40]; UnkSub24BDE0 *mSub40; };

void func_0024C1C0(UnkObj24BDE0 *);

struct UnkEnt24BFC0 { int mField00; int mField04; };

struct UnkSub24BFC0 { char pad00[0x0C]; UnkEnt24BFC0 mEnt0C[1]; };

struct UnkObj24BFC0 { char pad00[0x40]; UnkSub24BFC0 *mSub40; };

void func_0024BDE0(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldB0 = 1; s->mFieldD8 = v; s->mFieldE4 = c; s->mFieldE0 = 0; s->mFieldDC = 0; func_0024C1C0(a);
}

void func_0024BE28(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldE4 = c; s->mFieldD8 = v; s->mFieldB0 = 0; s->mFieldE0 = 0; s->mFieldDC = 0; func_0024C1C0(a);
}

#ifdef NON_MATCHING
// 0x0024BFC0: 5 of 9 words differ: the game forms s+0xC and s+i*8 from the sub pointer in two registers (v1/v0); every address form tried folds to one base
int func_0024BFC0(UnkObj24BFC0 *a, int i, int c, int d)
{
char *s = (char *)a->mSub40; int off = i * 8; int *p = (int *)(s + 0xC + off); ((int *)(s + off))[4] = d; int old = *p; *p = c; return old;
}
#endif

void func_0024C038(int arg0)
{
    UnkArgs24C038 sp;
    sp.mField00 = 1;
    func_0024BFE8(arg0, (int *)&sp);
}

void func_0024C060(UnkObj24C0F0 *a, s64 b) {
UnkSub24C0F0 *s = a->mSub40; s->mField70 = 1; s->mField78 = b;
}

void func_0024C078(UnkObj24C0F0 *a) {
UnkSub24C0F0 *s = a->mSub40; s->mField70 = 0; s->mField78 = 0;
}

void func_0024C088(int arg0)
{
    data_0027FF54->mSub40->mFieldD8 = arg0;
}

void func_0024C0F0(UnkObj24C0F0 *a, s64 b) {
UnkSub24C0F0 *s = a->mSub40; s->mFieldF0 = b; s->mFieldF8 = 1;
}

void func_0024C108(UnkObj24C108 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2; arg0->mField00 = arg1; arg0->mField08 = arg1; arg0->mField0C = arg1;
}

void func_0024C120(UnkObj24C120 *arg0)
{
    arg0->mField0C = arg0->mField08;
}

void func_0024C130(UnkObj24C120 *arg0)
{
    arg0->mField08 = arg0->mField0C;
}

int func_0024C1A8(UnkObj24C1A8 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

#ifdef NON_MATCHING
// 0x0024C470: 2 of 15 words differ
void func_0024C470()
{
    if (data_0028012C != 3)
    {
        func_0024C4B0();
        return;
    }
    func_0024C348();
}
#endif

int func_0024C9B0(UnkObj24C9B0 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg1; arg0->mField08 = arg2; arg0->mField0C = arg1 >> 4; arg0->mField10 = arg2 >> 4;
    return 1;
}

// Functions of 0x0024C000..0x0024FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0024EFE8(int arg0)
{
    *(int *)0x10002010 = (*(int *)0x10002010 & 0xFF7FFFFF) | (arg0 << 0x17);
}

void func_002503C8(int); // 0x002503C8

void func_0024F1F8()
{
    func_002503C8(3);
}

#ifdef NON_MATCHING
// 0x0024FEF8: 32 of 33 words differ
void func_0024FEF8(int *arg0, int arg1, int arg2, int arg3, int arg4)
{
    int temp_a0;
    int temp_a5;
    int var_a0;
    int var_v0;

    temp_a0 = *arg0;
    temp_a5 = 0x10 << arg1;
    var_a0 = (arg4 != 0) ? (temp_a0 >> 1) : temp_a0;
    if (arg2 > 0)
    {
        var_a0 = var_a0 + 1 + (((arg2 - 1) << arg1) + arg3);
        var_v0 = var_a0 * 2;
        if (var_a0 >= temp_a5)
        {
            var_a0 -= temp_a5 * 2;
            goto block_6;
        }
    }
    else
    {
        var_v0 = var_a0 * 2;
        if (arg2 < 0)
        {
            var_a0 = (var_a0 - 1) - ((~arg2 << arg1) + arg3);
            if (var_a0 < -temp_a5)
            {
                var_a0 += temp_a5 * 2;
            }
block_6:
            var_v0 = var_a0 * 2;
        }
    }
    *arg0 = (arg4 == 0) ? var_a0 : var_v0;
}
#endif
