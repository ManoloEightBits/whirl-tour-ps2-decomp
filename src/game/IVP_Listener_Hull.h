#ifndef GAME_IVP_LISTENER_HULL_H
#define GAME_IVP_LISTENER_HULL_H

// IVP_Listener_Hull (RTTI class name; vtable 0x002AB1B0): the base of IVP_Synapse, IVP_Synapse_OO,
// IVP_OV_Element and IVP_Anchor_Check_Dist. Slots 1 to 3 are pure. The game emits the vtable and type info
// elsewhere: keep GCC from emitting them here.
#pragma interface

class IVP_Listener_Hull
{
public:
    virtual void Slot1() = 0;            // slot 1
    virtual void Slot2() = 0;            // slot 2
    virtual void Slot3() = 0;            // slot 3
    virtual void Slot4_001EB3B0();       // slot 4: 0x001EB3B0
};

#endif
