#include "common/types.h"
#include "common/libc.h"

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

u8 func_001F9860(u8 *arg0)
{
    return *arg0;
}

void func_001F9868(s8 *arg0, s8 arg1)
{
    *arg0 = arg1;
}

void func_001F98B0()
{

}

#include "game/Controllers.h"

extern "C" void func_001F7B18(void *);         // 0x001F7B18
extern "C" void func_001FA198(void *, void *); // 0x001FA198
extern "C" void func_001FA248(void *, void *); // 0x001FA248

struct UnkIVP1F9FC8
{
    char pad00[0xC];
    void *mField0C; // 0x0C
};

extern "C" void func_001F9FC8(void *, UnkIVP1F9FC8 *arg1)
{
    func_001F7B18(arg1->mField0C);
}

void func_001FA148(IVP_Controller *controller, void *core)
{
    func_001FA248(core, controller);
}

void func_001FA170(IVP_Controller *controller, void *core)
{
    func_001FA198(core, controller);
}

void func_001F97E0(int, int); // 0x001F97E0

void func_001FA918()
{
    func_001F97E0(1, 0xFFFF);
}

void func_001FA938()
{
    func_001F97E0(0, 0xFFFF);
}

int func_001FBB68(int arg0)
{
    return arg0;
}

extern char data_002ABFC8[];

void **InitZeroed1FE7F0(void **self)
{
    *self = data_002ABFC8;
    memset((char *)self + 4, 0, 0xA0);
    return self;
}

struct UnkNode1FA370
{
    char pad00[0x04];
    UnkNode1FA370 *mPrev04;
    UnkNode1FA370 *mNext08;
};

void ListPushFront1FA370(void *self, UnkNode1FA370 *n, UnkNode1FA370 **head)
{
    UnkNode1FA370 *h = *head;
    n->mNext08 = h;
    if (h != 0)
        h->mPrev04 = n;
    n->mPrev04 = 0;
    *head = n;
}

void ListUnlink1FA3C8(void *self, UnkNode1FA370 *n, UnkNode1FA370 **head)
{
    UnkNode1FA370 *prev = n->mPrev04;
    UnkNode1FA370 *next = n->mNext08;
    if (prev != 0)
        prev->mNext08 = next;
    else
        *head = next;
    if (next != 0)
        next->mPrev04 = prev;
}

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

void func_0020D0B0(void *); // 0x0020D0B0

struct UnkObj1F9E80
{
    char pad00[0xC];
    UnkVec20D0B0 mVecC; // 0x0C
};

void func_001F9E80(UnkObj1F9E80 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

struct UnkObj1FA248
{
    char pad00[0x160];
    UnkVec20D0B0 mVec160; // 0x160
    char pad168[0x4];
    int mField16C; // 0x16C
};

void func_001F89E8(int, void *, int); // 0x001F89E8

void func_001FA248(UnkObj1FA248 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec160;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
    func_001F89E8(arg0->mField16C, arg0, arg1);
}

struct UnkArr1FA2C8
{
    char pad00[0x4];
    int *mData; // 0x04
};

struct UnkObj1FA2C8
{
    char pad00[0x1C];
    UnkArr1FA2C8 mArr1C; // 0x1C
};

void func_001FA2C8(UnkObj1FA2C8 *arg0, int arg1, int arg2)
{
    UnkArr1FA2C8 *s = &arg0->mArr1C;
    int *p = s->mData;
    int a = p[arg2];
    int b = p[arg1];
    p[arg1] = a;
    s->mData[arg2] = b;
}
