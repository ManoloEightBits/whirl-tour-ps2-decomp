// IVP library TU: IVP_Mindist (its key function, slot 1, is not decompiled yet).
#include "game/IVP_Mindist.h"

struct UnkVirt1D0988
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void *a, void *b, int c);
};
struct UnkMid1D0988 { char pad00[0x14]; struct UnkIn1D0988 *mField14; };
struct UnkIn1D0988 { char pad00[0x20]; UnkVirt1D0988 *mField20; };

void IVP_Mindist::Slot6()
{
    UnkMid1D0988 *m = (UnkMid1D0988 *)mField28;
    m->mField14->mField20->Slot2(this, m, mField44);
}
