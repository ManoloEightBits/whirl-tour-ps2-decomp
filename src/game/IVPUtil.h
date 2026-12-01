#ifndef GAME_IVPUTIL_H
#define GAME_IVPUTIL_H

#include "common/types.h"

// Small containers and helpers shared by the physics library code (0x001C62D0..0x00228F2F).
// Names describe what the matched code does; the library's own names are not known.

extern "C" void __builtin_delete(void *);

void func_0020A0E8(void *ptr);      // 0x0020A0E8: frees a block of the library's allocator
char *func_0020CD70(const char *s); // 0x0020CD70: copy of a string (strlen + 1, allocate, memcpy), 0 for 0

// The vtable pointer of an object, at a byte offset, for the hand-written constructors and destructors that
// store the vtable of each class of the chain in turn.
inline void *&VptrAt(void *obj, int off)
{
    return *(void **)((char *)obj + off);
}

// {u16 capacity, u16 count, int *data}: the library's growable int/pointer array. Push-back is
// `if (mCount >= mCap) Grow20D0B0(); mData[mCount++] = v;`.
struct IntVec
{
    u16 mCap;   // 0x00
    u16 mCount; // 0x02
    int *mData; // 0x04

    void Grow20D0B0(); // 0x0020D0B0
};

// A pointer array with room for one element inside the object ({cap, size, data, inline slot}): the
// controllers and constraints keep their cores in one. `mData` points at `mInline` until it grows.
struct SmallVec
{
    s16 mCap;    // 0x00
    s16 mSize;   // 0x02
    void *mData; // 0x04
    int mInline; // 0x08
};

#endif
