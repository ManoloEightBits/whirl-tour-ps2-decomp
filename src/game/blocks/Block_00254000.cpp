#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00254000..0x00257FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern int _impure_ptr;

int __errno()
{
    return _impure_ptr;
}

void func_00239A10(u32 *);             // 0x00239A10
void func_00239C70(u8 *, int, int);    // 0x00239C70
int func_00254300();                   // 0x00254300
extern u8 data_002809F7;

#ifdef NON_MATCHING
// 0x002545A8: 32 of 33 words differ
u8 PrintTimeNotation2545A8()
{
    u32 sp0;
    u8 sp4;
    u8 var_s0;

    if (func_00254300() != 0)
    {
        var_s0 = data_002809F7;
    }
    else
    {
        func_00239A10(&sp0);
        if (!((sp0 >> 0xD) & 7))
        {
            var_s0 = 0;
        }
        else
        {
            func_00239C70(&sp4, 1, 1);
            var_s0 = (sp4 >> 5) & 1;
            printf("TimeNotation=%d\n", var_s0);
        }
    }
    return var_s0;
}
#endif

struct UnkRtc2546E8
{
    u8 mField00;
    u8 mField01;
    u8 mField02;
    u8 mField03;
    u8 mField04;
    u8 mField05;
    u8 mField06;
    u8 mField07;
};

void func_00254C10(const char *, int, const char *); // 0x00254C10

int func_00254690(int);                              // 0x00254690

int func_00254628(int c)
{
    unsigned int v = (unsigned int)c & 0xFF;
    if (v >= 0x64)
    {
        func_00254C10("libscf.c", 0x119, "c <=99");
    }
    return ((v / 10) * 6 + v) & 0xFF;
}

#ifdef NON_MATCHING
// 0x00254690: 6 of 21 words differ (mult $v0, $v0, $v1 vs mult $zero, $v0, $v1 + mflo)
int func_00254690(int c)
{
    unsigned int v = (unsigned int)c & 0xFF;
    if (v >= 0x9A)
    {
        func_00254C10("libscf.c", 0x126, "c <= 0x99");
    }
    return (v - ((v >> 4) * 6)) & 0xFF;
}
#endif

void func_002546E8(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        func_00254C10("libscf.c", 0x132, "prtc != NULL");
    }
    prtc->mField07 = func_00254690(prtc->mField07);
    prtc->mField06 = func_00254690(prtc->mField06);
    prtc->mField05 = func_00254690(prtc->mField05);
    prtc->mField03 = func_00254690(prtc->mField03);
    prtc->mField02 = func_00254690(prtc->mField02);
    prtc->mField01 = func_00254690(prtc->mField01);
}

void func_00254770(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        func_00254C10("libscf.c", 0x141, "prtc != NULL");
    }
    prtc->mField07 = func_00254628(prtc->mField07);
    prtc->mField06 = func_00254628(prtc->mField06);
    prtc->mField05 = func_00254628(prtc->mField05);
    prtc->mField03 = func_00254628(prtc->mField03);
    prtc->mField02 = func_00254628(prtc->mField02);
    prtc->mField01 = func_00254628(prtc->mField01);
}

int func_0023CA70(const char *, int); // 0x0023CA70
int func_0023D0B0(int, char *, int);  // 0x0023D0B0
void func_0023CCF8(int);              // 0x0023CCF8
extern char data_002809F8[];
extern char data_002B0AE8[];
extern char data_002B0B00[];

char *func_00254260()
{
    if (data_002809F8[0] == 0)
    {
        int fd = func_0023CA70("rom0:ROMVER", 1);
        if (fd == -1)
            printf(data_002B0AE8);
        if (func_0023D0B0(fd, data_002809F8, 0xE) == -1)
            printf(data_002B0B00);
        func_0023CCF8(fd);
    }
    return data_002809F8;
}

void func_00255CC0(int); // 0x00255CC0
void func_00255C58(int); // 0x00255C58

void func_00255D28(int *arg0)
{
    func_00255CC0(1);
    arg0[0] = *(volatile int *)0x1000B410;
    arg0[1] = *(volatile int *)0x1000B430;
    arg0[2] = *(volatile int *)0x1000B420;
    arg0[3] = *(volatile int *)0x1000B400;
    while (*(volatile int *)0x10002010 & 0xF0)
        ;
    func_00255C58(0);
    arg0[4] = *(volatile int *)0x1000B010;
    arg0[5] = *(volatile int *)0x1000B020;
    arg0[6] = *(volatile int *)0x1000B000;
    arg0[7] = *(volatile int *)0x10002020;
    arg0[8] = *(volatile int *)0x10002010;
}

extern s16 data_002809F0;
extern u8 data_002809F2;

u8 func_002543C0()
{
    u32 sp0;

    if (func_00254300() != 0)
    {
        return data_002809F2;
    }
    func_00239A10(&sp0);
    return (sp0 >> 1) & 3;
}

int func_00254440()
{
    u32 sp0;
    s16 var_s0;

    if (func_00254300() != 0)
    {
        var_s0 = data_002809F0;
    }
    else
    {
        var_s0 = 0x21C;
        func_00239A10(&sp0);
        if ((sp0 >> 0xD) & 7)
        {
            var_s0 = (s16) ((int) sp0 >> 0x15);
            printf("Timezone=%d\n", (int) var_s0);
        }
    }
    return (int) var_s0;
}

int func_00254300()
{
    if (data_002809F8[0] == 0)
        func_00254260();
    return data_002809F8[4] == 0x54;
}

int func_00237690(int, int *); // 0x00237690

int func_00254C90(int arg0, int *arg1)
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

extern u8 data_002809F5;

int func_00254400()
{
    u32 sp0;
    if (func_00254300() != 0)
        return data_002809F5;
    func_00239A10(&sp0);
    return sp0 & 1;
}

struct UnkReent254D90
{
    char pad00[0x38];
    int mField38;
};

struct UnkFile254D90
{
    char pad00[0x54];
    UnkReent254D90 *mReent54;
};

void func_0022E760(UnkReent254D90 *); // 0x0022E760
void func_00254E08(UnkReent254D90 *, UnkFile254D90 *, int, int); // 0x00254E08

#ifdef NON_MATCHING
// 0x00254D90: 22 of 29 words differ
void func_00254D90(UnkFile254D90 *arg0, int arg1, int arg2)
{
    UnkReent254D90 *r = arg0->mReent54;
    if (r == 0)
    {
        r = (UnkReent254D90 *)_impure_ptr;
        arg0->mReent54 = r;
    }
    if (r->mField38 == 0)
        func_0022E760(r);
    func_00254E08(arg0->mReent54, arg0, arg1, arg2);
}
#endif

extern u8 data_002809F6;
extern char data_002B0B40[];
extern u8 data_002809F3;
extern char data_002B0B28[];

#ifdef NON_MATCHING
// 0x00254528: still differs from the game.
u8 func_00254528() {
    struct { u32 a; u8 b; } s;
    u8 var_s0;
    if (func_00254300() != 0) {
        var_s0 = data_002809F6;
    } else {
        func_00239A10(&s.a);
        if (!((s.a >> 0xD) & 7)) {
            var_s0 = 0;
        } else {
            func_00239C70(&s.b, 1, 1);
            var_s0 = (s.b >> 4) & 1;
            printf(data_002B0B40, var_s0);
        }
    }
    return var_s0;
}
#endif

#ifdef NON_MATCHING
// 0x002544A8: still differs from the game.
u32 func_002544A8() {
    struct { u32 a; u8 b; } s;
    u8 var_s0;
    if (func_00254300() != 0) {
        var_s0 = data_002809F3;
    } else {
        func_00239A10(&s.a);
        if (!((s.a >> 0xD) & 7)) {
            var_s0 = 0;
        } else {
            func_00239C70(&s.b, 1, 1);
            var_s0 = (u8)(s.b >> 6);
            printf(data_002B0B28, (u32)var_s0);
        }
    }
    return (u32)var_s0;
}
#endif

extern "C" int func_00239850();
void func_0023B300(int);
extern "C" void func_0023BD70(void *, int);
extern "C" void func_0023BE08(void *, int, void *, void *, int, int, void *);
void func_0023C220(void *);
extern char data_00254180[];
extern char data_002BC5C0[];

void func_00254118() {
    int sp0[8];
    int sp20[20];
    func_0023B300(0);
    func_0023BD70(sp0, func_00239850());
    func_0023BE08(sp20, 0x80000704, data_00254180, data_002BC5C0, 0, 0, sp0);
    func_0023C220(sp0);
}


void func_002548E0(UnkRtc2546E8 *); // 0x002548E0

// Goes back one hour, and to the day before at midnight.
void func_00254A28(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        func_00254C10("libscf.c", 0x18E, "prtc != NULL");
    }
    if (prtc->mField03 == 0)
    {
        prtc->mField03 = 0x17;
        func_002548E0(prtc);
        return;
    }
    prtc->mField03--;
}

void func_00254A90(UnkRtc2546E8 *, int); // 0x00254A90

void func_00254B60(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        func_00254C10("libscf.c", 0x1BC, "prtc != NULL");
    }
    func_00254A90(prtc, -0x21C);
}

void abort();                                                                    // 0x0022E408
extern "C" int func_00254C58(int, const char *, const char *, const char *, int); // 0x00254C58

void func_00254C10(const char *file, int line, const char *expr)
{
    func_00254C58(((int *)_impure_ptr)[3], "assertion \"%s\" failed: file \"%s\", line %d\n", expr, file, line);
    abort();
}

void func_002559D8(u32, u32); // 0x002559D8
void func_00255B18(u32, u32); // 0x00255B18

void func_00255B00(u32 arg0, u32 arg1)
{
    func_002559D8(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

void func_00255C40(u32 arg0, u32 arg1)
{
    func_00255B18(arg0 & 0xFFFFFFC0, arg1 & 0xFFFFFFC0);
}

void func_002547F8(UnkRtc2546E8 *); // 0x002547F8

// Goes on one hour, and to the next day after 23.
void func_002549B8(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        func_00254C10("libscf.c", 0x181, "prtc != NULL");
    }
    prtc->mField03++;
    if (prtc->mField03 == 0x18)
    {
        prtc->mField03 = 0;
        func_002547F8(prtc);
    }
}

int func_00254528(); // 0x00254528

void func_00254BA8(UnkRtc2546E8 *prtc)
{
    int minutes = func_00254440();
    int zone = func_00254528() * 60 - 0x21C;
    minutes = minutes + zone;
    if (prtc == 0)
        func_00254C10("libscf.c", 0x1C7, "prtc != NULL");
    func_00254A90(prtc, minutes);
}

int func_00240AE8(); // 0x00240AE8
void func_00240B30(); // 0x00240B30

void func_00255C58(int arg0)
{
    func_00240AE8();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B000 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    func_00240B30();
}

void func_00255CC0(int arg0)
{
    func_00240AE8();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B400 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    func_00240B30();
}

void func_00255FC8(int arg0)
{
    func_00240AE8();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B400 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    func_00240B30();
}

void func_00254A90(UnkRtc2546E8 *prtc, int diff)
{
    if (prtc == 0)
        func_00254C10("libscf.c", 0x1A0, "prtc != NULL");
    if (diff < -60 * 24 || diff > 60 * 24)
        func_00254C10("libscf.c", 0x1A1, "-60*24<=diff && diff <= 60*24");
    func_002546E8(prtc);
    int minutes = prtc->mField02 + diff;
    if (minutes >= 0)
    {
        while (minutes > 60)
        {
            minutes -= 60;
            func_002549B8(prtc);
        }
    }
    else
    {
        while (minutes < 0)
        {
            minutes += 60;
            func_00254A28(prtc);
        }
    }
    prtc->mField02 = minutes;
    func_00254770(prtc);
}

void func_00255A80(void *arg0, void *arg1)
{
    u32 status;
    __asm__ __volatile__("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status != 0)
        func_00240AE8();
    func_002559D8((u32)arg0 & 0xFFFFFFC0, (u32)arg1 & 0xFFFFFFC0);
    if (status != 0)
        func_00240B30();
}

void func_00255BC0(void *arg0, void *arg1)
{
    u32 status;
    __asm__ __volatile__("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status != 0)
        func_00240AE8();
    func_00255B18((u32)arg0 & 0xFFFFFFC0, (u32)arg1 & 0xFFFFFFC0);
    if (status != 0)
        func_00240B30();
}

struct UnkDmaState255E10
{
    int mIpuFrom00;
    int mIpuFrom04;
    int mIpuFrom08;
    int mIpuFrom0C;
    int mIpuTo10;
    int mIpuTo14;
    int mIpuTo18;
    u32 mBp1C;
};

void func_00255E10(void *arg0)
{
    UnkDmaState255E10 *s = (UnkDmaState255E10 *)arg0;
    int bp = s->mBp1C & 0x7F;
    int n = ((s->mBp1C >> 16) & 3) + ((s->mBp1C >> 8) & 0xF);
    int madr = s->mIpuFrom00 - n * 16;
    int qwc = s->mIpuFrom08 + n;
    if (s->mIpuTo10 != 0 && s->mIpuTo14 != 0)
    {
        *(volatile int *)0x1000B010 = s->mIpuTo10;
        *(volatile int *)0x1000B020 = s->mIpuTo14;
        func_00255C58(s->mIpuTo18 | 0x100);
    }
    while (*(volatile int *)0x10002010 < 0)
        ;
    *(volatile int *)0x10002000 = bp;
    while (*(volatile int *)0x10002010 < 0)
        ;
    if (madr != 0 && qwc != 0)
    {
        *(volatile int *)0x1000B410 = madr;
        *(volatile int *)0x1000B430 = s->mIpuFrom04;
        *(volatile int *)0x1000B420 = qwc;
        func_00255CC0(s->mIpuFrom0C | 0x100);
    }
}
