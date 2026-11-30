#include "common/types.h"
#include "common/libc.h"

struct UnkObj2528E8
{
    char pad00[0x08];
    unsigned mField08; // 0x08
    char pad0C[0x18];
    unsigned mField24; // 0x24
    int mField28;      // 0x28
};

unsigned func_002528E8(UnkObj2528E8 *arg0, int arg1)
{
    unsigned v = arg0->mField08 + (arg1 >> 3);
    if (v >= arg0->mField24)
    {
        v -= arg0->mField28;
    }
    return v;
}
