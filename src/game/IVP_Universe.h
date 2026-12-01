#ifndef GAME_IVP_UNIVERSE_H
#define GAME_IVP_UNIVERSE_H

#include "game/Controllers.h"

// IVP_Universe_Manager and IVP_Standard_Gravity_Controller (RTTI class names and base chains). The game emits
// their vtables, destructors and type info in other translation units: keep GCC from emitting them here.
#pragma interface

// Four virtual slots, all trivial in the game (vtable 0x002AB888).
class IVP_Universe_Manager
{
public:
    virtual void Slot1_001F7C70();  // slot 1: 0x001F7C70
    virtual void Slot2_001F7C78();  // slot 2: 0x001F7C78
    virtual void Slot3_001F7C80();  // slot 3: 0x001F7C80
    virtual int Slot4_001F7C88();   // slot 4: 0x001F7C88
};

// Independent controller (vtable 0x002AB900).
class IVP_Standard_Gravity_Controller : public IVP_Controller_Independent
{
public:
    virtual void core_is_going_to_be_deleted_event(void *core);        // slot 1: 0x001F7298
    virtual void do_simulation_controller(void *event, void *cores);   // slot 5: 0x001FA5A0
    virtual int get_controller_priority();                             // slot 6: 0x001F7260
    virtual ~IVP_Standard_Gravity_Controller();                        // slot 7: 0x001F7268
};

#endif
