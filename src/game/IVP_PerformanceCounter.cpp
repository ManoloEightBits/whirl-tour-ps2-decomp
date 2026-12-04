// IVP_PerformanceCounter_Simple: the matched slots.

#include "game/IVP_PerformanceCounter.h"

void IVP_PerformanceCounter_Simple::Slot4()
{
    if (this != 0)
        delete this;
}

void func_00253CC0(u32, int, int); // 0x00253CC0

void IVP_PerformanceCounter_Simple::Slot1()
{
    mField0C = 0;
    mField10++;
    func_00253CC0(0x8003783E, 0, 0);
}

void IVP_PerformanceCounter_Simple::Slot3()
{
    func_00253CC0(0x80200, 0, 0);
}
