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
