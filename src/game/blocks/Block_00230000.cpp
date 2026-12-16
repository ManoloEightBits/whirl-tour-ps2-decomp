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

int func_00236FD8();

int getpid();

extern "C" int rand() { UnkReent *r = _impure_ptr; int v = r->mRandSeed58 * 0x41C64E6D + 0x3039; r->mRandSeed58 = v; return v & 0x7FFFFFFF; }

int realloc_r(UnkReent *, int, int);

int signal_r(UnkReent *, int, int);

int raise_r(UnkReent *, int);

int DispatchSignal_r(UnkReent *, int);

int init_signal_r(UnkReent *);

int strtod_r(UnkReent *, int, int);

int strtok_r(int, int, int);

int __truncdfsf2(int);

int strtod(int, int);

int func_00235B18(int, int);

struct UnkObj231550 { char pad00[0x0E]; short mField0E; char pad10[0x44]; int mField54; };

void srand(int arg0)
{
    _impure_ptr->mRandSeed58 = arg0;
}

int realloc(int a, int b) { return realloc_r(_impure_ptr, a, b); }

int func_00230CD0() { return func_00236FD8(); }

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

int raise(int a) { return raise_r(_impure_ptr, a); }

int signal(int a, int b) { return signal_r(_impure_ptr, a, b); }

int init_signal() { return init_signal_r(_impure_ptr); }

int func_002311F0(int a) { return DispatchSignal_r(_impure_ptr, a); }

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

int getpid_r() { return getpid(); }

void *malloc_r(UnkReent *, int); // 0x0022EB70

int init_signal_r(UnkReent *arg0)
{
    if (arg0->mSignalHandlers1D4 == 0)
    {
        void **p = (void **)malloc_r(arg0, 0x80);
        arg0->mSignalHandlers1D4 = p;
        if (p == 0)
            return -1;
        for (int i = 0x1F; i >= 0; i--)
            p[i] = 0;
    }
    return 0;
}

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int Return0_231370()
{
    return 0;
}

int func_00231550(UnkObj231550 *o) { return func_00235B18(o->mField54, o->mField0E); }

s8 *strstr(s8 *arg0, s8 *arg1)
{
    if (*arg0 == 0)
    {
        if (*arg1 == 0)
            return arg0;
        return 0;
    }
    while (*arg0 != 0)
    {
        int i = 0;
        for (;;)
        {
            if (arg1[i] == 0)
                return arg0;
            if (arg1[i] != arg0[i])
                break;
            i++;
        }
        arg0++;
    }
    return 0;
}

int strtod(int a, int b) { return strtod_r(_impure_ptr, a, b); }

int strtof(int a, int b) { return __truncdfsf2(strtod(a, b)); }

int func_00233090(int a, int b) { return strtok_r(a, b, (int)_impure_ptr + 0x5C); }

#ifndef NON_MATCHING
int sbrk_r(int * arg0, int arg1)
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

int kill_r(int * arg0, int arg1, int arg2)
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

int func_00237690(int, int *); // 0x00237690

int func_00233420(int arg0, int *arg1)
{
    if (arg1[2] == 0)
    {
        arg1[1] = 0;
        return 0;
    }
    int v = func_00237690(arg0, arg1);
    arg1[2] = 0;
    arg1[1] = 0;
    return v;
}

void InitStdio22E760(UnkReent *); // 0x0022E760
int func_00233598(UnkReent *, void *, int, int); // 0x00233598

extern "C" int vfprintf(void *fp, int fmt, int ap)
{
    u8 *p = (u8 *)fp;
    do {
        if (*(UnkReent **)(p + 0x54) == 0)
            *(UnkReent **)(p + 0x54) = _impure_ptr;
        if (*(int *)((u8 *)*(UnkReent **)(p + 0x54) + 0x38) == 0)
            InitStdio22E760(*(UnkReent **)(p + 0x54));
    } while (0);
    return func_00233598(*(UnkReent **)(p + 0x54), fp, fmt, ap);
}

int func_00237B58(int, s16, int, int); // 0x00237B58

s64 func_00237B58_s64(int, s16, int, int); // 0x00237B58

s64 func_002314E8(u8 *fp, int buf, int n)
{
    s64 r = ((s64 (*)(int, s16, int, int))func_00237B58)(*(int *)(fp + 0x54), *(s16 *)(fp + 0xE), buf, n);
    if (r == -1)
    {
        *(u16 *)(fp + 0xC) &= ~0x1000;
    }
    else
    {
        *(int *)(fp + 0x50) = (int)r;
        *(u16 *)(fp + 0xC) |= 0x1000;
    }
    return r;
}
