#ifndef GAME_IVP_COLLISION_FILTERS_H
#define GAME_IVP_COLLISION_FILTERS_H

// IVP_Collision_Filter subclasses and IVP_CFEP_Hash (0x001C62D0..0x001C7010). Class names and base chains
// are the game's RTTI; the virtual function names are the IVP_Collision_Filter ones of CollFilt.h, the
// rest of the members are named by offset.
#include "common/types.h"
#include "game/CollFilt.h"
#include "game/IVP_VHash.h"

// A vector with a capacity, a count and a pointer to the items (the game's small-vector helper).
struct IVP_Collision_Filter_Vec
{
    u16 mCapacity; // 0x00
    u16 mCount;    // 0x02
    int *mData;    // 0x04

    int len() { return mCount; }
    int at(int i) { return mData[i]; }
    void RemoveAt(int i)
    {
        while (i < mCount - 1)
        {
            mData[i] = mData[i + 1];
            i++;
        }
        mCount--;
    }
};

// Hash of the object pairs an IVP_Collision_Filter_Exclusive_Pair excludes (0x10 bytes).
class IVP_CFEP_Hash : protected IVP_VHash
{
public:
    // inline here: the exclusive pair's constructor expands it (the out-of-line copy at 0x001C67A0 is the
    // free function func_001C67A0 in IVP_Collision_Filters.cpp, which needs the key function's TU)
    IVP_CFEP_Hash(int size) : IVP_VHash(size) {}
    virtual int KeysEqual(int *a, int *b);      // slot 1: 0x001C65D0
    virtual ~IVP_CFEP_Hash();  // slot 2: 0x001C67D8
};

class IVP_Collision_Filter_Coll_Group_Ident : public IVP_Collision_Filter
{
public:
    int mField04; // 0x04
    virtual int Slot1(IVP_Real_Object *a, IVP_Real_Object *b); // 0x001C64A8
    virtual void Slot2(IVP_Collision_Filter_Arg2 *arg);                            // 0x001C6538
    virtual ~IVP_Collision_Filter_Coll_Group_Ident();                                          // 0x001C64F0
};

class IVP_Collision_Filter_Exclusive_Pair : public IVP_Collision_Filter
{
public:
    IVP_CFEP_Hash *mHash04; // 0x04
    IVP_Collision_Filter_Exclusive_Pair(); // 0x001C6AD0
    virtual int Slot1(IVP_Real_Object *a, IVP_Real_Object *b); // 0x001C6A00
    virtual void Slot2(IVP_Collision_Filter_Arg2 *arg);                            // 0x001C6A98
    virtual ~IVP_Collision_Filter_Exclusive_Pair();                                            // 0x001C6B30
};

class IVP_Meta_Collision_Filter : public IVP_Collision_Filter
{
public:
    int mField04;            // 0x04
    IVP_Collision_Filter_Vec mFilters08; // 0x08: the filters that are asked in turn
    int mInline10[1];        // 0x10: the vector's first storage
    void AddFilter1C6BA8(int filter); // 0x001C6BA8
    virtual int Slot1(IVP_Real_Object *a, IVP_Real_Object *b); // 0x001C6CA8
    virtual void Slot2(IVP_Collision_Filter_Arg2 *arg);                            // 0x001C6DF8
    virtual ~IVP_Meta_Collision_Filter();                                                      // 0x001C6D48
};

#endif
