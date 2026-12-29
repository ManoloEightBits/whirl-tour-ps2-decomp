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

void ActionFree20A0E8(void *);

struct PtrArray20F308
{
    u16 mCapacity00; // 0x00
    u16 mCount02;   // 0x02
    void **mVec;  // 0x04

    int len() { return mCount02; }
    void *at(int i) { return mVec[i]; }
    int find(void *x)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mVec[i] == x)
                break;
        }
        return i;
    }
    void removeAt(int i)
    {
        mCount02--;
        for (; i < mCount02; i++)
        {
            mVec[i] = mVec[i + 1];
        }
    }
    void release(void **inlineBuf)
    {
        if (mVec != inlineBuf)
        {
            if (mVec != 0)
                ActionFree20A0E8(mVec);
            mVec = 0;
            mCapacity00 = 0;
        }
        mCount02 = 0;
    }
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
    void SetValueAndInverse20F2B0(f32 fparg0);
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

float Asin1B18B8(float);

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

void InitArena20A430(UnkObj20A430 *a)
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

UnkNode20B0D8 *TakeFreeNode20B110(UnkPool20B0D8 *p)
{
    int idx = p->mFree04;
    if (idx == 0xFFFF)
        return 0;
    UnkNode20B0D8 *n = p->mHdr00->mNodes04 + idx;
    p->mFree04 = n->mNext04;
    return n;
}

void HalfSinesToAngles20BB58(UnkObj20BB58 *a, UnkObj20BB58 *b)
{
    b->mField00 = 2.0f * Asin1B18B8(a->mField00);
    b->mField04 = 2.0f * Asin1B18B8(a->mField04);
    b->mField08 = 2.0f * Asin1B18B8(a->mField08);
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

void QuatConjugate20C228(Vec4_20C228 *dst, Vec4_20C228 *src)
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

UnkObj20D8F8 *func_0020D8F8(UnkObj20D8F8 *a, int b, int c)
{
    do
    {
        a->mVptr0C = &data_002ACCC0;
    } while (0);
    a->mField00 = c - 1;
    a->mField08 = b;
    a->mField04 = a->mField04 & 0xFF000000;
    ((signed char *)a)[7] = 1;
    return a;
}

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

void ClearHashTouched20DE10(UnkObj20DE10 *arg0)
{
    for (int i = arg0->mCount00 - 1; i >= 0; i--)
    {
        arg0->mEntries0C[i].mVal00 &= 0x7FFFFFFF;
    }
}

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
            e->mKey = arg1;
            arg1 = k;
            int v = e->mVal;
            e->mVal = arg2;
            arg2 = v;
            e->mHash = arg3;
            arg3 = h;
        }
        pos = (pos + 1) & arg0->mMask04;
        e = &arg0->mElems0C[pos];
    }
    arg0->mElems0C[pos].mKey = arg1;
    arg0->mElems0C[pos].mVal = arg2;
    arg0->mElems0C[pos].mHash = arg3;
}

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

void UnkObj20F2B0::SetValueAndInverse20F2B0(f32 fparg0)
{
    this->mField00 = fparg0;
    this->mField04 = (f32) (1.0f / fparg0);
}

void func_0020F308(void *arg0Void, int arg1)
{
    UnkObj20F308 *arg0 = (UnkObj20F308 *)arg0Void;
    if (arg0->mParent14 != 0)
    {
        PtrArray20F308 *pv = &arg0->mParent14->mVec18;
        pv->removeAt(pv->find(arg0));
    }
    while (arg0->mVec18.len() != 0)
    {
        UnkObj20F308 *child = (UnkObj20F308 *)arg0->mVec18.at(0);
        if (child != 0)
            func_0020F308(child, 3);
    }
    arg0->mVec20.release((void **)&arg0->pad28[0]);
    arg0->mVec18.release((void **)&arg0->mVec20);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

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
// 0x0020D160: 2/113 diffs — `(oldCapM1 + 1) * 2` gives addiu+sll vs GAME's sll+addiu (2 diffs).
void HashInsert20D160(int arg0Void, int arg1, int arg2)
{
    UnkHash20D9E0 *arg0 = (UnkHash20D9E0 *)arg0Void;
    if (arg0->mCapM1_00 < (int)(arg0->mSize04 * 2))
    {
        int oldCapM1 = arg0->mCapM1_00;
        UnkEntry20D9E0 *oldEntries = arg0->mEntries08;
        int newCap = (oldCapM1 + 1) * 2;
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

void ResizeHash20D9E0(UnkHash20D9E0 *arg0, int arg1)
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
    while (*in)
    {
        for (s8 gone = 0; 0 > gone; gone++) ;
        u8 c = *in++;
        if (c == '\\')
        {
            s8 esc = *in++;
            *out++ = c;
            if (!esc)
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
        }
    }
    *out = 0;
    return dst;
}
#endif

char *func_0020F148(char *arg0, char *arg1)
{
    char *a3 = *(char **)(arg1 + 8);
    for (int i = 20; i != -1; i--)
    {
        for (int j = 2; j != -1; j--)
            ;
    }
    void **arr = (void **)(arg0 + 0x14);
    do
    {
        *(char **)(arg0 + 0) = a3;
    } while (0);
    *(int *)(arg0 + 4) = *(int *)(a3 + 0x9C);
    int kind = *(u8 *)(a3 + 0x78);
    if (kind >= 8)
    {
        void **p = &arr[0x14];
        for (int k = 0x14; k >= 0; k--, p--)
            *p = arg1 + 0x20;
    }
    else
    {
        void **p = &arr[0x14];
        for (int k = 0x14; k > 0; k--, p--)
            *p = 0;
        *(void **)(arg0 + 0x14) = arg1 + 0x20;
    }
    *(int *)(arg0 + 0x10) = *(int *)(arg1 + 0);
    return arg0;
}

void ShrinkHash20D890(UnkHash20D9E0 *arg0, int arg1)
{
    if (arg1 >= (int)arg0->mSize04)
    {
        int target = arg1 * 2 + 1;
        int newCap = arg0->mCapM1_00 + 1;
        while (target < newCap)
            newCap /= 2;
        ResizeHash20D9E0(arg0, newCap);
    }
}

void func_0020DF80(VHash20DF80 *, int, int, int);
extern u32 data_0027B890[];

void ResizeHash20DE58(VHash20DF80 *arg0, int arg1)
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

void QuatNormalize20C0D0(f32 *arg0)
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
            s += (1.0f - (s * s * len2)) * 0.5f;
        } while (__builtin_fabsf(1.0f - (s * s * len2)) > 0.000001f);
        arg0[0] *= s;
        arg0[1] *= s;
        arg0[2] *= s;
        arg0[3] *= s;
    }
}

extern "C" unsigned int strlen(const char *);

char *JoinPath20CBA0(char *arg0, char *arg1)
{
    int i;
    int len;
    int start;
    if (arg1 == 0 || arg0 == 0)
        return 0;
    if (*arg1 == '/')
        return arg1;
    start = 0;
    len = (int)strlen(arg0);
    for (i = 0; i < len; i++)
    {
        if (arg0[i] == '/')
            start = i + 1;
    }
    len = start + (int)strlen(arg1);
    char *res = (char *)AllocZeroed20A080(1, len + 1);
    for (i = 0; i < start; i++)
        res[i] = arg0[i];
    for (i = start; i < len; i++)
        res[i] = arg1[i - start];
    return res;
}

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

void PrintHash20DCB0(void *arg0Void)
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

int NextTokenInt20CF08()
{
    return atoi((int)NextToken20CFF0(0, " \t,;\n"));
}

f32 NextTokenFloat20CF38()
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

extern "C" int func_0022E470(char *, int, int);
extern char data_002B48A8[];
extern char data_002ACC80[];

char *ReadNextToken20CDF0(int arg0)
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

    void Init()
    {
        mCap00 = 0;
        mData04 = 0;
        mCount02 = 0;
    }

    UnkVec20F7D0() : mCap00(0), mCount02(0), mData04(0) {}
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

    UnkNode20F7D0() { mParent14 = 0; }
};

struct UnkMgr20F7D0
{
    char pad00[0x170];
    int mTbl170;
};

int FindText20C4F8(const char *, const char *, int); // 0x0020C4F8
extern const u8 data_002AE741[];

extern "C" f32 sqrtf(f32);
extern "C" f32 SinFloat247170__Fv(f32); // 0x00247170: the sine

// Quaternion of the rotation of angular velocity v during t: the sine of each half angle, clamped so that the square
// root of w stays real.
extern "C" void QuatFromRotation20BBB8(UnkQuat20C1B8 *q, UnkObj20BB58 *v, f32 t)
{
    t *= 0.5f;
    q->mX00 = SinFloat247170__Fv(v->mField00 * t);
    q->mY04 = SinFloat247170__Fv(v->mField04 * t);
    q->mZ08 = SinFloat247170__Fv(v->mField08 * t);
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
    q->mX00 = SinFloat247170__Fv(v->mField00 * t);
    q->mY04 = SinFloat247170__Fv(v->mField04 * t);
    q->mZ08 = SinFloat247170__Fv(v->mField08 * t);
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
    q->mX00 = SinFloat247170__Fv(x * 0.5f);
    q->mY04 = SinFloat247170__Fv(y * 0.5f);
    q->mZ08 = SinFloat247170__Fv(z * 0.5f);
    q->mW0C = sqrtf(1.0f - (q->mX00 * q->mX00 + q->mY04 * q->mY04 + q->mZ08 * q->mZ08));
}

struct Unk8_20F2C8 { int a, b; };
void FindTimeBelow20E7F8(void *, void *, void *); // 0x0020E7F8
void func_0020F2C8(void *arg0, Unk8_20F2C8 *arg1, Unk8_20F2C8 *arg2)
{
    Unk8_20F2C8 a = *arg1;
    Unk8_20F2C8 b = *arg2;
    FindTimeBelow20E7F8(arg0, &a, &b);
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

int StrCmpNull20CFB8(int arg0, int arg1)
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
    f32 ay;
    f32 dot;
    f32 inv;
    do {
        dot = x1 * x0 + y1 * y0 + z0 * z1;
        do { } while (0);
        if (!(dot <= 0.99999f))
        {
            out->w = 1.0f;
            out->y = out->z = 0.0f;
            out->x = 0.0f;
            return;
        }
        else
        {
            f32 rx, ry, rz;
            if (dot < -0.99999f)
            {
                ay = 0.0f;
                for (s8 gone = 0; gone < 0; gone++) ;
                f32 az = -y0;
                f32 ax = x0;
                if (sqrtf(ax * ax + az * az) < 0.000001f)
                {
                    ay = -z0;
                    ax = 0.0f;
                    az = x0;
                }
                { int gone = 0; while (gone) gone = 0; }
                out->w = 0.0f;
                f32 inv = 1.0f / sqrtf(ay * ay + ax * ax + az * az);
                rz = az * inv;
                rx = ay * inv;
                ry = ax * inv;
            }
            else
            {
                f32 nx;
                f32 cz = x0 * y1 - y0 * x1;
                inv = 1.0f / sqrtf((y0 * z1 - z0 * y1) * (y0 * z1 - z0 * y1) + (z0 * x1 - x0 * z1) * (z0 * x1 - x0 * z1) + cz * cz);
                f32 s;
                s = sqrtf((1.0f - dot) * 0.5f);
                nx = (y0 * z1 - z0 * y1) * inv;
                out->w = sqrtf((dot + 1.0f) * 0.5f);
                ry = (z0 * x1 - x0 * z1) * inv * s;
                rz = s * (cz * inv);
                rx = s * nx;
            }
            for (s8 gone = 0; gone; gone = 0) ;
            out->y = ry;
            out->x = rx;
            out->z = rz;
        }
    } while (0);
}
#endif

#ifdef NON_MATCHING
// 0x0020C708: 103 of 113 words differ
s8 func_0020C708(const char *arg0, const char *arg1, int arg2)
{
    u8 v0;
    const char *s0;
    const char *s1 = arg0;
    char sp0[252];
    if (s1)
    {
        s0 = arg1;
        while (1)
        {
            u32 a5 = *s1;
            u32 a4 = *s0;
            if (a4 == '*')
            {
                int s2 = 0;
                if (!s0[1])
                {
                    return 0;
                }
                char *a1 = sp0;
                s0++;
                { int gone = 0; do { } while (gone); }
                {
again_21:
                    if (*s0 && *s0 != '*' && 0xFB > s2)
                    {
                        *a1++ = *s0++;
                        s2++;
                        goto again_21;
                    }
                }
                __typeof__(a1) tmp2 = a1;
                if (!(*s0 == '*'))
                {
                    s1 = &s1[strlen(s1) - s2];
                    if ((u32)s1 < (u32)arg0)
                    {
                        return -1;
                    }
                    s0 -= s2;
                }
                else
                {
                    *tmp2 = 0;
                    v0 = FindText20C4F8(s1, sp0, arg2 + 2);
                    s1 = (const char *)(v0 + s2);
                    if (!(0 != v0))
                    {
                        return -1;
                    }
                }
            }
            else if (!a5)
            {
                return a4;
            }
            else if (0 == a4)
            {
                return a5;
            }
            else
            {
                do
                {
                    if (a4 != '?')
                    {
                        if (0 != arg2)
                        {
                            s1 += 1;
                            a5 = !(data_002AE741[(u8)a5] & 2) ? a5 : a5 - 0x20;
                            __typeof__((data_002AE741[(u8)a4] & 2)) tmp1 = (data_002AE741[(u8)a4] & 2);
                            a5 = !tmp1 ? a4 : a4 - 0x20;
                            s0++;
                            if (a5 != a5)
                            {
                                return 1;
                            }
                            for (u8 gone = 0; gone < 1; gone++) ;
                            continue;
                        }
                        if (a4 != a5)
                        {
                            return 1;
                        }
                    }
                    s1++;
                } while (0);
                s0++;
            }
        }
    }
    return -1;
}
#endif

char *FormatError20C9E8(const char *fmt, ...)
{
    char buf[10000];
    memset(buf, 0, 1000);
    sprintf(buf, "ERROR: ");
    va_list ap;
    strlen(buf);
    va_start(ap, fmt);
    func_00235950(buf, fmt, ap);
    va_end(ap);
    if (data_0027C0C4 != 0)
    {
        ActionFree20A0E8((void *)data_0027C0C4);
        data_0027C0C4 = 0;
    }
    int len = strlen(buf) + 1;
    char *out = (char *)ActionMalloc20A060(len);
    memcpy(out, buf, len);
    do
    {
        va_end(ap);
    } while (0);
    data_0027C0C4 = (int)out;
    return out;
}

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
    while (1) { break; }
    int n = arg0->mField00;
    {
        int i = 0;
        do
        {
            arg0->mArr[i].mField04;
            i++;
        } while (i < n);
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
    s32 i;
    do {
        do {
            arg0->mArr[arg0->mField00].mField04;
            i = 0;
        } while (0);
    } while (0);
    if (arg0->mField00 >= i)
    {
        do {
            do {
                arg0->mArr[i].mField04;
                i += 1;
            } while (!(i > arg0->mField00));
        } while (0);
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

void PrintError20CAD0(const char *fmt, ...)
{
    char buf[10000];
    memset(buf, 0, 1000);
    sprintf(buf, "ERROR: ");
    va_list ap;
    strlen(buf);
    va_start(ap, fmt);
    func_00235950(buf, fmt, ap);
    printf("%s", buf);
}

static inline void AddChild20F7D0(UnkNode20F7D0 *parent, UnkNode20F7D0 *node)
{
    UnkVec20F7D0 *v = &parent->mVec18;
    if (v->mCount02 >= v->mCap00)
        GrowPtrVec20D0B0(v);
    v->mData04[v->mCount02] = node;
    v->mCount02++;
}

// The coordinate, one level below `up`, of the half of its cell that holds `down`.
#define HALF20F7D0(out, up, down)                     \
    if (down >= ((up + 1) << levels))                 \
        out = (up + 1) * 2;                           \
    else if (down >= ((up * 2 + 1) << (levels - 1)))  \
        out = up * 2 + 1;                             \
    else                                              \
        out = up * 2;

static inline void Add20F7D0(UnkVec20F7D0 *v, UnkNode20F7D0 *node)
{
    if (v->mCount02 >= v->mCap00)
        GrowPtrVec20D0B0(v);
    v->mData04[v->mCount02] = node;
    v->mCount02++;
}

// Puts a cell of the tree under another one, and makes the cells of the levels between them.
extern "C" void InsertGridNode20F7D0(UnkMgr20F7D0 *arg0, UnkNode20F7D0 *top, UnkNode20F7D0 *node)
{
    int levels = top->mLevel10 - node->mLevel10;
    if (levels == 1)
    {
        node->mParent14 = top;
        AddChild20F7D0(top, node);
        if (top->mVec18.mCount02 >= 28)
            printf(data_002ACD98, top->mVec18.mCount02);
        return;
    }
    UnkNode20F7D0 *mid = new UnkNode20F7D0;
    HALF20F7D0(mid->mX00, top->mX00, node->mX00)
    HALF20F7D0(mid->mY04, top->mY04, node->mY04)
    HALF20F7D0(mid->mZ08, top->mZ08, node->mZ08)
    UnkVec20F7D0 *v = &top->mVec18;
    mid->mField0C = top->mField0C - 1;
    mid->mLevel10 = top->mLevel10 - 1;
    mid->mParent14 = top;
    Add20F7D0(&top->mVec18, mid);
    int table = arg0->mTbl170;
    HashInsert20D160(table, (int)mid, func_002113D0__Fv(table, mid));
    if (top->mVec18.mCount02 >= 28)
        printf(data_002ACD98, top->mVec18.mCount02);
    InsertGridNode20F7D0(arg0, mid, node);
}

struct Time20E500
{
    f32 mWhole00;
    f32 mFraction04;

    Time20E500() {}
    Time20E500(const Time20E500 &o) { *this = o; }
    f32 Since(const Time20E500 &then) const { return mWhole00 - then.mWhole00 + mFraction04 - then.mFraction04; }
    void Add(f32 t)
    {
        mFraction04 += t;
        while (mFraction04 > 1.0f)
        {
            mWhole00 += 1.0f;
            mFraction04 -= 1.0f;
        }
    }
};

struct Vec20E500
{
    f32 v[4];
    Vec20E500() {}
};

struct Mat20E500
{
    Vec20E500 mRows[3];
    f32 mPlace[4];
    Mat20E500() {}
};

struct UnkMeasure20E500
{
    int pad00;
    f32 mInvSpeed04;
    char pad08[8];
    virtual f32 Slot0(Mat20E500 *, Mat20E500 *);
};

static inline void MatrixAt20E500(void *obj, Time20E500 *t, Mat20E500 *m)
{
    Time20E500 copy = *t;
    GetObjectMatrixAt1F4148(obj, &copy, m);
}

// Looks between two times for the one when a measure of two objects reaches `target`, going from its values at both ends.
extern "C" Time20E500 FindCrossingTime20E500(UnkMeasure20E500 *measure, Time20E500 low, Time20E500 high, void *objA, void *objB,
                                              f32 target, f32 lowValue, f32 highValue)
{
    Mat20E500 a;
    Mat20E500 b;
    int tries = 0;
    for (;;)
    {
        Time20E500 t = low;
        t.Add((target - lowValue) * high.Since(low) / (highValue - lowValue));
        if ((tries & 3) == 3)
        {
            if (tries > 64)
            {
                return low;
            }
            t.Add((low.Since(t) + high.Since(t)) * 0.375f);
        }
        MatrixAt20E500(objA, &t, &a);
        Mat20E500 *pb = &b;
        MatrixAt20E500(objB, &t, pb);
        f32 value = measure->Slot0(&a, pb);
        if (__builtin_fabsf(value - target) < 0.003f)
        {
            return t;
        }
        tries++;
        if (value >= target)
        {
            low = t;
            lowValue = value;
        }
        else
        {
            high = t;
            highValue = value;
        }
    }
}

extern char data_002ACDC8[];
extern char data_002ACE00[];

struct UnkGrid20FA48
{
    char pad00[0xA0];
    f32 mSizes[0x34];
    int mTable170;
    int pad174;
    UnkNode20F7D0 *mTop178;
};

static inline int Half20FA48(int x)
{
    if (x < 0)
        return -(-x >> 1);
    return x >> 1;
}

static inline f32 At20FA48(const UnkGrid20FA48 *grid, int i)
{
    return *(const f32 *)((int)grid + (i << 2));
}

// Puts a new cell above the top one of the tree, moved to the side where `node` is.
extern "C" void AddTopCell20FA48(UnkGrid20FA48 *arg0, UnkNode20F7D0 *node)
{
    if (arg0->mTop178->mLevel10 > 40)
        printf(data_002ACDC8, arg0->mTop178->mLevel10);
    UnkNode20F7D0 *top = arg0->mTop178;
    UnkNode20F7D0 *cell = new UnkNode20F7D0;
    int restX = top->mX00 % 2;
    int restY = top->mY04 % 2;
    int restZ = top->mZ08 % 2;
    cell->mX00 = Half20FA48(top->mX00);
    cell->mY04 = Half20FA48(top->mY04);
    cell->mZ08 = Half20FA48(top->mZ08);
    cell->mField0C = top->mField0C + 1;
    f32 size = At20FA48(arg0, cell->mField0C + 0x28);
    f32 nodeSize = At20FA48(arg0, node->mField0C + 0x28);
    cell->mLevel10 = top->mLevel10 + 1;
    if (restX == -1)
        cell->mX00--;
    else if (restX == 0 && node->mX00 * nodeSize < size * cell->mX00)
        cell->mX00--;
    if (restY == -1)
        cell->mY04--;
    else if (restY == 0 && node->mY04 * nodeSize < size * cell->mY04)
        cell->mY04--;
    if (restZ == -1)
        cell->mZ08--;
    else if (restZ == 0 && node->mZ08 * nodeSize < size * cell->mZ08)
        cell->mZ08--;
    if (cell->mVec18.mCount02 >= 27)
        printf(data_002ACE00);
    AddChild20F7D0(cell, top);
    top->mParent14 = cell;
    int table = arg0->mTable170;
    HashInsert20D160(table, (int)cell, func_002113D0__Fv(table, cell));
    arg0->mTop178 = cell;
}

#ifdef NON_MATCHING
// 0x0020E7F8: 236 instructions against 239, 80 lines differ. The game keeps the addresses of both lists of matrices and of the time
// it passes in registers inside the loop, so `found` goes to the stack. Tried: the lists as pointers (55 lines, but they are
// worked out before the loop), a list object, the two matrices as arguments of the measure.
struct Side20E7F8
{
    void *mObj00;
    char pad04[0x10];
    Mat20E500 *mAt14[21];
    char pad68[8];
    Mat20E500 mMat70[21];

    Mat20E500 *First(Time20E500) { return mAt14[0]; }
    Mat20E500 *At(int i, Time20E500 t)
    {
        if (mAt14[i] == 0)
        {
            mAt14[i] = &mMat70[i];
            MatrixAt20E500(mObj00, &t, mAt14[i]);
        }
        return mAt14[i];
    }
};

// Steps from one time towards another until a measure of two bodies goes below `target`, and stores the time when it does.
extern "C" int FindTimeBelow20E7F8__FPvT0(UnkMeasure20E500 *measure, Time20E500 *from, Time20E500 *until, int step, Side20E7F8 *a, Side20E7F8 *b,
                                          f32 *start, Time20E500 *found, f32 target)
{
    f32 value;
    if (start != 0)
        value = *start;
    else
    {
        Mat20E500 *matA = a->First(*from);
        Mat20E500 *matB = b->First(*from);
        value = measure->Slot0(matA, matB);
    }
    if (value <= target)
    {
        *found = *from;
        return 1;
    }
    int i = step;
    Time20E500 now = *from;
    for (;;)
    {
        f32 way = (value - target) * measure->mInvSpeed04;
        f32 late = now.Since(*until);
        if (late + way > 0.0f)
            return 0;
        way *= 2.0f;
        if (late + way > 0.0f)
            way = until->Since(now) + 0.003f;
        Time20E500 next = now;
        int n = (int)(way * 200.0f);
        n = n > 0 ? n : 1;
        i += n;
        next.Add(n * 0.005f);
        Mat20E500 *matA = a->At(i, next);
        Mat20E500 *matB = b->At(i, next);
        f32 reached = measure->Slot0(matA, matB);
        if (reached <= target)
        {
            Time20E500 t = FindCrossingTime20E500(measure, now, next, a->mObj00, b->mObj00, target, value, reached);
            if (t.Since(*until) > 0.0f)
                return 0;
            *found = t;
            return 1;
        }
        value = reached;
        if (i == 20)
            return 0;
        now = next;
    }
}
#endif

#ifdef NON_MATCHING
// 0x0020D328: 3 of 117 lines differ: where the mask and the index are copied, between the two loops. The game moves the entry before
// `hole = i` (`sll` of the old index at +0x10C). With `hole = i` next to `key` the order is right but $a2/$a3 (`hole`, `e`) are swapped:
// its priority is 0.975 against 1.000, one instruction of live range too many. Tried about 1,300 forms.
struct UnkHash20D328
{
    int mMask00;
    unsigned int mSize04 : 24;
    unsigned int mFlag07 : 8;
    UnkEntry20D9E0 *mEntries08;
    virtual int KeysEqual(int, int);
};

// Takes a key out of the hash and returns its value; the entries after it that were pushed on by it move back.
int HashRemove20D328(int hash, int key, int code)
{
    int home;
    UnkEntry20D9E0 *at;
    UnkHash20D328 *arg0 = (UnkHash20D328 *)hash;
    int i = code & arg0->mMask00;
    for (;;)
    {
        at = &arg0->mEntries08[i];
        if (0 == at->mField04)
            *(int *)0 = 0;
        if ((at->mField00 | 0x80000000) == code && arg0->KeysEqual(at->mField04, key) == 1)
            break;
        i = (i + 1) & arg0->mMask00;
    }
    int hole;
    key = at->mField04;
    arg0->mSize04 -= 1;
    int mask = arg0->mMask00;
    int first = mask;
    UnkEntry20D9E0 *last = (UnkEntry20D9E0 *)(first * 8 + (int)arg0->mEntries08);
    if (last->mField04)
        first = last->mField00 & mask;
    hole = i;
    for (i = (hole + 1) & mask;; i = (i + 1) & arg0->mMask00)
    {
        UnkEntry20D9E0 *e = &arg0->mEntries08[i];
        if (!e->mField04)
            break;
        home = e->mField00 & arg0->mMask00;
        if (hole < i)
        {
            if (home < first || (home == first && i >= home))
            {
                if (hole < home)
                    continue;
            }
        }
        else
        {
            if (hole != arg0->mMask00)
                break;
            if (!(home >= first))
                continue;
        }
        arg0->mEntries08[hole] = *e;
        hole = i;
    }
    arg0->mEntries08[hole].mField04 = 0;
    arg0->mEntries08[hole].mField00 = 0;
    return key;
}
#endif

#ifdef NON_MATCHING
// 0x0020EBB8: 49 lines of 298: the game keeps the 1.0 of the carry test in a saved register during the whole search, ours loads it
// each time, and that moves the other float registers. Tried about 100 forms of the carry, the inverse and the first value.
extern "C" void func_001CA2A0__Fi(void *);

extern "C" int FindTimeBelow20E7F8__FPvT0(UnkMeasure20E500 *measure, Time20E500 *from, Time20E500 *until, int step, Side20E7F8 *a, Side20E7F8 *b,
                                          f32 *start, Time20E500 *found, f32 target);

static inline int Find20EBB8(UnkMeasure20E500 *measure, Time20E500 from, Time20E500 until, int step, Side20E7F8 *a, Side20E7F8 *b, f32 *start,
                             Time20E500 *found, f32 target)
{
    return FindTimeBelow20E7F8__FPvT0(measure, &from, &until, step, a, b, start, found, target);
}

static inline Time20E500 Later20EBB8(const Time20E500 &from, f32 t)
{
    Time20E500 r;
    func_001CA2A0__Fi(&r);
    r.mWhole00 = from.mWhole00;
    r.mFraction04 = from.mFraction04 + t;
    while (r.mFraction04 > 1.0f)
    {
        r.mWhole00 += 1.0f;
        r.mFraction04 -= 1.0f;
    }
    return r;
}

// Like FindTimeBelow20E7F8 for a measure that may start below `target`: first waits until it stops going down.
extern "C" int SearchTimeBelow20EBB8(UnkMeasure20E500 *measure, Time20E500 *from, Time20E500 *until, Side20E7F8 *a, Side20E7F8 *b,
                                     f32 *start, Time20E500 *found, f32 target, f32 low)
{
    f32 value;
    Mat20E500 *matB = b->First(*from);
    Mat20E500 *matA = a->First(*from);
    value = (start == 0) ? measure->Slot0(matA, matB) : *start;
    if (value > target)
        return Find20EBB8(measure, *from, *until, 0, a, b, &value, found, target);
    f32 reached = value;
    Time20E500 now = *from;
    do { } while (0);
    int i = 0;
    __typeof__(value) tmp1 = value;
    while (now.Since(*until) < 0.0f)
    {
        f32 way = (reached - low) * (1.0f / *(f32 *)measure);
        if (now.Since(*until) + way > 0.0f)
            way = until->Since(now) + 0.003f;
        else if (way < 0.0f)
            way = 0.0f;
        int n = (int)(way * 200.0f);
        n = !(n <= 0) ? n : 1;
        Time20E500 next;
        next = Later20EBB8(now, n * 0.005f);
        i += n;
        Mat20E500 *matA = a->At(i, next);
        matB = b->At(i, next);
        reached = measure->Slot0(matA, matB);
        if (reached > target)
        {
            do {
                if (next.Since(*until) > 0.0f)
                    return 0;
            } while (0);
            f32 first = reached;
            return Find20EBB8(measure, next, *until, i, a, b, &first, found, target);
        }
        if (reached <= tmp1)
        {
            *found = now;
            return 1;
        }
        now = next;
    }
    return 0;
}
#endif

extern "C" f32 func_00246EC8__Ff(f32);
extern "C" f32 func_00247088__Ff(f32);

struct UnkItem20F538
{
    char pad00[0x10];
    f32 mCenter10[3];
};

struct UnkGrid20F538
{
    f32 mScale00[81];
    int mX144;
    int mY148;
    int mZ14C;
    int mLevel150;
    int mDepth154;
};

static inline int Low20F538(f32 at, f32 size, f32 scale) { return (int)func_00247088__Ff((at - size) * scale); }
static inline int High20F538(f32 at, f32 size, f32 scale) { return (int)func_00246EC8__Ff((at + size) * scale); }

// Finds the smallest cell of the grid that holds a ball, or the one for a larger ball if it is just the next level.
// Returns the size of the ball that was used.
extern "C" f32 FindGridCell20F538(UnkGrid20F538 *arg0, UnkItem20F538 *item, f32 least, f32 wanted)
{
    union
    {
        f32 f;
        u32 u;
    } bits;
    bits.f = 2.0f * least;
    int depth = (int)((bits.u >> 23) & 0xFF) - 0x7E;
    if (depth < -40)
        depth = -40;
    int x, y, z, level;
    for (;; depth++)
    {
        level = depth - 1;
        f32 scale = arg0->mScale00[41 - depth];
        x = Low20F538(item->mCenter10[0], least, scale);
        int topx = High20F538(item->mCenter10[0], least, scale);
        if (x + 2 < topx)
            continue;
        y = Low20F538(item->mCenter10[1], least, scale);
        int topy = High20F538(item->mCenter10[1], least, scale);
        if (y + 2 < topy)
            continue;
        z = Low20F538(item->mCenter10[2], least, scale);
        int topz = High20F538(item->mCenter10[2], least, scale);
        if (z + 2 < topz)
            continue;
        break;
    }
    arg0->mX144 = x;
    arg0->mY148 = y;
    arg0->mZ14C = z;
    arg0->mLevel150 = level;
    arg0->mDepth154 = depth;
    if (wanted <= least)
        return least;
    else
    {
        depth++;
        level = depth - 1;
        f32 scale = arg0->mScale00[-level + 40];
        int x = Low20F538(item->mCenter10[0], wanted, scale);
        int topx = High20F538(item->mCenter10[0], wanted, scale);
        if (x + 2 >= topx)
        {
            int y = Low20F538(item->mCenter10[1], wanted, scale);
            int topy = High20F538(item->mCenter10[1], wanted, scale);
            if (y + 2 >= topy)
            {
                int z = Low20F538(item->mCenter10[2], wanted, scale);
                int topz = High20F538(item->mCenter10[2], wanted, scale);
                if (z + 2 >= topz)
                {
                    arg0->mX144 = x;
                    arg0->mY148 = y;
                    arg0->mZ14C = z;
                    arg0->mLevel150 = level;
                    arg0->mDepth154 = depth;
                    return wanted;
                }
            }
        }
    }
    return least;
}

static inline int Upper20C4F8(int c) { return !(data_002AE741[c] & 2) ? c : c - 0x20; }
#define UPPER_20C4F8 Upper20C4F8

// Looks for a text inside another one. The kinds: 0 exact, 1 without case, 2 with '?' for any character, 3 both.
int FindText20C4F8(const char *text, const char *find, int kind)
{
    if (text == 0)
        return 0;
    char c;
    const char *p;
    const char *q;
    switch (kind)
    {
    case 1:
        p = text;
        q = find;
        while (*p != 0)
        {
            c = *q;
            if (c == 0)
                return (int)text;
            if (UPPER_20C4F8(*p) == UPPER_20C4F8(c))
            {
                p++;
                q++;
            }
            else
            {
                text++;
                q = find;
                p = text;
            }
        }
        if (*q == 0)
            return (int)text;
        break;
    case 0:
        p = text;
        q = find;
        while (*p != 0)
        {
            c = *q;
            if (c == 0)
                return (int)text;
            if (c == *p)
            {
                p++;
                q++;
            }
            else
            {
                text++;
                q = find;
                p = text;
            }
        }
        if (*q == 0)
            return (int)text;
        break;
    case 2:
        p = text;
        q = find;
        while (*p != 0)
        {
            c = *q;
            if (c == 0)
                return (int)text;
            if (c == *p || c == '?')
            {
                p++;
                q++;
            }
            else
            {
                text++;
                q = find;
                p = text;
            }
        }
        if (*q == 0)
            return (int)text;
        break;
    default:
        p = text;
        q = find;
        while (*p != 0)
        {
            c = *q;
            if (c == 0)
                return (int)text;
            if (UPPER_20C4F8(*p) == UPPER_20C4F8(c) || c == '?')
            {
                p++;
                q++;
            }
            else
            {
                text++;
                q = find;
                p = text;
            }
        }
        if (*q == 0)
            return (int)text;
        break;
    }
    return 0;
}

void GetObjectMatrixAt1F4148(void *, void *, void *); // 0x001F4148
void func_0020E500(f32 *, void *, void *, void *, void *, void *, f32, f32, f32); // 0x0020E500

#ifdef NON_MATCHING
// 0x0020E7F8: 214/216 diffs (needs 8-byte struct for ldl/ldr/sdl/sdr copies).
int func_0020E7F8(char *arg0, f32 *arg1, f32 *arg2, int arg3, char *arg4, char *arg5, f32 *arg6, f32 *arg7, f32 arg8)
{
    f32 dist;
    f32 t0[2];
    f32 t1[2];
    f32 t2[2];
    f32 s3[2];
    f32 s4[2];
    f32 s5[2];

    if (arg6 != 0)
    {
        dist = *arg6;
    }
    else
    {
        t0[0] = arg1[0];
        t0[1] = arg1[1];
        void *vt = *(void **)(arg0 + 0x10);
        f32 (*fn)(char *, void *, void *) = *(f32 (**)(char *, void *, void *))((char *)vt + 0xC);
        dist = fn(arg0 + *(s16 *)((char *)vt + 8), *(void **)(arg4 + 0x14), *(void **)(arg5 + 0x14));
    }
    if (dist <= arg8)
    {
        arg7[0] = arg1[0];
        arg7[1] = arg1[1];
        return 1;
    }
    int idx = arg3;
    t0[0] = arg1[0];
    t0[1] = arg1[1];
    while (1)
    {
        f32 step = (dist - arg8) * *(f32 *)(arg0 + 4);
        f32 rem = ((t0[0] - arg2[0]) + t0[1]) - arg2[1];
        if (rem + step <= 0.0f)
        {
            f32 dt = 2.0f * step;
            if (rem + dt > 0.0f)
                dt = (((arg2[0] - t0[0]) + arg2[1]) - t0[1]) + 0.003f;
            t1[0] = t0[0];
            t1[1] = t0[1];
            int n = (int)(dt * 200.0f);
            if (n <= 0)
                n = 1;
            idx += n;
            t1[1] += (f32)n * 0.005f;
            while (t1[1] > 1.0f)
            {
                t1[1] -= 1.0f;
                t1[0] += 1.0f;
            }
            t2[0] = t1[0];
            t2[1] = t1[1];
            void **slot4 = (void **)(arg4 + 0x14 + idx * 4);
            if (*slot4 == 0)
            {
                s3[0] = t2[0];
                s3[1] = t2[1];
                void *m4 = arg4 + ((idx << 6) + 0x70);
                *slot4 = m4;
                GetObjectMatrixAt1F4148(*(void **)arg4, s3, m4);
            }
            void **slot5 = (void **)(arg5 + 0x14 + idx * 4);
            void *m4 = *slot4;
            t2[0] = t1[0];
            t2[1] = t1[1];
            if (*slot5 == 0)
            {
                s4[0] = t2[0];
                s4[1] = t2[1];
                void *m5 = arg5 + ((idx << 6) + 0x70);
                *slot5 = m5;
                GetObjectMatrixAt1F4148(*(void **)arg5, s4, m5);
            }
            void *vt = *(void **)(arg0 + 0x10);
            f32 (*fn)(char *, void *, void *) = *(f32 (**)(char *, void *, void *))((char *)vt + 0xC);
            f32 d2 = fn(arg0 + *(s16 *)((char *)vt + 8), m4, *slot5);
            if (d2 <= arg8)
            {
                s3[0] = t0[0];
                s3[1] = t0[1];
                s5[0] = t1[0];
                s5[1] = t1[1];
                func_0020E500(t2, arg0, s3, s5, *(void **)arg4, *(void **)arg5, arg8, dist, d2);
                if (((t2[0] - arg2[0]) + t2[1]) - arg2[1] <= 0.0f)
                {
                    arg7[0] = t2[0];
                    arg7[1] = t2[1];
                    return 1;
                }
                return 0;
            }
            dist = d2;
            if (idx != 0x14)
            {
                t0[0] = t1[0];
                t0[1] = t1[1];
                continue;
            }
            return 0;
        }
        return 0;
    }
}

extern "C" void func_00210F28__FP14UnkArg210F28_0P15UnkSphere210F28P13UnkTree210F28(void *, void *, void *);

struct VecHdr20FD30
{
    u16 mCap;
    u16 mCount;
    char **mData;
};

struct Box20FD30
{
    int mX, mY, mZ, mLevel;
    int mMaxLevel;
    int pad14;
    u16 mChildCap, mChildCount;
    char **mChildren;
    u16 mItemCap, mItemCount;
    char **mItems;
};

static inline void CollectItems20FD30(char *arg0, char *arg1, Box20FD30 *box)
{
    f32 *p1 = (f32 *)(arg1 + 0x10);
    f32 r1 = *(f32 *)(arg1 + 0x20);
    for (int i = box->mItemCount - 1; i >= 0; i--)
    {
        char *item = box->mItems[i];
        f32 *p0 = (f32 *)(item + 0x10);
        f32 dx = p0[0] - p1[0];
        f32 dy = p0[1] - p1[1];
        f32 dz = p0[2] - p1[2];
        f32 rSum = r1 + *(f32 *)(item + 0x20);
        if (dx * dx + dy * dy + dz * dz <= rSum * rSum)
        {
            VecHdr20FD30 *out = *(VecHdr20FD30 **)(arg0 + 0x16C);
            if (out->mCount >= out->mCap)
                GrowPtrVec20D0B0(out);
            out->mData[out->mCount++] = item;
        }
    }
}

extern "C" void func_0020FD30(void *arg0v, void *arg1v, void *arg2v, void *arg3v)
{
    char *arg0 = (char *)arg0v;
    char *arg1 = (char *)arg1v;
    Box20FD30 *arg2 = (Box20FD30 *)arg2v;
    Box20FD30 *arg3 = (Box20FD30 *)arg3v;

    CollectItems20FD30(arg0, arg1, arg2);
    if (arg3->mMaxLevel < arg2->mMaxLevel - 1)
    {
        int shift = arg2->mLevel - (arg3->mLevel + 1);
        for (int i = 0; i < (int)arg2->mChildCount; i++)
        {
            Box20FD30 *ch = (Box20FD30 *)arg2->mChildren[i];
            if (ch != arg3)
            {
                if ((ch->mX << shift) < (arg3->mX + 2) &&
                    (ch->mY << shift) < (arg3->mY + 2) &&
                    (ch->mZ << shift) < (arg3->mZ + 2) &&
                    arg3->mX < ((ch->mX + 2) << shift) &&
                    arg3->mY < ((ch->mY + 2) << shift) &&
                    arg3->mZ < ((ch->mZ + 2) << shift))
                {
                    func_0020FD30(arg0, arg1, ch, arg3);
                }
            }
            else
            {
                CollectItems20FD30(arg0, arg1, arg3);
                for (int j = arg3->mChildCount - 1; j >= 0; j--)
                    func_00210F28__FP14UnkArg210F28_0P15UnkSphere210F28P13UnkTree210F28(arg0, arg1, arg3->mChildren[j]);
            }
        }
    }
    else
    {
        int shift = (arg3->mLevel + 1) - arg2->mLevel;
        for (int i = 0; i < (int)arg2->mChildCount; i++)
        {
            Box20FD30 *ch = (Box20FD30 *)arg2->mChildren[i];
            if (ch != arg3)
            {
                if ((arg3->mX << shift) < (ch->mX + 2) &&
                    (arg3->mY << shift) < (ch->mY + 2) &&
                    (arg3->mZ << shift) < (ch->mZ + 2) &&
                    ch->mX < ((arg3->mX + 2) << shift) &&
                    ch->mY < ((arg3->mY + 2) << shift) &&
                    ch->mZ < ((arg3->mZ + 2) << shift))
                {
                    func_0020FD30(arg0, arg1, ch, arg3);
                }
            }
            else
            {
                CollectItems20FD30(arg0, arg1, arg3);
                for (int j = arg3->mChildCount - 1; j >= 0; j--)
                    func_00210F28__FP14UnkArg210F28_0P15UnkSphere210F28P13UnkTree210F28(arg0, arg1, arg3->mChildren[j]);
            }
        }
    }
}
#endif
