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

extern "C" void (*data_002BC9F0[4][4])();
extern "C" void data_001CE6E0();
extern "C" void data_001CEA38();
extern "C" void data_001CF4B0();

void func_001CED08()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            data_002BC9F0[i][j] = data_001CF4B0;
        }
    }
    data_002BC9F0[0][0] = data_001CEA38;
    data_002BC9F0[0][1] = data_001CEA38;
    data_002BC9F0[0][2] = data_001CEA38;
    data_002BC9F0[0][3] = data_001CF4B0;
    data_002BC9F0[1][0] = data_001CF4B0;
    data_002BC9F0[1][1] = data_001CEA38;
    data_002BC9F0[1][2] = data_001CF4B0;
    data_002BC9F0[1][3] = data_001CF4B0;
    data_002BC9F0[2][0] = data_001CF4B0;
    data_002BC9F0[2][1] = data_001CF4B0;
    data_002BC9F0[2][2] = data_001CF4B0;
    data_002BC9F0[2][3] = data_001CF4B0;
    data_002BC9F0[3][0] = data_001CE6E0;
    data_002BC9F0[3][1] = data_001CE6E0;
    data_002BC9F0[3][2] = data_001CE6E0;
    data_002BC9F0[3][3] = (void (*)())func_001CE900;
}

#include "common/vu0.h"

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);

f32 func_001CEE08(const char *arg0, const void *arg1, const void *arg2)
{
    VuVec a, n, b, d;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &a);
    VuDotRowsAdd(arg2, arg0 + 0x40, &b);
    VuDotRows(arg2, arg0 + 0x30, &n);
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    d.x = x;
    d.y = y;
    d.z = z;
    return d.x * n.x + d.y * n.y + d.z * n.z;
}
