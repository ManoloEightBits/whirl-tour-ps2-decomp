#ifndef GAME_IVP_COLLISION_H
#define GAME_IVP_COLLISION_H

#include "game/IVP_VHash.h"

// IVP library TU 0x00210808..0x0021189F: IVP_OV_Element, IVP_ov_tree_hash, IVP_Collision and the
// collision delegators. Class names and chains come from the game's RTTI; the slot numbers come from the
// game's vtables. Only the bases' slots these classes override are declared (the bases themselves belong
// to other TUs); virtual methods are named `Slot<k>_<ADDR>` unless what they do is evident.

// Base of IVP_OV_Element and IVP_Anchor_Check_Dist (vtable 0x002AB1B0): four slots, only the last one matched.
class IVP_Listener_Hull
{
public:
    int mField00; // 0x00: the vtable pointer is at 0x04
    virtual int Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4(); // 0x001EB3B0: empty
};

// Base of IVP_Collision (vtable 0x002ABC58): one slot.
class IVP_Time_Event
{
public:
    int mField00; // 0x00
    virtual void Slot1(); // 0x001FBBC8
};

class IVP_OV_Element : public IVP_Listener_Hull
{
public:
    char mPad08[0x1C];
    void *mField24; // 0x24: object with the hull manager at +0x14 (its field at +0x10 is the first argument of 0x001C82E0)

    virtual int Slot1();             // slot 1: 0x00210AF0, returns 3
    virtual void Slot2();            // slot 2: 0x00210B30
    virtual void Slot3();            // slot 3: 0x00210AF8, `delete this` (the destructor is slot 5)
    virtual ~IVP_OV_Element();       // slot 5: 0x00210938 (not matched yet)
};

class IVP_ov_tree_hash : protected IVP_VHash
{
public:
    IVP_ov_tree_hash *Init211370(int size); // 0x00211370: constructor
    virtual int KeysEqual(int *a, int *b);  // slot 1: 0x00211420 (not matched)
    virtual ~IVP_ov_tree_hash();            // slot 2: 0x002113A8 (not matched)
};

class IVP_Collision : public IVP_Time_Event
{
public:
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10

    IVP_Collision *Init2117D8(int b);   // 0x002117D8: constructor
    void Dtor2117A8(int flags);         // 0x002117A8: the deleting destructor
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void DeleteThis();          // slot 4: 0x00211770, `delete this`
    virtual ~IVP_Collision();           // slot 5: 0x002117A8
};

class IVP_Collision_Delegator
{
public:
    virtual void Slot1() = 0;
    virtual ~IVP_Collision_Delegator();      // slot 2: 0x00211608 (not matched)
    virtual void Slot3();                    // slot 3: 0x00211638, empty
    virtual int Slot4();                     // slot 4: 0x00211640, returns -1
};

class IVP_Collision_Delegator_Root : public IVP_Collision_Delegator
{
public:
    virtual ~IVP_Collision_Delegator_Root(); // slot 2: 0x00211648 (not matched)
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
};

#endif
