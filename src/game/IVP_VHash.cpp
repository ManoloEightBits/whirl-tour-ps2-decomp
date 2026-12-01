#include "common/types.h"
#include "game/IVP_VHash.h"

// IVP library TU (0x0020D6xx..0x0020DExx): IVP_VHash, the base of the library's hash tables.

extern char data_002ACCC0[]; // vtable of IVP_VHash

void IVP_VHash::Dtor20D930(int flags)
{
    VptrAt(this, 0xC) = data_002ACCC0;
    if (((unsigned char *)this)[7] == 0)
    {
        void *p = mTable08;
        if (p != 0)
        {
            func_0020A0E8(p);
            mTable08 = 0;
        }
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}
