#ifndef WHIRL_TOUR_COMMON_CPU_COUNT_H
#define WHIRL_TOUR_COMMON_CPU_COUNT_H

/* The cycle counter of the processor (register 9 of coprocessor 0), which goes up at CPU_CLOCK. Like FloatToInt
   (common/ftoi.h) it goes through a 64-bit variable and the assembly is volatile: 0x00100B78 reads it twice and uses
   neither value. The names are ours. */
#define CPU_CLOCK 294912000 /* cycles in a second */

#define GetCpuCount()                                                                                                    \
    ({                                                                                                                   \
        long cpu_count;                                                                                                  \
        __asm__ volatile("mfc0 %0,$9" : "=r"(cpu_count));                                                               \
        (int)cpu_count;                                                                                                  \
    })

#endif /* WHIRL_TOUR_COMMON_CPU_COUNT_H */
