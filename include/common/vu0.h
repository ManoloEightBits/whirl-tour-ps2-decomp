#ifndef WHIRL_TOUR_COMMON_VU0_H
#define WHIRL_TOUR_COMMON_VU0_H

#include "common/types.h"

/* Inline VU0 (COP2) code of the vector and matrix operations, mostly in the physics engine. The names are ours. The evidence
   for the form:
   - the same register numbers ($vf4..$vf8, $vf12, $t0) come back in every function: they are written in the assembly;
   - offsets are always 0x0, or 0x10/0x20/0x30 inside a matrix: the operands are pointers in registers;
   - the retail assembler puts the last sqc2 in the delay slot of the jump after it (verify.cop2_slots).
   Vectors are 16 bytes and aligned to 16; `.xyz` leaves w of the result as it was in the register. */

/* A vector and a matrix as local variables. A function with such a matrix has an empty loop that counts 1, 0, -1: the
   constructors of the array of rows, which do nothing. */
struct VuVec {
    f32 x, y, z, w;

    VuVec() {}
} __attribute__((aligned(16)));

struct VuMat {
    VuVec row[3];
    VuVec pos;

    VuMat() {}
};

/* d = s (x, y, z, w) */
inline void VuCopy(void *d, const void *s)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tsqc2 $vf4, 0x0(%0)" : : "r"(d), "r"(s) : "memory");
}

/* d = (0, 0, 0, 1) */
inline void VuSetZero(void *d)
{
    __asm__ volatile("sqc2 $vf0, 0x0(%0)" : : "r"(d) : "memory");
}

/* d = a * f */
inline void VuScale(void *d, const void *a, f32 f)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tmfc1 $8, %2\n\tqmtc2.ni $8, $vf5\n\tvmulx.xyz $vf6, $vf4, $vf5x\n\t"
                     "sqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "f"(f) : "$8", "memory");
}

/* d = a + b * f */
inline void VuAddScaled(void *d, const void *a, const void *b, f32 f)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%2)\n\tmfc1 $8, %3\n\tqmtc2.ni $8, $vf5\n\tvmulx.xyz $vf6, $vf4, $vf5x\n\t"
                     "lqc2 $vf4, 0x0(%1)\n\tvadd.xyz $vf6, $vf4, $vf6\n\tsqc2 $vf6, 0x0(%0)"
                     : : "r"(d), "r"(a), "r"(b), "f"(f) : "$8", "memory");
}

/* d = (a - b) * f */
inline void VuSubScale(void *d, const void *a, const void *b, f32 f)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf6, 0x0(%2)\n\tvsub.xyz $vf4, $vf4, $vf6\n\tmfc1 $8, %3\n\t"
                     "qmtc2.ni $8, $vf5\n\tvmulx.xyz $vf6, $vf4, $vf5x\n\tsqc2 $vf6, 0x0(%0)"
                     : : "r"(d), "r"(a), "r"(b), "f"(f) : "$8", "memory");
}

/* d = a x b */
inline void VuCross(void *d, const void *a, const void *b)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tvopmula.xyz $ACC, $vf4, $vf5\n\t"
                     "vopmsub.xyz $vf6, $vf5, $vf4\n\tsqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* d = a x b, normalized */
inline void VuCrossNormal(void *d, const void *a, const void *b)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tvopmula.xyz $ACC, $vf4, $vf5\n\t"
                     "vopmsub.xyz $vf6, $vf5, $vf4\n\tvmul.xyz $vf5, $vf6, $vf6\n\tvaddy.x $vf5, $vf5, $vf5y\n\t"
                     "vaddz.x $vf5, $vf5, $vf5z\n\tvrsqrt $Q, $vf0w, $vf5x\n\tvwaitq\n\tvmulq.xyz $vf7, $vf6, $Q\n\t"
                     "sqc2 $vf7, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

/* d = (b - o) x (c - o) */
inline void VuCrossFrom(void *d, const void *o, const void *b, const void *c)
{
    __asm__ volatile("lqc2 $vf3, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tlqc2 $vf4, 0x0(%3)\n\tvsub.xyz $vf4, $vf4, $vf3\n\t"
                     "vsub.xyz $vf5, $vf5, $vf3\n\tvopmula.xyz $ACC, $vf4, $vf5\n\tvopmsub.xyz $vf6, $vf5, $vf4\n\t"
                     "sqc2 $vf6, 0x0(%0)" : : "r"(d), "r"(o), "r"(b), "r"(c) : "memory");
}

/* d = m[0] * v.x + m[1] * v.y + m[2] * v.z */
inline void VuRowsMulVec(const void *m, const void *v, void *d)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%1)\n\tlqc2 $vf4, 0x0(%0)\n\tvmulax.xyz $ACC, $vf4, $vf8x\n\tlqc2 $vf5, 0x10(%0)\n\t"
                     "vmadday.xyz $ACC, $vf5, $vf8y\n\tlqc2 $vf6, 0x20(%0)\n\tvmaddz.xyz $vf12, $vf6, $vf8z\n\t"
                     "sqc2 $vf12, 0x0(%2)" : : "r"(m), "r"(v), "r"(d) : "memory");
}

/* The same with v - m[3] in place of v */
inline void VuRowsMulPoint(const void *m, const void *v, void *d)
{
    __asm__ volatile("lqc2 $vf7, 0x30(%0)\n\tlqc2 $vf8, 0x0(%1)\n\tvsub.xyz $vf8, $vf8, $vf7\n\tlqc2 $vf4, 0x0(%0)\n\t"
                     "lqc2 $vf5, 0x10(%0)\n\tvmulax.xyz $ACC, $vf4, $vf8x\n\tlqc2 $vf6, 0x20(%0)\n\t"
                     "vmadday.xyz $ACC, $vf5, $vf8y\n\tvmaddz.xyz $vf12, $vf6, $vf8z\n\tsqc2 $vf12, 0x0(%2)"
                     : : "r"(m), "r"(v), "r"(d) : "memory");
}

/* d = (m[0] . v, m[1] . v, m[2] . v) */
inline void VuDotRows(const void *m, const void *v, void *d)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%1)\n\tlqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)\n\t"
                     "vmul.xyz $vf4, $vf4, $vf8\n\tvmul.xyz $vf5, $vf5, $vf8\n\tvmul.xyz $vf6, $vf6, $vf8\n\t"
                     "vaddy.x $vf4, $vf4, $vf4y\n\tvaddx.y $vf5, $vf5, $vf5x\n\tvaddy.z $vf6, $vf6, $vf6y\n\t"
                     "vaddz.x $vf12, $vf4, $vf4z\n\tvaddz.y $vf12, $vf5, $vf5z\n\tvaddx.z $vf12, $vf6, $vf6x\n\t"
                     "sqc2 $vf12, 0x0(%2)" : : "r"(m), "r"(v), "r"(d) : "memory");
}

/* d = (m[0] . v, m[1] . v, m[2] . v) + m[3] */
inline void VuDotRowsAdd(const void *m, const void *v, void *d)
{
    __asm__ volatile("lqc2 $vf8, 0x0(%1)\n\tlqc2 $vf4, 0x0(%0)\n\tlqc2 $vf5, 0x10(%0)\n\tlqc2 $vf6, 0x20(%0)\n\t"
                     "vmul.xyz $vf4, $vf4, $vf8\n\tvmul.xyz $vf5, $vf5, $vf8\n\tvmul.xyz $vf6, $vf6, $vf8\n\t"
                     "lqc2 $vf7, 0x30(%0)\n\t"
                     "vaddy.x $vf4, $vf4, $vf4y\n\tvaddx.y $vf5, $vf5, $vf5x\n\tvaddy.z $vf6, $vf6, $vf6y\n\t"
                     "vaddz.x $vf12, $vf4, $vf4z\n\tvaddz.y $vf12, $vf5, $vf5z\n\tvaddx.z $vf12, $vf6, $vf6x\n\t"
                     "vadd.xyz $vf12, $vf12, $vf7\n\tsqc2 $vf12, 0x0(%2)" : : "r"(m), "r"(v), "r"(d) : "memory");
}

/* d = a * b, quaternions */
inline void VuQuatMul(void *d, const void *a, const void *b)
{
    __asm__ volatile("lqc2 $vf4, 0x0(%1)\n\tlqc2 $vf5, 0x0(%2)\n\tvmul.xyzw $vf12, $vf4, $vf5\n\t"
                     "vmulw.xyz $vf8, $vf4, $vf5w\n\tvmulw.xyz $vf9, $vf5, $vf4w\n\tvsubx.w $vf12, $vf12, $vf12x\n\t"
                     "vopmula.xyz $ACC, $vf4, $vf5\n\tvopmsub.xyz $vf6, $vf5, $vf4\n\tvadd.xyz $vf8, $vf8, $vf9\n\t"
                     "vsuby.w $vf12, $vf12, $vf12y\n\tvadd.xyz $vf8, $vf8, $vf6\n\tvsubz.w $vf8, $vf12, $vf12z\n\t"
                     "sqc2 $vf8, 0x0(%0)" : : "r"(d), "r"(a), "r"(b) : "memory");
}

#endif /* WHIRL_TOUR_COMMON_VU0_H */
