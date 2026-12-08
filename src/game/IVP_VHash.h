#ifndef GAME_IVP_VHASH_H
#define GAME_IVP_VHASH_H

#include "game/IVPUtil.h"

// IVP_VHash: the physics library's open hash table (a power-of-two array of {key, value} entries), and the
// tables derived from it. Class names and the chain come from the game's RTTI; members are named by offset.
// The data comes before the vtable pointer (it sits at 0x0C). Slot 1 is pure virtual: the derived tables
// answer whether two keys are equal; `KeysEqual` is the name for that, from what the overrides do.

class IVP_VHash
{
public:
    int mMask00;   // 0x00: entry count - 1
    u32 mField04;  // 0x04: bits 24..31 = flag byte at 0x07 (set when the table is not owned)
    void *mTable08; // 0x08: entries of 8 bytes {key, value}

    int Size20D6B8();                         // 0x0020D6B8: mask + 1
    int Count20D6C8();                        // 0x0020D6C8: number of entries (low 24 bits of field 4)
    int ValueAt20D6E0(int i);                 // 0x0020D6E0: value of entry i
    u32 IsUsed20D6F8(int i);                  // 0x0020D6F8: top bit of the key of entry i
    void Free20D840();                        // 0x0020D840: frees an owned table and sets the mask to -1
    void ClearUsedBits20D9A0();               // 0x0020D9A0: clears the top bit of every key
    void AllocTable20D7F0(int size);          // 0x0020D7F0: allocates an owned table of size entries
    int Find20DB00(int *key, u32 hash);       // 0x0020DB00: finds key without marking used bit
    int Touch20DBD0(int *key, u32 hash);      // 0x0020DBD0: finds key and sets its used bit
    IVP_VHash(int size = 0);                  // 0x0020D790: constructor (NON_MATCHING in Block_0020C000.cpp)
    IVP_VHash *Init20D790(int size);          // 0x0020D790: the same constructor as a plain method
    void Dtor20D930(int flags);               // 0x0020D930: the deleting destructor
    virtual int KeysEqual(int *a, int *b) = 0; // slot 1
    virtual ~IVP_VHash();                     // slot 2: 0x0020D930
};

struct UnkObj1F7540; // the objects the callback tables own (their deleting destructor is 0x001F7540 / 0x001F74D0)

class IVP_Collision_Callback_Table_Hash : protected IVP_VHash
{
public:
    IVP_Collision_Callback_Table_Hash *Init214598(int size); // 0x00214598: constructor
    void Dtor2145D0(int flags);                              // 0x002145D0: deletes every stored object, then the base
    virtual ~IVP_Collision_Callback_Table_Hash();            // slot 2: 0x002145D0
    virtual int KeysEqual(int *a, int *b);                   // slot 1: 0x002146B8
};

class IVP_Object_Callback_Table_Hash : protected IVP_VHash
{
public:
    IVP_Object_Callback_Table_Hash *Init224AC8(int size);    // 0x00224AC8: constructor
    void Dtor224B00(int flags);                              // 0x00224B00: deletes every stored object, then the base
    virtual ~IVP_Object_Callback_Table_Hash();               // slot 2: 0x00224B00
    virtual int KeysEqual(int *a, int *b);                   // slot 1: 0x00224BE8
};

class IVP_Controller_VHash : protected IVP_VHash
{
public:
    virtual ~IVP_Controller_VHash();                         // slot 2: 0x001F44C8
    virtual int KeysEqual(int *a, int *b);                   // slot 1: 0x001F4550
};

#endif
