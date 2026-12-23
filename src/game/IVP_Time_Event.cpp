// IVP time events: the slot of IVP_Time_Event_N. The constructors (0x001FBBB0, 0x001FBC50, 0x001DD970,
// 0x001DD988) stay free functions: their symbol names collide with the RTTI stubs' probe constructors.
#include "game/IVP_Time_Event.h"

extern "C" void __builtin_delete(void *);

// Every event has its own slot 1: this one stops the game.
void IVP_Time_Event::Slot1_001FBBC8(IVP_Time_Event_Env *env)
{
    *(int *)0 = 0;
}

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

extern "C" void *__builtin_new(unsigned int);
extern "C" IVP_Time_Event_D *func_001DD970__FP9UnkVptr04(void *, PhysTime1DD7C8);
extern "C" void func_001FC458__FPvPiT0(void *, void *, PhysTime1DD7C8);

void IVP_Time_Event_D::Slot1_001FBBC8(IVP_Time_Event_Env *env)
{
    int n = mField08;
    if (n >= 0)
    {
        int next = n - 1;
        int i = n + 1;
        do
        {
            IVP_Time_Event_D *ev = func_001DD970__FP9UnkVptr04(__builtin_new(0xC), *(PhysTime1DD7C8 *)((char *)env + 0x104));
            i--;
            ev->mField08 = next;
            func_001FC458__FPvPiT0(env->mBlock04, ev, *(PhysTime1DD7C8 *)((char *)env + 0x104));
        } while (i != 0);
    }
    __builtin_delete(this);
}

// Starts 20 time events at the current time of the object it is given, each with mField08 = 7 (the event above starts
// mField08 + 1 new ones, each with mField08 - 1, and deletes itself).
void StartEvents1DD8E8(IVP_Time_Event_Env *env)
{
    for (int i = 0; i < 20; i++)
    {
        IVP_Time_Event_D *ev = func_001DD970__FP9UnkVptr04(__builtin_new(0xC), *(PhysTime1DD7C8 *)((char *)env + 0x104));
        ev->mField08 = 7;
        func_001FC458__FPvPiT0(env->mBlock04, ev, *(PhysTime1DD7C8 *)((char *)env + 0x104));
    }
}
