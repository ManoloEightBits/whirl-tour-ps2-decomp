#include "common/types.h"

// Functions of 0x00248000..0x0024BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_0024BDA0()
{
    return 1;
}

struct UnkObj24BF58
{
    char pad00[0x28];
    int mField28; // 0x28
};

extern UnkObj24BF58 *data_0027FF80;
extern UnkObj24BF58 *data_0027FF8C;
extern UnkObj24BF58 *data_0027FF98;
extern UnkObj24BF58 *data_0027FF84;
extern UnkObj24BF58 *data_0027FF90;
extern UnkObj24BF58 *data_0027FF9C;

int func_0024BF58()
{
    UnkObj24BF58 *a = data_0027FF80;
    if (a != 0)
    {
        a->mField28 = 0;
    }
    UnkObj24BF58 *b = data_0027FF8C;
    if (b != 0)
    {
        b->mField28 = 0;
    }
    UnkObj24BF58 *c = data_0027FF98;
    if (c != 0)
    {
        c->mField28 = 0;
    }
    UnkObj24BF58 *d = data_0027FF84;
    if (d != 0)
    {
        d->mField28 = 0;
    }
    UnkObj24BF58 *e = data_0027FF90;
    if (e != 0)
    {
        e->mField28 = 0;
    }
    UnkObj24BF58 *f = data_0027FF9C;
    if (f != 0)
    {
        f->mField28 = 0;
    }
    return 1;
}

struct UnkObj24BED8Sub
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    char pad08[0x8C];
    int mField94;     // 0x94
    int mField98;     // 0x98
    int mField9C;     // 0x9C
    char padA0[0x2C];
    int mFieldCC;     // 0xCC
    int mFieldD0;     // 0xD0
    char padD4[0x14];
    int mFieldE8;     // 0xE8
};

struct UnkObj24BED8
{
    char pad00[0x40];
    UnkObj24BED8Sub *mSub40; // 0x40
};

int func_0024BEF8(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mField00;
}

int func_0024BF08(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mField04 == 0;
}

void func_0024BED8(UnkObj24BED8 *arg0, int *arg1, int *arg2, int *arg3)
{
    UnkObj24BED8Sub *sub = arg0->mSub40;
    *arg1 = sub->mField94;
    *arg2 = sub->mField98;
    *arg3 = sub->mField9C;
}

int func_0024C0A0(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mFieldCC;
}

int func_0024C0B0(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mFieldD0;
}

int func_0024C0C0(UnkObj24BED8 *arg0)
{
    return (int)arg0->mSub40 + 0xB4;
}

int func_0024C0D0(UnkObj24BED8 *arg0)
{
    return (int)arg0->mSub40 + 0xB4;
}

int func_0024C0E0(UnkObj24BED8 *arg0, int arg1)
{
    UnkObj24BED8Sub *sub = arg0->mSub40;
    int old = sub->mFieldE8;
    sub->mFieldE8 = arg1;
    return old;
}

void func_0024BEC0(UnkObj24BED8 *arg0, int arg1, int arg2, int arg3)
{
    UnkObj24BED8Sub *sub = arg0->mSub40; sub->mField9C = arg3; do { sub->mField94 = arg1; sub->mField98 = arg2; } while (0);
}

extern int *data_002B8F28;
extern int *data_002B8F2C;
extern int *data_002B8F30;

void func_0024A010(int arg0)
{
    int *p = (int *)(arg0 | 0x20000000);
    if (data_002B8F28 != 0)
        *data_002B8F28 = p[0];
    if (data_002B8F2C != 0)
        *data_002B8F2C = p[1];
    if (data_002B8F30 != 0)
        *data_002B8F30 = p[0x90 / 4];
}

int func_00249890(int, int, int, int);       // 0x00249890
void func_0024AF70(int, int, int, int, int); // 0x0024AF70
extern int data_0027FE80;

int func_002499C8(int arg0, int arg1, int arg2)
{
    int temp_v0;

    temp_v0 = func_00249890(arg0, arg1, arg2, 0x40);
    if (temp_v0 == 0)
    {
        data_0027FE80 = 0xB;
    }
    return temp_v0;
}

void func_0024B260(int arg0, int arg1, int arg2)
{
    func_0024AF70(arg0, arg1, arg2, 0, -1);
}


union UnkFloatBits249330 { float f; unsigned u; };

// |x| through the integer register, as the game does; plain unions and pointer casts add a register copy.
float func_00249330(float x)
{
    unsigned u;
    asm volatile("mfc1 %0,%1" : "=r"(u) : "f"(x));
    u &= 0x7FFFFFFF;
    float r;
    asm("mtc1 %1,%0" : "=f"(r) : "r"(u));
    return r;
}

#ifdef NON_MATCHING
// 0x00249378: 7 of 9 words differ (game moves the bits mfc1 $v1 then daddu $v0; union, pointer cast and asm forms tried)
unsigned func_00249378(float x)
{
    UnkFloatBits249330 a;
    a.f = x;
    return (0x7F800000 - (a.u & 0x7FFFFFFF)) >> 31;
}
#endif

#ifdef NON_MATCHING
// 0x00249350: same shape as 0x00249378
unsigned func_00249350(float x)
{
    UnkFloatBits249330 a;
    a.f = x;
    return ((a.u & 0x7FFFFFFF) + 0x80800000) >> 31;
}
#endif
