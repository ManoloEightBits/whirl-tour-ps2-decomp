#include "common/types.h"

#include "common/libc.h"

// The C library's per-process reentrancy block, reached through _impure_ptr (0x0027D60C). Layout from use:
// __errno() returns the pointer itself, so +0x00 is the errno slot (raise_r and signal_r store 0x16 for a bad
// signal number); the big-number free lists (PushFreeBlock237EF0) start at +0x4C; rand/srand keep their seed
// at +0x58; strtok passes &+0x5C to strtok_r; init_signal_r allocates 32 handler words at +0x1D4.
struct UnkReent
{
    int mErrno00;              // 0x00
    char pad04[0x48];
    void **mFreeLists4C;       // 0x4C
    char pad50[0x08];
    int mRandSeed58;           // 0x58
    char *mStrtokLast5C;       // 0x5C
    char pad60[0x174];
    void **mSignalHandlers1D4; // 0x1D4, 32 entries, zeroed by init_signal_r
};

extern UnkReent *_impure_ptr;

int sbrk(int);                      // 0x00239FB8
int kill_self(int, int);                 // 0x0023A090
extern int data_002B1018;

void func_00236FD8();

void getpid();

extern "C" int rand() { UnkReent *r = _impure_ptr; int v = r->mRandSeed58 * 0x41C64E6D + 0x3039; r->mRandSeed58 = v; return v & 0x7FFFFFFF; }

void realloc_r(UnkReent *, int, int);

void signal_r(UnkReent *, int, int);

void raise_r(UnkReent *, int);

void DispatchSignal_r(UnkReent *, int);

void init_signal_r(UnkReent *);

int strtod_r(UnkReent *, int, int);

void strtok_r(int, int, int);

void __truncdfsf2(int);

int strtod(int, int);

void func_00235B18(int, int);

struct UnkObj231550 { char pad00[0x0E]; short mField0E; char pad10[0x44]; int mField54; };

void srand(int arg0)
{
    _impure_ptr->mRandSeed58 = arg0;
}

void realloc(int a, int b) { realloc_r(_impure_ptr, a, b); }

void func_00230CD0() { func_00236FD8(); }

#ifdef NON_MATCHING
// 0x00230E68: 11 of 23 words differ
int sbrk_r(int *arg0, int arg1)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = sbrk(arg1);
    if (temp_v0 == 0xFFFFFFFF)
    {
        if (data_002B1018 != 0)
        {
            *arg0 = data_002B1018;
        }
    }
    return temp_v0;
}
#endif

void raise(int a) { raise_r(_impure_ptr, a); }

void signal(int a, int b) { signal_r(_impure_ptr, a, b); }

void init_signal() { init_signal_r(_impure_ptr); }

void func_002311F0(int a) { DispatchSignal_r(_impure_ptr, a); }

#ifdef NON_MATCHING
// 0x00231218: 9 of 23 words differ
int kill_r(int *arg0, int arg1, int arg2)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = kill_self(arg1, arg2);
    if (temp_v0 == -1)
    {
        if (data_002B1018 != 0)
        {
            *arg0 = data_002B1018;
        }
    }
    return temp_v0;
}
#endif

void getpid_r() { getpid(); }

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int Return0_231370()
{
    return 0;
}

void func_00231550(UnkObj231550 *o) { func_00235B18(o->mField54, o->mField0E); }

#ifdef NON_MATCHING
// 0x002320C8: still differs from the game.
s8 *func_002320C8(s8 *arg0, s8 *arg1)
{
    int var_a3;
    s8 *var_a0;
    s8 temp_a2;

    var_a0 = arg0;
    if (*var_a0 == 0)
    {
        return (*arg1 == 0) ? var_a0 : NULL;
    }
loop_3:
    var_a3 = 0;
    if (*arg1 != 0)
    {
        if (*arg1 == *var_a0)
        {
loop_5:
            var_a3 += 1;
            temp_a2 = *(arg1 + var_a3);
            if (temp_a2 != 0)
            {
                if (temp_a2 != *(var_a0 + var_a3))
                {
                    goto block_7;
                }
                goto loop_5;
            }
            /* Duplicate return node #2. Try simplifying control flow for better match */
            return var_a0;
        }
block_7:
        var_a0 += 1;
        if (*var_a0 != 0)
        {
            goto loop_3;
        }
        return NULL;
    }
    return var_a0;
}
#endif

int strtod(int a, int b) { return strtod_r(_impure_ptr, a, b); }

void strtof(int a, int b) { __truncdfsf2(strtod(a, b)); }

void func_00233090(int a, int b) { strtok_r(a, b, (int)_impure_ptr + 0x5C); }
