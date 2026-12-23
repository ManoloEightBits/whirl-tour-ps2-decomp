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

int func_00228F88(const char *arg0, const char *arg1, int arg2)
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
    int mKind00;   // 0x00
    u32 mSign04;   // 0x04
    int mExp08;    // 0x08
    int mMant0C;   // 0x0C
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

void PackDouble229EF8(int *);          // 0x00229EF8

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

#ifdef NON_MATCHING
// 0x0022BD58: 25 of 33 words differ
int __fixsfsi(float arg0)
{
    UnkFloatInfo22B458 info;
    float in = arg0;
    UnpackFloat22B458((u32 *)&in, &info);
    if (info.mKind00 <= 2)
        return 0;
    if (info.mKind00 != 4)
    {
        if (info.mExp08 >= 0)
        {
            if (info.mExp08 >= 0x1F)
                return info.mSign04 != 0 ? 0x80000000 : 0x7FFFFFFF;
            int t = info.mMant0C >> (0x1E - info.mExp08);
            return info.mSign04 != 0 ? -t : t;
        }
        return 0;
    }
    return info.mSign04 != 0 ? 0x80000000 : 0x7FFFFFFF;
}
#endif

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

extern "C" void func_00228E28(); // 0x00228E28
extern "C" void func_0022E750(); // 0x0022E750
void func_001000B8(int);         // 0x001000B8

void func_00229EC0(int arg0)
{
    func_00228E28();
    func_0022E750();
    func_001000B8(arg0);
}

extern "C" void __pure_virtual()
{
    func_00228F60();
}

extern "C" void func_00228E80(); // 0x00228E80
extern int data_002B4CA8;

void func_00228F30()
{
    if (data_002B4CA8 == 0)
    {
        data_002B4CA8 = 1;
        func_00228E80();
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
    int best = -1;
    if (arg1 != 0)
    {
        int i = 0;
        for (UnkRange229408 *p = arg1; p->start != 0xFFFFFFFFU; p++, i++)
        {
            if (arg0 >= p->start && arg0 < p->end)
            {
                if (best == -1 || (arg1[best].end >= p->end && p->start >= arg1[best].start))
                {
                    best = i;
                }
            }
            else if (best >= 0 && arg0 < p->start)
            {
                break;
            }
        }
        if (best != -1)
        {
            return arg1[best].handler;
        }
    }
    return 0;
}
#endif

int func_0022A0C8(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

double func_0022A308(double arg0, double arg1)
{
    struct DblInfo { int f[8]; };
    DblInfo a, b, c;
    double x = arg0;
    double y = arg1;
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&x, &a);
    ((void (*)(double *, DblInfo *))UnpackDouble22A028)(&y, &b);
    return ((double (*)(int *))PackDouble229EF8)(((int *(*)(DblInfo *, DblInfo *, DblInfo *))func_0022A0C8)(&a, &b, &c));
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
    return ((double (*)(int *))PackDouble229EF8)(((int *(*)(DblInfo *, DblInfo *, DblInfo *))func_0022A0C8)(&a, &b, &c));
}

struct DblCmpInfo22A7D8
{
    u32 cls;
    int sign;
    int exp;
    int pad;
    u64 frac;
};

#ifdef NON_MATCHING
int func_0022A7D8(DblCmpInfo22A7D8 *a, DblCmpInfo22A7D8 *b)
{
    if (a->cls < 2U || b->cls < 2U)
        return 1;
    if ((a->cls ^ 4) == 0)
    {
        if ((b->cls ^ 4) == 0)
            return b->sign - a->sign;
        return (a->sign != 0) ? -1 : 1;
    }
    if ((b->cls ^ 4) == 0)
        return (b->sign != 0) ? 1 : -1;
    if ((a->cls ^ 2) == 0)
    {
        if ((b->cls ^ 2) != 0)
            return (b->sign != 0) ? 1 : -1;
        return 0;
    }
    if ((b->cls ^ 2) == 0)
        return (a->sign == 0) ? 1 : -1;
    if (a->sign != b->sign)
        return (a->sign != 0) ? -1 : 1;
    if (a->exp > b->exp)
        return (a->sign != 0) ? -1 : 1;
    if (a->exp < b->exp)
        return (a->sign != 0) ? 1 : -1;
    if (a->frac > b->frac)
        return (a->sign != 0) ? -1 : 1;
    if (a->frac < b->frac)
        return (a->sign != 0) ? 1 : -1;
    return 0;
}
#endif
