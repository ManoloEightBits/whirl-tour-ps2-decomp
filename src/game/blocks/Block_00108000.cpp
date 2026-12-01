#include "common/types.h"

// Functions of 0x00108000..0x0010BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 func_0010B900()
{
    return 0.0f;
}

struct UnkSub10BCE0
{
    char pad00[0x24];
    int mField24; // 0x24
};

struct UnkObj10BCE0
{
    char pad00[0xD0];
    UnkSub10BCE0 *mFieldD0; // 0xD0
    char padD4[0x3C];
    void *mField110; // 0x110
    int mField114;   // 0x114
    int mField118;   // 0x118
};

extern "C" void Action17E2A0__6Playerf(void *, int, int, int, int, int);
extern "C" void Action17ED58_100FA__6Player(void *);
extern "C" void SetScooterFieldC8__6Playerf(void *, f32);

void func_0010BCE0(UnkObj10BCE0 *arg0)
{
    int a = arg0->mField118;
    Action17E2A0__6Playerf(arg0->mField110, a, a, arg0->mField114, 0, 0);
    Action17ED58_100FA__6Player(arg0->mField110);
    SetScooterFieldC8__6Playerf(arg0->mField110, 1.0f);
    arg0->mFieldD0->mField24 = 0;
}
