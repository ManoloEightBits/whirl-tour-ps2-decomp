#include "common/types.h"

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
