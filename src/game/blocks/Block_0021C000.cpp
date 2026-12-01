#include "common/types.h"

// Functions of 0x0021C000..0x0021FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0021EF28()
{

}

void func_0021A910(); // 0x0021A910

struct UnkObj21C0E8
{
    char pad00[0xA4];
    f32 mFieldA4; // 0xA4
    char padA8[0x10];
    f32 mFieldB8; // 0xB8
    char padBC[0x18];
    f32 mFieldD4; // 0xD4
};

void func_0021C0E8(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldA4 != val)
    {
        arg0->mFieldA4 = val;
        func_0021A910();
    }
}

void func_0021C118(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldB8 != val)
    {
        arg0->mFieldB8 = val;
        func_0021A910();
    }
}

void func_0021C420(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldD4 != val)
    {
        arg0->mFieldD4 = val;
        func_0021A910();
    }
}

extern "C" void *__builtin_new(u32);
void func_001F48A0(int); // 0x001F48A0

struct UnkSub21F260
{
    f32 mField00[3]; // 0x00
    f32 mField0C[3]; // 0x0C
    s32 mField18[3]; // 0x18
    s32 mField24[3]; // 0x24
};

struct UnkObj21F260
{
    char pad00[0x70];
    UnkSub21F260 *mPtr70; // 0x70
    char pad74[0x4C];
    s32 mFieldC0; // 0xC0
    char padC4[0x4C];
    s32 mField110; // 0x110
};

void IVP_Constraint_Local_Slot15_0021F260(UnkObj21F260 *arg0, s32 arg1, f32 val)
{
{
    if (arg0->mFieldC0 != 0)
        func_001F48A0(arg0->mFieldC0);
    else
        func_001F48A0(arg0->mField110);

    if (arg0->mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        arg0->mPtr70 = sub;
        sub->mField24[2] = 0;
        sub->mField24[1] = 0;
        sub->mField24[0] = 0;
    }

    UnkSub21F260 *a = arg0->mPtr70;
    a->mField00[2] = val;
    a->mField00[1] = val;
    a->mField00[0] = val;

    UnkSub21F260 *b = arg0->mPtr70;
    b->mField18[2] = arg1;
    b->mField18[1] = arg1;
    b->mField18[0] = arg1;
}
}

void IVP_Constraint_Local_Slot21_0021F460(UnkObj21F260 *arg0, s32 arg1, f32 val)
{
    if (arg0->mFieldC0 != 0)
        func_001F48A0(arg0->mFieldC0);
    else
        func_001F48A0(arg0->mField110);

    if (arg0->mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        arg0->mPtr70 = sub;
        sub->mField18[2] = 0;
        sub->mField18[1] = 0;
        sub->mField18[0] = 0;
    }

    UnkSub21F260 *a = arg0->mPtr70;
    a->mField0C[2] = val;
    a->mField0C[1] = val;
    a->mField0C[0] = val;

    UnkSub21F260 *b = arg0->mPtr70;
    b->mField24[2] = arg1;
    b->mField24[1] = arg1;
    b->mField24[0] = arg1;
}

void func_001F48A0(int); // 0x001F48A0
void func_0021C640(void *); // 0x0021C640

struct UnkObj21F108
{
    char pad00[0x24];
    int mFlags24[1];
    char pad28[0x98];
    int mField0C0;
    char pad0C4[0x4C];
    int mField110;

    void Mark21F108(int idx); // 0x0021F108
    void Unmark21F170(int idx); // 0x0021F170
    void Apply21F038(int arg); // 0x0021F038
};

void UnkObj21F108::Mark21F108(int idx)
{
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    mFlags24[idx] = 1;
    func_0021C640(this);
}

void UnkObj21F108::Unmark21F170(int idx)
{
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    mFlags24[idx] = 0;
    func_0021C640(this);
}

extern "C" void __builtin_delete(void *);

void DeleteIfFlag21EE30(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

struct UnkObj21EE08
{
    char pad00[0x44];
    int mField44;
};

UnkObj21EE08 *func_0021EE08(UnkObj21EE08 *self)
{
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    self->mField44 = 0;
    return self;
}

void func_001F3E90(int, void *); // 0x001F3E90
void func_002090B0(void *); // 0x002090B0
void func_00209800(void *, int, void *); // 0x00209800
void Matrix3TransposeCopy206868(f32 *, f32 *); // 0x00206868


void UnkObj21F108::Apply21F038(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    int a = mField0C0;
    if (a != 0)
        func_001F48A0(a);
    else
        func_001F48A0(mField110);
    int b = mField0C0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        func_001F3E90(b, sp0);
    else
        func_002090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_00209800(sp0, arg, sp40);
    Matrix3TransposeCopy206868((f32 *)((char *)this + 0x80), (f32 *)sp40);
}

struct UnkObj21BD88 { char pad[0xA4]; float mFieldA4; float mFieldA8; float mFieldAC; float mFieldB0; };
float func_0021BD88(UnkObj21BD88 *a) { return a->mFieldAC; }
float func_0021BD90(UnkObj21BD88 *a) { return a->mFieldB0; }
float func_0021BD98(UnkObj21BD88 *a) { return a->mFieldA4; }

struct UnkObj21EF18 { char pad[0xC0]; int mFieldC0; char pad2[0x4C]; int mField110; };
int func_0021EF18(UnkObj21EF18 *a) { return a->mFieldC0; }
int func_0021EF20(UnkObj21EF18 *a) { return a->mField110; }

void func_0020A0E8(void *);
void func_0021A680(void *, int);
void func_002282E8(void *, int);
extern "C" void __builtin_delete(void *);

struct UnkSmallVec218
{
    short mCap;
    short mSize;
    void *mData;
    int mInline;
};

struct UnkObj21C1C0
{
    void *mVptr00;
    char pad04[0xBC];
    short mCapC0;
    short mSizeC2;
    void *mDataC4;
    int mInlineC8;
};
extern char data_002AD860;

void func_0021C1C0(UnkObj21C1C0 *a, int f)
{
    UnkSmallVec218 *v = (UnkSmallVec218 *)&a->mCapC0;
    a->mVptr00 = &data_002AD860;
    void *p = v->mData;
    if (p != &a->mInlineC8)
    {
        if (p != 0)
            func_0020A0E8(p);
        v->mData = 0;
        a->mCapC0 = 0;
    }
    v->mSize = 0;
    func_0021A680(a, f);
}

void func_0021C450(UnkObj21C1C0 *a, int f)
{
    UnkSmallVec218 *v = (UnkSmallVec218 *)&a->mCapC0;
    a->mVptr00 = &data_002AD860;
    void *p = v->mData;
    if (p != &a->mInlineC8)
    {
        if (p != 0)
            func_0020A0E8(p);
        v->mData = 0;
        a->mCapC0 = 0;
    }
    v->mSize = 0;
    func_0021A680(a, f);
}

struct UnkObj21EE58
{
    void *mVptr00;
    char pad04[0x6C];
    void *mPtr70;
    char pad74[0x50];
    void *mPtrC4;
    char padC8[0x4C];
    void *mPtr114;
};
extern char data_002AD9F0;

void func_0021EE58(UnkObj21EE58 *a, int f)
{
    a->mVptr00 = &data_002AD9F0;
    if (a->mPtr70 != 0)
    {
        __builtin_delete(a->mPtr70);
        a->mPtr70 = 0;
    }
    if (a->mPtrC4 != 0)
    {
        __builtin_delete(a->mPtrC4);
        a->mPtrC4 = 0;
    }
    if (a->mPtr114 != 0)
    {
        __builtin_delete(a->mPtr114);
        a->mPtr114 = 0;
    }
    func_002282E8(a, f);
}

struct UnkDel6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkDel6();
};
void func_0021EEE0(UnkDel6 *p) { delete p; }

struct UnkObj21C148
{
    char pad00[0xA8];
    float mFieldA8;
    float mFieldAC;
    float mFieldB0;
    float mFieldB4;
    void Method21A910(float);
};
#ifdef NON_MATCHING
// NON_MATCHING 8/11: the game copies $a0 into $v0 at entry and calls a callee that takes no explicit argument; ours keeps $a0 (method callee, float local and `f *=` forms tried).
void func_0021C148(UnkObj21C148 *a, float f)
{
    float t = f * a->mFieldA8;
    a->mFieldAC = t;
    a->Method21A910(t);
}
#endif

struct UnkObj21C3E0 { char pad00[0xA8]; float mFieldA8; char padAC[0x24]; float mFieldD0; };
#ifdef NON_MATCHING
// NON_MATCHING 13/14: same $a0 to $v0 entry copy as 0x0021C148.
void func_0021C3E0(UnkObj21C3E0 *a, float v)
{
    if (a->mFieldD0 != v)
    {
        a->mFieldD0 = v * a->mFieldA8;
        func_0021A910();
    }
}
#endif
struct UnkObj21F3D0 { char pad00[0xC0]; int mFieldC0; char padC4[0x4C]; int mField110; };
void func_001F48A0(int);
void func_0021C7D0(void *, void *, int);
struct UnkSlot21F3D0 { char pad00[0x24]; int mField24; char pad28[0x14]; float mField3C; char pad40[0x14]; float mField54; };
#ifdef NON_MATCHING
// NON_MATCHING 7/36: the slot pointer is copied into $v1/$a1/$v0 for the three stores and the constant 2 shares $a2 with the call argument; a typed slot struct and a mode local did not reproduce it.
void func_0021F3D0(UnkObj21F3D0 *a, int i, float x, float y)
{
    if (a->mFieldC0 != 0)
        func_001F48A0(a->mFieldC0);
    else
        func_001F48A0(a->mField110);
    char *v = (char *)a + (i + 3) * 4;
    *(int *)(v + 0x24) = 2;
    *(float *)(v + 0x3C) = x;
    *(float *)(v + 0x54) = y;
    func_0021C7D0(a, v, 2);
}
#endif
