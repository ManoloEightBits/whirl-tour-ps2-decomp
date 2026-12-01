#include "common/types.h"
#include "game/IVP_VHash.h"

// IVP library TU (0x00224968..0x00224Cxx): IVP_Object_Callback_Table_Hash.

extern char data_002ADE38[]; // vtable of IVP_Object_Callback_Table_Hash
void func_001F74D0(UnkObj1F7540 *, int); // 0x001F74D0: deleting destructor of a stored object

int IVP_Object_Callback_Table_Hash::KeysEqual(int *a, int *b)
{
    return *a == *b;
}

IVP_Object_Callback_Table_Hash *IVP_Object_Callback_Table_Hash::Init224AC8(int size)
{
    Init20D790(size);
    VptrAt(this, 0xC) = data_002ADE38;
    return this;
}

struct UnkElem224B00
{
    int mKey;
    UnkObj1F7540 *mVal;
};

void IVP_Object_Callback_Table_Hash::Dtor224B00(int flags)
{
    int i = mMask00;
    VptrAt(this, 0xC) = data_002ADE38;
    for (; i >= 0; i--)
    {
        UnkObj1F7540 *v = ((UnkElem224B00 *)mTable08)[i].mVal;
        if (v != 0)
            func_001F74D0(v, 3);
    }
    Dtor20D930(flags);
}
