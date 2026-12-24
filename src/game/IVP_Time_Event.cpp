// IVP time events: the slot of IVP_Time_Event_N. The constructors (0x001FBBB0, 0x001FBC50, 0x001DD970,
// 0x001DD988) stay free functions: their symbol names collide with the RTTI stubs' probe constructors.
#include "common/types.h"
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

struct Time1FB9B0
{
    f32 whole;
    f32 part;
    Time1FB9B0() {}
    Time1FB9B0(const Time1FB9B0 &o) { *this = o; }
};

struct UnkEntry1FB9B0
{
    int mField00;
    u16 mNext04;
    u16 mPrev06;
    f32 mTime08;
    void *mItem0C;
};

struct UnkList1FB9B0
{
    int mField00;
    UnkEntry1FB9B0 *mEntries04;
    f32 mMin08;
    u16 mGroups0C;
    u16 mFirst0E;
};

struct UnkIter1FB9B0
{
    UnkList1FB9B0 *mList;
    int mIndex;

    UnkIter1FB9B0(UnkList1FB9B0 *list)
    {
        mList = list;
        mIndex = list->mFirst0E;
    }
    UnkEntry1FB9B0 *Next()
    {
        if (mIndex != 0xFFFF)
        {
            UnkEntry1FB9B0 *e = &mList->mEntries04[mIndex];
            mIndex = e->mNext04;
            return e;
        }
        return 0;
    }
};

struct UnkBlock1FB9B0
{
    char pad00[0x8];
    UnkList1FB9B0 *mList08;
    int mField0C;
    f32 mLast10;
    Time1FB9B0 mBase14;
};

struct UnkEnv1FB9B0
{
    int mField00;
    UnkBlock1FB9B0 *mBlock04;
    char pad08[0xA4];
    f32 mStepAC;
    char padB0[0x54];
    Time1FB9B0 mNow104;
    Time1FB9B0 mNext10C;
    Time1FB9B0 mBase114;
};

extern "C" int func_001CA2A0__Fi(void *);
extern "C" void StepEnvironment1DB860(void *, Time1FB9B0);
extern "C" int AddSorted20AD18__Fif(UnkList1FB9B0 *, void *, f32);

static inline Time1FB9B0 Later1FB9B0(const Time1FB9B0 &from, f32 dt)
{
    Time1FB9B0 t;
    func_001CA2A0__Fi(&t);
    t.whole = from.whole;
    t.part = from.part + dt;
    while (t.part > 1.0f)
    {
        t.whole += 1.0f;
        t.part -= 1.0f;
    }
    return t;
}

static inline void MoveBase1FB9B0(UnkBlock1FB9B0 *block, UnkEnv1FB9B0 *env)
{
    f32 sum = env->mBase114.whole + env->mBase114.part;
    UnkIter1FB9B0 it(block->mList08);
    UnkEntry1FB9B0 *e;
    while ((e = it.Next()) != 0)
        e->mTime08 -= sum;
    block->mList08->mMin08 -= sum;
    block->mBase14 = env->mBase114;
    block->mLast10 = 0.0f;
}

static inline int Queue1FB9B0(UnkBlock1FB9B0 *block, void *event, Time1FB9B0 at)
{
    return AddSorted20AD18__Fif(block->mList08, event, at.whole - block->mBase14.whole + at.part - block->mBase14.part);
}

// The step of the physics: moves the base of the times, runs the environment and queues itself for the next step.
void IVP_Time_Event_PSI::Slot1_001FBBC8(IVP_Time_Event_Env *arg0)
{
    UnkEnv1FB9B0 *env = (UnkEnv1FB9B0 *)arg0;
    f32 step = env->mStepAC;
    UnkBlock1FB9B0 *block = env->mBlock04;
    env->mBase114 = Time1FB9B0(env->mNow104);
    env->mNext10C = Later1FB9B0(env->mBase114, step);
    MoveBase1FB9B0(block, env);
    StepEnvironment1DB860(env, env->mBase114);
    mField00 = Queue1FB9B0(env->mBlock04, this, env->mNext10C);
}

extern "C" void func_001FC7A0__FPvT0P11Unk8_1FC7A0(void *, void *, Time1FB9B0);
extern "C" void RemoveSorted20B298__FPvi(void *, int);
extern "C" void SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(void *, f32);

// Runs the events of the queue in order until the given one comes up for the second time; the first time the step changes.
void IVP_Event_Manager::Slot2_001FC1B0(UnkBlock1FB9B0 *block, UnkEnv1FB9B0 *env, IVP_Time_Event *event, f32 step)
{
    int seen = 0;
    for (;;)
    {
        UnkList1FB9B0 *list = block->mList08;
        IVP_Time_Event *next = (IVP_Time_Event *)list->mEntries04[list->mFirst0E].mItem0C;
        f32 at = list->mMin08;
        func_001FC7A0__FPvT0P11Unk8_1FC7A0(block, env, Later1FB9B0(block->mBase14, at));
        if (next == event)
        {
            seen++;
            if (seen == 2)
                return;
            SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(env, step);
        }
        block->mLast10 = at;
        RemoveSorted20B298__FPvi(block->mList08, next->mField00);
        next->mField00 = 0xFFFF;
        next->Slot1_001FBBC8((IVP_Time_Event_Env *)env);
    }
}
