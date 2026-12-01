#ifndef GAME_IVP_PERFORMANCECOUNTER_H
#define GAME_IVP_PERFORMANCECOUNTER_H

#include "common/types.h"

// IVP_PerformanceCounter (vtable 0x002AC008) and IVP_PerformanceCounter_Simple (0x002ABFC8): RTTI class names
// and base chain. The game emits the vtables, destructors and type info in other translation units: keep
// GCC from emitting them here.
#pragma interface

class IVP_PerformanceCounter
{
public:
    virtual void Slot1() = 0;                // slot 1
    virtual void Slot2() = 0;                // slot 2
    virtual void Slot3() = 0;                // slot 3
    virtual void Slot4() = 0;                // slot 4
    virtual void Slot5() = 0;                // slot 5
    virtual ~IVP_PerformanceCounter();       // slot 6: 0x001FE6E0
};

// The counters the game keeps (0xA4 bytes, zeroed by the constructor at 0x001FE7F0).
class IVP_PerformanceCounter_Simple : public IVP_PerformanceCounter
{
public:
    char pad04[0x08];
    int mField0C;   // 0x0C
    int mField10;   // 0x10
    virtual void Slot1();                    // slot 1: 0x001FE830
    virtual void Slot2();                    // slot 2: 0x001FE898
    virtual void Slot3();                    // slot 3: 0x001FE870
    virtual void Slot4();                    // slot 4: 0x001FE788
    virtual void Slot5();                    // slot 5: 0x001FE470
    virtual ~IVP_PerformanceCounter_Simple(); // slot 6: 0x001FE7C0
};

#endif
