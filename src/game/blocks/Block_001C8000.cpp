#include "common/types.h"

// Functions of 0x001C8000..0x001CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001CA2A0(int arg0)
{
    return arg0;
}

void func_001CADE0()
{

}

void func_001CB250()
{

}

// UnkObj1CA2F8 collects methods of several IVP classes (the __tf functions between them show the
// order: IVP_Synapse 0x1CA2A8, IVP_Mindist_Base 0x1CA378, IVP_Synapse_OO 0x1CA4F8, IVP_Synapse_Real
// 0x1CA5D8). GetNext08/GetPrev0C/GetOwner10 read the same fields (+0x08, +0x0C, +0x10) that
// ListLinkPushFront20_1CA900 and ListLinkPushFront24_1CA960 write: the links of a node that is pushed on
// the front of one of two lists held by its owner at +0x20 and +0x24.
struct UnkObj1CA2F8
{
    int GetOwner10();                   // 0x001CA300
    s16 GetField1A();                   // 0x001CA308
    int GetField14();                   // 0x001CA340
    f32 GetField54();                   // 0x001CA3F8
    int IVP_Synapse_OO_Slot1_001CA560();                // 0x001CA560
    int GetNext08();                    // 0x001CA6F0
    int GetPrev0C();                    // 0x001CA6F8

    char field_0x0[0x8];
    int mNext08;              // 0x8
    int mPrev0C;              // 0xC
    int mOwner10;             // 0x10
    int mField14;             // 0x14
    char field_0x18[0x2];
    s16 mField1A;             // 0x1A
    char field_0x1C[0x38];
    f32 mField54;             // 0x54
};

int UnkObj1CA2F8::GetOwner10() { return mOwner10; }
s16 UnkObj1CA2F8::GetField1A() { return mField1A; }
int UnkObj1CA2F8::GetField14() { return mField14; }
f32 UnkObj1CA2F8::GetField54() { return mField54; }
int UnkObj1CA2F8::IVP_Synapse_OO_Slot1_001CA560() { return 2; }
int UnkObj1CA2F8::GetNext08() { return mNext08; }
int UnkObj1CA2F8::GetPrev0C() { return mPrev0C; }

struct ListOwner1CA900
{
    char pad00[0x20];
    void *mListHead20; // 0x20
    void *mListHead24; // 0x24
};

struct ListLink1CA900
{
    char pad00[8];
    ListLink1CA900 *mNext; // 0x08
    ListLink1CA900 *mPrev; // 0x0C
    ListOwner1CA900 *mParent; // 0x10
};

void ListLinkPushFront20_1CA900(ListLink1CA900 *arg0)
{
    ListLink1CA900 *head = (ListLink1CA900 *)arg0->mParent->mListHead20;
    arg0->mNext = head;
    if (head != 0)
        head->mPrev = arg0;
    arg0->mPrev = 0;
    arg0->mParent->mListHead20 = arg0;
}

void ListLinkPushFront24_1CA960(ListLink1CA900 *arg0)
{
    ListLink1CA900 *head = (ListLink1CA900 *)arg0->mParent->mListHead24;
    arg0->mNext = head;
    if (head != 0)
        head->mPrev = arg0;
    arg0->mPrev = 0;
    arg0->mParent->mListHead24 = arg0;
}

void func_001CB258(void *); // 0x001CB258
void func_001C93E8(void *); // 0x001C93E8
void func_001CA270(int, int); // 0x001CA270

struct UnkObj1CB1D8
{
    char pad00[0x18];
    s16 mOffset18; // 0x18
};

void IVP_Synapse_Slot4_001CB1D8(UnkObj1CB1D8 *arg0)
{
    func_001CB258((char *)arg0 + arg0->mOffset18);
}

void IVP_Synapse_Slot2_001CB1F8(UnkObj1CB1D8 *arg0)
{
    func_001C93E8((char *)arg0 + arg0->mOffset18);
}

void func_001CB6C0()
{
    func_001CA270(1, 0xFFFF);
}

int IVP_Synapse_Slot1_001CA2F8()
{
    return 0;
}

struct UnkObj1CA348
{
    char pad00[0x18];
    s16 mField18; // 0x18
};
void *func_001CA348(UnkObj1CA348 *arg0)
{
    return (char *)arg0 + arg0->mField18;
}
void *func_001CA700(UnkObj1CA348 *arg0)
{
    return (char *)arg0 + arg0->mField18;
}
struct UnkObj1CA6D0
{
    char pad00[0x10];
    int *mField10; // 0x10
};
int func_001CA6D0(UnkObj1CA6D0 *arg0)
{
    return arg0->mField10[0x9C / 4];
}
struct UnkObj1CA6E0
{
    char pad00[0x10];
    int mField10; // 0x10
};
int func_001CA6E0(UnkObj1CA6E0 *arg0)
{
    return arg0->mField10 + 0x44;
}
struct UnkObj1CA800
{
    char pad00[0x28];
    int *mField28; // 0x28
};
int func_001CA800(UnkObj1CA800 *arg0)
{
    return arg0->mField28[0x14 / 4];
}
struct UnkObj1D8258
{
    s16 mField00; // 0x00
    char pad02[0x2];
    int mField04; // 0x04
};
void func_001D8258(UnkObj1D8258 *arg0)
{
    arg0->mField00 = 1;
    arg0->mField04 = (int)arg0 + 8;
}
struct UnkObj1DBE20
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
    f32 mFieldB0; // 0xB0
};
void func_001DBE20(UnkObj1DBE20 *arg0, f32 fparg0)
{
    arg0->mFieldAC = fparg0;
    arg0->mFieldB0 = 1.0f / fparg0;
}

extern "C" void __builtin_delete(void *);
extern char data_002A9930[];
struct UnkDtor4A
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor4A();
};
struct UnkOff18 { char pad00[0x18]; s16 mOffset18; };
void func_001CB218(UnkOff18 *arg0)
{
    UnkDtor4A *q = (UnkDtor4A *)((char *)arg0 + arg0->mOffset18);
    if (q != 0)
        delete q;
}
struct UnkVptr04b { int mField0; void *mVptr; };
void func_001CA310(UnkVptr04b *arg0, int arg1)
{
    arg0->mVptr = data_002A9930;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void func_001C8B90(void *, int, int);
struct UnkNode1CB140 { char pad00[0x74]; UnkNode1CB140 *mNext74; };
struct UnkObj1CB140 { char pad00[0x8]; UnkNode1CB140 *mField08; };
void func_001CB140(UnkObj1CB140 *arg0)
{
    UnkNode1CB140 *p = arg0->mField08;
    while (p != 0)
    {
        UnkNode1CB140 *next = p->mNext74;
        func_001C8B90(p, 1, 1);
        p = next;
    }
}
