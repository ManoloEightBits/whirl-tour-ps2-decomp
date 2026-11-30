#ifndef WHIRL_TOUR_COMMON_LIBC_H
#define WHIRL_TOUR_COMMON_LIBC_H

/* The newlib C library functions the game calls. They live in the runtime region (not decompiled) and
   were identified from their code: each reads newlib's _impure_ptr (0x0027D60C) or is one of Sony's
   128-bit EE string/memory routines. C linkage, as in <stdio.h>, <stdlib.h> and <string.h>.
   Also named in the sources (C++ linkage, the same address has the C name as an alias in symbols.txt):
   srand 0x002306F0, realloc 0x00230730, free 0x0022E908, atof 0x0022E428, atoi 0x0022E448, abort 0x0022E408,
   raise 0x00231170, signal 0x00231198, strtod 0x00233038, strtol 0x00233390, and the reentrant cores
   malloc_r, free_r, realloc_r, strtod_r, strtok_r, raise_r, signal_r, kill_r, sbrk_r (first argument
   _impure_ptr; the errno slot is its first word, see UnkReent in Block_00230000.cpp). */
extern "C" {
void *malloc(unsigned int size);                          /* 0x0022E8E0: _malloc_r(_impure_ptr, size) */
void *memcpy(void *dst, const void *src, unsigned int n); /* 0x0022F45C: 32/8/1-byte copy loops */
void *memset(void *dst, int c, unsigned int n);           /* 0x0022F50C: 32/8/1-byte fill loops */
int printf(const char *fmt, ...);                         /* 0x0022FC78: vfprintf(_stdout, fmt, ap) */
void qsort(void *base, unsigned int nmemb, unsigned int size,
           int (*compar)(const void *, const void *));    /* 0x0022FCC8 */
int rand(void);                                           /* 0x00230700: seed * 1103515245 + 12345 */
int sprintf(char *buf, const char *fmt, ...);            /* 0x00231300: vfprintf to a string FILE, then the 0 */
int strcmp(const char *a, const char *b);                 /* 0x002317B4: returns (u8)*a - (u8)*b */
char *strcpy(char *dst, const char *src);                 /* 0x002318F8: 16 bytes at a time (EE MMI) */
char *strncpy(char *dst, const char *src, unsigned int n); /* 0x00231F08 */
int sscanf(const char *str, const char *format, ...);     /* 0x00231378 */
char *strtok(char *s, const char *delim);                 /* 0x00233090: strtok_r(s, delim, &_impure_ptr->_strtok_last) */
unsigned int strlen(const char *s);                       /* 0x00231A0C: 16 bytes at a time (EE MMI) */
}

#endif /* WHIRL_TOUR_COMMON_LIBC_H */
