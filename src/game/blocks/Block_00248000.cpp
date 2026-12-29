#include "common/types.h"

struct UnkObj24BF58
{
    char pad00[0x28];
    int mField28; // 0x28
};

extern UnkObj24BF58 *data_0027FF80;

extern UnkObj24BF58 *data_0027FF8C;

extern UnkObj24BF58 *data_0027FF98;

extern UnkObj24BF58 *data_0027FF84;

extern UnkObj24BF58 *data_0027FF90;

extern UnkObj24BF58 *data_0027FF9C;

struct UnkObj24BED8Sub
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    char pad08[0x8C];
    int mField94;     // 0x94
    int mField98;     // 0x98
    int mField9C;     // 0x9C
    char padA0[0x2C];
    int mFieldCC;     // 0xCC
    int mFieldD0;     // 0xD0
    char padD4[0x14];
    int mFieldE8;     // 0xE8
};

struct UnkObj24BED8
{
    char pad00[0x40];
    UnkObj24BED8Sub *mSub40; // 0x40
};

extern int *data_002B8F28;

extern int *data_002B8F2C;

extern int *data_002B8F30;

int func_00249890(int, int, int, int);       // 0x00249890
int func_0024AF70(int, int, int, int, int); // 0x0024AF70
extern int data_0027FE80;

union UnkFloatBits249330 { float f; unsigned u; };

// The bits of a float and back; the loop keeps the copy between the registers that the game has.
#define GET_BITS_249330(bits, x) do { UnkFloatBits249330 word; word.f = (x); (bits) = word.u; } while (0)
#define SET_BITS_249330(x, bits) do { UnkFloatBits249330 word; word.u = (bits); (x) = word.f; } while (0)

// |x| through the integer register, as the game does; plain unions and pointer casts add a register copy.
float FloatAbs249330(float x)
{
    unsigned u;
    asm volatile("mfc1 %0,%1" : "=r"(u) : "f"(x));
    u &= 0x7FFFFFFF;
    float r;
    asm("mtc1 %1,%0" : "=f"(r) : "r"(u));
    return r;
}

// 0x00249350: same shape as 0x00249378
unsigned finitef(float x)
{
    UnkFloatBits249330 a;
    do { a.f = x; } while (0);
    return ((a.u & 0x7FFFFFFF) + 0x80800000) >> 31;
}

// 0x00249378
unsigned isnanf(float x)
{
    UnkFloatBits249330 a;
    do { a.f = x; } while (0);
    int i = a.u;
    i &= 0x7FFFFFFF;
    i = 0x7F800000 - i;
    return (unsigned)i >> 31;
}

int func_002499C8(int arg0, int arg1, int arg2)
{
    int temp_v0;

    temp_v0 = func_00249890(arg0, arg1, arg2, 0x40);
    if (temp_v0 == 0)
    {
        data_0027FE80 = 0xB;
    }
    return temp_v0;
}

void func_0024A010(int arg0)
{
    int *p = (int *)(arg0 | 0x20000000);
    if (data_002B8F28 != 0)
        *data_002B8F28 = p[0];
    if (data_002B8F2C != 0)
        *data_002B8F2C = p[1];
    if (data_002B8F30 != 0)
        *data_002B8F30 = p[0x90 / 4];
}

int func_0024B260(int arg0, int arg1, int arg2)
{
    return func_0024AF70(arg0, arg1, arg2, 0, -1);
}

// Functions of 0x00248000..0x0024BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int Return1_24BDA0()
{
    return 1;
}

void func_0024BEC0(UnkObj24BED8 *arg0, int arg1, int arg2, int arg3)
{
    UnkObj24BED8Sub *sub = arg0->mSub40; sub->mField9C = arg3; do { sub->mField94 = arg1; sub->mField98 = arg2; } while (0);
}

void func_0024BED8(UnkObj24BED8 *arg0, int *arg1, int *arg2, int *arg3)
{
    UnkObj24BED8Sub *sub = arg0->mSub40;
    *arg1 = sub->mField94;
    *arg2 = sub->mField98;
    *arg3 = sub->mField9C;
}

int func_0024BEF8(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mField00;
}

int func_0024BF08(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mField04 == 0;
}

int func_0024BF58(void *)
{
    UnkObj24BF58 *a = data_0027FF80;
    if (a != 0)
    {
        a->mField28 = 0;
    }
    UnkObj24BF58 *b = data_0027FF8C;
    if (b != 0)
    {
        b->mField28 = 0;
    }
    UnkObj24BF58 *c = data_0027FF98;
    if (c != 0)
    {
        c->mField28 = 0;
    }
    UnkObj24BF58 *d = data_0027FF84;
    if (d != 0)
    {
        d->mField28 = 0;
    }
    UnkObj24BF58 *e = data_0027FF90;
    if (e != 0)
    {
        e->mField28 = 0;
    }
    UnkObj24BF58 *f = data_0027FF9C;
    if (f != 0)
    {
        f->mField28 = 0;
    }
    return 1;
}

int func_0024C0A0(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mFieldCC;
}

int func_0024C0B0(UnkObj24BED8 *arg0)
{
    return arg0->mSub40->mFieldD0;
}

int func_0024C0C0(UnkObj24BED8 *arg0)
{
    return (int)arg0->mSub40 + 0xB4;
}

int func_0024C0D0(UnkObj24BED8 *arg0)
{
    return (int)arg0->mSub40 + 0xB4;
}

int func_0024C0E0(UnkObj24BED8 *arg0, int arg1)
{
    UnkObj24BED8Sub *sub = arg0->mSub40;
    int old = sub->mFieldE8;
    sub->mFieldE8 = arg1;
    return old;
}

void func_0022A8F0(long, long); // 0x0022A8F0

int func_00249308(long *arg0)
{
    long v = arg0[1];
    func_0022A8F0(v, v);
    return 0;
}

extern int data_002BA4C0[];
extern int data_0027FE80;
extern int data_0027FE84;
extern int data_002B8F00[];

void *func_002496E8(void **arg0, void **arg1)
{
    *arg0 = data_002BA4C0;
    *arg1 = &data_0027FE80;
    data_002BA4C0[0x3C / 4] = data_0027FE84;
    return data_002B8F00;
}

void func_00249B90(u32 arg0)
{
    struct S { int n0; int n1; u8 *dst0; u8 *dst1; u8 buf0[0x40]; u8 buf1[0x40]; };
    S *s = (S *)(arg0 | 0x20000000);
    if (s->n0 != 0)
    {
        u8 *dst = s->dst0;
        for (int i = 0; i < s->n0; i++)
            *dst++ = s->buf0[i];
    }
    if (s->n1 != 0)
    {
        u8 *dst = s->dst1;
        for (int i = 0; i < s->n1; i++)
            *dst++ = s->buf1[i];
    }
}

u32 func_002527F8(int, int); // 0x002527F8
void func_00252848(int); // 0x00252848
int func_00252740(int, int); // 0x00252740
int func_0024B4C8(int, int *); // 0x0024B4C8

int func_0024B378(int arg0, int *arg1)
{
    func_002527F8(arg0, 0x22);
    u32 a = func_002527F8(arg0, 3);
    func_00252848(arg0);
    u32 b = func_002527F8(arg0, 0xF);
    func_00252848(arg0);
    u32 c = func_002527F8(arg0, 0xF);
    func_00252848(arg0);
    arg1[0] = func_002527F8(arg0, 9);
    func_002527F8(arg0, 0x1E);
    u32 n = func_002527F8(arg0, 3);
    arg1[2] = (a >> 2) & 1;
    arg1[1] = (a << 0x1E) | (b << 0xF) | c;
    for (u32 i = 0; i < n; i++)
        func_002527F8(arg0, 8);
    if (func_00252740(arg0, 0x20) == 0x1BB)
    {
        arg1[3] = 1;
        func_0024B4C8(arg0, arg1);
    }
    else
    {
        arg1[3] = 0;
    }
    return 1;
}

extern "C" u32 strlen(const char *);
extern "C" void *memcpy(void *, const void *, u32);
extern char data_002B94C0[];

void func_0024A348(char *arg0)
{
    if (arg0 != 0)
    {
        const char *src = (const char *)((u32)data_002B94C0 | 0x20000000);
        u32 len = (strlen(src) >= 0x400U) ? 0x3FF : strlen(src);
        memcpy(arg0, (const char *)((u32)data_002B94C0 | 0x20000000), len);
        arg0[len] = 0;
    }
}

int IsHandleValid23BD30(void *); // 0x0023BD30
void SleepUntilAlarm249EE8(int); // 0x00249EE8
void SignalSema(int); // 0x00239980

#ifdef NON_MATCHING
// 0x00249F30: 35 of 57 words differ
// 2026-12-23: the body was rewritten; 51 of 51 words differ (counts above are older).
int func_00249F30(int arg0, int *arg1, int *arg2)
{
    if (!data_0027FE80)
        return -1;
    s32 busy = IsHandleValid23BD30(data_002B8F00);
    if (!arg0)
    {
        while (busy)
        {
            busy = IsHandleValid23BD30(data_002B8F00);
            do { } while (0);
            SleepUntilAlarm249EE8(0x3C);
        }
    }
    busy = (!busy);
    if (arg1)
        *arg1 = data_0027FE80;
    __typeof__(arg2) tmp1 = arg2;
    if (busy)
    {
        data_0027FE80 = 0;
        if (tmp1)
            *tmp1 = data_002BA4C0[0];
        SignalSema(data_0027FE84);
    }
    return busy;
}
#endif

int PollSema(int); // 0x002399B0
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
extern int data_002B8F80[];

int func_00249718(int arg0)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[5] = arg0;
    int r = sceSifCallRpc(data_002B8F00, 0x14, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 0x14;
    else
        SignalSema(data_0027FE84);
    return r;
}

int func_00249A00(int arg0)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[0] = arg0;
    int r = sceSifCallRpc(data_002B8F00, 3, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 3;
    else
        SignalSema(data_0027FE84);
    return r;
}

int func_0024A710(int arg0)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[0] = arg0;
    int r = sceSifCallRpc(data_002B8F00, 0xA, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 0xA;
    else
        SignalSema(data_0027FE84);
    return r;
}

extern int data_002B9400[];
void sceSifWriteBackDCache(void *, int); // 0x00241790
void func_0024A010(int); // 0x0024A010

int func_0024A068(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[1] = arg0;
    data_002B8F80[2] = arg1;
    data_002B8F80[7] = (int)data_002B9400;
    if (arg2 != 0)
        data_002B8F80[5] = 1;
    else
        data_002B8F80[5] = 0;
    if (arg3 != 0)
        data_002B8F80[4] = 1;
    else
        data_002B8F80[4] = 0;
    if (arg4 != 0)
        data_002B8F80[3] = 1;
    else
        data_002B8F80[3] = 0;
    data_002B8F28 = (int *)arg2;
    data_002B8F2C = (int *)arg3;
    data_002B8F30 = (int *)arg4;
    sceSifWriteBackDCache(data_002B9400, 0xC0);
    int r = sceSifCallRpc(data_002B8F00, 1, 1, data_002B8F80, 0x30, data_002BA4C0, 4, (void (*)())func_0024A010, (int)data_002B9400);
    if (r == 0)
        data_0027FE80 = 1;
    else
        SignalSema(data_0027FE84);
    return r;
}
int func_002497D0(int arg0)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[1] = arg0;
    int r = sceSifCallRpc(data_002B8F00, 0x15, 0, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r != 0)
    {
        SignalSema(data_0027FE84);
        return r;
    }
    SignalSema(data_0027FE84);
    return data_002BA4C0[0];
}

int func_00249AB8(int arg0, int arg1, int arg2)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[0] = arg0;
    data_002B8F80[4] = arg1;
    data_002B8F80[5] = arg2;
    int r = sceSifCallRpc(data_002B8F00, 4, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 4;
    else
        SignalSema(data_0027FE84);
    return r;
}

long func_0024ACE8(int, int); // 0x0024ACE8
extern long data_0027FE88[];

struct UnkEntry24B280
{
    long mKey00;
    long mVal08;
    int mField10;
    int mField14;
};

struct UnkSub24B280
{
    char pad00[0x44];
    UnkEntry24B280 *mEntries44;
    int mCount48;
};

struct UnkObj24B280
{
    char pad00[0x40];
    UnkSub24B280 *mSub40;
};

#ifdef NON_MATCHING
// 0x0024B280: 21 of 61 words differ ($a0/$a2/$a3 reg rotation)
int func_0024B280(UnkObj24B280 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    int ret;
    struct S { long a; long b; };
    ret = 0;
    __typeof__(arg0->mSub40) tmp1 = arg0->mSub40;
    UnkEntry24B280 *entries = (tmp1)->mEntries44;
    long key = func_0024ACE8(arg1, arg2);
    int i;
    i = 0;
    while (i < ((tmp1)->mCount48))
    {
        if (key == entries[i].mKey00)
        {
            ret = entries[i].mField10;
            break;
        }
        i++;
    }
    do {
        if (i < 0x40)
        {
            do {
                (tmp1)->mCount48 = ((tmp1)->mCount48) + 1;
                entries[i].mKey00 = key;
                entries[i].mField14 = arg4;
                entries[i].mField10 = arg3;
                entries[i].mVal08 = ((S *)data_0027FE88)[arg1].b;
            } while (0);
        }
        return ret;
    } while (0);
}
#endif

extern "C" char *strncpy(char *, const char *, u32);
extern char data_002B8FB0[];
extern char data_002B8F40[];

int func_0024A3D0(int arg0, int arg1, const char *arg2, int arg3)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0)
    {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(char **)(data_002B8FB0 + 0x10) = data_002B94C0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    data_002B8FB0[0x413] = 0;
    sceSifWriteBackDCache(data_002B94C0, 0x400);
    int r = sceSifCallRpc(data_002B8F00, 0xC, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, (void (*)())func_0024A348, arg3);
    if (r == 0)
        data_0027FE80 = 0xC;
    else
        SignalSema(data_0027FE84);
    return r;
}

int func_0024A520(int arg0, int arg1)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[2] = arg1;
    data_002B8F80[1] = arg0;
    int r = sceSifCallRpc(data_002B8F00, 0x10, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 0x10;
    else
        SignalSema(data_0027FE84);
    return r;
}

int func_00249C20(int arg0, void *arg1, int arg2)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[0] = arg0;
    data_002B8F80[7] = (int)data_002B9400;
    data_002B8F80[6] = (int)arg1;
    data_002B8F80[3] = arg2;
    sceSifWriteBackDCache(arg1, arg2);
    sceSifWriteBackDCache(data_002B9400, 0xC0);
    int r = sceSifCallRpc(data_002B8F00, 5, 1, data_002B8F80, 0x30, data_002BA4C0, 4, (void (*)())func_00249B90, (int)data_002B9400);
    if (r == 0)
        data_0027FE80 = 5;
    else
        SignalSema(data_0027FE84);
    return r;
}

void FlushCache(int); // 0x00239BE0

int func_0024A9A0(int arg0, int arg1, const char *arg2, const char *arg3)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0 || arg3 == 0)
    {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    *(int *)(data_002B8FB0 + 8) = 0x10;
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    data_002B8FB0[0x413] = 0;
    strncpy(data_002B8F40 + 0x20, arg3, 0x20);
    data_002B8F40[0x3F] = 0;
    *(char **)(data_002B8FB0 + 0x10) = data_002B8F40;
    FlushCache(0);
    int r = sceSifCallRpc(data_002B8F00, 0xE, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 0x13;
    else
        SignalSema(data_0027FE84);
    return r;
}
int func_0024AB08(int arg0, int arg1) {
    int temp_v0;
    if (PollSema(data_0027FE84) < 0) {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0) {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[2] = arg1;
    data_002B8F80[1] = arg0;
    temp_v0 = sceSifCallRpc(data_002B8F00, 0x11, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (temp_v0 == 0) {
        data_0027FE80 = 0x11;
    } else {
        SignalSema(data_0027FE84);
    }
    return temp_v0;
}

int func_0024A1F0(int arg0, int arg1, const char *arg2, int arg3, int arg4, int arg5) {
    int r;
    if (PollSema(data_0027FE84) < 0) {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0) {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0) {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    *(int *)(data_002B8FB0 + 8) = arg3;
    *(int *)(data_002B8FB0 + 0xC) = arg4;
    *(int *)(data_002B8FB0 + 0x10) = arg5;
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    data_002B8FB0[0x413] = 0;
    if (arg4 >= 0) {
        sceSifWriteBackDCache((void *)arg5, arg4 << 6);
    }
    r = sceSifCallRpc(data_002B8F00, 0xD, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (r == 0) {
        data_0027FE80 = 0xD;
    } else {
        SignalSema(data_0027FE84);
    }
    return r;
}

int func_0024ABD0(int arg0, int arg1, const char *arg2) {
    int r;
    if (PollSema(data_0027FE84) < 0) {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0) {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0) {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    data_002B8FB0[0x413] = 0;
    r = sceSifCallRpc(data_002B8F00, 0x12, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (r == 0) {
        data_0027FE80 = 0x12;
    } else {
        SignalSema(data_0027FE84);
    }
    return r;
}

int func_00249890(int arg0, int arg1, const char *arg2, int arg3) {
    int r;
    if (PollSema(data_0027FE84) < 0) {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0) {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0) {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 8) = arg3;
    *(int *)(data_002B8FB0 + 4) = arg1;
    data_002B8FB0[0x413] = 0;
    r = sceSifCallRpc(data_002B8F00, 2, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (r == 0) {
        data_0027FE80 = 2;
    } else {
        SignalSema(data_0027FE84);
    }
    return r;
}

int func_0024A5E8(int arg0, int arg1, const char *arg2) {
    int r;
    if (PollSema(data_0027FE84) < 0) {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0) {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0) {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    data_002B8FB0[0x413] = 0;
    *(int *)(data_002B8FB0 + 8) = 0;
    r = sceSifCallRpc(data_002B8F00, 0xF, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (r == 0) {
        data_0027FE80 = 0xF;
    } else {
        SignalSema(data_0027FE84);
    }
    return r;
}

void SetAlarm(u16, void (*)(), int); // 0x002396E0
void SleepThread();                     // 0x00239880
extern "C" int GetThreadId();           // 0x00239850
void func_00249EC0();                     // 0x00249EC0

void SleepUntilAlarm249EE8(int arg0)
{
    SetAlarm(arg0, func_00249EC0, GetThreadId());
    SleepThread();
}

struct UnkSub24BF18
{
    int mField00;
    int mField04;
    int mField08;
    char pad0C[0x74];
    int mField80;
    char pad84[0x28];
    int mFieldAC;
};

struct UnkObj24BF18
{
    char pad00[0x08];
    int mField08;
    char pad0C[0x34];
    UnkSub24BF18 *mSub40;
};

extern "C" void func_0024C690(); // 0x0024C690
extern "C" void func_0024C778(); // 0x0024C778
extern int data_00280084;
void func_0024C8D8(int, int);    // 0x0024C8D8
extern int data_0027FF58;
extern int data_00280080;

void func_0024BDA8(int arg0, int arg1, int arg2)
{
    int size = (arg2 + 0x13) / 16 * 16;
    data_0027FF58 = arg1;
    data_00280080 = size;
    func_0024C8D8(arg1, size);
}

void func_0024BF18(UnkObj24BF18 *arg0)
{
    UnkSub24BF18 *s = arg0->mSub40;
    s->mField00 = 0;
    s->mField04 = 0;
    s->mField08 = 0;
    arg0->mField08 = 0;
    s->mField80 = -1;
    s->mFieldAC = 0;
    func_0024C778();
    data_00280084 = 0;
    func_0024C690();
}

int DIntr(); // 0x00240AE8
int EIntr(); // 0x00240B30
extern "C" void func_00256030(); // 0x00256030

// Stops both IPU DMA channels. The last D_ENABLEW write is not volatile: it goes in the delay slot.
void StopIpuDma24BAC0()
{
    DIntr();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 &= ~0x100;
    *(volatile u32 *)0x1000B400 &= ~0x100;
    *(u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    EIntr();
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    func_00256030();
}

f32 func_00248F68(int arg0, f32 x, f32 y)
{
    union { f32 f; int i; } u;
    do
    {
        u.f = x;
    } while (0);
    int ix;
    ix = u.i;
    ix &= 0x7FFFFFFF;
    if (ix <= 0x31FFFFFF && (int)x == 0)
        return x;
    f32 z = x * x;
    f32 v = z * x;
    f32 r = (z * ((z * ((z * ((z * 1.589691e-10f) + -2.505076e-8f)) + 0.0000027557314f)) + -0.0001984127f)) + 0.008333334f;
    if (arg0 == 0)
        return x + v * (z * r + -0.16666667f);
    return x - ((z * (y * 0.5f - v * r) - y) - v * -0.16666667f);
}

f32 CosKernel2484C0(f32 x, f32 y)
{
    int bits;
    f32 z;
    f32 r;
    GET_BITS_249330(bits, x);
    bits &= 0x7FFFFFFF;
    if (bits < 0x32000000)
    {
        if ((int)x == 0)
            return 1.0f;
    }
    z = x * x;
    r = z * (4.1666668e-2f + z * (-1.3888889e-3f + z * (2.4801588e-5f + z * (-2.7557314e-7f + z * (2.0875723e-9f + z * -1.1359648e-11f)))));
    if (bits < 0x3E99999A)
    {
        return 1.0f - (0.5f * z - (z * r - x * y));
    }
    else
    {
        f32 part;
        f32 half;
        f32 rest;
        if (bits > 0x3F480000)
            part = 0.28125f;
        else
            SET_BITS_249330(part, bits - 0x01000000);
        half = 0.5f * z - part;
        rest = 1.0f - part;
        return rest - (half - (z * r - x * y));
    }
}

struct Unk64_24A7C8
{
    int w[16];
};

int func_0024A7C8(int arg0, int arg1, const char *arg2, Unk64_24A7C8 *arg3, int arg4)
{
    if (PollSema(data_0027FE84) < 0)
    {
        return -0xC8;
    }
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    if (arg2 == 0 || *arg2 == 0)
    {
        SignalSema(data_0027FE84);
        return -0xD2;
    }
    arg4 &= 7;
    *(int *)(data_002B8FB0 + 0) = arg0;
    *(int *)(data_002B8FB0 + 4) = arg1;
    *(int *)(data_002B8FB0 + 8) = arg4;
    *(Unk64_24A7C8 *)data_002B8F40 = *arg3;
    *(char **)(data_002B8FB0 + 0x10) = data_002B8F40;
    strncpy(data_002B8FB0 + 0x14, arg2, 0x3FF);
    data_002B8FB0[0x413] = 0;
    FlushCache(0);
    int v0 = sceSifCallRpc(data_002B8F00, 0xE, 1, data_002B8FB0, 0x414, data_002BA4C0, 4, 0, 0);
    if (v0 == 0)
    {
        data_0027FE80 = 0xE;
    }
    else
    {
        SignalSema(data_0027FE84);
    }
    return v0;
}
f32 func_00249500(f32 x, f32 y)
{
    u32 ix, iy;
    do { union { f32 f; u32 u; } u; u.f = x; ix = u.u; } while (0);
    do { union { f32 f; u32 u; } u; u.f = y; iy = u.u; } while (0);
    do { union { f32 f; u32 u; } u; u.u = (ix & 0x7FFFFFFF) | (iy & 0x80000000); x = u.f; } while (0);
    return x;
}

int CreateSema(void *);
int WaitSema(int);
void sceSifInitRpc(int);
int sceSifBindRpc(void *, int, int);
extern "C" int printf(const char *, ...);
int func_00249F30(int, int *, int *);

int func_00249530(void)
{
    int sema[6];
    if (data_0027FE84 < 0)
    {
        sema[5] = 0;
        sema[2] = 1;
        sema[1] = 1;
        data_0027FE84 = CreateSema(sema);
    }
    func_00249F30(0, 0, 0);
    WaitSema(data_0027FE84);
    sceSifInitRpc(0);
    while (1)
    {
        if (sceSifBindRpc(data_002B8F00, (int)0x80000400, 0) < 0)
        {
            printf("bind error libmc \n");
            for (;;)
                ;
        }
        if (data_002B8F00[9] != 0)
            break;
        int i = 0x100000;
        do
        {
            i--;
        } while (i != 0);
    }
    int r = sceSifCallRpc(data_002B8F00, 0xFE, 0, data_002B8F80, 0x30, data_002BA4C0, 0xC, 0, 0);
    SignalSema(data_0027FE84);
    if (r < 0)
    {
        data_002B8F00[9] = 0;
        return r - 0x64;
    }
    if (data_002BA4C0[1] < 0x20A)
    {
        printf("libmc: too old release of mcserv.irx\n");
        data_002B8F00[9] = 0;
        return -0x78;
    }
    if (data_002BA4C0[2] < 0x20E)
    {
        printf("libmc: too old release of mcman.irx\n");
        data_002B8F00[9] = 0;
        return -0x79;
    }
    return data_002BA4C0[0];
}

int func_0024B4C8(int arg0, int *arg1)
{
    func_002527F8(arg0, 0x38);
    func_002527F8(arg0, 0x28);
    while (1)
    {
        if (func_00252740(arg0, 1) != 1)
            break;
        func_002527F8(arg0, 0x18);
    }
    return 1;
}

struct UnkSend249D40
{
    int mField00;
    char pad04[8];
    int mField0C;
    char pad10[4];
    u32 mHead14;
    int mField18;
    char pad1C[4];
    u8 mData20[0x10];
};

int func_00249D40(int arg0, const u8 *arg1, int arg2)
{
    if (PollSema(data_0027FE84) < 0)
        return -0xC8;
    if (data_002B8F00[9] == 0)
    {
        SignalSema(data_0027FE84);
        return -0x64;
    }
    data_002B8F80[0] = arg0;
    if (arg2 < 0x11)
    {
        data_002B8F80[5] = arg2;
        data_002B8F80[3] = 0;
        data_002B8F80[6] = 0;
    }
    else
    {
        u32 base = (u32)arg1 - 0x10;
        int head = (((u32)arg1 - 1) & 0xFFFFFFF0) - base;
        data_002B8F80[3] = arg2 - head;
        data_002B8F80[5] = head;
        data_002B8F80[6] = (int)(arg1 + head);
    }
    for (u32 i = 0; i < ((UnkSend249D40 *)data_002B8F80)->mHead14; i++)
    {
        ((UnkSend249D40 *)data_002B8F80)->mData20[i] = arg1[i];
    }
    FlushCache(0);
    int r = sceSifCallRpc(data_002B8F00, 6, 1, data_002B8F80, 0x30, data_002BA4C0, 4, 0, 0);
    if (r == 0)
        data_0027FE80 = 6;
    else
        SignalSema(data_0027FE84);
    return r;
}

struct UnkStreamKind24AD70
{
    u64 mValue00;
    u64 mMask08;
};

// Finds the kind of a packet from its start code and the number of its stream; 0 if it is none of the ten.
int func_0024AD70(u32 *kind, int *number, u64 code)
{
    UnkStreamKind24AD70 *entry = (UnkStreamKind24AD70 *)data_0027FE88;
    int found = 0;
    u64 masked;
    u64 bits;
    for (u32 i = 0; i < 10 && !found; i++, entry++)
    {
        switch (entry->mMask08)
        {
        case 0xFFFFFFFFFF:
            masked = code & 0xFFFFFF0000;
            if (masked == entry->mValue00)
            {
                *kind = i;
                *number = code & 0xFFFF;
                found = 1;
            }
            break;
        case 0xFFFF000000:
            switch (entry->mValue00)
            {
            case 0xBD20000000:
                masked = code & 0xFFE0000000;
                bits = 0x1F;
                break;
            case 0xBD80000000:
            case 0xBD88000000:
            case 0xBD90000000:
            case 0xBDA0000000:
                masked = code & 0xFFF8000000;
                bits = 7;
                break;
            default:
                masked = code & 0xFFFF000000;
                bits = 0;
                break;
            }
            if (masked == entry->mValue00)
            {
                *kind = i;
                *number = (code >> 24) & bits;
                found = 1;
            }
            break;
        case 0xFF00000000:
            if (entry->mValue00 == 0xE000000000)
            {
                masked = code & 0xF000000000;
                bits = 0xF;
            }
            else if (entry->mValue00 == 0xC000000000)
            {
                masked = code & 0xE000000000;
                bits = 0x1F;
            }
            else
            {
                masked = code & entry->mMask08;
                bits = 0;
            }
            if (masked == entry->mValue00)
            {
                *kind = i;
                *number = (code >> 32) & bits;
                found = 1;
            }
            break;
        }
    }
    return found;
}

float func_00249500(float, float); // 0x00249500

// value * 2 ^ power
float ScaleByPowerOfTwo2493A0(float x, int power)
{
    int bits;
    int exponent;
    GET_BITS_249330(bits, x);
    exponent = (bits & 0x7F800000) >> 23;
    if (exponent == 0)
    {
        if ((bits & 0x7FFFFFFF) == 0)
            return x;
        x *= 33554432.0f;
        GET_BITS_249330(bits, x);
        exponent = ((bits & 0x7F800000) >> 23) - 25;
        if (power < -50000)
            return 1e-30f * x;
    }
    if (exponent == 0xFF)
        return x + x;
    exponent = exponent + power;
    if (exponent > 0xFE)
        return 1e30f * func_00249500(1e30f, x);
    if (exponent > 0)
    {
        SET_BITS_249330(x, (bits & 0x807FFFFF) | (exponent << 23));
        return x;
    }
    if (exponent < -24)
    {
        if (power > 50000)
            return 1e30f * func_00249500(1e30f, x);
        else
            return 1e-30f * func_00249500(1e-30f, x);
    }
    exponent += 25;
    SET_BITS_249330(x, (bits & 0x807FFFFF) | (exponent << 23));
    return x * 2.98023224e-8f;
}

extern f32 data_002B0370[];

#ifdef NON_MATCHING
// 0x00249070: 158/165 diffs ($f14/$f15 copy of x, y in prologue).
f32 func_00249070(int arg0, f32 x, f32 y)
{
    int ix;
    UnkFloatBits249330 hx;
    do { hx.f = x; } while (0);
    ix = hx.u & 0x7FFFFFFF;
    if (ix <= 0x317FFFFF)
    {
        if ((int)x == 0)
        {
            if ((ix | (arg0 + 1)) == 0)
                return 1.0f / FloatAbs249330(x);
            if (arg0 != 1)
                return -1.0f / x;
            return x;
        }
    }
    if (ix > 0x3F2CA13F)
    {
        if ((int)hx.u < 0)
        {
            x = -x;
            y = -y;
        }
        f32 t;
        t = 3.7748947e-8f - y;
        y = 0.0f;
        x = t + (0.7853981f - x);
    }
    f32 z = x * x;
    f32 z2 = z * z;
    f32 p = data_002B0370[1] + z2 * (data_002B0370[3] + z2 * (data_002B0370[5] + z2 * (data_002B0370[7] + z2 * (data_002B0370[9] + z2 * data_002B0370[11]))));
    p = y + z * (z * p + z * (data_002B0370[2] + z2 * (data_002B0370[4] + z2 * (data_002B0370[6] + z2 * (data_002B0370[8] + z2 * (data_002B0370[10] + z2 * data_002B0370[12]))))) + y) + data_002B0370[0] * z;
    z *= x;
    z2 = x + p;
    if (ix > 0x3F2CA13F)
    {
        z = (f32)arg0;
        return (f32)(1 - (((int)hx.u >> 30) & 2)) * (z - 2.0f * (x - ((z2 * z2) / (z2 + z) - p)));
    }
    if (1 == arg0)
        return z2;
    UnkFloatBits249330 wb, tb;
    do { wb.f = z2; } while (0);
    wb.u &= (0xFFFFF000);
    do { tb.f = (-1.0f / z2); } while (0);
    return tb.f + (-1.0f / z2) * (tb.f * tb.f + (wb.f + 1.0f) * (p - (wb.f - x)));
    tb.u &= 0xFFFFF000;
}
#endif

struct UnkBit252760
{
    char pad00[0x18];
    s64 mField18;
};

struct UnkPes24B538
{
    s64 mField00;
    int mField08;
    int mField0C;
    s64 mField10;
    s64 mField18;
    int mField20;
    int mField24;
    int mField28;
};

void func_00252890(UnkBit252760 *, int); // 0x00252890
void MpegError24C880(const char *); // 0x0024C880
extern u8 data_0027FF28[];
extern int data_002B0420;

#ifdef NON_MATCHING
// 0x0024B538: 96 one-sided diffs (startPos/escrFlag register allocation & tail merge).
int func_0024B538(UnkBit252760 *arg0, UnkPes24B538 *arg1)
{
    int ret;
    arg1->mField28 = arg0->mField18;
    func_002527F8((int)arg0, 0x18);
    arg1->mField00 = (s64)func_002527F8((int)arg0, 8) << 0x20;
    arg1->mField08 = func_002527F8((int)arg0, 0x10);
    s64 streamId = arg1->mField00;
    arg1->mField10 = -1;
    arg1->mField18 = -1;
    if (streamId != ((s64)0xBC << 0x20)
        && streamId != ((s64)0xBE << 0x20)
        && streamId != ((s64)0xBF << 0x20)
        && streamId != ((s64)0xF0 << 0x20)
        && streamId != ((s64)0xF1 << 0x20)
        && streamId != ((s64)0xFF << 0x20)
        && streamId != ((s64)0xF2 << 0x20)
        && streamId != ((s64)0xF8 << 0x20))
    {
        func_002527F8((int)arg0, 2);
        arg1->mField0C = func_002527F8((int)arg0, 2);
        func_002527F8((int)arg0, 4);
        u32 ptsDtsFlags = func_002527F8((int)arg0, 2);
        int escrFlag = func_002527F8((int)arg0, 1);
        int flags4 = func_002527F8((int)arg0, 4);
        int extFlag = func_002527F8((int)arg0, 1);
        int headerLen = func_002527F8((int)arg0, 8);
        s64 rawPos = arg0->mField18;
        s64 startPos = (s32)rawPos;
        if (ptsDtsFlags & 2)
        {
            func_002527F8((int)arg0, 4);
            u32 p0 = func_002527F8((int)arg0, 3);
            func_00252848((int)arg0);
            u32 p1 = func_002527F8((int)arg0, 0xF);
            func_00252848((int)arg0);
            u32 p2 = func_002527F8((int)arg0, 0xF);
            func_00252848((int)arg0);
            arg1->mField10 = ((s64)((p0 >> 2) & 1) << 0x20) | ((p0 << 0x1E) | (p1 << 0xF) | p2);
        }
        if (ptsDtsFlags == 3)
        {
            func_002527F8((int)arg0, 4);
            u32 d0 = func_002527F8((int)arg0, 3);
            func_00252848((int)arg0);
            u32 d1 = func_002527F8((int)arg0, 0xF);
            func_00252848((int)arg0);
            u32 d2 = func_002527F8((int)arg0, 0xF);
            func_00252848((int)arg0);
            arg1->mField18 = ((s64)((d0 >> 2) & 1) << 0x20) | ((d0 << 0x1E) | (d1 << 0xF) | d2);
        }
        if (escrFlag == 1)
            func_002527F8((int)arg0, 0x30);
        if (flags4 != 0)
            func_002527F8((int)arg0, data_0027FF28[flags4]);
        if (extFlag == 1)
        {
            int privFlag = func_002527F8((int)arg0, 1);
            int packHeaderFlag = func_002527F8((int)arg0, 1);
            int seqCounterFlag = func_002527F8((int)arg0, 1);
            int pstdFlag = func_002527F8((int)arg0, 1);
            func_002527F8((int)arg0, 3);
            int ext2Flag = func_002527F8((int)arg0, 1);
            if (privFlag == extFlag)
            {
                func_002527F8((int)arg0, 0x30);
                func_002527F8((int)arg0, 0x30);
                func_002527F8((int)arg0, 0x20);
            }
            if (packHeaderFlag == extFlag)
            {
                MpegError24C880((const char *)&data_002B0420);
                return 0;
            }
            if (seqCounterFlag == extFlag)
                func_002527F8((int)arg0, 0x10);
            if (pstdFlag == extFlag)
                func_002527F8((int)arg0, 0x10);
            if (ext2Flag == extFlag)
            {
                func_00252848((int)arg0);
                u32 len2 = func_002527F8((int)arg0, 7);
                if (len2 != 0)
                {
                    u32 i = 0;
                    do
                    {
                        func_002527F8((int)arg0, 8);
                        i++;
                    } while (i < len2);
                }
            }
        }
        int stuffing = headerLen - (int)(((arg0->mField18 - startPos) << 0x1D) >> 0x20);
        if (stuffing != 0)
            func_00252890(arg0, stuffing);
        int payloadLen = arg1->mField08 - headerLen;
        int var_a1 = payloadLen - 3;
        arg1->mField24 = var_a1;
        arg1->mField20 = arg0->mField18;
        if (arg1->mField00 == ((s64)0xBD << 0x20))
        {
            var_a1 = payloadLen - 7;
            arg1->mField00 |= (u32)func_002527F8((int)arg0, 0x20);
        }
        if (var_a1 != 0)
        {
            func_00252890(arg0, var_a1);
            return 1;
        }
        return 1;
    }
    else if (streamId == ((s64)0xBC << 0x20)
        || streamId == ((s64)0xBF << 0x20)
        || streamId == ((s64)0xF0 << 0x20)
        || streamId == ((s64)0xF1 << 0x20)
        || streamId == ((s64)0xFF << 0x20)
        || streamId == ((s64)0xF2 << 0x20)
        || streamId == ((s64)0xF8 << 0x20))
    {
        int len = arg1->mField08;
        if (streamId == ((s64)0xBF << 0x20))
        {
            len -= 4;
            arg1->mField00 |= (u32)func_002527F8((int)arg0, 0x20);
        }
        ret = 1;
        if (len != 0)
        {
            func_00252890(arg0, len);
            ret = 1;
        }
    }
    else if (streamId == ((s64)0xBE << 0x20))
    {
        int len = arg1->mField08;
        ret = 1;
        if (len != 0)
        {
            func_00252890(arg0, len);
            ret = 1;
        }
    }
    else
    {
        ret = 1;
    }
    return ret;
}
#endif

#ifdef NON_MATCHING
extern const int data_002AFF18[];
extern const int data_002B0230[32];
extern int func_00248618(float *, float *, int, int, int, const int *); // 0x00248618

int func_002480E0(float x, float *y)
{
    float z, w, t, r, fn;
    float tx[3];
    int e0, i, j, nx, n, ix, hx;

    GET_BITS_249330(hx, x);
    ix = hx & 0x7FFFFFFF;

    if (ix <= 0x3F490FD8)
    {
        y[0] = x;
        y[1] = 0.0f;
        return 0;
    }

    if (ix <= 0x4016CBE3)
    {
        if (hx > 0)
        {
            z = x - 1.5707855f;
            if ((ix & 0xFFFFFFF0) != 0x3FC90FD0)
            {
                r = 0.000010804334f;
            }
            else
            {
                z -= 0.000010804273f;
                r = 6.0771e-11f;
            }
            y[0] = z - r;
            y[1] = (z - y[0]) - r;
            return 1;
        }
        else
        {
            z = x + 1.5707855f;
            if ((ix & 0xFFFFFFF0) != 0x3FC90FD0)
            {
                r = 0.000010804334f;
            }
            else
            {
                z += 0.000010804273f;
                r = 6.0771e-11f;
            }
            y[0] = z + r;
            y[1] = (z - y[0]) + r;
            return -1;
        }
    }

    if (ix <= 0x43490F80)
    {
        t = FloatAbs249330(x);
        n = (int)(t * 0.6366198f + 0.5f);
        fn = (float)n;
        r = t - fn * 1.5707855f;
        w = fn * 0.000010804334f;
        if (n < 32)
        {
            z = r - w;
            if ((ix & 0xFFFFFF00) != data_002B0230[n - 1])
            {
                y[0] = z;
                goto done_small;
            }
            goto recompute;
        }
        else
        {
            z = r - w;
recompute:
            j = ix >> 23;
            y[0] = z;
            GET_BITS_249330(i, z);
            i = j - (((unsigned)i >> 23) & 0xFF);
            if (i > 8)
            {
                t = r;
                w = fn * 0.000010804273f;
                r = t - w;
                w = fn * 6.0771e-11f - ((t - r) - w);
                z = r - w;
                y[0] = z;
                GET_BITS_249330(i, z);
                i = j - (((unsigned)i >> 23) & 0xFF);
                if (i > 25)
                {
                    t = r;
                    w = fn * 6.0770944e-11f;
                    r = t - w;
                    w = fn * 6.123234e-17f - ((t - r) - w);
                    z = r - w;
                    y[0] = z;
                }
            }
        }
done_small:
        y[1] = (r - z) - w;
        if (hx < 0)
        {
            y[0] = -y[0];
            y[1] = -y[1];
            return -n;
        }
        else
        {
            return n;
        }
    }

    if (ix >= 0x7F800000)
    {
        y[0] = y[1] = x - x;
        return 0;
    }

    e0 = (ix >> 23) - 134;
    SET_BITS_249330(z, ix - (e0 << 23));
    for (i = 0; i < 2; i++)
    {
        tx[i] = (float)((int)z);
        z = (z - tx[i]) * 256.0f;
    }
    tx[2] = z;
    nx = 3;
    while (tx[nx - 1] == 0.0f)
        nx--;
    n = func_00248618(tx, y, e0, nx, 2, data_002AFF18);
    if (hx < 0)
    {
        y[0] = -y[0];
        y[1] = -y[1];
        return -n;
    }
    return n;
}
#endif

#ifdef NON_MATCHING
u64 func_0024ACE8(u32 arg0, u64 arg1)
{
    u64 ret = 0;
    int shift = 0;
    if (arg0 < 10U)
    {
        UnkStreamKind24AD70 *entry = (UnkStreamKind24AD70 *)data_0027FE88;
        u64 mask = entry[arg0].mMask08;
        if (mask == 0xFFFF000000ULL)
        {
            shift = 0x18;
        }
        else if (mask < 0xFFFF000000ULL && mask == 0xFF00000000ULL)
        {
            shift = 0x20;
        }
        ret = entry[arg0].mValue00 | (arg1 << shift);
    }
    return ret;
}
#endif

struct UnkEntry24AF70
{
    s64 mId00;
    s64 mMask08;
    int (*mCb10)(int, void *, int, int);
    int mArg14;
};

struct UnkSub24AF70
{
    char mPad00[0x44];
    UnkEntry24AF70 *mEntries44;
    int mCount48;
};

struct UnkObj24AF70
{
    char mPad00[0x40];
    UnkSub24AF70 *mSub40;
};

struct UnkBit24AF70
{
    char mPad00[0x18];
    u64 mField18;
    char mPad20[0x10];
};

struct UnkCtx24AF70
{
    int mHeader00[6];
    UnkPes24B538 mPes18;
};

struct UnkMsg24AF70
{
    int m00;
    int m04;
    int m08;
    int m0C;
    s64 m10;
    s64 m18;
};

extern "C" void func_00252708__FP12UnkBit252760iii(UnkBit24AF70 *, int, int, int); // 0x00252708
extern "C" int func_002528E8__FP12UnkObj2528E8i(UnkBit24AF70 *, int); // 0x002528E8
int func_0024B538(UnkBit252760 *, UnkPes24B538 *); // 0x0024B538

#ifdef NON_MATCHING
// 0x0024AF70: 174/178 diffs — register allocation & madd vs pointer induction in entry loop.
int func_0024AF70(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    int s4 = 1;
    UnkSub24AF70 *s6 = ((UnkObj24AF70 *)arg0)->mSub40;
    int (*spA0)(int, void *, int, int) = 0;
    UnkEntry24AF70 *spA8 = s6->mEntries44;
    UnkBit24AF70 sp0;
    UnkCtx24AF70 sp30;
    func_00252708__FP12UnkBit252760iii(&sp0, arg1, arg3, arg4);
    int spA4 = 0;
    int spAC = 0;
    int s5 = arg2 * 8;
    if (s6->mCount48 > 0)
    {
        int i = 0;
        do
        {
            if (spA8[i].mId00 == (0xBDFFLL << 24))
            {
                spA4 = spA8[i].mArg14;
                spA0 = spA8[i].mCb10;
            }
            i++;
        } while (spA0 == 0 && i < s6->mCount48);
    }
    while (1)
    {
        if (func_00252740((int)&sp0, 0x20) == 0x1BA)
            func_0024B378((int)&sp0, sp30.mHeader00);
        while (func_00252740((int)&sp0, 0x18) == 1 && func_00252740((int)&sp0, 0x20) != 0x1BA && func_00252740((int)&sp0, 0x20) != 0x1B9)
        {
            if (sp0.mField18 >= (u64)s5 || s4 == 0)
                break;
            func_0024B538((UnkBit252760 *)&sp0, &sp30.mPes18);
            if ((u64)s5 >= sp0.mField18)
            {
                int i = 0;
                for (; i < s6->mCount48; i++)
                {
                    UnkEntry24AF70 *s0 = &spA8[i];
                    if (s0->mId00 == (sp30.mPes18.mField00 & s0->mMask08))
                    {
                        UnkMsg24AF70 msg;
                        msg.m00 = 6;
                        msg.m04 = func_002528E8__FP12UnkObj2528E8i(&sp0, sp30.mPes18.mField28);
                        msg.m08 = func_002528E8__FP12UnkObj2528E8i(&sp0, sp30.mPes18.mField20);
                        msg.m0C = sp30.mPes18.mField24;
                        msg.m10 = sp30.mPes18.mField10;
                        msg.m18 = sp30.mPes18.mField18;
                        s4 = s0->mCb10(arg0, &msg, s0->mArg14, sp30.mPes18.mField24);
                        break;
                    }
                }
                if (i == s6->mCount48 && spA0 != 0)
                {
                    UnkMsg24AF70 msg;
                    msg.m00 = 6;
                    msg.m04 = func_002528E8__FP12UnkObj2528E8i(&sp0, sp30.mPes18.mField28);
                    msg.m08 = func_002528E8__FP12UnkObj2528E8i(&sp0, sp30.mPes18.mField20);
                    msg.m0C = sp30.mPes18.mField24;
                    msg.m10 = sp30.mPes18.mField10;
                    msg.m18 = sp30.mPes18.mField18;
                    s4 = spA0(arg0, &msg, spA4, sp30.mPes18.mField24);
                }
                if (s4 != 0)
                    spAC = (int)((s64)(sp0.mField18 << 0x1D) >> 0x20);
            }
        }
        if ((u64)s5 < sp0.mField18 || func_00252740((int)&sp0, 0x20) != 0x1BA)
            break;
    }
    return spAC;
}
#endif
