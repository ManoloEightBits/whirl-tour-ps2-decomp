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

void GetOsdConfigParam(u32 *);             // 0x00239A10
int GetOsdConfigParam2(u8 *, int, int);    // 0x00239C70
int IsRomRegionT254300();                   // 0x00254300
extern u8 data_002809F7;

u8 GetTimeNotation2545A8()
{
    struct { u32 a; u8 b; } s;
    u8 var_s0;
    if (IsRomRegionT254300() != 0) {
        var_s0 = data_002809F7;
    } else {
        GetOsdConfigParam(&s.a);
        if (!((s.a >> 0xD) & 7)) {
            var_s0 = 0;
        } else {
            GetOsdConfigParam2(&s.b, 1, 1);
            var_s0 = (s.b >> 5) & 1;
            printf("TimeNotation=%d\n", var_s0);
        }
    }
    return var_s0;
}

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

void __assert(const char *, int, const char *); // 0x00254C10

int BcdToInt254690(int);                              // 0x00254690

int IntToBcd254628(int c)
{
    unsigned int v = (unsigned int)c & 0xFF;
    if (v >= 0x64)
    {
        __assert("libscf.c", 0x119, "c <=99");
    }
    return ((v / 10) * 6 + v) & 0xFF;
}

#ifdef NON_MATCHING
// 0x00254690: 6 of 21 words differ (mult $v0, $v0, $v1 vs mult $zero, $v0, $v1 + mflo)
int BcdToInt254690(int c)
{
    unsigned int v = (unsigned int)c & 0xFF;
    if (v >= 0x9A)
    {
        __assert("libscf.c", 0x126, "c <= 0x99");
    }
    return (v - ((v >> 4) * 6)) & 0xFF;
}
#endif

void RtcBcdToInt2546E8(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        __assert("libscf.c", 0x132, "prtc != NULL");
    }
    prtc->mField07 = BcdToInt254690(prtc->mField07);
    prtc->mField06 = BcdToInt254690(prtc->mField06);
    prtc->mField05 = BcdToInt254690(prtc->mField05);
    prtc->mField03 = BcdToInt254690(prtc->mField03);
    prtc->mField02 = BcdToInt254690(prtc->mField02);
    prtc->mField01 = BcdToInt254690(prtc->mField01);
}

void RtcIntToBcd254770(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        __assert("libscf.c", 0x141, "prtc != NULL");
    }
    prtc->mField07 = IntToBcd254628(prtc->mField07);
    prtc->mField06 = IntToBcd254628(prtc->mField06);
    prtc->mField05 = IntToBcd254628(prtc->mField05);
    prtc->mField03 = IntToBcd254628(prtc->mField03);
    prtc->mField02 = IntToBcd254628(prtc->mField02);
    prtc->mField01 = IntToBcd254628(prtc->mField01);
}

int sceOpen(const char *, int); // 0x0023CA70
int sceRead(int, char *, int);  // 0x0023D0B0
void sceClose(int);              // 0x0023CCF8
extern char data_002809F8[];
extern char data_002B0AE8[];
extern char data_002B0B00[];

char *GetRomVersion254260()
{
    if (data_002809F8[0] == 0)
    {
        int fd = sceOpen("rom0:ROMVER", 1);
        if (fd == -1)
            printf(data_002B0AE8);
        if (sceRead(fd, data_002809F8, 0xE) == -1)
            printf(data_002B0B00);
        sceClose(fd);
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

    if (IsRomRegionT254300() != 0)
    {
        return data_002809F2;
    }
    GetOsdConfigParam(&sp0);
    return (sp0 >> 1) & 3;
}

int GetTimezoneMinutes254440()
{
    u32 sp0;
    s16 var_s0;

    if (IsRomRegionT254300() != 0)
    {
        var_s0 = data_002809F0;
    }
    else
    {
        var_s0 = 0x21C;
        GetOsdConfigParam(&sp0);
        if ((sp0 >> 0xD) & 7)
        {
            var_s0 = (s16) ((int) sp0 >> 0x15);
            printf("Timezone=%d\n", (int) var_s0);
        }
    }
    return (int) var_s0;
}

int IsRomRegionT254300()
{
    if (data_002809F8[0] == 0)
        GetRomVersion254260();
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
    if (IsRomRegionT254300() != 0)
        return data_002809F5;
    GetOsdConfigParam(&sp0);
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

void InitStdio22E760(UnkReent254D90 *); // 0x0022E760
void func_00254E08(UnkReent254D90 *, UnkFile254D90 *, int, int); // 0x00254E08

void func_00254D90(UnkFile254D90 *arg0, int arg1, int arg2)
{
    u8 *p = (u8 *)arg0;
    do {
        if (*(UnkReent254D90 **)(p + 0x54) == 0)
            *(UnkReent254D90 **)(p + 0x54) = (UnkReent254D90 *)_impure_ptr;
        if (*(int *)((u8 *)*(UnkReent254D90 **)(p + 0x54) + 0x38) == 0)
            InitStdio22E760(*(UnkReent254D90 **)(p + 0x54));
    } while (0);
    do {
        return func_00254E08(*(UnkReent254D90 **)(p + 0x54), arg0, arg1, arg2);
    } while (0);
}

extern u8 data_002809F6;
extern char data_002B0B40[];
extern u8 data_002809F3;
extern char data_002B0B28[];

u8 GetSummerTime254528() {
    struct { u32 a; u8 b; } s;
    u8 var_s0;
    if (IsRomRegionT254300() != 0) {
        var_s0 = data_002809F6;
    } else {
        GetOsdConfigParam(&s.a);
        if (!((s.a >> 0xD) & 7)) {
            var_s0 = 0;
        } else {
            GetOsdConfigParam2(&s.b, 1, 1);
            var_s0 = (s.b >> 4) & 1;
            printf(data_002B0B40, var_s0);
        }
    }
    return var_s0;
}

u32 GetDateNotation2544A8() {
    struct { u32 a; u8 b; } s;
    u8 var_s0;
    if (IsRomRegionT254300() != 0) {
        var_s0 = data_002809F3;
    } else {
        GetOsdConfigParam(&s.a);
        if (!((s.a >> 0xD) & 7)) {
            var_s0 = 0;
        } else {
            GetOsdConfigParam2(&s.b, 1, 1);
            var_s0 = (u8)(s.b >> 6);
            printf(data_002B0B28, (u32)var_s0);
        }
    }
    return (u32)var_s0;
}

extern "C" int GetThreadId();
void sceSifInitRpc(int);
extern "C" void sceSifSetRpcQueue(void *, int);
extern "C" void sceSifRegisterRpc(void *, int, void *, void *, int, int, void *);
void RpcServeLoop23C220(void *);
extern char data_00254180[];
extern char data_002BC5C0[];

void func_00254118() {
    int sp0[8];
    int sp20[20];
    sceSifInitRpc(0);
    sceSifSetRpcQueue(sp0, GetThreadId());
    sceSifRegisterRpc(sp20, 0x80000704, data_00254180, data_002BC5C0, 0, 0, sp0);
    RpcServeLoop23C220(sp0);
}


void RtcPrevDay2548E0(UnkRtc2546E8 *); // 0x002548E0

// Goes back one hour, and to the day before at midnight.
void RtcPrevHour254A28(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        __assert("libscf.c", 0x18E, "prtc != NULL");
    }
    if (prtc->mField03 == 0)
    {
        prtc->mField03 = 0x17;
        RtcPrevDay2548E0(prtc);
        return;
    }
    prtc->mField03--;
}

void RtcAddMinutes254A90(UnkRtc2546E8 *, int); // 0x00254A90

void RtcJstToGmt254B60(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        __assert("libscf.c", 0x1BC, "prtc != NULL");
    }
    RtcAddMinutes254A90(prtc, -0x21C);
}

void abort();                                                                    // 0x0022E408
extern "C" int func_00254C58(int, const char *, const char *, const char *, int); // 0x00254C58

void __assert(const char *file, int line, const char *expr)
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

void RtcNextDay2547F8(UnkRtc2546E8 *); // 0x002547F8

// Goes on one hour, and to the next day after 23.
void RtcNextHour2549B8(UnkRtc2546E8 *prtc)
{
    if (prtc == 0)
    {
        __assert("libscf.c", 0x181, "prtc != NULL");
    }
    prtc->mField03++;
    if (prtc->mField03 == 0x18)
    {
        prtc->mField03 = 0;
        RtcNextDay2547F8(prtc);
    }
}

void RtcJstToLocal254BA8(UnkRtc2546E8 *prtc)
{
    int minutes = GetTimezoneMinutes254440();
    int zone = GetSummerTime254528() * 60 - 0x21C;
    minutes = minutes + zone;
    if (prtc == 0)
        __assert("libscf.c", 0x1C7, "prtc != NULL");
    RtcAddMinutes254A90(prtc, minutes);
}

int DIntr(); // 0x00240AE8
void EIntr(); // 0x00240B30

void func_00255C58(int arg0)
{
    DIntr();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B000 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    EIntr();
}

void func_00255CC0(int arg0)
{
    DIntr();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B400 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    EIntr();
}

void func_00255FC8(int arg0)
{
    DIntr();
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
    *(volatile int *)0x1000B400 = arg0;
    *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
    EIntr();
}

void RtcAddMinutes254A90(UnkRtc2546E8 *prtc, int diff)
{
    if (prtc == 0)
        __assert("libscf.c", 0x1A0, "prtc != NULL");
    if (diff < -60 * 24 || diff > 60 * 24)
        __assert("libscf.c", 0x1A1, "-60*24<=diff && diff <= 60*24");
    RtcBcdToInt2546E8(prtc);
    int minutes = prtc->mField02 + diff;
    if (minutes >= 0)
    {
        while (minutes > 60)
        {
            minutes -= 60;
            RtcNextHour2549B8(prtc);
        }
    }
    else
    {
        while (minutes < 0)
        {
            minutes += 60;
            RtcPrevHour254A28(prtc);
        }
    }
    prtc->mField02 = minutes;
    RtcIntToBcd254770(prtc);
}

void func_00255A80(void *arg0, void *arg1)
{
    u32 status;
    __asm__ __volatile__("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status != 0)
        DIntr();
    func_002559D8((u32)arg0 & 0xFFFFFFC0, (u32)arg1 & 0xFFFFFFC0);
    if (status != 0)
        EIntr();
}

void func_00255BC0(void *arg0, void *arg1)
{
    u32 status;
    __asm__ __volatile__("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status != 0)
        DIntr();
    func_00255B18((u32)arg0 & 0xFFFFFFC0, (u32)arg1 & 0xFFFFFFC0);
    if (status != 0)
        EIntr();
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

extern u8 data_002809F4;

u8 func_00254340(int)
{
    u32 sp0;
    u8 res;
    GetOsdConfigParam(&sp0);
    if (IsRomRegionT254300() != 0)
    {
        res = data_002809F4;
    }
    else
    {
        GetOsdConfigParam(&sp0);
        if (((sp0 >> 0xD) & 7) == 0)
            res = (sp0 >> 4) & 1;
        else
            res = (sp0 >> 0x10) & 0x1F;
    }
    return res;
}

int FlushFile236FD8(void *);

int PrintUnbuffered254CD8(char *arg0, int fmt, int ap)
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
    int ret = ((int (*)(void *, int, int))(void (*)(UnkFile254D90 *, int, int))func_00254D90)(&sp, fmt, ap);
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

void func_002543A0(u64 *arg0)
{
    struct S8 { char d[8]; };
    *(S8 *)&data_002809F0 = *(S8 *)arg0;
}

struct UnkThread254040
{
    int mField00;
    void (*mEntry04)();
    void *mStack08;
    int mStackSize0C;
    void *mField10;
    int mField14;
    int mPad18[2];
};

extern "C" int func_00253E88(...); // 0x00253E88
extern "C" int func_00239760(void *); // 0x00239760
extern "C" int func_00239780(int, int); // 0x00239780
extern "C" int printf(const char *, ...);
extern int data_002809BC;
extern int data_002809C0;
extern int data_002809C4;
extern int data_002809C8;
extern int data_002809CC;
extern int data_002809D0;
extern int data_002809D4;
extern int data_002809D8;
extern int data_002809DC;
extern char data_002B8E70[];
extern char data_002BB4C0[];

int StartStreamingThread254040(int priority)
{
    UnkThread254040 thread;
    int id[4];
    data_002809BC = 0;
    data_002809C0 = 0;
    data_002809C4 = 0;
    data_002809C8 = 0;
    data_002809CC = 0;
    data_002809D0 = 0;
    data_002809D4 = 0;
    data_002809D8 = 0;
    data_002809DC = 0;
    func_00253E88(1, 0xE620);
    thread.mEntry04 = func_00254118;
    thread.mStack08 = data_002BB4C0;
    thread.mStackSize0C = 0x1000;
    thread.mField14 = priority;
    thread.mField10 = data_002B8E70;
    id[0] = func_00239760(&thread);
    if (func_00239780(id[0], 0) < 0)
    {
        printf("Can't start thread for streaming.\n");
        return -1;
    }
    return id[0];
}

extern char data_002B0B68[];
extern char data_002B0B90[];

#ifdef NON_MATCHING
// still differs from the game.
void RtcNextDay2547F8(void *arg0)
{
    u8 *p;
    const s8 days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (arg0 == 0)
        __assert(data_002B0B68, 0x150, data_002B0B90);
    p = (u8 *)arg0;
    p[5]++;
    s8 maxd = days[p[6] - 1];
    if (p[5] > maxd)
    {
        p[5] = 1;
        __typeof__(p) tmp1 = p;
        tmp1[6]++;
        if (0xD == tmp1[6])
        {
            if (0x63 == tmp1[7])
                tmp1[7] = 0;
            else
                tmp1[7]++;
            tmp1[6] = 1;
        }
    }
    if ((p[7] & 3) == 0 && p[6] == 2)
        maxd = 29;
}
#endif

#ifdef NON_MATCHING
// 0x00255F60: 17 of 21 differ.
u32 func_00255F60(int arg0, int arg1)
{
    __typeof__(arg0) tmp1 = arg0;
    switch (tmp1)
    {
    case 0:
        { int gone = 0; while (gone) gone = 0; }
        for (s8 gone = 0; 0 > gone; gone++) ;
        while (*(volatile int *)0x10002010 < 0)
            ;
        return 0;
    case 1:
        return *(volatile u32 *)0x10002010 >> 0x1F;
    default:
        return 0U;
    }
}
#endif

#ifdef NON_MATCHING
// still differs from the game.
void RtcPrevDay2548E0(void *arg0)
{
    const u8 days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    u8 *p;
    p = (u8 *)arg0;
    u8 maxd;
    if (!arg0)
        __assert(data_002B0B68, 0x168, data_002B0B90);
    p[5]--;
    if (!p[5])
    {
        p[6] -= 1;
        if (!p[6])
        {
            if (!p[7])
                p[7] = 0x63;
            else
                p[7]--;
            p[6] = 0xC;
        }
        maxd = days[p[6] - 1];
        __typeof__(maxd) tmp1 = maxd;
        p[5] = (u8)maxd;
        if (!(p[7] & 3) && p[6] == 2)
            tmp1 = 29;
    }
}
#endif

typedef int Quad256030 __attribute__((mode(TI)));
extern volatile Quad256030 data_00280A20[5];
extern Quad256030 data_00280A70[2];

void func_00256030()
{
    func_00255FC8(1);
    *(volatile s32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile s32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile Quad256030 *)0x10007010 = data_00280A20[0];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[1];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[2];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[3];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[4];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[4];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[4];
    *(volatile Quad256030 *)0x10007010 = data_00280A20[4];
    *(volatile s32 *)0x10002000 = 0x50000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile s32 *)0x10002000 = 0x58000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile Quad256030 *)0x10007010 = data_00280A70[0];
    *(volatile Quad256030 *)0x10007010 = data_00280A70[1];
    *(volatile s32 *)0x10002000 = 0x60000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile s32 *)0x10002000 = 0x90000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile s32 *)0x10002010 = 0x40000000;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
    *(volatile s32 *)0x10002000 = 0;
    while (*(volatile s32 *)0x10002010 < 0)
        ;
}
