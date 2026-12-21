#include "game/CollisionListeners.h"

void ScootCL::Slot1(IVP_Listener_Collision_Arg *ev)
{
    IVP_Listener_Collision_Sub *c = ev->mSub08;
    mNormal28.v[0] = c->mVec00.v[0];
    mNormal28.v[1] = c->mVec00.v[1];
    mNormal28.v[2] = c->mVec00.v[2];
    mSurf1C.v[0] = c->mVec20.v[0];
    mSurf1C.v[1] = c->mVec20.v[1];
    mSurf1C.v[2] = c->mVec20.v[2];
    mVec10.v[0] = c->mVec10.v[0];
    mVec10.v[1] = c->mVec10.v[1];
    mVec10.v[2] = c->mVec10.v[2];
    asm("");
    mFlags0C |= 1;
}

void ScootCL::Slot3(void *arg)
{
    IVP_Listener_Collision_Arg4 *ev = (IVP_Listener_Collision_Arg4 *)arg;
    IVP_Listener_Collision_Sub *c = ev->mSub04;
    // Both pointers are read before the vector copies: the game loads them first.
    void *mine = mObj08;
    void *other = c->mObjects30[0];
    mFricPos34.Set(c->mVec20.v[0], c->mVec20.v[1], c->mVec20.v[2]);
    mFricDir40.Set(c->mVec00.v[0], c->mVec00.v[1], c->mVec00.v[2]);
    if (mine == other)
    {
        mFricDir40.SetNegated(&mFricDir40);
    }
}

void ScootCL::Slot4(IVP_Listener_Collision_Arg4 *)
{
}

void ScootCL::Slot2(IVP_Listener_Collision_Arg *)
{
    delete this;
}
