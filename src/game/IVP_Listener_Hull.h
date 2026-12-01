#ifndef GAME_IVP_LISTENER_HULL_H
#define GAME_IVP_LISTENER_HULL_H

#include "common/types.h"

// IVP_Listener_Hull (RTTI class name; vtable 0x002AB1B0): the base of IVP_Synapse, IVP_Synapse_OO,
// IVP_OV_Element and IVP_Anchor_Check_Dist. Slots 1 to 3 are pure, slot 4 is empty (0x001EB3B0, its key
// function, so IVP_Listener_Hull.cpp emits the vtable and type info). A word precedes the vptr (the vptr is
// at 0x04).
class IVP_Listener_Hull
{
public:
    int mField00;       // 0x00
    virtual int Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4();   // 0x001EB3B0
};

#endif
