#ifndef GAME_IVP_RANGE_MANAGER_H
#define GAME_IVP_RANGE_MANAGER_H

// IVP_Range_Manager and the game's IVP_Range_Manager_Papaya (class names from the game's RTTI; the virtual
// functions are named by slot, the members by offset).
#include "common/types.h"

class IVP_Range_Manager
{
public:
    int mField00;                                                   // 0x00 (the vptr is at 0x04)
    virtual void Slot1(void *a, void *b, f32 *c, f32 *d);           // 0x001D2058
    virtual void Slot2();                                           // 0x001D2178
    virtual void Slot3();                                           // 0x001D2030
};

class IVP_Range_Manager_Papaya : public IVP_Range_Manager
{
public:
    virtual void Slot3();                                           // 0x00115F38
};

#endif
