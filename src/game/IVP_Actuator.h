#ifndef GAME_IVP_ACTUATOR_H
#define GAME_IVP_ACTUATOR_H

#include "game/IVP_Controller_Dependent.h"
#include "game/IVP_Collision.h"

// IVP_Actuator and the actuators derived from it, and IVP_Anchor_Check_Dist (IVP library TU
// 0x00218000..0x0021C5FF). Class names and base chains come from the game's RTTI, slot numbers from the
// game's vtables; members are named by offset. Sizes follow the layouts the RTTI chains imply (the two
// point actuators are 0xA0 bytes, the force/torque/rot-mot/spring ones 0xD0). Constructors and deleting
// destructors that store vtable pointers by hand are the Init<addr>/Dtor<addr> methods (see IVPUtil.h).

class IVP_U_Active_Float_Listener
{
public:
    virtual ~IVP_U_Active_Float_Listener();
};

class IVP_Actuator : public IVP_Controller_Dependent
{
public:
    SmallVec mVec04; // 0x04: the cores it acts on

    IVP_Actuator *Init21A560();            // 0x0021A560: constructor
    void Dtor21A588(int flags);            // 0x0021A588: the deleting destructor

    virtual void Slot1(void *core);        // slot 1: 0x0021A648, deletes the actuator
    virtual void *Slot3();                 // slot 3: 0x002199A8, the address of its core vector
    virtual int Slot6();                   // slot 6: 0x002199B0, priority 1500
    virtual ~IVP_Actuator();               // slot 7: 0x0021A588
    virtual void Slot8();                  // slot 8: 0x0021A610, deletes the actuator
};

class IVP_Actuator_Two_Point : public IVP_Actuator
{
public:
    char mPad10[0x90]; // 0x10

    int Method219A40(int i);               // 0x00219A40: address of element i (0x40 bytes each, from 0x10)
    void Dtor21A680(int flags);            // 0x0021A680: the deleting destructor (not matched yet)
    virtual ~IVP_Actuator_Two_Point();     // slot 7: 0x0021A680
};

class IVP_Actuator_Four_Point : public IVP_Actuator
{
public:
    int Method219AD8(int i);               // 0x00219AD8: address of element i (0x40 bytes each, from 0x10)
    void Dtor21A768(int flags);            // 0x0021A768: the deleting destructor
    virtual ~IVP_Actuator_Four_Point();    // slot 7: 0x0021A768
};

class IVP_Actuator_Stabilizer : public IVP_Actuator_Four_Point
{
public:
    void Dtor21B450(int flags);            // 0x0021B450: the deleting destructor
    virtual void Slot5();                  // slot 5: 0x002193B8
    virtual ~IVP_Actuator_Stabilizer();    // slot 7: 0x0021B450
};

class IVP_Actuator_Force : public IVP_Actuator_Two_Point
{
public:
    char mPadA0[0x30]; // 0xA0
    void Dtor21ACB0(int flags);            // 0x0021ACB0: the deleting destructor
    virtual void Slot5();                  // slot 5: 0x00218ED8
    virtual ~IVP_Actuator_Force();         // slot 7: 0x0021ACB0
};

class IVP_Actuator_Torque : public IVP_Actuator_Two_Point
{
public:
    char mPadA0[0x30]; // 0xA0
    void Dtor218C68(int flags);            // 0x00218C68: the deleting destructor (not matched yet)
    virtual void Slot5();                  // slot 5: 0x00218DA8
    virtual ~IVP_Actuator_Torque();        // slot 7: 0x00218C68
};

class IVP_Actuator_Rot_Mot : public IVP_Actuator_Two_Point
{
public:
    char mPadA0[0x30]; // 0xA0
    void Dtor218820(int flags);            // 0x00218820: the deleting destructor (not matched yet)
    virtual void Slot5();                  // slot 5: 0x00218960
    virtual ~IVP_Actuator_Rot_Mot();       // slot 7: 0x00218820
};

// The *_Active actuators also listen to active values (second base at 0xD0, keys of the values at 0xE0..).
class IVP_Actuator_Torque_Active : public IVP_Actuator_Torque, public IVP_U_Active_Float_Listener
{
public:
    char mPadD4[0x0C]; // 0xD4
    void *mKeyE0;      // 0xE0
    void *mKeyE4;      // 0xE4

    void Dtor21B1D0(int flags);            // 0x0021B1D0: the deleting destructor
    virtual ~IVP_Actuator_Torque_Active(); // slot 7: 0x0021B1D0
};

class IVP_Actuator_Rot_Mot_Active : public IVP_Actuator_Rot_Mot, public IVP_U_Active_Float_Listener
{
public:
    char mPadD4[0x0C]; // 0xD4
    void *mKeyE0;      // 0xE0
    void *mKeyE4;      // 0xE4
    void *mKeyE8;      // 0xE8

    void Dtor21AF80(int flags);            // 0x0021AF80: the deleting destructor
    virtual ~IVP_Actuator_Rot_Mot_Active(); // slot 7: 0x0021AF80
};

class IVP_Actuator_Spring : public IVP_Actuator_Two_Point
{
public:
    char mPadA0[0x20]; // 0xA0
    SmallVec mVecC0;   // 0xC0: small vector (inline slot at 0xC8)
    int mFieldCC;      // 0xCC

    void Dtor21C1C0(int flags);            // 0x0021C1C0: the deleting destructor
    virtual void Slot5();                  // slot 5: 0x0021B728
    virtual ~IVP_Actuator_Spring();        // slot 7: 0x0021C1C0
};

class IVP_Actuator_Suspension : public IVP_Actuator_Spring
{
public:
    void Dtor21C450(int flags);            // 0x0021C450: the deleting destructor (the same code as Spring's)
    virtual void Slot5();                  // slot 5: 0x0021BAF0
    virtual ~IVP_Actuator_Suspension();    // slot 7: 0x0021C450
};

// Watches the distance between two anchors (vtable 0x002AD270, a listener of the hull manager like OV_Element).
class IVP_Anchor_Check_Dist : public IVP_Listener_Hull
{
public:
    char mPad08[4];  // 0x08
    int mField0C;    // 0x0C
    char mPad10[0x30]; // 0x10
    f32 mField40;    // 0x40

    IVP_Anchor_Check_Dist *Init219DB8();   // 0x00219DB8: constructor
    void Dtor21AA38(int flags);            // 0x0021AA38: the deleting destructor
    void Method21A8F0(f32 v);              // 0x0021A8F0: sets field 0x40 and refreshes

    virtual int Slot1();                   // slot 1: 0x00219DB0, returns 1
    virtual void Slot2();                  // slot 2: 0x0021A8D0
    virtual void Slot3();                  // slot 3: 0x0021AA68
    virtual ~IVP_Anchor_Check_Dist();      // slot 5: 0x0021AA38
};

#endif
