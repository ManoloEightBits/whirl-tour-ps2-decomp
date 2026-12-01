// IVP library TU: IVP_Mindist_Base (the key function is slot 2, so its vtable and __tf are emitted here).
#include "game/IVP_Mindist.h"

f32 IVP_Mindist_Base::GetField54()
{
    return mField54;
}

void IVP_Mindist_Base::Slot2(int *out)
{
    out[0] = mField28;
    out[1] = mField44;
}
