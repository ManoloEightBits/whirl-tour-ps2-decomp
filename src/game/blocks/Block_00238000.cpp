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

#ifdef NON_MATCHING
// 0x0023A348: 5 of 13 words differ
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
#endif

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

void func_00238F48(int, int, int, int, int); // 0x00238F48
int func_00239F00(int, int, int);            // 0x00239F00
int func_0023A070(int, int);                 // 0x0023A070
extern int _impure_ptr;
extern int data_002B1018;

#ifdef NON_MATCHING
// 0x00238208: 17 of 48 words differ
int CountTrailingZeros238208(u32 * arg0)
{
    int var_a1;
    int var_v0;
    int var_v0_2;
    int var_v0_3;
    u32 var_v1;

    var_v1 = *arg0;
    if (var_v1 & 7)
    {
        if (var_v1 & 1)
        {
            return 0;
        }
        if (!(var_v1 & 2))
        {
            *arg0 = var_v1 >> 2;
            return 2;
        }
        *arg0 = var_v1 >> 1;
        return 1;
    }
    var_a1 = 0;
    if (!(var_v1 & 0xFFFF))
    {
        var_a1 = 0x10;
        var_v1 = var_v1 >> 0x10;
    }
    var_v0 = var_v1 & 0xF;
    if (!(var_v1 & 0xFF))
    {
        var_a1 += 8;
        var_v1 = var_v1 >> 8;
        var_v0 = var_v1 & 0xF;
    }
    var_v0_2 = var_v1 & 3;
    if (var_v0 == 0)
    {
        var_a1 += 4;
        var_v1 = var_v1 >> 4;
        var_v0_2 = var_v1 & 3;
    }
    var_v0_3 = var_v1 & 1;
    if (var_v0_2 == 0)
    {
        var_a1 += 2;
        var_v1 = var_v1 >> 2;
        var_v0_3 = var_v1 & 1;
    }
    if (var_v0_3 == 0)
    {
        var_v1 = var_v1 >> 1;
        var_a1 += 1;
        if (var_v1 == 0)
        {
            return 0x20;
        }
    }
    *arg0 = var_v1;
    return var_a1;
}
#endif

#ifdef NON_MATCHING
// 0x00238E68: 9 of 24 words differ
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
#endif

#ifdef NON_MATCHING
// 0x00239168: 4 of 13 words differ
void func_00239168(int arg0, int arg1, int arg2)
{
    func_00238F48(_impure_ptr, arg0, arg1, arg2, arg0);
}
#endif

#ifdef NON_MATCHING
// 0x002394D8: 9 of 23 words differ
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
#endif

#ifdef NON_MATCHING
// 0x00238F10: 13 of 14 words differ
u32 isnan(s64 arg0)
{
    int hi = arg0 >> 0x20;
    int lo = (int)arg0;
    return (u32)(0x7FF00000 - ((hi & 0x7FFFFFFF) | ((u32)(lo | -lo) >> 0x1F))) >> 0x1F;
}
#endif

#ifdef NON_MATCHING
// 0x00238EC8: 17 of 18 words differ
int isinf(s64 arg0)
{
    int hi = arg0 >> 0x20;
    int lo = (int)arg0;
    int t = 0x7FF00000 - ((hi & 0x7FFFFFFF) | ((u32)(lo | -lo) >> 0x1F));
    return 1 - ((u32)(t | -t) >> 0x1F);
}
#endif

extern char data_002AF058[];
void *func_00237AF0(int)
{
    return data_002AF058;
}

void func_00239700();
void func_0023A2A8()
{
    func_00239700();
    asm("sync");
}

void func_00239710();
void func_00239720();
void func_00239730();
void func_0023A2C8()
{
    func_00239710();
    asm("sync");
}
void func_0023A2E8()
{
    func_00239720();
    asm("sync");
}
void func_0023A308()
{
    func_00239730();
    asm("sync");
}

int func_0023B590(char *arg0)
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
