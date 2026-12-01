#ifndef GAME_IVP_FRICTION_H
#define GAME_IVP_FRICTION_H

// The game emits these classes' vtables, __tf and destructors in other translation units (the key
// function and the type info helpers are not matched here): the interface pragma keeps GCC from
// emitting them in the TUs that define the matched methods.
#pragma interface

#include "common/types.h"
#include "game/Controllers.h"

// IVP friction controllers. Class names and base chains come from the game's RTTI; the slots keep the
// IVP_Controller names of the slots they override (the vtable layout is confirmed by verify_vtables.py).

// The friction system proper: a dependent controller (vtable 0x002AB8B8).
class IVP_Friction_System : public IVP_Controller_Dependent
{
public:
    virtual void core_is_going_to_be_deleted_event(void *core);            // slot 1: 0x001E27F8
    virtual f32 get_minimum_simulation_frequency();                        // slot 2: 0x001E2650
    virtual void *get_associated_controlled_cores();                       // slot 3: 0x001E2660
    virtual void reset_time();                                             // slot 4: 0x001E1EE8
    virtual void do_simulation_controller(void *event, void *cores);       // slot 5: 0x001E13F8
    virtual int get_controller_priority();                                 // slot 6: 0x001F7378
    virtual ~IVP_Friction_System();                                        // slot 7: 0x001F6AE8

    char mPad04[0x28];
    int mCores2C; // 0x2C: what get_associated_controlled_cores returns the address of
};

// Static friction (vtable 0x002AA668).
class IVP_Friction_Sys_Static : public IVP_Controller_Independent
{
public:
    virtual void core_is_going_to_be_deleted_event(void *core);            // slot 1: 0x001E28F8
    virtual f32 get_minimum_simulation_frequency();                        // slot 2: 0x001E17D8
    virtual void do_simulation_controller(void *event, void *cores);       // slot 5: 0x001E12C0
    virtual int get_controller_priority();                                 // slot 6: 0x001E17A0
    virtual ~IVP_Friction_Sys_Static();                                    // slot 7: 0x001E17A8
};

// Energy based friction (vtable 0x002AA6B0).
class IVP_Friction_Sys_Energy : public IVP_Controller_Independent
{
public:
    virtual void core_is_going_to_be_deleted_event(void *core);            // slot 1: 0x001E2800
    virtual void do_simulation_controller(void *event, void *cores);       // slot 5: 0x001E2668
    virtual int get_controller_priority();                                 // slot 6: 0x001E1708
    virtual ~IVP_Friction_Sys_Energy();                                    // slot 7: 0x001E1710
};

#endif
