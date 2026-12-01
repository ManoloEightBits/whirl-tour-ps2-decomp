#ifndef GAME_IVP_SYNAPSE_H
#define GAME_IVP_SYNAPSE_H

// IVP_Listener_Hull and the synapses (0x001C93E8..0x001CB258, 0x001D1D28..0x001D1E60). Class names and base
// chains are the game's RTTI; the virtual functions are named by slot, the members by offset.
#include "common/types.h"

// Base of the synapses: three pure virtual slots and one empty one (0x001EB3B0, its key function).
class IVP_Listener_Hull
{
public:
    int mField00;       // 0x00 (the vptr is at 0x04)
    virtual int Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4();   // 0x001EB3B0
};

// A link between an object and a mindist or watcher: it sits inside a bigger object (mOffset18 is the
// distance back to it) and is chained in lists held by its owner (see ListLinkPushFront20_1CA900).
class IVP_Synapse : public IVP_Listener_Hull
{
public:
    IVP_Synapse *mNext08; // 0x08
    IVP_Synapse *mPrev0C; // 0x0C
    int mOwner10;       // 0x10
    int mField14;       // 0x14
    s16 mOffset18;      // 0x18: from this synapse to the object that contains it
    s16 mField1A;       // 0x1A

    int GetOwner10();   // 0x001CA300
    s16 GetField1A();   // 0x001CA308
    int GetField14();   // 0x001CA340
    void *GetObject1CA348(); // 0x001CA348: this + mOffset18

    virtual int Slot1();    // 0x001CA2F8: constant 0
    virtual void Slot2();   // 0x001CB1F8
    virtual void Slot3();   // 0x001CB218: deletes the containing object
    virtual void Slot4();   // 0x001CB1D8
    virtual ~IVP_Synapse(); // 0x001CA310
};

class IVP_Synapse_Real : public IVP_Synapse
{
public:
    IVP_Synapse_Real();     // 0x001CA6A0
    int GetNext08();        // 0x001CA6F0
    int GetPrev0C();        // 0x001CA6F8
    int GetField9C1CA6D0(); // 0x001CA6D0: word 0x9C of the owner
    int GetField441CA6E0(); // 0x001CA6E0: owner + 0x44
    void *GetObject1CA700(); // 0x001CA700: this + mOffset18
    virtual ~IVP_Synapse_Real(); // slot 5: 0x001CA660
    virtual void Slot6();   // 0x001CAE10
};

class IVP_Synapse_OO : public IVP_Listener_Hull
{
public:
    char *mField08;         // 0x08
    int mField0C;           // 0x0C
    IVP_Synapse_OO();       // 0x001CA548
    virtual int Slot1();    // 0x001CA560: constant 2
    virtual void Slot2();   // 0x001D1D28
    virtual void Slot3();   // 0x001D1D48
    // slot 4 is IVP_Listener_Hull's
    virtual ~IVP_Synapse_OO(); // 0x001D1D68
};

#endif
