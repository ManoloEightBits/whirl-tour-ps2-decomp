#ifndef WHIRL_TOUR_COMMON_BUILTINS_H
#define WHIRL_TOUR_COMMON_BUILTINS_H

/* Compiler runtime allocation helpers linked in the game binary. */
extern "C" {
void *__builtin_new(unsigned int size);     /* 0x00100BE8 */
void __builtin_delete(void *ptr);           /* 0x00100C08 */
void *__builtin_vec_new(unsigned int size); /* 0x00100C28 */
void __builtin_vec_delete(void *ptr);       /* 0x00100C48 */
}

#endif /* WHIRL_TOUR_COMMON_BUILTINS_H */
