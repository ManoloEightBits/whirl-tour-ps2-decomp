#include "common/types.h"

// Functions of 0x00104000..0x00107FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00105F18(); // 0x00105F18
void func_00106C38(); // 0x00106C38

void func_00106C18()
{
    func_00106C38();
}

void func_00106C38()
{
}

void func_00106C40()
{
    func_00105F18();
}

void func_00106C60()
{
}

// UnkObj106E68 (0x00106E68): no RTTI; its layout is the fields these methods use.
struct UnkObj106E68
{
    char field_0x0[0x20];
    int mField20;         // 0x20

    void Method106E68();  // 0x00106E68
};

void UnkObj106E68::Method106E68()
{
    mField20 &= 0xFFBFFFFF;
}

struct UnkSub106C68
{
    int mField00;
    f32 mField04;
};

struct UnkObj106C68
{
    char pad00[0x20];
    int mField20;         // 0x20
    char pad24[0x10C];
    f32 mField130;        // 0x130
    char pad134[0x48];
    UnkSub106C68 *mSub17C; // 0x17C
};

f32 func_00106C68(UnkObj106C68 *arg0, f32 arg1)
{
    int flags = arg0->mField20 & 0xFFFEFFFF;
    UnkSub106C68 *sub = arg0->mSub17C;
    arg0->mField20 = flags;
    f32 val = arg0->mField130 + arg1;
    if (val < sub->mField04)
    {
        arg0->mField130 = val;
        return val;
    }
    arg0->mField20 = flags & 0xFFFBFFFF;
    f32 limit = sub->mField04;
    arg0->mField130 = limit;
    return limit;
}

struct UnkActor11A { void *GetField50(); }; // 0x0011A270
struct UnkAnim1B8  { void *GetField3C(); }; // 0x001B8768
void *func_001B6960(void *, int);           // 0x001B6960
void func_001B49F8(Vec4f *, f32);           // 0x001B49F8
void func_001B42D8(void *, Vec4f *, void *); // 0x001B42D8

struct UnkObj106BB0
{
    char pad00[0x13C];
    UnkActor11A *mActor13C; // 0x13C
    char pad140[0x04];
    int mField144;          // 0x144
    char pad148[0x04];
    f32 mField14C;          // 0x14C
};

void func_00106BB0(int unused, UnkObj106BB0 *arg1)
{
    Vec4f sp0;
    UnkAnim1B8 *anim = (UnkAnim1B8 *)arg1->mActor13C->GetField50();
    void *node = func_001B6960(anim->GetField3C(), arg1->mField144);
    func_001B49F8(&sp0, arg1->mField14C);
    func_001B42D8(node, &sp0, node);
}

struct UnkSub106E80
{
    char pad00[0x20];
    int mFlags20; // 0x20
};

struct UnkObj106E80
{
    char pad00[0xA8];
    UnkSub106E80 *mSubA8; // 0xA8
};

void func_00106E80(UnkObj106E80 *arg0)
{
    arg0->mSubA8->mFlags20 |= 0x100;
}
