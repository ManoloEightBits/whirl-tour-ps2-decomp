#include "common/types.h"

// Functions of 0x00224000..0x00227FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

#include "common/types.h"

#include "game/IVP_Common.h"

struct UnkObj224D50
{
    f32 mField00;     // 0x00
    char pad04[0x2C];
    u8 mField30[0x10]; // 0x30
    u8 mField40[0x1C]; // 0x40
    int mField5C;      // 0x5C
    f32 mVec60[3];     // 0x60
    char pad6C[0x04];
    int mVec70[3];     // 0x70
    char pad7C[0x04];
    int mVec80[3];     // 0x80
    char pad8C[0x04];
    f32 mField90;      // 0x90
};

void func_001FDFC8(UnkCache1FDA70 *, void *, void *);              // 0x001FDFC8
void func_00226970(UnkObj224D50 *, UnkObj1FDA70 *, int, int);      // 0x00226970
void func_00226E88(UnkObj224D50 *, UnkObj1FDA70 *, int);           // 0x00226E88

struct UnkObj224AC8 { char pad[0xC]; void *mVptr0C; };

void *func_0020D790(void *, int);

extern char data_002ADE38;

struct UnkObj2246E8 { char pad[0xA0]; };

struct UnkObj1F7540;

void func_001F74D0(UnkObj1F7540 *, int);

struct UnkObj20D930;

void IVP_VHash_Slot2_0020D930(UnkObj20D930 *, int);

struct UnkElem224B00 { int mKey; UnkObj1F7540 *mVal; };

struct UnkObj224B00 { int mCount; int mField04; UnkElem224B00 *mTable08; void *mVptr0C; };

f32 func_002246E8(UnkObj2246E8 **a)
{
    return 1.5707964f / (((PhysVec3 *)((char *)*a + 0xA0))->Length208178() + 1e-10f);
}

int func_00224B88(int, int); // 0x00224B88
void func_0020D160(int, int, int); // 0x0020D160

void func_002249C0(int a, int *b)
{
    func_0020D160(a, (int)b, func_00224B88(a, *b));
}

#ifdef NON_MATCHING
// 0x00224D50: 5 of 91 words differ — $v0/$v1 and return 1/0 branch at tail.
int func_00224D50(UnkObj224D50 *arg0, int arg1, int arg2, UnkObj1FDA70 *arg3)
{
    int *p70 = arg0->mVec70;
    int *p80 = arg0->mVec80;
    f32 *p60 = arg0->mVec60;
    arg0->mField5C = 0;
    p70[0] = 0;
    p70[1] = 0;
    p70[2] = 0;
    p80[0] = 0;
    p80[1] = 0;
    p80[2] = 0;
    p60[0] = 0.0f;
    p60[1] = 0.0f;
    p60[2] = 0.0f;

    if (arg3->mCache40 == 0)
        arg3->mCache40 = func_001FDD40(arg3->mSub14->mField94, arg3);
    if (arg3->mFlags78 < 8)
    {
        int limit = arg3->mSub14->mField11C;
        UnkCache1FDA70 *c = arg3->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    func_001FDFC8(arg3->mCache40, arg0->mField30, arg0->mField40);

    if (arg3->mType00 != 2)
    {
        if (arg3->mType00 == 3)
            func_00226970(arg0, arg3, arg2, arg1);
    }
    else
    {
        do { func_00226E88(arg0, arg3, arg2); } while (0);
    }

    if (arg0->mField90 > arg0->mField00)
        return 1;
    f32 x = arg0->mVec60[0];
    f32 y = arg0->mVec60[1];
    f32 z = arg0->mVec60[2];
    if (x * x + y * y + z * z > arg0->mField00)
        return 1;
    return 0;
}
#endif

struct UnkSub1F7540 { short mField00; short mField02; void *mPtr04; UnkSub1F7540() { mField00 = 0; mField02 = 0; mPtr04 = 0; } };
struct UnkObj1F7540 { int mField00; UnkSub1F7540 mSub04; char mInline0C; };
int func_0020D328(int, UnkObj1F7540 *, int);
int func_0020DB00(int, UnkObj1F7540 *, int);

int VHashAdd224A08(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020D328(arg0, &tmp, func_00224B88(arg0, arg1));
    func_001F74D0(&tmp, 2);
    return res;
}

int VHashFind224A68(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020DB00(arg0, &tmp, func_00224B88(arg0, arg1));
    func_001F74D0(&tmp, 2);
    return res;
}

extern "C" void func_001EB3B8(void *);

struct UnkListener224860
{
    void *mPad00;
    virtual void Slot0();
    virtual void Slot1(void *, f32);
};

struct UnkEntry224860
{
    char pad00[0x0C];
    UnkListener224860 *mListener0C;
};

struct UnkSub224860
{
    int pad00;
    UnkEntry224860 *mEntries04;
    f32 mVal08;
    u16 pad0C;
    u16 mIdx0E;
};

struct UnkObj224860
{
    f32 mTime00;
    char pad04[0x14];
    f32 mTime18;
    int mNext1C;
    UnkSub224860 mSub20;
};

struct UnkVec224860
{
    u16 mCap;
    u16 mCount;
    UnkObj224860 **mData;
};

extern u32 data_0027B890[];

int func_00224B88(int arg0, int arg1)
{
    unsigned char *p = (unsigned char *)&arg1;
    u32 crc = 0xFFFFFFFFU;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000U;
}

#include "common/vu0.h"

struct Ivec2271F0 { int x, y, z, w; };

#ifdef NON_MATCHING
// 0x002271F0: still differs from the game.
char *func_002271F0(char *arg0, char *arg1, int arg2, f32 *arg3, const void *arg4)
{
    *(char **)(arg0 + 0xC) = arg1;
    *(int *)(arg0 + 8) = *(int *)(arg1 + 0xC);
    *(int *)(arg0 + 0x14) = *(int *)&arg3[0];
    *(f32 *)arg0 = arg3[5];
    f32 size = arg3[1];
    *(f32 *)(arg0 + 0x18) = size;
    size *= 0.5f;
    *(f32 *)(arg0 + 0x1C) = arg3[2] * size;
    *(f32 *)(arg0 + 0x20) = arg3[3] * size;
    *(int *)(arg0 + 4) = arg2;
    *(f32 *)(arg0 + 0x50) = arg3[4];
    *(f32 *)(arg0 + 0x58) = arg3[6];
    *(int *)(arg0 + 0x5C) = 0;
    *(f32 *)(arg0 + 0x54) = arg3[8];
    Ivec2271F0 *a = (Ivec2271F0 *)(arg0 + 0x70);
    a->x = 0;
    a->z = 0;
    a->y = 0;
    Ivec2271F0 *b = (Ivec2271F0 *)(arg0 + 0x80);
    b->x = 0;
    b->z = 0;
    b->y = 0;
    Ivec2271F0 *c = (Ivec2271F0 *)(arg0 + 0x60);
    c->x = 0;
    c->z = 0;
    c->y = 0;
    *(f32 *)(arg0 + 0x24) = arg3[7];
    VuCopy(arg0 + 0x30, arg4);
    *(int *)(arg0 + 0x90) = 0;
    VuSetZero(arg0 + 0xA0);
    return arg0;
}
#endif
