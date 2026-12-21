#include "game/CollisionListeners.h"

// Negates the copied contact normal and falls back to straight up when it is steeper than 45 degrees.
// The shape matters for the match: the do/while(0) around the copy (a macro, most likely) puts the
// contact in $v1, and loading `up` before the test gives its temporary $f1.
static inline void FixNormal(PhysVec3 *n)
{
    n->SetNegated(n);
    PhysVec3 up;
    up.Set(0.0f, 1.0f, 0.0f);
    f32 a = up.v[0];
    f32 b = up.v[1];
    f32 c = up.v[2];
    if (n->v[1] < 0.707f)
        n->Set(a, b, c);
}

void AI_PedestrianCL::Slot1(IVP_Listener_Collision_Arg *ev)
{
    IVP_Listener_Collision_Sub *c = ev->mSub08;
    do
    {
        mNormal0C.v[0] = c->mVec00.v[0];
        mNormal0C.v[1] = c->mVec00.v[1];
        mNormal0C.v[2] = c->mVec00.v[2];
    } while (0);
    FixNormal(&mNormal0C);
    DD_ActorInfo *actor = (c->mObjects30[0] != mObj08) ? c->mObjects30[0]->mActorA8 : c->mObjects30[1]->mActorA8;
    if (actor != 0)
        mData18 = actor->mData08;
}

void AI_PedestrianCL::Slot2(IVP_Listener_Collision_Arg *)
{
    delete this;
}
