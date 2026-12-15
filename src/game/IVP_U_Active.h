#ifndef GAME_IVP_U_ACTIVE_H
#define GAME_IVP_U_ACTIVE_H

#include "game/IVPUtil.h"
#include "game/IVP_VHash.h"

// IVP_U_Active_*: the physics library's "active value" tree (a named value that recomputes when the values
// it depends on change). Class names and base chains come from the game's RTTI; members are named by the
// offset and by what the matched code does with them. The base keeps its name and a counter before the
// vtable pointer (data comes before the first virtual), the dependents sit in an IntVec at 0x0C.
//
// The deleting destructors and the hand-written constructors are kept as ordinary methods named
// Dtor<addr>/Init<addr> that store the vtable pointers through VptrAt(): a destructor that GCC emits from
// its own `_$_` name is a compiler helper that verify.py does not compare (config/probes*.txt).

class IVP_U_Active_Value
{
public:
    char *mName00; // 0x00: owned copy of the name
    int mRefCount04; // 0x04: 0 on construction, raised by AddRef, the value deletes itself when Release drops it to 0

    IVP_U_Active_Value(const char *name);   // 0x00202CB8
    void AddRef201BF0();                    // 0x00201BF0
    void Release201C00();                   // 0x00201C00
    void Dtor202CF8(int flags);             // 0x00202CF8: the deleting destructor, `flags & 1` deletes
    virtual ~IVP_U_Active_Value();          // slot 1: 0x00202CF8
};

class IVP_U_Active_Float : public IVP_U_Active_Value
{
public:
    IntVec mVec0C;    // 0x0C
    int mInline14[3]; // 0x14

    IVP_U_Active_Float(const char *name);   // declared only: the game's body is Init202D58
    IVP_U_Active_Float *Init202D58(const char *name);      // 0x00202D58
    void Dtor202E28(int flags);             // 0x00202E28
    virtual ~IVP_U_Active_Float();          // slot 1: 0x00202E28
    virtual int PrintTypeName() = 0;        // slot 2
};

class IVP_U_Active_Int : public IVP_U_Active_Value
{
public:
    IntVec mVec0C;    // 0x0C
    int mInline14[3]; // 0x14

    IVP_U_Active_Int(const char *name);     // declared only: the game's body is Init202DC0
    IVP_U_Active_Int *Init202DC0(const char *name);      // 0x00202DC0
    void Dtor202EC8(int flags);             // 0x00202EC8
    virtual ~IVP_U_Active_Int();            // slot 1: 0x00202EC8
    virtual int PrintTypeName() = 0;        // slot 2
};

class IVP_U_Active_Float_Delayed
{
public:
    virtual ~IVP_U_Active_Float_Delayed();  // slot 1: 0x00203418
};

class IVP_U_Active_Int_Delayed
{
public:
    virtual ~IVP_U_Active_Int_Delayed();    // slot 1: 0x002034B0
};

class IVP_U_Active_Terminal_Double : public IVP_U_Active_Float, public IVP_U_Active_Float_Delayed
{
public:
    IVP_U_Active_Terminal_Double(const char *name);
    void Dtor201D58(int flags);             // 0x00201D58
    virtual ~IVP_U_Active_Terminal_Double(); // slot 1: 0x00201D58
    virtual int PrintTypeName();            // slot 2: 0x002035B0
    virtual void Slot3_00203540(f32 val, int delayed); // slot 3
};

class IVP_U_Active_Terminal_Int : public IVP_U_Active_Int, public IVP_U_Active_Int_Delayed
{
public:
    IVP_U_Active_Terminal_Int(const char *name);
    void Dtor201E08(int flags);             // 0x00201E08
    virtual ~IVP_U_Active_Terminal_Int();   // slot 1: 0x00201E08
    virtual int PrintTypeName();            // slot 2: 0x00203648
    virtual void Slot3_002035D8(int val, int delayed); // slot 3
};

// Hash table from an active value's name to the value (vtable 0x002AC3B0, an IVP_VHash with string keys).
class IVP_Active_Value_Hash : protected IVP_VHash
{
public:
    IVP_Active_Value_Hash *Init202018(int size); // 0x00202018: constructor
    virtual int KeysEqual(int *a, int *b);       // slot 1: 0x00202170, compares the two names
    virtual ~IVP_Active_Value_Hash();            // slot 2: 0x00202050 (not matched)
};

// Owner of the active values (vtable 0x002AC750, 15 slots).
class IVP_U_Active_Value_Manager
{
public:
    int mField00;       // 0x00
    char mPad04[0x18];
    IVP_U_Active_Float *mSub1C; // 0x1C
    char mPad20[0x4];
    virtual ~IVP_U_Active_Value_Manager(); // slot 1: 0x001FF1B0 (not matched)
    virtual void Slot2();                  // slot 2: 0x00201A70, deletes the manager when mField00 is set
    virtual void Slot3(IVP_U_Active_Float *); // slot 3
    virtual void Slot4() = 0;              // slot 4
    virtual void Slot5() = 0;              // slot 5
    virtual void Slot6() = 0;              // slot 6
    virtual void Slot7() = 0;              // slot 7
    virtual void Slot8() = 0;              // slot 8
    virtual void Slot9() = 0;              // slot 9
    virtual void Slot10() = 0;             // slot 10
    virtual void Slot11(char *env);        // slot 11: 0x00202730
};

#endif
