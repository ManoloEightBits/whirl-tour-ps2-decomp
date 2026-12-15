#include "common/types.h"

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

extern "C" void *__builtin_new(u32);

void func_001F48A0(int); // 0x001F48A0
void func_0021C640(void *); // 0x0021C640

extern "C" void __builtin_delete(void *);

struct UnkObj21EE08
{
    char pad00[0x44];
    int mField44;
};

void func_001F3E90(int, void *); // 0x001F3E90
void func_002090B0(void *); // 0x002090B0
void func_00209800(void *, int, void *); // 0x00209800
void Matrix3TransposeCopy206868(f32 *, f32 *); // 0x00206868

struct UnkObj21BD88 { char pad[0xA4]; float mFieldA4; float mFieldA8; float mFieldAC; float mFieldB0; };

struct UnkObj21EF18 { char pad[0xC0]; int mFieldC0; char pad2[0x4C]; int mField110; };

void ActionFree20A0E8(void *);

void IVP_Actuator_Two_Point_Slot7_0021A680(void *, int);

void IVP_Constraint_Slot7_002282E8(void *, int);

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

struct UnkObj21C148
{
    char pad00[0xA8];
    float mFieldA8;
    float mFieldAC;
    float mFieldB0;
    float mFieldB4;
    void Method21A910(float);
};

struct UnkObj21C3E0 { char pad00[0xA8]; float mFieldA8; char padAC[0x24]; float mFieldD0; };

struct UnkObj21F3D0 { char pad00[0xC0]; int mFieldC0; char padC4[0x4C]; int mField110; };

void func_001F48A0(int);

void func_0021C7D0(void *, void *, int);

struct UnkSlot21F3D0 { char pad00[0x24]; int mField24; char pad28[0x14]; float mField3C; char pad40[0x14]; float mField54; };

void func_002030D8(void *, void *); // 0x002030D8
void ActionFree20A0E8(void *); // 0x0020A0E8
void IVP_Actuator_Two_Point_Slot7_0021A680(void *, int); // 0x0021A680
extern char data_002AD7F8[];

extern char data_002AD810[];

struct UnkVec21C300
{
    s16 mCap00;
    s16 mCount02;
    void *mData04;
};

struct UnkObj21C300
{
    void *mVptr00;
    char pad_04[0xBC];
    UnkVec21C300 mVecC0;
    char mInlineC8[8];
    void *mVptrD0;
    char pad_D4[0xC];
    void *mSubE0;
    void *mSubE4;
    void *mSubE8;
    void *mSubEC;
};

float func_0021BD88(UnkObj21BD88 *a) { return a->mFieldAC; }

float func_0021BD90(UnkObj21BD88 *a) { return a->mFieldB0; }

float func_0021BD98(UnkObj21BD88 *a) { return a->mFieldA4; }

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

#ifdef NON_MATCHING
// NON_MATCHING 8/11: the game copies $a0 into $v0 at entry and calls a callee that takes no explicit argument; ours keeps $a0 (method callee, float local and `f *=` forms tried).
void func_0021C148(UnkObj21C148 *a, float f)
{
    float t = f * a->mFieldA8;
    a->mFieldAC = t;
    a->Method21A910(t);
}
#endif

void IVP_Actuator_Spring_Active_Slot7_0021C300(UnkObj21C300 *arg0, int flags)
{
    arg0->mVptrD0 = data_002AD7F8;
    arg0->mVptr00 = data_002AD810;
    if (arg0->mSubE0 != 0)
        func_002030D8(arg0->mSubE0, &arg0->mVptrD0);
    if (arg0->mSubE4 != 0)
        func_002030D8(arg0->mSubE4, &arg0->mVptrD0);
    if (arg0->mSubE8 != 0)
        func_002030D8(arg0->mSubE8, &arg0->mVptrD0);
    if (arg0->mSubEC != 0)
        func_002030D8(arg0->mSubEC, &arg0->mVptrD0);
    arg0->mVptr00 = &data_002AD860;
    UnkVec21C300 *v = &arg0->mVecC0;
    if (v->mData04 != arg0->mInlineC8)
    {
        if (v->mData04 != 0)
            ActionFree20A0E8(v->mData04);
        v->mData04 = 0;
        arg0->mVecC0.mCap00 = 0;
    }
    v->mCount02 = 0;
    IVP_Actuator_Two_Point_Slot7_0021A680(arg0, flags);
}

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

void func_0021C420(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldD4 != val)
    {
        arg0->mFieldD4 = val;
        func_0021A910();
    }
}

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

void DeleteIfFlag21EE30(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

int func_0021EF18(UnkObj21EF18 *a) { return a->mFieldC0; }

int func_0021EF20(UnkObj21EF18 *a) { return a->mField110; }

// Functions of 0x0021C000..0x0021FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop21EF28()
{

}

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

struct UnkObj21C170
{
    char pad00[0xA8];
    f32 mFieldA8;
    int padAC;
    f32 mFieldB0;
    f32 mFieldB4;
};
