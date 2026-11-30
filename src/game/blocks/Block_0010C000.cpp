#include "common/types.h"

// Functions of 0x0010C000..0x0010FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 func_0010E228()
{
    return 0.0f;
}

void func_0010E238()
{
}

void func_0010E240()
{
}

void func_0010E440()
{
}

void func_001B38D0(void *); // 0x001B38D0

struct UnkObj10C020
{
    char pad00[0x48];
    s8 mField48;
    s8 mField49;
    s8 mField4A;
    char pad4B[0x01];
    int mField4C;
    int mField50;

    void Init10C020(); // 0x0010C020
};

void UnkObj10C020::Init10C020()
{
    func_001B38D0(this);
    mField50 = 0;
    do
    {
        mField48 = 0;
        mField49 = 0;
        mField4A = 0;
    } while (0);
    mField4C = 0;
}
