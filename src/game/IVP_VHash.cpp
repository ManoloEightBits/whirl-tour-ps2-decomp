#include "common/types.h"

#include "game/IVP_VHash.h"

// IVP library TU (0x0020D6xx..0x0020DExx): IVP_VHash, the base of the library's hash tables.

extern char data_002ACCC0[]; // vtable of IVP_VHash

struct UnkEntry20D6E0
{
    u32 mKey00;  // 0x00: top bit set while the entry is used
    int mVal04;  // 0x04
};

int IVP_VHash::Size20D6B8()
{
    return mMask00 + 1;
}

int IVP_VHash::Count20D6C8()
{
    return mField04 & 0xFFFFFF;
}

int IVP_VHash::ValueAt20D6E0(int i)
{
    return ((UnkEntry20D6E0 *)mTable08)[i].mVal04;
}

u32 IVP_VHash::IsUsed20D6F8(int i)
{
    return ((UnkEntry20D6E0 *)mTable08)[i].mKey00 >> 31;
}

void IVP_VHash::Free20D840()
{
    if (((unsigned char *)this)[7] == 0 && mTable08 != 0)
    {
        ActionFree20A0E8(mTable08);
        mTable08 = 0;
    }
    mMask00 = -1;
}

void IVP_VHash::Dtor20D930(int flags)
{
    VptrAt(this, 0xC) = data_002ACCC0;
    if (((unsigned char *)this)[7] == 0)
    {
        void *p = mTable08;
        if (p != 0)
        {
            ActionFree20A0E8(p);
            mTable08 = 0;
        }
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

void IVP_VHash::ClearUsedBits20D9A0()
{
    for (int i = mMask00; i >= 0; i--)
    {
        ((UnkEntry20D6E0 *)mTable08)[i].mKey00 &= 0x7FFFFFFF;
    }
}
