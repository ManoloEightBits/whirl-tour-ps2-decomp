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

#include "game/IVP_Synapse.h"
extern "C" int printf(const char *, ...);

void func_001CAD08(IVP_Mindist_Base *arg0)
{
    printf("syn0: ");
    IVP_Synapse_Real *syn = (IVP_Synapse_Real *)((char *)arg0 + 0x18);
    syn->Slot6();
    printf("\nsyn1: ");
    syn->Slot6();
    printf("\n");
}
