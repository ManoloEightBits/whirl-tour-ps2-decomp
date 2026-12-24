#include "common/types.h"

struct UnkObj218740;
void func_0021A910(UnkObj218740 *); // 0x0021A910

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
void SortAxes21C640(void *); // 0x0021C640

extern "C" void __builtin_delete(void *);

struct UnkObj21EE08
{
    char pad00[0x44];
    int mField44;
};

void GetLocalMatrix1F3E90(int, void *); // 0x001F3E90
void MatSetIdentity2090B0(void *); // 0x002090B0
void MulMatrixRows209800(void *, int, void *); // 0x00209800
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
};

struct UnkObj21C3E0 { char pad00[0xA8]; float mFieldA8; char padAC[0x24]; float mFieldD0; };

struct UnkObj21F3D0 { char pad00[0xC0]; int mFieldC0; char padC4[0x4C]; int mField110; };

void func_001F48A0(int);

void func_0021C7D0(void *, void *, int);

struct UnkSlot21F3D0 { char pad00[0x24]; int mField24; char pad28[0x14]; float mField3C; char pad40[0x14]; float mField54; };

void RemoveListenerAndRelease2030D8(void *, void *); // 0x002030D8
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
        func_0021A910((UnkObj218740 *)arg0);
    }
}

void SetValueB821C118(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldB8 != val)
    {
        arg0->mFieldB8 = val;
        func_0021A910((UnkObj218740 *)arg0);
    }
}

// The callee takes the object: passing it makes GCC copy $a0 to a pseudo ($v0) at entry.
void func_0021C148(UnkObj21C148 *a, float f)
{
    a->mFieldAC = f * a->mFieldA8;
    func_0021A910((UnkObj218740 *)a);
}

void func_0021C170(UnkObj21C148 *a, float f)
{
    a->mFieldB0 = f * a->mFieldA8;
    func_0021A910((UnkObj218740 *)a);
}

void func_0021C198(UnkObj21C148 *a, float f)
{
    a->mFieldB4 = f * a->mFieldA8;
    func_0021A910((UnkObj218740 *)a);
}

void IVP_Actuator_Spring_Active_Slot7_0021C300(UnkObj21C300 *arg0, int flags)
{
    arg0->mVptrD0 = data_002AD7F8;
    arg0->mVptr00 = data_002AD810;
    if (arg0->mSubE0 != 0)
        RemoveListenerAndRelease2030D8(arg0->mSubE0, &arg0->mVptrD0);
    if (arg0->mSubE4 != 0)
        RemoveListenerAndRelease2030D8(arg0->mSubE4, &arg0->mVptrD0);
    if (arg0->mSubE8 != 0)
        RemoveListenerAndRelease2030D8(arg0->mSubE8, &arg0->mVptrD0);
    if (arg0->mSubEC != 0)
        RemoveListenerAndRelease2030D8(arg0->mSubEC, &arg0->mVptrD0);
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

void func_0021C3E0(UnkObj21C3E0 *a, float v)
{
    if (a->mFieldD0 != v)
    {
        a->mFieldD0 = v * a->mFieldA8;
        func_0021A910((UnkObj218740 *)a);
    }
}

void SetValueD421C420(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldD4 != val)
    {
        arg0->mFieldD4 = val;
        func_0021A910((UnkObj218740 *)arg0);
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

#include "common/vu0.h"

extern "C" f32 sqrtf(f32);
extern "C" char *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, char *);
extern "C" void UpdatePositionCache1FD848__FPc(char *, char *);
extern "C" void CacheDotRows1FE030__FPCcPCvPv(const char *, const void *, void *);
extern "C" void func_001D9248__FPcPCfPCv(char *, const void *, const void *);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

static inline char *Cache21F680(char *hull)
{
    if (*(char **)(hull + 0x40) == 0)
        *(char **)(hull + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(hull + 0x14) + 0x94), hull);
    if (*(u8 *)(hull + 0x78) < 8)
    {
        int now = *(int *)(*(char **)(hull + 0x14) + 0x11C);
        char *c = *(char **)(hull + 0x40);
        if (*(int *)c < now)
            UpdatePositionCache1FD848__FPc(c, c);
    }
    return *(char **)(hull + 0x40);
}

static inline void Scale21F680(f32 *v, f32 f)
{
    f32 x = v[0] * f;
    f32 y = v[1] * f;
    f32 z = v[2] * f;
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline void Times21F680(VuVec *d, const VuVec *a, const f32 *b)
{
    f32 x = a->x * b[0];
    f32 y = a->y * b[1];
    f32 z = a->z * b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

// Brakes an object that moves through a fluid: pushes its core back, and turns it, with the forces given.
void ApplyFluidDrag21F680(char *arg0, char *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 speed2, f32 step)
{
    f32 f = -*(f32 *)(*(char **)(arg0 + 4) + 0x2C) * sqrtf(speed2) * 0.1f;
    f *= step;
    arg2[0] *= f;
    arg2[1] *= f;
    arg2[2] *= f;
    Scale21F680(arg3, step);
    Scale21F680(arg4, step);
    VuVec local, at;
    char *c = Cache21F680(arg1);
    VuCopy(&at, arg4);
    CacheDotRows1FE030__FPCcPCvPv(c, &at, &local);
    VuMat m;
    ((void (*)(char *, void *))GetLocalMatrix1F3E90)(arg1, &m);
    VuCopy(&at, Cache21F680(arg1) + 0x50);
    VuVec push;
    VuCopy(&push, &local);
    func_001D9248__FPcPCfPCv(*(char **)(arg0 + 8), &at, &push);
    VuVec a, b, sum, t;
    MatMulVec209B20__FPvN20(&m, arg3, &a);
    MatMulVec209B20__FPvN20(&m, arg2, &b);
    char *core = *(char **)(arg0 + 8);
    Times21F680(&sum, &a, (f32 *)(core + 0x40));
    Times21F680(&t, &b, (f32 *)(core + 0x40));
    sum.x += t.x;
    sum.y += t.y;
    sum.z += t.z;
    f32 *out = (f32 *)(core + 0x80);
    f32 x = out[0] + sum.x;
    f32 y = out[1] + sum.y;
    f32 z = out[2] + sum.z;
    out[0] = x;
    out[1] = y;
    out[2] = z;
    if (*(int *)arg1 == 3)
    {
        f32 r = *(f32 *)(arg1 + 0x98);
        VuVec back;
        VuScale(&back, *(char **)(arg0 + 8) + 0xA0, *(f32 *)(*(char **)(arg0 + 4) + 0x34) * speed2 / (r * 6.2831855f * r));
        f32 *turn = (f32 *)(*(char **)(arg0 + 8) + 0x80);
        f32 x = turn[0] - back.x;
        f32 y = turn[1] - back.y;
        f32 z = turn[2] - back.z;
        turn[0] = x;
        turn[1] = y;
        turn[2] = z;
    }
}

struct UnkAxes21C640
{
    char pad00[0x24];
    int mKind24[3];
    char pad30[0xF0];
    s8 mOrder120[6];
    u8 mFixed126;
    u8 mFixed127;
    u8 mLimited128;
    u8 mLimited129;
    s8 mTotal12A;
};

#ifdef NON_MATCHING
// 0x0021C640: 8 lines: registers of the two pointers of the first loop.
// Sorts the three axes by kind and counts the fixed and the limited ones.
void SortAxes21C640(void *self)
{
    UnkAxes21C640 *arg0 = (UnkAxes21C640 *)self;
    s8 *out = arg0->mOrder120 - 1;
    for (short i = 0; i < 3; i++)
    {
        if (arg0->mKind24[i] == 1)
            *++out = i;
    }
    for (short i = 0; i < 3; i++)
    {
        if (arg0->mKind24[i] == 2)
            arg0->mOrder120[i] = i;
    }
    for (short i = 0; i < 3; i++)
    {
        if (arg0->mKind24[i] == 0)
            arg0->mOrder120[i] = i;
    }
    arg0->mLimited128 = 0;
    arg0->mFixed126 = 0;
    if (arg0->mKind24[0] == 1)
        arg0->mFixed126 = 1;
    if (arg0->mKind24[0] & 2)
        arg0->mLimited128++;
    if (arg0->mKind24[1] == 1)
        arg0->mFixed126++;
    if (arg0->mKind24[1] & 2)
        arg0->mLimited128++;
    if (arg0->mKind24[2] == 1)
        arg0->mFixed126++;
    if (arg0->mKind24[2] & 2)
        arg0->mLimited128++;
    arg0->mTotal12A = arg0->mFixed126 + arg0->mFixed127 + arg0->mLimited128 + arg0->mLimited129;
}
#endif

extern "C" void Init228200__14IVP_Constraint(void *);
extern "C" void Method228260__14IVP_Constraint(void *);
extern "C" void func_0021C948(void *, void *, void *, void *);
extern "C" char data_002AD9F0[];

struct UnkMat21C588
{
    f32 mRows00[4][4];
    int mField40;
    int mField44;
    char pad48[0x8];

    void Init()
    {
        for (int i = 2; i != -1; i--)
            ;
        mField44 = 0;
    }
};

struct UnkAxes21C588
{
    s8 mAxis[3];

    void Set(int x, int y, int z)
    {
        mAxis[0] = x;
        mAxis[2] = z;
        mAxis[1] = y;
    }
};

struct UnkConstraint21C588
{
    void *mVt00;
    char pad04[0x7C];
    UnkMat21C588 mMat80;
    UnkMat21C588 mMatD0;
    UnkAxes21C588 mAxes120;
    UnkAxes21C588 mAxes123;
};

#ifdef NON_MATCHING
// 0x0021C588: 5 lines: the pointer to the second axes is copied to $a3, the game computes it there.
// Constructor of IVP_Constraint_Local: the axes in their order, then what the template says.
void *InitConstraintLocal21C588(void *self, void *tpl)
{
    UnkConstraint21C588 *arg0 = (UnkConstraint21C588 *)self;
    Init228200__14IVP_Constraint(arg0);
    arg0->mVt00 = data_002AD9F0;
    arg0->mMat80.Init();
    arg0->mMatD0.Init();
    arg0->mAxes120.Set(0, 1, 2);
    arg0->mAxes123.Set(0, 1, 2);
    func_0021C948(arg0, tpl, &arg0->mAxes120, &arg0->mAxes123);
    Method228260__14IVP_Constraint(arg0);
    return arg0;
}
#endif

struct UnkFlags21C4C8
{
    u64 pad00 : 32;
    u64 mState : 2;
    u64 pad22 : 30;
};

static inline void SetAxes21C4C8(UnkAxes21C588 *axes, int x, int y, int z)
{
    axes->mAxis[0] = x;
    axes->mAxis[1] = y;
    axes->mAxis[2] = z;
}

// Constructor of IVP_Constraint_Local without a template: the axes in their order and nothing fixed.
void *InitConstraintLocal21C4C8(void *self)
{
    UnkConstraint21C588 *arg0 = (UnkConstraint21C588 *)self;
    Init228200__14IVP_Constraint(arg0);
    arg0->mVt00 = data_002AD9F0;
    arg0->mMat80.Init();
    arg0->mMatD0.Init();
    SetAxes21C4C8(&arg0->mAxes120, 0, 1, 2);
    SetAxes21C4C8(&arg0->mAxes123, 0, 1, 2);
    ((UnkFlags21C4C8 *)arg0)->mState = 0;
    Method228260__14IVP_Constraint(arg0);
    return arg0;
}
