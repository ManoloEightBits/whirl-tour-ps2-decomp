#ifndef GAME_IVP_CONTROLLER_MOTION_H
#define GAME_IVP_CONTROLLER_MOTION_H

#include "game/Controllers.h"

// IVP_Controller_Buoyancy, IVP_Controller_Motion and IVP_Controller_Golem (IVP library TU around
// 0x00220A08..0x00222740). Class names and chains come from the game's RTTI (Golem derives from Motion,
// Buoyancy has a protected base), slot numbers from the game's vtables; the overridden slots keep the names
// of the IVP_Controller declaration in Controllers.h. Members are named by offset.

class IVP_Controller_Buoyancy : protected IVP_Controller_Independent
{
public:
    virtual ~IVP_Controller_Buoyancy();                                // slot 7: 0x00221240 (not matched yet)
    virtual void core_is_going_to_be_deleted_event(void *core);        // slot 1: 0x00220AC0, deletes itself
    virtual f32 get_minimum_simulation_frequency();                    // slot 2: 0x00220AF8, returns 0
    virtual void do_simulation_controller(void *event, void *cores);   // slot 5: 0x0021FF18 (not matched yet)
    virtual int get_controller_priority();                             // slot 6: 0x00220B08, returns 1600
};

class IVP_Controller_Motion : public IVP_Controller_Independent
{
public:
    char mPad04[0x0C];  // 0x04
    char mVec10[0x10];  // 0x10
    char mVec20[0x10];  // 0x20
    char mVec30[0x10];  // 0x30
    char mVec40[0x10];  // 0x40
    f32 mField50;       // 0x50
    f32 mField54;       // 0x54
    f32 mField58;       // 0x58
    f32 mField5C;       // 0x5C
    char mPad60[4];     // 0x60
    int mField64;       // 0x64
    void *mCore68;      // 0x68

    void Dtor222430(int flags);                                        // 0x00222430: the deleting destructor
    int Vec40Addr2221C0();                                             // 0x002221C0
    int Vec30Addr2221C8();                                             // 0x002221C8
    int Vec10Addr2221F0();                                             // 0x002221F0
    int Vec20Addr2221F8();                                             // 0x002221F8
    f32 GetField50();                                                  // 0x002221D0
    f32 GetField54();                                                  // 0x002221D8
    f32 GetField58();                                                  // 0x002221E0
    f32 GetField5C();                                                  // 0x002221E8
    void SetField50(f32 v);                                            // 0x00222200
    void SetField54(f32 v);                                            // 0x00222208
    void SetField58(f32 v);                                            // 0x00222210
    void SetField5C(f32 v);                                            // 0x00222218
    void Method2226B8();                                               // 0x002226B8

    virtual ~IVP_Controller_Motion();                                  // slot 7: 0x00222430
    virtual void core_is_going_to_be_deleted_event(void *core);        // slot 1: 0x002223F8, deletes itself
    virtual void do_simulation_controller(void *event, void *cores);   // slot 5: 0x00221618 (not matched yet)
    virtual int get_controller_priority();                             // slot 6: 0x002221B8, returns 500
};

class IVP_Controller_Golem : public IVP_Controller_Motion
{
public:
    void Dtor222658(int flags);                                        // 0x00222658: the deleting destructor

    virtual ~IVP_Controller_Golem();                                   // slot 7: 0x00222658
    virtual void reset_time();                                         // slot 4: 0x00222738 (not matched yet)
    virtual void do_simulation_controller(void *event, void *cores);   // slot 5: 0x00221C30 (not matched yet)
    virtual void Slot8() = 0;                                          // slot 8
};

#endif
