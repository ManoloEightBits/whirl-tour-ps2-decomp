#include "common/types.h"

#include "common/libc.h"

extern int data_0027FDA0;

int func_00244BF8(int, int, int, int, int); // 0x00244BF8
int func_00244EC0();                    // 0x00244EC0
void func_00244F00(int);                // 0x00244F00
int func_00244F10();                    // 0x00244F10
int func_00245370();                    // 0x00245370
void func_002453B8(int);                // 0x002453B8
int GetVif0State2457C8();                    // 0x002457C8
extern int data_0027FD70;

int func_002448B0(int arg0, int arg1)
{
    data_0027FD70 = 1;
    return func_00244BF8(arg0, 0, 0, 1, arg1);
}

int func_00244DF0()
{
    int temp_v0;
    int var_v0;

    var_v0 = 0;
    temp_v0 = func_00244EC0();
    var_v0 = 0;
    if (temp_v0 < 4)
    {
        if (temp_v0 > 0)
        {
            func_00244F00(func_00244F10());
            var_v0 = 1;
        }
    }
    return var_v0;
}

u16 func_002453C8(); // 0x002453C8
int func_002452A0()
{
    int temp_v0;
    int var_v0;

    temp_v0 = func_00245370();
    var_v0 = 0;
    if (temp_v0 < 4)
    {
        if (temp_v0 > 0)
        {
            var_v0 = 1;
            func_002453B8(func_002453C8());
            var_v0 = 1;
        }
    }
    return var_v0;
}

int GsGetIMR();           // 0x00239C80
void func_002451E0(u16 *, int); // 0x002451E0

u16 func_002453C8()
{
    u16 sp0;

    func_002451E0(&sp0, 0x43A);
    return sp0;
}

// 0x002456C8: 2 of 10 words differ (the game has the last sw in the delay slot of jr). GCC leaves `j $31` in reorder
// mode after a volatile store and ps2eeas does not fill the slot, with or without the `#.set volatile` comments;
// plain stores use $at addressing (8 diffs). ee-gcc2.96 cannot run here to test.
void ResetVif02456C8()
{
volatile int *a = (volatile int *)0x10003810; *a = 1; volatile int *b = (volatile int *)0x10003820; *b = 6;
}

int StopVif0_2456F0(int arg0)
{
    int v0 = GetVif0State2457C8();
    if (v0 == 0)
    {
        return 0;
    }
    if (v0 == 1)
    {
        return 0;
    }
    if (arg0 == 0)
    {
        *(volatile int *)0x10003810 = 2;
    }
    else if (arg0 == 1)
    {
        *(volatile int *)0x10003810 = 4;
    }
    return 1;
}

int CancelVif0Stall245758()
{
    if (GetVif0State2457C8() != 1)
        return 0;
    *(volatile int *)0x10003810 = 8;
    return 1;
}

int SetVif0ErrorMask245798(int arg0, int arg1, int arg2)
{
    int v = arg0 | (arg1 * 2) | (arg2 * 4);
    *(volatile int *)0x10003820 = v;
    return v;
}

int GetVif0ErrorMask2457B8()
{
    return *(volatile int *)0x10003820;
}

int GetVif0State2457C8()
{
volatile int *p = (volatile int *)0x10003800; int a = *p; if (!(a & 3)) { return 0; } if (a & 0x700) { return 1; } if (a & 0xC) { return 2; } return (a & 0x3000) ? 3 : 4;
}

// touch

int GetVif1State245AF8()
{
    volatile int *p = (volatile int *)0x10003C00;
    int a = *p;
    if (!(a & 3)) { return 0; }
    if (a & 0x700) { return 1; }
    if (a & 0xC) { return 2; }
    return (a & 0x3000) ? 3 : 4;
}

int func_00245F20(int arg0)
{
    int old = data_0027FDA0;
    data_0027FDA0 = arg0;
    return old;
}

// Functions of 0x00244000..0x00247FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00246898(u32 *arg0, u32 arg1)
{
    u32 temp_v0;

    temp_v0 = *arg0;
    *arg0 = arg1;
    return (temp_v0 >> 8) & 1;
}

int func_00246EA8()
{
    return GsGetIMR();
}

int GetVif1State245AF8();
int CancelVif1Stall245A88()
{
    if (GetVif1State245AF8() != 1)
        return 0;
    *(volatile int *)0x10003C10 = 8;
    return 1;
}

extern int data_0027E310;
extern char data_002AFB58[];
extern char data_002B8ED8[];
void func_0023B2A0(void *);
int func_00244BF8(int, int, int, int, void *);
int func_00244BB0()
{
    if (data_0027E310 > 0)
    {
        func_0023B2A0(data_002AFB58);
    }
    return func_00244BF8(0, 0, 0, 6, data_002B8ED8);
}

typedef int s128_2453F0 __attribute__((mode(TI)));
union UnkBlock2453F0
{
    u16 v;
    s128_2453F0 q;
};

struct UnkOut2453F0
{
    UnkBlock2453F0 a[0x20];
    int b[7];
    u16 c[0x10];
};

int func_00245170(); // 0x00245170

#ifdef NON_MATCHING
// 0x002453F0: the game copies $s3 to $s0 and sets $a0 before the second call; ours does it in and after its slot.
int func_002453F0(UnkOut2453F0 *arg0)
{
    if (func_00245170())
        return 0;
    for (u32 i = 0; i < 0x20; i++)
    {
        UnkBlock2453F0 tmp;
        func_002451E0(&tmp.v, (i + 0x400) & 0xFFFF);
        __typeof__(arg0) tmp1 = arg0;
        tmp1->a[i].q = tmp.q;
    }
    UnkBlock2453F0 t0, t1, t2, t3, t4, t5, t6;
    do { func_002451E0(&t0.v, 0x430); } while (0);
    { int gone = 0; do { } while (gone); }
    arg0->b[0] = *(int *)&t0;
    func_002451E0(&t1.v, 0x431);
    arg0->b[1] = *(int *)&t1;
    func_002451E0(&t2.v, 0x432);
    arg0->b[2] = *(int *)&t2;
    func_002451E0(&t3.v, 0x434);
    arg0->b[3] = *(int *)&t3;
    func_002451E0(&t4.v, 0x435);
    arg0->b[4] = *(int *)&t4;
    func_002451E0(&t5.v, 0x436);
    arg0->b[5] = *(int *)&t5;
    func_002451E0(&t6.v, 0x437);
    arg0->b[6] = *(int *)&t6;
    for (u32 i = 0; 0x10 > i; i++)
    {
        UnkBlock2453F0 tmp;
        func_002451E0(&tmp.v, 0xFFFF & (i + 0x420));
        __typeof__(tmp.v) tmp2 = tmp.v;
        arg0->c[i] = tmp2;
    }
    return 1;
}
#endif

extern int data_0027FD70;
extern int data_0027E310;
extern int data_002AFB28;
extern int data_002AFB40;

int func_00244B08()
{
    data_0027FD70 = 0;
    if (data_0027E310 > 0)
        func_0023B2A0(&data_002AFB28);
    return func_00244BF8(0, 0, 0, 7, data_002B8ED8);
}

int func_00244B58()
{
    data_0027FD70 = 1;
    if (data_0027E310 > 0)
        func_0023B2A0(&data_002AFB40);
    return func_00244BF8(0, 0, 0, 8, data_002B8ED8);
}

void ClearBytes245DE0(s8 *arg0, int arg1)
{
    while (arg1-- != 0)
        *arg0++ = 0;
}

extern "C" int GsPutIMR(int); // 0x00239CA0

int SwapGsIMR246E68(int arg0)
{
    int old = GsGetIMR();
    GsPutIMR(arg0);
    return old;
}

struct UnkGs2468B0
{
    s16 mInterlace00;
    s16 mMode02;
    s16 mField04;
    s16 mVersion06;
    int mHandler08;
    int mHandler0C;
};

char *func_00246A40(); // 0x00246A40
extern "C" void SetGsCrt(int, int, int); // 0x00239560
extern "C" void RemoveIntcHandler(int, int); // 0x00239660
extern "C" int func_0023A108(int); // 0x0023A108

void func_002468B0(s16 arg0, s16 arg1, s16 arg2, s16 arg3)
{
    UnkGs2468B0 *gs;
    switch (arg0)
    {
    case 0:
        gs = (UnkGs2468B0 *)func_00246A40();
        *(volatile u64 *)0x12001000 = 0x200;
        gs->mInterlace00 = arg1;
        gs->mMode02 = arg2;
        gs->mVersion06 = (*(volatile u64 *)0x12001000 >> 16) & 0xFF;
        GsPutIMR(0xFF00);
        gs->mField04 = arg3 != 0;
        if (gs->mHandler08 != 0)
        {
            func_0023A108(2);
            RemoveIntcHandler(2, gs->mHandler0C);
            gs->mHandler08 = 0;
            gs->mHandler0C = 0;
        }
        SetGsCrt(arg1 & 1, arg2 & 0xFF, arg3 & 1);
        break;
    case 1:
        *(volatile u64 *)0x12001000 = 0x100;
        break;
    case 5:
        gs = (UnkGs2468B0 *)func_00246A40();
        gs->mInterlace00 = arg1;
        gs->mMode02 = arg2;
        gs->mField04 = arg3 != 0;
        gs->mVersion06 = (*(volatile u64 *)0x12001000 >> 16) & 0xFF;
        SetGsCrt(arg1 & 1, arg2 & 0xFF, arg3 & 1);
        break;
    }
}

struct UnkObj246108
{
    int mWords[5]; // 0x14 bytes
};
extern UnkObj246108 data_0027FE10;

UnkObj246108 func_00246108()
{
    return data_0027FE10;
}

struct Unk8_244788 { int a, b; };
void SignalSema(int); // 0x002399F0
void func_0023B2A0(void *); // 0x0023B2A0
int func_00243E98(int); // 0x00243E98
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
extern char data_0027F500[];
extern char data_002AFA50[];
extern char data_002AFA70[];
extern int data_0027E310;
extern int data_0027E32C;
extern char data_0027FD48[];
int func_00244788(Unk8_244788 *arg0)
{
    if (func_00243E98(0xF) == 0)
        return 0;
    if (data_0027E310 > 0)
        func_0023B2A0(data_002AFA50);
    if (sceSifCallRpc(data_0027FD48, 1, 0, 0, 0, data_0027F500, 0x10, 0, 0) < 0)
    {
        SignalSema(data_0027E32C);
        return 0;
    }
        *arg0 = *(Unk8_244788 *)(((int)data_0027F500 + 4) | 0x20000000);
        if (data_0027E310 > 0)
            func_0023B2A0(data_002AFA70);
        int res = *(int *)((int)data_0027F500 | 0x20000000);
        SignalSema(data_0027E32C);
        return res;
}

extern int data_0027FD78[];

int func_00245E18(int arg0)
{
    if ((u32)arg0 < 0xAU)
        return data_0027FD78[(u32)arg0];
    return 0;
}

extern char data_002AFBE8[];

#ifdef NON_MATCHING
// 39/47 diffs: C bitfield (b8 = 0) & register allocation
void func_00246240(volatile u32 *arg0, int arg1, int arg2)
{
    struct Reg246240 {
        u32 b1 : 1;
        u32 b4 : 4;
        u32 b2 : 2;
        u32 rest : 23;
        u32 b8 : 1;
        u32 b0 : 1;
    };
    { int gone = 0; do { } while (gone); }
    if (0x100 & arg0[0])
    {
        int t = 0x1000000;
        do
        {
            if (--t < 0)
            {
                ((volatile Reg246240 *)arg0)->b8 = 0;
                printf(data_002AFBE8);
            }
        } while (arg0[0] & 0x100);
    }
    arg0[0] = 0x101 | (arg0[0] & ~0xC);
    { int gone = 0; do { } while (gone); }
    if (0xFFFFFFFF != arg0[4])
        arg0[4] = arg1;
    arg0[8] = arg2;
    for (u8 gone = 0; gone < 1; gone++) ;
}

void func_00246328(volatile u32 *arg0, int arg1, int arg2)
{
    s8 t;
    {
        u8 gone = 0;
        do
        {
            if (arg0[0] & 0x100)
            {
                t = 0xFFFFFF;
                do
                {
                    __typeof__(t) tmp1 = t;
                    tmp1--;
                    if (0 > t)
                    {
                        printf(data_002AFBE8);
                        __typeof__(((~0x100))) tmp4 = ((~0x100));
                        arg0[0] &= tmp4;
                    }
                } while (arg0[0] & 0x100);
            }
            __typeof__(arg1) tmp3 = arg1;
            if (0xFFFFFFFF != arg0[4])
                arg0[4] = tmp3;
            __typeof__(arg2) tmp2 = arg2;
            arg0[0] = 0x109 | (arg0[0] & ~0xC);
            arg0[8] = tmp2;
        } while (gone);
    }
}

void func_002464D8(volatile u32 *arg0, int arg1, int arg2)
{
    int t;
    if (0x100 & arg0[0])
    {
        t = 0xFFFFFF;
        { int gone = 0; do { } while (gone); }
        do
        {
            t -= (1);
            if (!(t > -1))
            {
                for (u8 gone = 0; !(gone > 0); gone++) ;
                __typeof__(printf(data_002AFBE8)) tmp1 = printf(data_002AFBE8);
                arg0[0] &= ((~0x100));
                tmp1;
            }
        } while (0x100 & arg0[0]);
    }
    do {
        if (!(arg0[4] == 0xFFFFFFFF))
            arg0[4] = arg1;
    } while (0);
    arg0[8] = arg2;
    while (1) { break; }
    do {
        arg0[0] = 0x100 | (arg0[0] & ~0xD);
    } while (0);
}
#endif

int StopVif1_245A20(int arg0)
{
    int v0 = GetVif1State245AF8();
    if (v0 == 0)
    {
        return 0;
    }
    if (v0 == 1)
    {
        return 0;
    }
    if (arg0 == 0)
    {
        *(volatile int *)0x10003C10 = 2;
    }
    else if (arg0 == 1)
    {
        *(volatile int *)0x10003C10 = 4;
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x00246780: 34 of 45 words differ
int func_00246780(volatile u32 *arg0, u32 arg1, int arg2, int arg3)
{
    struct Reg246780 {
        u32 b8 : 1;
        u32 b0 : 8;
        u32 rest : 23;
    };
    if (arg2 == 1)
    {
        return arg0[4] < arg1;
    }
    if (arg0[4] < arg1)
    {
        s32 t = (!arg3 ? 0x01000000 : arg3) - 1;
        do
        {
            if (t < 0)
            {
                printf(data_002AFBE8);
                { int gone = 0; do { } while (gone); }
                if (((volatile Reg246780 *)arg0)->b8)
                {
                    while ((0) < 1)
                    {
                        ((volatile Reg246780 *)arg0)->b8 = 0;
                        __typeof__((0)) tmp1 = (0);
                        tmp1++;
                    }
                }
                do { } while (0);
            }
            t--;
        } while (arg0[4] < arg1);
    }
    return 0;
}
#endif

int func_00243E98(int);
void sceSifWriteBackDCache(void *, int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int);
void SignalSema(int);
extern char data_0027F500[];
extern int data_0027E32C;
extern char data_0027FD48[];
extern int data_0027F940;

int sceCdMmode(int arg0)
{
    int *mode = &data_0027F940;
    if (func_00243E98(0x22) == 0)
        return 0;
    data_0027F940 = arg0;
    sceSifWriteBackDCache(mode, 4);
    if (sceSifCallRpc(data_0027FD48, 0x22, 0, mode, 4, data_0027F500, 4, 0, 0) < 0)
    {
        SignalSema(data_0027E32C);
        return 0;
    }
    int res = *(int *)((u32)data_0027F500 | 0x20000000);
    SignalSema(data_0027E32C);
    return res;
}

#ifdef NON_MATCHING
void func_002465C8(volatile u32 *arg0, int arg1, int arg2)
{
    s32 t;
    struct Reg246240 {
        u32 b4 : 4;
        u32 rest : 23;
        u32 b0 : 1;
        u32 b2 : 2;
        u32 b1 : 1;
        u32 b8 : 1;
    };
    volatile Reg246240 *r;
    r = (volatile Reg246240 *)arg0;
    __typeof__(r) tmp2 = r;
    t = 0x1000000;
    if (arg0[0] & 0x100)
    {
        do
        {
            if (--t < 0)
            {
                printf(data_002AFBE8);
                tmp2->b8 = 0;
            }
        } while (arg0[0] & 0x100);
        for (s8 gone = 0; 1 > gone; gone++) ;
        while (1) { break; }
    }
    __typeof__(arg2) tmp1 = arg2;
    arg0[8] = tmp1;
    do {
        if (!(0xFFFFFFFF == arg0[4]))
            arg0[4] = arg1;
    } while (0);
    do {
        r->b2 = 2;
    } while (0);
    r->b0 = 0;
    r->b8 = 1;
}
#endif

typedef int s128 __attribute__((mode(TI)));

#ifdef NON_MATCHING
int func_00246140(int arg0)
{
    do { } while (0);
    if (arg0 != -1)
        *(volatile int *)0x1000E060 = arg0;
    return *(volatile int *)0x1000E060;
}
#endif

int SetVif1ErrorMask245AC8(int arg0, int arg1, int arg2)
{
    int v = arg0 | (arg1 << 1) | (arg2 << 2);
    *(volatile int *)0x10003C20 = v;
    return v;
}

int ReadVif1Fifo245D80(s128 *arg0, int arg1)
{
    int count = 0;
    int i = arg1 - 1;
    if (i != -1)
    {
        do {
            if (!(*(volatile int *)0x10003C00 & 0x1F000000))
                return count;
            count++;
            *arg0++ = *(volatile s128 *)0x10005000;
            i--;
        } while (i != -1);
    }
    return count;
}

int func_002480E0(f32 *, f32 *);
f32 func_00249070(int, f32, f32);

f32 func_00247260(f32 x)
{
    f32 y[2];
    int ix;
    do { union { f32 f; int i; } u; u.f = x; ix = u.i; } while (0);
    ix &= 0x7FFFFFFF;
    if (ix <= 0x3F490FDA)
        return func_00249070(1, x, 0.0f);
    if (ix > 0x7F7FFFFF)
        return x - x;
    int n = ((int (*)(f32 *))func_002480E0)(y);
    return func_00249070(1 - ((n & 1) * 2), y[0], y[1]);
}

extern "C" int printf(const char *, ...);

struct UnkDma246410
{
    volatile u32 chcr; // 0x00
    u32 pad04[7];
    u32 sadr; // 0x20
};

#ifdef NON_MATCHING
// 6/49 diffs at +0x040 (srl vs sra + reg alloc in while ((a >> 8) & 1))
void func_00246410(UnkDma246410 *arg0)
{
    int i = 0x1000000;
    while (arg0->chcr & 0x100)
    {
        if (--i < 0)
        {
            printf("libdma: sync timeout\n");
            int a = arg0->chcr;
            while ((a >> 8) & 1)
            {
                a &= ~0x100;
            }
            arg0->chcr = a;
        }
    }
    arg0->sadr = 0;
    arg0->chcr = ((((int)arg0->chcr & ~0xC) | 4) & ~1) | 0x100;
}
#endif

int *__errno(void);
int isnan(long);
int func_0022A8F0(double, double);
double func_0022A360(double, double);
int func_00249308(void *);
double func_002476E8(double);

extern int data_002B03A4;
extern char data_002AFDA0[];
extern double data_002AFDA8;
extern double data_002AF1C8;

double func_002472E8(double arg0)
{
    double v0 = func_002476E8(arg0);
    int mode = data_002B03A4;
    if (!(mode != -1 && !((int (*)(double))isnan)(arg0) && func_0022A8F0(arg0, 0.0) <= 0))
    {
        return v0;
    }
    else
    {
        struct
        {
            int type;
            char *name;
            double arg1;
            double arg2;
            double retval;
            int err;
        } exc;
        exc.err = 0;
        exc.arg1 = arg0;
        exc.name = "log";
        exc.arg2 = arg0;
        if (mode == 0)
            exc.retval = -3.4028234663852886e+38;
        else
            exc.retval = func_0022A360(0.0, data_002AF1C8);
        if (func_0022A8F0(arg0, 0.0) == 0)
        {
            exc.type = 2;
            if (data_002B03A4 == 2)
            {
                *__errno() = 0x22;
            }
            else if (!func_00249308(&exc))
            {
                *__errno() = 0x21;
            }
        }
        else
        {
            exc.type = 1;
            if (data_002B03A4 == 2 || !func_00249308(&exc))
            {
                *__errno() = 0x21;
            }
        }
        if (exc.err != 0)
            *__errno() = exc.err;
        return exc.retval;
    }
    return v0;
}

// 5/19 diffs at +0x034 (sw $zero, 0($a0) in jr $ra delay slot)
void func_00246850(volatile int *arg0)
{
    if (*(volatile int *)0x1000F520 == 0)
        *(volatile int *)0x1000F590 = 0x1000;
    u32 mask = ~0x100U;
    mask &= *arg0;
    *arg0 = mask;
    *(volatile int *)0x1000F590 = 0;
}

f32 func_00246EC8(f32 x)
{
    int i0;
    do { union { f32 f; int i; } u; u.f = x; i0 = u.i; } while (0);
    int j0 = ((i0 >> 23) & 0xFF) - 0x7F;
    if (j0 < 23)
    {
        if (j0 < 0)
        {
            if (1e30f + x > 0.0f)
            {
                if (i0 < 0)
                    i0 = (int)0x80000000;
                else if (i0 != 0)
                    i0 = 0x3F800000;
            }
        }
        else
        {
            int i = 0x7FFFFF >> j0;
            if ((i0 & i) == 0)
                return x;
            if (1e30f + x > 0.0f)
            {
                if (i0 > 0)
                    i0 += 0x800000 >> j0;
                i0 &= ~i;
            }
        }
    }
    else
    {
        if (j0 == 0x80)
            return x + x;
        return x;
    }
    do { union { f32 f; int i; } u; u.i = i0; x = u.f; } while (0);
    return x;
}

f32 func_00247088(f32 x)
{
    int i0;
    do { union { f32 f; int i; } u; u.f = x; i0 = u.i; } while (0);
    int j0 = ((i0 >> 23) & 0xFF) - 0x7F;
    if (j0 < 23)
    {
        if (j0 < 0)
        {
            if (1e30f + x > 0.0f)
            {
                if (i0 >= 0)
                    i0 = 0;
                else if ((i0 & 0x7FFFFFFF) != 0)
                    i0 = (int)0xBF800000;
            }
        }
        else
        {
            int i = 0x7FFFFF >> j0;
            if ((i0 & i) == 0)
                return x;
            if (1e30f + x > 0.0f)
            {
                if (i0 < 0)
                    i0 += 0x800000 >> j0;
                i0 &= ~i;
            }
        }
    }
    else
    {
        if (j0 == 0x80)
            return x + x;
        return x;
    }
    do { union { f32 f; int i; } u; u.i = i0; x = u.f; } while (0);
    return x;
}

struct UnkObj246AB8
{
    s16 mField00; // 0x00
    s16 mField02; // 0x02
    int mField04; // 0x04
    int mField08; // 0x08
};

void func_00239DE0(void);
s64 func_00239E20(void);

int func_00246AB8(void)
{
    UnkObj246AB8 *p = (UnkObj246AB8 *)func_00246A40();
    if (p->mField08 == 0)
    {
        func_00239DE0();
        if (p->mField00 == 1)
            return (*(volatile u64 *)0x12001000 >> 13) & 1;
        return 1;
    }
    s64 field = (func_00239E20() >> 13) & 1;
    if (p->mField00 == 1)
        return field;
    return 1;
}

int func_002480E0(f32 *, f32 *);
f32 CosKernel2484C0(f32, f32);
f32 func_00248F68(int, f32, f32);

f32 func_00246FA0(f32 x)
{
    f32 y[2];
    int ix;
    do { union { f32 f; int i; } u; u.f = x; ix = u.i; } while (0);
    ix &= 0x7FFFFFFF;
    if (ix <= 0x3F490FD8)
        return CosKernel2484C0(x, 0.0f);
    if (ix > 0x7F7FFFFF)
        return x - x;
    int n = ((int (*)(f32, f32 *))func_002480E0)(x, y);
    switch (n & 3)
    {
    case 0:
        return CosKernel2484C0(y[0], y[1]);
    case 1:
        return -func_00248F68(1, y[0], y[1]);
    case 2:
        return -CosKernel2484C0(y[0], y[1]);
    default:
        return func_00248F68(1, y[0], y[1]);
    }
}

f32 SinFloat247170(f32 x)
{
    f32 y[2];
    int ix;
    do { union { f32 f; int i; } u; u.f = x; ix = u.i; } while (0);
    ix &= 0x7FFFFFFF;
    if (ix <= 0x3F490FD8)
        return func_00248F68(0, x, 0.0f);
    if (ix > 0x7F7FFFFF)
        return x - x;
    int n = ((int (*)(f32, f32 *))func_002480E0)(x, y);
    switch (n & 3)
    {
    case 0:
        return func_00248F68(1, y[0], y[1]);
    case 1:
        return CosKernel2484C0(y[0], y[1]);
    case 2:
        return -func_00248F68(1, y[0], y[1]);
    default:
        return -CosKernel2484C0(y[0], y[1]);
    }
}

int func_00243E28(int); // 0x00243E28
void sceSifInitRpc(int); // 0x0023B300
extern "C" int GetThreadId(); // 0x00239850
int sceSifBindRpc(void *, int, int); // 0x0023B970
extern "C" void func_00243650(); // 0x00243650
void func_002436E8(); // 0x002436E8
void func_00243818(); // 0x00243818
extern int data_002B8C50;
extern volatile int data_0027E320;
extern volatile int data_0027E324;
extern volatile int data_0027E328;
extern int data_0027E334;
extern int data_0027E338;
extern int data_0027E33C;
extern int data_0027E340;
extern int data_0027E344;
extern int data_0027E348;
extern int data_0027E34C;
extern int data_0027E350;
extern int data_002B8E68[];
extern int data_002B8EC0;

#ifdef NON_MATCHING
// 0x00244008: 184 instructions as the game; the group of stores after GetThreadId comes out in another order.
int func_00244008(int mode)
{
    int *argument;
    int first;
    int kind;
    if (func_00243E28(1))
        return 0;
    sceSifInitRpc(0);
    int tmp1 = GetThreadId();
    data_0027E324 = 1;
    data_002B8C50 = tmp1;
    data_0027E33C = -1;
    data_0027E340 = -1;
    data_0027E338 = -1;
    data_0027E348 = -1;
    data_0027E344 = -1;
    data_0027E334 = 0;
    data_0027E350 += 1;
    data_0027E34C = -1;
    argument = &data_002B8EC0;
    char *reply;
    while (1)
    {
        s32 error = sceSifBindRpc((data_002B8E68), 0x80000592, 0);
        if (error < 0)
        {
            if (data_0027E310 > 0)
                ((void (*)(const char *, int, int))func_0023B2A0)("Libcdvd bind err %d CD_Init %d\n", error, data_0027E350);
            int wait = 0x100000;
            while (wait-- != 0)
                ;
            continue;
        }
        if (0 != (data_002B8E68)[9])
        {
            data_002B8EC0 = mode;
            data_0027E34C = 0;
            sceSifWriteBackDCache(argument, 4);
            reply = data_0027F500;
            if (sceSifCallRpc((data_002B8E68), 0, 0, argument, 4, reply, 0x10, 0, 0) < 0)
            {
                data_0027E324 = 0;
                return 0;
            }
            break;
        }
        int wait = 0x100000;
        while (wait-- != 0)
            ;
    }
    first = *(int *)((u32)(4 + reply) | 0x20000000);
    int second = *(int *)((u32)(reply + 8) | 0x20000000);
    kind = *(int *)((u32)(0xC + reply) | 0x20000000);
    u8 result;
    result = 1;
    if (kind != 0xFF)
    {
        if (kind == 0xFE)
            data_0027E310 = 1;
        else if (first / 256 < 2 || second / 256 < 2)
            result = 2;
    }
    data_0027E324 = 0;
    switch (mode)
    {
    case 5:
        if (data_0027E310 > 0)
            func_0023B2A0((void *)"Libcdvd Exit\n");
        func_002436E8();
        data_0027E328 = -1;
        data_0027E320 = -1;
        *(volatile int *)&data_0027E32C = -1;
        break;
    case 0:
    case 1:
    default:
        func_00243650();
        func_00243818();
        break;
    }
    return result;
}
#endif

extern const f32 data_002AFF10[];

// 0x00247E90: only $t1 and $t2 swapped (the sign of x and the test of iy < -126).
f32 FloatRemainder247E90(f32 x, f32 y)
{
    int n;
    int hx;
    int hy;
    int hz;
    int ix;
    int iy;
    int sx;
    int i;
    do { union { f32 f; int i; } u; u.f = x; hx = u.i; } while (0);
    while (1)
    {
        do { union { f32 f; int i; } u; u.f = y; hy = u.i; } while (0);
        sx = hx & 0x80000000;
        hx ^= sx;
        hy &= 0x7FFFFFFF;
        if (hy == 0 || hx > 0x7F7FFFFF || hy > 0x7F800000)
            return (x * y) / (x * y);
        break;
    }
    if (hx < hy)
        return x;
    if (hx == hy)
        return data_002AFF10[(u32)sx >> 31];
    if (hx <= 0x7FFFFF)
    {
        for (ix = -126, i = hx << 8; i > 0; i <<= 1)
            ix -= 1;
    }
    else
    {
        ix = (hx >> 23) - 127;
    }
    if (hy <= 0x7FFFFF)
    {
        for (iy = -126, i = hy << 8; i >= 0; i <<= 1)
            iy -= 1;
    }
    else
    {
        iy = (hy >> 23) - 127;
    }
    if (ix >= -126)
    {
        hx = 0x800000 | (hx & 0x7FFFFF);
    }
    else
    {
        n = -126 - ix;
        hx = hx << n;
    }
    if (iy >= -126)
    {
        hy = 0x800000 | (hy & 0x7FFFFF);
    }
    else
    {
        n = -126 - iy;
        hy = hy << n;
    }
    n = ix - iy;
    int left;
    while (left = n, n--, left)
    {
        hz = hx - hy;
        if (hz < 0)
        {
            hx = hx + hx;
        }
        else
        {
            if (hz == 0)
                return data_002AFF10[(u32)sx >> 31];
            hx = hz + hz;
        }
    }
    hz = hx - hy;
    if (hz >= 0)
        hx = hz;
    if (hx == 0)
        return data_002AFF10[(u32)sx >> 31];
    while (hx <= 0x7FFFFF)
    {
        hx = hx + hx;
        iy -= 1;
    }
    if (iy >= -126)
    {
        hx = (hx - 0x800000) | ((iy + 127) << 23);
    }
    else
    {
        n = -126 - iy;
        hx >>= n;
    }
    do { union { f32 f; int i; } u; u.i = hx | sx; x = u.f; } while (0);
    return x;
}

int WriteVif0Fifo245998(s128 *data, int count)
{
    int sent = 0;
    while (count--)
    {
        if (*(volatile int *)0x10003800 & 0x10000000)
            return sent;
        *(s128 *)0x10004000 = *data++;
        sent++;
    }
    return sent;
}

int WriteVif1Fifo245D20(s128 *data, int count)
{
    int sent = 0;
    while (count--)
    {
        if (*(volatile int *)0x10003C00 & 0x10000000)
            return sent;
        *(s128 *)0x10005000 = *data++;
        sent++;
    }
    return sent;
}

int GetVif1ErrorMask245AE8()
{
    return *(volatile int *)0x10003C20;
}

struct UnkVifState245818
{
    u32 mField00;
    u32 mField04;
    u32 mField08;
    u32 mField0C;
    u32 mField10;
    u32 mField14;
    u32 mField18;
    u32 mField1C;
    u32 mField20;
    u32 mField24;
    u32 mField28;
    u16 mField2C;
    u16 mField2E;
    u16 mField30;
    u16 mField32;
    u8 mField34;
    u8 mField35;
    u8 mField36;
    u8 mField37;
};

// Copies the registers of the video interface; 0 if it is busy.
int ReadVif0State245818(UnkVifState245818 *out)
{
    u32 code = *(volatile u32 *)0x10003840;
    if (((u32 (*)())GetVif0State2457C8)() >= 2)
        return 0;
    out->mField00 = *(volatile u32 *)0x10003900;
    out->mField04 = *(volatile u32 *)0x10003910;
    out->mField08 = *(volatile u32 *)0x10003920;
    out->mField0C = *(volatile u32 *)0x10003930;
    out->mField10 = *(volatile u32 *)0x10003940;
    out->mField14 = *(volatile u32 *)0x10003950;
    out->mField18 = *(volatile u32 *)0x10003960;
    out->mField1C = *(volatile u32 *)0x10003970;
    out->mField20 = *(volatile u32 *)0x10003870;
    out->mField24 = *(volatile u32 *)0x10003880;
    out->mField28 = *(volatile u32 *)0x10003800;
    out->mField2C = *(volatile u32 *)0x100038D0;
    out->mField2E = *(volatile u32 *)0x10003890;
    out->mField30 = *(volatile u32 *)0x10003830;
    out->mField32 = *(volatile u32 *)0x10003860;
    out->mField34 = *(volatile u32 *)0x10003820;
    out->mField35 = code;
    out->mField36 = code >> 8;
    out->mField37 = *(volatile u32 *)0x10003850;
    return 1;
}

struct UnkVifState245B48
{
    u32 mField00;
    u32 mField04;
    u32 mField08;
    u32 mField0C;
    u32 mField10;
    u32 mField14;
    u32 mField18;
    u32 mField1C;
    u32 mField20;
    u32 mField24;
    u32 mField28;
    u16 mField2C;
    u16 mField2E;
    u16 mField30;
    u16 mField32;
    u16 mField34;
    u16 mField36;
    u16 mField38;
    u16 mField3A;
    u8 mField3C;
    u8 mField3D;
    u8 mField3E;
    u8 mField3F;
};

// Copies the registers of the video interface; 0 if it is busy.
int ReadVif1State245B48(UnkVifState245B48 *out)
{
    u32 code = *(volatile u32 *)0x10003C40;
    if (((u32 (*)())GetVif1State245AF8)() >= 2)
        return 0;
    out->mField00 = *(volatile u32 *)0x10003D00;
    out->mField04 = *(volatile u32 *)0x10003D10;
    out->mField08 = *(volatile u32 *)0x10003D20;
    out->mField0C = *(volatile u32 *)0x10003D30;
    out->mField10 = *(volatile u32 *)0x10003D40;
    out->mField14 = *(volatile u32 *)0x10003D50;
    out->mField18 = *(volatile u32 *)0x10003D60;
    out->mField1C = *(volatile u32 *)0x10003D70;
    out->mField20 = *(volatile u32 *)0x10003C70;
    out->mField24 = *(volatile u32 *)0x10003C80;
    out->mField28 = *(volatile u32 *)0x10003C00;
    out->mField2C = *(volatile u32 *)0x10003CD0;
    out->mField2E = *(volatile u32 *)0x10003C90;
    out->mField30 = *(volatile u32 *)0x10003CA0;
    out->mField32 = *(volatile u32 *)0x10003CB0;
    out->mField34 = *(volatile u32 *)0x10003CE0;
    out->mField36 = *(volatile u32 *)0x10003CC0;
    out->mField38 = *(volatile u32 *)0x10003C30;
    out->mField3A = *(volatile u32 *)0x10003C60;
    out->mField3C = *(volatile u32 *)0x10003C20;
    out->mField3D = code;
    out->mField3E = code >> 8;
    out->mField3F = *(volatile u32 *)0x10003C50;
    return 1;
}

struct UnkDmaOptions245F30
{
    u8 mClock00;
    u8 mClock01;
    u8 mClock02;
    u8 mClock03;
    u16 mField04;
    u16 mField06;
    u16 mField08;
    u16 mField0A;
    int mField0C;
    int mField10;
};

extern u8 data_0027FDE0[];
extern u8 data_0027FDF0[];
extern u8 data_0027FE00[];

// Sets the registers of the DMA controller's common options and keeps a copy; a negative number tells the bad field.
#ifdef NON_MATCHING
// 0x00245F30: 9 lines of 118 differ, only the registers of two of the registers read at the entry and the place of two loads.
int func_00245F30(UnkDmaOptions245F30 *in)
{
    u32 size;
    u32 control = *(volatile u32 *)0x1000E000;
    u32 priority = *(volatile u32 *)0x1000E020;
    u32 skip = *(volatile u32 *)0x1000E030;
    u32 ring = *(volatile u32 *)0x1000E050;
    size = *(volatile u32 *)0x1000E040;
    if (in->mClock00 >= 10)
        return -1;
    if (in->mClock01 >= 10)
        return -2;
    if (in->mClock02 >= 10)
        return -3;
    if (in->mClock03 >= 7)
        return -4;
    control = (control & 0xFFFFFFCF) | (data_0027FDE0[in->mClock00] << 4);
    control = (control & 0xFFFFFF3F) | (data_0027FDF0[in->mClock01] << 6);
    control = (control & 0xFFFFFFF3) | (data_0027FE00[in->mClock02] << 2);
    if (in->mClock03)
    {
        control |= 2;
        control = (control & 0xFFFFFCFF) | ((in->mClock03 - 1) << 8);
    }
    else
    {
        control &= 0xFFFFFFFD;
    }
    skip = in->mField08 | (in->mField0A << 16);
    ring = in->mField0C;
    size = in->mField10;
    *(volatile u32 *)0x1000E000 = control;
    priority = (in->mField04 << 16) | in->mField06;
    *(volatile u32 *)0x1000E020 = priority;
    *(volatile u32 *)0x1000E030 = skip;
    *(volatile u32 *)0x1000E050 = ring;
    *(volatile u32 *)0x1000E040 = size;
    *(UnkDmaOptions245F30 *)&data_0027FE10 = *in;
    return 0;
}
#endif

extern char data_002AFBE8[];

#ifdef NON_MATCHING
// 0x002466B8: still differs from the game.
int func_002466B8(u32 *arg0, int arg1, int arg2)
{
    if (arg1 == 1)
        return 1 & (*arg0 >> 8);
    do
    {
        if (*arg0 & 0x100)
        {
            do
            {
                {
                    int gone = 0;
                    do
                    {
                        __typeof__((((arg2 == 0) ? 0x1000000 : arg2) - 1)) tmp1 = (((0 == arg2) ? 0x1000000 : arg2) - 1);
                        tmp1--;
                        if (tmp1 < 0)
                        {
                            printf(data_002AFBE8);
                            if (*arg0 & 0x100)
                                *arg0 &= (~0x100);
                        }
                    } while (gone);
                }
            } while (*arg0 & 0x100);
        }
    } while (0);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x00246168: still differs from the game.
void func_00246168(volatile u32 *arg0, int arg1)
{
    if (*arg0 & 0x100)
    {
        s16 wait;
        wait = 0xFFFFFF;
        __typeof__(wait) tmp2 = wait;
        do
        {
            tmp2 = wait - (1);
            if (!(!(wait < 0)))
            {
                printf(data_002AFBE8);
                if (*arg0 & 0x100)
                    *arg0 = *arg0 & (~0x100);
            }
        } while (*arg0 & 0x100);
    }
    __typeof__(arg1) tmp1 = arg1;
    if (arg0[0xC] != (u32)-1)
        arg0[0xC] = tmp1;
    *arg0 = (*arg0 & ~0xC) | 0x105;
    arg0[8] = 0;
}
#endif

extern int data_0027E310;
extern int data_0027FD70;
extern char data_002AFA90[];
extern char data_002AFAC0[];
extern char data_002AFB08[];
extern char data_002B8ED8[];
extern "C" void func_002432B8(int);
extern "C" void sceSifWriteBackDCache(int, int);

#ifdef NON_MATCHING
// 0x00244980: still differs from the game.
int func_00244980(int arg0, int arg1, int arg2, u32 *arg3)
{
    if (data_0027E310 > 0)
        ((void (*)(void *, int))func_0023B2A0)(data_002AFA90, arg0);
    if (data_0027FD70 == 0)
        return 0;
    u8 err = 0;
    u32 r;
    int done = 0;
    sceSifWriteBackDCache(arg1, arg0 << 0xB);
    if (arg2)
    {
        for (;;)
        {
            r = (u32)func_00244BF8(0, arg0 - done, arg1 + (done << 0xB), 2, data_002B8ED8);
            u32 e = r >> 0x10;
            int n = r & 0xFFFF;
            done += n;
            if (e != 0)
            {
                err = e;
                if (!(data_0027E310 <= 0))
                    ((void (*)(void *, int, int, int, u32))func_0023B2A0)(data_002AFAC0, done, n, arg0, e);
            }
            else if ((r & 0xFFFF) == 0)
            {
                func_002432B8(8);
            }
            if (done == arg0 || (e != 0 && n == 0))
                break;
        }
        if (data_0027E310 > 0)
            func_0023B2A0(data_002AFB08);
        *arg3 = err;
    }
    else
    {
        __typeof__(func_00244BF8(0, arg0, arg1, 2, data_002B8ED8)) tmp1 = func_00244BF8(0, arg0, arg1, 2, data_002B8ED8);
        u32 r = (u32)tmp1;
        done = r & 0xFFFF;
        *arg3 = r >> 0x10;
    }
    return done;
}
#endif

extern "C" void func_00245DE0(void *, int, int);
extern "C" void func_00245F30(void *);
extern int data_0027FDB8[];

#ifdef NON_MATCHING
// 0x00245E40: still differs from the game.
int func_00245E40(int arg0)
{
    int sp0;
    int ret = *(volatile int *)0x1000E000 & 1;
    for (int i = 0; i < 10; i++)
    {
        if (data_0027FDB8[i] != 0)
        {
            char *p = (char *)data_0027FD78[i];
            *(int *)(p + 0) = 0;
            *(int *)(p + 0x30) = 0;
            *(int *)(p + 0x10) = 0;
            *(int *)(p + 0x50) = 0;
            *(int *)(p + 0x40) = 0;
            *(int *)(p + 0x80) = 0;
        }
    }
    *(volatile int *)0x1000E010 = 0xFF1F;
    *(volatile int *)0x1000E010 &= 0xFF1F0000;
    func_00245DE0(&sp0, 0x14, 0xFF1F0000);
    func_00245F30(&sp0);
    if (arg0 == 1)
        *(volatile int *)0x1000E000 |= 1;
    return ret;
}
#endif

extern "C" int func_00243B80(int);
extern "C" int func_00243CF0();
extern "C" int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern char data_0027E400[];
extern char data_0027F400[];
extern int data_0027F4C0;
extern int data_0027E334;
extern int data_0027E330;
extern int data_0027E354;
extern char data_0027E380[];
extern char data_0027F4D0[];
extern char data_002AFB70[];
extern char data_002AFB88[];
extern char data_002AFBA0[];
extern char data_002AFA28[];
extern char data_002AFA40[];
extern "C" void CopyUncachedEnds2435B0(u32);

#ifdef NON_MATCHING
// 0x00244BF8: still differs from the game.
int func_00244BF8(int arg0, int arg1, int arg2, int arg3, void *arg4)
{
    int dbg;
    if (func_00243B80(0xF) == 0)
        return 0;
    __typeof__(arg2) tmp1 = arg2;
    do {
        dbg = data_0027E310;
        if (!((data_0027E310) <= 0))
            func_0023B2A0(data_002AFB70);
    } while (0);
    *(int *)(0 + data_0027E400) = arg0;
    do {
        *(int *)(4 + data_0027E400) = arg1;
        do {
            *(int *)(8 + data_0027E400) = tmp1;
            *(int *)(data_0027E400 + 0xC) = arg3;
            if (arg4)
            {
                *(u8 *)(0x10 + data_0027E400) = ((u8 *)arg4)[0];
                *(u8 *)(0x11 + data_0027E400) = ((u8 *)arg4)[1];
                *(u8 *)(data_0027E400 + 0x12) = ((u8 *)arg4)[2];
            }
        } while (0);
    } while (0);
    if (!(dbg < 1))
        func_0023B2A0(data_002AFB88);
    sceSifWriteBackDCache((int)data_0027E400, 0x14);
    if (!(sceSifCallRpc(data_0027F4D0, 9, 0, data_0027E400, 0x14, data_0027E380, 4, 0, 0) >= 0))
    {
        SignalSema(data_0027E328);
        return 0;
    }
    else
    {
        if (data_0027E310 > 0)
            func_0023B2A0(data_002AFBA0);
        __typeof__(*(int *)((u32)data_0027E380 | 0x20000000)) tmp2 = *(int *)((u32)data_0027E380 | 0x20000000);
        int res;
        res = tmp2;
        SignalSema(data_0027E328);
        return res;
    }
}
#endif

#ifdef NON_MATCHING
// 0x002445A8: still differs from the game.
int func_002445A8(int arg0, int arg1, int *arg2, void *arg3)
{
    if (!(1 & data_0027E334) && func_00243CF0() == 6)
        return 0;
    u8 *mode;
    if (func_00243B80(4) == 0)
        return 0;
    *(int *)(0 + data_0027E400) = arg0;
    *(int *)(data_0027E400 + 4) = arg1;
    *(int **)(data_0027E400 + 8) = arg2;
    __typeof__(arg3) tmp1 = arg3;
    *(char **)(data_0027E400 + 0x10) = data_0027F400;
    mode = (u8 *)tmp1;
    u16 sz;
    *(u8 *)(data_0027E400 + 0xC) = mode[0];
    *(u8 *)(data_0027E400 + 0xD) = mode[1];
    *(u8 *)(data_0027E400 + 0xE) = mode[2];
    do {
        *(int **)(data_0027E400 + 0x14) = &data_0027F4C0;
    } while (0);
    if (mode[2] == 1)
        sz = 0x918 * arg1;
    else if (2 == mode[2])
        sz = arg1 * 0x924;
    else
        sz = arg1 << 0xB;
    data_0027F4C0 = 0;
    do {
        if (!(data_0027E334 & 2))
            sceSifWriteBackDCache((int)arg2, sz);
    } while (0);
    sceSifWriteBackDCache((int)data_0027F400, 0x90);
    sceSifWriteBackDCache((int)data_0027E400, 0x18);
    sceSifWriteBackDCache((int)&data_0027F4C0, 4);
    if (data_0027E310 > 0)
        func_0023B2A0(data_002AFA28);
    do {
        data_0027E354 = 1;
    } while (0);
    data_0027E330 = 1;
    __typeof__(sceSifCallRpc(data_0027F4D0, 1, 1, data_0027E400, 0x18, 0, 0, (void *)CopyUncachedEnds2435B0, data_0027F400)) tmp2 = sceSifCallRpc(data_0027F4D0, 1, 1, data_0027E400, 0x18, 0, 0, (void *)CopyUncachedEnds2435B0, data_0027F400);
    if (tmp2 >= 0)
    {
        if (0 < data_0027E310)
            func_0023B2A0(data_002AFA40);
        return 1;
    }
    data_0027E354 = data_0027E330 = 0;
    SignalSema(data_0027E328);
    return 0;
}
#endif

extern int data_0027FD70;
extern char data_002B8ED8[];

void func_00244948()
{
    do {
        data_0027FD70 = 0;
        func_00244BF8(0, 0, 0, 3, data_002B8ED8);
    } while (0);
}

int isnanf(f32);
int finitef(f32);
f32 func_00247BD8(f32);
extern double data_002AFDD0;
extern double data_002AFDC0;

extern "C" f32 fmodf(f32 x, f32 y)
{
    f32 z = FloatRemainder247E90(x, y);
    int mode = data_002B03A4;
    if (mode != -1 && !isnanf(y) && !isnanf(x) && y == 0.0f)
    {
        struct
        {
            int type;
            char *name;
            double arg1;
            double arg2;
            double retval;
            int err;
        } exc;
        exc.type = 1;
        exc.name = "fmodf";
        exc.err = 0;
        exc.arg1 = (double)x;
        exc.arg2 = (double)y;
        if (mode == 0)
            exc.retval = (double)x;
        else
            exc.retval = data_002AFDD0;
        if (data_002B03A4 == 2 || !func_00249308(&exc))
            *__errno() = 0x21;
        if (exc.err != 0)
            *__errno() = exc.err;
        return (f32)exc.retval;
    }
    return z;
}

f32 expf(f32 x)
{
    f32 z = func_00247BD8(x);
    int mode = data_002B03A4;
    if (mode == -1)
        return z;
    if (finitef(x))
    {

        if (x > 88.72168f)
        {
            struct
            {
                int type;
                char *name;
                double arg1;
                double arg2;
                double retval;
                int err;
            } exc;
            exc.type = 3;
            exc.name = "expf";
            exc.err = 0;
            exc.arg1 = exc.arg2 = (double)x;
            if (mode == 0)
                exc.retval = 3.4028234663852886e+38;
            else
                exc.retval = data_002AF1C8;
            if (data_002B03A4 == 2 || !func_00249308(&exc))
                *__errno() = 0x22;
            if (exc.err != 0)
                *__errno() = exc.err;
            return (f32)exc.retval;
        }
        if (x < -103.972084f)
        {
            struct
            {
                int type;
                char *name;
                double arg1;
                double arg2;
                double retval;
                int err;
            } exc;
            exc.type = 4;
            exc.name = "expf";
            exc.err = 0;
            exc.arg1 = exc.arg2 = (double)x;
            exc.retval = 0.0;
            if (mode == 2 || !func_00249308(&exc))
                *__errno() = 0x22;
            if (exc.err != 0)
                *__errno() = exc.err;
            return (f32)exc.retval;
        }
    }
    return z;
}

int PollSema(int); // 0x002399B0
extern int data_0027E310;
extern int data_0027E32C;
extern char data_002AF9E0[];
extern char data_002AF9F0[];
extern char data_002AFA10[];
extern int data_002B8E90[];
extern int data_002B8ED0;

#ifdef NON_MATCHING
// 0x002442E8: 106/124 diffs (branch order / delay loop placement).
int func_002442E8(int arg0)
{
    if (data_0027E310 > 0)
        func_0023B2A0(data_002AF9E0);
    func_00243650();
    if (data_0027E32C == PollSema(data_0027E32C))
    {
        do
        {
            if (func_00243E28(1) == 0)
            {
                do
                {
                    sceSifInitRpc(0);
                    if (data_0027E344 < 0)
                    {
                        while (1)
                        {
                            for (int gone = 0; gone < 1; gone++) ;
                            if (sceSifBindRpc(data_002B8E90, 0x8000059A, 0) < 0)
                            {
                                if (data_0027E310 > 0)
                                    func_0023B2A0(data_002AF9F0);
                                s32 i = 0x100000;
                                do { i--; } while (-1 != i);
                                continue;
                            }
                            if (!data_002B8E90[9])
                            {
                                int i = 0x100000;
                                continue;
                                do { i--; } while (i != -1);
                            }
                            break;
                        }
                        data_0027E344 = 0;
                    }
                    data_002B8ED0 = arg0;
                    sceSifWriteBackDCache(&data_002B8ED0, 4);
                } while (0);
                if (sceSifCallRpc(data_002B8E90, 0, 0, &data_002B8ED0, 4, data_0027F500, 4, 0, 0) >= 0)
                {
                    if (data_0027E310 > 0)
                        func_0023B2A0(data_002AFA10);
                    int res = *(int *)((u32)data_0027F500 | 0x20000000);
                    SignalSema(data_0027E32C);
                    return res;
                }
                { int gone = 0; do { } while (gone); }
            }
            return (arg0 == 8) ? -1 : 6;
        } while (0);
        SignalSema(data_0027E32C);
    }
    return 6;
}
#endif

typedef unsigned int qword246A50 __attribute__((mode(TI)));
extern qword246A50 data_0027FE50[2];

void func_00246A50()
{
    *(volatile u32 *)0x10003C10 = 1;
    *(volatile u32 *)0x10003C20 = 2;
    register u32 vi __asm__("$4") = 0;
    asm volatile(
        "sync\n\t"
        "cfc2.ni %0, $28\n\t"
        "ori %0, %0, 0x200\n\t"
        "ctc2.ni %0, $28\n\t"
        "sync.p"
        : "+r"(vi)
    );
    *(volatile qword246A50 *)0x10005000 = data_0027FE50[0];
    *(volatile qword246A50 *)0x10005000 = data_0027FE50[1];
    *(volatile u32 *)0x10003000 = 1;
}

void func_002459F8()
{
    *(volatile u32 *)0x10003C10 = 1;
    *(volatile u32 *)0x10003C20 = 6;
}

#ifdef NON_MATCHING
static const f32 sHalf247BD8[2] = { 0.5f, -0.5f };
static const f32 sLn2Hi247BD8[2] = { 6.9313812e-1f, -6.9313812e-1f };
static const f32 sLn2Lo247BD8[2] = { 9.0580006e-6f, -9.0580006e-6f };
static const f32 sInf247BD8 = 1e30f * 1e30f;

// 0x00247BD8: 30/173 diffs, all float register allocation ($f0/$f1/$f5)
f32 func_00247BD8(f32 x)
{
    u32 hx, xsbp;
    int k;

    union { f32 f; u32 u; } u;
    u.f = x;
    do { } while (0);
    hx = u.u;
    f32 hi, lo, t, c, y, z;
    xsbp = hx >> 31;
    hx &= (0x7FFFFFFF);

    if (hx > 0x42B17217)
    {
        if (hx > 0x7F800000)
            return x + x;
        if (!(0x7F800000 != hx))
            return (!xsbp) ? x : 0.0f;
        if (x > 88.72168f)
            return sInf247BD8;
        if (x < -103.972084f)
            return 0.0f;
    }

    if (hx > 0x3EB17218)
    {
        if (hx < 0x3F851592)
        {
            __typeof__(sLn2Hi247BD8[xsbp]) tmp3 = sLn2Hi247BD8[xsbp];
            __typeof__(sLn2Lo247BD8[xsbp]) tmp5 = sLn2Lo247BD8[xsbp];
            lo = tmp5;
            hi = x - tmp3;
            k = 1 - xsbp - xsbp;
        }
        else
        {
            k = (int)(x * 1.442695f + sHalf247BD8[xsbp]);
            t = (f32)k;
            hi = x - t * sLn2Hi247BD8[0];
            lo = t * sLn2Lo247BD8[0];
        }
        x = hi - lo;
    }
    else if (hx < 0x31800000)
    {
        if (1.0f < 1e30f + x)
            return 1.0f + x;
    }
    else
    {
        k = k = 0;
    }

    z = x * x;
    __typeof__((6.613756e-5f + z * (-1.6533902e-6f + z * 4.138137e-8f))) tmp1 = (6.613756e-5f + z * (-1.6533902e-6f + z * 4.138137e-8f));
    c = x - z * (0.16666667f + z * (-0.0027777778f + z * tmp1));
    if (!k)
        return 1.0f - ((x * c) / (c - 2.0f) - x);
    __typeof__((lo - (x * c) / (2.0f - c))) tmp4 = (lo - (x * c) / (2.0f - c));
    y = 1.0f - (tmp4 - hi);
    if (-125 <= k)
    {
        union { f32 f; u32 u; } r;
        r.f = y;
        r.u += (((u32)k << 23));
        return r.f;
    }
    else
    {
        union { f32 f; u32 u; } r;
        r.f = y;
        do {
            r.u += (u32)(k + 100) << 23;
        } while (0);
        return r.f * 7.888609e-31f;
    }
}
#endif
