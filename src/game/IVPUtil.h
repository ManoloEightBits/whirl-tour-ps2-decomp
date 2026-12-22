#ifndef GAME_IVPUTIL_H
#define GAME_IVPUTIL_H

#include "common/types.h"

// Small containers and helpers shared by the physics library code (0x001C62D0..0x00228F2F).
// Names describe what the matched code does; the library's own names are not known.

extern "C" void __builtin_delete(void *);

int ActionMalloc20A060(int size);        // 0x0020A060: allocates a block (returns its address)
void ActionFree20A0E8(void *ptr);      // 0x0020A0E8: frees a block of the library's allocator
char *CopyString20CD70(const char *s);  // 0x0020CD70: copy of a string (strlen + 1, allocate, memcpy), 0 for 0
void UpperCaseInPlace20CB68(s8 *s);     // 0x0020CB68: 'a'..'z' to upper case
int StrLenOrZero20CF80(const char *s);  // 0x0020CF80: strlen, 0 for a null pointer
int AtoiOrZero20D080(int s);            // 0x0020D080: atoi, 0 for a null pointer
float AtofOrZero20D048(int s);          // 0x0020D048: atof as float, 0 for a null pointer
unsigned HashBytes20D710(unsigned char *p, int n); // 0x0020D710: CRC-32 of n bytes | 0x80000000
int HashInt20D768(int x);               // 0x0020D768: integer hash | 0x80000000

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

    int Count() { return mCount; }
    int At(int i) { return mData[i]; }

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

// A float array with the count in the first word and the elements from 0x10, allocated as one block.
struct FloatArray
{
    int mCount00;    // 0x00
    int pad04[3];    // 0x04
    f32 mData10[1];  // 0x10

    void Set2232A0(int idx, f32 v);                 // 0x002232A0
    void Copy2233D8(FloatArray *o);                 // 0x002233D8: count, field 4 and the elements
    void Sub223420(FloatArray *o);                  // 0x00223420: this -= o
    void Add223468(FloatArray *o);                  // 0x00223468: this += o
    void AddScaled2234B0(FloatArray *o, f32 s);     // 0x002234B0: this += o * s
    void Scale223500(f32 s);                        // 0x00223500: this *= s
};

FloatArray *CreateFloatArray223140(int n);          // 0x00223140: n zeroed elements
FloatArray *CreateFloatArrayFrom223198(int n, f32 *src); // 0x00223198: copy of n floats

#endif
