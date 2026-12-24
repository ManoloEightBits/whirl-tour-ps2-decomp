#ifndef GAME_IVP_RAY_SOLVER_H
#define GAME_IVP_RAY_SOLVER_H

// IVP_Ray_Hit_Listener, IVP_Ray_Solver and its two subclasses (class names and base chain from the game's
// RTTI; the virtual functions are named by slot, the members by offset).
#include "common/types.h"

class IVP_Ray_Hit_Listener
{
public:
    virtual void Slot1() = 0;
    inline virtual ~IVP_Ray_Hit_Listener() {}
};

class IVP_Ray_Solver : public IVP_Ray_Hit_Listener
{
public:
    IVP_Ray_Solver();              // 0x001D3CF8
    IVP_Ray_Solver(void *params);  // 0x001D3CF8: the same constructor with its argument
    virtual void Slot1() = 0;
    inline virtual ~IVP_Ray_Solver() {}
};

// A sub-object with an out-of-line destructor (0x0020A9A0) that the hashing solver holds at +0x60.
struct IVP_Ray_Solver_Hash60
{
    char pad00[4];
    void *mTop04;                         // 0x04: the first entry; its object is at +0x0C
    char pad08[8];
    int mCount10;                         // 0x10
    char pad14[0x0C];
    IVP_Ray_Solver_Hash60(int size);      // 0x0020A910
    ~IVP_Ray_Solver_Hash60();             // 0x0020A9A0
};

struct IVP_Ray_Solver_Entry80
{
    char pad00[0x20];
    IVP_Ray_Solver_Entry80() {}
};

class IVP_Ray_Solver_Min_Hash : public IVP_Ray_Solver
{
public:
    IVP_Ray_Solver_Min_Hash(void *params) : IVP_Ray_Solver(params), mHash60(8) {}
    char pad04[0x5C];
    IVP_Ray_Solver_Hash60 mHash60;        // 0x60
    IVP_Ray_Solver_Entry80 mEntries80[0x100]; // 0x80
    virtual void Slot1();          // 0x001D3D98
    virtual ~IVP_Ray_Solver_Min_Hash(); // 0x001D3B40
};

class IVP_Ray_Solver_Min : public IVP_Ray_Solver
{
public:
    char pad04[0x5C];
    f32 mField60;                  // 0x60: 1e20 while nothing was hit
    char pad64[0x0C];
    u8 mField70;                   // 0x70
    IVP_Ray_Solver_Min();          // 0x001D3C80
    IVP_Ray_Solver_Min(void *params) : IVP_Ray_Solver(params) { mField60 = 1e20f; }
    void *GetHit1D3C48();          // 0x001D3C48: &mField70 once something was hit
    f32 GetField60();              // 0x001D3C78
    virtual void Slot1();          // 0x001D43D8
    virtual ~IVP_Ray_Solver_Min(); // 0x001D3CC8
};

#endif
