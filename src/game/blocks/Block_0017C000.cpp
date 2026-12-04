#include "common/types.h"
#include "common/libc.h"

struct UnkObj186040
{
    char pad00[0x298];
    int mField298; // 0x298
    void Method186040(); // 0x00186040
};

struct UnkObj17F578
{
    char pad00[0x98];
    f32 mField98;       // 0x98
    char pad9C[0x464];
    UnkObj186040 *mField500; // 0x500
    char pad504[0x0C];
    f32 mField510;      // 0x510
    int mField514;      // 0x514
    int mField518;      // 0x518
};

#ifdef NON_MATCHING
// 0x0017F578: still differs from the game.
void func_0017F578(UnkObj17F578 *arg0)
{
    if (arg0->mField518 != 0)
    {
        f32 target = arg0->mField98;
        int s1 = 0;
        while (__builtin_fabsf(target - arg0->mField510) >= 2.6179938f)
        {
            s1 = -1;
            if (arg0->mField510 < target)
            {
                s1 = 1;
            }
            arg0->mField500->mField298++;
            if (target - arg0->mField510 >= 0.0f)
            {
                arg0->mField510 += 3.1415927f;
            }
            else
            {
                arg0->mField510 += -3.1415927f;
            }
        }
        if (s1 != 0)
        {
            if (arg0->mField514 != 0 && arg0->mField514 != s1)
            {
                arg0->mField500->Method186040();
            }
            arg0->mField514 = s1;
        }
    }
}
#endif
