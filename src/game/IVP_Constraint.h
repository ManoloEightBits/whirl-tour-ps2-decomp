#ifndef GAME_IVP_CONSTRAINT_H
#define GAME_IVP_CONSTRAINT_H

#include "game/IVPUtil.h"

// IVP_Constraint and IVP_Constraint_Local (0x00228168.. and 0x0021EDB8..). Class names and base chains come
// from the game's RTTI, slot numbers from the game's vtables. The virtual methods of IVP_Constraint from
// slot 8 on are named after the message each prints when no constraint exists ("You are fixing a rotation
// axis of a constraint which does not exist."): the base class implements them as that diagnostic and
// IVP_Constraint_Local overrides them. Parameter lists are only known where an override uses them.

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

class IVP_Constraint : public IVP_Controller_Dependent
{
public:
    int mFlags04;        // 0x04: bits 0..1 are the state (1 on construction)
    SmallVec mVec08;     // 0x08: the cores it holds (data at 0x0C, inline slot at 0x10)

    IVP_Constraint *Init228200();      // 0x00228200: constructor
    int Method228250();                // 0x00228250: field 0x0C of the first core
    void Method228260();               // 0x00228260: marks the constraint (state 1) and registers it
    void Dtor2282E8(int flags);        // 0x002282E8: the deleting destructor (not matched yet)

    virtual void Slot1(void *core);          // slot 1: 0x002281C8
    virtual f32 Slot2();                     // slot 2: 0x00228240
    virtual void *Slot3();                   // slot 3: 0x002281C0
    virtual int Slot6();                     // slot 6: 0x002281B8, returns 405
    virtual ~IVP_Constraint();               // slot 7: 0x002282E8 (not matched yet)
    virtual void ChangeFixingPoint_Slot8();      // 0x00228388
    virtual void ChangeFixingPoint_Slot9();      // 0x002283A8
    virtual void ChangeTranslationAxes_Slot10(); // 0x002283C8
    virtual void ChangeTranslationAxes_Slot11(int); // 0x002283E8
    virtual void FixTranslationAxis(int);        // slot 12: 0x00228408
    virtual void FreeTranslationAxis(int);       // slot 13: 0x00228428
    virtual void LimitTranslationAxis();         // slot 14: 0x00228448
    virtual void ChangeMaxForce(int, f32);       // slot 15: 0x00228468
    virtual void ChangeRotationAxes_Slot16();    // 0x00228488
    virtual void ChangeRotationAxes_Slot17();    // 0x002284A8
    virtual void FixRotationAxis();              // slot 18: 0x002284C8
    virtual void FreeRotationAxis();             // slot 19: 0x002284E8
    virtual void LimitRotationAxis();            // slot 20: 0x00228508
    virtual void ChangeMaxTorque(int, f32);      // slot 21: 0x00228528
    virtual void Reposition_Slot22();            // 0x00228548
    virtual void Reposition_Slot23();            // 0x00228568
};

struct UnkSub21F260
{
    f32 mField00[3]; // 0x00
    f32 mField0C[3]; // 0x0C
    s32 mField18[3]; // 0x18
    s32 mField24[3]; // 0x24
};

class IVP_Constraint_Local : public IVP_Constraint
{
public:
    char mPad14[0x10];          // 0x14
    int mFlags24[3];            // 0x24: one flag per translation axis (set by FixTranslationAxis)
    char mPad30[0x40];          // 0x30
    UnkSub21F260 *mPtr70;       // 0x70: allocated on first use (0x30 bytes)
    char mPad74[0x0C];          // 0x74
    char mMatrix80[0x40];       // 0x80
    int mFieldC0;               // 0xC0
    void *mPtrC4;               // 0xC4
    char mPadC8[0x48];          // 0xC8
    int mField110;              // 0x110
    void *mPtr114;              // 0x114

    void Dtor21EE58(int flags);                      // 0x0021EE58: the deleting destructor

    virtual void Slot1(void *core);                  // slot 1: 0x0021EEE0
    virtual ~IVP_Constraint_Local();                 // slot 7: 0x0021EE58
    virtual void Slot5();                            // slot 5: 0x0021CEF0 (not matched)
    virtual void ChangeFixingPoint_Slot8();          // 0x0021E858 (not matched)
    virtual void ChangeFixingPoint_Slot9();          // 0x0021EF30 (not matched)
    virtual void ChangeTranslationAxes_Slot10();     // 0x0021E990 (not matched)
    virtual void ChangeTranslationAxes_Slot11(int);  // slot 11: 0x0021F038
    virtual void FixTranslationAxis(int);            // slot 12: 0x0021F108
    virtual void FreeTranslationAxis(int);           // slot 13: 0x0021F170
    virtual void LimitTranslationAxis();             // slot 14: 0x0021F1D0 (not matched)
    virtual void ChangeMaxForce(int, f32);           // slot 15: 0x0021F260
    virtual void ChangeRotationAxes_Slot16();        // 0x0021EAE8 (not matched)
    virtual void ChangeRotationAxes_Slot17();        // 0x0021ECA8 (not matched)
    virtual void FixRotationAxis();                  // slot 18: 0x0021F300 (not matched)
    virtual void FreeRotationAxis();                 // slot 19: 0x0021F368 (not matched)
    virtual void LimitRotationAxis();                // slot 20: 0x0021F3D0 (not matched)
    virtual void ChangeMaxTorque(int, f32);          // slot 21: 0x0021F460
    virtual void Reposition_Slot22();                // 0x0021F500 (not matched)
    virtual void Reposition_Slot23();                // 0x0021F5C0 (not matched)
};

#endif
