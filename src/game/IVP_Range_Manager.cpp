// IVP library TU: IVP_Range_Manager (its key function, slot 1, is not decompiled yet).
#include "game/IVP_Range_Manager.h"

extern "C" void __builtin_delete(void *);

void IVP_Range_Manager::Slot3()
{
    if (mField00 != 0)
        __builtin_delete(this);
}
