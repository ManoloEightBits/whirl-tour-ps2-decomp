#include "common/types.h"
#include "common/libc.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void __malloc_lock()
{

}

void __malloc_unlock()
{

}

void raise(int);
void func_001000B8(int);

void abort()
{
    while (1)
    {
        raise(6);
        func_001000B8(1);
    }
}


int strtod(int, int); // 0x00233038

int atof(int arg0)
{
    return strtod(arg0, 0);
}

s64 strtol(int, int, int);
int atoi(int arg0)
{
    return (int)strtol(arg0, 0, 10);
}

int func_00231624();
int func_0022E8C0() { return func_00231624(); }

extern int *data_002B4CF8;
void PushNode22CAC0(int a0, int *n)
{
int *h = data_002B4CF8; n[2] = a0; n[5] = (int)h; data_002B4CF8 = n; n[0]=0; n[3]=0; n[4]=0; n[1]=0;
}

void PushOwnedNode22CB18(int a0, int *n)
{
    int *h = data_002B4CF8;
    do { n[3] = a0; n[5] = (int)h; } while (0);
    data_002B4CF8 = n;
    n[2] = a0;
    n[0] = 0;
    n[4] = 0;
    n[1] = 0;
}

struct UnkReent;
extern UnkReent *_impure_ptr;
void *malloc_r(UnkReent *, int);
extern "C" void *malloc(unsigned int n) { return malloc_r(_impure_ptr, n); }

struct UnkObj231550;
void func_00231400();                   // 0x00231400
void func_00231468();                   // 0x00231468
void func_002314E8();                   // 0x002314E8
void func_00231550(UnkObj231550 *);     // 0x00231550

struct UnkFile22E598
{
    int mField00;
    int mField04;
    int mField08;
    short mField0C;
    short mField0E;
    int mField10;
    int mField14;
    int mField18;
    UnkFile22E598 *mField1C;
    void (*mRead20)();
    void (*mWrite24)();
    void (*mSeek28)();
    void (*mClose2C)(UnkObj231550 *);
    char pad30[0x24];
    int mField54;
};

void InitStdFile22E598(UnkFile22E598 *arg0, short arg1, short arg2, int arg3)
{
    arg0->mField54 = arg3;
    arg0->mField0C = arg1;
    arg0->mField0E = arg2;
    arg0->mRead20 = func_00231400;
    arg0->mWrite24 = func_00231468;
    arg0->mSeek28 = func_002314E8;
    arg0->mClose2C = func_00231550;
    do {
        arg0->mField00 = 0;
        arg0->mField04 = 0;
        arg0->mField08 = 0;
        arg0->mField10 = 0;
        arg0->mField18 = 0;
    } while (0);
    arg0->mField1C = arg0;
}

struct UnkNode22C370
{
    int mSize00;
    int mField04;
    u32 mAddr08;
    u32 mLen0C;
};

struct UnkArr22C370
{
    UnkNode22C370 **mData00;
    int mCount04;
};

void func_0022C370(UnkNode22C370 *arg0, UnkArr22C370 *arg1, u32 *arg2, u32 *arg3)
{
    u32 minAddr = *arg2;
    u32 maxAddr = *arg3;
    while (arg0->mSize00 != 0)
    {
        if (arg0->mField04 != 0 && arg0->mAddr08 != 0)
        {
            arg1->mData00[arg1->mCount04++] = arg0;
            u32 addr = arg0->mAddr08;
            u32 end = addr + arg0->mLen0C;
            if (addr < minAddr)
                minAddr = addr;
            if (maxAddr < end)
                maxAddr = end;
        }
        arg0 = (UnkNode22C370 *)((char *)arg0 + arg0->mSize00 + 4);
    }
    *arg2 = minAddr;
    *arg3 = maxAddr;
}

void *AllocFileGroup22E5F0(UnkReent *r, int n)
{
    int sz = n * 0x58;
    u8 *p = (u8 *)malloc_r(r, sz + 0xC);
    void *ret = 0;
    if (p != 0)
    {
        u8 *arr = p + 0xC;
        *(int *)(p + 4) = n;
        *(int *)p = 0;
        *(u8 **)(p + 8) = arr;
        memset(arr, 0, sz);
        ret = p;
    }
    return ret;
}

int ForEachOpenFile22E828(u8 *arg0, int (*arg1)(void *))
{
    int ret = 0;
    u8 *g = arg0 + 0x1D8;
    while (g != 0)
    {
        int i = *(int *)(g + 4);
        u8 *fp = *(u8 **)(g + 8);
        while (--i >= 0)
        {
            if (*(s16 *)(fp + 0xC) != 0)
                ret |= arg1(fp);
            fp += 0x58;
        }
        g = *(u8 **)g;
    }
    return ret;
}

extern char data_002AE668[];

#ifdef NON_MATCHING
// 0x0022F9A0: 2 of 162 words differ: the game puts `day - 1` straight into $s0 and ours goes through $v0. Without the copy (`total`) those two
// match and the loads before them change order (11 words). Tried: every order of the two sums, `do { } while (0)` around each, a local for the month.
void func_0022F5D0(void *); // 0x0022F5D0
extern const int data_002AE880[];

#define ISLEAP_22F9A0(y) (((y) % 4) == 0 && (((y) % 100) != 0 || (((y) + 1900) % 400) == 0))

s64 func_0022F9A0(int *tim_p)
{
    func_0022F5D0(tim_p);
    s64 tim = tim_p[0] + tim_p[1] * 60 + tim_p[2] * 3600;
    s64 days = tim_p[3] - 1;
    days += data_002AE880[tim_p[4]];
    s64 total = days;
    if (tim_p[4] > 1 && ISLEAP_22F9A0(tim_p[5]))
        total++;
    tim_p[7] = (int)total;
    if (tim_p[5] > 10000 || tim_p[5] < -10000)
        return -1;
    if (tim_p[5] > 70)
    {
        for (int year = 70; year < tim_p[5]; year++)
            total += ISLEAP_22F9A0(year) ? 366 : 365;
    }
    else if (tim_p[5] < 70)
    {
        int year;
        for (year = 69; year > tim_p[5]; year--)
            total -= ISLEAP_22F9A0(year) ? 366 : 365;
        total -= ISLEAP_22F9A0(year) ? 366 : 365;
    }
    tim_p[6] = (int)((total + 4) % 7);
    if (tim_p[6] < 0)
        tim_p[6] += 7;
    return tim + total * 86400;
}
#endif

extern "C" unsigned int strlen(const char *); // 0x00231A0C

void FlushAllFiles22E740(u8 *); // 0x0022E740

void InitStdio22E760(char *arg0) {
    UnkFile22E598 *temp_s1 = (UnkFile22E598 *)(arg0 + 0x1E4);
    *(char **)(arg0 + 0x3C) = (char *)FlushAllFiles22E740;
    *(int *)(arg0 + 0x38) = 1;
    InitStdFile22E598(temp_s1, 4, 0, (int)arg0);
    InitStdFile22E598((UnkFile22E598 *)(arg0 + 0x23C), 9, 1, (int)arg0);
    InitStdFile22E598((UnkFile22E598 *)(arg0 + 0x294), 0xA, 2, (int)arg0);
    *(UnkFile22E598 **)(arg0 + 0x1E0) = temp_s1;
    *(int *)(arg0 + 0x1DC) = 3;
    *(int *)(arg0 + 0x1D8) = 0;
}

extern char data_002AE668[];

void AllocAndPushNode22CAE8(int arg0)
{
    PushNode22CAC0(arg0, (int *)malloc(0x18));
}

void AllocAndPushOwnedNode22CB40(int arg0)
{
    PushOwnedNode22CB18(arg0, (int *)malloc(0x18));
}

void *PopNodeByKey22CB70(int);   // 0x0022CB70
extern "C" void free(void *); // 0x0022E908

void RemoveNodeByKey22CBE8(int arg0)
{
    free(PopNodeByKey22CB70(arg0));
}

int FlushFile236FD8(void *); // 0x00236FD8

void FlushAllFiles22E740(u8 *arg0)
{
    ForEachOpenFile22E828(arg0, FlushFile236FD8);
}

extern "C" void func_0022E750()
{
    FlushAllFiles22E740((u8 *)_impure_ptr);
}

void free_r(int, void *); // 0x00237200

extern "C" void free(void *p)
{
    free_r((int)_impure_ptr, p);
}

void abort(); // 0x0022E408

void *PopNodeByKey22CB70(int arg0)
{
    int **p = &data_002B4CF8;
    while (*p != 0)
    {
        int *node = *p;
        if (node[0x8 / 4] == arg0)
        {
            *p = (int *)node[0x14 / 4];
            if (node[0] != 0)
                free((void *)node[0xC / 4]);
            return node;
        }
        p = (int **)&node[0x14 / 4];
    }
    abort();
}

extern "C" int type_info_equal__Fv(); // 0x0022CF88

struct UnkVtable22D060
{
    char pad00[0x10];
    s16 mOff10;
    s16 mPad12;
    int (*mFn14)(void *, int, int, int, int, int);
};

struct UnkObj22D060
{
    char pad00[4];
    UnkVtable22D060 *mVtbl04;
};

#ifdef NON_MATCHING
// 0x0022D060: 16/37 diffs — $s0..$s5 callee-saved register assignment around type_info_equal__Fv.
int func_0022D060(u8 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    if (type_info_equal__Fv() != 0)
        return arg3;
    UnkObj22D060 *obj = *(UnkObj22D060 **)(arg0 + 8);
    UnkVtable22D060 *vt = obj->mVtbl04;
    return vt->mFn14((char *)obj + vt->mOff10, arg1, arg2, arg3, arg4, arg5);
}
#endif

int func_0022C328(u8 *); // 0x0022C328
void *func_0022C0C0(void *, int); // 0x0022C0C0

struct UnkObj22C3F8
{
    u32 mMin00;
    u32 mMax04;
    u8 *mNode08;
    u8 **mNodes0C;
    int mCount10;
};

struct UnkArr22C3F8
{
    UnkNode22C370 **mData00;
    int mCount04;
    void *mData08;
    int mCount0C;
};

void func_0022C3F8(void *arg0Void)
{
    UnkObj22C3F8 *arg0 = (UnkObj22C3F8 *)arg0Void;
    int total;
    if (arg0->mNodes0C != NULL)
    {
        total = 0;
        for (u8 **p = arg0->mNodes0C; *p != NULL; p++)
            total += func_0022C328(*p);
    }
    else
    {
        total = func_0022C328(arg0->mNode08);
    }
    arg0->mCount10 = total;
    UnkArr22C3F8 arr;
    arr.mData00 = (UnkNode22C370 **)malloc(total * 4);
    arr.mData08 = malloc(total * 4);
    u32 minAddr = 0xFFFFFFFF;
    arr.mCount04 = 0;
    arr.mCount0C = 0;
    u32 maxAddr = 0;
    if (arg0->mNodes0C != NULL)
    {
        for (u8 **p = arg0->mNodes0C; *p != NULL; p++)
            func_0022C370((UnkNode22C370 *)*p, (UnkArr22C370 *)&arr, &minAddr, &maxAddr);
    }
    else
    {
        func_0022C370((UnkNode22C370 *)arg0->mNode08, (UnkArr22C370 *)&arr, &minAddr, &maxAddr);
    }
    arg0->mNodes0C = (u8 **)func_0022C0C0(&arr, total);
    arg0->mMin00 = minAddr;
    arg0->mMax04 = maxAddr;
}

#ifdef NON_MATCHING
// 50/56 diffs: find_fde binary search & func_0022C3F8 loop scheduling
void *func_0022C538(u32 arg0)
{
    u32 lo;
    struct Fde22C538
    {
        u32 a;
        u8 b;
        u32 start;
        u32 len;
    };
    struct Obj22C538
    {
        u32 start;
        u32 end;
        s8 pad08;
        Fde22C538 **fdes;
        u32 count;
        Obj22C538 *next;
    };
    {
        Obj22C538 *s0;
        s0 = (Obj22C538 *)data_002B4CF8;
again_16:
        if (s0)
        {
            if (!s0->start)
                func_0022C3F8(s0);
            do {
                if (arg0 >= s0->start && arg0 < s0->end)
                {
                    lo = 0;
                    u32 hi = s0->count;
                    do {
                        while (hi > lo)
                        {
                            Fde22C538 *f;
                            f = s0->fdes[((lo + hi) >> 1)];
                            if (!(!(arg0 < f->start)))
                            {
                                hi = ((lo + hi) >> 1);
                            }
                            else if (arg0 >= f->start + f->len)
                            {
                                __typeof__(((hi + lo) >> 1)) tmp1 = ((hi + lo) >> 1);
                                lo = 1 + tmp1;
                            }
                            else
                            {
                                return f;
                            }
                        }
                    } while (0);
                    return 0;
                }
                s0 = s0->next;
                goto again_16;
            } while (0);
        }
    }
    return 0;
}
#endif

extern "C" u8 *read_uleb128__FPUcPi(u8 *, int *);
extern "C" u8 *read_sleb128__FPUcPi(u8 *, int *);

u8 *func_0022C620(u8 *arg0, void *arg1)
{
    struct Unaligned32 { int v; } __attribute__((packed));
    int sp0;
    s8 *p = (s8 *)(arg0 - *(int *)(arg0 + 4) + 0xD);
    *(s8 **)arg1 = p;
    if (strcmp((char *)p, "") != 0 && strcmp((char *)*(s8 **)arg1, "eh") != 0 && **(s8 **)arg1 != 'z')
        return 0;

    s8 *s2 = *(s8 **)arg1 + strlen((char *)*(s8 **)arg1);
    u8 *cur = (u8 *)(s2 + 1);
    if (strcmp((char *)*(s8 **)arg1, "eh") == 0)
    {
        *(int *)((char *)arg1 + 4) = ((Unaligned32 *)cur)->v;
        cur = (u8 *)(s2 + 5);
    }
    else
    {
        *(int *)((char *)arg1 + 4) = 0;
    }
    cur = read_uleb128__FPUcPi(cur, (int *)((char *)arg1 + 8));
    cur = read_sleb128__FPUcPi(cur, (int *)((char *)arg1 + 0xC));
    *(int *)((char *)arg1 + 0x10) = *cur;
    cur++;
    if (**(s8 **)arg1 == 'z')
    {
        cur = read_uleb128__FPUcPi(cur, &sp0) + sp0;
    }
    return cur;
}

struct UnkEntry22CDE0
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkList22CDE0
{
    UnkEntry22CDE0 **mEntries00;
    u32 mCount04;
};

static inline int Compare22CDE0(UnkEntry22CDE0 *a, UnkEntry22CDE0 *b)
{
    return a->mField08 - b->mField08;
}

// Moves to `moved` the entries of `list` whose mField08 is greater than that of a later entry.
void func_0022CDE0(UnkList22CDE0 *list, UnkList22CDE0 *moved)
{
    u32 count = list->mCount04;
    u32 last = 0xFFFFFFFF;
    u32 i;
    u32 previous[count];
    u32 j;
    for (i = 0; i < count; i++)
    {
        j = last;
        while (j != 0xFFFFFFFF && Compare22CDE0(list->mEntries00[i], list->mEntries00[j]) < 0)
        {
            moved->mEntries00[moved->mCount04++] = list->mEntries00[j];
            list->mEntries00[j] = 0;
            j = previous[j];
        }
        last = i;
        previous[i] = j;
    }
    for (i = 0, j = 0; i < count; i++)
    {
        if (list->mEntries00[i] != 0)
            list->mEntries00[j++] = list->mEntries00[i];
    }
    list->mCount04 = j;
}

extern "C" void vfprintf(void *, const char *, s64 *);

#ifdef NON_MATCHING
// 0x0022FC78: still differs from the game.
void func_0022FC78(const char *arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7)
{
    s64 sp[7];
    { int gone = 0; do { } while (gone); }
    __typeof__(arg5) tmp1 = arg5;
    sp[2] = arg3;
    while (1) { break; }
    *(void **)((char *)(*(void **)((char *)_impure_ptr + 8)) + 0x54) = _impure_ptr;
    sp[1] = arg2;
    sp[5] = arg6;
    sp[6] = arg7;
    sp[4] = tmp1;
    sp[3] = arg4;
    do { } while (0);
    sp[0] = arg1;
    vfprintf((*(void **)((char *)_impure_ptr + 8)), arg0, sp);
}
#endif

extern "C" u32 func_0022C620(void *, s8 **);
extern "C" u32 func_0022C728(u32, void *, s8 **, u32 *);
extern "C" char *read_uleb128(void *, int *);

#ifdef NON_MATCHING
// 0x0022CC08: still differs from the game.
void *func_0022CC08(u32 arg0, void *arg1)
{
    int *cie;
    s8 *sp0;
    void *fde;
    s32 ins;
    u8 sp10;
    u8 sp4;
    char *p;
    u32 aug;
    u32 sp324;
    u8 sp20[0x2F8];
    fde = func_0022C538(arg0);
    s32 sp320;
    do {
        if (!(fde) || !(aug = func_0022C620(fde, &sp0)))
            return 0;
    } while (0);
    *(u16 *)(sp20 + 0x29A) = (u16)sp10;
    memset(sp20, 0, 0x2F8);
    char *cie_end;
    cie = (int *)((char *)fde - (*(int *)((char *)fde + 4) - 4));
    cie_end = (char *)cie + *cie + 4;
    *(int *)(4 + sp20) = sp4;
    u32 cur;
    while (cur < (u32)cie_end)
        cur = func_0022C728(cur, sp20, &sp0, 0);
    cur = aug;
    __typeof__(cur) tmp1 = cur;
    p = (char *)fde + 0x10;
    if (*sp0 == 'z')
        p = read_uleb128(p, &sp320) + sp320;
    cie_end = (char *)fde + *(int *)fde + 4;
    __typeof__(*(u32 *)((char *)fde + 8)) tmp2 = *(u32 *)((char *)fde + 8);
    cur = tmp2;
    do {
        do {
            do {
                sp324 = tmp1;
            } while (0);
            if ((u32)p < (u32)cie_end && !(arg0 < cur))
            {
                ins = (u32)p;
                do
                {
                    ins = func_0022C728(ins, sp20, &sp0, &sp324);
                } while (ins < (u32)cie_end && !(sp324 > arg0));
            }
        } while (0);
        memcpy(arg1, sp20, 0x2E0);
        return arg1;
    } while (0);
}
#endif

#ifdef NON_MATCHING
// 0x0022C328: still differs from the game.
int func_0022C328(u8 *arg0)
{
    int count = 0;
    while (*(int *)arg0 != 0)
    {
        if (*(int *)(arg0 + 4) != 0 && *(int *)(arg0 + 8) != 0)
            count++;
        arg0 += *(int *)arg0 + 4;
    }
    return count;
}
#endif

struct UnkFile2370E0
{
    u8 *mPtr00;
    u32 mCnt04;
};

extern "C" void *func_0022F2E8(const void *, int, u32);
int func_00230CF0(UnkFile2370E0 *); // 0x00230CF0
extern "C" void *memcpy(void *, const void *, u32);

extern "C" char *func_0022E470(char *buf, int size, UnkFile2370E0 *fp)
{
    if (2 > size)
        return 0;
    char *p = buf;
    size--;
    do
    {
        u32 cnt = fp->mCnt04;
        if (0 == cnt)
        {
            if (func_00230CF0(fp) != 0)
            {
                if (p == buf)
                    return 0;
                break;
            }
            cnt = fp->mCnt04;
        }
        __typeof__((fp->mPtr00)) tmp1 = (fp->mPtr00);
        if (cnt > size)
            cnt = size;
        u8 *nl = (u8 *)func_0022F2E8(tmp1, 0xA, cnt);
        if (nl)
        {
            nl++;
            __typeof__(p) tmp2 = p;
            cnt = nl - tmp1;
            fp->mCnt04 -= cnt;
            fp->mPtr00 = nl;
            memcpy(tmp2, tmp1, cnt);
            p[cnt] = 0;
            return buf;
        }
        fp->mCnt04 -= cnt;
        fp->mPtr00 += cnt;
        memcpy(p, tmp1, cnt);
        p += cnt;
        size -= (cnt);
    } while (size != 0);
    *p = 0;
    return buf;
}

struct UnkDiv22F5D0
{
    int quot;
    int rem;
};

struct UnkTm22F5D0
{
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
};

extern UnkDiv22F5D0 func_00235B70(int, int); // 0x00235B70
extern const int data_002AE850[12];

void func_0022F5D0(UnkTm22F5D0 *tim_p)
{
    int days_in_feb = 28;
    UnkDiv22F5D0 res;

    if ((u32)tim_p->tm_sec >= 60U)
    {
        res = func_00235B70(tim_p->tm_sec, 60);
        tim_p->tm_min += res.quot;
        if ((tim_p->tm_sec = res.rem) < 0)
        {
            tim_p->tm_sec += 60;
            tim_p->tm_min--;
        }
    }

    if ((u32)tim_p->tm_min >= 60U)
    {
        res = func_00235B70(tim_p->tm_min, 60);
        tim_p->tm_hour += res.quot;
        if ((tim_p->tm_min = res.rem) < 0)
        {
            tim_p->tm_min += 60;
            tim_p->tm_hour--;
        }
    }

    if ((u32)tim_p->tm_hour >= 24U)
    {
        res = func_00235B70(tim_p->tm_hour, 24);
        tim_p->tm_mday += res.quot;
        if ((tim_p->tm_hour = res.rem) < 0)
        {
            tim_p->tm_hour += 24;
            tim_p->tm_mday--;
        }
    }

    if (tim_p->tm_mon >= 12)
    {
        res = func_00235B70(tim_p->tm_mon, 12);
        tim_p->tm_year += res.quot;
        if ((tim_p->tm_mon = res.rem) < 0)
        {
            tim_p->tm_mon += 12;
            tim_p->tm_year--;
        }
    }

    if ((tim_p->tm_year & 3) == 0 && (tim_p->tm_year % 100 != 0 || (tim_p->tm_year + 1900) % 400 == 0))
        days_in_feb = 29;

    if (tim_p->tm_mday <= 0)
    {
        while (tim_p->tm_mday <= 0)
        {
            if (--tim_p->tm_mon == -1)
            {
                tim_p->tm_year--;
                tim_p->tm_mon = 11;
                days_in_feb = ((tim_p->tm_year & 3) == 0 && (tim_p->tm_year % 100 != 0 || (tim_p->tm_year + 1900) % 400 == 0)) ? 29 : 28;
            }
            tim_p->tm_mday += (tim_p->tm_mon == 1) ? days_in_feb : data_002AE850[tim_p->tm_mon];
        }
    }
    else
    {
        while (tim_p->tm_mday > ((tim_p->tm_mon == 1) ? days_in_feb : data_002AE850[tim_p->tm_mon]))
        {
            tim_p->tm_mday -= (tim_p->tm_mon == 1) ? days_in_feb : data_002AE850[tim_p->tm_mon];
            if (++tim_p->tm_mon == 12)
            {
                tim_p->tm_year++;
                tim_p->tm_mon = 0;
                days_in_feb = ((tim_p->tm_year & 3) == 0 && (tim_p->tm_year % 100 != 0 || (tim_p->tm_year + 1900) % 400 == 0)) ? 29 : 28;
            }
        }
    }
}

#ifdef NON_MATCHING
typedef int s128_22F45C __attribute__((mode(TI)));

extern "C" void *memcpy(void *dst, const void *src, unsigned int n)
{
    char *d = (char *)dst;
    const char *s = (const char *)src;
    if (n >= 32U && (((int)s | (int)d) & 0xF) == 0)
    {
        while (n >= 32U)
        {
            s128_22F45C a = *(const s128_22F45C *)s;
            s128_22F45C b = *(const s128_22F45C *)(s + 0x10);
            n -= 32;
            s += 32;
            *(s128_22F45C *)d = a;
            *(s128_22F45C *)(d + 0x10) = b;
            d += 32;
        }
        while (n >= 8U)
        {
            u64 v = *(const u64 *)s;
            n -= 8;
            s += 8;
            *(u64 *)d = v;
            d += 8;
        }
    }
    int rem = (int)n - 1;
    if (rem != -1)
    {
        do
        {
            rem--;
            *d++ = *s++;
        } while (rem != -1);
    }
    return dst;
}
#endif

struct UnkState22C728
{
    s64 mField00;
    s64 mField08;
    s64 mField10;
    s64 mOffsets18[0x50];
    u16 mField298;
    u8 pad29A[2];
    u8 mWhere29C[0x54];
    UnkState22C728 *mSaved2F0;
};

struct UnkObj22C728
{
    char pad00[8];
    int mField08;
    int mField0C;
};

struct __attribute__((packed)) UnalignedS32_22C728 { s32 v; };
struct __attribute__((packed)) UnalignedU16_22C728 { u16 v; };

#ifdef NON_MATCHING
// 0x0022C728: 20/230 diffs (case 14 before case 5 to swap offset/reg stack slots 0x0/0x4)
extern "C" u32 func_0022C728(u32 arg0, void *arg1, s8 **arg2, u32 *arg3)
{
    u8 *p = (u8 *)arg0;
    UnkState22C728 *state = (UnkState22C728 *)arg1;
    UnkObj22C728 *info = (UnkObj22C728 *)arg2;
    u32 *pc = arg3;
    int offset;
    int reg;
    int val;
    u8 *q;
    u8 insn = *p++;
    if (insn & 0x40)
    {
        *pc += (insn & 0x3F) * info->mField08;
    }
    else if (insn & 0x80)
    {
        q = p;
        reg = insn & 0x3F;
        goto do_offset;
    }
    else if (insn & 0xC0)
    {
        reg = insn & 0x3F;
        state->mWhere29C[reg] = 0;
    }
    else
    {
        switch (insn)
        {
        case 0:
        case 7:
        case 8:
            break;
        case 1:
            *pc = ((UnalignedS32_22C728 *)p)->v;
            p += 4;
            break;
        case 2:
            *pc += *p++;
            break;
        case 3:
            *pc += ((UnalignedU16_22C728 *)p)->v;
            p += 2;
            break;
        case 4:
            *pc += ((UnalignedS32_22C728 *)p)->v;
            p += 4;
            break;
        case 14:
            p = read_uleb128__FPUcPi(p, &offset);
            state->mField08 = offset;
            break;
        case 5:
            q = read_uleb128__FPUcPi(p, &reg);
        do_offset:
            p = read_uleb128__FPUcPi(q, &offset);
            offset *= info->mField0C;
            state->mWhere29C[reg] = 1;
            state->mOffsets18[reg] = offset;
            break;
        case 6:
            p = read_uleb128__FPUcPi(p, &reg);
            state->mWhere29C[reg] = 0;
            break;
        case 9:
            p = read_uleb128__FPUcPi(p, &reg);
            p = read_uleb128__FPUcPi(p, &val);
            state->mWhere29C[reg] = 2;
            state->mOffsets18[reg] = (u32)val;
            break;
        case 12:
            p = read_uleb128__FPUcPi(p, &reg);
            p = read_uleb128__FPUcPi(p, &offset);
            state->mField298 = reg;
            state->mField08 = offset;
            break;
        case 13:
            p = read_uleb128__FPUcPi(p, &reg);
            state->mField298 = reg;
            break;
        case 10:
        {
            UnkState22C728 *saved = (UnkState22C728 *)malloc(sizeof(UnkState22C728));
            *saved = *state;
            state->mSaved2F0 = saved;
            break;
        }
        case 11:
        {
            UnkState22C728 *saved = state->mSaved2F0;
            *state = *saved;
            free(saved);
            break;
        }
        case 45:
            for (reg = 16; (u32)reg < 32; reg++)
            {
                state->mWhere29C[reg] = 1;
                state->mOffsets18[reg] = (u32)((reg - 16) * 4);
            }
            break;
        case 46:
            p = read_uleb128__FPUcPi(p, &offset);
            state->mField10 = offset;
            break;
        default:
            abort();
        }
    }
    return (u32)p;
}
#endif

#include "common/stdarg.h"

extern "C" void func_0022E7F0(void *fp, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    vfprintf(fp, fmt, (s64 *)ap);
}

extern "C" void func_0022BFC0__FP12UnkArr22BFC0T0(void *, void *);

#ifdef NON_MATCHING
// 0x0022C0C0: 141/154 diffs
void *func_0022C0C0(void *arg0Void, int arg1)
{
    UnkList22CDE0 *list = (UnkList22CDE0 *)arg0Void;
    UnkList22CDE0 *moved = list + 1;
    u32 count = list->mCount04;
    if (count != (u32)arg1)
        abort();
    func_0022CDE0(list, moved);
    if (list->mCount04 + moved->mCount04 != count)
        abort();
    u32 n = moved->mCount04;
    UnkEntry22CDE0 **arr = moved->mEntries00;
    if (n != 0)
    {
        u32 k = n;
        while (k != 0)
        {
            k--;
            u32 i = k;
            while (i * 2 + 1 < n)
            {
                if (i * 2 + 2 < n && Compare22CDE0(arr[i * 2 + 2], arr[i * 2 + 1]) > 0)
                {
                    if (Compare22CDE0(arr[i * 2 + 2], arr[i]) <= 0)
                        break;
                    UnkEntry22CDE0 *tmp = arr[i];
                    arr[i] = arr[i * 2 + 2];
                    arr[i * 2 + 2] = tmp;
                    i = i * 2 + 2;
                }
                else
                {
                    if (Compare22CDE0(arr[i * 2 + 1], arr[i]) <= 0)
                        break;
                    UnkEntry22CDE0 *tmp = arr[i];
                    arr[i] = arr[i * 2 + 1];
                    arr[i * 2 + 1] = tmp;
                    i = i * 2 + 1;
                }
            }
        }
    }
    while (n >= 2)
    {
        UnkEntry22CDE0 *tmp = arr[0];
        arr[0] = arr[n - 1];
        arr[n - 1] = tmp;
        n--;
        if (n > 1)
        {
            u32 i = 0;
            while (i * 2 + 1 < n)
            {
                if (i * 2 + 2 < n && Compare22CDE0(arr[i * 2 + 2], arr[i * 2 + 1]) > 0)
                {
                    if (Compare22CDE0(arr[i * 2 + 2], arr[i]) <= 0)
                        break;
                    UnkEntry22CDE0 *tmp2 = arr[i];
                    arr[i] = arr[i * 2 + 2];
                    arr[i * 2 + 2] = tmp2;
                    i = i * 2 + 2;
                }
                else
                {
                    if (Compare22CDE0(arr[i * 2 + 1], arr[i]) <= 0)
                        break;
                    UnkEntry22CDE0 *tmp2 = arr[i];
                    arr[i] = arr[i * 2 + 1];
                    arr[i * 2 + 1] = tmp2;
                    i = i * 2 + 1;
                }
            }
        }
    }
    func_0022BFC0__FP12UnkArr22BFC0T0(list, moved);
    free(moved->mEntries00);
    return list->mEntries00;
}
#endif
