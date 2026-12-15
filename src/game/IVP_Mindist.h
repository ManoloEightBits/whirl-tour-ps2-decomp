#ifndef GAME_IVP_MINDIST_H
#define GAME_IVP_MINDIST_H

// IVP_Time_Event, IVP_Collision, IVP_Mindist_Base and IVP_Mindist (class names and base chain from the
// game's RTTI; the virtual functions are named by slot, the members by offset).
#include "common/types.h"
#include "game/IVP_Synapse.h"

class IVP_Time_Event
{
public:
    int mField00;          // 0x00 (the vptr is at 0x04: the Mindist_Recursive constructor stores it there)
    virtual void Slot1();  // 0x001FBBC8
};

class IVP_Collision : public IVP_Time_Event
{
public:
    char mPad08[0xC];      // 0x08
    virtual void Slot2(int *out) = 0;
    virtual void Slot3(int *out) = 0;
    virtual void Slot4();      // 0x00211770
    inline virtual ~IVP_Collision() {}  // 0x002117A8
};

class IVP_Mindist_Base : public IVP_Collision
{
public:
    int mField14;      // 0x14
    IVP_Synapse_Real mSynapses[2]; // 0x18..0x50
    int mField50;      // 0x50
    f32 mField54;      // 0x54
    f32 GetField54();  // 0x001CA3F8
    virtual void Slot2(int *out); // 0x001CAD78: the two values at +0x28 and +0x44
    virtual void Slot3(int *out); // 0x001CAD90
    virtual ~IVP_Mindist_Base();  // 0x001CA400
};

class IVP_Mindist : public IVP_Mindist_Base
{
public:
    virtual void Slot1();         // 0x001C9A88
    virtual ~IVP_Mindist();       // 0x001C7170
    virtual void Slot6();         // 0x001D0988
    virtual void Slot7(void *arg1); // 0x001CAF08
    virtual void Slot8();         // 0x001EDA28
};

#endif
