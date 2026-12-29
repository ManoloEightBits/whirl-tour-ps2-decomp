#include "common/types.h"

// Functions of 0x00234000..0x00237FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int SetLocaleName237A68(int, int, int); // 0x00237A68
int func_00237AF0(int);           // 0x00237AF0
extern int _impure_ptr;

int func_00239E80(int, int, int); // 0x00239E80
extern int data_002B1018;

int func_002359A8(int *arg0, int arg1, int arg2, int arg3)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_00239E80(arg1, arg2, arg3);
    if (temp_v0 == -1)
    {
        if (data_002B1018 != 0)
        {
            *arg0 = data_002B1018;
        }
    }
    return temp_v0;
}

#ifdef NON_MATCHING
// 0x00235B70: 16 of 17 words differ
int func_00235B70(int arg0, int arg1)
{
    s32 temp_hi;
    int var_v1;
    int var_v0;

    var_v0 = arg0 / arg1;
    long sp0;
    u8 sp4;
    do {
        temp_hi = arg0 % arg1;
    } while (0);
    if (0 <= arg0)
    {
        if (0 > temp_hi)
        {
            var_v0 += 1;
            var_v1 = temp_hi - arg1;
            goto block_5;
        }
    }
    else
    {
        var_v1 = temp_hi + arg1;
        if (temp_hi > 0)
        {
            do { } while (0);
            var_v0 -= 1;
block_5:
            sp0 = var_v0;
            sp4 = var_v1;
        }
    }
    __typeof__(((s64) sp4 << 0x20)) tmp1 = ((s64) sp4 << 0x20);
    __typeof__((var_v0 & (-1 << 0x20))) tmp2 = (var_v0 & (-1 << 0x20));
    sp0 = var_v0;
    return ((tmp2 | (u32) sp0) & (0xFFFF0000U >> 0x20)) | tmp1;
    sp4 = temp_hi;
}
#endif

int func_00237B00(int arg0, int arg1)
{
    return SetLocaleName237A68(_impure_ptr, arg0, arg1);
}

int func_00237B30()
{
    return func_00237AF0(_impure_ptr);
}

int ByteToWideChar237D08(void *arg0, int *arg1, u8 *arg2, int arg3)
{
    int sp0;
    if (arg1 == NULL)
        arg1 = &sp0;
    do
    {
        if (arg2 == NULL)
            return 0;
        do { } while (0);
    } while (0);
    if (arg3 == 0)
        return -1;
    *arg1 = *arg2;
    return *arg2 != 0;
}

extern int data_002B1018;
int ReturnNeg1_239FB0(); // 0x00239FB0
int ReturnNeg1_239FA0(); // 0x00239FA0

int func_00237B58(int *arg0, int arg1, int arg2, int arg3)
{
    data_002B1018 = 0;
    int v = ((int (*)(int, int, int))ReturnNeg1_239FB0)(arg1, arg2, arg3);
    if (v == -1 && data_002B1018 != 0)
        *arg0 = data_002B1018;
    return v;
}

int func_00235B18(int arg0, int arg1)
{
    data_002B1018 = 0;
    int v = ((int (*)(int))ReturnNeg1_239FA0)(arg1);
    if (v == -1 && data_002B1018 != 0)
        *(int *)arg0 = data_002B1018;
    return v;
}

struct UnkReent235A08
{
    char pad00[0x38];
    int mField38;
};

struct UnkFile235A08
{
    int mField00;
    int mField04;
    int mField08;
    u16 mFlags0C;
    u16 pad0E;
    int mField10;
    int mField14;
    int mField18;
    char pad1C[0x14];
    char *mBuf30;
    char pad34[0xC];
    char mInlineBuf40[0x14];
    UnkReent235A08 *mReent54;
};

void InitStdio22E760(UnkReent235A08 *); // 0x0022E760
#ifdef NON_MATCHING
// 0x00235A08: 57 of 64 words differ
void free_r(int, void *); // 0x00237200
void func_00237BB8(UnkFile235A08 *); // 0x00237BB8

int func_00235A08(UnkFile235A08 *f)
{
    UnkReent235A08 *reent;
    reent = f->mReent54;
    { int gone = 0; while (gone) gone = 0; }
    __typeof__(reent) tmp1 = reent;
    if (!(reent))
    {
        do { reent = (UnkReent235A08 *)_impure_ptr; } while (0);
        f->mReent54 = reent;
    }
    if (!tmp1->mField38)
        InitStdio22E760(tmp1);
    u16 flags = f->mFlags0C;
    if (!(8 & flags))
    {
        if (!(0x10 & flags))
            return -1;
        if (flags & 4)
        {
            if (f->mBuf30)
            {
                if (f->mBuf30 != f->mInlineBuf40)
                    do { free_r((int)f->mReent54, f->mBuf30); } while (0);
                f->mBuf30 = 0;
            }
            flags = f->mFlags0C & ~0x24;
            f->mField04 = 0;
            f->mFlags0C = flags;
            f->mField00 = f->mField10;
        }
        f->mFlags0C = flags | 8;
    }
    if (!f->mField10)
        func_00237BB8(f);
    if (1 & f->mFlags0C)
    {
        f->mField18 = -f->mField14;
        f->mField08 = 0;
    }
    else
    {
        f->mField08 = (2 & f->mFlags0C) ? 0 : f->mField14;
    }
    return 0;
}
#endif

struct UnkFile2370E0
{
    char *mPtr00;
    int mLeft04;
};

extern "C" void *memcpy(void *, const void *, u32);
int func_00230CF0(UnkFile2370E0 *); // 0x00230CF0

u32 ReadItems2370E0(char *arg0, u32 arg1, u32 arg2, UnkFile2370E0 *arg3)
{
    u32 rem = arg2 * arg1;
    if (rem == 0)
        return 0;
    int left = arg3->mLeft04;
    if (left < 0)
        left = arg3->mLeft04 = 0;
    u32 total = rem;
    char *dst = arg0;
    u32 n = left;
    while (n < rem)
    {
        memcpy(dst, arg3->mPtr00, n);
        rem -= n;
        dst += n;
        arg3->mPtr00 += n;
        if (func_00230CF0(arg3) != 0)
            return (total - rem) / arg1;
        n = arg3->mLeft04;
    }
    memcpy(dst, arg3->mPtr00, rem);
    arg3->mLeft04 -= rem;
    arg3->mPtr00 += rem;
    return arg2;
}

extern "C" int strcmp(const char *, const char *);

const char *SetLocaleName237A68(char *arg0, int arg1, const char *arg2)
{
    if (arg2 != 0)
    {
        if (strcmp(arg2, "C") != 0 && strcmp(arg2, "") != 0)
            return 0;
        *(int *)(arg0 + 0x30) = arg1;
        *(const char **)(arg0 + 0x34) = arg2;
    }
    return "C";
}

union UnkDouble234AB0
{
    double d;
    s64 q;
    int w[2];
};

extern "C" char *func_00235E08(void *, double, int, int, int *, int *, char **); // 0x00235E08

char *DoubleToDigits234AB0(void *arg0, double value, int precision, int flags, char *signOut, int *pointPos, int format, int *lengthOut)
{
    int isNegative;
    char *end;
    int kind;
    if (format == 'f')
    {
        kind = 3;
    }
    else
    {
        if (format == 'e' || format == 'E')
            precision++;
        kind = 2;
    }
    UnkDouble234AB0 bits;
    bits.d = value;
    if (bits.w[1] < 0)
    {
        value = -value;
        *signOut = '-';
    }
    else
    {
        *signOut = 0;
    }
    char *digits = func_00235E08(arg0, value, kind, precision, pointPos, &isNegative, &end);
    if ((format != 'g' && format != 'G') || (flags & 1))
    {
        char *padEnd = digits + precision;
        if (format == 'f')
        {
            if (*digits == '0' && value != 0)
                *pointPos = -precision + 1;
            padEnd += *pointPos;
        }
        if (value == 0)
            end = padEnd;
        while (end < padEnd)
            *end++ = '0';
    }
    *lengthOut = end - digits;
    return digits;
}

int FormatExponent234C60(char *arg0, int value, int first)
{
    char buf[308];
    char *p = arg0;
    *p++ = first;
    if (value < 0)
    {
        value = -value;
        *p++ = '-';
    }
    else
    {
        *p++ = '+';
    }
    char *t = buf + 308;
    if (value > 9)
    {
        do
        {
            *--t = value % 10 + '0';
        } while ((value /= 10) > 9);
        *--t = value + '0';
        if (t < buf + 308)
        {
            do
            {
                *p++ = *t++;
            } while (t < buf + 308);
        }
    }
    else
    {
        *p++ = '0';
        *p++ = value + '0';
    }
    return p - arg0;
}

struct UnkBig238300
{
    int mField00;
    int mField04;
    int mCapacity08;
    int mField0C;
    int mCount10;
    u32 mWords14[1];
};

extern "C" int func_002387A8(UnkBig238300 *, UnkBig238300 *); // 0x002387A8

int BigDivideStep235BF0(UnkBig238300 *rest, UnkBig238300 *divisor)
{
    int last = divisor->mCount10;
    if (rest->mCount10 < last)
        return 0;
    u32 *src = divisor->mWords14;
    u32 *srcLast = src + --last;
    u32 *dst = rest->mWords14;
    u32 *dstLast = dst + last;
    u32 quotient = *dstLast / (*srcLast + 1);
    int under;
    int lowPart;
    int highPart;
    u32 over;
    u32 lowProduct;
    u32 highProduct;
    u32 word;
    if (quotient)
    {
        under = 0;
        over = 0;
        do
        {
            word = *src++;
            lowProduct = (word & 0xFFFF) * quotient + over;
            highProduct = (word >> 16) * quotient + (lowProduct >> 16);
            over = highProduct >> 16;
            lowPart = (*dst & 0xFFFF) - (lowProduct & 0xFFFF) + under;
            under = lowPart >> 16;
            highPart = (*dst >> 16) - (highProduct & 0xFFFF) + under;
            under = highPart >> 16;
            ((u16 *)dst)[1] = highPart;
            ((u16 *)dst)[0] = lowPart;
            dst++;
        } while (src <= srcLast);
        if (!*dstLast)
        {
            dst = rest->mWords14;
            while (--dstLast > dst && !*dstLast)
                --last;
            rest->mCount10 = last;
        }
    }
    if (func_002387A8(rest, divisor) >= 0)
    {
        quotient++;
        under = 0;
        over = 0;
        dst = rest->mWords14;
        src = divisor->mWords14;
        do
        {
            word = *src++;
            lowProduct = (word & 0xFFFF) + over;
            highProduct = (word >> 16) + (lowProduct >> 16);
            over = highProduct >> 16;
            lowPart = (*dst & 0xFFFF) - (lowProduct & 0xFFFF) + under;
            under = lowPart >> 16;
            highPart = (*dst >> 16) - (highProduct & 0xFFFF) + under;
            under = highPart >> 16;
            ((u16 *)dst)[1] = highPart;
            ((u16 *)dst)[0] = lowPart;
            dst++;
        } while (src <= srcLast);
        dst = rest->mWords14;
        dstLast = dst + last;
        if (!*dstLast)
        {
            while (--dstLast > dst && !*dstLast)
                --last;
            rest->mCount10 = last;
        }
    }
    return quotient;
}

const char *ParseScanSet235848(char *table, const char *format)
{
    int c;
    int n;
    int v;
    c = *format++;
    if (c == '^')
    {
        v = 1;
        c = *format++;
    }
    else
    {
        v = 0;
    }
    for (n = 0; n < 256; n++)
        table[n] = v;
    if (c == 0)
        return format - 1;
    v = 1 - v;
    for (;;)
    {
        table[c] = v;
    next:
        n = *format++;
        switch (n)
        {
        case 0:
            return format - 1;
        case '-':
            n = *format;
            if (n == ']' || n < c)
            {
                c = '-';
                break;
            }
            format++;
            do
            {
                table[++c] = v;
            } while (c < n);
            goto next;
        case ']':
            return format;
        default:
            c = n;
            break;
        }
    }
}

typedef int s128_237D44 __attribute__((mode(TI)));

// Copies a block of memory that may overlap the place it goes to. The game has it at an address that is not a multiple of 8.
#ifdef NON_MATCHING
// 0x00237D44: not from the compiler of the runtime. The game's one (2.95.3-107) with -fno-gcse gives the same 65 instructions with its two loop nops; only registers differ (the first argument is copied to $t0 and -1 is copied from $v0).
void *func_00237D44(void *to, const void *from, int count)
{
    u8 *out;
    out = (u8 *)to;
    const u8 *in = (const u8 *)from;
    if (out > in && out < in + count)
    {
        in += count;
        out += count;
        while (count--)
            *--out = *--in;
    }
    else
    {
        __typeof__(in) tmp1 = in;
        if ((u32)count > 31 && (((int)tmp1 | (int)out) & 15) == 0)
        {
            s128_237D44 *wideOut = (s128_237D44 *)out;
            const s128_237D44 *wideIn = (const s128_237D44 *)tmp1;
            {
                if ((u32)count > 31)
                {
again_15:
                    *wideOut++ = *wideIn++;
                    *wideOut++ = *wideIn++;
                    count -= 32;
                    if ((u32)count > 31)
                        goto again_15;
                }
            }
            {
again_26:
                if ((u32)count > 7)
                {
                    for (u8 gone = 0; gone < 0; gone++) ;
                    *(long *)wideOut = *(const long *)wideIn;
                    wideOut = (s128_237D44 *)((long *)wideOut + 1);
                    wideIn = (const s128_237D44 *)((const long *)wideIn + 1);
                    count -= 8;
                    { int gone = 0; do { } while (gone); }
                    goto again_26;
                }
            }
            tmp1 = (const u8 *)wideIn;
            out = (u8 *)wideOut;
        }
        while (count--)
            *out++ = *tmp1++;
    }
    return to;
}
#endif

extern "C" void *func_00239418(void *, int, int);

void *func_00237E48(void *arg0, int arg1)
{
    void **table = *(void ***)((char *)arg0 + 0x4C);
    if (table == 0)
    {
        void **t = (void **)func_00239418(arg0, 4, 0x10);
        *(void ***)((char *)arg0 + 0x4C) = t;
        if (t == 0)
            return 0;
        table = t;
    }
    void **slot = (void **)((arg1 << 2) + (int)table);
    void *blk = *slot;
    if (blk != 0)
    {
        *slot = *(void **)blk;
    }
    else
    {
        int n = 1 << arg1;
        blk = func_00239418(arg0, 1, n * 4 + 0x14);
        if (blk == 0)
            return 0;
        *(int *)((char *)blk + 4) = arg1;
        *(int *)((char *)blk + 8) = n;
    }
    *(int *)((char *)blk + 0x10) = 0;
    *(int *)((char *)blk + 0xC) = 0;
    return blk;
}

extern "C" void InitStdio22E760(void *);
extern "C" int ForEachOpenFile22E828(void *, void *);

int FlushFile236FD8(void *arg0)
{
    if (arg0 == 0)
        return ForEachOpenFile22E828((void *)_impure_ptr, (void *)FlushFile236FD8);
    char *buf;
    int rem;
    int t;
    do { if (*(void **)((char *)arg0 + 0x54) == 0)
        *(void **)((char *)arg0 + 0x54) = (void *)_impure_ptr;
        if (*(int *)((char *)*(void **)((char *)arg0 + 0x54) + 0x38) == 0)
            InitStdio22E760(*(void **)((char *)arg0 + 0x54)); } while (0);
    t = *(s16 *)((char *)arg0 + 0xC);
    if ((t & 8) == 0)
        return 0;
    buf = *(char **)((char *)arg0 + 0x10);
    if (buf == 0)
        return 0;
    rem = *(char **)((char *)arg0 + 0) - buf;
    *(char **)((char *)arg0 + 0) = buf;
    *(int *)((char *)arg0 + 8) = t & 3 ? 0 : *(int *)((char *)arg0 + 0x14);
    while (rem > 0)
    {
        t = (*(int (**)(int, char *, int))((char *)arg0 + 0x24))(*(int *)((char *)arg0 + 0x1C), buf, rem);
        if (t <= 0)
        {
            *(u16 *)((char *)arg0 + 0xC) |= 0x40;
            return -1;
        }
        rem -= t;
        buf += t;
    }
    return 0;
}

extern "C" int func_002394D8(void *, s16, void *);
extern "C" void *malloc_r(void *, int);
extern "C" int Return1_23A068(s16, void *);
extern "C" void FlushAllFiles22E740(u8 *);
extern "C" void func_002314E8();

#ifdef NON_MATCHING
// 0x00237BB8: still differs from the game.
void func_00237BB8(void *arg0)
{
    int sp[30];
    u16 flags = *(u16 *)((char *)arg0 + 0xC);
    if (flags & 2)
    {
        char *buf = (char *)arg0 + 0x43;
        *(int *)((char *)arg0 + 0x14) = 1;
        do { } while (0);
        *(char **)((char *)arg0 + 0x10) = buf;
        *(char **)((char *)arg0 + 0) = buf;
    }
    else
    {
        s16 fd = *(s16 *)((char *)arg0 + 0xE);
        int is_tty = 0;
        if (fd >= 0 && func_002394D8(*(void **)((char *)arg0 + 0x54), fd, sp) >= 0)
        {
            int mode = sp[1] & 0xF000;
            is_tty = (mode == 0x2000);
            if (!(mode == 0x8000 && *(void **)((char *)arg0 + 0x28) == (void *)func_002314E8))
            {
                *(u16 *)((char *)arg0 + 0xC) |= 0x800;
            }
            else
            {
                *(int *)((char *)arg0 + 0x4C) = 0x400;
                *(u16 *)((char *)arg0 + 0xC) |= 0x400;
            }
        }
        else
        {
            *(u16 *)((char *)arg0 + 0xC) = (*(u16 *)((char *)arg0 + 0xC)) | 0x800;
        }
        void *buf = malloc_r(*(void **)((char *)arg0 + 0x54), 0x400);
        if (buf == 0)
        {
            char *p = (char *)arg0 + 0x43;
            *(char **)((char *)arg0 + 0x10) = p;
            *(int *)((char *)arg0 + 0x14) = 1;
            *(u16 *)((char *)arg0 + 0xC) |= 2;
            { int gone = 0; while (gone) gone = 0; }
            *(char **)((char *)arg0 + 0) = p;
        }
        else
        {
            *(void **)((char *)arg0 + 0x10) = buf;
            *(void **)(*(char **)((char *)arg0 + 0x54) + 0x3C) = (void *)FlushAllFiles22E740;
            *(u16 *)((char *)arg0 + 0xC) |= 0x80;
            do {
                *(int *)((char *)arg0 + 0x14) = 0x400;
            } while (0);
            *(void **)((char *)arg0 + 0) = buf;
            if (is_tty != 0 && Return1_23A068(*(s16 *)((char *)arg0 + 0xE), buf) != 0)
                *(u16 *)((char *)arg0 + 0xC) |= 1;
        }
    }
}
#endif

void __malloc_lock(); // 0x0022FC28
void __malloc_unlock(); // 0x0022FC30
void func_00237520(int, int); // 0x00237520

struct UnkChunk237200
{
    u32 mPrevSize00;
    u32 mSize04;
    UnkChunk237200 *mFd08;
    UnkChunk237200 *mBk0C;
};

struct UnkBin237200
{
    UnkChunk237200 *mFd00;
    UnkChunk237200 *mBk04;
};

extern UnkChunk237200 data_0027D610;
extern UnkChunk237200 data_0027D618;
extern u64 data_0027DA18;
extern int data_0027DA20;

#ifdef NON_MATCHING
// 0x00237200: 29 one-sided diffs (193/199 insns): tail-call j __malloc_unlock and bins/hd&1 regalloc.
void free_r(int arg0, void *arg1)
{
    if (arg1 == 0)
        return;
    __malloc_lock();
    UnkChunk237200 *p = (UnkChunk237200 *)((char *)arg1 - 8);
    u32 hd = p->mSize04;
    u32 sz = hd & ~1;
    UnkChunk237200 *next = (UnkChunk237200 *)((char *)p + sz);
    u32 nextsz = next->mSize04 & ~3;
    if (next == data_0027D610.mFd08)
    {
        u32 total = sz + nextsz;
        if (hd & 1)
        {
        }
        else
        {
            u32 prevsz = p->mPrevSize00;
            p = (UnkChunk237200 *)((char *)p - prevsz);
            total += prevsz;
            UnkChunk237200 *bk = p->mBk0C;
            UnkChunk237200 *fd = p->mFd08;
            fd->mBk0C = bk;
            bk->mFd08 = fd;
        }
        data_0027D610.mFd08 = p;
        p->mSize04 = total | 1;
        if ((u64)total >= data_0027DA18)
            func_00237520(arg0, data_0027DA20);
        ((void (*)(int))__malloc_unlock)(arg0);
        return;
    }
    next->mSize04 = nextsz;
    int is_lr = 0;
    if (hd & 1)
    {
    }
    else
    {
        u32 prevsz = p->mPrevSize00;
        p = (UnkChunk237200 *)((char *)p - prevsz);
        UnkChunk237200 *fd = p->mFd08;
        sz += prevsz;
        if (fd == (UnkChunk237200 *)&data_0027D610.mFd08)
        {
            is_lr = 1;
        }
        else
        {
            UnkChunk237200 *bk = p->mBk0C;
            fd->mBk0C = bk;
            bk->mFd08 = fd;
        }
    }
    u32 new_hd = sz | 1;
    if (((UnkChunk237200 *)((char *)next + nextsz))->mSize04 & 1)
    {
    }
    else
    {
        sz += nextsz;
        if (is_lr == 0)
        {
            UnkChunk237200 *fd = next->mFd08;
            if (fd == &data_0027D618)
            {
                fd->mBk0C = p;
                is_lr = 1;
                fd->mFd08 = p;
                p->mFd08 = fd;
                p->mBk0C = fd;
            }
            else
            {
                UnkChunk237200 *bk = next->mBk0C;
                fd->mBk0C = bk;
                bk->mFd08 = fd;
            }
        }
        else
        {
            UnkChunk237200 *bk = next->mBk0C;
            next->mFd08->mBk0C = bk;
            bk->mFd08 = next->mFd08;
        }
        new_hd = sz | 1;
    }
    p->mSize04 = new_hd;
    *(u32 *)((char *)p + sz) = sz;
    if (is_lr == 0)
    {
        u32 idx = sz >> 3;
        if (sz < 0x200U)
        {
            UnkChunk237200 *bin = (UnkChunk237200 *)&((UnkBin237200 *)&data_0027D610)[idx];
            UnkChunk237200 *fd = bin->mFd08;
            p->mBk0C = bin;
            p->mFd08 = fd;
            bin->mFd08 = p;
            fd->mBk0C = p;
            data_0027D610.mSize04 |= (u32)(1LL << ((int)idx / 4));
        }
        else
        {
            u32 t = sz >> 9;
            if (t != 0)
            {
                if (t < 5U)
                    idx = (sz >> 6) + 0x38;
                else if (t < 0x15U)
                    idx = t + 0x5B;
                else if (t < 0x55U)
                    idx = (sz >> 0xC) + 0x6E;
                else if (t < 0x155U)
                    idx = (sz >> 0xF) + 0x77;
                else if (t < 0x555U)
                    idx = (sz >> 0x12) + 0x7C;
                else
                    idx = 0x7E;
            }
            else
            {
                idx = sz >> 3;
            }
            UnkChunk237200 *bin = (UnkChunk237200 *)&((UnkBin237200 *)&data_0027D610)[idx];
            UnkChunk237200 *fd = bin->mFd08;
            UnkChunk237200 *bk;
            if (fd == bin)
            {
                data_0027D610.mSize04 |= (u32)(1LL << ((int)idx / 4));
                bk = bin;
            }
            else
            {
                while (fd != bin && sz < (fd->mSize04 & ~3))
                    fd = fd->mFd08;
                bk = fd->mBk0C;
            }
            p->mBk0C = bk;
            p->mFd08 = fd;
            bk->mFd08 = p;
            fd->mBk0C = p;
        }
    }
    ((void (*)(int))__malloc_unlock)(arg0);
}
#endif

int func_00235A08(UnkFile235A08 *); // 0x00235A08
int FlushFile236FD8(void *); // 0x00236FD8
void *func_00237D44(void *, const void *, int); // 0x00237D44
extern "C" void *func_0022F2E8(const void *, int, u32); // 0x0022F2E8

struct UnkIov237690
{
    u8 *mBase00;
    u32 mLen04;
};

struct UnkUio237690
{
    UnkIov237690 *mIov00;
    int mIovCnt04;
    int mResid08;
};

#ifdef NON_MATCHING
// 0x00237690: 247/246 insns (sfvwrite_r): shared error exit and $s6/$s7 regalloc.
int func_00237690(int arg0Int, int *arg1Int)
{
    UnkFile235A08 *fp = (UnkFile235A08 *)arg0Int;
    UnkUio237690 *uio = (UnkUio237690 *)arg1Int;
    if (uio->mResid08 == 0)
        return 0;
    if (!(fp->mFlags0C & 8) || fp->mField10 == 0)
    {
        if (func_00235A08(fp) != 0)
            return -1;
    }
    UnkIov237690 *iov = uio->mIov00;
    u32 len = 0;
    u8 *p = 0;
    if (fp->mFlags0C & 2)
    {
        int w;
        do
        {
            while (len == 0)
            {
                p = iov->mBase00;
                len = iov->mLen04;
                iov++;
            }
            w = ((int (*)(int, u8 *, u32))(*(int *)((char *)fp + 0x24)))(*(int *)((char *)fp + 0x1C), p, (len < 0x401U) ? len : 0x400U);
            if (w <= 0)
            {
                fp->mFlags0C |= 0x40;
                return -1;
            }
            p += w;
            len -= w;
        } while ((uio->mResid08 -= w) != 0);
        return 0;
    }
    if (!(fp->mFlags0C & 1))
    {
        u32 n;
        do
        {
            while (len == 0)
            {
                p = iov->mBase00;
                len = iov->mLen04;
                iov++;
            }
            u32 w = (u32)fp->mField08;
            if (fp->mFlags0C & 0x200)
            {
                n = (len < w) ? len : w;
                func_00237D44((void *)fp->mField00, p, n);
                fp->mField08 -= n;
                fp->mField00 += n;
                n = len;
            }
            else if ((u32)fp->mField00 > (u32)fp->mField10 && w < len)
            {
                func_00237D44((void *)fp->mField00, p, w);
                fp->mField00 += w;
                if (FlushFile236FD8(fp) != 0)
                {
                    fp->mFlags0C |= 0x40;
                    return -1;
                }
                n = w;
            }
            else if (len < (u32)fp->mField14)
            {
                n = len;
                func_00237D44((void *)fp->mField00, p, n);
                fp->mField08 -= n;
                fp->mField00 += n;
            }
            else
            {
                int ret = ((int (*)(int, u8 *, int))(*(int *)((char *)fp + 0x24)))(*(int *)((char *)fp + 0x1C), p, fp->mField14);
                if (ret <= 0)
                {
                    fp->mFlags0C |= 0x40;
                    return -1;
                }
                n = (u32)ret;
            }
            p += n;
            len -= n;
        } while ((uio->mResid08 -= n) != 0);
        return 0;
    }
    int nlknown = 0;
    u32 nldist = 0;
    u32 n;
    do
    {
        if (len == 0)
        {
            nlknown = 0;
            do
            {
                p = iov->mBase00;
                len = iov->mLen04;
                iov++;
            } while (len == 0);
        }
        if (nlknown == 0)
        {
            u8 *nl = (u8 *)func_0022F2E8(p, 0xA, len);
            if (nl != 0)
                nldist = nl - (p - 1);
            else
                nldist = len + 1;
            nlknown = 1;
        }
        n = (len >= nldist) ? nldist : len;
        u32 w = (u32)fp->mField08 + (u32)fp->mField14;
        if ((u32)fp->mField00 > (u32)fp->mField10 && w < n)
        {
            func_00237D44((void *)fp->mField00, p, w);
            fp->mField00 += w;
            nldist -= w;
            if (FlushFile236FD8(fp) != 0)
            {
                fp->mFlags0C |= 0x40;
                return -1;
            }
            n = w;
        }
        else if (n >= (u32)fp->mField14)
        {
            int ret = ((int (*)(int, u8 *, int))(*(int *)((char *)fp + 0x24)))(*(int *)((char *)fp + 0x1C), p, fp->mField14);
            nldist -= ret;
            if (ret <= 0)
            {
                fp->mFlags0C |= 0x40;
                return -1;
            }
            n = (u32)ret;
        }
        else
        {
            func_00237D44((void *)fp->mField00, p, n);
            fp->mField08 -= n;
            fp->mField00 += n;
            nldist -= n;
        }
        if (nldist == 0)
        {
            nlknown = 0;
            if (FlushFile236FD8(fp) != 0)
            {
                fp->mFlags0C |= 0x40;
                return -1;
            }
        }
        p += n;
        len -= n;
    } while ((uio->mResid08 -= n) != 0);
    return 0;
}
#endif

extern "C" int vfprintf(void *, const char *, int); // 0x00233520

struct UnkStringFile235950
{
    char *mNext00;
    int mUnused04;
    int mRoom08;
    s16 mFlags0C;
    char *mBuffer10;
    int mSize14;
    char pad18[0x3C];
    int mReent54;
};

extern "C" int func_00235950(char *out, const char *format, int ap)
{
    UnkStringFile235950 file;
    file.mFlags0C = 0x208;
    file.mBuffer10 = file.mNext00 = out;
    file.mSize14 = file.mRoom08 = 0x7FFFFFFF;
    file.mReent54 = _impure_ptr;
    int length = vfprintf(&file, format, ap);
    *file.mNext00 = 0;
    return length;
}
