#include "common/types.h"

// Functions of 0x001DC000..0x001DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001DC5F0()
{

}

#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);
void func_0021B008(void *, int, void *);      // 0x0021B008
void func_00218B58(void *, int, void *);      // 0x00218B58
void func_0021B570(void *, int, void *);      // 0x0021B570
void func_0021BFE8(void *, int, void *, int); // 0x0021BFE8

struct UnkArg1DC018
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
    char pad1C[0x0C];
    int mField28; // 0x28
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
};

void func_001DC018(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 != 0 || arg1->mField18 != 0)
    {
        func_0021B008(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    func_00218B58(__builtin_new(0xD0), arg0, arg1);
}

void func_001DC148(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField28 != 0 || arg1->mField2C != 0 || arg1->mField30 != 0 || arg1->mField34 != 0)
    {
        func_0021B570(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    func_0021BFE8(__builtin_new(0xD0), arg0, arg1, 1);
}

void func_0021AA90(void *, int, void *); // 0x0021AA90
void func_0021AB38(void *, int, void *); // 0x0021AB38

void func_001DC0D8(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 == 0)
    {
        func_0021AA90(__builtin_new(0xB0), arg0, arg1);
        return;
    }
    func_0021AB38(__builtin_new(0xD0), arg0, arg1);
}

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8

struct UnkObj1DC598
{
    char pad00[0x34];
    void *mPtr34; // 0x34
};

void func_001DC598(UnkObj1DC598 *arg0, int arg1)
{
    if (arg0->mPtr34 != 0)
    {
        func_0020A0E8(arg0->mPtr34);
        arg0->mPtr34 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkNode1DC688
{
    UnkNode1DC688 *mNext00; // 0x00
    char pad04[0x30];
    void *mPtr34;           // 0x34
};

struct UnkObj1DC688
{
    char pad00[0x148];
    UnkNode1DC688 *mHead148; // 0x148
};

void func_001DC688(UnkObj1DC688 *arg0)
{
    UnkNode1DC688 *cur = arg0->mHead148;
    while (cur != 0)
    {
        if (cur->mPtr34 != 0)
        {
            func_0020A0E8(cur->mPtr34);
            cur->mPtr34 = 0;
        }
        UnkNode1DC688 *next = cur->mNext00;
        if (cur != 0)
        {
            if (cur->mPtr34 != 0)
            {
                func_0020A0E8(cur->mPtr34);
                cur->mPtr34 = 0;
            }
            __builtin_delete(cur);
        }
        cur = next;
    }
    arg0->mHead148 = 0;
}

void func_001F73F8(int *); // 0x001F73F8

struct UnkObj1DC2B8
{
    char pad00[0xC];
    int *mPtr0C; // 0x0C
};

void func_001DC2B8(UnkObj1DC2B8 *arg0)
{
    func_001F73F8(arg0->mPtr0C);
}

struct UnkObj1F3648;
void func_001F5FE0(int, UnkObj1F3648 *, int); // 0x001F5FE0
extern "C" void func_001F6148(int, UnkObj1F3648 *, int); // 0x001F6148
void func_001F62B0(int, UnkObj1F3648 *, int); // 0x001F62B0
void func_001F6460(int, UnkObj1F3648 *, int); // 0x001F6460
void func_001DBAE0(int, int); // 0x001DBAE0

struct UnkObj1DC828
{
    char pad00[0xC];
    int mField0C; // 0x0C
};

void func_001DC828(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F5FE0(arg0->mField0C, arg1, arg2);
}

void func_001DC848(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F62B0(arg0->mField0C, arg1, arg2);
}

void func_001DC868(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F6148(arg0->mField0C, arg1, arg2);
}

void func_001DC888(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F6460(arg0->mField0C, arg1, arg2);
}

void func_001DDCA8()
{
    func_001DBAE0(1, 0xFFFF);
}

void func_001DDCC8()
{
    func_001DBAE0(0, 0xFFFF);
}


// Equality tests (0x001DDA60..0x001DDA80): the method ignores `this`.
struct UnkCmp1DDA60
{
    int Equals1DDA60(int a, int b); // 0x001DDA60
    int Equals1DDA70(int a, int b); // 0x001DDA70
    int Equals1DDA80(int a, int b); // 0x001DDA80
};

int UnkCmp1DDA60::Equals1DDA60(int a, int b)
{
    return a == b;
}

int UnkCmp1DDA60::Equals1DDA70(int a, int b)
{
    return a == b;
}

int UnkCmp1DDA60::Equals1DDA80(int a, int b)
{
    return a == b;
}

extern "C" void __builtin_delete(void *);

// Deletes `self` when bit 0 of the flags is set (the tail of a virtual destructor).
void DeleteIfFlag1DC5F8(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

extern char data_002ABBD0[];
extern "C" void *__builtin_new(unsigned int);

struct UnkVal1DD870
{
    int mField00;
    void *mVtbl04;
};

struct UnkMid1DD870
{
    char pad00[0x04];
    UnkVal1DD870 *mVal04;
};

struct UnkOwner1DD870
{
    char pad00[0x04];
    UnkMid1DD870 *mMid04;
};

void IVP_Time_Event_N_Slot1_001DD870(void *self, UnkOwner1DD870 *o)
{
    __builtin_delete(o->mMid04->mVal04);
    o->mMid04->mVal04 = 0;
    UnkMid1DD870 *t = o->mMid04;
    UnkVal1DD870 *v = (UnkVal1DD870 *)__builtin_new(8);
    v->mVtbl04 = data_002ABBD0;
    t->mVal04 = v;
    o->mMid04->mVal04->mField00 = 0;
    __builtin_delete(self);
}
