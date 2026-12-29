#include "common/types.h"
#include "common/libc.h"

// Runtime part of 0x00228000: from 0x00228F30 on (built with the runtime compiler, see verify.py).

u8 *read_uleb128(u8 *arg0, s32 *arg1)
{
    u8 b = *arg0;
    s32 shift = 0;
    u8 *p = arg0 + 1;
    s32 val = b & 0x7F;
    if (b & 0x80)
    {
        do
        {
            b = *p;
            shift += 7;
            p += 1;
            val |= (b & 0x7F) << shift;
        } while (b & 0x80);
    }
    *arg1 = val;
    return p;
}

u8 *read_sleb128(u8 *arg0, s32 *arg1)
{
    u8 *p = arg0;
    u32 shift = 0;
    s32 val = 0;
    u8 b;
    do
    {
        b = *p;
        p += 1;
        val |= (b & 0x7F) << shift;
        shift += 7;
    } while (b & 0x80);
    if ((shift < 0x20U) && (b & 0x40))
        val |= -1 << shift;
    *arg1 = val;
    return p;
}

int PtrIfSameName228F88(const char *arg0, const char *arg1, int arg2)
{
    return (strcmp(arg0, arg1) != 0) ? 0 : arg2;
}

void Nop228FB8()
{

}

void Nop2297C0()
{

}

struct UnkObj2293F8
{
    char pad00[0x04];
    short mField04; // 0x04
    short mField06; // 0x06
};

short func_002293F8(UnkObj2293F8 *arg0)
{
    return arg0->mField06;
}

short func_00229400(UnkObj2293F8 *arg0)
{
    return arg0->mField04;
}

struct UnkFloatInfo22B458
{
    u32 mKind00;   // 0x00: 0 and 1 not a number, 2 zero, 3 number, 4 infinity
    u32 mSign04;   // 0x04
    int mExp08;    // 0x08
    u32 mMant0C;   // 0x0C
};

void UnpackFloat22B458(u32 *arg0, UnkFloatInfo22B458 *arg1)
{
    u32 v = *arg0;
    u32 mant = v & 0x7FFFFF;
    int exp = v >> 23;
    exp &= 0xFF;
    arg1->mSign04 = v >> 31;
    if (exp == 0)
    {
        arg1->mKind00 = 2;
        return;
    }
    if (exp == 0xFF)
    {
        if (mant == 0)
        {
            arg1->mKind00 = 4;
            return;
        }
        if (mant & 0x100000)
            arg1->mKind00 = 1;
        else
            arg1->mKind00 = 0;
        arg1->mMant0C = mant;
        return;
    }
    arg1->mExp08 = exp - 0x7F;
    arg1->mKind00 = 3;
    arg1->mMant0C = (mant << 7) | 0x40000000;
}

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int *func_00229040(); // 0x00229040

double PackDouble229EF8(int *);          // 0x00229EF8

void PackDoubleParts22AB68(int arg0, int arg1, int arg2, s64 arg3)
{
    struct Pack { int a; int b; int c; int pad; s64 d; s64 e; } sp;
    sp.a = arg0;
    sp.b = arg1;
    sp.c = arg2;
    sp.d = arg3;
    PackDouble229EF8((int *)&sp);
}

void *malloc(unsigned int);


extern void (*data_0027C108)();
extern char *(*data_0027C10C)();

void func_00228F60()
{
    data_0027C108();
}

void func_00229018()
{
    data_0027C10C();
}

int *func_00229040()
{
    return (int *)(data_0027C10C() + 8);
}

char *func_002290F8()
{
    return data_0027C10C() + 4;
}

void func_00228F60();

extern "C" void *malloc(unsigned int);            // 0x0022E8E0
extern "C" void *memset(void *, int, unsigned int); // 0x0022F50C
void func_00228F60();                             // 0x00228F60

void *func_00228FC0()
{
    void *p = malloc(0x18);
    if (p == 0)
        func_00228F60();
    memset(p, 0, 0x18);
    *((void **)p + 1) = (char *)p + 0x10;
    return p;
}

extern int data_002B4CC0;
extern int data_002B4CB0[4];
extern int data_002B4CC8;

void *func_00229090()
{
    if (data_002B4CC0 == 0)
    {
        data_002B4CC0 = 1;
        memset(data_002B4CB0, 0, 0x10);
        data_002B4CB0[1] = (int)&data_002B4CC8;
    }
    return data_002B4CB0;
}

void UnpackDouble22A028(double *, UnkFloatInfo22B458 *); // 0x0022A028

double func_0022AB30(double x)
{
    struct { UnkFloatInfo22B458 a; int pad[2]; } sp0;
    UnpackDouble22A028(&x, &sp0.a);
    sp0.a.mSign04 = (sp0.a.mSign04 == 0);
    return ((double (*)(int *))PackDouble229EF8)((int *)&sp0.a);
}

typedef int (*UnkCmp2294E0)(void *, int, int);

extern "C" void RunInitTable228E28(); // 0x00228E28
extern "C" void func_0022E750(); // 0x0022E750
void func_001000B8(int);         // 0x001000B8

void func_00229EC0(int arg0)
{
    RunInitTable228E28();
    func_0022E750();
    func_001000B8(arg0);
}

extern "C" void __pure_virtual()
{
    func_00228F60();
}

extern "C" void CallInitTable228E80(); // 0x00228E80
extern int data_002B4CA8;

void RunInitTableOnce228F30()
{
    if (data_002B4CA8 == 0)
    {
        data_002B4CA8 = 1;
        CallInitTable228E80();
    }
}

extern "C" void *func_00229628(int, int, int); // 0x00229628
extern "C" void *memcpy(void *, const void *, unsigned int); // 0x0022F45C
extern "C" void *func_0022CC08(int); // 0x0022CC08

void func_002296B0(int arg0, int arg1, int arg2)
{
    void *src = func_00229628(arg0, arg1, 0);
    void *dst = func_00229628(arg0, arg2, 0);
    void *copied = memcpy(dst, src, (arg0 < 0x1F) ? 0x10 : (arg0 <= 0x3F ? 4 : 8));
    void *unused = copied;
    unused;
}

void *func_00229730(int arg0, char *arg1, int arg2)
{
    char *v0 = (char *)((void *(*)(int, int))func_0022CC08)(arg0, arg2);
    if (v0 == 0)
        return 0;
    u16 idx = *(u16 *)(v0 + 0x298);
    if (*(char *)(arg1 + idx + 0x29C) != 0)
    {
        *(int *)(v0 + 0) = *(volatile s64 *)func_00229628(idx, (int)arg1, 0);
    }
    else
    {
        *(int *)(v0 + 0) = *(int *)arg1;
    }
    *(int *)(v0 + 0) += *(int *)(v0 + 8);
    return v0;
}

#ifdef NON_MATCHING
// 0x00229408: 49 of 51 words differ
struct UnkRange229408 {
    u32 start;
    u32 end;
    int handler;
};

int func_00229408(u32 arg0, UnkRange229408 *arg1)
{
    int best;
    best = -1;
    if (arg1)
    {
        int i;
        i = 0;
        {
            UnkRange229408 *p;
            p = arg1;
            { int gone = 0; do { } while (gone); }
            __typeof__(i) tmp1 = i;
            do
            {
                if (arg0 >= p->start && arg0 < p->end)
                {
                    if (best == -1 || (arg1[best].end >= p->end && arg1[best].start <= p->start))
                    {
                        best = tmp1;
                    }
                }
                else if (best >= 0 && arg0 < p->start)
                {
                    break;
                    while (1) { break; }
                }
                p++, tmp1++;
                { int gone = 0; do { } while (gone); }
            } while (0xFFFFFFFFU != p->start);
        }
        if (best != -1)
        {
            { int gone = 0; do { } while (gone); }
            return arg1[best].handler;
        }
    }
    for (u8 gone = 0; gone < 0; gone++) ;
    return 0;
}
#endif

struct UnkDoubleInfo22A028
{
    u32 mKind00; // 0 and 1 not a number, 2 zero, 3 number, 4 infinity
    u32 mSign04;
    int mExp08;
    u64 mMant10;
};

UnkDoubleInfo22A028 *AddUnpackedDoubles22A0C8(UnkDoubleInfo22A028 *, UnkDoubleInfo22A028 *, UnkDoubleInfo22A028 *); // 0x0022A0C8

double func_0022A308(double arg0, double arg1)
{
    struct DblInfo { int f[8]; };
    DblInfo a, b, c;
    double x = arg0;
    double y = arg1;
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&x, &a);
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&y, &b);
    return ((double (*)(int *))PackDouble229EF8)(((int *(*)(DblInfo *, DblInfo *, DblInfo *))AddUnpackedDoubles22A0C8)(&a, &b, &c));
}

double func_0022A360(double arg0, double arg1)
{
    struct DblInfo { int f[8]; };
    DblInfo a, b, c;
    double x = arg0;
    double y = arg1;
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&x, &a);
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&y, &b);
    b.f[1] ^= 1;
    return ((double (*)(int *))PackDouble229EF8)(((int *(*)(DblInfo *, DblInfo *, DblInfo *))AddUnpackedDoubles22A0C8)(&a, &b, &c));
}

static inline int IsNanKind22A028(u32 kind) { return kind == 0 || kind == 1; }
static inline int IsZeroKind22A028(u32 kind) { return kind == 2; }
static inline int IsInfinityKind22A028(u32 kind) { return kind == 4; }

#define UNPACK_DOUBLE_22A028(value, info) ((void (*)(double *, UnkDoubleInfo22A028 *))UnpackDouble22A028)(value, info)

int __fixsfsi(float arg0)
{
    UnkFloatInfo22B458 info;
    float in = arg0;
    UnpackFloat22B458((u32 *)&in, &info);
    if (IsZeroKind22A028(info.mKind00))
        return 0;
    if (IsNanKind22A028(info.mKind00))
        return 0;
    if (IsInfinityKind22A028(info.mKind00))
        return info.mSign04 ? 0x80000000 : 0x7FFFFFFF;
    if (info.mExp08 < 0)
        return 0;
    if (info.mExp08 > 30)
        return info.mSign04 ? 0x80000000 : 0x7FFFFFFF;
    int value = info.mMant0C >> (30 - info.mExp08);
    return info.mSign04 ? -value : value;
}

u32 FloatToUInt22BDE8(float arg0)
{
    UnkFloatInfo22B458 info;
    float in = arg0;
    UnpackFloat22B458((u32 *)&in, &info);
    if (IsZeroKind22A028(info.mKind00))
        return 0;
    if (IsNanKind22A028(info.mKind00))
        return 0;
    if (info.mSign04)
        return 0;
    if (IsInfinityKind22A028(info.mKind00))
        return 0xFFFFFFFF;
    if (info.mExp08 < 0)
        return 0;
    if (info.mExp08 > 31)
        return 0xFFFFFFFF;
    else if (info.mExp08 > 30)
        return info.mMant0C << (info.mExp08 - 30);
    else
        return info.mMant0C >> (30 - info.mExp08);
}

int DoubleToInt22A9F8(double arg0)
{
    UnkDoubleInfo22A028 info;
    double in = arg0;
    UNPACK_DOUBLE_22A028(&in, &info);
    if (IsZeroKind22A028(info.mKind00))
        return 0;
    if (IsNanKind22A028(info.mKind00))
        return 0;
    if (IsInfinityKind22A028(info.mKind00))
        return info.mSign04 ? 0x80000000 : 0x7FFFFFFF;
    if (info.mExp08 < 0)
        return 0;
    if (info.mExp08 > 30)
        return info.mSign04 ? 0x80000000 : 0x7FFFFFFF;
    int value = info.mMant10 >> (60 - info.mExp08);
    return info.mSign04 ? -value : value;
}

u32 DoubleToUInt22AA90(double arg0)
{
    UnkDoubleInfo22A028 info;
    double in = arg0;
    UNPACK_DOUBLE_22A028(&in, &info);
    if (IsZeroKind22A028(info.mKind00))
        return 0;
    if (IsNanKind22A028(info.mKind00))
        return 0;
    if (info.mSign04)
        return 0;
    if (IsInfinityKind22A028(info.mKind00))
        return 0xFFFFFFFF;
    if (info.mExp08 < 0)
        return 0;
    if (info.mExp08 > 31)
        return 0xFFFFFFFF;
    else if (info.mExp08 > 60)
        return info.mMant10 << (info.mExp08 - 60);
    else
        return info.mMant10 >> (60 - info.mExp08);
}

float MakeFloat22BEB8(int, int, int, int); // 0x0022BEB8

extern "C" float dptofp(double arg0)
{
    UnkDoubleInfo22A028 info;
    double in = arg0;
    UNPACK_DOUBLE_22A028(&in, &info);
    int mant = info.mMant10 >> 30;
    if (info.mMant10 & 0x3FFFFFFF)
        mant |= 1;
    return MakeFloat22BEB8(info.mKind00, info.mSign04, info.mExp08, mant);
}

extern "C" double fptodp(float arg0)
{
    UnkFloatInfo22B458 info;
    float in = arg0;
    UnpackFloat22B458((u32 *)&in, &info);
    return ((double (*)(int, int, int, s64))PackDoubleParts22AB68)(info.mKind00, info.mSign04, info.mExp08, (u64)info.mMant0C << 30);
}

extern UnkDoubleInfo22A028 data_002B4CD0;

static inline UnkDoubleInfo22A028 *Multiply22A3C8(UnkDoubleInfo22A028 *a, UnkDoubleInfo22A028 *b, UnkDoubleInfo22A028 *out)
{
    u64 low = 0;
    u64 high = 0;
    if (IsNanKind22A028(a->mKind00))
    {
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsNanKind22A028(b->mKind00))
    {
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsZeroKind22A028(b->mKind00))
            return &data_002B4CD0;
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
    {
        if (IsZeroKind22A028(a->mKind00))
            return &data_002B4CD0;
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    if (IsZeroKind22A028(a->mKind00))
    {
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsZeroKind22A028(b->mKind00))
    {
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    {
        u64 aLow = a->mMant10 & 0xFFFFFFFF;
        u64 aHigh = a->mMant10 >> 32;
        u64 bLow = b->mMant10 & 0xFFFFFFFF;
        u64 bHigh = b->mMant10 >> 32;
        u64 lowLow = bLow * aLow;
        u64 highLow = bHigh * aLow;
        u64 lowHigh = bLow * aHigh;
        u64 highHigh = bHigh * aHigh;
        u64 carry = 0;
        u64 middle = highLow + lowHigh;
        if (middle < highLow)
            carry += (u64)1 << 32;
        u64 shifted = middle << 32;
        u64 sum = lowLow + shifted;
        if (sum < lowLow)
            carry += 1;
        carry += ((middle >> 32) & 0xFFFFFFFF) + highHigh;
        high = carry;
        low = sum;
    }
    out->mExp08 = a->mExp08 + b->mExp08;
    out->mSign04 = a->mSign04 != b->mSign04;
    out->mExp08 += 4;
    while (high >= (u64)1 << 61)
    {
        out->mExp08++;
        if (high & 1)
        {
            low >>= 1;
            low |= (u64)1 << 63;
        }
        high >>= 1;
    }
    while (high < (u64)1 << 60)
    {
        out->mExp08--;
        high <<= 1;
        if (low & ((u64)1 << 63))
            high |= 1;
        low <<= 1;
    }
    if ((high & 0xFF) == 0x80)
    {
        if (high & 0x100)
            high += 0x80;
        else if (low)
            high += 0x80;
    }
    do { out->mMant10 = high; } while (0);
    out->mKind00 = 3;
    return out;
}

extern "C" double dpmul(double arg0, double arg1)
{
    UnkDoubleInfo22A028 a;
    UnkDoubleInfo22A028 b;
    UnkDoubleInfo22A028 out;
    double x = arg0;
    double y = arg1;
    UNPACK_DOUBLE_22A028(&x, &a);
    UNPACK_DOUBLE_22A028(&y, &b);
    return ((double (*)(UnkDoubleInfo22A028 *))PackDouble229EF8)(Multiply22A3C8(&a, &b, &out));
}

static inline UnkDoubleInfo22A028 *Divide22A670(UnkDoubleInfo22A028 *a, UnkDoubleInfo22A028 *b)
{
    u64 bit;
    u64 numerator;
    u64 denominator;
    u64 quotient;
    if (IsNanKind22A028(a->mKind00))
        return a;
    if (IsNanKind22A028(b->mKind00))
        return b;
    a->mSign04 = a->mSign04 ^ b->mSign04;
    if (IsInfinityKind22A028(a->mKind00) || IsZeroKind22A028(a->mKind00))
    {
        if (a->mKind00 == b->mKind00)
            return &data_002B4CD0;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
    {
        a->mMant10 = 0;
        a->mExp08 = 0;
        return a;
    }
    if (IsZeroKind22A028(b->mKind00))
    {
        a->mKind00 = 4;
        return a;
    }
    a->mExp08 = a->mExp08 - b->mExp08;
    numerator = a->mMant10;
    denominator = b->mMant10;
    if (numerator < denominator)
    {
        numerator *= 2;
        a->mExp08--;
    }
    bit = (u64)1 << 60;
    quotient = 0;
    while (bit)
    {
        if (numerator >= denominator)
        {
            quotient |= bit;
            numerator -= denominator;
        }
        bit >>= 1;
        numerator *= 2;
    }
    if ((quotient & 0xFF) == 0x80)
    {
        if (quotient & 0x100)
            quotient += 0x80;
        else if (numerator)
            quotient += 0x80;
    }
    a->mMant10 = quotient;
    return a;
}

extern "C" double dpdiv(double arg0, double arg1)
{
    UnkDoubleInfo22A028 a;
    UnkDoubleInfo22A028 b;
    double x = arg0;
    double y = arg1;
    UNPACK_DOUBLE_22A028(&x, &a);
    UNPACK_DOUBLE_22A028(&y, &b);
    return ((double (*)(UnkDoubleInfo22A028 *))PackDouble229EF8)(Divide22A670(&a, &b));
}

extern UnkFloatInfo22B458 data_002B4CE8;
f32 func_0022B348(UnkFloatInfo22B458 *); // 0x0022B348

static inline UnkFloatInfo22B458 *Multiply22B7E0(UnkFloatInfo22B458 *a, UnkFloatInfo22B458 *b, UnkFloatInfo22B458 *out)
{
    u32 low = 0;
    u32 high = 0;
    if (IsNanKind22A028(a->mKind00))
    {
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsNanKind22A028(b->mKind00))
    {
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsZeroKind22A028(b->mKind00))
            return &data_002B4CE8;
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
    {
        if (IsZeroKind22A028(a->mKind00))
            return &data_002B4CE8;
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    if (IsZeroKind22A028(a->mKind00))
    {
        a->mSign04 = a->mSign04 != b->mSign04;
        return a;
    }
    if (IsZeroKind22A028(b->mKind00))
    {
        b->mSign04 = a->mSign04 != b->mSign04;
        return b;
    }
    u64 product = (u64)a->mMant0C * b->mMant0C;
    high = product >> 32;
    low = product;
    out->mExp08 = a->mExp08 + b->mExp08;
    out->mSign04 = a->mSign04 != b->mSign04;
    out->mExp08 += 2;
    while (high >= (u32)1 << 31)
    {
        out->mExp08++;
        if (high & 1)
        {
            low >>= 1;
            low |= (u32)1 << 31;
        }
        high >>= 1;
    }
    while (high < (u32)1 << 30)
    {
        out->mExp08--;
        high <<= 1;
        if (low & ((u32)1 << 31))
            high |= 1;
        low <<= 1;
    }
    if ((high & 0x7F) == 0x40)
    {
        if (high & 0x80)
            high += 0x40;
        else if (low)
            high += 0x40;
    }
    out->mMant0C = high;
    out->mKind00 = 3;
    return out;
}

float MultiplyFloats22B7E0(float arg0, float arg1)
{
    UnkFloatInfo22B458 a;
    UnkFloatInfo22B458 b;
    UnkFloatInfo22B458 out;
    float x = arg0;
    float y = arg1;
    UnpackFloat22B458((u32 *)&x, &a);
    UnpackFloat22B458((u32 *)&y, &b);
    return ((float (*)(UnkFloatInfo22B458 *))func_0022B348)(Multiply22B7E0(&a, &b, &out));
}

static inline UnkFloatInfo22B458 *Divide22B9D8(UnkFloatInfo22B458 *a, UnkFloatInfo22B458 *b)
{
    u32 bit;
    u32 numerator;
    u32 denominator;
    u32 quotient;
    if (IsNanKind22A028(a->mKind00))
        return a;
    if (IsNanKind22A028(b->mKind00))
        return b;
    a->mSign04 = a->mSign04 ^ b->mSign04;
    if (IsInfinityKind22A028(a->mKind00) || IsZeroKind22A028(a->mKind00))
    {
        if (a->mKind00 == b->mKind00)
            return &data_002B4CE8;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
    {
        a->mMant0C = 0;
        a->mExp08 = 0;
        return a;
    }
    if (IsZeroKind22A028(b->mKind00))
    {
        a->mKind00 = 4;
        return a;
    }
    a->mExp08 = a->mExp08 - b->mExp08;
    numerator = a->mMant0C;
    denominator = b->mMant0C;
    if (numerator < denominator)
    {
        numerator *= 2;
        a->mExp08--;
    }
    bit = (u32)1 << 30;
    quotient = 0;
    while (bit)
    {
        if (numerator >= denominator)
        {
            quotient |= bit;
            numerator -= denominator;
        }
        bit >>= 1;
        numerator *= 2;
    }
    if ((quotient & 0x7F) == 0x40)
    {
        if (quotient & 0x80)
            quotient += 0x40;
        else if (numerator)
            quotient += 0x40;
    }
    a->mMant0C = quotient;
    return a;
}

float DivideFloats22B9D8(float arg0, float arg1)
{
    UnkFloatInfo22B458 a;
    UnkFloatInfo22B458 b;
    float x = arg0;
    float y = arg1;
    UnpackFloat22B458((u32 *)&x, &a);
    UnpackFloat22B458((u32 *)&y, &b);
    return ((float (*)(UnkFloatInfo22B458 *))func_0022B348)(Divide22B9D8(&a, &b));
}

UnkFloatInfo22B458 *AddUnpackedFloats22B4E8(UnkFloatInfo22B458 *a, UnkFloatInfo22B458 *b, UnkFloatInfo22B458 *out)
{
    int aExp;
    int bExp;
    u32 aMant;
    u32 bMant;
    if (IsNanKind22A028(a->mKind00))
        return a;
    if (IsNanKind22A028(b->mKind00))
        return b;
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsInfinityKind22A028(b->mKind00) && a->mSign04 != b->mSign04)
            return &data_002B4CE8;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
        return b;
    if (IsZeroKind22A028(b->mKind00))
    {
        if (IsZeroKind22A028(a->mKind00))
        {
            *out = *a;
            out->mSign04 = a->mSign04 & b->mSign04;
            return out;
        }
        return a;
    }
    if (IsZeroKind22A028(a->mKind00))
        return b;
    aExp = a->mExp08;
    bExp = b->mExp08;
    aMant = a->mMant0C;
    bMant = b->mMant0C;
    int distance = aExp - bExp;
    if (distance < 0)
        distance = -distance;
    if (distance < 32)
    {
        while (aExp > bExp)
        {
            bExp++;
            bMant = (bMant & 1) | (bMant >> 1);
        }
        while (bExp > aExp)
        {
            aExp++;
            aMant = (aMant & 1) | (aMant >> 1);
        }
    }
    else
    {
        if (aExp > bExp)
        {
            bMant = 0;
        }
        else
        {
            aExp = bExp;
            aMant = 0;
        }
    }
    if (a->mSign04 != b->mSign04)
    {
        int sum;
        if (a->mSign04)
            sum = -aMant + bMant;
        else
            sum = aMant - bMant;
        if (sum >= 0)
        {
            out->mSign04 = 0;
            out->mExp08 = aExp;
            out->mMant0C = sum;
        }
        else
        {
            out->mSign04 = 1;
            out->mExp08 = aExp;
            out->mMant0C = -sum;
        }
        while (out->mMant0C < 0x40000000 && out->mMant0C)
        {
            out->mMant0C <<= 1;
            out->mExp08--;
        }
    }
    else
    {
        out->mSign04 = a->mSign04;
        out->mExp08 = aExp;
        out->mMant0C = aMant + bMant;
    }
    out->mKind00 = 3;
    if (out->mMant0C >= 0x80000000)
    {
        out->mMant0C = (out->mMant0C & 1) | (out->mMant0C >> 1);
        out->mExp08++;
    }
    return out;
}

UnkDoubleInfo22A028 *AddUnpackedDoubles22A0C8(UnkDoubleInfo22A028 *a, UnkDoubleInfo22A028 *b, UnkDoubleInfo22A028 *out)
{
    int aExp;
    int bExp;
    u64 aMant;
    u64 bMant;
    if (IsNanKind22A028(a->mKind00))
        return a;
    if (IsNanKind22A028(b->mKind00))
        return b;
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsInfinityKind22A028(b->mKind00) && a->mSign04 != b->mSign04)
            return &data_002B4CD0;
        return a;
    }
    if (IsInfinityKind22A028(b->mKind00))
        return b;
    if (IsZeroKind22A028(b->mKind00))
    {
        if (IsZeroKind22A028(a->mKind00))
        {
            *out = *a;
            out->mSign04 = a->mSign04 & b->mSign04;
            return out;
        }
        return a;
    }
    if (IsZeroKind22A028(a->mKind00))
        return b;
    aExp = a->mExp08;
    bExp = b->mExp08;
    aMant = a->mMant10;
    bMant = b->mMant10;
    int distance = aExp - bExp;
    if (distance < 0)
        distance = -distance;
    if (distance < 64)
    {
        while (aExp > bExp)
        {
            bExp++;
            bMant = (bMant & 1) | (bMant >> 1);
        }
        while (bExp > aExp)
        {
            aExp++;
            aMant = (aMant & 1) | (aMant >> 1);
        }
    }
    else
    {
        if (aExp > bExp)
        {
            bMant = 0;
        }
        else
        {
            aExp = bExp;
            aMant = 0;
        }
    }
    if (a->mSign04 != b->mSign04)
    {
        s64 sum;
        if (a->mSign04)
            sum = -aMant + bMant;
        else
            sum = aMant - bMant;
        if (sum >= 0)
        {
            out->mSign04 = 0;
            out->mExp08 = aExp;
            out->mMant10 = sum;
        }
        else
        {
            out->mSign04 = 1;
            out->mExp08 = aExp;
            out->mMant10 = -sum;
        }
        while (out->mMant10 < ((u64)1 << 60) && out->mMant10)
        {
            out->mMant10 <<= 1;
            out->mExp08--;
        }
    }
    else
    {
        out->mSign04 = a->mSign04;
        out->mExp08 = aExp;
        out->mMant10 = aMant + bMant;
    }
    out->mKind00 = 3;
    if (out->mMant10 >= ((u64)1 << 61))
    {
        out->mMant10 = (out->mMant10 & 1) | (out->mMant10 >> 1);
        out->mExp08++;
    }
    return out;
}

int CompareUnpackedFloats22BB38(UnkFloatInfo22B458 *a, UnkFloatInfo22B458 *b)
{
    if (IsNanKind22A028(a->mKind00) || IsNanKind22A028(b->mKind00))
        return 1;
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsInfinityKind22A028(b->mKind00))
            return b->mSign04 - a->mSign04;
        return a->mSign04 ? -1 : 1;
    }
    if (IsInfinityKind22A028(b->mKind00))
        return b->mSign04 ? 1 : -1;
    if (IsZeroKind22A028(a->mKind00))
    {
        if (IsZeroKind22A028(b->mKind00))
            return 0;
        return !b->mSign04 ? -1 : 1;
    }
    if (IsZeroKind22A028(b->mKind00))
        return a->mSign04 ? -1 : 1;
    if (a->mSign04 != b->mSign04)
        return a->mSign04 ? -1 : 1;
    if (a->mExp08 > b->mExp08)
        return a->mSign04 ? -1 : 1;
    if (a->mExp08 < b->mExp08)
        return a->mSign04 ? 1 : -1;
    if (a->mMant0C > b->mMant0C)
        return a->mSign04 ? -1 : 1;
    if (a->mMant0C < b->mMant0C)
        return a->mSign04 ? 1 : -1;
    return 0;
}

int CompareUnpackedDoubles22A7D8(UnkDoubleInfo22A028 *a, UnkDoubleInfo22A028 *b)
{
    if (IsNanKind22A028(a->mKind00) || IsNanKind22A028(b->mKind00))
        return 1;
    if (IsInfinityKind22A028(a->mKind00))
    {
        if (IsInfinityKind22A028(b->mKind00))
            return b->mSign04 - a->mSign04;
        return a->mSign04 ? -1 : 1;
    }
    if (IsInfinityKind22A028(b->mKind00))
        return b->mSign04 ? 1 : -1;
    if (IsZeroKind22A028(a->mKind00))
    {
        if (IsZeroKind22A028(b->mKind00))
            return 0;
        return !b->mSign04 ? -1 : 1;
    }
    if (IsZeroKind22A028(b->mKind00))
        return a->mSign04 ? -1 : 1;
    if (a->mSign04 != b->mSign04)
        return a->mSign04 ? -1 : 1;
    if (a->mExp08 > b->mExp08)
        return a->mSign04 ? -1 : 1;
    if (a->mExp08 < b->mExp08)
        return a->mSign04 ? 1 : -1;
    if (a->mMant10 > b->mMant10)
        return a->mSign04 ? -1 : 1;
    if (a->mMant10 < b->mMant10)
        return a->mSign04 ? 1 : -1;
    return 0;
}

float IntToFloatInSoftware22BCA0(int value)
{
    UnkFloatInfo22B458 info;
    info.mKind00 = 3;
    info.mSign04 = value < 0;
    if (value == 0)
    {
        info.mKind00 = 2;
    }
    else
    {
        info.mExp08 = 30;
        if (info.mSign04)
        {
            if (value == (int)0x80000000)
                return -2147483648.0f;
            info.mMant0C = -value;
        }
        else
        {
            info.mMant0C = value;
        }
        while (info.mMant0C < 0x40000000)
        {
            info.mMant0C <<= 1;
            info.mExp08--;
        }
    }
    return ((float (*)(UnkFloatInfo22B458 *))func_0022B348)(&info);
}

struct UnkFrame2297C8
{
    char *mFrame00;
    int *mField04;
    s64 mField08[82];
    s16 mField298;
    u16 mColumn29A;
    s8 mKind29C[0x54];
};

struct UnkContext2297C8
{
    void *mHandler00;
    void *mField04;
    void *mField08;
    void *mValue0C;
};

struct UnkRange229408;
int func_00229408(u32, UnkRange229408 *); // 0x00229408
void *func_002294E0(void *, int *, void *, int, int *); // 0x002294E0

typedef void *(*FindRange2297C8)(char *, int *);
static inline int IsTypedTable2297C8(int *table)
{
    if (table == 0)
        return 0;
    return *(u32 *)table == 0xFFFFFFFE;
}

typedef s64 *(*FindColumn2297C8)(u32, UnkFrame2297C8 *, UnkFrame2297C8 *);
typedef void (*CopyColumn2297C8)(int, UnkFrame2297C8 *, UnkFrame2297C8 *);
static inline char *ReturnAddress2297C8(UnkFrame2297C8 *frame, UnkFrame2297C8 *previous)
{
    s64 value = *((FindColumn2297C8)func_00229628)(frame->mColumn29A, frame, previous);
    return (char *)value;
}

typedef UnkFrame2297C8 *(*NextFrame2297C8)(char *, UnkFrame2297C8 *, UnkFrame2297C8 *);

#ifdef NON_MATCHING
// 0x002297C8: only the last branch differs: the game keeps the load of the kind and the 2 it is compared with, but no branch.
void *func_002297C8(UnkContext2297C8 *context, char *pc, UnkFrame2297C8 *mine, UnkFrame2297C8 **current)
{
    UnkFrame2297C8 first;
    UnkFrame2297C8 saved;
    int cleanup;
    UnkFrame2297C8 **out = current;
    char *start = pc;
    void *savedHandler;
    char *savedPc;
    u8 rethrow;
    void *info = context->mField08;
    u8 haveSaved;
    __typeof__(info) tmp1 = info;
    info = 0;
    u8 check = context->mValue0C != 0;
    UnkFrame2297C8 *frame = *current;
    UnkFrame2297C8 *inner = &first;
    UnkFrame2297C8 *previous;
    rethrow = 0;
    cleanup = haveSaved = 0;
    while (previous = frame, frame = ((NextFrame2297C8)func_00229730)(pc, previous, inner), inner = previous, frame)
    {
        s8 typed = IsTypedTable2297C8(frame->mField04);
        if (check)
        {
            check = 0;
            info = func_002294E0(context->mValue0C, frame->mField04, tmp1, 1, &cleanup);
            context->mValue0C = 0;
        }
        else if (typed)
        {
            info = func_002294E0(pc, frame->mField04, tmp1, 0, &cleanup);
        }
        else
        {
            info = ((FindRange2297C8)func_00229408)(pc, frame->mField04);
        }
        if (info)
        {
            if (cleanup)
            {
                if (!haveSaved)
                {
                    saved = *frame;
                    savedHandler = info;
                    savedPc = pc;
                    rethrow = haveSaved = 1;
                }
            }
            else
            {
                rethrow = 0;
                break;
            }
        }
        pc = ReturnAddress2297C8(frame, previous) - 1;
    }
    if (haveSaved)
    {
        info = savedHandler;
        pc = savedPc;
        frame = &saved;
        if (rethrow)
            Nop2297C0();
    }
    if (!info)
        func_00228F60();
    context->mHandler00 = info;
    if (pc == start)
    {
        frame = mine;
    }
    else
    {
        char *end = pc;
        pc = start;
        *frame = *mine;
        while (pc != end)
        {
            previous = frame;
            frame = ((NextFrame2297C8)func_00229730)(pc, previous, inner);
            inner = previous;
            for (int i = 0; i < 0x4F; i++)
            {
                if (i != frame->mColumn29A && frame->mKind29C[i])
                    ((CopyColumn2297C8)func_002296B0)(i, frame, mine);
            }
            pc = ReturnAddress2297C8(frame, previous) - 1;
        }
    }
    *out = (2 == frame->mKind29C[frame->mColumn29A]) ? frame : frame;
    return info;
}
#endif

extern "C" int func_0022A7D8(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

int func_0022A8F0(double arg0, double arg1)
{
    struct { UnkFloatInfo22B458 a; int pad[2]; } sp0;
    struct { UnkFloatInfo22B458 a; int pad[2]; } sp20;
    UnpackDouble22A028(&arg0, &sp0.a);
    UnpackDouble22A028(&arg1, &sp20.a);
    return func_0022A7D8(&sp0.a, &sp20.a);
}

#ifdef NON_MATCHING
// 0x002294E0: still differs from the game.
int func_002294E0(void *arg0, int arg1, int (**arg2)(void *, int, int), int arg3, int *arg4)
{
    int res = 0;
    *arg4 = 1;
    if (arg1 != 0)
    {
        int idx = 0;
        char *base = (char *)arg1 + 8;
        char *pc;
        do
        {
            if (arg3 != 0)
            {
                idx = ((int)arg0 - (int)base) >> 4;
                pc = *(char **)((char *)arg0 + 4) - 1;
                if (~*(int *)(idx * 0x10 + base))
                    idx = (idx + 1);
                else
                    idx = idx;
            }
            else
            {
                pc = (char *)arg0 - 1;
            }
        } while (0);
        u32 *p = (u32 *)(idx * 0x10 + base);
        while (*p != 0xFFFFFFFF)
        {
            if ((u32)pc >= p[0] && (u32)pc < p[1])
            {
                if (0 != ((int)p[3]))
                {
                    int (*fn)(void *, int, int) = *arg2;
                    if (fn != 0 && fn(arg2, ((int)p[3]), arg1) != 0)
                    {
                        if (res == 0)
                            res = (int)p[2];
                        *arg4 = 0;
                    }
                }
                else if (res == 0)
                {
                    res = (int)p[2];
                }
            }
            p += 4;
            { int gone = 0; do { } while (gone); }
        }
    }
    return res;
}
#endif

extern void (**data_0027C104)();
extern void (*data_00258E98[])();

void RunInitTable228E28()
{
    while (*data_0027C104)
    {
        void (**p)() = data_0027C104;
        p++;
        data_0027C104 = p;
        p[-1]();
    }
}

void CallInitTable228E80()
{
    unsigned long n = (unsigned long)(long)data_00258E98[0];
    if (n == (unsigned long)-1)
    {
        for (n = 0; data_00258E98[n + 1] != 0; n++)
            ;
    }
    do {
        for (u32 i = n; i >= 1; i--)
            data_00258E98[i]();
    } while (0);
}

struct UnkDbl22A940
{
    int mType00;
    u32 mSign04;
    int mExp08;
    s64 mMant10;
};

s64 func_0022A940(int arg0)
{
    UnkDbl22A940 sp;
    u32 sign = (u32)arg0 >> 31;
    sp.mType00 = 3;
    sp.mSign04 = sign;
    if (arg0 == 0)
    {
        sp.mType00 = 2;
    }
    else
    {
        sp.mExp08 = 0x3C;
        if (sign != 0)
        {
            if (arg0 == (int)0x80000000)
                return 0xC1E0000000000000LL;
            sp.mMant10 = -arg0;
        }
        else
        {
            sp.mMant10 = arg0;
        }
        while ((u64)sp.mMant10 <= ((u64)(-1ULL) >> 4))
        {
            sp.mMant10 <<= 1;
            sp.mExp08--;
        }
    }
    return ((s64 (*)(int *))PackDouble229EF8)((int *)&sp);
}

union UnkFloatBits22B348
{
    struct
    {
        u32 mant : 23;
        u32 exp : 8;
        u32 sign : 1;
    } bits;
    f32 f;
};

#ifdef NON_MATCHING
// 0x0022B348: 10/64 diffs (xori kind ^ 4 / ^ 2 and shift < 0x1A branch).
f32 func_0022B348(UnkFloatInfo22B458 *arg0)
{
    UnkFloatBits22B348 u;
    u32 kind = arg0->mKind00;
    u32 exp = 0;
    u32 sign = arg0->mSign04;
    u32 mant = arg0->mMant0C;
    if (kind < 2)
    {
        exp = 0xFF;
        mant |= 0x100000;
    }
    else if (kind != 4)
    {
        if (kind == 2)
        {
            mant = 0;
        }
        else if (mant != 0)
        {
            int e = arg0->mExp08;
            if (e < -0x7E)
            {
                int shift = -0x7E - e;
                if (shift < 0x1A)
                    mant >>= shift;
                else
                    mant = 0;
            }
            else
            {
                exp = e + 0x7F;
                if (e >= 0x80)
                {
                    exp = 0xFF;
                    mant = 0;
                }
                else
                {
                    if ((mant & 0x7F) == 0x40)
                    {
                        if (mant & 0x80)
                            mant += 0x40;
                    }
                    else
                    {
                        mant += 0x3F;
                    }
                    if ((int)mant < 0)
                    {
                        mant >>= 1;
                        exp++;
                    }
                    mant >>= 7;
                }
            }
        }
    }
    else
    {
        exp = 0xFF;
        mant = 0;
    }
    u.bits.mant = mant;
    u.bits.exp = exp;
    u.bits.sign = sign;
    return u.f;
}
#endif

union UnkDblBits229EF8
{
    struct
    {
        u64 mant : 52;
        u64 exp : 11;
        u64 sign : 1;
    } bits;
    double d;
};

#ifdef NON_MATCHING
// 0x00229EF8: 75/75 insns, 1 swap (+0x094/+0x098 addiu $v0, 0x80 vs andi).
double PackDouble229EF8(int *arg0)
{
    enum { K0, K1, K2, K3, K4 };
    UnkDblBits229EF8 u;
    int kind = arg0[0];
    u32 sign = arg0[1];
    u32 exp = 0;
    u64 mant = *(u64 *)(arg0 + 4);
    if ((u32)kind < 2)
    {
        exp = 0x7FF;
        mant |= 0x8000000000000ULL;
    }
    else if ((kind ^ 4) == 0)
    {
        exp = 0x7FF;
        mant = 0;
    }
    else if ((kind ^ 2) == 0)
    {
        mant = 0;
    }
    else if (mant != 0)
    {
        int e = arg0[2];
        if (e < -0x3FE)
        {
            int shift = -0x3FE - e;
            if (shift >= 0x39)
                mant = 0;
            else
                mant >>= shift;
            mant >>= 8;
        }
        else
        {
            exp = e + 0x3FF;
            if (e >= 0x400)
            {
                exp = 0x7FF;
                mant = 0;
            }
            else
            {
                u32 half = 0x80;
                if ((mant & 0xFF) == half)
                {
                    if (mant & 0x100)
                        mant += 0x80;
                }
                else
                {
                    mant += 0x7F;
                }
                if (mant > (~0ULL >> 3))
                {
                    mant >>= 1;
                    exp++;
                }
                mant >>= 8;
            }
        }
    }
    u.bits.mant = mant;
    u.bits.exp = exp;
    u.bits.sign = sign;
    return u.d;
}
#endif

extern "C" void abort(); // 0x0022E408

#ifdef NON_MATCHING
// 0x00229628: 26/33 diffs — while-loop beql and abort() placement at end.
int func_00229628(int arg0, UnkFrame2297C8 *arg1)
{
    s64 *p = (s64 *)((char *)arg1 + 0x18);
    while (arg1->mKind29C[arg0] == 2)
    {
        arg0 = (int)p[arg0];
    }
    if (arg1->mKind29C[arg0] != 1)
    {
        abort();
        return 0;
    }
    return (int)(arg1->mFrame00 + *(int *)&p[arg0]);
}
#endif
