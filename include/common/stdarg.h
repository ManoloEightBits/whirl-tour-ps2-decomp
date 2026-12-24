#ifndef COMMON_STDARG_H
#define COMMON_STDARG_H

/* Minimal MIPS EABI varargs compatible with ee-gcc 2.95.3. */
typedef char *va_list;

#define va_start(AP, LASTARG) \
    ((AP) = (va_list)((char *)__builtin_next_arg(LASTARG) - ((8 - __builtin_args_info(2)) * 8)))

#define va_end(AP) ((void)0)

#define __va_rounded_size(TYPE) \
    (((sizeof(TYPE) + 8 - 1) / 8) * 8)

#define va_arg(AP, TYPE) \
    (*(TYPE *)(((AP) += __va_rounded_size(TYPE)) - __va_rounded_size(TYPE)))

#endif
