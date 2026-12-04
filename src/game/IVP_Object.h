#ifndef GAME_IVP_OBJECT_H
#define GAME_IVP_OBJECT_H

#include "common/types.h"

// IVP_Object and its subclasses IVP_Cluster, IVP_Real_Object_Fast_Static, IVP_Real_Object_Fast, IVP_Real_Object
// and IVP_Polygon (RTTI class names and base chains; vtables 0x002AB5D8, 0x002AB5C0, 0x002AB5A8, 0x002AB590,
// 0x002AB568 and 0x002ABB78). Slot 1 of every class is the deleting destructor, whose game form is
// `(this, flags)`: the matched ones are written out as DeletingDtor_<addr> because the destructor symbols of
// the RTTI stub classes collide with the game's. The game emits the vtables and type info in other
// translation units: keep GCC from emitting them here.
#pragma interface

class IVP_Object
{
public:
    int mField00;     // 0x00
    char pad04[0x0C];
    int mField10;     // 0x10
    int mField14;     // 0x14
    virtual ~IVP_Object();                          // slot 1: 0x001F3E18 (the vptr is at 0x18)
    void DeletingDtor_001F3E18(int flags);          // 0x001F3E18
    int GetField10();                               // 0x001F2EF8
    int GetField14();                               // 0x001F2F00
};

class IVP_Cluster : public IVP_Object
{
public:
    int mField1C;     // 0x1C
    virtual ~IVP_Cluster();                         // slot 1: 0x001F4038
};

class IVP_Real_Object_Fast_Static : public IVP_Object
{
public:
    int mField1C;     // 0x1C
    int GetField1C();                               // 0x001F2FA0
    virtual ~IVP_Real_Object_Fast_Static();         // slot 1: 0x001F2FE8
    void DeletingDtor_001F2FE8(int flags);          // 0x001F2FE8
};

class IVP_Real_Object_Fast : public IVP_Real_Object_Fast_Static
{
public:
    virtual ~IVP_Real_Object_Fast();                // slot 1: 0x001F30C0
    void DeletingDtor_001F30C0(int flags);          // 0x001F30C0
};

class IVP_Real_Object : public IVP_Real_Object_Fast
{
public:
    int mField20;     // 0x20
    char pad24[0x04];
    int mField28;     // 0x28
    char pad2C[0x4C]; // includes the member destroyed by IVP_Real_Object_Fast at 0x44
    u8 mField78;      // 0x78
    char pad79[0x07];
    int mField80;     // 0x80
    int mField84;     // 0x84
    char pad88[0x0C];
    int mField94;     // 0x94
    f32 mField98;     // 0x98
    int mField9C;     // 0x9C
    char padA0[0x04];
    int mFieldA4;     // 0xA4
    virtual ~IVP_Real_Object();                     // slot 1: 0x001F2610
    virtual void Slot2_001F35A8();                  // slot 2: 0x001F35A8
    virtual void Slot3_001F2010();                  // slot 3: 0x001F2010
    void DeletingDtor_001F2610(int flags);          // 0x001F2610
    int GetField80();                               // 0x001F31F0
    int GetField20();                               // 0x001F31F8
    int GetField28();                               // 0x001F3200
    int GetField84();                               // 0x001F3210
    int GetField94();                               // 0x001F3218
    void SetField78(u8 v);                          // 0x001F3220
    f32 GetField98();                               // 0x001F3228
    int GetField9C();                               // 0x001F3238
    int GetFieldA4();                               // 0x001F3240
    u8 GetField78();                                // 0x001F3248
    int GetField1C();                               // 0x001F3268
};

class IVP_Polygon : public IVP_Real_Object
{
public:
    virtual ~IVP_Polygon();                         // slot 1: 0x001F7C90
    void DeletingDtor_001F7C90(int flags);          // 0x001F7C90
};

class IVP_Ball : public IVP_Real_Object
{
public:
    virtual ~IVP_Ball();                            // slot 1: 0x001D5620
};

#endif
