#ifndef WHIRL_TOUR_COMMON_FTOI_H
#define WHIRL_TOUR_COMMON_FTOI_H

#include "common/types.h"

/* The game's own conversions between float and int: macros with inline assembly. Plain casts are used too, so each
   function has to be checked. The evidence for this form:
   - FloatToInt goes through a 64-bit variable: after `cvt.w.s` and `mfc1` the value is sign-extended from 32 to 64 bits
     (`dsll32`, `dsra32`), which GCC only does when it narrows a `long`.
   - The assembly is `volatile`: GCC keeps it in the order of the source, moves nothing across it and converts the same
     value twice if it is asked twice (0x001432A0).
   - It is not a function: in `a.b = FloatToInt(x)` the address of a.b is computed before the value (glAlphaFunc), and
     GCC evaluates a call, also of an inline function, before the address.
   The names are ours. */
#define FloatToInt(x)                                                                                                    \
    ({                                                                                                                   \
        f32 ftoi_in = (x);                                                                                               \
        f32 ftoi_word;                                                                                                   \
        long ftoi_out;                                                                                                   \
        __asm__ volatile("cvt.w.s %1,%2\n\tmfc1 %0,%1" : "=r"(ftoi_out), "=f"(ftoi_word) : "f"(ftoi_in));               \
        (int)ftoi_out;                                                                                                   \
    })

#define IntToFloat(x)                                                                                                    \
    ({                                                                                                                   \
        int itof_in = (x);                                                                                               \
        f32 itof_out;                                                                                                    \
        __asm__ volatile("mtc1 %1,%0\n\tcvt.s.w %0,%0" : "=f"(itof_out) : "r"(itof_in));                                \
        itof_out;                                                                                                        \
    })

#endif /* WHIRL_TOUR_COMMON_FTOI_H */
