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

int FlushFile236FD8();

int getpid();

extern "C" int rand() { UnkReent *r = _impure_ptr; int v = r->mRandSeed58 * 0x41C64E6D + 0x3039; r->mRandSeed58 = v; return v & 0x7FFFFFFF; }

int realloc_r(UnkReent *, int, int);

void *signal_r(UnkReent *, int, int);

int raise_r(UnkReent *, int);

int DispatchSignal_r(UnkReent *, int);

int init_signal_r(UnkReent *);

int strtod_r(UnkReent *, int, int);

extern "C" char *strtok_r(char *, const char *, char **);

int __truncdfsf2(int);

int strtod(int, int);

int func_00235B18(int, int);

struct UnkObj231550 { char pad00[0x0E]; short mField0E; char pad10[0x44]; int mField54; };

void srand(int arg0)
{
    _impure_ptr->mRandSeed58 = arg0;
}

int realloc(int a, int b) { return realloc_r(_impure_ptr, a, b); }

int func_00230CD0() { return FlushFile236FD8(); }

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

int raise(int a) { return raise_r(_impure_ptr, a); }

int signal(int a, int b) { return (int)signal_r(_impure_ptr, a, b); }

int init_signal() { return init_signal_r(_impure_ptr); }

int func_002311F0(int a) { return DispatchSignal_r(_impure_ptr, a); }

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

int func_00233090(int a, int b) { return (int)strtok_r((char *)a, (const char *)b, (char **)((int)_impure_ptr + 0x5C)); }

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

int FlushFile236FD8(void *);

int func_00233468(char *arg0, int fmt, int ap)
{
    struct UnkBuf {
        u8 *p;
        int r;
        int w;
        u16 flags;
        u16 file;
        u8 *bf_base;
        int bf_size;
        int lbfsize;
        void *cookie;
        int pad20[1];
        int f24;
        int pad28[11];
        int f54;
        int pad58[2];
        u8 buf[0x400];
    } sp;
    sp.f54 = *(int *)(arg0 + 0x54);
    sp.p = sp.buf;
    sp.flags = *(u16 *)(arg0 + 0xC) & 0xFFFD;
    sp.file = *(u16 *)(arg0 + 0xE);
    sp.cookie = *(void **)(arg0 + 0x1C);
    sp.w = 0x400;
    sp.f24 = *(int *)(arg0 + 0x24);
    sp.bf_base = sp.buf;
    sp.bf_size = 0x400;
    sp.lbfsize = 0;
    int ret = vfprintf(&sp, fmt, ap);
    if (ret >= 0 && FlushFile236FD8(&sp) != 0)
    {
        ret = -1;
    }
    if (sp.flags & 0x40)
    {
        *(u16 *)(arg0 + 0xC) |= 0x40;
    }
    return ret;
}

void *signal_r(UnkReent *arg0, int arg1, int arg2)
{
    if ((u32)arg1 >= 0x20U)
    {
        arg0->mErrno00 = 0x16;
        return (void *)0xFFFFFFFF;
    }
    if (arg0->mSignalHandlers1D4 == 0 && init_signal_r(arg0) != 0)
        return (void *)0xFFFFFFFF;
    void **p = (void **)((u32)arg1 * 4 + (u32)arg0->mSignalHandlers1D4);
    void *old = *p;
    *p = (void *)arg2;
    return old;
}

unsigned long func_00233158(UnkReent *, int, int, int, int);

int strtol(int arg0, int arg1, int arg2)
{
    return ((int (*)(UnkReent *, int, int, int))func_00233158)(_impure_ptr, arg0, arg1, arg2);
}

int getpid_r();
int kill_r(int *, int, int);

int raise_r(UnkReent *arg0, int arg1)
{
    int ret = 0;
    if ((u32)arg1 >= 0x20U)
    {
        arg0->mErrno00 = 0x16;
        return -1;
    }
    if (arg0->mSignalHandlers1D4 == 0 && init_signal_r(arg0) != 0)
        return -1;
    typedef void (*SigFn)(int);
    switch ((int)arg0->mSignalHandlers1D4[arg1])
    {
    case 0:
        return kill_r((int *)arg0, ((int (*)(UnkReent *))getpid_r)(arg0), arg1);
    case 1:
        break;
    case -1:
        ret = 1;
        arg0->mErrno00 = 0x16;
        break;
    default:
    {
        SigFn fn = (SigFn)arg0->mSignalHandlers1D4[arg1];
        arg0->mSignalHandlers1D4[arg1] = 0;
        fn(arg1);
        break;
    }
    }
    return ret;
}

int DispatchSignal_r(UnkReent *arg0, int arg1)
{
    if ((u32)arg1 >= 0x20U)
        return -1;
    if (arg0->mSignalHandlers1D4 == 0 && init_signal_r(arg0) != 0)
        return -1;
    typedef void (*SigFn)(int);
    switch ((int)arg0->mSignalHandlers1D4[arg1])
    {
    case 0:
        return 1;
    case -1:
        return 2;
    case 1:
        return 3;
    default:
    {
        SigFn fn = (SigFn)arg0->mSignalHandlers1D4[arg1];
        arg0->mSignalHandlers1D4[arg1] = 0;
        fn(arg1);
        return 0;
    }
    }
}

extern "C" char *strtok_r(char *s, const char *delim, char **last)
{
    const char *d;
    int c;
    int sc;
    if (s == 0 && (s = *last) == 0)
        return 0;
again:
    c = *s++;
    for (d = delim; (sc = *d++) != 0;)
    {
        if (c == sc)
            goto again;
    }
    if (c == 0)
    {
        *last = 0;
        return 0;
    }
    char *token = s - 1;
    for (;;)
    {
        c = *s++;
        d = delim;
        do
        {
            if ((sc = *d++) == c)
            {
                if (sc == 0)
                    s = 0;
                else
                    s[-1] = 0;
                *last = s;
                return token;
            }
        } while (sc != 0);
    }
}

extern char data_002AE741[]; // the character classes, from character 0

static inline int Lower231570(int c)
{
    return (data_002AE741[c] & 1) ? c + 0x20 : c;
}

int CompareIgnoringCase231570(const char *first, const char *second)
{
    while (*first != 0 && Lower231570(*first) == Lower231570(*second))
    {
        first++;
        second++;
    }
    return Lower231570(*(const u8 *)first) - Lower231570(*(const u8 *)second);
}
#include "common/stdarg.h"

int func_0022FC38(UnkReent *reent, const char *format, ...)
{
    va_list ap;
    va_start(ap, format);
    return func_00233598(reent, *(void **)((char *)reent + 8), (int)format, (int)ap);
}

struct UnkStringFile231298
{
    char *mNext00;
    int mField04;
    int mRoom08;
    s16 mFlags0C;
    s16 mField0E;
    char *mBuffer10;
    int mSize14;
    char pad18[8];
    int (*mRead20)();
    char pad24[0xC];
    int mLbBase30;
    char pad34[0x10];
    int mOffset44;
    char pad48[0xC];
    int mReent54;
};

int FormatToString231298(int reent, char *out, const char *format, ...)
{
    UnkStringFile231298 file;
    va_list ap;
    file.mReent54 = reent;
    file.mFlags0C = 0x208;
    file.mBuffer10 = file.mNext00 = out;
    file.mSize14 = file.mRoom08 = 0x7FFFFFFF;
    va_start(ap, format);
    int length = vfprintf(&file, (int)format, (int)ap);
    *file.mNext00 = 0;
    return length;
}

extern "C" int sprintf(char *out, const char *format, ...)
{
    UnkStringFile231298 file;
    va_list ap;
    file.mFlags0C = 0x208;
    file.mBuffer10 = file.mNext00 = out;
    file.mSize14 = file.mRoom08 = 0x7FFFFFFF;
    file.mReent54 = (int)_impure_ptr;
    va_start(ap, format);
    int length = vfprintf(&file, (int)format, (int)ap);
    *file.mNext00 = 0;
    return length;
}

#ifdef NON_MATCHING
// 0x00231378: 7/34 diffs — mSize14/mReent54/mRead20 scheduling and $a1/$a2 regalloc.
extern int Return0_231370(); // 0x00231370
extern "C" int func_00234D40(void *, const char *, va_list); // 0x00234D40

extern "C" int sscanf(const char *str, const char *format, ...)
{
    UnkStringFile231298 file;
    va_list ap;
    file.mFlags0C = 4;
    file.mNext00 = (char *)str;
    file.mBuffer10 = (char *)str;
    file.mSize14 = file.mField04 = strlen(str);
    file.mReent54 = (int)_impure_ptr;
    file.mRead20 = Return0_231370;
    file.mLbBase30 = 0;
    file.mOffset44 = 0;
    va_start(ap, format);
    return func_00234D40(&file, format, ap);
}
#endif

struct UnkChunk230760
{
    u32 mPrevSize00;
    u32 mSize04;
    UnkChunk230760 *mFd08;
    UnkChunk230760 *mBk0C;
};

struct UnkAv230760
{
    u32 mField00;
    u32 mField04;
    UnkChunk230760 *mTop08;
};

extern UnkAv230760 data_0027D610;
extern "C" void __malloc_lock__Fv(UnkReent *);
extern "C" void __malloc_unlock__Fv(UnkReent *);
void *malloc_r(UnkReent *, int); // 0x0022EB70
void free_r(UnkReent *, void *); // 0x00237200

#define MALLOC_COPY_230760(dest, src, nbytes) \
    do { \
        u32 n_ = (nbytes); \
        if (n_ < 37U) { \
            u32 *d_ = (u32 *)(dest); \
            const u32 *s_ = (const u32 *)(src); \
            if (n_ >= 20U) { \
                d_[0] = s_[0]; d_[1] = s_[1]; d_ += 2; s_ += 2; \
                if (n_ >= 28U) { \
                    d_[0] = s_[0]; d_[1] = s_[1]; d_ += 2; s_ += 2; \
                    if (n_ >= 36U) { \
                        d_[0] = s_[0]; d_[1] = s_[1]; d_ += 2; s_ += 2; \
                    } \
                } \
            } \
            d_[0] = s_[0]; d_[1] = s_[1]; d_[2] = s_[2]; \
        } else { \
            memcpy((dest), (src), n_); \
        } \
    } while (0)

#ifdef NON_MATCHING
// 0x00230760: 326/344 diffs — -0xA0 stack frame matches; regalloc ($s1/$s3/$s5/$fp/$s7) and next/prev scheduling.
void *realloc_r(UnkReent *reent_ptr, void *oldmem, int bytes)
{
    if (oldmem == 0)
        return malloc_r(reent_ptr, bytes);

    UnkChunk230760 *oldp = (UnkChunk230760 *)((char *)oldmem - 8);
    __malloc_lock__Fv(reent_ptr);

    UnkChunk230760 *newp = oldp;
    u32 oldhd = oldp->mSize04;
    u32 oldsize = oldhd & ~3U;
    u32 nb = ((u32)(bytes + 0x13) >= 0x1FU) ? ((u32)(bytes + 0x13) & ~0xFU) : 0x10U;

    void *newmem;
    u32 newsize = oldsize;

    if (oldsize < nb)
    {
        UnkChunk230760 *next = (UnkChunk230760 *)((char *)newp + oldsize);
        u32 nextsize = 0;
        if (next != data_0027D610.mTop08)
        {
            u32 next_sz = next->mSize04;
            if (((UnkChunk230760 *)((char *)next + (next_sz & ~1U)))->mSize04 & 1)
            {
                next = 0;
                goto check_prev;
            }
            nextsize = next_sz & ~3U;
        }
        else
        {
            nextsize = next->mSize04 & ~3U;
        }

        if (next == data_0027D610.mTop08)
        {
            if (nextsize + oldsize >= nb + 0x10U)
            {
                UnkChunk230760 *newtop = (UnkChunk230760 *)((char *)newp + nb);
                newtop->mSize04 = (nextsize + oldsize - nb) | 1;
                data_0027D610.mTop08 = newtop;
                newp->mSize04 = (newp->mSize04 & 1) | nb;
                __malloc_unlock__Fv(reent_ptr);
                return (char *)newp + 8;
            }
            goto check_prev;
        }
        if (nextsize + oldsize >= nb)
        {
            UnkChunk230760 *fd = next->mFd08;
            UnkChunk230760 *bk = next->mBk0C;
            fd->mBk0C = bk;
            bk->mFd08 = fd;
            newmem = (char *)newp + 8;
            newsize = nextsize + oldsize;
            goto split_chunk;
        }

check_prev:
        if (!(newp->mSize04 & 1))
        {
            UnkChunk230760 *prev = (UnkChunk230760 *)((char *)newp - newp->mPrevSize00);
            u32 prevsize = prev->mSize04 & ~3U;
            if (next != 0)
            {
                if (next == data_0027D610.mTop08)
                {
                    newsize = nextsize + prevsize + oldsize;
                    if (newsize >= nb + 0x10U)
                    {
                        UnkChunk230760 *fd = prev->mFd08;
                        UnkChunk230760 *bk = prev->mBk0C;
                        fd->mBk0C = bk;
                        bk->mFd08 = fd;
                        newmem = (char *)prev + 8;
                        MALLOC_COPY_230760(newmem, oldmem, oldsize - 4);
                        UnkChunk230760 *newtop = (UnkChunk230760 *)((char *)prev + nb);
                        newtop->mSize04 = (newsize - nb) | 1;
                        data_0027D610.mTop08 = newtop;
                        prev->mSize04 = (prev->mSize04 & 1) | nb;
                        __malloc_unlock__Fv(reent_ptr);
                        return newmem;
                    }
                    goto check_prev_only;
                }
                if (nextsize + prevsize + oldsize >= nb)
                {
                    UnkChunk230760 *fd = next->mFd08;
                    UnkChunk230760 *bk = next->mBk0C;
                    fd->mBk0C = bk;
                    bk->mFd08 = fd;
                    oldp = prev;
                    newmem = (char *)prev + 8;
                    newsize = nextsize + prevsize + oldsize;
                    goto unlink_prev_copy;
                }
            }
check_prev_only:
            if (prev != 0 && prevsize + oldsize >= nb)
            {
                oldp = prev;
                newmem = (char *)prev + 8;
                newsize = prevsize + oldsize;
unlink_prev_copy:
                prev->mFd08->mBk0C = prev->mBk0C;
                prev->mBk0C->mFd08 = prev->mFd08;
                MALLOC_COPY_230760(newmem, oldmem, oldsize - 4);
                oldhd = prev->mSize04;
                goto split_chunk;
            }
        }

        newmem = malloc_r(reent_ptr, bytes);
        if (newmem != 0)
        {
            UnkChunk230760 *q = (UnkChunk230760 *)((char *)newmem - 8);
            oldhd = newp->mSize04;
            if (q == (UnkChunk230760 *)((char *)newp + (oldhd & ~1U)))
            {
                oldp = newp;
                newmem = (char *)oldp + 8;
                newsize = oldsize + (q->mSize04 & ~3U);
                goto split_chunk;
            }
            MALLOC_COPY_230760(newmem, oldmem, oldsize - 4);
            free_r(reent_ptr, oldmem);
            __malloc_unlock__Fv(reent_ptr);
            return newmem;
        }
        __malloc_unlock__Fv(reent_ptr);
        return 0;
    }

    newmem = (char *)newp + 8;

split_chunk:
    u32 rem = newsize - nb;
    u32 prev_inuse = oldhd & 1;
    if (rem >= 0x10U)
    {
        UnkChunk230760 *remp = (UnkChunk230760 *)((char *)oldp + nb);
        oldp->mSize04 = prev_inuse | nb;
        UnkChunk230760 *after = (UnkChunk230760 *)((char *)remp + rem);
        remp->mSize04 = rem | 1;
        after->mSize04 |= 1;
        free_r(reent_ptr, (char *)remp + 8);
    }
    else
    {
        oldp->mSize04 = prev_inuse | newsize;
        ((UnkChunk230760 *)((char *)oldp + newsize))->mSize04 |= 1;
    }
    __malloc_unlock__Fv(reent_ptr);
    return newmem;
}
#endif

extern char data_002AE741[];

#ifdef NON_MATCHING
// 0x00231B48: still differs from the game.
char *func_00231B48(char *arg0)
{
    char *p = arg0;
    __typeof__(p) tmp1 = p;
    do {
        while (*tmp1)
        {
            if (data_002AE741[(u8)*p] & 1)
                *p += (0x20);
            p++;
        }
    } while (0);
    return arg0;
}
#endif

#ifdef NON_MATCHING
// 0x002333C8: still differs from the game.
char *func_002333C8(char *arg0)
{
    char *p;
    __typeof__(arg0) tmp3 = p = arg0;
    __typeof__(p) tmp2 = p;
    while (*tmp2)
    {
        __typeof__(tmp2) tmp1 = tmp2;
        while (1) { break; }
        if (2 & data_002AE741[(u8)*tmp1])
            *tmp1 -= 0x20;
        tmp1 += ((1));
    }
    return tmp3;
}
#endif

extern "C" int func_00238E68(int, s16, int, int);
extern "C" int func_002359A8(int, s16, int, int);

#ifdef NON_MATCHING
// 0x00231400: still differs from the game.
int func_00231400(void *arg0, int arg1, int arg2)
{
    s8 ret = func_00238E68(*(int *)((char *)arg0 + 0x54), *(s16 *)((char *)arg0 + 0xE), arg1, arg2);
    __typeof__(arg0) tmp1 = arg0;
    if (ret >= 0)
        *(int *)((char *)tmp1 + 0x50) += ret;
    else
        *(u16 *)((char *)tmp1 + 0xC) &= ~0x1000;
    return ret;
}
#endif

#ifdef NON_MATCHING
// 0x00231468: still differs from the game.
int func_00231468(void *arg0, int arg1, int arg2)
{
    __typeof__(arg0) tmp1 = arg0;
    if (*(u16 *)((char *)tmp1 + 0xC) & 0x100)
        func_00237B58(*(int *)((char *)tmp1 + 0x54), *(s16 *)((char *)tmp1 + 0xE), 0, 2);
    *(u16 *)((char *)tmp1 + 0xC) &= ~0x1000;
    return func_002359A8(*(int *)((char *)tmp1 + 0x54), *(s16 *)((char *)tmp1 + 0xE), arg1, arg2);
}
#endif

struct UnkFile2370E0;
void free_r(int, void *); // 0x00237200
void func_00237BB8(void *); // 0x00237BB8
int ForEachOpenFile22E828(u8 *, int (*)(void *)); // 0x0022E828

int func_00230CF0(UnkFile2370E0 *fp_obj)
{
    char *fp = (char *)fp_obj;
    do {
        if (*(char **)(fp + 0x54) == 0)
            *(char **)(fp + 0x54) = (char *)_impure_ptr;
        if (*(int *)(*(char **)(fp + 0x54) + 0x38) == 0)
            InitStdio22E760(*(UnkReent **)(fp + 0x54));
    } while (0);
    u16 flags = *(u16 *)(fp + 0xC);
    *(int *)(fp + 4) = 0;
    if (flags & 0x20)
        return -1;
    if ((flags & 4) == 0)
    {
        if ((flags & 0x10) == 0)
            return -1;
        if (flags & 8)
        {
            if (FlushFile236FD8(fp) != 0)
                return -1;
            *(int *)(fp + 8) = 0;
            *(int *)(fp + 0x18) = 0;
            flags = (*(u16 *)(fp + 0xC) &= ~8);
        }
        *(u16 *)(fp + 0xC) = flags | 4;
    }
    else
    {
        char *ub = *(char **)(fp + 0x30);
        if (ub != 0)
        {
            if (ub != fp + 0x40)
                free_r(*(int *)(fp + 0x54), ub);
            *(int *)(fp + 0x30) = 0;
            int ur = *(int *)(fp + 0x3C);
            *(int *)(fp + 4) = ur;
            if (ur != 0)
            {
                *(int *)fp = *(int *)(fp + 0x38);
                return 0;
            }
        }
    }
    if (*(int *)(fp + 0x10) == 0)
        func_00237BB8(fp);
    if (*(u16 *)(fp + 0xC) & 3)
        ForEachOpenFile22E828(*(u8 **)(fp + 0x54), (int (*)(void *))func_00230CD0);
    int buf = *(int *)(fp + 0x10);
    *(int *)fp = buf;
    int (*readfn)(int, int, int) = *(int (**)(int, int, int))(fp + 0x20);
    int r = readfn(*(int *)(fp + 0x1C), buf, *(int *)(fp + 0x14));
    *(int *)(fp + 4) = r;
    u16 f = *(u16 *)(fp + 0xC) & ~0x2000;
    *(u16 *)(fp + 0xC) = f;
    if (r <= 0)
    {
        if (r == 0)
            *(u16 *)(fp + 0xC) = f | 0x20;
        else
        {
            *(int *)(fp + 4) = 0;
            *(u16 *)(fp + 0xC) = f | 0x40;
        }
        return -1;
    }
    return 0;
}

unsigned long func_00233158(UnkReent *reent, int s_int, int endptr_int, int base, int)
{
    const char *nptr = (const char *)s_int;
    char **endptr = (char **)endptr_int;
    const char *s = nptr;
    unsigned long acc;
    int c;
    unsigned long cutoff;
    int neg = 0, any, cutlim;
    do
    {
        c = *s++;
    } while (data_002AE741[c] & 8);
    if (c == '-')
    {
        neg = 1;
        c = *s++;
    }
    else if (c == '+')
    {
        c = *s++;
    }
    if ((base == 0 || base == 16) && c == '0' && (*s == 'x' || *s == 'X'))
    {
        c = s[1];
        s += 2;
        base = 16;
    }
    if (base == 0)
        base = c == '0' ? 8 : 10;
    cutoff = neg ? 0x8000000000000000UL : 0x7FFFFFFFFFFFFFFFUL;
    cutlim = cutoff % (unsigned long)base;
    cutoff /= (unsigned long)base;
    for (acc = 0, any = 0;; c = *s++)
    {
        if (data_002AE741[c] & 4)
            c -= '0';
        else if (data_002AE741[c] & 3)
            c -= (data_002AE741[c] & 1) ? 'A' - 10 : 'a' - 10;
        else
            break;
        if (c >= base)
            break;
        if (any < 0 || acc > cutoff || (acc == cutoff && c > cutlim))
            any = -1;
        else
        {
            any = 1;
            acc *= base;
            acc += c;
        }
    }
    if (any < 0)
    {
        acc = neg ? 0x8000000000000000UL : 0x7FFFFFFFFFFFFFFFUL;
        *(int *)reent = 0x22;
    }
    else if (neg)
    {
        acc = -acc;
    }
    if (endptr != 0)
        *endptr = (char *)(any ? s - 1 : nptr);
    return acc;
}
