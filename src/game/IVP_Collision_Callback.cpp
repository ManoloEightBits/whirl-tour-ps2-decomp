#include "common/types.h"
#include "game/IVP_VHash.h"

// IVP library TU (0x00214438..0x002146xx): IVP_Collision_Callback_Table_Hash.

extern char data_002AD038[]; // vtable of IVP_Collision_Callback_Table_Hash
void func_001F7540(UnkObj1F7540 *, int); // 0x001F7540: deleting destructor of a stored object

int IVP_Collision_Callback_Table_Hash::KeysEqual(int *a, int *b)
{
    return *a == *b;
}

IVP_Collision_Callback_Table_Hash *IVP_Collision_Callback_Table_Hash::Init214598(int size)
{
    Init20D790(size);
    VptrAt(this, 0xC) = data_002AD038;
    return this;
}

struct UnkElem2145D0
{
    int mKey;
    UnkObj1F7540 *mVal;
};

void IVP_Collision_Callback_Table_Hash::Dtor2145D0(int flags)
{
    int i = mMask00;
    VptrAt(this, 0xC) = data_002AD038;
    for (; i >= 0; i--)
    {
        UnkObj1F7540 *v = ((UnkElem2145D0 *)mTable08)[i].mVal;
        if (v != 0)
            func_001F7540(v, 3);
    }
    Dtor20D930(flags);
}
