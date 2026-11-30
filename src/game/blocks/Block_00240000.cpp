#include "common/types.h"
#include "common/libc.h"

struct UnkObj241118
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkDst241118
{
    char pad00[0x08];
    int mField08; // 0x08
};

void func_00241118(UnkObj241118 *arg0, UnkDst241118 *arg1)
{
    arg1->mField08 = arg0->mField10;
}
