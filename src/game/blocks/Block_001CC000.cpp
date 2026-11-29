#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x001CC000..0x001CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkSub1CE900_10
{
    char pad00[0x28];
    UnkObj1FDA70 *mObj28; // 0x28
    char pad2C[0x18];
    UnkObj1FDA70 *mObj44; // 0x44
};

struct UnkObj1CE900
{
    char pad00[0x10];
    UnkSub1CE900_10 *mSub10; // 0x10
    char pad14[0x14];
    int mField28;            // 0x28
};

void func_001CD5D0(UnkObj1CE900 *, UnkCache1FDA70 *, UnkCache1FDA70 *); // 0x001CD5D0

void func_001CE900(UnkObj1CE900 *arg0)
{
    UnkSub1CE900_10 *sub = arg0->mSub10;
    UnkObj1FDA70 *o0 = sub->mObj28;
    UnkObj1FDA70 *o1 = sub->mObj44;

    if (o0->mCache40 == 0)
        o0->mCache40 = func_001FDD40(o0->mSub14->mField94, o0);
    o0->mCache40->mRef04++;
    if (o0->mFlags78 < 8)
    {
        int limit = o0->mSub14->mField11C;
        UnkCache1FDA70 *c = o0->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    UnkCache1FDA70 *c0 = o0->mCache40;

    if (o1->mCache40 == 0)
        o1->mCache40 = func_001FDD40(o1->mSub14->mField94, o1);
    o1->mCache40->mRef04++;
    if (o1->mFlags78 < 8)
    {
        int limit = o1->mSub14->mField11C;
        UnkCache1FDA70 *c = o1->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    UnkCache1FDA70 *c1 = o1->mCache40;

    arg0->mField28 = 0;
    func_001CD5D0(arg0, c0, c1);
    c0->mRef04--;
    c1->mRef04--;
}
