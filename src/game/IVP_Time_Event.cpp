// IVP time events: the slot of IVP_Time_Event_N. The constructors (0x001FBBB0, 0x001FBC50, 0x001DD970,
// 0x001DD988) stay free functions: their symbol names collide with the RTTI stubs' probe constructors.
#include "game/IVP_Time_Event.h"

extern "C" void __builtin_delete(void *);

void IVP_Time_Event_N::Slot1_001FBBC8(IVP_Time_Event_Env *env)
{
    delete env->mBlock04->mManager04;
    env->mBlock04->mManager04 = 0;
    IVP_Time_Event_Block *block = env->mBlock04;
    IVP_Event_Manager_Standard *manager = new IVP_Event_Manager_Standard;
    block->mManager04 = manager;
    env->mBlock04->mManager04->mField00 = 0;
    delete this;
}
