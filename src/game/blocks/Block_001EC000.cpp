#include "common/types.h"

struct UnkNode1EF5F8
{
    UnkNode1EF5F8 *mNext; // 0x00
    char pad04[0x3C];
    s32 mField40; // 0x40
};

struct UnkObj1EF5F8
{
    char pad00[0x20];
    UnkNode1EF5F8 *mHead; // 0x20
};

struct UnkObj20DDB0;

void func_0020DDB0(UnkObj20DDB0 *, int); // 0x0020DDB0

extern "C" void func_001EF7A8(UnkObj20DDB0 *arg0, int arg1)
{
    func_0020DDB0(arg0, arg1);
}

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

void func_0020D0B0(void *); // 0x0020D0B0

struct UnkObj1EF3C0
{
    char pad00[0x18];
    UnkVec20D0B0 mVec18; // 0x18
};

struct UnkObj1EF620Elem
{
    char pad00[0x40];
    struct UnkObj1EF620Inner *mField40; // 0x40
};

struct UnkObj1EF620Inner
{
    char pad00[0x54];
    char mField54; // 0x54
};

struct UnkObj1EF620List
{
    char pad00[0x2];
    unsigned short mCount; // 0x02
    UnkObj1EF620Elem **mData; // 0x04
};

struct UnkObj1EF620
{
    char pad00[0x20];
    int mField20; // 0x20
};

void func_001D7520(void *); // 0x001D7520

struct UnkObj1EF428
{
    char pad00[0x70];
    unsigned char mField70; // 0x70
};

struct UnkObj1EF5B0
{
    char pad00[0x18];
    UnkVec20D0B0 mVec18; // 0x18
};

int func_001E1FA0(void *, void *); // 0x001E1FA0
struct UnkObj1EF5B0;

int func_001EF5B0(UnkObj1EF5B0 *, int); // 0x001EF5B0
void func_0020D0B0(void *); // 0x0020D0B0

struct UnkVec1EF458
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkSub1EF458_1C4
{
    char pad_00[0x20];
    int mField20;
};

struct UnkArg1EF458
{
    char pad_00[0x1C4];
    UnkSub1EF458_1C4 *mSub1C4;
};

struct UnkSub1EF458_20
{
    char pad_00[0x36];
    u16 mCount36;
    void **mData38;
};

struct UnkElem1EF458
{
    char pad_00[0x30];
    UnkArg1EF458 *mField30;
    UnkArg1EF458 *mField34;
};

struct UnkObj1EF458
{
    char pad_00[0x8];
    UnkVec1EF458 mVec08;
    char pad_10[0x8];
    UnkVec1EF458 mVec18;
    UnkSub1EF458_20 *mSub20;
};

// Functions of 0x001EC000..0x001EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001EEBB0(int arg0)
{
    return arg0;
}

void func_001EF3C0(UnkObj1EF3C0 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec18;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001EF428(void *arg0, UnkObj1EF428 *arg1)
{
    if (arg1->mField70 < 8)
    {
        func_001D7520(arg1);
    }
}

void func_001EF458(UnkObj1EF458 *arg0, UnkArg1EF458 *arg1, UnkElem1EF458 *arg2)
{
    UnkVec1EF458 *v0 = &arg0->mVec08;
    if ((u16)v0->mCount02 >= (u16)v0->mCap00)
        func_0020D0B0(v0);
    v0->mData04[v0->mCount02] = arg1;
    v0->mCount02++;
    arg1->mSub1C4->mField20 = 1;
    int i;
    for (i = arg0->mSub20->mCount36 - 1; i >= 0; i--)
    {
        UnkElem1EF458 *e = (UnkElem1EF458 *)arg0->mSub20->mData38[i];
        if ((e->mField30 == arg1 || e->mField34 == arg1) && e != arg2 && func_001EF5B0((UnkObj1EF5B0 *)arg0, (int)e) == 0)
        {
            if (func_001E1FA0(e, arg0->mSub20) > 0)
            {
                UnkVec1EF458 *v1 = &arg0->mVec18;
                if ((u16)v1->mCount02 >= (u16)v1->mCap00)
                    func_0020D0B0(v1);
                v1->mData04[v1->mCount02] = e;
                v1->mCount02++;
            }
        }
    }
}

int func_001EF5B0(UnkObj1EF5B0 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec18;
    int i = v->mCount - 1;
    while (i >= 0)
    {
        if (v->mData[i] == arg1)
            return 1;
        i--;
    }
    return 0;
}

void func_001EF5F8(UnkObj1EF5F8 *arg0)
{
    UnkNode1EF5F8 *node = arg0->mHead;
    if (node != 0)
    {
        do
        {
            node->mField40 = 0;
            node = node->mNext;
        } while (node != 0);
    }
}

UnkObj1EF620List *func_001DA0E0(int, int); // 0x001DA0E0

void func_001EF620(UnkObj1EF620 *arg0, int arg1)
{
    UnkObj1EF620List *l = func_001DA0E0(arg1, arg0->mField20);
    int i = l->mCount - 1;
    while (i >= 0)
    {
        l->mData[i]->mField40->mField54 = 0;
        i--;
    }
}
