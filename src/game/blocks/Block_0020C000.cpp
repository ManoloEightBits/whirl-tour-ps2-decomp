#include "common/types.h"
#include "common/libc.h"

// Functions of 0x0020C000..0x0020FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0020CDE8()
{

}

int func_0020D6B8(int *arg0)
{
    return *arg0 + 1;
}

int func_0020F060(int arg0)
{
    return arg0;
}

int func_0020D768(int arg0)
{
    return (((int) (arg0 * 0x3E9) >> 0x10) + (arg0 * 0x4B)) | 0x80000000;
}

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8

struct UnkObj20D840
{
    int mField00;     // 0x00
    char pad04[0x03];
    u8 mFlag07;       // 0x07
    void *mPtr08;     // 0x08
};

void func_0020D840(UnkObj20D840 *arg0)
{
    if (arg0->mFlag07 == 0 && arg0->mPtr08 != 0)
    {
        func_0020A0E8(arg0->mPtr08);
        arg0->mPtr08 = 0;
    }
    arg0->mField00 = -1;
}

struct UnkObj20DDB0
{
    char pad00[0x0C];
    void *mPtr0C; // 0x0C
    void *mPtr10; // 0x10
};

void func_0020DDB0(UnkObj20DDB0 *arg0, int arg1)
{
    if (arg0->mPtr0C != arg0->mPtr10 && arg0->mPtr0C != 0)
    {
        func_0020A0E8(arg0->mPtr0C);
        arg0->mPtr0C = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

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

void func_0020DE10(UnkObj20DE10 *arg0)
{
    for (int i = arg0->mCount00 - 1; i >= 0; i--)
    {
        arg0->mEntries0C[i].mVal00 &= 0x7FFFFFFF;
    }
}

struct UnkElem20D9A0
{
    int mVal00; // 0x00
    int mVal04; // 0x04
};

struct UnkObj20D9A0
{
    int mCount00;             // 0x00
    int mField04;             // 0x04
    UnkElem20D9A0 *mEntries08;// 0x08
};

void func_0020D9A0(UnkObj20D9A0 *arg0)
{
    for (int i = arg0->mCount00; i >= 0; i--)
    {
        arg0->mEntries08[i].mVal00 &= 0x7FFFFFFF;
    }
}

extern "C" unsigned int strlen(const char *);

int func_0020CF80(const char *arg0)
{
    if (arg0 == 0 || *arg0 == 0)
        return 0;
    return strlen(arg0);
}

struct IVP_U_Quat_20C228
{
    f32 x, y, z, w;
};

void func_0020C228(IVP_U_Quat_20C228 *dst, IVP_U_Quat_20C228 *src)
{
    dst->x = -src->x;
    dst->y = -src->y;
    dst->z = -src->z;
    dst->w = src->w;
}

struct IVP_U_Vector_Base_20F308
{
    u16 mMemsize; // 0x00
    u16 mElems;   // 0x02
    void **mVec;  // 0x04
};

struct UnkObj20F308
{
    char pad00[0x14];
    UnkObj20F308 *mParent14;        // 0x14
    IVP_U_Vector_Base_20F308 mVec18; // 0x18
    IVP_U_Vector_Base_20F308 mVec20; // 0x20
    char pad28[0x04];
};

#ifdef NON_MATCHING
// 0x0020F308: 73 of 87 diffs — IVP_U_Vector destructor/remove_element inlining.
void func_0020F308(UnkObj20F308 *arg0, int arg1)
{
    if (arg0->mParent14 != 0)
    {
        IVP_U_Vector_Base_20F308 *pv = &arg0->mParent14->mVec18;
        int i = pv->mElems - 1;
        while (i >= 0)
        {
            if (pv->mVec[i] == arg0)
                break;
            i--;
        }
        pv->mElems--;
        while (i < pv->mElems)
        {
            pv->mVec[i] = pv->mVec[i + 1];
            i++;
        }
    }
    while (arg0->mVec18.mElems != 0)
    {
        UnkObj20F308 *child = (UnkObj20F308 *)arg0->mVec18.mVec[0];
        if (child != 0)
            func_0020F308(child, 3);
    }
    if (arg0->mVec20.mVec != (void **)&arg0->pad28[0])
    {
        if (arg0->mVec20.mVec != 0)
            func_0020A0E8(arg0->mVec20.mVec);
        arg0->mVec20.mVec = 0;
        arg0->mVec20.mMemsize = 0;
    }
    arg0->mVec20.mElems = 0;
    if (arg0->mVec18.mVec != (void **)&arg0->mVec20)
    {
        if (arg0->mVec18.mVec != 0)
            func_0020A0E8(arg0->mVec18.mVec);
        arg0->mVec18.mVec = 0;
        arg0->mVec18.mMemsize = 0;
    }
    arg0->mVec18.mElems = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}
#endif

extern int data_0027C0C4;

int func_0020CDD8()
{
    return data_0027C0C4;
}

char *func_0020A060(int); // 0x0020A060

char *NextToken20CFF0(char *s, const char *delim); // 0x0020CFF0

// strtok, then every carriage return of the token becomes a terminator (script files with CR LF).
// NON_MATCHING 20/22: the game loads 0xD into $a1 before copying the token pointer into $v1; ours has
// the two the other way round (hoisting the constant, a char temporary and ++p did not change it).
#ifdef NON_MATCHING
char *NextToken20CFF0(char *s, const char *delim)
{
    char *t = strtok(s, delim);
    if (t == 0)
        return 0;
    if (*t != 0)
    {
        char *p = t;
        do
        {
            if (*p == 0xD)
                *p = 0;
            p++;
        } while (*p != 0);
    }
    return t;
}
#endif

// Copies the next line of the text being tokenised into a new allocation.
char *DupNextLine20CE68()
{
    char *t = NextToken20CFF0(0, "\n");
    if (t == 0)
        return 0;
    int n = strlen(t) + 1;
    char *copy = func_0020A060(n);
    memcpy(copy, t, n);
    return copy;
}

// Skips to the next token, separated by space, tab, comma, semicolon or newline.
void SkipToken20CEE0()
{
    NextToken20CFF0(0, " \t,;\n");
}

// Inverse of a quaternion: the conjugate divided by the squared length.
struct UnkQuat20C1B8
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;
    f32 mW0C;

    void Invert20C1B8(); // 0x0020C1B8
};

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

// Synthesized from m2c (0x0020D6C8)
struct UnkObj20D6C8
{
    char pad00[0x4];
    int mField04; // 0x04
    int Method20D6C8();
};

int UnkObj20D6C8::Method20D6C8()
{
    return this->mField04 & 0xFFFFFF;
}

// Synthesized from m2c (0x0020F2B0)
struct UnkObj20F2B0
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    void Method20F2B0(f32 fparg0);
};

void UnkObj20F2B0::Method20F2B0(f32 fparg0)
{
    this->mField00 = fparg0;
    this->mField04 = (f32) (1.0f / fparg0);
}

struct UnkObj20B0A8 { int mField00; int mField04; float mField08; };
float func_0020B0A8(UnkObj20B0A8 *a) { return a->mField08; }

struct UnkVHash20D790
{
    int mField00;
    u32 mField04;
    void *mPtr08;
    void *mVptr0C;
};
extern char data_002ACCC0;
void *func_0020A080(int, int);
#ifdef NON_MATCHING
// NON_MATCHING 7/23: constructor of the hash base; the game stores the vtable and moves the size argument ($a1 to $a0) before computing size-1, ours schedules the mask and the decrement earlier (an asm barrier gets it to 7 words).
UnkVHash20D790 *func_0020D790(UnkVHash20D790 *a, int size)
{
    a->mVptr0C = &data_002ACCC0;
    asm("");
    a->mField00 = size - 1;
    a->mField04 = a->mField04 & 0xFF000000;
    ((unsigned char *)a)[7] = 0;
    a->mPtr08 = func_0020A080(size, 8);
    return a;
}
#endif

float func_001B18B8(float);
struct UnkObj20BB58 { float mField00; float mField04; float mField08; };
void func_0020BB58(UnkObj20BB58 *a, UnkObj20BB58 *b)
{
    b->mField00 = 2.0f * func_001B18B8(a->mField00);
    b->mField04 = 2.0f * func_001B18B8(a->mField04);
    b->mField08 = 2.0f * func_001B18B8(a->mField08);
}
extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *);
extern char data_002ACCC0;
struct UnkObj20D930 { int mField00; int mField04; void *mPtr08; void *mVptr0C; };
void func_0020D930(UnkObj20D930 *a, int f)
{
    a->mVptr0C = &data_002ACCC0;
    if (((unsigned char *)a)[7] == 0)
    {
        void *p = a->mPtr08;
        if (p != 0)
        {
            func_0020A0E8(p);
            a->mPtr08 = 0;
        }
    }
    if (f & 1)
        __builtin_delete(a);
}

void func_0020CB68(s8 *arg0)
{
    signed char c;
    while ((c = *arg0) != 0)
    {
        if (c >= 'a' && c <= 'z')
            *arg0 = c - 0x20;
        arg0++;
    }
}

struct UnkObj20DD90 { int mField00; int mField04; int mField08; int mField0C; int mField10; };
#ifdef NON_MATCHING
// NON_MATCHING 5/8: the game stores [0] and only then decrements $a2 in place; ours computes size-1 into $v0 first (store orders, c-- and an asm barrier tried).
UnkObj20DD90 *func_0020DD90(UnkObj20DD90 *a, int b, int c)
{
    a->mField00 = c;
    a->mField04 = c - 1;
    a->mField08 = 0;
    a->mField10 = b;
    a->mField0C = b;
    return a;
}
#endif

struct UnkNode20B0D8 { int mField00; unsigned short mNext04; short pad06; int mField08; int mField0C; };
struct UnkPoolHdr20B0D8 { int mField00; UnkNode20B0D8 *mNodes04; };
struct UnkPool20B0D8 { UnkPoolHdr20B0D8 *mHdr00; int mFree04; };
// NON_MATCHING 5/14: the game indexes with `idx * 0x10 + nodes` into $v0 and reads the next link into $a0 before the field at 0xC; our register assignment differs (several index forms tried).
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
struct UnkIn20A7B0 { int mField00; int mField04; int mField08; int mField0C; };
struct UnkMid20A7B0 { int mField00; UnkIn20A7B0 *mField04; };
struct UnkObj20A7B0 { int mField00; UnkMid20A7B0 *mField04; };
int func_0020A7B0(UnkObj20A7B0 *a)
{
    UnkIn20A7B0 *n = a->mField04->mField04;
    if (n == 0)
        return 0;
    return n->mField0C;
}
struct UnkObj20D8F8 { int mField00; unsigned mField04; int mField08; void *mVptr0C; };
extern char data_002ACCC0;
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
struct UnkObj20A430 { int mField00; int mField04; int mField08; int mField0C; short mField10; short mField12; };
void func_0020A430(UnkObj20A430 *a)
{
    a->mField00 = 0;
    a->mField12 = 0;
    a->mField08 = 0;
    a->mField0C = 0;
    a->mField04 = 0;
    a->mField10 = 3;
}

extern unsigned data_0027B890[];
unsigned func_0020D710(unsigned char *p, int n)
{
    unsigned crc = 0xFFFFFFFF;
    int i = n - 1;
    for (; i >= 0; i--)
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    return crc | 0x80000000;
}

char *func_0020CD70(const char *s)
{
    if (s != 0)
    {
        int n = strlen(s) + 1;
        char *copy = func_0020A060(n);
        memcpy(copy, s, n);
        return copy;
    }
    return 0;
}
int atoi(int);
int func_0020D080(int s)
{
    if (s == 0)
        return 0;
    return atoi(s);
}
int atof(int);
float __truncdfsf2(int);
float func_0020D048(int s)
{
    if (s == 0)
        return 0.0f;
    return __truncdfsf2(atof(s));
}
