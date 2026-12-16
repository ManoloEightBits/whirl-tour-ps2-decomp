#ifndef WHIRL_TOUR_COMMON_FTOI_H
#define WHIRL_TOUR_COMMON_FTOI_H

#include "common/types.h"

/* The game converts float to int in two ways. A plain cast gives `cvt.w.s` and `mfc1`. Some 50 functions of the game's own
   code (none of the physics engine's) also sign-extend the result from 32 to 64 bits (`dsll32`, `dsra32`), which GCC only
   does when it narrows a 64-bit value: the conversion was a helper whose result is a `long`. With inline assembly
   the value stays in one register, as in the game; `long r = (int)f` gives the same instructions through a
   second register. The name is ours. */
inline int FloatToInt(f32 f)
{
    f32 word;
    long r;
    __asm__("cvt.w.s %1,%2\n\tmfc1 %0,%1" : "=r"(r), "=f"(word) : "f"(f));
    return r;
}

#endif /* WHIRL_TOUR_COMMON_FTOI_H */
