// IVP library TU: IVP_Mindist_Base (the key function is slot 2, so its vtable and __tf are emitted here).
#include "game/IVP_Mindist.h"

f32 IVP_Mindist_Base::GetField54()
{
    return mField54;
}

void IVP_Mindist_Base::Slot2(int *out)
{
    out[0] = mSynapses[0].mOwner10;
    out[1] = mSynapses[1].mOwner10;
}

IVP_Mindist_Base::~IVP_Mindist_Base()
{
}

#include "game/IVP_Synapse.h"
extern "C" int printf(const char *, ...);

void PrintSynapses1CAD08(IVP_Mindist_Base *arg0)
{
    printf("syn0: ");
    IVP_Synapse_Real *syn = (IVP_Synapse_Real *)((char *)arg0 + 0x18);
    syn->Slot6();
    printf("\nsyn1: ");
    syn->Slot6();
    printf("\n");
}

static inline int DecodeSynapse1CAD90(int v)
{
    u32 *p = (u32 *)((u32)v & 0xFFFFFFF0);
    return (int)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

void IVP_Mindist_Base::Slot3(int *out)
{
    out[0] = DecodeSynapse1CAD90(mSynapses[0].mField14);
    out[1] = DecodeSynapse1CAD90(mSynapses[1].mField14);
}
