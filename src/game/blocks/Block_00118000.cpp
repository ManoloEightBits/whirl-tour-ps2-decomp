#include "common/types.h"

// Functions of 0x00118000..0x0011BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void PhysicsClear1F34B0(void *, int); // 0x001F34B0

struct UnkSub119160
{
    char pad00[0x04];
    Vec3f mPos04; // 0x04
    Vec3f mPos10; // 0x10
};

struct UnkObj119120
{
    char pad00[0x18];
    UnkSub119160 *mSub18; // 0x18
    char pad1C[0x04];
    Vec3f *mVec20;        // 0x20
    Vec3f *mVec24;        // 0x24
    char pad28[0x30];
    void *mField58;       // 0x58
};

void func_00119120(UnkObj119120 *arg0)
{
    PhysicsClear1F34B0(arg0->mField58, 1);
}

void func_00119140(UnkObj119120 *arg0)
{
    PhysicsClear1F34B0(arg0->mField58, 0);
}

void func_00119160(UnkObj119120 *arg0)
{
    Vec3f *src = arg0->mVec20;
    if (src != 0)
    {
        UnkSub119160 *sub = arg0->mSub18;
        Vec3f *dst = &sub->mPos10;
        sub->mPos10.x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
}

void func_00119198(UnkObj119120 *arg0)
{
    Vec3f *src = arg0->mVec24;
    if (src != 0)
    {
        UnkSub119160 *sub = arg0->mSub18;
        Vec3f *dst = &sub->mPos04;
        sub->mPos04.x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
}
