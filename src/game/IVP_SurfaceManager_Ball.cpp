// IVP library TU: IVP_SurfaceManager_Ball (its key function, slot 2, is not decompiled yet).
#include "game/IVP_SurfaceManager.h"

int IVP_SurfaceManager_Ball::Slot1()
{
    return mField04;
}

int IVP_SurfaceManager_Ball::Slot11()
{
    return 1;
}

extern "C" void GrowVec204AE8__FP12UnkVec204AE8(UnkVec1D5760 *);

void IVP_SurfaceManager_Ball::Slot6(UnkVec1D5760 *v)
{
    *(int *)0 = 0;
    int item = mField04;
    if (v->mCount04 >= v->mCap00)
    {
        GrowVec204AE8__FP12UnkVec204AE8(v);
    }
    v->mData08[v->mCount04] = item;
    v->mCount04++;
}

// The slots a ball does not have: they stop the game.
void IVP_SurfaceManager_Ball::Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1)
{
    *(int *)0 = 0;
}

void IVP_SurfaceManager_Ball::Slot4(IVP_SurfaceManager_Vec3 *out)
{
    *(int *)0 = 0;
}

void IVP_SurfaceManager_Ball::Slot7()
{
    *(int *)0 = 0;
}
