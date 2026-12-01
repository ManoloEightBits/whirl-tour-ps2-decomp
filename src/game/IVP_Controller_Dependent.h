#ifndef GAME_IVP_CONTROLLER_DEPENDENT_H
#define GAME_IVP_CONTROLLER_DEPENDENT_H

#include "game/IVPUtil.h"

// Base of the controllers that depend on other objects (vtable 0x002AB948, 7 slots). Only what the
// constraints override is named; slot 7 is the destructor.
class IVP_Controller_Dependent
{
public:
    virtual void Slot1(void *core);  // slot 1: the constraints and actuators delete themselves here
    virtual f32 Slot2();             // slot 2: 0x001F7010, returns 1.0f
    virtual void *Slot3() = 0;       // slot 3: the constraints and actuators return the address of their vector
    virtual void Slot4();            // slot 4: 0x001F7020, empty
    virtual void Slot5() = 0;        // slot 5
    virtual int Slot6() = 0;         // slot 6: the priority
    virtual ~IVP_Controller_Dependent(); // slot 7
};

#endif
