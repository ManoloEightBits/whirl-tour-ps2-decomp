#include "common/types.h"

// Functions of 0x00238000..0x0023BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int ReturnNeg1_239FA0()
{
    return -1;
}

int ReturnNeg1_239FA8()
{
    return -1;
}

int ReturnNeg1_239FB0()
{
    return -1;
}

int Return1_23A068()
{
    return 1;
}

int getpid()
{
    return 1;
}

struct UnkObj23B570
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
};

void InvalidateHandle23B570(UnkObj23B570 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField10 = arg0->mField10 & 0xFFFFFFFE;
}

struct UnkLink237EF0
{
    UnkLink237EF0 *mNext00; // 0x00
    int mIndex04;           // 0x04
};

struct UnkPool237EF0
{
    char pad00[0x4C];
    UnkLink237EF0 **mHeads4C; // 0x4C
};

void PushFreeBlock237EF0(UnkPool237EF0 *arg0, UnkLink237EF0 *arg1)
{
    if (arg1 != 0)
    {
        UnkLink237EF0 **head = (UnkLink237EF0 **)(arg1->mIndex04 * 4 + (int)arg0->mHeads4C);
        arg1->mNext00 = *head;
        *head = arg1;
    }
}

struct UnkObj23BD30Sub
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
};

struct UnkObj23BD30
{
    UnkObj23BD30Sub *mSub00; // 0x00
    int mField04;            // 0x04
};

int IsHandleValid23BD30(UnkObj23BD30 *arg0)
{
UnkObj23BD30Sub *sub = arg0->mSub00;
if ((sub == 0) || (arg0->mField04 != sub->mField18) || ((sub->mField10 & 1) == 0))
{
    return 0;
}
return 1;
}

struct UnkRing23A490
{
    int mSize00;  // 0x00, bytes of data (byte ring buffer)
    int mCount04; // 0x04
    char *mHead08; // 0x08
    char *mTail0C; // 0x0C
};

void RingAdvanceTail23A490(UnkRing23A490 *arg0)
{
    arg0->mCount04 = arg0->mCount04 + 1;
    char *next = arg0->mTail0C + 1;
    arg0->mTail0C = next;
    if (next == (char *)arg0 + (arg0->mSize00 + 0x10))
    {
        arg0->mTail0C = (char *)arg0 + 0x10;
    }
}

void RingAdvanceHead23A4D0(UnkRing23A490 *arg0)
{
    arg0->mCount04 = arg0->mCount04 - 1;
    char *next = arg0->mHead08 + 1;
    arg0->mHead08 = next;
    if (next == (char *)arg0 + (arg0->mSize00 + 0x10))
    {
        arg0->mHead08 = (char *)arg0 + 0x10;
    }
}

int __clzsi2(unsigned int a)
{
    int x = a, n = 0;
    if (!(x & 0xFFFF0000)) { n = 16; x <<= 16; }
    if (!(x & 0xFF000000)) { n += 8; x <<= 8; }
    if (!(x & 0xF0000000)) { n += 4; x <<= 4; }
    if (!(x & 0xC0000000)) { n += 2; x <<= 2; }
    if (x >= 0) { n += 1; if (!(x & 0x40000000)) return 32; }
    return n;
}

int CopyWords23A348(int *arg0, int *arg1, unsigned int arg2)
{
    unsigned int n = arg2 >> 2;
    unsigned int i = 0;
    if (n != 0)
    {
        do
        {
            int v = *arg1;
            i += 1;
            arg1 += 1;
            *arg0 = v;
            arg0 += 1;
        } while (i < n);
    }
    return 0;
}

void Exit(int);  // 0x00239580
int *__errno();     // 0x00254C48
extern int data_0027DA90;

void func_00239DD0()
{
    data_0027DA90 = 0;
}

int StubFailEio239F78()
{
    *__errno() = 5;
    return -1;
}

int kill_self(int arg0, int arg1)
{
    if (arg0 == 1)
    {
        Exit(arg1);
    }
    return 0;
}

int StubFailEio23A0B8()
{
    *__errno() = 5;
    return -1;
}

int StubFailEio23A0E0()
{
    *__errno() = 5;
    return -1;
}

unsigned long func_00238F48(int, int, int, int, int); // 0x00238F48
int func_00239F00(int, int, int);            // 0x00239F00
int func_0023A070(int, int);                 // 0x0023A070
extern int _impure_ptr;
extern int data_002B1018;

int CountTrailingZeros238208(u32 * arg0)
{
    unsigned int v = *arg0;
    if ((v & 7) != 0)
    {
        if ((v & 1) != 0)
            return 0;
        if ((v & 2) != 0)
        {
            *arg0 = v >> 1;
            return 1;
        }
        *arg0 = v >> 2;
        return 2;
    }
    int n = 0;
    if ((v & 0xFFFF) == 0)
    {
        n = 16;
        v >>= 16;
    }
    if ((v & 0xFF) == 0)
    {
        n += 8;
        v >>= 8;
    }
    if ((v & 0xF) == 0)
    {
        n += 4;
        v >>= 4;
    }
    if ((v & 3) == 0)
    {
        n += 2;
        v >>= 2;
    }
    if ((v & 1) == 0)
    {
        v >>= 1;
        n += 1;
        if (v == 0)
            return 32;
    }
    *arg0 = v;
    return n;
}

int func_00238E68(int *arg0, int arg1, int arg2, int arg3)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_00239F00(arg1, arg2, arg3);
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
// 0x00239168: 4/13: the game copies arg0 to $t0 first and sets $a1 from it; ours sets $a1 first and copies it
// to $t0. The callee returns a value (a void callee made GCC 991111 tail-call it). Local copies, casts and a
// stored result were tried.
int func_00239168(int arg0, int arg1, int arg2)
{
    return func_00238F48(_impure_ptr, arg0, arg1, arg2, arg0);
}
#endif

int func_002394D8(int *arg0, int arg1, int arg2)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_0023A070(arg1, arg2);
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
// 0x00238F10: 13 of 14 words differ
u32 isnan(s64 arg0)
{
    int hi = arg0 >> 0x20;
    int lo = (int)arg0;
    do { } while (0);
    return (u32)(0x7FF00000 - ((hi & 0x7FFFFFFF) | ((u32)(lo | -lo) >> 0x1F))) >> 0x1F;
}
#endif

#ifdef NON_MATCHING
// 0x00238EC8: 17 of 18 words differ
int isinf(s64 arg0)
{
    int lo;
    __typeof__(arg0) tmp1 = arg0;
    do { } while (0);
    lo = (int)tmp1;
    int hi = tmp1 >> 0x20;
    __typeof__(hi) tmp2 = hi;
    while (1) { break; }
    hi = 0x7FF00000 - ((hi & 0x7FFFFFFF) | ((u32)(lo | -lo) >> 0x1F));
    return 1 - ((u32)(tmp2 | -hi) >> 0x1F);
}
#endif

extern char data_002AF058[];
void *func_00237AF0(int)
{
    return data_002AF058;
}

void _iEnableIntc();
void EnableIntcSync23A2A8()
{
    _iEnableIntc();
    asm("sync");
}

void _iDisableIntc();
void _iEnableDmac();
void _iDisableDmac();
void DisableIntcSync23A2C8()
{
    _iDisableIntc();
    asm("sync");
}
void EnableDmacSync23A2E8()
{
    _iEnableDmac();
    asm("sync");
}
void DisableDmacSync23A308()
{
    _iDisableDmac();
    asm("sync");
}

int NextRingPacket23B590(char *arg0)
{
    int rem = *(int *)(arg0 + 0x24) % *(int *)(arg0 + 0x18);
    int res = *(int *)(arg0 + 0x14) + (rem << 6);
    *(int *)(arg0 + 0x24) = rem + 1;
    return res;
}
int func_0023A070(int, int arg1Int)
{
    char *arg1 = (char *)arg1Int;
    *(s64 *)(arg1 + 0x48) = 0;
    *(int *)(arg1 + 4) = 0x2000;
    return 0;
}

struct UnkBigint238038
{
    char pad00[0x10];
    int mSign10;
    int mWds14;
};

UnkBigint238038 *func_00237E48(int, int);                  // 0x00237E48
UnkBigint238038 *BigMulAddSmall237F20(int, UnkBigint238038 *, int, int); // 0x00237F20

UnkBigint238038 *BigintFromDigits238038(int reent, const char *s, int nd0, int nd, int y9)
{
    int k = 0;
    int i = (nd + 8) / 9;
    int y = 1;
    while (y < i)
    {
        y <<= 1;
        k++;
    }
    UnkBigint238038 *b = func_00237E48(reent, k);
    b->mWds14 = y9;
    b->mSign10 = 1;
    const char *p;
    i = 9;
    do {
        do {
            if (nd0 > 9)
            {
                do { p = s + 9; } while (0);
                do
                {
                    i++;
                    b = BigMulAddSmall237F20(reent, b, 10, *p++ - '0');
                } while (i < nd0);
                p++;
            }
            else
            {
                p = s + 10;
            }
        } while (0);
    } while (0);
    while (i < nd)
    {
        b = BigMulAddSmall237F20(reent, b, 10, *p++ - '0');
        i++;
    }
    return b;
}

int DIntr(); // 0x00240AE8
int EIntr(); // 0x00240B30

struct UnkNode23BED8
{
    char pad00[0x08];
    UnkNode23BED8 *mHead08;
    char pad0C[0x08];
    UnkNode23BED8 *mNext14;
    char pad18[0x20];
    UnkNode23BED8 *mNext38;
};

UnkNode23BED8 *sceSifRemoveRpc(UnkNode23BED8 *arg0, UnkNode23BED8 *arg1)
{
    DIntr();
    UnkNode23BED8 *s0 = arg1->mHead08;
    if (s0 == arg0)
    {
        arg1->mHead08 = s0->mNext38;
    }
    else if (s0 != 0)
    {
        while (s0->mNext38 != arg0)
        {
            s0 = s0->mNext38;
            if (s0 == 0)
                goto done;
        }
        s0->mNext38 = arg0->mNext38;
    }
done:
    EIntr();
    return s0;
}

struct UnkList23BF70
{
    int mField00;
    void *mSend04;
    int mSendCount08;
    int mField0C;
    int mField10;
    void *mReceive14;
    int mReceiveCount18;
    void *mReceive1C;
    int mReceiveCount20;
    int mField24;
    UnkNode23BED8 *mHead28;
};
extern UnkList23BF70 data_002B6940;

UnkNode23BED8 *sceSifRemoveRpcQueue(UnkNode23BED8 *arg0)
{
    DIntr();
    UnkNode23BED8 *s0 = data_002B6940.mHead28;
    if (s0 == arg0)
    {
        data_002B6940.mHead28 = s0->mNext14;
    }
    else if (s0 != 0)
    {
        while (s0->mNext14 != arg0)
        {
            s0 = s0->mNext14;
            if (s0 == 0)
                goto done;
        }
        s0->mNext14 = arg0->mNext14;
    }
done:
    EIntr();
    return s0;
}

struct UnkSlot23B4C8
{
    char pad00[0x10];
    int mFlags10;
    UnkSlot23B4C8 *mSelf14;
    int mId18;
    char pad1C[0x24];
};

struct UnkPool23B4C8
{
    int mNextId00;
    UnkSlot23B4C8 *mSlots04;
    int mCount08;
};

#ifdef NON_MATCHING
// 0x0023B4C8: 11 of 42 words differ
UnkSlot23B4C8 *AllocRpcPacket23B4C8(UnkPool23B4C8 *arg0)
{
    DIntr();
    UnkSlot23B4C8 *s0 = arg0->mSlots04;
    int n = arg0->mCount08;
    for (int i = 0; i < n; i++, s0++)
    {
        if (s0->mFlags10 & 1)
            continue;
        {
            s0->mFlags10 = (i << 16) | 5;
            int id = ++arg0->mNextId00;
            if (id == 1)
            {
                arg0->mNextId00 = id + 1;
                do { id = 1; } while (0);
            }
            s0->mSelf14 = s0;
            s0->mId18 = id;
            EIntr();
            return s0;
        }
    }
    EIntr();
    return 0;
}
#endif

int func_0023A8C8();         // 0x0023A8C8
int func_0023A6A8(int, int); // 0x0023A6A8

int func_00239E80(int arg0, int arg1, int arg2)
{
    if ((unsigned int)(arg0 - 1) < 2U)
    {
        if (data_0027DA90 == 0)
        {
            if (func_0023A8C8() == 0)
                return -1;
            do { data_0027DA90 = 1; } while (0);
        }
        return func_0023A6A8(arg1, arg2);
    }
    return -1;
}

struct UnkEntry23A390
{
    int mDst00;
    int mSrc04;
};
extern UnkEntry23A390 data_0027E200[8];
extern int data_0027DA98;
extern int data_0027E1D8;
void func_0023A328(int, int);         // 0x0023A328
void func_0023A338(int, void *, int); // 0x0023A338
void FlushCache(int);                 // 0x00239BE0
int func_0023A380(int);               // 0x0023A380

void func_0023A390()
{
    if (!(*(volatile int *)0x10001810 & 0x100))
    {
        func_0023A328(data_0027E200[0].mDst00, data_0027E200[0].mSrc04);
        func_0023A338(0x80076000, &data_0027DA98, 0x740);
        func_0023A338(0x82000, &data_0027E1D8, 0x28);
        FlushCache(0);
        FlushCache(2);
        func_0023A328(data_0027E200[1].mDst00, data_0027E200[1].mSrc04);
        for (unsigned int i = 2; i < 8U; i++)
        {
            func_0023A328(data_0027E200[i].mDst00, func_0023A380(data_0027E200[i].mDst00));
        }
    }
}

struct UnkTty23A7F8
{
    char pad00[0x18];
    UnkRing23A490 *mRing18;
};
extern UnkTty23A7F8 data_002B4E10;

// 0x0023A7F8: 23 of 51 words differ (reload buf[i] instead of c)
int ReadTtyLine23A7F8(char *buf, int maxLen)
{
    int i;
    for (i = 0; i < maxLen; i++)
    {
        while (*(volatile int *)&data_002B4E10.mRing18->mCount04 == 0)
            ;
        buf[i] = *data_002B4E10.mRing18->mHead08;
        RingAdvanceHead23A4D0(data_002B4E10.mRing18);
        if (buf[i] == '\n' || buf[i] == '\r')
            return i + 1;
    }
    return i;
}

extern int data_002B4D00[];

void *func_0023A468(int arg0)
{
    int *p = data_002B4D00;
    int a = (int)(p + 4);
    p[0] = arg0;
    p[1] = 0;
    p[3] = a;
    p[2] = a;
    return p;
}

struct UnkObj23B570;
struct UnkPool23B4C8;
struct UnkSlot23B718
{
    char pad00[0x14];
    UnkSlot23B718 *mSelf14;
    int mField18;
    void *mArg1C;
    int mArg20;
    int mArg24;
    int mArg28;
};

#ifndef NON_MATCHING
UnkSlot23B718 *AllocRpcPacket23B4C8(UnkPool23B4C8 *); // 0x0023B4C8
#endif
int CreateSema(void *); // 0x00239960
void InvalidateHandle23B570(UnkObj23B570 *); // 0x0023B570
int sceSifSendCmd(int, UnkSlot23B718 *, int, int, int, int); // 0x002415E8
void DeleteSema(int); // 0x00239970
void WaitSema(int); // 0x002399A0

#ifdef NON_MATCHING
// 0x0023B718: 8 lines of 86 differ: the game computes arg4 & 1 before the first store. Tried it as a local in five places and 19 orders
// of the stores.
int func_0023B718(int *arg0, int arg1, int arg2, int arg3, int arg4)
{
    int sema;
    UnkSlot23B718 *slot = (UnkSlot23B718 *)AllocRpcPacket23B4C8((UnkPool23B4C8 *)&data_002B6940);
    if (slot)
    {
        do { arg0[1] = slot->mField18; } while (0);
        arg0[0] = (int)slot;
        { int gone = 0; do { } while (gone); }
        slot->mArg20 = arg1;
        slot->mArg24 = arg2;
        slot->mArg28 = arg3;
        slot->mSelf14 = slot;
        slot->mArg1C = arg0;
        if (0 == (arg4 & 1))
        {
            int sp[8]; // the semaphore parameters
            sp[2] = 0;
            sp[1] = 1;
            sema = CreateSema(sp);
            arg0[2] = sema;
            if (sema < 0)
            {
                InvalidateHandle23B570((UnkObj23B570 *)slot);
                return -3;
            }
            if (sceSifSendCmd(0x8000000C, slot, 0x40, 0, 0, 0) == 0)
            {
                InvalidateHandle23B570((UnkObj23B570 *)slot);
                DeleteSema(arg0[2]);
                return -2;
            }
            WaitSema(arg0[2]);
            DeleteSema(arg0[2]);
            return 0;
        }
        arg0[2] = -1;
        if (sceSifSendCmd(0x8000000C, slot, 0x40, 0, 0, 0) == 0)
        {
            InvalidateHandle23B570((UnkObj23B570 *)slot);
            return -2;
        }
        return 0;
    }
    return -1;
}
#endif

void SetVSyncFlag(volatile int *, long *); // 0x00239CD0

long func_00239E20()
{
    volatile int sp0 = 0;
    volatile long sp8;
    SetVSyncFlag(&sp0, (long *)&sp8);
    volatile int *reg = (volatile int *)0x1000F000;
    *reg = 4;
    while (!(*reg & 4) && sp0 == 0)
    {
    }
    *reg = 4;
    return sp8;
}

#ifdef NON_MATCHING
// 0x0023AAA8: 35 of 35 words differ
long func_0023AAA8(long arg0)
{
    long exp;
    exp = ((u64)(2 * arg0) >> 0x35) - 0x433;
    u64 res;
    do {
        if (exp < -0x35)
            return 0;
        if (exp >= 0xD)
            return 0x270F;
        u64 mant = ((u64)(arg0 << 0xC) >> 0xC) | (1ULL << 0x34);
        if (exp < 0)
        {
            __typeof__(mant) tmp1 = mant;
            mant = mant >> (int)(-exp - 2);
            res = ((mant & 3) == 3) ? 1 + (mant >> 2) : tmp1 >> 2;
        }
        else
        {
            res = mant << (int)exp;
        }
    } while (0);
    return (int)res;
}
#endif

extern "C" double func_00238A38(void *, int *); // 0x00238A38

double func_00238D38(u8 *a, u8 *b)
{
    union { double d; u32 L[2]; } da, db;
    int ka, kb;
    da.d = func_00238A38(a, &ka);
    db.d = func_00238A38(b, &kb);
    int k = ka - kb + 32 * (*(int *)(a + 0x10) - *(int *)(b + 0x10));
    if (k > 0)
        da.L[1] += k << 20;
    else
        db.L[1] -= k << 20;
    return da.d / db.d;
}

int *FindListedById23B870(int arg0, u8 *arg1)
{
    for (u8 *a1 = *(u8 **)(arg1 + 0x28); a1 != 0; a1 = *(u8 **)(a1 + 0x14))
    {
        for (int *v1 = *(int **)(a1 + 8); v1 != 0; v1 = *(int **)((u8 *)v1 + 0x38))
        {
            if (*v1 == arg0)
                return v1;
        }
    }
    return 0;
}

void InitStdio22E760(int);  // 0x0022E760
int FlushFile236FD8(void *); // 0x00236FD8
int func_002391A0(void *); // 0x002391A0

int func_00239290(int c, u8 *fp)
{
    if (c == -1)
        return -1;
    do {
        if (*(int *)(fp + 0x54) == 0)
            *(int *)(fp + 0x54) = _impure_ptr;
        if (*(int *)(*(u8 **)(fp + 0x54) + 0x38) == 0)
            InitStdio22E760(*(int *)(fp + 0x54));
    } while (0);
    *(u16 *)(fp + 0xC) &= ~0x20;
    if ((*(u16 *)(fp + 0xC) & 4) == 0)
    {
        if ((*(u16 *)(fp + 0xC) & 0x10) == 0)
            return -1;
        if (*(u16 *)(fp + 0xC) & 8)
        {
            if (FlushFile236FD8(fp) != 0)
                return -1;
            *(int *)(fp + 8) = 0;
            *(int *)(fp + 0x18) = 0;
            *(u16 *)(fp + 0xC) &= ~8;
        }
        *(u16 *)(fp + 0xC) |= 4;
    }
    c = (u8)c;
    if (*(void **)(fp + 0x30) != 0)
    {
        if (*(int *)(fp + 4) >= *(int *)(fp + 0x34) && func_002391A0(fp) != 0)
            return -1;
        *--(*(u8 **)fp) = (u8)c;
        *(int *)(fp + 4) += 1;
        return c;
    }
    if (*(u8 **)(fp + 0x10) != 0 && *(u8 **)fp > *(u8 **)(fp + 0x10) && (*(u8 **)fp)[-1] == c)
    {
        *(u8 **)fp -= 1;
        *(int *)(fp + 4) += 1;
        return c;
    }
    *(int *)(fp + 0x3C) = *(int *)(fp + 4);
    *(u8 **)(fp + 0x38) = *(u8 **)fp;
    *(u8 **)(fp + 0x30) = fp + 0x40;
    *(int *)(fp + 0x34) = 3;
    *(u8 **)fp = fp + 0x42;
    fp[0x42] = (u8)c;
    *(int *)(fp + 4) = 1;
    return c;
}

struct Bigint238BB8
{
    void *next;
    int k;
    int maxwds;
    int sign;
    int wds;
    u32 x[2];
};

Bigint238BB8 *func_00238BB8(int ptr, double _d, int *e, int *bits)
{
    union { double d; u32 L[2]; } d;
    d.d = _d;
    Bigint238BB8 *b = (Bigint238BB8 *)func_00237E48(ptr, 1);
    u32 *x = b->x;
    u32 z = d.L[1] & 0xFFFFF;
    d.L[1] &= 0x7FFFFFFF;
    int de = (int)(d.L[1] >> 20);
    if (de != 0)
        z |= 0x100000;
    u32 y = d.L[0];
    int k, i;
    if (y != 0)
    {
        k = CountTrailingZeros238208(&y);
        if (k != 0)
        {
            x[0] = y | (z << (32 - k));
            z >>= k;
        }
        else
        {
            x[0] = y;
        }
        i = b->wds = (x[1] = z) != 0 ? 2 : 1;
    }
    else
    {
        k = CountTrailingZeros238208(&z) + 32;
        x[0] = z;
        i = b->wds = 1;
    }
    if (de != 0)
    {
        *e = de - 1023 - 52 + k;
        *bits = 53 - k;
    }
    else
    {
        *e = de - 1023 - 52 + 1 + k;
        *bits = 32 * i - __clzsi2(x[i - 1]);
    }
    return b;
}

extern "C" int func_0023A988(int);

void PutTtyCharCrLf23AA70(int arg0)
{
    if (arg0 == 0xA)
    {
        func_0023A988(0xD);
        func_0023A988(0xA);
        return;
    }
    func_0023A988(arg0);
}

extern "C" void func_00241628(int, void *, int, int, int, int); // 0x00241628

void func_0023B6B8(int *arg0, char *arg1)
{
    int *p = (int *)NextRingPacket23B590(arg1);
    int a = arg0[0x14 / 4];
    int b = arg0[0x1C / 4];
    p[0x14 / 4] = a;
    p[0x1C / 4] = b;
    p[0x20 / 4] = 0x8000000C;
    func_00241628(0x80000008, p, 0x40, arg0[0x20 / 4], arg0[0x24 / 4], arg0[0x28 / 4]);
}

struct UnkQueue23BD70;

struct UnkServer23BAB0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    char pad18[0x04];
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
    int mField34;
    UnkServer23BAB0 *mNext38;
    UnkServer23BAB0 *mNext3C;
    UnkQueue23BD70 *mQueue40;
};

struct UnkQueue23BD70
{
    int mThread00;
    int mBusy04;
    UnkServer23BAB0 *mServers08;
    UnkServer23BAB0 *mFirst0C;
    UnkServer23BAB0 *mLast10;
    UnkQueue23BD70 *mNext14;
};

struct UnkPacket23BAB0
{
    char pad00[0x10];
    int mField10;
    int mField14;
    char pad18[0x04];
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
    UnkServer23BAB0 *mServer34;
};

void func_00240D68(int); // 0x00240D68

void func_0023BAB0(UnkPacket23BAB0 *arg0)
{
    UnkServer23BAB0 *server = arg0->mServer34;
    UnkQueue23BD70 *queue = server->mQueue40;
    if (queue->mFirst0C == 0)
    {
        queue->mFirst0C = server;
        queue->mLast10 = server;
    }
    else
    {
        queue->mLast10->mNext3C = server;
        queue->mLast10 = server;
    }
    {
        int x = arg0->mField14;
        int y = arg0->mField1C;
        server->mField20 = x;
        server->mField1C = y;
    }
    server->mField24 = arg0->mField20;
    server->mField0C = arg0->mField24;
    server->mField28 = arg0->mField28;
    server->mField2C = arg0->mField2C;
    server->mField30 = arg0->mField30;
    server->mField34 = arg0->mField10;
    if (queue->mThread00 >= 0 && queue->mBusy04 == 0)
        func_00240D68(queue->mThread00);
}

extern "C" void sceSifSetRpcQueue(UnkQueue23BD70 *arg0, int arg1)
{
    DIntr();
    UnkList23BF70 *list = &data_002B6940;
    arg0->mThread00 = arg1;
    arg0->mBusy04 = 0;
    arg0->mServers08 = 0;
    arg0->mFirst0C = 0;
    arg0->mLast10 = 0;
    arg0->mNext14 = 0;
    if (list->mHead28 == 0)
    {
        list->mHead28 = (UnkNode23BED8 *)arg0;
    }
    else
    {
        UnkQueue23BD70 *q = (UnkQueue23BD70 *)list->mHead28;
        while (q->mNext14 != 0)
            q = q->mNext14;
        q->mNext14 = arg0;
    }
    EIntr();
}

void func_0023B8C0(int *arg0, char *arg1)
{
    int *p = (int *)NextRingPacket23B590(arg1);
    int b = arg0[0x14 / 4];
    int a = arg0[0x1C / 4];
    p[0x1C / 4] = a;
    p[0x14 / 4] = b;
    p[0x20 / 4] = 0x80000009;
    int *server = FindListedById23B870(arg0[0x20 / 4], (u8 *)arg1);
    if (server == 0)
    {
        p[0x24 / 4] = 0;
        p[0x28 / 4] = 0;
        p[0x2C / 4] = 0;
    }
    else
    {
        p[0x24 / 4] = (int)server;
        p[0x28 / 4] = server[0x8 / 4];
        p[0x2C / 4] = server[0x14 / 4];
    }
    func_00241628(0x80000008, p, 0x40, 0, 0, 0);
}

extern "C" void sceSifRegisterRpc(UnkServer23BAB0 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, UnkQueue23BD70 *arg6)
{
    DIntr();
    arg0->mNext3C = 0;
    arg0->mNext38 = 0;
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    arg0->mField10 = arg4;
    arg0->mField14 = arg5;
    arg0->mQueue40 = arg6;
    if (arg6->mServers08 == 0)
    {
        arg6->mServers08 = arg0;
    }
    else
    {
        UnkServer23BAB0 *s = arg6->mServers08;
        while (s->mNext38 != 0)
            s = s->mNext38;
        s->mNext38 = arg0;
    }
    EIntr();
}

extern int data_0027E240;
extern char data_002B50C0[];
void func_002410D0(int); // 0x002410D0

void PutTtyChar23A9C0(int arg0)
{
    if (data_0027E240 >= 0x7E)
    {
        data_0027E240 = 0;
        data_002B50C0[0x7F] = 0;
        func_002410D0((int)data_002B50C0);
    }
    if (arg0 == '\n')
    {
        int n = data_0027E240;
        data_0027E240 = 0;
        data_002B50C0[n] = arg0;
        data_002B50C0[n + 1] = 0;
        func_002410D0((int)data_002B50C0);
    }
    else
    {
        data_002B50C0[data_0027E240++] = arg0;
    }
}

extern void (*data_0027E244)(int);
extern "C" void func_0023B268(const char *, ...); // 0x0023B268
long func_0023AAA8(long); // 0x0023AAA8

void func_0023AB38(double value)
{
    int exponent = 0;
    if (value < 0.0)
    {
        value = -value;
        data_0027E244('-');
    }
    if (value < 0.1)
    {
        while (value < 0.1)
        {
            value *= 10.0;
            exponent--;
        }
    }
    else if (value >= 1.0)
    {
        while (value >= 1.0)
        {
            value /= 10.0;
            exponent++;
        }
    }
    long digits = func_0023AAA8((u64)(value * 1000000.0));
    func_0023B268("0.%d", digits);
    if (exponent >= 0)
        func_0023B268("e+%d", exponent);
    else
        func_0023B268("e%d", exponent);
}

extern int data_0027E248;
extern char data_002B5140[];
extern char data_002B5940[];
extern char data_002B6140[];
extern "C" void sceSifInitCmd(); // 0x00241170
void sceSifAddCmdHandler(int, int, int); // 0x00241458
extern "C" int sceSifGetReg(u32); // 0x00239D70
extern "C" void sceSifSetReg(u32, int); // 0x00239D60
int sceSifGetSreg(int); // 0x00241128
struct UnkReq23B600;
void func_0023B600(UnkReq23B600 *); // 0x0023B600

void sceSifInitRpc(int)
{
    DIntr();
    if (data_0027E248 != 0)
    {
        EIntr();
        return;
    }
    data_0027E248 = 1;
    EIntr();
    sceSifInitCmd();
    DIntr();
    data_002B6940.mSend04 = (void *)((u32)data_002B5140 | 0x20000000);
    data_002B6940.mSendCount08 = 0x20;
    data_002B6940.mField0C = 0;
    data_002B6940.mField10 = 0;
    data_002B6940.mReceive14 = (void *)((u32)data_002B5940 | 0x20000000);
    data_002B6940.mReceiveCount18 = 0x20;
    data_002B6940.mReceive1C = (void *)((u32)data_002B6140 | 0x20000000);
    data_002B6940.mReceiveCount20 = 0x20;
    data_002B6940.mField24 = 0;
    data_002B6940.mField00 = 1;
    sceSifAddCmdHandler(0x80000008, (int)func_0023B600, (int)&data_002B6940);
    sceSifAddCmdHandler(0x80000009, (int)func_0023B8C0, (int)&data_002B6940);
    sceSifAddCmdHandler(0x8000000A, (int)func_0023BAB0, (int)&data_002B6940);
    sceSifAddCmdHandler(0x8000000C, (int)func_0023B6B8, (int)&data_002B6940);
    EIntr();
    if (sceSifGetReg(0x80000002) != 0)
        return;
    int *packet = (int *)&data_002B5140[0x40];
    packet[0xC / 4] = 1;
    sceSifSendCmd(0x80000002, (UnkSlot23B718 *)packet, 0x10, 0, 0, 0);
    while (sceSifGetSreg(0) == 0)
        ;
    sceSifSetReg(0x80000002, 1);
}

int *func_002382C8(int arg0, int arg1)
{
    int *v0 = (int *)func_00237E48(arg0, 1);
    v0[5] = arg1;
    v0[4] = 1;
    return v0;
}

UnkBigint238038 *BigMulAddSmall237F20(int reent, UnkBigint238038 *b, int m, int a)
{
    u32 carry = (u32)a;
    u32 *x = (u32 *)&b->mWds14;
    u32 *xb = x;
    int n = b->mSign10;
    int i = 0;
    do
    {
        u32 prod_lo = (*x & 0xFFFF) * m + carry;
        u32 prod_hi = (*x >> 16) * m + (prod_lo >> 16);
        *x++ = (prod_hi << 16) + (prod_lo & 0xFFFF);
        carry = prod_hi >> 16;
        i++;
    } while (i < n);
    if (carry != 0)
    {
        if (n >= *(int *)((char *)b + 8))
        {
            UnkBigint238038 *b1 = func_00237E48(reent, *(int *)((char *)b + 4) + 1);
            memcpy((char *)b1 + 0xC, (char *)b + 0xC, b->mSign10 * 4 + 8);
            PushFreeBlock237EF0((UnkPool237EF0 *)reent, (UnkLink237EF0 *)b);
            b = b1;
            xb = (u32 *)&b->mWds14;
        }
        u32 *q = &xb[n];
        n++;
        *q = carry;
        b->mSign10 = n;
    }
    return b;
}

#ifdef NON_MATCHING
// 77/95 diffs: register allocation ($s7 vs $s6) and shift loop scheduling
UnkBigint238038 *func_00238630(int reent, UnkBigint238038 *b, int k)
{
    u32 *xe;
    int m = (k >> 5) + (b->mSign10) + 1;
    __typeof__(*(int *)((char *)b + 4)) tmp1 = *(int *)((char *)b + 4);
    UnkBigint238038 *b1;
    __typeof__(*(int *)((char *)b + 8)) tmp2 = *(int *)((char *)b + 8);
    int k1 = tmp1;
    if ((tmp2) < m)
    {
        do
        {
            k1 += (1);
            (tmp2) <<= 1;
        } while (!((tmp2) >= m));
    }
    b1 = func_00237E48(reent, k1);
    u32 *x1 = (u32 *)&b1->mWds14;
    do {
        k1 = (k >> 5);
    } while (0);
    while (!(k1 < 1))
    {
        *x1++ = 0;
        k1--;
    }
    u32 *x;
    x = (u32 *)&b->mWds14;
    xe = (b->mSign10) + x;
    s32 s;
    s = 0x1F & k;
    __typeof__(m) tmp3 = m;
    if (s)
    {
        u32 z = 0;
        do
        {
            *x1++ = (*x << s) | z;
            z = *x++ >> (32 - s);
        } while (x < xe);
        *x1 = z;
        b1->mSign10 = (z) ? tmp3 : tmp3 - 1;
    }
    else
    {
        do {
            do {
                b1->mSign10 = tmp3 - 1;
            } while (0);
        } while (0);
        do
        {
            *x1++ = *x++;
        } while (x < xe);
    }
    PushFreeBlock237EF0((UnkPool237EF0 *)reent, (UnkLink237EF0 *)b);
    return b1;
}
#endif

extern "C" void *malloc_r__FP8UnkReenti(int, int); // 0x0022EB70
extern "C" void *memset(void *, int, unsigned int); // 0x0022F50C

#ifdef NON_MATCHING
// 33/45 diffs: newlib calloc_r branch likely & zero-fill scheduling
void *func_00239418(int reent, int n, int size)
{
    void *p = malloc_r__FP8UnkReenti(reent, n * size);
    if (p != 0)
    {
        u32 sz;
        sz = (*(u32 *)((char *)p - 4) & ~3U) - 4;
        if (sz <= 0x24)
        {
            u32 *q = (u32 *)p;
            if (0x14 <= sz)
            {
                __typeof__(q) tmp1 = q;
                q[0] = 0;
                q[1] = 0;
                q += 2;
                if (sz >= 0x1C)
                {
                    tmp1[1] = q[0] = 0;
                    q = q + (2);
                    if (sz >= 0x24)
                    {
                        q[0] = 0;
                        q += 2;
                        q[1] = 0;
                    }
                }
            }
            q[1] = 0;
            q[0] = 0;
            q[2] = 0;
        }
        else
        {
            memset(p, 0, sz);
        }
    }
    return p;
}
#endif

#ifdef NON_MATCHING
// 0x00238810: 18 of 100 words differ
int func_002387A8(void *, void *);

void *func_00238810(int arg0, char *arg1, char *arg2)
{
    int lo;
    char *a7;
    int s0 = func_002387A8(arg1, arg2);
    if (!s0)
    {
        a7 = (char *)func_00237E48(arg0, 0);
        *(int *)(a7 + 0x14) = 0;
        *(int *)(a7 + 0x10) = 1;
        return a7;
    }
    if (s0 < 0)
    {
        char *tmp = arg1;
        s0 = 1;
        arg1 = arg2;
        arg2 = tmp;
    }
    else
    {
        s0 = 0;
    }
    a7 = (char *)func_00237E48(arg0, *(int *)(arg1 + 4));
    u32 *a4 = (u32 *)(0x14 + arg1);
    *(int *)(a7 + 0xC) = s0;
    u32 *a3 = (u32 *)(a7 + 0x14);
    u32 *a5 = (u32 *)(arg2 + 0x14);
    int t0 = *(int *)(arg1 + 0x10);
    int borrow = 0;
    u32 *t1 = t0 + a4;
    u32 *a2 = a5 + *(int *)(arg2 + 0x10);
    do
    {
        __typeof__((*a4++)) tmp1 = (*a4++);
        u32 w2 = *a5++;
        int lo = ((tmp1 & 0xFFFF) - (w2 & 0xFFFF)) + borrow;
        ((u16 *)a3)[0] = lo;
        borrow = lo >> 16;
        lo = ((tmp1 >> 16) - (w2 >> 16)) + borrow;
        ((u16 *)a3)[1] = lo;
        borrow = lo >> 16;
        a3 += 1;
    } while (a5 < a2);
    while (a4 < t1)
    {
        u32 tmp1 = *a4++;
        lo = (tmp1 & 0xFFFF) + borrow;
        ((u16 *)a3)[0] = lo;
        borrow = lo >> 16;
        lo = borrow + (tmp1 >> 16);
        ((u16 *)a3)[1] = lo;
        borrow = lo >> 16;
        a3++;
    }
    while (*--a3 == 0)
    {
        t0--;
    }
    *(int *)(a7 + 0x10) = t0;
    return a7;
}
#endif

int NextRingPacket23B590(char *);

int func_0023B5C0(void *arg0, int arg1)
{
    if (arg1 < 0 || arg1 >= *(int *)((char *)arg0 + 0x20))
        return NextRingPacket23B590((char *)arg0);
    return *(int *)((char *)arg0 + 0x1C) + (arg1 << 6);
}

#ifdef NON_MATCHING
void func_00239DE0()
{
    *(volatile int *)0x1000F000 = 4;
    do { } while (0);
    while (!(*(volatile int *)0x1000F000 & 4)) {}
    *(int *)0x1000F000 = 4;
}
#endif

extern "C" int ReadTtyLine23A7F8__FPci(int, int);

int func_00239F00(int arg0, int arg1, int arg2)
{
    if (arg0 == 0)
    {
        if (data_0027DA90 == 0)
        {
            if (func_0023A8C8() == 0)
                return -1;
            do { data_0027DA90 = 1; } while (0);
        }
        return ReadTtyLine23A7F8__FPci(arg1, arg2);
    }
    return -1;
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

UnkBig238300 *func_00237E48(void *, int); // 0x00237E48

UnkBig238300 *BigMultiply238300(void *arg0, UnkBig238300 *longer, UnkBig238300 *shorter)
{
    UnkBig238300 *result;
    int sizeClass;
    int longCount;
    int shortCount;
    int count;
    u32 over;
    u32 factor;
    u32 sum;
    u32 nextSum;
    u32 *p;
    u32 *longWords;
    u32 *longEnd;
    u32 *shortWord;
    u32 *shortEnd;
    u32 *dst;
    u32 *dstStart;
    if (longer->mCount10 < shorter->mCount10)
    {
        result = longer;
        longer = shorter;
        shorter = result;
    }
    sizeClass = longer->mField04;
    longCount = longer->mCount10;
    shortCount = shorter->mCount10;
    count = longCount + shortCount;
    if (count > longer->mCapacity08)
        sizeClass++;
    result = func_00237E48(arg0, sizeClass);
    for (p = result->mWords14, longWords = p + count; p < longWords; p++)
        *p = 0;
    longWords = longer->mWords14;
    longEnd = longWords + longCount;
    shortWord = shorter->mWords14;
    shortEnd = shortWord + shortCount;
    dstStart = result->mWords14;
    for (; shortWord < shortEnd; shortWord++, dstStart++)
    {
        if ((factor = *shortWord & 0xFFFF) != 0)
        {
            p = longWords;
            dst = dstStart;
            over = 0;
            do
            {
                sum = (*p & 0xFFFF) * factor + (*dst & 0xFFFF) + over;
                over = sum >> 16;
                nextSum = (*p++ >> 16) * factor + (*dst >> 16) + over;
                over = nextSum >> 16;
                ((u16 *)dst)[1] = nextSum;
                ((u16 *)dst)[0] = sum;
                dst++;
            } while (p < longEnd);
            *dst = over;
        }
        if ((factor = *shortWord >> 16) != 0)
        {
            p = longWords;
            dst = dstStart;
            over = 0;
            nextSum = *dst;
            do
            {
                sum = (*p & 0xFFFF) * factor + (*dst >> 16) + over;
                over = sum >> 16;
                ((u16 *)dst)[1] = sum;
                ((u16 *)dst)[0] = nextSum;
                dst++;
                nextSum = (*p++ >> 16) * factor + (*dst & 0xFFFF) + over;
                over = nextSum >> 16;
            } while (p < longEnd);
            *dst = nextSum;
        }
    }
    for (dstStart = result->mWords14, dst = dstStart + count; count > 0 && !*--dst; --count)
        ;
    result->mCount10 = count;
    return result;
}

extern int data_002AF0A0[];
UnkBigint238038 *BigMultiply238300(int, UnkBigint238038 *, UnkBigint238038 *); // 0x00238300

UnkBigint238038 *BigMulPowerOfFive238530(int reent, UnkBigint238038 *value, int power)
{
    int low = power & 3;
    if (low != 0)
        value = BigMulAddSmall237F20(reent, value, data_002AF0A0[low - 1], 0);
    power >>= 2;
    if (power == 0)
        return value;
    UnkBigint238038 *square = *(UnkBigint238038 **)(reent + 0x48);
    if (square == 0)
    {
        square = *(UnkBigint238038 **)(reent + 0x48) = (UnkBigint238038 *)func_002382C8(reent, 0x271);
        *(UnkBigint238038 **)square = 0;
    }
    for (;;)
    {
        if (power & 1)
        {
            UnkBigint238038 *product = BigMultiply238300(reent, value, square);
            PushFreeBlock237EF0((UnkPool237EF0 *)reent, (UnkLink237EF0 *)value);
            value = product;
        }
        power >>= 1;
        if (power == 0)
            break;
        UnkBigint238038 *next = *(UnkBigint238038 **)square;
        if (next == 0)
        {
            next = *(UnkBigint238038 **)square = BigMultiply238300(reent, square, square);
            *(UnkBigint238038 **)next = 0;
        }
        square = next;
    }
    return value;
}

extern "C" double dpmul(double, double);
extern double data_002AF0B0[];

double PowerOfTen238DF8(int power)
{
    double value = 1.0;
    if (power < 24)
        return data_002AF0B0[power];
    for (; power > 0; power--)
        value *= 10.0;
    return value;
}

struct UnkPacket23A510
{
    u16 mSize00;
    char mPad02[0xA];
    u8 mData0C[1];
};

struct UnkTty23A510
{
    int mSocket00;
    volatile int mOutLeft04;
    volatile int mInSize08;
    volatile int mBusy0C;
    u8 *mOut10;
    u8 *mPacket14;
    UnkRing23A490 *mRing18;
};

int func_00240FE0(int, int, u16); // 0x00240FE0
int func_00241018(int, int, u16); // 0x00241018

void HandleTtyEvent23A510(int event, int size, UnkTty23A510 *tty)
{
    switch (event)
    {
    case 1:
    case 2:
        if (size != 0)
        {
            if ((u32)(tty->mInSize08 + size) > 0x140)
                func_0023B268("TTY: packet size larger than expect\n");
            int offset = tty->mInSize08;
            size = func_00240FE0(tty->mSocket00, (int)(tty->mPacket14 + offset), size);
            if (size < 0)
                func_0023B268("TTY: receive error");
            tty->mInSize08 += size;
        }
        else
        {
            UnkPacket23A510 *packet = (UnkPacket23A510 *)tty->mPacket14;
            size = 0xC;
            for (; size < packet->mSize00; size++)
            {
                *tty->mRing18->mTail0C = tty->mPacket14[size];
                RingAdvanceTail23A490(tty->mRing18);
            }
            tty->mInSize08 = 0;
        }
        break;
    case 3:
        int sent;
        sent = func_00241018(tty->mSocket00, (int)tty->mOut10, tty->mOutLeft04);
        if (sent < 0)
        {
            func_0023B268("TTY: send err %d\n", sent);
            tty->mBusy0C = 0;
        }
        else
        {
            tty->mOut10 += sent;
            tty->mOutLeft04 -= sent;
        }
        break;
    case 4:
        if (tty->mOutLeft04 != 0)
            func_0023B268("TTY: err ti->wlen=%08x\n", tty->mOutLeft04);
        tty->mBusy0C = 0;
        break;
    }
}

s64 GetDoubleUlp2389A0(s64 value)
{
    union { s64 whole; int half[2]; } out;
    int high = ((int)(value >> 32) & 0x7FF00000) - 0x3400000;
    if (high > 0)
    {
        out.half[1] = high;
        out.half[0] = 0;
    }
    else
    {
        high = -high >> 20;
        if (high < 20)
        {
            out.half[1] = 0x80000 >> high;
            out.half[0] = 0;
        }
        else
        {
            int low;
            out.half[1] = 0;
            high -= 20;
            if (high < 31)
                low = 1 << (31 - high);
            else
                low = 1;
            out.half[0] = low;
        }
    }
    return out.whole;
}

extern "C" int func_0023A468(int, int, int);
extern "C" int func_00240F18(u16, void *, void *);
extern char data_0023A510[];
extern char data_002B4F80[];
extern char data_002B4E40[];

#ifdef NON_MATCHING
// 0x0023A8C8: still differs from the game.
int func_0023A8C8()
{
    int *tty;
    FlushCache(0);
    tty = (int *)&data_002B4E10;
    ((int *)&data_002B4E10)[0] = func_00240F18(0x210, tty, data_0023A510);
    char *p;
    tty[1] = tty[3] = 0;
    if (0 > tty[0])
        return 0;
    tty[2] = 0;
    tty[5] = (u32)data_002B4F80 | 0x20000000;
    p = (char *)((u32)data_002B4E40 | 0x20000000);
    __typeof__(tty) tmp2 = tty;
    tmp2[4] = (int)p;
    __typeof__(p) tmp1 = p;
    *(s16 *)(p + 4) = 0x210;
    *(s8 *)(7 + tmp1) = 0x48;
    *(s8 *)(6 + p) = 0x45;
    *(int *)(p + 8) = *(s16 *)(2 + p) = 0;
    tmp2[6] = func_0023A468(0x100, 0x45, 0x210);
    return 1;
}
#endif

extern "C" void func_0023ACA0(s64 *);

#ifdef NON_MATCHING
// 0x0023B2A0: still differs from the game.
void func_0023B2A0(void *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7)
{
    s64 sp[7];
    void (*old)(int) = data_0027E244;
    sp[0] = arg1;
    data_0027E244 = PutTtyChar23A9C0;
    sp[1] = arg2;
    sp[2] = arg3;
    sp[3] = arg4;
    sp[4] = arg5;
    sp[5] = arg6;
    sp[6] = arg7;
    func_0023ACA0(sp);
    data_0027E244 = old;
}
#endif

extern "C" int func_00240F88(int, s8, void *, int, int);
extern "C" void func_00240FB8(int);

#ifdef NON_MATCHING
// 0x0023A6A8: still differs from the game.
int func_0023A6A8(const char *arg0, int arg1)
{
    const char *src;
    int count;
    count = 0;
    int rem = arg1;
    src = arg0;
    int *tty = (int *)&data_002B4E10;
    int len = 0;
    {
        int gone = 0;
        do
        {
            if (tty[3] != 0)
                return -1;
        } while (gone);
    }
    DIntr();
    char *pkt = (char *)((u32)data_002B4E40 | 0x20000000);
    tty[3] = 1;
    tty[4] = (int)pkt;
    u8 *dst = (u8 *)(pkt + 0xC);
    while (--rem != -1)
    {
        if (*src == '\n')
        {
            *dst++ = '\r';
            len++;
            if (len >= 0x100)
                break;
        }
        *dst++ = (u8)*src++;
        count++;
        len = len + (1);
        if (len >= 0x100)
            break;
    }
    __typeof__(tty[1]) tmp1 = tty[1];
    *(s16 *)pkt = (s16)tmp1;
    do { } while (0);
    if (func_00240F88(((int *)&data_002B4E10)[0], pkt[7], pkt, 0xA, -1) < 0)
    {
        tty[3] = 0;
        EIntr();
        return -1;
    }
    tty[1] = 0xC + len;
    while (((int *)&data_002B4E10)[3] != 0)
        func_00240FB8(tty[0]);
    EIntr();
    return count;
}
#endif

#ifdef NON_MATCHING
// 0x0023B970: 64/81 diffs (slot check delay slot / store order).
int sceSifBindRpc(void *arg0, int arg1, int arg2)
{
    int *p;
    int sema;
    p = (int *)arg0;
    __typeof__(arg2) tmp3 = arg2;
    p[9] = p[4] = 0;
    UnkSlot23B718 *slot = (UnkSlot23B718 *)AllocRpcPacket23B4C8((UnkPool23B4C8 *)&data_002B6940);
    if (0 != slot)
    {
        __typeof__(slot->mField18) tmp1 = slot->mField18;
        for (int gone = 0; gone; gone = 0) ;
        p[1] = tmp1;
        __typeof__(arg1) tmp2 = arg1;
        p[0] = (int)slot;
        slot->mArg20 = tmp2;
        slot->mSelf14 = slot;
        slot->mArg1C = arg0;
        if ((tmp3 & 1) == 0)
        {
            int sp[8];
            sp[2] = 0;
            sp[1] = 1;
            sema = CreateSema(sp);
            p[2] = sema;
            if (sema < 0)
            {
                InvalidateHandle23B570((UnkObj23B570 *)slot);
                return -3;
            }
            if (sceSifSendCmd(0x80000009, slot, 0x40, 0, 0, 0) == 0)
            {
                InvalidateHandle23B570((UnkObj23B570 *)slot);
                DeleteSema(p[2]);
                return -2;
            }
            WaitSema(p[2]);
            DeleteSema(p[2]);
            return 0;
        }
        p[2] = -1;
        if (sceSifSendCmd(0x80000009, slot, 0x40, 0, 0, 0) == 0)
        {
            InvalidateHandle23B570((UnkObj23B570 *)slot);
            return -2;
        }
        return 0;
    }
    return -1;
}
#endif

void sceSifWriteBackDCache(void *, int); // 0x00241790
extern char data_002AE741[];

#ifdef NON_MATCHING
// 0x0023BB40: 2 lines of 123: the stores of p[0] and p[1] come out swapped.
// Tried every order of the first four stores with the load of mField18 apart, and a minute of the permuter.
int sceSifCallRpc(void *arg0, int arg1, int arg2, int arg3, int arg4, void *arg5, int arg6, void (*arg7)(), int arg8)
{
    int *p = (int *)arg0;
    UnkSlot23B718 *slot = (UnkSlot23B718 *)AllocRpcPacket23B4C8((UnkPool23B4C8 *)&data_002B6940);
    if (slot == 0)
        return -1;
    int h18 = slot->mField18;
    p[8] = arg8;
    p[0] = (int)slot;
    p[1] = h18;
    p[7] = (int)arg7;
    slot->mArg20 = arg1;
    slot->mArg24 = arg4;
    slot->mArg28 = (int)arg5;
    *(int *)((char *)slot + 0x2C) = arg6;
    slot->mSelf14 = slot;
    slot->mArg1C = arg0;
    *(int *)((char *)slot + 0x34) = p[9];
    if ((arg2 & 2) == 0)
    {
        if (arg3 == (int)arg5)
        {
            sceSifWriteBackDCache((void *)arg3, (arg4 >= arg6) ? arg4 : arg6);
        }
        else
        {
            if (arg4 > 0)
                sceSifWriteBackDCache((void *)arg3, arg4);
            if (arg6 > 0)
                sceSifWriteBackDCache(arg5, arg6);
        }
    }
    if (arg2 & 1)
    {

        if (arg7 == 0)
            *(int *)((char *)slot + 0x30) = 0;
        else
            *(int *)((char *)slot + 0x30) = 1;
        p[2] = -1;
        if (sceSifSendCmd(0x8000000A, slot, 0x40, arg3, p[5], arg4) != 0)
            return 0;
        InvalidateHandle23B570((UnkObj23B570 *)slot);
        return -2;
    }
    else
    {
        int sp[8];
        sp[2] = 0;
        sp[1] = 1;
        int sema = CreateSema(sp);
        p[2] = sema;
        if (sema < 0)
        {
            InvalidateHandle23B570((UnkObj23B570 *)slot);
            return -3;
        }
        *(int *)((char *)slot + 0x30) = 1;
        if (sceSifSendCmd(0x8000000A, slot, 0x40, arg3, p[5], arg4) == 0)
        {
            DeleteSema(p[2]);
            InvalidateHandle23B570((UnkObj23B570 *)slot);
            return -2;
        }
        WaitSema(p[2]);
        DeleteSema(p[2]);
        return 0;
    }
}
#endif

unsigned long func_00238F48(int reent_int, int s_int, int endptr_int, int base, int)
{
    int *reent = (int *)reent_int;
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
    cutoff = (unsigned long)(-(long)1) / (unsigned long)base;
    cutlim = (unsigned long)(-(long)1) % (unsigned long)base;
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
        acc = (unsigned long)(-(long)1);
        *reent = 0x22;
    }
    else if (neg)
    {
        acc = -acc;
    }
    if (endptr != 0)
        *endptr = (char *)(any ? s - 1 : nptr);
    return acc;
}

struct BigInt2387A8
{
    int pad00[4];
    int mLen10;
    u32 mDigits14[1];
};

s32 func_002387A8(void *arg0Void, void *arg1Void)
{
    BigInt2387A8 *arg0 = (BigInt2387A8 *)arg0Void;
    BigInt2387A8 *arg1 = (BigInt2387A8 *)arg1Void;
    s32 len = arg1->mLen10;
    s32 diff = arg0->mLen10 - len;
    if (diff != 0)
        return diff;
    u32 *base0 = arg0->mDigits14;
    u32 *base1 = arg1->mDigits14;
    u32 *p0 = base0 + len;
    u32 *p1 = base1 + len;
    do
    {
        p0--;
        p1--;
        if (*p0 != *p1)
            return (*p0 < *p1) ? -1 : 1;
    } while (p0 > base0);
    return 0;
}

extern "C" int func_0023A988(int arg0)
{
    while (*(volatile s32 *)0x1000F130 & 0x8000)
        ;
    *(volatile s8 *)0x1000F180 = arg0;
    return arg0;
}

void iSignalSema(int); // 0x00239990

struct UnkTarget23B600
{
    int mHandle00;
    int pad04;
    int mSema08;
    int pad0C;
    int pad10;
    int mField14;
    int mField18;
    void (*mCb1C)(int);
    int mCbArg20;
    int mField24;
};

struct UnkReq23B600
{
    int pad00[7];
    UnkTarget23B600 *mTarget1C;
    u32 mCmd20;
    int mField24;
    int mField28;
    int mField2C;
};

void func_0023B600(UnkReq23B600 *arg0)
{
    switch (arg0->mCmd20)
    {
    case 0x8000000A:
    {
        UnkTarget23B600 *t = arg0->mTarget1C;
        if (t->mCb1C != 0)
            t->mCb1C(t->mCbArg20);
        break;
    }
    case 0x80000009:
    {
        UnkTarget23B600 *t = arg0->mTarget1C;
        t->mField24 = arg0->mField24;
        t->mField14 = arg0->mField28;
        t->mField18 = arg0->mField2C;
        break;
    }
    case 0x8000000B:
        break;
    }
    UnkTarget23B600 *t = arg0->mTarget1C;
    if (t->mSema08 >= 0)
        iSignalSema(t->mSema08);
    InvalidateHandle23B570((UnkObj23B570 *)t->mHandle00);
    t->mHandle00 = 0;
}

extern "C" void *realloc_r__FP8UnkReentii(int, void *, int); // 0x00230760

struct UnkBuf2391A0
{
    u8 *mPtr00;
    int pad04[11];
    u8 *mBase30;
    int mCap34;
    int pad38[2];
    u8 mInline40[0x14];
    int mReent54;
};

#ifdef NON_MATCHING
// 0x002391A0: 26/60 diffs (60/60 insns: $s2/$s3 and $a0/$s1 reg choice in malloc_r/realloc_r).
int func_002391A0(void *arg0Void)
{
    UnkBuf2391A0 *arg0 = (UnkBuf2391A0 *)arg0Void;
    u8 *src = arg0->mBase30;
    if (src == arg0->mInline40)
    {
        u8 *buf = (u8 *)malloc_r__FP8UnkReenti(arg0->mReent54, 0x400);
        if (buf == 0)
            return -1;
        arg0->mBase30 = buf;
        arg0->mCap34 = 0x400;
        u8 *dst = buf + 0x3FD;
        for (int i = 2; i >= 0; i--)
            dst[i] = src[i];
        arg0->mPtr00 = dst;
        return 0;
    }
    int cap = arg0->mCap34;
    int newCap = cap * 2;
    u8 *buf = (u8 *)realloc_r__FP8UnkReentii(arg0->mReent54, src, newCap);
    if (buf == 0)
        return -1;
    u8 *dst = buf + cap;
    memcpy(dst, buf, cap);
    arg0->mCap34 = newCap;
    arg0->mPtr00 = dst;
    arg0->mBase30 = buf;
    return 0;
}
#endif

#ifdef NON_MATCHING
union UnkDblWords238A38
{
    double d;
    u32 w[2];
};

extern "C" double func_00238A38(void *arg0, int *arg1)
{
    UnkDblWords238A38 u;
    u32 *x0 = (u32 *)((char *)arg0 + 0x14);
    u32 *xa = x0 + *(int *)((char *)arg0 + 0x10);
    u32 y = *--xa;
    int k = __clzsi2(y);
    *arg1 = 0x20 - k;
    if (k < 0xB)
    {
        u.w[1] = (y >> (0xB - k)) | 0x3FF00000;
        u32 z = (x0 < xa) ? *--xa : 0;
        u.w[0] = (y << (k + 0x15)) | (z >> (0xB - k));
    }
    else
    {
        u32 z = (x0 < xa) ? *--xa : 0;
        int shift = k - 0xB;
        if (shift != 0)
        {
            u.w[1] = (y << shift) | (z >> -shift) | 0x3FF00000;
            u32 w = (x0 < xa) ? *--xa : 0;
            u.w[0] = (z << shift) | (w >> -shift);
        }
        else
        {
            u.w[1] = y | 0x3FF00000;
            u.w[0] = z;
        }
    }
    return u.d;
}
#endif

extern "C" int func_002396A0(int);
extern "C" int func_002396B0(int);
extern "C" int func_002396C0(int);
extern "C" int func_002396D0(int);

extern "C" int func_0023A108(int arg0)
{
    u32 status;
    asm volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status)
        DIntr();
    int ret = func_002396B0(arg0);
    asm volatile("sync");
    if (status)
        EIntr();
    return ret;
}

extern "C" int func_0023A170(int arg0)
{
    u32 status;
    asm volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status)
        DIntr();
    int ret = func_002396A0(arg0);
    asm volatile("sync");
    if (status)
        EIntr();
    return ret;
}

int func_0023A1D8(int arg0)
{
    u32 status;
    asm volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status)
        DIntr();
    int ret = func_002396D0(arg0);
    asm volatile("sync");
    if (status)
        EIntr();
    return ret;
}

int func_0023A240(int arg0)
{
    u32 status;
    asm volatile("mfc0 %0, $12" : "=r"(status));
    status &= 0x10000;
    if (status)
        DIntr();
    int ret = func_002396C0(arg0);
    asm volatile("sync");
    if (status)
        EIntr();
    return ret;
}

#include "common/stdarg.h"

extern "C" void func_0023B268(const char *cmd, ...)
{
    va_list ap;
    va_start(ap, cmd);
    ((void (*)(const char *, va_list))func_0023ACA0)(cmd, ap);
}
