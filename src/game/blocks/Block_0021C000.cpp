#include "common/types.h"

// Functions of 0x0021C000..0x0021FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0021EF28()
{

}

void func_0021A910(); // 0x0021A910

struct UnkObj21C0E8
{
    char pad00[0xA4];
    f32 mFieldA4; // 0xA4
    char padA8[0x10];
    f32 mFieldB8; // 0xB8
    char padBC[0x18];
    f32 mFieldD4; // 0xD4
};

void func_0021C0E8(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldA4 != val)
    {
        arg0->mFieldA4 = val;
        func_0021A910();
    }
}

void func_0021C118(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldB8 != val)
    {
        arg0->mFieldB8 = val;
        func_0021A910();
    }
}

void func_0021C420(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldD4 != val)
    {
        arg0->mFieldD4 = val;
        func_0021A910();
    }
}

extern "C" void *__builtin_new(u32);
void func_001F48A0(int); // 0x001F48A0

struct UnkSub21F260
{
    f32 mField00[3]; // 0x00
    f32 mField0C[3]; // 0x0C
    s32 mField18[3]; // 0x18
    s32 mField24[3]; // 0x24
};

struct UnkObj21F260
{
    char pad00[0x70];
    UnkSub21F260 *mPtr70; // 0x70
    char pad74[0x4C];
    s32 mFieldC0; // 0xC0
    char padC4[0x4C];
    s32 mField110; // 0x110
};

void IVP_Constraint_Local_Slot15_0021F260(UnkObj21F260 *arg0, s32 arg1, f32 val)
{
{
    if (arg0->mFieldC0 != 0)
        func_001F48A0(arg0->mFieldC0);
    else
        func_001F48A0(arg0->mField110);

    if (arg0->mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        arg0->mPtr70 = sub;
        sub->mField24[2] = 0;
        sub->mField24[1] = 0;
        sub->mField24[0] = 0;
    }

    UnkSub21F260 *a = arg0->mPtr70;
    a->mField00[2] = val;
    a->mField00[1] = val;
    a->mField00[0] = val;

    UnkSub21F260 *b = arg0->mPtr70;
    b->mField18[2] = arg1;
    b->mField18[1] = arg1;
    b->mField18[0] = arg1;
}
}

void IVP_Constraint_Local_Slot21_0021F460(UnkObj21F260 *arg0, s32 arg1, f32 val)
{
    if (arg0->mFieldC0 != 0)
        func_001F48A0(arg0->mFieldC0);
    else
        func_001F48A0(arg0->mField110);

    if (arg0->mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        arg0->mPtr70 = sub;
        sub->mField18[2] = 0;
        sub->mField18[1] = 0;
        sub->mField18[0] = 0;
    }

    UnkSub21F260 *a = arg0->mPtr70;
    a->mField0C[2] = val;
    a->mField0C[1] = val;
    a->mField0C[0] = val;

    UnkSub21F260 *b = arg0->mPtr70;
    b->mField24[2] = arg1;
    b->mField24[1] = arg1;
    b->mField24[0] = arg1;
}

void func_001F48A0(int); // 0x001F48A0
void func_0021C640(void *); // 0x0021C640

struct UnkObj21F108
{
    char pad00[0x24];
    int mFlags24[1];
    char pad28[0x98];
    int mField0C0;
    char pad0C4[0x4C];
    int mField110;

    void Mark21F108(int idx); // 0x0021F108
    void Unmark21F170(int idx); // 0x0021F170
    void Apply21F038(int arg); // 0x0021F038
};

void UnkObj21F108::Mark21F108(int idx)
{
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    mFlags24[idx] = 1;
    func_0021C640(this);
}

void UnkObj21F108::Unmark21F170(int idx)
{
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    mFlags24[idx] = 0;
    func_0021C640(this);
}

extern "C" void __builtin_delete(void *);

void DeleteIfFlag21EE30(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

struct UnkObj21EE08
{
    char pad00[0x44];
    int mField44;
};

UnkObj21EE08 *func_0021EE08(UnkObj21EE08 *self)
{
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    self->mField44 = 0;
    return self;
}

void func_001F3E90(int, void *); // 0x001F3E90
void func_002090B0(void *); // 0x002090B0
void func_00209800(void *, int, void *); // 0x00209800
void Matrix3TransposeCopy206868(f32 *, f32 *); // 0x00206868


void UnkObj21F108::Apply21F038(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    int b = mField0C0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        func_001F3E90(b, sp0);
    else
        func_002090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_00209800(sp0, arg, sp40);
    Matrix3TransposeCopy206868((f32 *)((char *)this + 0x80), (f32 *)sp40);
}
