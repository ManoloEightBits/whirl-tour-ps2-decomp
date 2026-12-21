// IVP library TU (0x001F6EC8..0x001F73F0): out-of-line IVP_Listener_Collision functions. Defining the
// first virtual here also emits its vtable, destructor and __tf, which the game code only calls.
#define IVP_LISTENER_COLLISION_OUT_OF_LINE
#include "game/CollisionListeners.h"

int IVP_Listener_Collision::GetFlags1F6F08()
{
    return mFlags00;
}

IVP_Listener_Collision::IVP_Listener_Collision(int flags)
{
    mFlags00 = flags;
}

void IVP_Listener_Collision::Slot1(IVP_Listener_Collision_Arg *)
{
}

void IVP_Listener_Collision::Slot2(IVP_Listener_Collision_Arg *)
{
}

void IVP_Listener_Collision::Slot3(void *)
{
}

void IVP_Listener_Collision::Slot4(IVP_Listener_Collision_Arg4 *)
{
}
