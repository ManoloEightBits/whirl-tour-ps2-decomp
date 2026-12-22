#include "common/types.h"
#include "common/libc.h"
#include "common/stdarg.h"
#include "../UnkCommon.h"

extern "C" void __builtin_delete(void *);

struct UnkObj20DDB0
{
    char pad00[0x0C];
    void *mPtr0C; // 0x0C
    void *mPtr10; // 0x10
};

struct UnkElem20DE10
{
    int mVal00; // 0x00
    char pad04[0x08];
};

struct UnkObj20DE10
{
    int mCount00;             // 0x00
    char pad04[0x08];
    UnkElem20DE10 *mEntries0C;// 0x0C
};

extern "C" unsigned int strlen(const char *);

struct Vec4_20C228
{
    f32 x, y, z, w;
};

struct PtrArray20F308
{
    u16 mCapacity00; // 0x00
    u16 mCount02;   // 0x02
    void **mVec;  // 0x04
};

struct UnkObj20F308
{
    char pad00[0x14];
    UnkObj20F308 *mParent14;        // 0x14
    PtrArray20F308 mVec18; // 0x18
    PtrArray20F308 mVec20; // 0x20
    char pad28[0x04];
};

extern int data_0027C0C4;

char *ActionMalloc20A060(int); // 0x0020A060

char *NextToken20CFF0(char *s, const char *delim); // 0x0020CFF0

// strtok, then every carriage return of the token becomes a terminator (script files with CR LF).
// NON_MATCHING 20/22: the game loads 0xD into $a1 before copying the token pointer into $v1; ours has
// the two the other way round (hoisting the constant, a char temporary and ++p did not change it).

// Inverse of a quaternion: the conjugate divided by the squared length.
struct UnkQuat20C1B8
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;
    f32 mW0C;

    void Invert20C1B8(); // 0x0020C1B8
};

// Synthesized from m2c (0x0020F2B0)
struct UnkObj20F2B0
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    void Method20F2B0(f32 fparg0);
};

struct UnkObj20B0A8 { int mField00; int mField04; float mField08; };

struct UnkVHash20D790
{
    int mField00;
    u32 mField04;
    void *mPtr08;
    void *mVptr0C;
};

extern char data_002ACCC0;

void *AllocZeroed20A080(int, int);

float func_001B18B8(float);

struct UnkObj20BB58 { float mField00; float mField04; float mField08; };

extern "C" void __builtin_delete(void *);

extern char data_002ACCC0;

struct UnkObj20D930 { int mField00; int mField04; void *mPtr08; void *mVptr0C; };

struct UnkObj20DD90 { int mField00; int mField04; int mField08; int mField0C; int mField10; };

struct UnkNode20B0D8 { int mField00; unsigned short mNext04; short pad06; int mField08; int mField0C; };

struct UnkPoolHdr20B0D8 { int mField00; UnkNode20B0D8 *mNodes04; };

struct UnkPool20B0D8 { UnkPoolHdr20B0D8 *mHdr00; int mFree04; };

// NON_MATCHING 5/14: the game indexes with `idx * 0x10 + nodes` into $v0 and reads the next link into $a0 before the field at 0xC; our register assignment differs (several index forms tried).

struct UnkIn20A7B0 { int mField00; int mField04; int mField08; int mField0C; };

struct UnkMid20A7B0 { int mField00; UnkIn20A7B0 *mField04; };

struct UnkObj20A7B0 { int mField00; UnkMid20A7B0 *mField04; };

struct UnkObj20D8F8 { int mField00; unsigned mField04; int mField08; void *mVptr0C; };

extern char data_002ACCC0;

struct UnkObj20A430 { int mField00; int mField04; int mField08; int mField0C; short mField10; short mField12; };

extern "C" void *__builtin_new(unsigned int);

UnkVHash20D790 *func_0020D790(UnkVHash20D790 *, int);

extern char data_002ACE98[];

struct VHashElem20DF80
{
    int mHash;
    int mKey;
    int mVal;
};

struct VHash20DF80
{
    int mSize00;
    int mMask04;
    int mCount08;
    VHashElem20DF80 *mElems0C;
    VHashElem20DF80 *mDontFree10;
};

void func_0020A430(UnkObj20A430 *a)
{
    a->mField00 = 0;
    a->mField12 = 0;
    a->mField08 = 0;
    a->mField0C = 0;
    a->mField04 = 0;
    a->mField10 = 3;
}

int func_0020A7B0(UnkObj20A7B0 *a)
{
    UnkIn20A7B0 *n = a->mField04->mField04;
    if (n == 0)
        return 0;
    return n->mField0C;
}

float func_0020B0A8(UnkObj20B0A8 *a) { return a->mField08; }

#ifdef NON_MATCHING
int func_0020B0D8(UnkPool20B0D8 *p)
{
    int idx = p->mFree04;
    if (idx == 0xFFFF)
        return 0;
    UnkNode20B0D8 *n = (UnkNode20B0D8 *)((idx * 0x10) + (int)p->mHdr00->mNodes04);
    int nx = n->mNext04;
    int r = n->mField0C;
    p->mFree04 = nx;
    return r;
}
#endif

UnkNode20B0D8 *func_0020B110(UnkPool20B0D8 *p)
{
    int idx = p->mFree04;
    if (idx == 0xFFFF)
        return 0;
    UnkNode20B0D8 *n = p->mHdr00->mNodes04 + idx;
    p->mFree04 = n->mNext04;
    return n;
}

void func_0020BB58(UnkObj20BB58 *a, UnkObj20BB58 *b)
{
    b->mField00 = 2.0f * func_001B18B8(a->mField00);
    b->mField04 = 2.0f * func_001B18B8(a->mField04);
    b->mField08 = 2.0f * func_001B18B8(a->mField08);
}

void UnkQuat20C1B8::Invert20C1B8()
{
    f32 x = mX00;
    f32 y = mY04;
    f32 z = mZ08;
    f32 w = mW0C;
    f32 inv = 1.0f / (x * x + y * y + z * z + w * w);
    mX00 = -x * inv;
    mY04 = -y * inv;
    mZ08 = -z * inv;
    mW0C = w * inv;
}

void func_0020C228(Vec4_20C228 *dst, Vec4_20C228 *src)
{
    dst->x = -src->x;
    dst->y = -src->y;
    dst->z = -src->z;
    dst->w = src->w;
}

int func_0020CDD8()
{
    return data_0027C0C4;
}

// Functions of 0x0020C000..0x0020FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop20CDE8()
{

}

// Copies the next line of the text being tokenised into a new allocation.
char *DupNextLine20CE68()
{
    char *t = NextToken20CFF0(0, "\n");
    if (t == 0)
        return 0;
    int n = strlen(t) + 1;
    char *copy = ActionMalloc20A060(n);
    memcpy(copy, t, n);
    return copy;
}

// Skips to the next token, separated by space, tab, comma, semicolon or newline.
void SkipToken20CEE0()
{
    NextToken20CFF0(0, " \t,;\n");
}

char *NextToken20CFF0(char *s, const char *delim)
{
    char *t = strtok(s, delim);
    if (t == 0)
        return 0;
    int i;
    for (i = 0; t[i] != 0; i++)
    {
        if (t[i] == '\r')
            t[i] = 0;
    }
    return t;
}

UnkVHash20D790 *func_0020D790(UnkVHash20D790 *a, int size)
{
    a->mVptr0C = &data_002ACCC0;
    do { } while (0);
    a->mField00 = size - 1;
    a->mField04 = a->mField04 & 0xFF000000;
    ((unsigned char *)a)[7] = 0;
    a->mPtr08 = AllocZeroed20A080(size, 8);
    return a;
}

#ifdef NON_MATCHING
// NON_MATCHING 11/14: second hash constructor (flag byte 1); stores and the mask come out in another order (store_perms with wraps tried).
UnkObj20D8F8 *func_0020D8F8(UnkObj20D8F8 *a, int b, int c)
{
    a->mField08 = b;
    a->mVptr0C = &data_002ACCC0;
    a->mField00 = c - 1;
    a->mField04 = a->mField04 & 0xFF000000;
    ((signed char *)a)[7] = 1;
    return a;
}
#endif

UnkObj20DD90 *func_0020DD90(UnkObj20DD90 *a, int b, int c)
{
    do
    {
        a->mField00 = c;
        a->mField04 = c - 1;
        a->mField08 = 0;
        a->mField10 = b;
        a->mField0C = b;
        return a;
    } while (0);
}

void func_0020DDB0(UnkObj20DDB0 *arg0, int arg1)
{
    if (arg0->mPtr0C != arg0->mPtr10 && arg0->mPtr0C != 0)
    {
        ActionFree20A0E8(arg0->mPtr0C);
        arg0->mPtr0C = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_0020DE10(UnkObj20DE10 *arg0)
{
    for (int i = arg0->mCount00 - 1; i >= 0; i--)
    {
        arg0->mEntries0C[i].mVal00 &= 0x7FFFFFFF;
    }
}

#ifdef NON_MATCHING
// 6/107 diffs (store/move scheduling in Robin Hood swap at +0x118..+0x12C)
void func_0020DF80(VHash20DF80 *arg0, int arg1, int arg2, int arg3)
{
    int oldSize = arg0->mSize00;
    if (arg0->mCount08 * 2 >= oldSize)
    {
        int newSize = oldSize * 2;
        VHashElem20DF80 *oldElems = arg0->mElems0C;
        arg0->mMask04 = newSize - 1;
        arg0->mSize00 = newSize;
        VHashElem20DF80 *newElems = (VHashElem20DF80 *)AllocZeroed20A080(newSize, 0xC);
        int savedCount = arg0->mCount08;
        arg0->mElems0C = newElems;
        VHashElem20DF80 *p = oldElems;
        for (int i = oldSize - 1; i >= 0; i--)
        {
            if (p->mVal != 0)
                func_0020DF80(arg0, p->mKey, p->mVal, p->mHash);
            p++;
        }
        arg0->mCount08 = savedCount;
        if (oldElems != arg0->mDontFree10 && oldElems != 0)
            ActionFree20A0E8(oldElems);
    }
    int pos = arg3 & arg0->mMask04;
    arg0->mCount08++;
    VHashElem20DF80 *e = &arg0->mElems0C[pos];
    int maxPos = pos;
    while (e->mKey != 0)
    {
        int h = e->mHash;
        int home = h & arg0->mMask04;
        if (maxPos < home)
        {
            maxPos = home;
            int k = e->mKey;
            int v = e->mVal;
            e->mHash = arg3;
            e->mKey = arg1;
            e->mVal = arg2;
            arg1 = k;
            arg2 = v;
            arg3 = h;
        }
        pos = (pos + 1) & arg0->mMask04;
        e = &arg0->mElems0C[pos];
    }
    arg0->mElems0C[pos].mKey = arg1;
    arg0->mElems0C[pos].mVal = arg2;
    arg0->mElems0C[pos].mHash = arg3;
}
#endif

int func_0020F060(int arg0)
{
    return arg0;
}

void func_0020F1E8(char *arg0, char *arg1)
{
    if (*(int *)(arg0 + 0x10) != *(int *)arg1)
    {
        char *sub = *(char **)(arg1 + 8);
        *(char **)arg0 = sub;
        *(int *)(arg0 + 4) = *(int *)(sub + 0x9C);
        int t = *(u8 *)(sub + 0x78);
        if (t >= 8)
        {
            int i;
            for (i = 0x14; i >= 0; i--)
                ((char **)(arg0 + 0x14))[i] = arg1 + 0x20;
        }
        else
        {
            int i;
            for (i = 0x14; i > 0; i--)
                ((int *)(arg0 + 0x14))[i] = 0;
            *(char **)(arg0 + 0x14) = arg1 + 0x20;
        }
        *(int *)(arg0 + 0x10) = *(int *)arg1;
    }
}

void UnkObj20F2B0::Method20F2B0(f32 fparg0)
{
    this->mField00 = fparg0;
    this->mField04 = (f32) (1.0f / fparg0);
}

#ifdef NON_MATCHING
// 0x0020F308: 73 of 87 diffs — pointer-array destructor and element removal inlining.
void func_0020F308(UnkObj20F308 *arg0, int arg1)
{
    if (arg0->mParent14 != 0)
    {
        PtrArray20F308 *pv = &arg0->mParent14->mVec18;
        int i = pv->mCount02 - 1;
        while (i >= 0)
        {
            if (pv->mVec[i] == arg0)
                break;
            i--;
        }
        pv->mCount02--;
        while (i < pv->mCount02)
        {
            pv->mVec[i] = pv->mVec[i + 1];
            i++;
        }
    }
    while (arg0->mVec18.mCount02 != 0)
    {
        UnkObj20F308 *child = (UnkObj20F308 *)arg0->mVec18.mVec[0];
        if (child != 0)
            func_0020F308(child, 3);
    }
    if (arg0->mVec20.mVec != (void **)&arg0->pad28[0])
    {
        if (arg0->mVec20.mVec != 0)
            ActionFree20A0E8(arg0->mVec20.mVec);
        arg0->mVec20.mVec = 0;
        arg0->mVec20.mCapacity00 = 0;
    }
    arg0->mVec20.mCount02 = 0;
    if (arg0->mVec18.mVec != (void **)&arg0->mVec20)
    {
        if (arg0->mVec18.mVec != 0)
            ActionFree20A0E8(arg0->mVec18.mVec);
        arg0->mVec18.mVec = 0;
        arg0->mVec18.mCapacity00 = 0;
    }
    arg0->mVec18.mCount02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}
#endif

void *func_0020F478(char *arg0)
{
    char *v15C = arg0 + 0x15C;
    *(s16 *)v15C = 0;
    *(s16 *)(v15C + 2) = 0;
    *(int *)(v15C + 4) = 0;
    char *v164 = arg0 + 0x164;
    *(s16 *)v164 = 0;
    *(s16 *)(v164 + 2) = 0;
    *(int *)(v164 + 4) = 0;
    *(int *)(arg0 + 0x158) = 0;
    *(int *)(arg0 + 0x174) = 0;
    *(int *)(arg0 + 0x178) = 0;
    UnkVHash20D790 *h = (UnkVHash20D790 *)__builtin_new(0x10);
    func_0020D790(h, 0x100);
    *(void **)((char *)h + 0xC) = data_002ACE98;
    *(UnkVHash20D790 **)(arg0 + 0x170) = h;
    f32 f0 = 1.0f;
    f32 f1 = 1.0f;
    f32 *p0 = (f32 *)(arg0 + 0xA0);
    f32 *p1 = p0;
    int i = 0x28;
    do
    {
        *p0 = f0;
        i--;
        *p1 = f1;
        f0 *= 2.0f;
        f1 *= 0.5f;
        p1--;
        p0++;
    } while (i >= 0);
    return arg0;
}

struct UnkVec20D0B0
{
    u16 mCap00; // 0x00
    u16 mCount02; // 0x02
    int *mData04; // 0x04
    int mInline08[1]; // 0x08
};

void GrowPtrVec20D0B0(void *p)
{
    UnkVec20D0B0 *arg0 = (UnkVec20D0B0 *)p;
    int *newBuf = (int *)ActionMalloc20A060((arg0->mCap00 + 1) * 8);
    arg0->mCap00 = arg0->mCap00 * 2 + 1;
    for (int i = 0; i < arg0->mCount02; i++)
    {
        newBuf[i] = arg0->mData04[i];
    }
    int *old = arg0->mData04;
    if (old != arg0->mInline08 && old != 0)
    {
        ActionFree20A0E8(old);
        arg0->mData04 = 0;
    }
    arg0->mData04 = newBuf;
}

struct UnkEntry20D9E0
{
    int mField00; // 0x00
    int mField04; // 0x04
};

struct UnkHash20D9E0
{
    int mCapM1_00; // 0x00
    unsigned int mSize04 : 24; // 0x04
    unsigned int mFlag07 : 8; // 0x07
    UnkEntry20D9E0 *mEntries08; // 0x08
};

void HashInsert20D160(int, int, int);

#ifdef NON_MATCHING
// 0x0020D160: 10/113 diffs — rehash newCap/i scheduling and swap store order.
void HashInsert20D160(int arg0Void, int arg1, int arg2)
{
    UnkHash20D9E0 *arg0 = (UnkHash20D9E0 *)arg0Void;
    if (arg0->mCapM1_00 < (int)(arg0->mSize04 * 2))
    {
        int oldCapM1 = arg0->mCapM1_00;
        UnkEntry20D9E0 *oldEntries = arg0->mEntries08;
        int newCap = oldCapM1 * 2 + 2;
        arg0->mCapM1_00 = newCap - 1;
        arg0->mEntries08 = (UnkEntry20D9E0 *)AllocZeroed20A080(newCap, 8);
        int savedSize = arg0->mSize04;
        UnkEntry20D9E0 *cur = oldEntries;
        for (int i = oldCapM1; i >= 0; i--)
        {
            int v = cur->mField04;
            if (v != 0)
            {
                HashInsert20D160((int)arg0, v, cur->mField00);
            }
            cur++;
        }
        arg0->mSize04 = savedSize;
        if (arg0->mFlag07 == 0 && oldEntries != 0)
        {
            ActionFree20A0E8(oldEntries);
        }
        arg0->mFlag07 = 0;
    }
    arg0->mSize04 = arg0->mSize04 + 1;
    int idx = arg2 & arg0->mCapM1_00;
    int probe = idx;
    UnkEntry20D9E0 *entry = &arg0->mEntries08[idx];
    while (entry->mField04 != 0)
    {
        int existingKey = entry->mField00;
        int home = existingKey & arg0->mCapM1_00;
        if (probe < home)
        {
            int tmpVal = entry->mField04;
            do { probe = home; } while (0);
            entry->mField00 = arg2;
            entry->mField04 = arg1;
            arg2 = existingKey;
            arg1 = tmpVal;
        }
        idx = (idx + 1) & arg0->mCapM1_00;
        entry = &arg0->mEntries08[idx];
    }
    arg0->mEntries08[idx].mField04 = arg1;
    arg0->mEntries08[idx].mField00 = arg2;
}
#endif

void func_0020D9E0(UnkHash20D9E0 *arg0, int arg1)
{
    int oldCapM1 = arg0->mCapM1_00;
    UnkEntry20D9E0 *oldEntries = arg0->mEntries08;
    arg0->mCapM1_00 = arg1 - 1;
    arg0->mEntries08 = (UnkEntry20D9E0 *)AllocZeroed20A080(arg1, 8);
    int savedSize = arg0->mSize04;
    UnkEntry20D9E0 *cur = oldEntries;
    for (int i = oldCapM1; i >= 0; i--)
    {
        int v = cur->mField04;
        if (v != 0)
        {
            HashInsert20D160((int)arg0, v, cur->mField00);
        }
        cur++;
    }
    arg0->mSize04 = savedSize;
    if (arg0->mFlag07 == 0 && oldEntries != 0)
    {
        ActionFree20A0E8(oldEntries);
    }
    arg0->mFlag07 = 0;
}

struct UnkElem20E458
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkObj20E458
{
    int mCount00;          // 0x00
    int mMask04;           // 0x04
    int mField08;          // 0x08
    UnkElem20E458 *mArr0C; // 0x0C
};

void PrintHashTable20E458(UnkObj20E458 *arg0)
{
    printf("%i:", arg0->mCount00);
    for (int i = 0; i < arg0->mCount00; i++)
    {
        UnkElem20E458 *e = (UnkElem20E458 *)(i * sizeof(UnkElem20E458) + (u32)arg0->mArr0C);
        printf(" %i:%X:%X:%X  ", e->mField00 & arg0->mMask04, e->mField04, e->mField08, e->mField00);
    }
    printf("\n");
}

char *func_0020CD70(const char *);

#ifdef NON_MATCHING
// 0x0020CCB8: still differs from the game.
char *func_0020CCB8(const char *arg0)
{
    char *dst = func_0020CD70(arg0);
    char *out = dst;
    char *in = dst;
    while (*in != 0)
    {
        char c = *in++;
        if (c == '\\')
        {
            char esc = *in++;
            if (esc == 0)
                break;
            switch (esc)
            {
            case 'n':
                *out++ = '\n';
                break;
            case 't':
                *out++ = '\t';
                break;
            case '0':
                *out++ = '\0';
                break;
            default:
                *out++ = esc;
                break;
            }
        }
        else
        {
            *out++ = c;
        }
    }
    *out = 0;
    return dst;
}
#endif

#ifdef NON_MATCHING
char *func_0020F148(char *arg0, char *arg1)
{
    char *a3 = *(char **)(arg1 + 8);
    void *a5 = arg1 + 0x20;
    void **arr = (void **)(arg0 + 0x14);
    for (int i = 20; i >= 0; i--)
    {
        for (int j = 2; j >= 0; j--)
            ;
    }
    *(char **)(arg0 + 0) = a3;
    *(int *)(arg0 + 4) = *(int *)(a3 + 0x9C);
    if ((int)*(u8 *)(a3 + 0x78) >= 8)
    {
        void **p = &arr[0x14];
        for (int k = 0x14; k >= 0; k--, p--)
            *p = a5;
    }
    else
    {
        void **p = &arr[0x14];
        for (int k = 0x14; k > 0; k--, p--)
            *p = 0;
        *(void **)(arg0 + 0x14) = a5;
    }
    *(int *)(arg0 + 0x10) = *(int *)(arg1 + 0);
    return arg0;
}
#endif

void func_0020D890(UnkHash20D9E0 *arg0, int arg1)
{
    if (arg1 >= (int)arg0->mSize04)
    {
        int target = arg1 * 2 + 1;
        int newCap = arg0->mCapM1_00 + 1;
        while (target < newCap)
            newCap /= 2;
        func_0020D9E0(arg0, newCap);
    }
}

struct UnkVec20F308
{
    u16 mSize00;
    u16 mCount02;
    void **mElems04;
};

struct UnkNode20F308
{
    char pad00[0x14];
    UnkNode20F308 *mParent14; // 0x14
    UnkVec20F308 mVec18;      // 0x18
    UnkVec20F308 mVec20;      // 0x20
    void *mInline28[2];       // 0x28
};

#ifdef NON_MATCHING
// 0x0020F308: 73/87 diffs; recursive destructor register allocation.
void func_0020F308(void *arg0Void, int arg1)
{
    UnkNode20F308 *arg0 = (UnkNode20F308 *)arg0Void;
    UnkNode20F308 *p = arg0->mParent14;
    if (p != 0)
    {
        UnkVec20F308 *v = &p->mVec18;
        int idx = v->mCount02 - 1;
        while (idx >= 0 && v->mElems04[idx] != arg0)
        {
            idx--;
        }
        v->mCount02--;
        for (; idx < (int)v->mCount02; idx++)
        {
            v->mElems04[idx] = v->mElems04[idx + 1];
        }
    }
    while (arg0->mVec18.mCount02 != 0)
    {
        void *c = arg0->mVec18.mElems04[0];
        if (c != 0)
        {
            func_0020F308(c, 3);
        }
    }
    if (arg0->mVec20.mElems04 != arg0->mInline28)
    {
        if (arg0->mVec20.mElems04 != 0)
        {
            ActionFree20A0E8(arg0->mVec20.mElems04);
        }
        arg0->mVec20.mElems04 = 0;
        arg0->mVec20.mSize00 = 0;
    }
    arg0->mVec20.mCount02 = 0;
    if (arg0->mVec18.mElems04 != (void **)&arg0->mVec20)
    {
        if (arg0->mVec18.mElems04 != 0)
        {
            ActionFree20A0E8(arg0->mVec18.mElems04);
        }
        arg0->mVec18.mElems04 = 0;
        arg0->mVec18.mSize00 = 0;
    }
    arg0->mVec18.mCount02 = 0;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}
#endif

void func_0020DF80(VHash20DF80 *, int, int, int);
extern u32 data_0027B890[];

void func_0020DE58(VHash20DF80 *arg0, int arg1)
{
    VHashElem20DF80 *old = arg0->mElems0C;
    int oldSize = arg0->mSize00;
    arg0->mMask04 = arg1 - 1;
    arg0->mSize00 = arg1;
    arg0->mElems0C = (VHashElem20DF80 *)AllocZeroed20A080(arg1, 0xC);
    int cnt = arg0->mCount08;
    VHashElem20DF80 *p = old;
    for (int i = oldSize - 1; i >= 0; i--, p++)
    {
        if (p->mVal != 0)
        {
            func_0020DF80(arg0, p->mKey, p->mVal, p->mHash);
        }
    }
    arg0->mCount08 = cnt;
    if (old != arg0->mDontFree10 && old != 0)
    {
        ActionFree20A0E8(old);
    }
}

void func_0020E2E8(VHash20DF80 *arg0, int arg1, int arg2)
{
    int sp0 = arg1;
    u8 *p = (u8 *)&sp0;
    u32 crc = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    u32 hash = crc | 0x80000000;
    int mask = arg0->mMask04;
    int idx = hash & mask;
    if (arg0->mSize00 > 0)
    {
        VHashElem20DF80 *el = &arg0->mElems0C[idx];
        int step = 1;
        if (el->mVal != 0)
        {
            do
            {
                if ((el->mHash | 0x80000000) == hash && el->mKey == arg1)
                {
                    el->mVal = arg2;
                    return;
                }
                idx = (idx + 1) & (arg0->mMask04);
                if (step >= arg0->mSize00)
                {
                    break;
                }
                el = &arg0->mElems0C[idx];
                step++;
            } while (el->mVal != 0);
        }
    }
}

#ifdef NON_MATCHING
// 0x0020C0D0: 14/57 diffs; float register allocation.
void func_0020C0D0(f32 *arg0)
{
    f32 x = arg0[0];
    f32 y = arg0[1];
    f32 z = arg0[2];
    f32 w = arg0[3];
    f32 len2 = x * x + y * y + z * z + w * w;
    if (__builtin_fabsf(1.0f - len2) > 0.000001f)
    {
        f32 s = 1.5f - len2 * 0.5f;
        do
        {
            do { s += (1.0f - (s * s * len2)) * 0.5f; } while (0);
        } while (__builtin_fabsf(1.0f - (s * s * len2)) > 0.000001f);
        arg0[0] = x * s;
        arg0[1] *= s;
        arg0[2] *= s;
        arg0[3] *= s;
    }
}
#endif

extern "C" unsigned int strlen(const char *);

#ifdef NON_MATCHING
char *func_0020CBA0(char *arg0, char *arg1)
{
    if (arg1 == 0 || arg0 == 0)
        return 0;
    if (*arg1 == '/')
        return arg1;
    int s1 = 0;
    int len0 = (int)strlen(arg0);
    for (int i = 0; i < len0; i++)
    {
        if (arg0[i] == '/')
            s1 = i + 1;
    }
    int s0 = s1 + (int)strlen(arg1);
    char *a3 = (char *)AllocZeroed20A080(1, s0 + 1);
    for (int i = 0; i < s1; i++)
    {
        a3[i] = arg0[i];
    }
    char *a1 = arg1;
    for (int i = s1; i < s0; i++)
    {
        a3[i] = *a1++;
    }
    return a3;
}
#endif

void func_0020F0D8(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    char *v0 = *(char **)(arg1 + 8);
    *(char **)(arg0 + 0) = v0;
    *(int *)(arg0 + 4) = *(int *)(v0 + 0x9C);
    int c = *(u8 *)(v0 + 0x78);
    if (c >= 8)
    {
        for (int i = 0x14; i >= 0; i--)
        {
            ((void **)(arg0 + 0x14))[i] = arg1 + 0x20;
        }
    }
    else
    {
        for (int i = 0x14; i > 0; i--)
        {
            ((int *)(arg0 + 0x14))[i] = 0;
        }
        *(void **)(arg0 + 0x14) = arg1 + 0x20;
    }
    *(int *)(arg0 + 0x10) = *(int *)(arg1 + 0);
}

extern char data_002ACC90[];
extern char data_002ACC98[];
extern char data_002ACCA8[];

void func_0020DCB0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    printf(data_002ACC90, *(int *)(arg0 + 0) + 1);
    for (int i = 0; i <= *(int *)(arg0 + 0); i++)
    {
        printf(data_002ACC98, ((int *)(*(char **)(arg0 + 8) + i * 8))[0] & *(int *)(arg0 + 0), ((int *)(*(char **)(arg0 + 8) + i * 8))[1], ((int *)(*(char **)(arg0 + 8) + i * 8))[0]);
    }
    printf(data_002ACCA8);
}

int atoi(int);
int atof(int);
f32 __truncdfsf2(int);

int func_0020CF08()
{
    return atoi((int)NextToken20CFF0(0, " \t,;\n"));
}

f32 func_0020CF38()
{
    char *s = NextToken20CFF0(0, " \t,;\n");
    if (s == 0)
        return 0.0f;
    return __truncdfsf2(atof((int)s));
}

int func_0020E3D0(char *arg0, int arg1, int arg2)
{
    int idx = arg2 & *(int *)(arg0 + 4);
    char *entry = *(char **)(arg0 + 0xC) + idx * 0xC;
    while (*(int *)(entry + 4) != 0)
    {
        int key = *(int *)(entry + 0) | 0x80000000;
        if (key == arg2 && *(int *)(entry + 4) == arg1)
        {
            *(int *)(entry + 0) = key;
            return *(int *)(entry + 8);
        }
        idx = (idx + 1) & *(int *)(arg0 + 4);
        entry = *(char **)(arg0 + 0xC) + idx * 0xC;
    }
    return 0;
}

extern "C" void func_00235950(char *, const char *, va_list);

char *vaFormat20C888(const char *fmt, ...)
{
    char buf[10000];
    if (fmt != 0)
    {
        memset(buf, 0, 1000);
        va_list ap;
        va_start(ap, fmt);
        func_00235950(buf, fmt, ap);
        va_end(ap);
        int len = strlen(buf) + 1;
        char *out = (char *)ActionMalloc20A060(len);
        memcpy(out, buf, len);
        return out;
    }
    return 0;
}

char *vaFormat20C938(const char *fmt, ...)
{
    char buf[10000];
    if (fmt != 0)
    {
        memset(buf, 0, 1000);
        va_list ap;
        va_start(ap, fmt);
        func_00235950(buf, fmt, ap);
        va_end(ap);
        int len = strlen(buf) + 1;
        char *out = (char *)ActionMalloc20A060(len);
        memcpy(out, buf, len);
        return out;
    }
    return 0;
}

extern "C" int sprintf(char *, const char *, ...);
void ActionFree20A0E8(void *);

extern "C" int func_0022E470(char *, int, int);
extern char data_002B48A8[];
extern char data_002ACC80[];

char *func_0020CDF0(int arg0)
{
    while (func_0022E470(data_002B48A8, 1000, arg0) != 0)
    {
        if (data_002B48A8[0] != '#')
        {
            char *tok = NextToken20CFF0(data_002B48A8, data_002ACC80);
            if (tok != 0)
            {
                return tok;
            }
        }
    }
    return 0;
}

extern "C" int func_002113D0__Fv(int, void *);
extern "C" int printf(const char *, ...);
extern char data_002ACD98[];

struct UnkVec20F7D0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkNode20F7D0
{
    int mX00;
    int mY04;
    int mZ08;
    int mField0C;
    int mLevel10;
    UnkNode20F7D0 *mParent14;
    UnkVec20F7D0 mVec18;
    UnkVec20F7D0 mVec20;
};

struct UnkMgr20F7D0
{
    char pad00[0x170];
    int mTbl170;
};

int func_0020C4F8(const char *, const char *, int); // 0x0020C4F8
extern const u8 data_002AE741[];

extern "C" f32 sqrtf(f32);
extern "C" f32 func_00247170__Fv(f32); // 0x00247170: the sine

// Quaternion of the rotation of angular velocity v during t: the sine of each half angle, clamped so that the square
// root of w stays real.
extern "C" void QuatFromRotation20BBB8(UnkQuat20C1B8 *q, UnkObj20BB58 *v, f32 t)
{
    t *= 0.5f;
    q->mX00 = func_00247170__Fv(v->mField00 * t);
    q->mY04 = func_00247170__Fv(v->mField04 * t);
    q->mZ08 = func_00247170__Fv(v->mField08 * t);
    q->mW0C = sqrtf(1.0f - (q->mX00 * q->mX00 + q->mY04 * q->mY04 + q->mZ08 * q->mZ08 <? 1.0f));
}

// The same with the first two terms of the sine's series, for small angles.
void QuatFromSmallRotation20BC60(UnkQuat20C1B8 *q, UnkObj20BB58 *v, f32 t)
{
    t *= 0.5f;
    f32 x = v->mField00 * t;
    x = x - x * x * x * 0.16666667f;
    q->mX00 = x;
    f32 y = v->mField04 * t;
    y = y - y * y * y * 0.16666667f;
    q->mY04 = y;
    f32 z = v->mField08 * t;
    z = z - z * z * z * 0.16666667f;
    q->mZ08 = z;
    q->mW0C = sqrtf(1.0f - (x * x + y * y + z * z));
}

// The same, but a rotation too large for a unit quaternion is scaled down to length 0.997.
void QuatFromRotationScaled20BCF8(UnkQuat20C1B8 *q, UnkObj20BB58 *v, f32 t)
{
    t *= 0.5f;
    q->mX00 = func_00247170__Fv(v->mField00 * t);
    q->mY04 = func_00247170__Fv(v->mField04 * t);
    q->mZ08 = func_00247170__Fv(v->mField08 * t);
    f32 len = q->mX00 * q->mX00 + q->mY04 * q->mY04 + q->mZ08 * q->mZ08;
    if (len > 1.0f)
    {
        f32 scale = 0.997f / sqrtf(len);
        q->mX00 *= scale;
        q->mY04 *= scale;
        q->mZ08 *= scale;
        len = q->mX00 * q->mX00 + q->mY04 * q->mY04 + q->mZ08 * q->mZ08;
    }
    q->mW0C = sqrtf(1.0f - len);
}

void QuatFromAngles20BDF0(UnkQuat20C1B8 *q, f32 x, f32 y, f32 z)
{
    q->mX00 = func_00247170__Fv(x * 0.5f);
    q->mY04 = func_00247170__Fv(y * 0.5f);
    q->mZ08 = func_00247170__Fv(z * 0.5f);
    q->mW0C = sqrtf(1.0f - (q->mX00 * q->mX00 + q->mY04 * q->mY04 + q->mZ08 * q->mZ08));
}

struct Unk8_20F2C8 { int a, b; };
void func_0020E7F8(void *, void *, void *); // 0x0020E7F8
void func_0020F2C8(void *arg0, Unk8_20F2C8 *arg1, Unk8_20F2C8 *arg2)
{
    Unk8_20F2C8 a = *arg1;
    Unk8_20F2C8 b = *arg2;
    func_0020E7F8(arg0, &a, &b);
}

void QuatNormalize20C048(f32 *arg0)
{
    f32 len2 = arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2] + arg0[3] * arg0[3];
    if (len2 > 1e-10f)
    {
        f32 inv = 1.0f / sqrtf(len2);
        arg0[0] *= inv;
        arg0[1] *= inv;
        arg0[2] *= inv;
        arg0[3] *= inv;
    }
}

struct Unk8_20F068 { int a, b; };
struct UnkBlock20F068 { char pad00[0x40]; };
// The table at +0x14 has room for 23 pointers before +0x70; the number of blocks is not known.
struct UnkObj20F068
{
    void *mField00;                   // 0x00
    char pad04[0x10];
    UnkBlock20F068 *mSlots14[23];     // 0x14
    UnkBlock20F068 mBlocks70[23];     // 0x70
};
void GetObjectMatrixAt1F4148(void *, void *, void *); // 0x001F4148

// 0x0020F068: returns block arg2 (0x40 bytes each from +0x70), recording it in the table at +0x14 and setting it up
// with GetObjectMatrixAt1F4148 the first time. The member arrays, read again each time, give the game's (this + 0x14) + i * 4.
UnkBlock20F068 *func_0020F068(UnkObj20F068 *arg0, Unk8_20F068 *arg1, int arg2)
{
    if (arg0->mSlots14[arg2] == 0)
    {
        arg0->mSlots14[arg2] = &arg0->mBlocks70[arg2];
        Unk8_20F068 copy = *arg1;
        GetObjectMatrixAt1F4148(arg0->mField00, &copy, arg0->mSlots14[arg2]);
    }
    return arg0->mSlots14[arg2];
}

extern "C" int strcmp(const char *, const char *);

int func_0020CFB8(int arg0, int arg1)
{
    int res;
    if (arg0 == 0)
        res = (arg1 != 0);
    else if (arg1 != 0)
        res = strcmp((const char *)arg0, (const char *)arg1);
    else
        res = -1;
    return res;
}

#ifdef NON_MATCHING
// 0x0020C258: 92/92 diffs — Vec3->Quat float register allocation and zero-chain stores.
void func_0020C258(Vec4f *out, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1)
{
    f32 dot = x0 * x1 + y1 * y0 + z0 * z1;
    if (dot > 0.99999f)
    {
        out->x = 0.0f;
        out->w = 1.0f;
        out->z = 0.0f;
        out->y = 0.0f;
        return;
    }
    f32 rx, ry, rz;
    if (dot < -0.99999f)
    {
        f32 ax = x0;
        f32 az = -y0;
        f32 ay = 0.0f;
        if (sqrtf(ax * ax + az * az) < 0.000001f)
        {
            ay = -z0;
            az = x0;
            ax = 0.0f;
        }
        out->w = 0.0f;
        f32 inv = 1.0f / sqrtf(ay * ay + ax * ax + az * az);
        rz = az * inv;
        rx = ay * inv;
        ry = ax * inv;
    }
    else
    {
        f32 cy = z0 * x1 - x0 * z1;
        f32 cx = y0 * z1 - z0 * y1;
        f32 cz = x0 * y1 - y0 * x1;
        f32 s = sqrtf((1.0f - dot) * 0.5f);
        f32 inv = 1.0f / sqrtf(cx * cx + cy * cy + cz * cz);
        f32 nz = cz * inv;
        f32 nx = cx * inv;
        out->w = sqrtf((dot + 1.0f) * 0.5f);
        rz = nz * s;
        rx = nx * s;
        ry = cy * inv * s;
    }
    out->z = rz;
    out->x = rx;
    out->y = ry;
}
#endif

#ifdef NON_MATCHING
// 0x0020C708: 103 of 113 words differ
s8 func_0020C708(const char *arg0, const char *arg1, int arg2)
{
    char sp0[252];
    const char *s1 = arg0;
    if (s1 != 0)
    {
        const char *s0 = arg1;
        while (1)
        {
            char a4 = *s0;
            char a5 = *s1;
            if (a4 == '*')
            {
                int s2 = 0;
                if (s0[1] == 0)
                {
                    return 0;
                }
                char *a1 = sp0;
                s0++;
                while (*s0 != 0 && *s0 != '*' && s2 < 0xFB)
                {
                    *a1++ = *s0++;
                    s2++;
                }
                if (*s0 == '*')
                {
                    *a1 = 0;
                    int v0 = func_0020C4F8(s1, sp0, arg2 + 2);
                    if (v0 == 0)
                    {
                        return -1;
                    }
                    s1 = (const char *)(v0 + s2);
                }
                else
                {
                    s1 = &s1[strlen(s1) - s2];
                    if ((u32)s1 < (u32)arg0)
                    {
                        return -1;
                    }
                    s0 -= s2;
                }
            }
            else if (a5 == 0)
            {
                return a4;
            }
            else if (a4 == 0)
            {
                return a5;
            }
            else
            {
                if (a4 != '?')
                {
                    if (arg2 != 0)
                    {
                        s1++;
                        char c1 = !(data_002AE741[(u8)a5] & 2) ? a5 : a5 - 0x20;
                        char c2 = !(data_002AE741[(u8)a4] & 2) ? a4 : a4 - 0x20;
                        if (c1 != c2)
                        {
                            return 1;
                        }
                        s0++;
                        continue;
                    }
                    if (a5 != a4)
                    {
                        return 1;
                    }
                }
                s1++;
                s0++;
            }
        }
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x0020C9E8: 17 of 57 words differ
char *func_0020C9E8(const char *fmt, ...)
{
    char buf[10000];
    memset(buf, 0, 1000);
    sprintf(buf, "ERROR: ");
    va_list ap;
    va_start(ap, fmt);
    func_00235950(buf + strlen(buf), fmt, ap);
    va_end(ap);
    if (data_0027C0C4 != 0)
    {
        ActionFree20A0E8((void *)data_0027C0C4);
        data_0027C0C4 = 0;
    }
    int len = strlen(buf) + 1;
    char *out = (char *)ActionMalloc20A060(len);
    memcpy(out, buf, len);
    data_0027C0C4 = (int)out;
    return out;
}
#endif

struct UnkItem20E1A0
{
    int mField00;          // 0x00
    volatile int mField04; // 0x04
    int mField08;          // 0x08
};

struct UnkObj20E1A0
{
    int mField00;         // 0x00
    int mField04;         // 0x04
    int mField08;         // 0x08
    UnkItem20E1A0 *mArr;  // 0x0C
};

#ifdef NON_MATCHING
void func_0020E1A0(UnkObj20E1A0 *arg0)
{
    arg0->mArr[arg0->mField04].mField04;
    int n = arg0->mField00;
    for (int i = 0; i < n; i++)
    {
        arg0->mArr[i].mField04;
    }
}
#endif

struct UnkItem20DAB8
{
    int mField00;          // 0x00
    volatile int mField04; // 0x04
};

struct UnkObj20DAB8
{
    int mField00;         // 0x00
    int mField04;         // 0x04
    UnkItem20DAB8 *mArr;  // 0x08
};

#ifdef NON_MATCHING
void func_0020DAB8(UnkObj20DAB8 *arg0)
{
    arg0->mArr[arg0->mField00].mField04;
    for (int i = 0; i <= arg0->mField00; i++)
    {
        arg0->mArr[i].mField04;
    }
}
#endif

#include "common/vu0.h"

extern "C" void func_0020C3E0(void *d, const void *a, const void *b)
{
    VuQuatMul(d, a, b);
}

#include "common/vu0.h"

void QuatMulConj20C418(void *d, const void *a, const f32 *b)
{
    VuVec q;
    q.x = -b[0];
    q.y = -b[1];
    q.z = -b[2];
    q.w = b[3];
    VuQuatMul(d, a, &q);
}

void QuatConjMul20C488(void *d, const f32 *a, const void *b)
{
    VuVec q;
    q.x = -a[0];
    q.y = -a[1];
    q.z = -a[2];
    q.w = a[3];
    VuQuatMul(d, &q, b);
}
