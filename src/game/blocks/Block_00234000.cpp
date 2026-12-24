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
    int sp0;
    int sp4;
    int temp_hi;
    int var_v0;
    int var_v1;

    temp_hi = arg0 % arg1;
    var_v0 = arg0 / arg1;
    sp0 = var_v0;
    sp4 = temp_hi;
    if (arg0 >= 0)
    {
        if (temp_hi < 0)
        {
            var_v1 = temp_hi - arg1;
            var_v0 += 1;
            goto block_5;
        }
    }
    else
    {
        var_v1 = temp_hi + arg1;
        if (temp_hi > 0)
        {
            var_v0 -= 1;
block_5:
            sp0 = var_v0;
            sp4 = var_v1;
        }
    }
    return (((var_v0 & (-1 << 0x20)) | (u32) sp0) & (0xFFFF0000U >> 0x20)) | ((s64) sp4 << 0x20);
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
    UnkReent235A08 *reent = f->mReent54;
    if (reent == 0)
    {
        do { reent = (UnkReent235A08 *)_impure_ptr; } while (0);
        f->mReent54 = reent;
    }
    if (reent->mField38 == 0)
        InitStdio22E760(reent);
    u16 flags = f->mFlags0C;
    if (!(flags & 8))
    {
        if (!(flags & 0x10))
            return -1;
        if (flags & 4)
        {
            if (f->mBuf30 != 0)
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
    if (f->mField10 == 0)
        func_00237BB8(f);
    if (f->mFlags0C & 1)
    {
        f->mField08 = 0;
        f->mField18 = -f->mField14;
    }
    else
    {
        f->mField08 = (f->mFlags0C & 2) ? 0 : f->mField14;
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

#ifdef NON_MATCHING
// 0x002370E0: 52 of 69 words differ
u32 func_002370E0(char *arg0, u32 arg1, u32 arg2, UnkFile2370E0 *arg3)
{
    u32 total = arg2 * arg1;
    if (total == 0)
        return 0;
    int left = arg3->mLeft04;
    if (left < 0)
    {
        arg3->mLeft04 = 0;
        left = 0;
    }
    char *dst = arg0;
    u32 rem = total;
    while ((u32)left < rem)
    {
        rem -= left;
        do { memcpy(dst, arg3->mPtr00, left); } while (0);
        dst += left;
        arg3->mPtr00 += left;
        if (func_00230CF0(arg3) != 0)
            return (total - rem) / arg1;
        left = arg3->mLeft04;
    }
    memcpy(dst, arg3->mPtr00, rem);
    arg3->mLeft04 -= rem;
    arg3->mPtr00 += rem;
    return arg2;
}
#endif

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
    u8 *out = (u8 *)to;
    const u8 *in = (const u8 *)from;
    if (in < out && out < in + count)
    {
        in += count;
        out += count;
        while (count--)
            *--out = *--in;
    }
    else
    {
        if ((u32)count >= 32 && (((int)in | (int)out) & 15) == 0)
        {
            s128_237D44 *wideOut = (s128_237D44 *)out;
            const s128_237D44 *wideIn = (const s128_237D44 *)in;
            while ((u32)count >= 32)
            {
                *wideOut++ = *wideIn++;
                *wideOut++ = *wideIn++;
                count -= 32;
            }
            while ((u32)count >= 8)
            {
                *(long *)wideOut = *(const long *)wideIn;
                wideOut = (s128_237D44 *)((long *)wideOut + 1);
                wideIn = (const s128_237D44 *)((const long *)wideIn + 1);
                count -= 8;
            }
            out = (u8 *)wideOut;
            in = (const u8 *)wideIn;
        }
        while (count--)
            *out++ = *in++;
    }
    return to;
}
#endif
