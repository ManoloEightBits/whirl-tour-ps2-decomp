#include "common/types.h"

struct UnkObj218740;
void WakeAnchorUnit21A910(UnkObj218740 *); // 0x0021A910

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

void KeepObjectAwake1F48A0(int); // 0x001F48A0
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

void KeepObjectAwake1F48A0(int);

void SortRotationAxes21C7D0(void *);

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

void SetValueA4AndWake21C0E8(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldA4 != val)
    {
        arg0->mFieldA4 = val;
        WakeAnchorUnit21A910((UnkObj218740 *)arg0);
    }
}

void SetValueB821C118(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldB8 != val)
    {
        arg0->mFieldB8 = val;
        WakeAnchorUnit21A910((UnkObj218740 *)arg0);
    }
}

// The callee takes the object: passing it makes GCC copy $a0 to a pseudo ($v0) at entry.
void SetScaledACAndWake21C148(UnkObj21C148 *a, float f)
{
    a->mFieldAC = f * a->mFieldA8;
    WakeAnchorUnit21A910((UnkObj218740 *)a);
}

void SetScaledB0AndWake21C170(UnkObj21C148 *a, float f)
{
    a->mFieldB0 = f * a->mFieldA8;
    WakeAnchorUnit21A910((UnkObj218740 *)a);
}

void SetScaledB4AndWake21C198(UnkObj21C148 *a, float f)
{
    a->mFieldB4 = f * a->mFieldA8;
    WakeAnchorUnit21A910((UnkObj218740 *)a);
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

void SetScaledD0AndWake21C3E0(UnkObj21C3E0 *a, float v)
{
    if (a->mFieldD0 != v)
    {
        a->mFieldD0 = v * a->mFieldA8;
        WakeAnchorUnit21A910((UnkObj218740 *)a);
    }
}

void SetValueD421C420(UnkObj21C0E8 *arg0, f32 val)
{
    if (arg0->mFieldD4 != val)
    {
        arg0->mFieldD4 = val;
        WakeAnchorUnit21A910((UnkObj218740 *)arg0);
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

void SortAxes21C640(void *self)
{
    UnkAxes21C640 *arg0 = (UnkAxes21C640 *)self;
    short n = 0;
    for (short i = 0; i < 3; i++)
    {
        if (arg0->mKind24[i] == 1)
            arg0->mOrder120[n++] = i;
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

extern "C" void Init228200__14IVP_Constraint(void *);
extern "C" void Method228260__14IVP_Constraint(void *);
extern "C" void ReadTemplate21C948(void *, void *, void *, void *);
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
    ReadTemplate21C948(arg0, tpl, &arg0->mAxes120, &arg0->mAxes123);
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

#include "../IVPUtil.h"

struct UnkPair21FA08
{
    f32 mWhole00;
    f32 mFraction04;

    UnkPair21FA08() {}
    UnkPair21FA08(f32 t)
    {
        mWhole00 = (f32)(int)t;
        mFraction04 = t - mWhole00;
    }
    f32 Since(const UnkPair21FA08 &o) const { return mWhole00 - o.mWhole00 + mFraction04 - o.mFraction04; }
    f32 Total() const { return mWhole00 + mFraction04; }
};

extern "C" void func_00223658__FPcP13UnkPair223658(void *, UnkPair21FA08 *);
extern "C" void PushSampleShifting222C90__FPcN20(void *, FloatArray *, FloatArray *);
extern "C" void PushSampleRing222E28__FPcN20(void *, FloatArray *, FloatArray *);

static inline FloatArray *Init21FA08(FloatArray *values, int count)
{
    values->mCount00 = count;
    for (int i = count - 1; i >= 0; i--)
        values->mData10[i] = 0.0f;
    values->pad04[0] = 0;
    return values;
}

static inline void SetTime21FA08(FloatArray *values, UnkPair21FA08 t)
{
    func_00223658__FPcP13UnkPair223658(values, &t);
}

struct UnkLast21FA08
{
    FloatArray *mPlace00;
    FloatArray *mSpeed04;
    f32 mTime08;
};

struct UnkRing21FA08
{
    char pad00[8];
    s8 mRoom08;
    char pad09[0xB];
    int mCount14;

    int Count() const { return mCount14; }
    int Room() const { return mRoom08; }
};

struct UnkTrack21FA08
{
    int pad00;
    UnkRing21FA08 *mRing04;
    UnkLast21FA08 mLast08;
};

struct UnkSettings21FA08
{
    char pad00[0x4C];
    int mMode4C;
    char pad50[0x14];
    int mSteps64;
};

struct UnkOwner21FA08
{
    int pad00;
    UnkSettings21FA08 *mSettings04;
};

struct UnkState21FA08
{
    char pad00[0x34];
    int mQuiet34;
};

// Follows the line from the last values to the new ones up to a time ahead of now.
static inline int Follow21FA08(UnkOwner21FA08 *owner, UnkLast21FA08 *last, FloatArray *place, FloatArray *speed, UnkPair21FA08 now, f32 step,
                               FloatArray *outPlace, FloatArray *outSpeed)
{
    f32 ahead = now.Total() + owner->mSettings04->mSteps64 * step;
    UnkPair21FA08 then(last->mTime08);
    f32 passed = now.Since(then);
    if (passed > 1e-6f)
    {
        f32 scale = (ahead - last->mTime08) / passed;
        outPlace->Copy2233D8(place);
        outPlace->Sub223420(last->mPlace00);
        outPlace->Scale223500(scale);
        outPlace->Add223468(last->mPlace00);
        outSpeed->Copy2233D8(speed);
        outSpeed->Sub223420(last->mSpeed04);
        outSpeed->Scale223500(scale);
        outSpeed->Add223468(last->mSpeed04);
        return 1;
    }
    return 0;
}

// Stores new values of a track, and values guessed for a later time, in the way that the settings ask for.
extern "C" void StoreAndGuess21FA08(UnkOwner21FA08 *arg0, UnkTrack21FA08 *track, UnkState21FA08 *state, FloatArray *place, FloatArray *speed,
                                    UnkPair21FA08 *now, f32 step)
{
    // Both rooms are smaller than the elements written to them, as in the game: 0x10 + 12 * 4 and 0x10 + 18 * 4 bytes.
    char roomPlace[0x30];
    char roomSpeed[0x50];
    FloatArray *outPlace = (FloatArray *)roomPlace;
    FloatArray *outSpeed = (FloatArray *)roomSpeed;
    Init21FA08(outPlace, 12);
    Init21FA08(outSpeed, 18);
    switch (arg0->mSettings04->mMode4C)
    {
    case 1:
    {
        UnkRing21FA08 *ring = track->mRing04;
        int count = ring->mCount14;
        if (count < ring->mRoom08)
        {
            if (state->mQuiet34 == 0)
                PushSampleShifting222C90__FPcN20(track->mRing04, place, speed);
            if (Follow21FA08(arg0, &track->mLast08, place, speed, *now, step, outPlace, outSpeed) != 0)
            {
                SetTime21FA08(outPlace, *now);
                SetTime21FA08(outSpeed, *now);
                PushSampleShifting222C90__FPcN20(track->mRing04, outPlace, outSpeed);
            }
        }
        else
        {
            if (state->mQuiet34 == 0)
                PushSampleRing222E28__FPcN20(track->mRing04, place, speed);
            if (Follow21FA08(arg0, &track->mLast08, place, speed, *now, step, outPlace, outSpeed) != 0)
            {
                SetTime21FA08(outPlace, *now);
                SetTime21FA08(outSpeed, *now);
                PushSampleRing222E28__FPcN20(track->mRing04, outPlace, outSpeed);
            }
        }
        break;
    }
    case 0:
        if (state->mQuiet34 == 0)
            PushSampleShifting222C90__FPcN20(track->mRing04, place, speed);
        if (Follow21FA08(arg0, &track->mLast08, place, speed, *now, step, outPlace, outSpeed) != 0)
        {
            SetTime21FA08(outPlace, *now);
            SetTime21FA08(outSpeed, *now);
            PushSampleShifting222C90__FPcN20(track->mRing04, outPlace, outSpeed);
        }
        break;
    }
}

extern "C" void GrowPtrVec20D0B0__FPv(void *);
extern "C" void KeepObjectAwake1F48A0__Fi(void *);
extern "C" void GetObjectMatrixNow1F3EF8__FPvT0(void *, void *);
extern "C" void GetLocalMatrix1F3E90__FiPv(void *, void *);
extern "C" void func_00206660__FPvN20(const void *, const void *, void *);
extern "C" void MatMul209708__FPvN20(const void *, const void *, void *);
extern "C" void func_00209880(const void *, const void *, void *);
extern "C" void Mat3x4Invert205C00__FPff(void *, f32);
extern "C" void MulMatrixRows209800__FPviT0(const void *, const void *, void *);
extern "C" void Matrix3Transpose209A50__FPf(void *);
extern "C" void func_00209908__FPC5VuVecPCvPc(const void *, const void *, void *);
extern "C" void func_002067A0__FPCfPCvPc(const void *, const void *, void *);

struct UnkRows21C948
{
    VuVec mRows00[3];

    UnkRows21C948() {}
};

struct UnkCore21C948
{
    u64 pad00 : 2;
    u64 mFixed : 2;
    u64 pad04 : 60;
};

struct UnkObj21C948
{
    char pad00[0x9C];
    UnkCore21C948 *mCore9C;
};

struct UnkVec21C948
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    void Add(void *item)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0__FPv(this);
        mData04[mCount02] = item;
        mCount02++;
    }
};

struct UnkBreak21C948
{
    f32 mLimit00[6];
    int mKind18[6];
};

struct UnkSide21C948
{
    VuMat mMatrix00;
    UnkObj21C948 *mObj40;
    UnkRows21C948 *mAxes44;
    char pad48[8];
};

struct UnkConstraint21C948
{
    u64 pad00 : 32;
    u64 mState : 2;
    u64 pad22 : 30;
    UnkVec21C948 mCores08;
    char pad10[0xC];
    f32 mField1C;
    f32 mField20;
    int mKind24[6];
    f32 mLow3C[6];
    f32 mHigh54[6];
    f32 mField6C;
    UnkBreak21C948 *mBreak70;
    char pad74[0xC];
    UnkSide21C948 mSide80;
    UnkSide21C948 mSideD0;
    char pad120[6];
    s8 mFixed126;
    s8 mFixed127;
    s8 mLimited128;
    s8 mLimited129;
    s8 pad12A;
    s8 mField12B;
};

struct UnkTemplate21C948
{
    int pad00;
    UnkObj21C948 *mObj04;
    char pad08[0x48];
    VuMat *mMatrix50;
    char pad54[0x3C];
    void *mAxes90;
    UnkObj21C948 *mObj94;
    char pad98[0x48];
    VuMat *mMatrixE0;
    f32 mFieldE4;
    f32 mFieldE8;
    f32 mFieldEC;
    int mKindF0[6];
    f32 mLow108[6];
    f32 mHigh120[6];
    int mBreakKind138[6];
    f32 mBreakLimit150[6];
};

extern "C" void ReadTemplate21C948(void *self, void *from, void *, void *)
{
    UnkConstraint21C948 *arg0 = (UnkConstraint21C948 *)self;
    UnkTemplate21C948 *tpl = (UnkTemplate21C948 *)from;
    arg0->mField12B = 2;
    UnkObj21C948 *objA = tpl->mObj04;
    UnkObj21C948 *objB = tpl->mObj94;
    if (objA != 0)
    {
        UnkCore21C948 *core = objA->mCore9C;
        if (((int)(*(u64 *)core >> 2) & 3) == 0)
            arg0->mCores08.Add(core);
    }
    if (objB != 0)
    {
        UnkCore21C948 *core = objB->mCore9C;
        if (((int)(*(u64 *)core >> 2) & 3) == 0)
            arg0->mCores08.Add(core);
    }
    if (tpl->mMatrixE0 != 0)
        KeepObjectAwake1F48A0__Fi(objA != 0 ? objA : objB);
    VuMat worldA;
    if (objA != 0)
        GetObjectMatrixNow1F3EF8__FPvT0(objA, &worldA);
    else
        MatSetIdentity2090B0(&worldA);
    VuMat worldB;
    if (objB != 0)
        GetObjectMatrixNow1F3EF8__FPvT0(objB, &worldB);
    else
        MatSetIdentity2090B0(&worldB);
    VuMat between;
    func_00206660__FPvN20(&worldA, &worldB, &between);
    VuMat localA;
    if (objA != 0)
        GetLocalMatrix1F3E90__FiPv(objA, &localA);
    else
        MatSetIdentity2090B0(&localA);
    VuMat localB;
    if (objB != 0)
        GetLocalMatrix1F3E90__FiPv(objB, &localB);
    else
        MatSetIdentity2090B0(&localB);
    VuMat half;
    MatMul209708__FPvN20(&localA, &between, &half);
    VuMat whole;
    func_00209880(&half, &localB, &whole);
    if (tpl->mMatrix50 != 0)
    {
        MatMul209708__FPvN20(&localA, tpl->mMatrix50, &arg0->mSide80.mMatrix00);
        Mat3x4Invert205C00__FPff(&arg0->mSide80.mMatrix00, 1e-10f);
    }
    else
    {
        *(VuMat *)((char *)self + 0x80) = localA;
        Mat3x4Invert205C00__FPff(&arg0->mSide80.mMatrix00, 1e-10f);
    }
    if (tpl->mMatrixE0 != 0)
    {
        MatMul209708__FPvN20(&localB, tpl->mMatrixE0, &arg0->mSideD0.mMatrix00);
        Mat3x4Invert205C00__FPff(&arg0->mSideD0.mMatrix00, 1e-10f);
    }
    else
        MatMul209708__FPvN20(&arg0->mSide80.mMatrix00, &whole, &arg0->mSideD0.mMatrix00);
    if (tpl->mAxes90 != 0)
    {
        arg0->mSide80.mAxes44 = new UnkRows21C948;
        MulMatrixRows209800__FPviT0(&localA, tpl->mAxes90, arg0->mSide80.mAxes44);
        Matrix3Transpose209A50__FPf(arg0->mSide80.mAxes44);
        UnkRows21C948 turned;
        func_00209908__FPC5VuVecPCvPc(&arg0->mSide80.mMatrix00, arg0->mSide80.mAxes44, &turned);
        arg0->mSideD0.mAxes44 = new UnkRows21C948;
        func_002067A0__FPCfPCvPc(&turned, &arg0->mSideD0.mMatrix00, arg0->mSideD0.mAxes44);
    }
    else
    {
        arg0->mSide80.mAxes44 = 0;
        arg0->mSideD0.mAxes44 = 0;
    }
    arg0->mSide80.mObj40 = objA;
    arg0->mSideD0.mObj40 = objB;
    arg0->mKind24[0] = tpl->mKindF0[0];
    arg0->mKind24[1] = tpl->mKindF0[1];
    arg0->mKind24[2] = tpl->mKindF0[2];
    arg0->mKind24[3] = tpl->mKindF0[3];
    arg0->mKind24[4] = tpl->mKindF0[4];
    arg0->mKind24[5] = tpl->mKindF0[5];
    arg0->mFixed126 = arg0->mFixed127 = arg0->mLimited128 = arg0->mLimited129 = 0;
    SortAxes21C640(arg0);
    SortRotationAxes21C7D0(arg0);
    arg0->mField1C = tpl->mFieldE4;
    arg0->mField20 = tpl->mFieldE8 / arg0->mField1C;
    arg0->mField6C = tpl->mFieldEC;
    int breaks = 0;
    for (int i = 0; i < 6; i++)
    {
        arg0->mHigh54[i] = tpl->mHigh120[i];
        arg0->mLow3C[i] = tpl->mLow108[i];
        if (tpl->mBreakKind138[i] != 0)
            breaks = 1;
    }
    if (breaks != 0)
    {
        arg0->mBreak70 = (UnkBreak21C948 *)__builtin_new(0x30);
        for (s16 i = 0; i < 6; i++)
        {
            arg0->mBreak70->mLimit00[i] = tpl->mBreakLimit150[i];
            arg0->mBreak70->mKind18[i] = tpl->mBreakKind138[i];
        }
    }
    else
        arg0->mBreak70 = 0;
    arg0->mState = 0;
}

struct UnkAxes21C7D0
{
    char pad00[0x24];
    int mKind24[6];
    char pad3C[0xE7];
    s8 mOrder123[3];
    u8 mFixed126;
    u8 mFixed127;
    u8 mLimited128;
    u8 mLimited129;
    s8 mTotal12A;
};

// Sorts the three axes of rotation by kind, the fixed first and the free last, and counts the fixed and the limited ones.
void SortRotationAxes21C7D0(void *self)
{
    UnkAxes21C7D0 *arg0 = (UnkAxes21C7D0 *)self;
    int n = 0;
    int *kind = arg0->mKind24;
    for (int i = 0; i < 3; i++)
    {
        if (kind[i + 3] == 1)
            arg0->mOrder123[n++] = i;
    }
    for (int i = 0; i < 3; i++)
    {
        if (kind[i + 3] == 2)
            arg0->mOrder123[n++] = i;
    }
    for (int i = 0; i < 3; i++)
    {
        if (kind[i + 3] == 0)
            arg0->mOrder123[n++] = i;
    }
    arg0->mLimited129 = 0;
    arg0->mFixed127 = 0;
    if (arg0->mKind24[3] == 1)
        arg0->mFixed127 = 1;
    if (arg0->mKind24[3] & 2)
        arg0->mLimited129++;
    if (arg0->mKind24[4] == 1)
        arg0->mFixed127++;
    if (arg0->mKind24[4] & 2)
        arg0->mLimited129++;
    if (arg0->mKind24[5] == 1)
        arg0->mFixed127++;
    if (arg0->mKind24[5] & 2)
        arg0->mLimited129++;
    arg0->mTotal12A = arg0->mFixed126 + arg0->mFixed127 + arg0->mLimited128 + arg0->mLimited129;
}

extern "C" void WakeAnchorUnit21A910__FP12UnkObj218740(void *);

struct UnkValue21C238
{
    char pad00[0x1C];
    f32 mValue1C;
};

struct UnkActuator21C238
{
    char pad00[0xA4];
    f32 mFieldA4;
    f32 mScaleA8;
    f32 mFieldAC;
    f32 mFieldB0;
    f32 mFieldB4;
    char padB8[0x28];
    UnkValue21C238 *mValuesE0[4];
};

// One of the four values that an actuator follows has changed: takes it. Stops the game for any other one.
extern "C" void TakeValue21C238(UnkActuator21C238 *arg0, UnkValue21C238 *value)
{
    if (value == arg0->mValuesE0[0])
    {
        if (arg0->mFieldA4 != value->mValue1C)
        {
            arg0->mFieldA4 = value->mValue1C;
            WakeAnchorUnit21A910__FP12UnkObj218740(arg0);
        }
    }
    else if (value == arg0->mValuesE0[1])
    {
        arg0->mFieldAC = value->mValue1C * arg0->mScaleA8;
        WakeAnchorUnit21A910__FP12UnkObj218740(arg0);
    }
    else if (value == arg0->mValuesE0[2])
    {
        arg0->mFieldB0 = value->mValue1C * arg0->mScaleA8;
        WakeAnchorUnit21A910__FP12UnkObj218740(arg0);
    }
    else if (value == arg0->mValuesE0[3])
    {
        arg0->mFieldB4 = value->mValue1C * arg0->mScaleA8;
        WakeAnchorUnit21A910__FP12UnkObj218740(arg0);
    }
    else
    {
        *(int *)0 = 0;
    }
}
