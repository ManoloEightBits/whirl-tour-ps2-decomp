#ifndef GAME_IVP_TIME_EVENT_H
#define GAME_IVP_TIME_EVENT_H

// IVP time events and event managers (RTTI: IVP_Time_Event with IVP_Time_Event_N, _D and _PSI;
// IVP_Event_Manager with IVP_Event_Manager_Standard and _D). The game emits the vtables, destructors and
// type info helpers in other translation units, so GCC must not emit them where the matched methods are
// compiled (interface pragma).
#pragma interface

// A time of the physics: 8 bytes of 32-bit alignment, copied as one block. Its copy constructor makes GCC pass it
// by address and return it in memory.
struct PhysTime1DD7C8
{
    int a;
    int b;
    PhysTime1DD7C8(const PhysTime1DD7C8 &o) { *this = o; }
};

class IVP_Time_Event;
struct UnkBlock1FB9B0;
struct UnkEnv1FB9B0;

// Event managers: two virtual slots, slot 1 pure (the subclasses override it, slot 2 is shared).
class IVP_Event_Manager
{
public:
    int mField00; // 0x00
    virtual void Slot1() = 0;           // slot 1: pure here
    // slot 2: 0x001FC1B0
    virtual void Slot2_001FC1B0(UnkBlock1FB9B0 *block, UnkEnv1FB9B0 *env, IVP_Time_Event *event, float step);
    IVP_Event_Manager() {}
};

class IVP_Event_Manager_Standard : public IVP_Event_Manager
{
public:
    virtual void Slot1();               // slot 1: 0x001FBE88
};

class IVP_Event_Manager_D : public IVP_Event_Manager
{
public:
    virtual void Slot1();               // slot 1: 0x001FC058
};

// What the slot of IVP_Time_Event_N reaches: the object it is given holds a block whose pointer at +4 is
// the event manager in use.
struct IVP_Time_Event_Block
{
    char pad00[0x04];
    IVP_Event_Manager *mManager04; // 0x04
};

struct IVP_Time_Event_Env
{
    char pad00[0x04];
    IVP_Time_Event_Block *mBlock04; // 0x04
};

class IVP_Time_Event
{
public:
    int mField00; // 0x00
    virtual void Slot1_001FBBC8(IVP_Time_Event_Env *env); // slot 1: 0x001FBBC8
    IVP_Time_Event() {} // the game's out-of-line copy is func_001FBBB0 (a stub constructor of the same name stands for the class)
};

class IVP_Time_Event_PSI : public IVP_Time_Event
{
public:
    virtual void Slot1_001FBBC8(IVP_Time_Event_Env *env); // slot 1: 0x001FB9B0
};

class IVP_Time_Event_D : public IVP_Time_Event
{
public:
    int mField08; // 0x08
    virtual void Slot1_001FBBC8(IVP_Time_Event_Env *env); // slot 1: 0x001DD7C8
};

// Fires once: replaces the event manager it reaches by a fresh IVP_Event_Manager_Standard and deletes itself.
class IVP_Time_Event_N : public IVP_Time_Event
{
public:
    virtual void Slot1_001FBBC8(IVP_Time_Event_Env *env); // slot 1: 0x001DD870
};

#endif
