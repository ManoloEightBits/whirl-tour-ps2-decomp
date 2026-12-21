#include "game/CollisionListeners.h"

void MBCL::Slot1(IVP_Listener_Collision_Arg *ev)
{
    IVP_Listener_Collision_Sub *c = ev->mSub08;
    mNormal0C.v[0] = c->mVec00.v[0];
    mNormal0C.v[1] = c->mVec00.v[1];
    mNormal0C.v[2] = c->mVec00.v[2];
    asm("");
    mFlags18 |= 1;
}

void MBCL::Slot2(IVP_Listener_Collision_Arg *)
{
    delete this;
}
