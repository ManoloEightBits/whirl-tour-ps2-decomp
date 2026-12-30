#include "common/ftoi.h"
#include "common/libc.h"
#include "common/vu0.h"

#include "game/Scooter.h"

#include "game/CollisionListeners.h"

#include "game/Tricks.h"

#include "game/GameCtx.h"

#include "game/SoundEffect.h"
#include "game/IVP_Ray_Cast.h"
#include "game/GL.h"
#include "game/Controllers.h"

int PickRandomEntry11A940(void *obj); // 0x0011A940

int func_001850D0(void *obj, UnkTrickSeq *seq); // 0x001850D0: nonzero when obj accepts seq


void PhysicsClear1F34B0(void *obj, int flag); // 0x001F34B0
void QueueAnimById11A3E0(void *obj, int id);        // 0x0011A3E0
void func_0011A590(void *obj);                // 0x0011A590
void SetFieldsACB01BC438(void *obj, f32 a, f32 b);  // 0x001BC438
f32 GetSickMeterMax1255C8();                          // 0x001255C8: the adrenaline cap
int GetTrickField20125968(int id);                    // 0x00125968
void AddComboTrick185F50(TrickCombo *, UnkScooterArgC *); // 0x00185F50

struct UnkScooterTimer
{
    u32 mFlags00; // 0x00
    u32 mMask04;  // 0x04
    f32 mTimer08; // 0x08
    f32 mDur0C;   // 0x0C

    void Init(u32 mask, f32 dur);      // 0x0017E0E0
    void Set(u32 mask, f32 dur)
    {
        mFlags00 = 0;
        mMask04 = mask;
        mTimer08 = dur;
        mDur0C = dur;
    }
};

extern "C" void AddToDrawList150FD0(int, void *, void *, void *);

extern void func_00172D10();

extern void DrawScooter17F050(Scooter *);

struct UnkObjDef;
UnkObjDef *FindPickupDef(const char *name);                              // 0x00126518
int FindResourceOfType5_1262B0(int id);                                               // 0x001262B0
int HashStringCRC32(const char *s);                                     // 0x001E56C8
void MatToQuat1B2DF0(Vec4f *out, void *arg);                             // 0x001B2DF0
struct IVP_Real_Object_Stub *func_00116560(UnkObjDef *, const Vec3f *, const Vec4f *, int); // 0x00116560
extern "C" void func_001F48E0(int, struct IVP_Real_Object_Stub *, f32);             // 0x001F48E0

void Scooter::CreatePlayerCollision(int arg1, Vec3f *arg2)
{
    char buf[0x100];
    Vec4f quat;
    Vec3f pos;
    int col;

    sprintf(buf, "ics|convex|%s", arg1);
    col = FindResourceOfType5_1262B0(HashStringCRC32(buf));
    if (col == 0)
    {
        col = FindResourceOfType5_1262B0(HashStringCRC32("ics|convex|defaultenemy"));
    }
    MatToQuat1B2DF0(&quat, GetPtr130());
    pos.z = arg2->z;
    pos.x = arg2->x;
    pos.y = arg2->y - 0.4f;
    mPhysObj1D8 = func_00116560(FindPickupDef("objplayercollision"), &pos, &quat, col);
    mField1DC = new IP_RotCtrl((UnkCtrlObj *)mField1D0, 0.8f);
    func_001F48E0(mField1D0, mPhysObj1D8, -1.0f);
}

void DrawNodes17F1B0(Scooter *);

extern void Action18EFD8_18F980();

extern int data_002659D4;

static inline void SetSoundPos172A18(SoundEffect *s, const Vec3f &v)
{
    s->mPos00.x = v.x;
    s->mPos00.y = v.y;
    s->mPos00.z = v.z;
}

void func_00172A18(Scooter *arg0)
{
    f32 ratio = arg0->mField90 / arg0->mParams1C0->mField7C;
    f32 scale = 1.0f;
    int i;
    if (ratio < 1.0f)
        scale = ratio * 0.5f + 0.5f;

    for (i = 0; i < 1; i++)
    {
        SetSoundPos172A18(arg0->mField344[i], arg0->mPos78);
        SetSoundPos172A18(arg0->mField348[i], arg0->mPos78);
        SetSoundPos172A18(arg0->mField34C[i], arg0->mPos78);
        SetSoundPos172A18(arg0->mField350[i], arg0->mPos78);
        SetSoundPos172A18(arg0->mField354[i], arg0->mPos78);
        switch (*(int *)arg0->mState208)
        {
        case 1:
        case 3:
        case 10:
        case 11:
        case 12:
            arg0->mField354[i]->mField20 = 1.1f;
            break;
        case 5:
        case 7:
        case 14:
            arg0->mField354[i]->mField20 = scale;
            break;
        }
    }

    SetSoundPos172A18(arg0->mField358, arg0->mPos78);
    SetSoundPos172A18(arg0->mField370, arg0->mPos78);

    if (arg0->mField364 != 0)
    {
        if (!(arg0->mFlags18 & 0x20))
        {
            for (i = 0; i < arg0->mParams1C0->mField504; i++)
                arg0->mField350[i]->Release141A18();
            for (i = 0; i < arg0->mParams1C0->mField50C; i++)
                arg0->mField354[i]->Start1419A0(0);
            arg0->mField364 = 0;
        }
    }
    else if (arg0->mFlags18 & 0x20)
    {
        for (i = 0; i < arg0->mParams1C0->mField504; i++)
            arg0->mField350[i]->Start1419A0(0);
        for (i = 0; i < arg0->mParams1C0->mField50C; i++)
            arg0->mField354[i]->Release141A18();
        arg0->mField364 = 1;
    }
}

void UnkScooterTimer::Init(u32 mask, f32 dur)
{
    mFlags00 = 0;
    mMask04 = mask;
    mTimer08 = dur;
    mDur0C = dur;
}

void Scooter::Method17E298()
{
}

int Scooter::GetField18()
{
    return mFlags18;
}

f32 Scooter::GetField70()
{
    return mHealth;
}

int Scooter::GetScore17E448()
{
    return mScore6C;
}

void Scooter::SetStateFlag1000017E450()
{
    mState208->mFlags04 |= 0x10000;
}

void Scooter::ClearStateFlag1000017E468()
{
    mState208->mFlags04 &= 0xFFFF;
}

int Scooter::GetStateFlag1000017E478()
{
    return mState208->mFlags04 & 0x10000;
}

void Scooter::SetFlag18_8_17E490()
{
    mFlags18 |= 8;
}

void Scooter::ClearFlag18_8_17E4A0()
{
    *(int *)&mFlags18 &= ~8;
}

int Scooter::GetScooterState17E4B8()
{
    return mState208->mState00;
}

void Scooter::ClearField9C()
{
    *(int *)&mField9C = 0;
}

int Scooter::HasField52C_17E4D0()
{
    return mField52C != 0;
}

void Scooter::SetManualBalance17E4E0(f32 v)
{
    mManualBalance544 = v;
}

void Scooter::SetGrindBalance17E4E8(f32 v)
{
    mGrindBalance558 = v;
}

void Scooter::SetLipBalance17E4F0(f32 v)
{
    mLipBalance5BC = v;
}

void Scooter::SetFieldCC(int v)
{
    mFieldCC = v;
}

void Scooter::SetFieldC8(f32 v)
{
    mFieldC8 = v;
}

f32 Scooter::GetBoostedSpeed17E508()
{
    f32 mul = 1.0f;
    if (mFlags18 & 0x400)
        mul = mParams1C0->mAdrenaline158;
    if (mSpeedBoostAmount > 0.0f)
        mul *= mSpeedBoostDuration;
    return mFieldC8 * mul;
}

f32 Scooter::GetSpinBoost17E558()
{
    if (mSpinBoostAmount > 0.0f)
        return mSpinBoostDuration;
    return 1.0f;
}

f32 Scooter::GetJumpBoost17E588()
{
    if (mJumpBoostAmount > 0.0f)
        return mJumpBoostDuration;
    return 1.0f;
}

f32 Scooter::GetBalanceBoost17E5B8()
{
    if (mBalanceBoostAmount > 0.0f)
        return mBalanceBoostDuration;
    return 1.0f;
}

f32 Scooter::GetScaledParam7C17E5E8()
{
    f32 mul = 1.0f;
    if (mFlags18 & 0x400)
        mul = mParams1C0->mAdrenaline158;
    if (mSpeedBoostAmount > 0.0f)
        mul *= mSpeedBoostDuration;
    return mFieldC8 * mul * mParams1C0->mField7C;
}

f32 Scooter::GetScaledParam6817E640()
{
    f32 mul = 1.0f;
    if (mFlags18 & 0x400)
        mul = mParams1C0->mAdrenaline158;
    if (mSpeedBoostAmount > 0.0f)
        mul *= mSpeedBoostDuration;
    return mFieldC8 * mul * mParams1C0->mField68;
}

f32 Scooter::GetBoostedMinSpeed17E698()
{
    f32 mul = 1.0f;
    if (mFlags18 & 0x400)
        mul = mParams1C0->mAdrenaline158;
    if (mSpeedBoostAmount > 0.0f)
        mul *= mSpeedBoostDuration;
    return mFieldC8 * mul * mParams1C0->mSpeedMin118;
}

int Scooter::GetField504()
{
    return mField504;
}

int Scooter::GetField508()
{
    return mField508;
}

int Scooter::GetField50C()
{
    return mField50C;
}

void Scooter::ClearFields50C_508()
{
    mField508 = 0;
    mField50C = 0;
}

f32 Scooter::ScaleRampLaunch(f32 v)
{
    if (gGameCtx262250->mLevelKind18 == 1)
        v = (v - 1.0f) * mParams1C0->mRampLaunch15C + 1.0f;
    return v;
}

f32 Scooter::ScaleWedgeLaunch(f32 v)
{
    if (gGameCtx262250->mLevelKind18 == 1)
        v = (v - 1.0f) * mParams1C0->mWedgeLaunch160 + 1.0f;
    return v;
}

f32 Scooter::RandomStartAcc124()
{
    f32 val = mParams1C0->mStartAcc124;
    if ((rand() % 101 - 50) * 0.02f < 0.0f)
        val = -val;
    return val;
}

f32 Scooter::RandomStartAcc100()
{
    f32 val = mParams1C0->mStartAcc100;
    if ((rand() % 101 - 50) * 0.02f < 0.0f)
        val = -val;
    return val;
}

f32 Scooter::RandomStartAcc13C()
{
    f32 val = mParams1C0->mStartAcc13C;
    if ((rand() % 101 - 50) * 0.02f < 0.0f)
        val = -val;
    return val;
}

Vec3f *Scooter::GetPtr194()
{
    return &mVec194;
}

void Scooter::SetVec194(Vec3f *v)
{
    Vec3f *d = &mVec194; // the local pointer is what keeps the addiu (direct member stores fold it)
    d->x = v->x;
    d->y = v->y;
    d->z = v->z;
}

int Scooter::GetField500()
{
    return (int)mCombo500;
}

void Scooter::SetActorAndClear1D8(void *actor)
{
    mPhysObj1D8->mActorA8 = (DD_ActorInfo *)actor;
    PhysicsClear1F34B0(mPhysObj1D8, 1);
}

f32 Scooter::GetStatFactor()
{
    if (mState208->mState00 == 1 && mField210 >= 0 &&
        (GetTrickField20125968(mField210) == 3 || GetTrickField20125968(mField210) == 4))
        return 1.0f;
    if (mState208->mState00 == 13)
        return 1.0f;
    if (mBoostState != 0)
        return mField634 * 0.5f;
    return 0.0f;
}

int Scooter::IsBoostInactive()
{
    return mBoostState < 1;
}

int Scooter::IsBoostUnavailable()
{
    return ~(u32)mBoostState >> 31;
}

void Scooter::SetBoostField62C(f32 val)
{
    mField62C = val;
}

void Scooter::SetBoostField630(f32 val)
{
    mField630 = val;
}

void Scooter::ApplySpecialAction(int mode)
{
    if (mBoostState != 0)
    {
        if (mode)
            mScore6C += GetAttackKill125808();
        else
            mScore6C += GetAttackScore1257E0();
        return;
    }
    AddComboHit186080(mCombo500, mode);
}

void Scooter::TakeDamage(f32 amount)
{
    UnkScooterState *state = mState208;
    if (!(state->mFlags04 & 0x02400000) && state->mState00 != 6 && state->mState00 != 4)
    {
        if (!(mFlags18 & 8))
            mHealth -= amount * 100.0f;
        // The do { } while (0) (probably a macro) is required: without it GCC keeps amount in
        // $f13 from the start and `this` in $a2, and schedules the argument setup differently.
        do
        {
            mState208->mFlags04 |= 0x02000000;
            mState208->mField24 = 0;
        } while (0);
        mField36C = 1;
        SetFieldsACB01BC438(mField1A8, 0.1f, amount);
    }
}

void Scooter::func_0017EB48()
{
    QueueAnimById17ED58(0x11093);
    SetFieldsACB01BC438(mField1A8, 0.1f, 1.0f);
}

void Scooter::AddHealth(f32 percent)
{
    mHealth += percent * 100.0f;
    if (mHealth > 100.0f)
        mHealth = 100.0f;
}

void Scooter::AddSpeedBoost(f32 amount, f32 dur)
{
    mSpeedBoostAmount = amount;
    mSpeedBoostDuration = dur;
}

void Scooter::AddSpinBoost(f32 amount, f32 dur)
{
    mSpinBoostAmount = amount;
    mSpinBoostDuration = dur;
}

void Scooter::AddJumpBoost(f32 amount, f32 dur)
{
    mJumpBoostAmount = amount;
    mJumpBoostDuration = dur;
}

void Scooter::AddBalanceBoost(f32 amount, f32 dur)
{
    mBalanceBoostAmount = amount;
    mBalanceBoostDuration = dur;
}

int Scooter::GetField1D0()
{
    return mField1D0;
}

int Scooter::GetField1CC()
{
    return mField1CC;
}

f32 Scooter::GetField90()
{
    return mField90;
}

void *Scooter::GetPtr84()
{
    return mBlock84;
}

void *Scooter::GetPtr130()
{
    return mBlock130;
}

void *Scooter::GetPtrE0()
{
    return mBlockE0;
}

f32 Scooter::GetField98()
{
    return mField98;
}

void Scooter::SetField180(f32 val)
{
    mField180 = val;
}

void Scooter::EnableField170()
{
    mField170 = 1;
}

void Scooter::DisableField170()
{
    mField170 = 0;
}

void Scooter::SetVec174(f32 x, f32 y, f32 z)
{
    mVec174X = x;
    mVec174Y = y;
    mVec174Z = z;
}

Vec3f *Scooter::GetPtr78()
{
    return &mPos78;
}

void *Scooter::GetField1A0()
{
    return mField1A0;
}

int Scooter::IsGrounded()
{
    return (mFlags18 & 4) || mGround68 != 0;
}

int Scooter::HasAdrenaline()
{
    if (mAdrenaline > 0.0f)
        return 1;
    return 0;
}

f32 Scooter::AddAdrenaline(f32 amount)
{
    f32 max = GetSickMeterMax1255C8();
    f32 next = mAdrenaline + amount;
    if (next > max)
    {
        mAdrenaline = max;
        return next - max;
    }
    mAdrenaline = next;
    return amount;
}

#ifdef NON_MATCHING
// 0x0017ED28: 7 instructions apart: the game keeps the old value in $f2 and the zero in $f0.
// The zero store is in the delay slot of a bc1tl there. Result variables, do/while(0), reordered conditions,
// -ffast-math and a zero variable did not change it.
f32 Scooter::ConsumeAdrenaline(f32 amount)
{
    f32 old = mAdrenaline;
    if (old - amount < 0.0f)
    {
        mAdrenaline = 0.0f;
        return old;
    }
    mAdrenaline = old - amount;
    return amount;
}
#endif

void Scooter::QueueAnimById17ED58(int arg)
{
    QueueAnimById11A3E0(mField1A0, arg);
}

void Scooter::QueueAnimsById17ED78(const int *list)
{
    while (*list != 0)
    {
        QueueAnimById11A3E0(mField1A0, *list);
        list++;
    }
}

void Scooter::func_0017EDD0()
{
    func_0011A590(mField1A0);
}

void Scooter::func_0017EDF0(int flag)
{
    QueueAnimById11A3E0(mField1A0, !flag ? 0x11128 : 0x10128);
}

void Scooter::func_0017EE28(int flag)
{
    QueueAnimById11A3E0(mField1A0, !flag ? 0x110AD : 0x100AD);
}

void ResetNode194F90(UnkNode *); // 0x00194F90

void Scooter::ResetAllNodes17EE60()
{
    mField35C = -1;
    for (int i = 0; i < 1; i++)
    {
        mField344[i]->Release141A18();
    }
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < mCounts284[i]; j++)
        {
            ResetNode194F90(mNodes2E4[i + j]);
        }
    }
}

void Scooter::PlayRandomSound17EF30()
{
    int v = PickRandomEntry11A940(mField368);
    if (v != 0)
    {
        mField370->Release141A18();
        mField370->SetSoundId(v);
        mField370->Start1419A0(0);
    }
}

void PushViewMatrices198BE8(void *);
void Method198C78__12UnkObj198C78(void *) __asm__("Method198C78__12UnkObj198C78");
void func_00119560(void *, u8, int);

void DrawScooter17F050(Scooter *arg0)
{
    char *p = (char *)arg0;
    PushViewMatrices198BE8(*(void **)(p + 0x10));
    glPushMatrix();
    glMultMatrixf((f32 *)(p + 0x130));
    glTranslatef(0.0f, *(f32 *)(p + 0x180) + -0.4f, 0.0f);
    if (*(int *)(p + 0x170) != 0)
    {
        glScalef(*(f32 *)(p + 0x174), *(f32 *)(p + 0x178), *(f32 *)(p + 0x17C));
    }
    func_00119560(*(void **)(p + 0x1A0), 0, 0);
    glPopMatrix();
    Method198C78__12UnkObj198C78(*(void **)(p + 0x10));
}

void LoadTrickState17F328(Scooter *arg0, UnkTrickState *arg1)
{
    char *p = (char *)arg0;
    char *q = p + 0x4AC;
    for (int i = 0; i < 0x4E; i++)
    {
        q[i - 0x138] = *((u8 *)arg1->GetPtr00() + i);
        q[i - 0xEA] = *((u8 *)arg1->GetPtr4E() + i);
        q[i - 0x9C] = *((u8 *)arg1->GetPtr9C() + i);
        u8 v = *((u8 *)arg1->GetPtrEA() + i);
        q[i] = -1;
        q[i - 0x4E] = v;
    }
    *(s8 *)(p + 0x4F7) = 2;
    *(s8 *)(p + 0x4F5) = 1;
    *(s8 *)(p + 0x4E8) = 0;
}

void DrawListAddScooter17F288(Scooter *arg0, void *arg1, void *arg2)
{
    void *pos = (char *)arg0 + 0x78;
    AddToDrawList150FD0(8, (void *)func_00172D10, arg0, pos);
    if (data_002659D4 == 0)
    {
        AddToDrawList150FD0(0x100, (void *)DrawScooter17F050, arg0, pos);
    }
    AddToDrawList150FD0(1, (void *)Action18EFD8_18F980, *(void **)((char *)arg0 + 0x1F0), pos);
    AddToDrawList150FD0(1, (void *)DrawNodes17F1B0, arg0, pos);
}

void Scooter::Action1850D0(int seq)
{
    func_001850D0(mField20C, GetTrickSeq1258F8(seq));
}

void Scooter::SetFields280And27C_17F500(int a, int b)
{
    mField27C = b;
    mField280 = a;
}

void Scooter::ResetField518_17F568()
{
    mField518 = 0;
    mField510 = mField98;
}

void Scooter::AddTrickToCombo17F690(int arg)
{
    int prev;
    if (mCombo500->mCount04 != 0)
        prev = GetComboScore1860F0(mCombo500);
    else
        prev = 0;
    AddComboTrick185E20(mCombo500, arg);
    f32 diff = GetComboScore1860F0(mCombo500) - prev;
    asm("");
    mAdrenaline += diff;
}

int Scooter::IsComboEmpty17F718()
{
    return mCombo500->mCount04 == 0;
}

void Scooter::AddTrickToCombo17F790(UnkScooterArgC *arg)
{
    if (arg->mField0C > 0)
        AddComboTrick185F50(mCombo500, arg);
}

f32 Scooter::func_0017F820()
{
    f32 mul = 1.0f;
    if (mFlags18 & 0x400)
        mul = mParams1C0->mAdrenaline158;
    if (mSpeedBoostAmount > 0.0f)
        mul *= mSpeedBoostDuration;
    return mField9C * (mField90 / (mFieldC8 * mul * mParams1C0->mField7C)) * -0.43633235f;
}

void Scooter::AddToCoreVec9017F898(f32 x, f32 y, f32 z)
{
    Vec3f v;
    v.x = x;
    v.y = y;
    v.z = z;
    UnkScooterSub1CC *sub = (UnkScooterSub1CC *)mField1CC;
    sub->mSub24->mField90 += v.x;
    sub->mSub24->mField94 += v.y;
    sub->mSub24->mField98 += v.z;
}

int Scooter::Method17F8F0(f32 v)
{
    int trick = -1;
    if (v < mField90)
    {
        if (func_001850D0(mField20C, GetTrickSeq1258F8(0x27)) != 0)
            trick = 0x4F;
        else
            trick = (func_001850D0(mField20C, GetTrickSeq1258F8(0x26)) != 0) ? 0x50 : -1;
    }
    return trick;
}

extern "C" int GetEntry7C_8__9AnimModeli(void *, int);
extern "C" int Action1B89A0__9AnimModel(void *);
extern "C" void *GetField50__9AnimModel(void *);
extern "C" f32 GetDuration44_40__11AnimClip1B7(int);
extern "C" f32 GetField30__13AnimPlayer1B8(void *);

int Scooter::IsWithinLandTime()
{
    int ret = 0;
    if (mField210 != -1)
    {
        f32 durs[4];
        int count = 0;
        int *list = (int *)GetTrickField48125AE8(mField210);
        if (*list != 0)
        {
            int *p = list;
            f32 *dst = durs;
            do
            {
                int v = *p;
                count++;
                p++;
                *dst++ = GetDuration44_40__11AnimClip1B7(GetEntry7C_8__9AnimModeli(mField1A0, v & 0xFFF));
            } while (*p != 0);
        }
        if (Action1B89A0__9AnimModel(mField1A0) == (list[count - 1] & 0xFFF))
        {
            if (((durs[count - 1] - GetField30__13AnimPlayer1B8(GetField50__9AnimModel(mField1A0))) * 0.00020833334f) < mParams1C0->mLandTime16C)
            {
                ret = 1;
            }
        }
    }
    else
    {
        ret = 1;
    }
    return ret;
}

struct UnkScooterSub368_173950
{
    char mPad00[0x30];
    int mField30;
};

int PickRandomEntry11A940(void *, int);

void func_00173950(Scooter *arg0, int arg1)
{
    if (arg0->mCombo500->mCount04 != 0)
    {
        int prev = GetComboScore1860F0(arg0->mCombo500);
        EndCombo185B78(arg0->mCombo500, arg1);
        if (arg1 != 0)
        {
            f32 diff = (f32)(GetComboScore1860F0(arg0->mCombo500) - prev);
            asm("");
            arg0->mAdrenaline += diff;
            int cur = GetComboScore1860F0(arg0->mCombo500);
            arg0->mScore6C += cur;
            arg0->mField508 = 1;
            if (arg0->mField368 != 0 && GetComboScore1860F0(arg0->mCombo500) >= ((UnkScooterSub368_173950 *)arg0->mField368)->mField30)
            {
                int snd = PickRandomEntry11A940(arg0->mField368, 2);
                if (snd != 0)
                {
                    arg0->mField370->Release141A18();
                    arg0->mField370->SetSoundId(snd);
                    arg0->mField370->Start1419A0(0);
                }
            }
        }
        else
        {
            arg0->mField50C = 1;
        }
        arg0->mField504 = GetComboScore1860F0(arg0->mCombo500);
        *(int *)&arg0->mField638 = -1;
    }
    arg0->mField510 = 0;
    arg0->mField514 = 0;
    int *v1 = (int *)((char *)arg0 + 0x544);
    int *v2 = (int *)((char *)arg0 + 0x558);
    int *v3 = (int *)((char *)arg0 + 0x5BC);
    arg0->mManualBalance544 = 0;
    v1[2] = 0;
    asm("");
    v1[1] = 0;
    arg0->mGrindBalance558 = 0;
    v2[2] = 0;
    asm("");
    v2[1] = 0;
    arg0->mLipBalance5BC = 0;
    v3[2] = 0;
    asm("");
    v3[1] = 0;
    *(int *)((char *)arg0 + 0x5C8) = 0;
    asm("");
    *(int *)((char *)arg0 + 0x56C) = 0;
    asm("");
    *(int *)((char *)arg0 + 0x570) = 0;
}

void GetObjectTransformNow1F3F30(int, void *, void *);
extern "C" float sqrtf(float);

void func_00174348(Scooter *arg0, f32) // the callers pass the time step; the body does not read it
{
    Vec3f sp0;
    char sp10[0x10];
    Vec3f sp20;
    GetObjectTransformNow1F3F30(arg0->mField1D0, sp10, &sp0);
    Vec3f *p78 = (Vec3f *)((char *)arg0 + 0x78);
    p78->x = sp0.x;
    p78->y = sp0.y;
    p78->z = sp0.z;
    char *s = *(char **)(arg0->mField1CC + 0x24);
    f32 vx = *(f32 *)(s + 0xB0);
    do { *(f32 *)((char *)arg0 + 0x84) = vx; } while (0);
    f32 vy = *(f32 *)(s + 0xB4);
    do { *(f32 *)((char *)arg0 + 0x88) = vy; } while (0);
    f32 vz = *(f32 *)(s + 0xB8);
    do { *(f32 *)((char *)arg0 + 0x8C) = vz; } while (0);
    Vec3f *v84 = (Vec3f *)((char *)arg0 + 0x84);
    Vec3f *vD4 = (Vec3f *)((char *)arg0 + 0xD4);
    arg0->mField90 = sqrtf(vx * vx + v84->y * v84->y + v84->z * v84->z);
    f32 dot = vx * vD4->x + v84->y * vD4->y + v84->z * vD4->z;
    f32 dx = vx - dot * vD4->x;
    f32 dy = v84->y - dot * vD4->y;
    f32 dz = v84->z - dot * vD4->z;
    sp20.x = dx;
    sp20.y = dy;
    sp20.z = dz;
    arg0->mField94 = sqrtf(dx * dx + dy * dy + dz * dz);
}

f32 Vec3Normalize1B50D8(Vec3f *);
extern "C" f32 Acos1B1850__Fv(f32);
f32 FastAtan2_1B1048(f32, f32);

#ifdef NON_MATCHING
// 0x00174448: 24 lines of 121: the order of the loads of the cross product and of the projection. Tried: the six orders of the three
// components with both orders of the factors, locals, the inlines SetVecCross and DotVec, do { } while (0), four permuter runs (best 16).
f32 func_00174448(Scooter *arg0, Vec3f *arg1)
{
    f32 c;
    f32 ang;
    Vec3f sp0;
    f32 dot;
    Vec3f sp10;
    Vec3f sp20;
    Vec3f sp30;

    sp10.y = 0.0f;
    Vec3f *d4 = (Vec3f *)(((char *)arg0 + 0xD4));
    sp10.z = d4->x;
    sp10.x = -d4->z;
    Vec3Normalize1B50D8(&sp10);

    __typeof__(sp10.y) tmp4 = sp10.y;
    sp0.y = d4->x * sp10.z - sp10.x * d4->z;
    sp0.z = d4->y * sp10.x - d4->x * tmp4;
    sp0.x = d4->z * sp10.y - d4->y * sp10.z;
    Vec3Normalize1B50D8(&sp0);

    __typeof__(d4->y) tmp2 = d4->y;
    __typeof__(d4->z) tmp3 = d4->z;
    dot = arg1->x * d4->x + arg1->y * tmp2 + arg1->z * tmp3;
    sp20.x = arg1->x - dot * d4->x;
    sp20.y = arg1->y - dot * d4->y;
    sp20.z = arg1->z - dot * d4->z;
    Vec3Normalize1B50D8(&sp20);

    c = sp20.x * sp0.x + sp20.y * sp0.y + sp20.z * sp0.z;
    if (1.0f < c)
        c = 1.0f;
    else if (c < -1.0f)
        c = -1.0f;
    ang = Acos1B1850__Fv(c);
    if (sp20.x * sp10.x + sp20.y * sp10.y + sp20.z * sp10.z < 0.0f)
        ang = -ang;
    sp30.x = -sp10.z;
    sp30.y = 0.0f;
    sp30.z = sp10.x;
    Vec3Normalize1B50D8(&sp30);
    return ang + FastAtan2_1B1048(sp30.x, sp30.z);
}
#endif

extern "C" {
void Action1B88F0__9AnimModel(void *);
void Action1B8908__9AnimModel(void *);
void SetField54__9AnimModelf(void *, f32);
void AddSpinSwitchBonus186040__12UnkObj186040(void *);
}

void func_00177050(char *arg0, char *arg1)
{
    Action1B88F0__9AnimModel(*(void **)(arg1 + 0x1A0));
    Action1B8908__9AnimModel(*(void **)(arg1 + 0x1A0));
    SetField54__9AnimModelf(*(void **)(arg1 + 0x1A0), 1.0f);
    *(int *)(arg0 + 0x4) &= ~0x38000000;
    do {
        *(int *)(*(char **)(arg1 + 0x1CC) + 0x4) &= ~7;
        do { *(int *)(arg0 + 0x4) = 0; } while (0);
        *(int *)(arg1 + 0x18) &= ~0x100;
    } while (0);
    QueueAnimById11A3E0(*(void **)(arg1 + 0x1A0), 0x11101);
    if (*(int *)(arg1 + 0x518) != 0)
    {
        int dir = 0;
        while (fabsf(*(f32 *)(arg1 + 0x98) - *(f32 *)(arg1 + 0x510)) >= 2.6179938f)
        {
            dir = (*(f32 *)(arg1 + 0x510) < *(f32 *)(arg1 + 0x98)) ? 1 : -1;
            *(int *)(*(char **)(arg1 + 0x500) + 0x298) += 1;
            *(f32 *)(arg1 + 0x510) += (*(f32 *)(arg1 + 0x98) - *(f32 *)(arg1 + 0x510) >= 0.0f) ? 3.1415927f : -3.1415927f;
        }
        if (dir != 0)
        {
            int cur514 = *(int *)(arg1 + 0x514);
            if (cur514 != 0 && cur514 != dir)
                AddSpinSwitchBonus186040__12UnkObj186040(*(void **)(arg1 + 0x500));
            *(int *)(arg1 + 0x514) = dir;
        }
    }
}

extern "C" {
void Mat4x4RotX1B40A0__FP7Mat4x4ff(Mat4x4f *, f32);
void Mat4x4Identity1B38D0__FPv(void *);
void MakeRotationZ1B3F80__FP14Mat4x4f_1B3490f(void *, f32);
void MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(Mat4x4f *, Vec3f *, Vec3f *);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(u8 *, Vec4f *, int);
f32 fmodf(f32, f32);
void SetTrickKindFlags1733A0(void *, int);
}
void MatFromUpAndHeading184858(void *, void *, void *); // 0x00184858

// 0x00174630: eases the drawn up vector (+0x120) towards the real one (+0xD4), leans it in states 5 and 7, and builds the
// matrix at +0x130 from it, the heading and the position
void UpdateDrawnUpAndMatrix174630(char *arg0, f32 fparg0)
{
    Vec4f sp0;
    Vec3f sp10;
    Vec3f sp20;
    Vec3f sp30;
    Mat4x4f sp40;
    Mat4x4f sp80;

    do {
    f32 t = fparg0 * 7.5f;
    *(f32 *)(arg0 + 0x120) += t * (*(f32 *)(arg0 + 0xD4) - *(f32 *)(arg0 + 0x120));
    *(f32 *)(arg0 + 0x124) += t * (*(f32 *)(arg0 + 0xD8) - *(f32 *)(arg0 + 0x124));
    *(f32 *)(arg0 + 0x128) += t * (*(f32 *)(arg0 + 0xDC) - *(f32 *)(arg0 + 0x128));
    } while (0);
    do { Vec3Normalize1B50D8((Vec3f *)(arg0 + 0x120)); } while (0);
    int mode = **(int **)(arg0 + 0x208);
    if (mode == 7 || mode == 11)
        Mat4x4RotX1B40A0__FP7Mat4x4ff(&sp40, 0.0f);
    else
        Mat4x4Identity1B38D0__FPv(&sp40);
    f32 yaw = *(f32 *)(arg0 + 0x98);
    f32 tilt = 0.0f;
    int mode2 = **(int **)(arg0 + 0x208);
    if (mode2 == 7 || mode2 == 5)
    {
        f32 scale = 1.0f;
        char *p1c0 = *(char **)(arg0 + 0x1C0);
        if (*(int *)(arg0 + 0x18) & 0x400)
            scale = *(f32 *)(p1c0 + 0x158);
        if (*(f32 *)(arg0 + 0x63C) > tilt)
            scale *= *(f32 *)(arg0 + 0x64C);
        *(f32 *)(arg0 + 0xA0) += (*(f32 *)(arg0 + 0x9C) * (*(f32 *)(arg0 + 0x90) / (*(f32 *)(arg0 + 0xC8) * scale * *(f32 *)(p1c0 + 0x7C))) * -0.43633235f - *(f32 *)(arg0 + 0xA0)) * fparg0 * 10.0f;
        tilt = *(f32 *)(arg0 + 0xA0);
    }
    else if (mode2 == 10)
    {
        yaw += *(f32 *)(arg0 + 0x5A4);
    }
    Mat4x4f *mE0 = (Mat4x4f *)(arg0 + 0xE0);
    MakeRotationZ1B3F80__FP14Mat4x4f_1B3490f(&sp80, tilt);
    MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(mE0, (Vec3f *)(arg0 + 0x120), &sp20);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)&sp40, (Vec4f *)&sp20, (int)&sp30);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)&sp80, (Vec4f *)&sp30, (int)&sp20);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)mE0, (Vec4f *)&sp20, (int)&sp10);
    do {
    sp0.x = sp10.x;
    sp0.y = sp10.y;
    sp0.z = sp10.z;
    } while (0);
    do { sp0.w = fmodf(yaw, 6.2831855f); } while (0);
    MatFromUpAndHeading184858(arg0 + 0x130, &sp0, arg0 + 0x78);
}


// The first trick of a list of 0x4E (one per trick sequence, negative: none) that can be done now and whose
// sequence the player has just entered; *step gets the last step of the sequence
static inline int CanDoGroundTrick(Scooter *s)
{
    int ok = 0;
    if ((s->mFlags18 & 4) || s->mGround68 != 0)
        ok = 1;
    return ok;
}

static inline int FindEnteredTrick(Scooter *s, s8 *list, int *step)
{
    int found = -1;
    for (int i = 0; i < 0x4E; i++)
    {
        if (list[i] < 0)
            continue;
        if (GetTrickField281259C8(list[i]) != 0 && !CanDoGroundTrick(s))
            continue;
        if (func_001850D0(s->mField20C, GetTrickSeq1258F8(i)) != 0)
        {
            found = list[i];
            if (step != 0)
                *step = GetTrickSequenceLastStep125910(i);
            break;
        }
    }
    return found;
}

int func_001756B8(char *arg0)
{
    int ret = 0;
    Scooter *s = (Scooter *)arg0;
    if (*(int *)(arg0 + 0x1AC) & 0x100000)
    {
        char *p = *(char **)(arg0 + 0x52C);
        int kind;
        if (p != 0 && (kind = *(u16 *)(p + 0xBC), kind != 5) && kind != 7 && kind != 8)
        {
            if ((s->mState208->mState00 == 5 || s->mState208->mState00 == 7 || s->mState208->mState00 == 3) && ((*(u16 *)(p + 0xBC) == 1 && s->mState208->mState00 == 3) || *(u16 *)(p + 0xBC) == 2)
                && fabsf(*(f32 *)(arg0 + 0x534)) < s->mParams1C0->mApproachAngle140 && *(f32 *)(arg0 + 0x538) < 0.0f
                && *(f32 *)(arg0 + 0x540) > 0.0f)
            {
                int trick = FindEnteredTrick(s, (s8 *)(arg0 + 0x45E), (int *)(arg0 + 0x4FC));
                if (trick >= 0)
                {
                    SetTrickKindFlags1733A0(arg0, trick);
                    ret = 1;
                    s->mField210 = trick;
                }
            }
            if (ret == 0 && *(f32 *)(arg0 + 0x5A8) > 0.25f && (s->mState208->mState00 != 3 || *(f32 *)(arg0 + 0x88) >= 0.0f))
            {
                int trick = FindEnteredTrick(s, (s8 *)(arg0 + 0x410), 0);
                if (trick >= 0)
                {
                    SetTrickKindFlags1733A0(arg0, trick);
                    ret = 1;
                    s->mField210 = trick;
                }
            }
        }
    }
    return ret;
}

extern "C" void func_001F45C0__FiP5Vec4fP5Vec3fi(int, void *, void *, int);
extern "C" void ResetFourArrays185578__Fi(void *);
void UpdateDrawnUpAndMatrix174630(char *, f32); // 0x00174630

// 0x00175970: puts the scooter at a position with a heading: clears its speeds, sets both up vectors to +Y,
// and restarts its state, queued animations and combo
int PlaceScooterAt175970(Scooter *arg0, Vec3f *arg1, f32 fparg0)
{
    Vec3f vel;
    VuVec rot;
    VuVec pos;

    char *core = *(char **)((char *)arg0->mField1D0 + 0x9C);
    *(f32 *)(core + 0xB0) = 0.0f;
    *(f32 *)(core + 0xB4) = 0.0f;
    *(f32 *)(core + 0xB8) = 0.0f;
    *(f32 *)(core + 0x90) = 0.0f;
    *(f32 *)(core + 0x94) = 0.0f;
    *(f32 *)(core + 0x98) = 0.0f;
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 0.0f;
    char *ctrl = (char *)arg0->mField1CC;
    *(int *)(ctrl + 4) |= 7;
    Vec3f *dst = (Vec3f *)(ctrl + 8);
    dst->x = vel.x;
    dst->y = vel.y;
    dst->z = vel.z;
    VuSetZero(&rot);
    do {
        pos.x = arg1->x;
        pos.y = arg1->y;
        pos.z = arg1->z;
    } while (0);
    func_001F45C0__FiP5Vec4fP5Vec3fi(arg0->mField1D0, &rot, &pos, 0);
    Vec3f *up = (Vec3f *)((char *)arg0 + 0xD4);
    Vec3f *up2 = (Vec3f *)((char *)arg0 + 0x120);
    arg0->mField98 = fparg0;
    up->x = 0.0f;
    up->y = 1.0f;
    up->z = 0.0f;
    up2->x = 0.0f;
    up2->y = 1.0f;
    up2->z = 0.0f;
    func_00174348(arg0, 0.0f);
    UpdateDrawnUpAndMatrix174630((char *)arg0, 0.0f);
    if (!(arg0->mState208->mFlags04 & 0x10000))
    {
        arg0->mState208->mFlags04 &= 0xFFFF;
        do { arg0->mState208->mFlags04 |= 0x10000000; } while (0);
    }
    ResetFourArrays185578__Fi(arg0->mField20C);
    *(int *)((char *)arg0 + 0x218) = -1;
    *(int *)((char *)arg0 + 0x220) = -1;
    func_0011A590(arg0->mField1A0);
    func_00173950(arg0, 0);
    return 1;
}

void StepGlobalSequence126708(void *, int); // 0x00126708

struct UnkSub174198_1C
{
    char pad00[0x4];
    u32 mKind04;      // 0x04
    int mFlags08;     // 0x08
    int mField0C;     // 0x0C
    char pad10[0x100];
    int mField110;    // 0x110
    void *mObj114;    // 0x114
};

struct UnkArg174198
{
    char pad00[0x18];
    int mField18;            // 0x18
    UnkSub174198_1C *mSub1C; // 0x1C
    int mField20;            // 0x20
    int mFlags24;            // 0x24
};

// 0x00174198: adds the trick of arg1 to the combo when its kind fits the scooter state and the order of mField18 is right
void AddTrickToCombo174198(Scooter *arg0, void *arg1Void)
{
    UnkArg174198 *arg1 = (UnkArg174198 *)arg1Void;
    int match = 0;
    switch (arg1->mSub1C->mKind04)
    {
    case 0:
        if (arg0->mState208->mState00 == 1 || arg0->mState208->mState00 == 3) match = 1;
        break;
    case 1:
        match = (arg0->mState208->mState00 == 10);
        break;
    case 2:
        match = (arg0->mState208->mState00 == 7);
        break;
    case 3:
        match = (arg0->mState208->mState00 == 9);
        break;
    case 4:
        match = 1;
        break;
    }
    UnkSub174198_1C *sub = arg1->mSub1C;
    int flags = sub->mFlags08;
    int ok = 1;
    if (flags & 1)
    {
        if (arg1->mFlags24 & 1) ok = 0;
    }
    if (match && ok)
    {
        int last = *(int *)&arg0->mField638;
        if ((arg1->mField18 >> 1) == (last >> 1) && arg1->mField18 != last)
        {
            int ok2 = 1;
            if (sub->mField110 >= 0) { if (*(int *)((char *)arg0 + 0x214) != sub->mField110) ok2 = 0; }
            int ok3 = 1;
            if (flags & 4) { if (arg1->mField18 < last) ok3 = 0; }
            if (ok2 && ok3)
            {
            arg1->mFlags24 |= 1;
            if (sub->mField0C > 0)
                AddComboTrick185F50(arg0->mCombo500, (UnkScooterArgC *)sub);
            if (arg1->mSub1C->mObj114 != 0)
                StepGlobalSequence126708(arg1->mSub1C->mObj114, 0);
            if (arg1->mSub1C->mFlags08 & 2)
                arg0->mState208->mFlags04 |= 0x40000;
                return;
            }
        }
        *(int *)&arg0->mField638 = arg1->mField18;
    }
}

int GetHealthBonus1257B8(); // 0x001257B8

// 0x0017F728: the health a combo gives is a percentage of what is left
void AddComboHealth17F728(Scooter *arg0)
{
    arg0->mScore6C += FloatToInt(GetHealthBonus1257B8() * arg0->mHealth * 0.01f);
}

struct UnkObj1855F0;
struct UnkObj185458;
struct Mat4x4f_1B3490;
struct UnkObj119210;
struct UnkObj18F920;
struct Emitter18EC88;
struct UnkObj186178;
struct UnkObj180520;
struct UnkObj1804E8
{
    f32 GetField00();         // 0x00180558
    void SubField00(f32);     // 0x00180548
    void Destroy();           // 0x001804E8
};

void UpdateDrawnUpAndMatrix174630(char *, f32);                       // 0x00174630
void func_001855F0(UnkObj1855F0 *, f32);          // 0x001855F0
void func_00185458(UnkObj185458 *, int, f32);          // 0x00185458
void TransposeMat4x41B3490(Mat4x4f_1B3490 *, const Mat4x4f_1B3490 *); // 0x001B3490
void Mat4x4TransformPoint1B3928(void *, f32 *, int);   // 0x001B3928
void UpdateStateMachine18FA38(void *, f32);                       // 0x0018FA38
void UpdateAnimModel119210(UnkObj119210 *, f32);               // 0x00119210
void KeepObjectAwake1F48A0(int);                               // 0x001F48A0
f32 GetSickMeterDec1255D8();                           // 0x001255D8
f32 GetAdrenalineMeterDec1255F8();                     // 0x001255F8
void SetVec2418F920(UnkObj18F920 *, const Vec3f *);     // 0x0018F920
void SetVec3018F940(UnkObj18F920 *, const Vec3f *);     // 0x0018F940
void SetVec3C18F960(UnkObj18F920 *, const Vec3f *);     // 0x0018F960
f32 Sin1B1910(f32);                                    // 0x001B1910
f32 Cos1B19E8(f32);                                    // 0x001B19E8
void func_0018EC88(Emitter18EC88 *, f32);              // 0x0018EC88
void UpdateParticleEmitter192820(UnkNode *, f32);                    // 0x00192820
void func_00186178(UnkObj186178 *, f32);               // 0x00186178
void GetVelocity180520(UnkObj180520 *, Vec3f *);           // 0x00180520
void func_00119350(int, f32 *, f32 *, int);            // 0x00119350
void PlaceShadowCamera1988E0(int, f32 *, f32 *, f32);            // 0x001988E0
void ApproachShadowMapLight151628(f32 *, const f32 *, f32); // 0x00151628

struct UnkVec17D6D0
{
    f32 x, y, z;

    void Copy(const UnkVec17D6D0 &o) { x = o.x; y = o.y; z = o.z; }
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    void Scale(const UnkVec17D6D0 &a, f32 k) { Set(a.x * k, a.y * k, a.z * k); }
    void Sub(const UnkVec17D6D0 &a, const UnkVec17D6D0 &b) { Set(a.x - b.x, a.y - b.y, a.z - b.z); }
};

struct UnkInput17D6D0
{
    char pad00[0x18];
    int mField18; // 0x18
    int mField1C; // 0x1C
    char pad20[0x08];
    int mField28; // 0x28
    char pad2C[0x34];
    f32 mField60; // 0x60
    char pad64[0x08];
    f32 mField6C; // 0x6C
};

struct UnkTarget17D6D0
{
    char pad00[0x0C];
    int mFlags0C; // 0x0C
    UnkVec17D6D0 mVec10;   // 0x10
    UnkVec17D6D0 mVec1C;   // 0x1C
    UnkVec17D6D0 mVec28;   // 0x28
};

struct UnkSub17D6D0
{
    char pad00[0xBC];
    u16 mFieldBC; // 0xBC
};

struct UnkScooter17D6D0
{
    char pad00[0xC];
    f32 mField0C;                // 0x00C
    int mField10;                // 0x010
    f32 *mField14;               // 0x014
    char pad18[0x4];
    int mField1C;                // 0x01C
    UnkVec17D6D0 mField20;                // 0x020
    UnkVec17D6D0 mField2C;                // 0x02C
    UnkVec17D6D0 mField38;                // 0x038
    UnkVec17D6D0 mField44;                // 0x044
    UnkVec17D6D0 mField50;                // 0x050
    UnkVec17D6D0 mField5C;                // 0x05C
    char pad68[0x10];
    UnkVec17D6D0 mField78;                // 0x078
    UnkVec17D6D0 mField84;                // 0x084
    char pad90[0x118];
    UnkInput17D6D0 *mField1A8;              // 0x1A8
    int mField1AC;               // 0x1AC
    int mField1B0;               // 0x1B0
    int mField1B4;               // 0x1B4
    f32 mField1B8;               // 0x1B8
    f32 mField1BC;               // 0x1BC
    char pad1C0[0x4];
    UnkScooterParams1C0 *mField1C4; // 0x1C4
    UnkScooterParams1C0 *mField1C8; // 0x1C8
    char pad1CC[0x8];
    UnkTarget17D6D0 *mField1D4;               // 0x1D4
    char pad1D8[0xC];
    UnkSub17D6D0 *mField1E4;        // 0x1E4
    char pad1E8[0x8];
    UnkObj18F920 *mField1F0;     // 0x1F0
    int mField1F4;               // 0x1F4
    char pad1F8[0x4];
    UnkObj1804E8 *mField1FC;     // 0x1FC
    char pad200[0xC];
    UnkObj1855F0 *mField20C;     // 0x20C
    char pad210[0x2F0];
    UnkObj186178 *mField500;     // 0x500
    char pad504[0x18];
    f32 mField51C;               // 0x51C
    char pad520[0x14];
    f32 mField534;               // 0x534
    f32 mField538;               // 0x538
    char pad53C[0x6C];
    f32 mField5A8;               // 0x5A8
    char pad5AC[0x44];
    f32 mField5F0;               // 0x5F0
    char pad5F4[0x14];
    UnkVec17D6D0 mField608;               // 0x608
};

#define SET_FLAGS18(s, f) do { *(int *)&(s)->mFlags18 |= (f); } while (0)
#define CLEAR_FLAGS18(s, f) do { *(int *)&(s)->mFlags18 &= ~(f); } while (0)

static inline void SetEmitterPos(UnkVec17D6D0 *out, const UnkVec17D6D0 &pos)
{
    out->Set(pos.x, pos.y - 0.4f + 0.15f, pos.z);
}

static inline void SetEmitterDir(UnkVec17D6D0 *out, const UnkVec17D6D0 &vel, f32 scale, f32 angle)
{
    f32 vx = vel.x;
    f32 sine = Sin1B1910(angle);
    f32 vy = vel.y;
    f32 x = scale * vx + sine;
    f32 y = scale * vy + 0.5f;
    f32 vz = vel.z;
    f32 cosine = Cos1B19E8(angle);
    f32 z = scale * vz + cosine;
    out->Set(x * 3.0f, y * 3.0f, z * 3.0f);
}

static inline void GetBounds(Scooter *scooter, f32 *center, f32 *radius, int arg3)
{
    func_00119350((int)scooter->mField1A0, center, radius, arg3);
}

static inline void TransformPoint(f32 *matrix, const f32 *point, UnkVec17D6D0 &out)
{
    Mat4x4TransformPoint1B3928(matrix, (f32 *)point, (int)&out);
}

static inline void PlaceShadow(int arg0, const UnkVec17D6D0 &from, const UnkVec17D6D0 &to, f32 radius)
{
    PlaceShadowCamera1988E0(arg0, (f32 *)&from.x, (f32 *)&to.x, radius);
}

// 0x0017D6D0: moves the scooter one step: its input, the target it is placed at, the adrenaline
// and health meters, the emitter behind it, the boosts and its shadow
void UpdateScooter17D6D0(Scooter *arg0, f32 fparg0)
{
    UnkScooter17D6D0 *self = (UnkScooter17D6D0 *)arg0;

    self->mField0C = fparg0;
    self->mField5A8 += fparg0;
    UnkInput17D6D0 *in = self->mField1A8;
    self->mField1B0 = in->mField1C;
    self->mField1AC = in->mField18;
    self->mField1B4 = in->mField28;
    self->mField1B8 = in->mField60;
    self->mField1BC = in->mField6C;
    func_001855F0(self->mField20C, fparg0);
    if (arg0->mField27C > 0 && arg0->mField280 != 0)
    {
        for (int i = 0; i < arg0->mField27C; i++)
            func_00185458((UnkObj185458 *)self->mField20C, ((int *)arg0->mField280)[i] | self->mField1AC, 0.00016666667f);
        arg0->mField280 = 0;
        arg0->mField27C = 0;
    }
    if (arg0->mField210 >= 0)
        arg0->mField214 = arg0->mField210;
    if (self->mField1D4->mFlags0C & 1)
    {
        do
        {
            self->mField1C = 1;
            self->mField20.Copy(self->mField1D4->mVec28);
            self->mField2C.Copy(self->mField1D4->mVec10);
            self->mField44.Copy(self->mField1D4->mVec1C);
            self->mField38.Copy(self->mField78);
            self->mField50.Sub(self->mField1D4->mVec1C, self->mField78);
        } while (0);
        Mat4x4f m;
        TransposeMat4x41B3490((Mat4x4f_1B3490 *)&m, (const Mat4x4f_1B3490 *)arg0->mBlockE0);
        Mat4x4TransformPoint1B3928(&m, &self->mField44.x, (int)&self->mField5C);
        SET_FLAGS18(arg0, 0x40);
        self->mField1D4->mFlags0C &= ~1;
        self->mField608.Copy(self->mField84);
    }
    else
    {
        CLEAR_FLAGS18(arg0, 0x40);
    }
    func_00174348(arg0, fparg0);
    UpdateStateMachine18FA38(arg0->mState208, fparg0);
    UpdateDrawnUpAndMatrix174630((char *)arg0, fparg0);
    UpdateAnimModel119210((UnkObj119210 *)arg0->mField1A0, self->mField51C * fparg0);
    KeepObjectAwake1F48A0(arg0->mField1D0);
    ((IP_RotCtrl *)arg0->mField1DC)->SetQuatFromMatrix118300((f32 *)arg0->mBlock130);
    arg0->mAdrenaline -= GetSickMeterDec1255D8() * fparg0;
    if (arg0->mAdrenaline > GetSickMeterMax1255C8())
    {
        arg0->mAdrenaline = GetSickMeterMax1255C8();
        SET_FLAGS18(arg0, 4);
        arg0->mParams1C0 = self->mField1C8;
    }
    else if (arg0->mAdrenaline <= 0.0f)
    {
        arg0->mAdrenaline = 0.0f;
        CLEAR_FLAGS18(arg0, 4);
        arg0->mParams1C0 = self->mField1C4;
    }
    if ((self->mField1AC & 0x2000) && arg0->mAdrenaline > 0.1f)
    {
        arg0->mAdrenaline -= GetAdrenalineMeterDec1255F8() * fparg0;
        SET_FLAGS18(arg0, 0x400);
    }
    else
        CLEAR_FLAGS18(arg0, 0x400);
    if (arg0->mHealth < 0.0f)
        arg0->mHealth = 0.0f;
    {
        UnkVec17D6D0 sp0;
        UnkVec17D6D0 sp10;
        f32 scale = 0.1f;
        SetEmitterPos(&sp0, self->mField78);
        SetVec2418F920(self->mField1F0, (Vec3f *)&sp0);
        if (self->mField1E4 != 0)
        {
            f32 ang;
            if (self->mField1E4->mFieldBC < 2)
                ang = arg0->mField98 + (self->mField534 * self->mField538 >= 0.0f ? 2.3561945f : -2.3561945f);
            else
                ang = arg0->mField98 - (self->mField534 >= 0.0f ? 2.3561945f : -2.3561945f);
            SetEmitterDir(&sp10, self->mField84, scale, ang);
            SetVec3C18F960(self->mField1F0, (Vec3f *)&sp10);
        }
        sp10.Scale(self->mField84, 0.8f);
        SetVec3018F940(self->mField1F0, (Vec3f *)&sp10);
        func_0018EC88((Emitter18EC88 *)self->mField1F0, fparg0);
        for (int i = 0; i < 0x18; i++)
            for (int j = 0; j < arg0->mCounts284[i]; j++)
                UpdateParticleEmitter192820(arg0->mNodes2E4[i + j], fparg0);
        func_00172A18(arg0);
        if (arg0->mSpeedBoostAmount > 0.0f)
            arg0->mSpeedBoostAmount -= fparg0;
        if (arg0->mSpinBoostAmount > 0.0f)
            arg0->mSpinBoostAmount -= fparg0;
        if (arg0->mJumpBoostAmount > 0.0f)
            arg0->mJumpBoostAmount -= fparg0;
        if (arg0->mBalanceBoostAmount > 0.0f)
            arg0->mBalanceBoostAmount -= fparg0;
        if (self->mField1AC & 0x40000000)
            self->mField5F0 += fparg0;
        else
            self->mField5F0 = 0.0f;
        func_00186178(self->mField500, fparg0);
        if (self->mField1FC != 0)
        {
            self->mField1FC->SubField00(fparg0);
            if (self->mField1FC->GetField00() <= 0.0f)
            {
                GetVelocity180520((UnkObj180520 *)self->mField1FC, (Vec3f *)&sp0);
                if (sp0.x * sp0.x + sp0.y * sp0.y + sp0.z * sp0.z < 0.0001f && arg0->mHealth > 0.0f)
                {
                    self->mField1FC->Destroy();
                    self->mField1FC = 0;
                }
            }
        }
    }
    {
        UnkVec17D6D0 sp0;
        UnkVec17D6D0 sp10;
        f32 sp20[8];
        f32 sp40;
        int state = arg0->mState208->mState00;
        int a3 = 0;
        if (state != 6)
            a3 = state != 0xE;
        GetBounds(arg0, sp20, &sp40, a3);
        TransformPoint((f32 *)arg0->mBlock130, sp20, sp10);
        sp0.Copy(sp10);
        sp0.y += 3000.0f;
        PlaceShadow(self->mField10, sp0, sp10, sp40 + 0.6f);
        ApproachShadowMapLight151628(self->mField14, &self->mField78.x, fparg0);
    }
    if (self->mField1F4 != 0)
    {
        PhysicsClear1F34B0(arg0->mPhysObj1D8, 1);
        if (arg0->mField364 != 0)
        {
            for (int i = 0; i < arg0->mParams1C0->mField504; i++)
            {
                arg0->mField350[i]->Release141A18();
                arg0->mField350[i]->Start1419A0(0);
            }
        }
        else
        {
            for (int i = 0; i < arg0->mParams1C0->mField504; i++)
            {
                arg0->mField354[i]->Release141A18();
                arg0->mField354[i]->Start1419A0(0);
            }
        }
        self->mField1F4 = 0;
    }
}

int CastScooterRay1734C0(void *, void *, void *, void *, void *); // 0x001734C0
struct UnkObj180198;
void ResetFourArrays180198(int, UnkObj180198 *);                     // 0x00180198

void func_0017D310(void *arg0, Scooter *arg1)
{
    Vec3f sp0;
    Vec3f sp10;

    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        int snd = ((int (*)(void *, int))PickRandomEntry11A940)(arg1->mField368, 3);
        if (snd != 0)
        {
            arg1->mField370->Release141A18();
            arg1->mField370->SetSoundId(snd);
            arg1->mField370->Start1419A0(0);
        }
    }
    arg1->mField35C = -1;
    for (int i = 0; i < 1; i++)
    {
        arg1->mField344[i]->Release141A18();
    }
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < arg1->mCounts284[i]; j++)
        {
            ResetNode194F90(arg1->mNodes2E4[i + j]);
        }
    }
    const Vec3f sp20 = { -0.95f, 0.0f, -0.95f };
    sp0.y = -1.0f;
    sp0.x = 0.0f;
    sp0.z = 0.0f;
    CastScooterRay1734C0(arg1, &arg1->mPos78, &sp0, (char *)arg1 + 0x18C, (char *)arg1 + 0xD4);
    Vec3f *vel = (Vec3f *)((char *)arg1 + 0x84);
    f32 x = *(f32 *)((char *)arg1 + 0x84) * sp20.x;
    f32 y = vel->y * sp20.y;
    f32 z = vel->z * sp20.z;
    sp10.x = x;
    sp10.y = y;
    sp10.z = z;
    f32 *p14 = (f32 *)((char *)arg1->mField1CC + 0x14);
    *(f32 *)((char *)arg1->mField1CC + 0x14) = x;
    p14[1] = y;
    p14[2] = z;
}

void func_0017D4E0(void *arg0, Scooter *arg1)
{
    Vec3f sp0;
    Vec3f sp10;

    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        *(void **)((char *)arg1->mState208 + 0x1C) = (void *)&ResetFourArrays180198;
        Action1B88F0__9AnimModel(arg1->mField1A0);
        func_0011A590(arg1->mField1A0);
        if (arg1->mHealth > 0.0f)
        {
            QueueAnimById11A3E0(arg1->mField1A0, 0x100FA);
        }
        EndCombo185B78(arg1->mCombo500, 1);
    }
    arg1->mField35C = -1;
    for (int i = 0; i < 1; i++)
    {
        arg1->mField344[i]->Release141A18();
    }
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < arg1->mCounts284[i]; j++)
        {
            ResetNode194F90(arg1->mNodes2E4[i + j]);
        }
    }
    sp0.y = -1.0f;
    sp0.x = 0.0f;
    sp0.z = 0.0f;
    CastScooterRay1734C0(arg1, &arg1->mPos78, &sp0, (char *)arg1 + 0x18C, (char *)arg1 + 0xD4);
    Vec3f *p10 = &sp10;
    sp10.x = 0.0f;
    p10->y = -9.8f;
    sp10.z = 0.0f;
    f32 x = sp10.x;
    f32 y = sp10.y;
    f32 z = sp10.z;
    f32 *p14 = (f32 *)((char *)arg1->mField1CC + 0x14);
    *(f32 *)((char *)arg1->mField1CC + 0x14) = x;
    p14[1] = y;
    p14[2] = z;
    void *cc1 = (void *)arg1->mField1CC;
    *(f32 *)((char *)cc1 + 0x8) = z;
    *(int *)((char *)cc1 + 0x4) |= 1;
    void *cc2 = (void *)arg1->mField1CC;
    *(f32 *)((char *)cc2 + 0x10) = z;
    *(int *)((char *)cc2 + 0x4) |= 4;
}

struct AnimModel
{
    void SetVec60(const Vec3f *); // 0x0011A7F8
    void Nop11A818();             // 0x0011A818
};

void func_00172E10(Scooter *arg0)
{
    Vec3f sp0;
    Vec3f sp10;

    Mat4x4f *m130 = (Mat4x4f *)arg0->mBlock130;
    f32 c = Cos1B19E8(-0.7853982f);
    f32 s = Sin1B1910(-0.7853982f);
    sp0.x = c;
    sp0.y = -2.0f;
    sp0.z = s;
    Vec3Normalize1B50D8(&sp0);
    MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(m130, &sp0, &sp10);
    ((AnimModel *)arg0->mField1A0)->SetVec60(&sp10);
    glPushMatrix();
    glMultMatrixf((const f32 *)m130);
    glTranslatef(0.0f, -0.4f, 0.0f);
    ((AnimModel *)arg0->mField1A0)->Nop11A818();
    glPopMatrix();
}

void DrawParticleNode193100(UnkNode *); // 0x00193100

void DrawNodes17F1B0(Scooter *arg0)
{
    glPushMatrix();
    glTranslatef(0.0f, arg0->mField180 + -0.4f, 0.0f);
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < arg0->mCounts284[i]; j++)
        {
            DrawParticleNode193100(arg0->mNodes2E4[i + j]);
        }
    }
    glPopMatrix();
}

void func_0017FA90(void *arg0, Scooter *arg1)
{
        do { *(int *)((char *)arg0 + 4) &= ~0x38000000; } while (0);
        *(int *)((char *)arg0 + 4) &= ~0x800000;
        Action1B88F0__9AnimModel(arg1->mField1A0);
        Action1B8908__9AnimModel(arg1->mField1A0);
        *(int *)((char *)arg1 + 0x620) = 0;
        *(f32 *)((char *)arg1 + 0x624) = 1.0f;
        SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
    if (arg1->mField518 != 0)
    {
        int dir = 0;
        while (fabsf(arg1->mField98 - arg1->mField510) >= 2.6179938f)
        {
            dir = (arg1->mField510 < arg1->mField98) ? 1 : -1;
            *(int *)((char *)arg1->mCombo500 + 0x298) += 1;
            arg1->mField510 += (arg1->mField98 - arg1->mField510) >= 0.0f ? 3.1415927f : -3.1415927f;
        }
        if (dir != 0)
        {
            if (arg1->mField514 != 0 && arg1->mField514 != dir)
            {
                AddSpinSwitchBonus186040__12UnkObj186040(arg1->mCombo500);
            }
            arg1->mField514 = dir;
        }
    }
}

void func_0017FBF8(void *arg0, Scooter *arg1)
{
    Action1B88F0__9AnimModel(arg1->mField1A0);
    Action1B8908__9AnimModel(arg1->mField1A0);
    SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
    *(int *)((char *)arg0 + 4) &= ~0x38000000;
    do
    {
        *(int *)&arg1->mFlags18 &= ~0x180;
    } while (0);
    *(int *)((char *)arg1 + 0x5E0) = 0;
    *(int *)((char *)arg1->mField1CC + 4) &= ~7;
    if (arg1->mField518 != 0)
    {
        int dir = 0;
        while (fabsf(arg1->mField98 - arg1->mField510) >= 2.6179938f)
        {
            dir = (arg1->mField510 < arg1->mField98) ? 1 : -1;
            *(int *)((char *)arg1->mCombo500 + 0x298) += 1;
            arg1->mField510 += (arg1->mField98 - arg1->mField510) >= 0.0f ? 3.1415927f : -3.1415927f;
        }
        if (dir != 0)
        {
            if (arg1->mField514 != 0 && arg1->mField514 != dir)
            {
                AddSpinSwitchBonus186040__12UnkObj186040(arg1->mCombo500);
            }
            arg1->mField514 = dir;
        }
    }
}

// The velocity changes of the physics core behind Scooter+0x1CC
static inline void AddCoreVelocity(int ctrl, const Vec3f *v)
{
    UnkScooterSub1CC *c = (UnkScooterSub1CC *)ctrl;
    c->mSub24->mField90 += v->x;
    c->mSub24->mField94 += v->y;
    c->mSub24->mField98 += v->z;
}

static inline void CopyVec(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void NegateVec(Vec3f *v)
{
    v->x = -v->x;
    v->y = -v->y;
    v->z = -v->z;
}

static inline void SetVec(Vec3f *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void SetVecSub(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    SetVec(d, a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void SetVecCross(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    SetVec(d, a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

static inline void SetVecScaled(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 t)
{
    SetVec(d, a->x + b->x * t, a->y + b->y * t, a->z + b->z * t);
}

static inline void SetVecSubScaled(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 t)
{
    SetVec(d, a->x - b->x * t, a->y - b->y * t, a->z - b->z * t);
}

static inline void SetVecFrom(Vec3f *d, const Vec3f *s)
{
    SetVec(d, s->x, s->y, s->z);
}

static inline f32 DotVec(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void StopTrailEffects(Scooter *s)
{
    for (int i = 0; i < 1; i++)
        s->mField344[i]->Release141A18();
}

static inline void StopTrailNodes(Scooter *s)
{
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < s->mCounts284[i]; j++)
            ResetNode194F90(s->mNodes2E4[i + j]);
    }
}

static inline void StopTrail(Scooter *s)
{
    s->mField35C = -1;
    StopTrailEffects(s);
    StopTrailNodes(s);
}

static inline void AddTrickScore(Scooter *s, int trick) // AddTrickToCombo17F690
{
    int prev;
    if (s->mCombo500->mCount04 != 0)
        prev = GetComboScore1860F0(s->mCombo500);
    else
        prev = 0;
    AddComboTrick185E20(s->mCombo500, trick);
    f32 diff = GetComboScore1860F0(s->mCombo500) - prev;
    asm("");
    s->mAdrenaline += diff;
}

static inline f32 JumpBoost(Scooter *s) // GetJumpBoost17E588
{
    if (s->mJumpBoostAmount > 0.0f)
        return s->mJumpBoostDuration;
    return 1.0f;
}


// The vector as an object that returns its address: the compiler stops connecting the pointer with the variable, and reads the memory again.
static inline Vec3f *IdP(Vec3f *v)
{
    return v;
}

// The ray cast against the up vector, as the separate copy at 0x0017F510.
static inline void CastAlongDown(Scooter *s, Vec3f *down)
{
    CopyVec(down, (Vec3f *)((char *)s + 0xD4));
    NegateVec(down);
    CastScooterRay1734C0(s, &s->mPos78, down, (char *)s + 0xD0, (Vec3f *)((char *)s + 0xD4));
}

// 0x00175AD0: a jump: its speed depends on the trick (0, 1 or another) and the boost
void DoJump175AD0(void *arg0, Scooter *arg1)
{
    Vec3f v;
    CastAlongDown(arg1, &v);
    *(f32 *)((char *)((UnkScooterSub1CC *)arg1->mField1CC)->mSub24 + 0xB4) = 0.0f;
    f32 speed;
    switch (arg1->mField210)
    {
    case 2:
    default:
        speed = *(f32 *)((char *)arg1->mParams1C0 + 0x84);
        break;
    case 1:
        AddTrickScore(arg1, 1);
        speed = *(f32 *)((char *)arg1->mParams1C0 + 0x88);
        break;
    case 0:
        AddTrickScore(arg1, 0);
        speed = *(f32 *)((char *)arg1->mParams1C0 + 0x8C);
        break;
    }
    speed *= JumpBoost(arg1);
    Vec3f *push = (Vec3f *)((char *)arg1 + 0x5B0);
    v.x = push->x;
    v.y = push->y;
    v.z = push->z;
    AddCoreVelocity(arg1->mField1CC, &v);
    push->x = 0.0f;
    push->y = 0.0f;
    push->z = 0.0f;
    v.x = 0.0f;
    v.y = (*(f32 *)((char *)arg1 + 0x88) + speed * *(f32 *)((char *)arg1 + 0xD8) * *(f32 *)((char *)arg1 + 0xD8)) >? speed;
    v.z = 0.0f;
    AddCoreVelocity(arg1->mField1CC, &v);
    *(int *)((char *)arg1->mField1CC + 4) &= ~7;
    func_0011A590(arg1->mField1A0);
    int *anims = (int *)GetTrickField48125AE8(arg1->mField210);
    if (arg1->mField210 == 2)
    {
        f32 dur = GetDuration44_40__11AnimClip1B7(GetEntry7C_8__9AnimModeli(arg1->mField1A0, *anims)) * 0.00020833334f;
        f32 air = speed * 0.050968397f;
        *(f32 *)((char *)arg1 + 0x620) = air;
        *(f32 *)((char *)arg1 + 0x624) = dur / air;
    }
    else
    {
        *(f32 *)((char *)arg1 + 0x620) = 0.0f;
        *(f32 *)((char *)arg1 + 0x624) = 1.0f;
    }
    for (int *p = (int *)GetTrickField48125AE8(arg1->mField210); *p != 0; p++)
        QueueAnimById11A3E0(arg1->mField1A0, *p);
    do { *(int *)((char *)arg0 + 4) &= ~0x38000000; } while (0);
}

void func_00175358(Scooter *arg0);             // 0x00175358
void UpdateAirState175DF0(void *arg0, Scooter *arg1); // 0x00175DF0
void func_0017FA90(void *arg0, Scooter *arg1); // 0x0017FA90

// 0x00176768: the state in the air: starts its animation, casts rays down and along the up vector, straightens the scooter
void UpdateAirState176768(void *arg0, Scooter *arg1)
{
    Vec3f target;
    Vec3f dir;
    char hit[0x10];

    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FA90; } while (0);
        arg1->mField210 = -1;
        arg1->mNumQueued224 = 0;
        ((UnkScooterTimer *)((char *)arg1 + 0xA8))->Set(0x80000000, arg1->mParams1C0->mDelay60);
        ((UnkScooterTimer *)((char *)arg1 + 0xB8))->Set(0x20000000, arg1->mParams1C0->mDelay60);
        SetField54__9AnimModelf(arg1->mField1A0, *(f32 *)((char *)arg1 + 0x624));
        *(int *)((char *)arg1 + 0x520) = 0x6D;
        QueueAnimById11A3E0(arg1->mField1A0, 0x1006D);
        *(int *)((char *)arg1 + 0x680) = 0;
        *(f32 *)((char *)arg1 + 0x5F4) = 100.0f;
        do { *(int *)&arg1->mFlags18 &= ~0x40; } while (0);
        arg1->mField510 = arg1->mField98;
        arg1->mField518 = 0;
    }
    StopTrail(arg1);
    Vec3f *vel = (Vec3f *)((char *)arg1 + 0x84);
    if (vel->y < *(f32 *)((char *)arg1->mParams1C0 + 0x84) * -2.0f && *(int *)((char *)arg1 + 0x520) != 0x6E)
    {
        *(int *)((char *)arg1 + 0x520) = 0x6E;
        QueueAnimById11A3E0(arg1->mField1A0, 0x1006E);
        int snd = ((int (*)(void *, int))PickRandomEntry11A940)(arg1->mField368, 5);
        if (snd != 0)
        {
            arg1->mField370->Release141A18();
            arg1->mField370->SetSoundId(snd);
            arg1->mField370->Start1419A0(0);
        }
    }
    SetVec(&dir, 0.0f, -1.0f, 0.0f);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &dir, (char *)arg1 + 0x18C, hit);
    CopyVec(&dir, (Vec3f *)((char *)arg1 + 0xD4));
    NegateVec(&dir);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &dir, (char *)arg1 + 0xD0, hit);
    SetVec(&target, 0.0f, 1.0f, 0.0f);
    do {
    f32 t = arg1->mParams1C0->mSpeedB0 * *(f32 *)((char *)arg0 + 8);
    *(f32 *)((char *)arg1 + 0xD4) += t * (target.x - *(f32 *)((char *)arg1 + 0xD4));
    *(f32 *)((char *)arg1 + 0xD8) += t * (target.y - *(f32 *)((char *)arg1 + 0xD8));
    *(f32 *)((char *)arg1 + 0xDC) += t * (target.z - *(f32 *)((char *)arg1 + 0xDC));
    } while (0);
    Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
    func_00175358(arg1);
    UpdateAirState175DF0(arg0, arg1);
}

struct UnkPath12D428
{
    char pad00[0xBC];
    u16 mKind0BC; // 0x0BC
};

UnkPath12D428 *FindTrackNearPoint12D428(void *mgr, Vec3f *pos, int *, f32 *t); // 0x0012D428
extern "C" void EvalCurveWorldPos12E280__FP12UnkObj12E280iPUsi(void *, void *, u16 *, Vec3f *);
extern "C" void SampleTrack04World12E2D8__FP12UnkObj12E280ii(void *, u16 *, Vec3f *, f32);

#ifdef NON_MATCHING
// 0x00175358: finds the path (rail, lip, wall...) near the scooter and on which side of it and in which direction it moves
// 30 aligned lines of 216 differ, all in the block that fills d, side, flat and vel: the game loads and negates tangent.x
// earlier, which shifts the FP registers. Tried the orders of the four, several forms of each helper and cpp_permute.
void func_00175358(Scooter *arg0)
{
    Vec3f p;
    Vec3f q;
    Vec3f tangent;
    Vec3f vel;
    Vec3f d;
    Vec3f side;
    Vec3f flat;
    u16 seg;
    int unused;
    f32 t;

    SetVecFrom(&p, &arg0->mPos78);
    SetVecSubScaled(&p, &p, (Vec3f *)((char *)arg0 + 0xF0), 0.4f);
    UnkPath12D428 *path = FindTrackNearPoint12D428(*(void **)((char *)arg0 + 0x1E0), &p, &unused, &t);
    if (path == 0)
    {
        SetVecScaled(&q, &p, (Vec3f *)((char *)arg0 + 0x100), 0.75f);
        UnkPath12D428 *ahead = FindTrackNearPoint12D428(*(void **)((char *)arg0 + 0x1E0), &q, &unused, &t);
        if (ahead != 0 && (ahead->mKind0BC == 6 || ahead->mKind0BC == 4 || ahead->mKind0BC == 5))
            path = ahead;
    }
    if (path != 0)
    {
    arg0->mField52C = (int)path;
    *(f32 *)((char *)arg0 + 0x530) = t;
    seg = 0;
    EvalCurveWorldPos12E280__FP12UnkObj12E280iPUsi(path, (char *)arg0 + 0x530, &seg, &q);
    Vec3f *v84 = (Vec3f *)((char *)arg0 + 0x84);
    SampleTrack04World12E2D8__FP12UnkObj12E280ii((void *)arg0->mField52C, &seg, &tangent, *(f32 *)((char *)arg0 + 0x530));
    SetVecSub(&d, &q, &arg0->mPos78);
    SetVecCross(&side, &tangent, (Vec3f *)((char *)arg0 + 0xF0));
    SetVec(&flat, tangent.z, 0.0f, -tangent.x);
    CopyVec(&vel, v84);
    Vec3Normalize1B50D8(&tangent);
    Vec3Normalize1B50D8(&vel);
    *(f32 *)((char *)arg0 + 0x534) = DotVec(&tangent, &vel);
    *(f32 *)((char *)arg0 + 0x538) = DotVec(&side, &d) >= 0.0f ? 1.0f : -1.0f;
    *(f32 *)((char *)arg0 + 0x540) = DotVec(&d, v84) >= 0.0f ? 1.0f : -1.0f;
    *(f32 *)((char *)arg0 + 0x53C) = DotVec(&flat, &d) >= 0.0f ? 1.0f : -1.0f;
    }
    else
        arg0->mField52C = 0;
}
#endif

extern "C" void *FindElemOfKind812E578__FPPv(void *);
extern "C" int CompareTimeWithTrack12E3B0__FP12UnkObj12E3B0f(void *, f32);

static inline void SetCoreVelocity(int ctrl, const Vec3f *v)
{
    char *c = (char *)ctrl;
    *(int *)(c + 4) |= 7;
    CopyVec((Vec3f *)(c + 8), v);
}

static inline void SetVecSubTimes(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 t)
{
    SetVec(d, (a->x - b->x) * t, (a->y - b->y) * t, (a->z - b->z) * t);
}

static inline void AddVecTimes(Vec3f *d, const Vec3f *b, f32 t)
{
    SetVec(d, d->x + t * b->x, d->y + t * b->y, d->z + t * b->z);
}

// Moves along the path; 1 at its end.
static inline int AdvanceOnPath(Scooter *s, f32 dt, Vec3f *out)
{
    *(f32 *)((char *)s + 0x1E8) += *(f32 *)((char *)s + 0x564) * dt;
    EvalCurveWorldPos12E280__FP12UnkObj12E280iPUsi(*(void **)((char *)s + 0x1E4), (char *)s + 0x1E8, (u16 *)((char *)s + 0x1EC), out);
    return CompareTimeWithTrack12E3B0__FP12UnkObj12E3B0f(*(void **)((char *)s + 0x1E4), *(f32 *)((char *)s + 0x1E8));
}

f32 func_00174448(Scooter *s, Vec3f *dir); // 0x00174448
// The state that carries the scooter along a path (0x1E4) at a fixed speed until its end
void ScooterFollowPathState1771D8(void *arg0, Scooter *arg1)
{
    Vec4f p;
    Vec3f tangent;
    Vec3f vel;
    Vec3f diff;
    Vec3f up;

    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        *(void **)((char *)arg0 + 0x1C) = (void *)&func_00177050;
        void *path = FindElemOfKind812E578__FPPv(*(void **)((char *)arg1 + 0x1E0));
        *(void **)((char *)arg1 + 0x1E4) = path;
        *(f32 *)((char *)arg1 + 0x564) = 40.0f;
        *(f32 *)((char *)arg1 + 0x1E8) = 0.0f;
        *(u16 *)((char *)arg1 + 0x1EC) = 0;
        if (path != 0)
        {
            SampleTrack04World12E2D8__FP12UnkObj12E280ii(path, (u16 *)((char *)arg1 + 0x1EC), (Vec3f *)&p, *(f32 *)((char *)arg1 + 0x1E8));
            *(f32 *)((char *)arg1 + 0xA4) = func_00174448(arg1, (Vec3f *)&p) - arg1->mField98;
            do { *(int *)&arg1->mFlags18 |= 0x100; } while (0);
        }
        arg1->mField210 = -1;
        arg1->mNumQueued224 = 0;
        ((UnkScooterTimer *)((char *)arg1 + 0xA8))->Set(0x80000000, arg1->mParams1C0->mDelay60);
        ((UnkScooterTimer *)((char *)arg1 + 0xB8))->Set(0x20000000, arg1->mParams1C0->mDelay60);
        QueueAnimById11A3E0(arg1->mField1A0, 0x11100);
        *(int *)((char *)arg1 + 0x520) = 0xFF;
        QueueAnimById11A3E0(arg1->mField1A0, 0x100FF);
        arg1->mField510 = arg1->mField98;
        arg1->mField518 = 0;
    }
    StopTrail(arg1);
    do {
    if (*(void **)((char *)arg1 + 0x1E4) != 0 && !AdvanceOnPath(arg1, *(f32 *)((char *)arg0 + 8), (Vec3f *)&p))
    {
        SampleTrack04World12E2D8__FP12UnkObj12E280ii(*(void **)((char *)arg1 + 0x1E4), (u16 *)((char *)arg1 + 0x1EC), &tangent, *(f32 *)((char *)arg1 + 0x1E8));
        SetVec(&up, 0.0f, 1.0f, 0.0f);
        SetVecSub(&diff, &up, (Vec3f *)((char *)arg1 + 0xD4));
        AddVecTimes((Vec3f *)((char *)arg1 + 0xD4), &diff, *(f32 *)((char *)arg1->mState208 + 8) * 10.0f);
        SetVecSubTimes(&vel, (Vec3f *)&p, &arg1->mPos78, 15.0f);
        SetCoreVelocity(arg1->mField1CC, &vel);
        for (int gone = 0; gone < 0; gone++) ;
    }
    else
        do { *(int *)((char *)arg0 + 4) &= ~0x40000; } while (0);
    } while (0);
    func_00175358(arg1);
    SetVec((Vec3f *)&p, 0.0f, -1.0f, 0.0f);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &p, (char *)arg1 + 0x18C, &tangent);
    UpdateAirState175DF0(arg0, arg1);
}

// Counts the time that a key of the mask is held (TickRepeatTimer17E0F8).
static inline void UpdateHeldTimer(UnkScooterTimer *t, u32 keys, f32 dt)
{
    if (t->mMask04 & keys)
    {
        if (t->mFlags00 & 1)
        {
            t->mTimer08 -= dt;
            if (t->mTimer08 <= 0.0f)
            {
                t->mTimer08 = 0.0f;
                do { *(int *)&t->mFlags00 |= 2; } while (0);
            }
        }
        else
        {
            t->mTimer08 = t->mDur0C;
            do { *(int *)&t->mFlags00 |= 1; } while (0);
            do { *(int *)&t->mFlags00 &= ~2; } while (0);
        }
    }
    else
        do { *(int *)&t->mFlags00 &= ~1; } while (0);
}

static inline f32 GetSpinFactor(Scooter *s)
{
    if (*(f32 *)((char *)s + 0x640) > 0.0f)
        return *(f32 *)((char *)s + 0x650);
    return 1.0f;
}

// 0x00174888: turns the scooter in the air from the stick (0x1B8) and the pad (0x1AC), and sets the gravity
void SteerInAir174888(Scooter *arg0)
{
    f32 stick = *(f32 *)((char *)arg0 + 0x1B8);
    int pad = *(int *)((char *)arg0 + 0x1AC);
    u32 keys = 0x80000000;
    if (stick >= -0.95f)
        keys = pad;
    UpdateHeldTimer((UnkScooterTimer *)((char *)arg0 + 0xA8), keys, *(f32 *)((char *)arg0 + 0xC));
    keys = 0x20000000;
    if (stick <= 0.95f)
        keys = pad;
    UpdateHeldTimer((UnkScooterTimer *)((char *)arg0 + 0xB8), keys, *(f32 *)((char *)arg0 + 0xC));
    f32 right = 0.0f;
    f32 left = right;
    if ((((UnkScooterTimer *)((char *)arg0 + 0xA8))->mFlags00 & 3) != 1)
    {
        if (pad >= 0)
            left = -(stick <? 0.0f);
        else
            left = 1.0f;
    }
    if ((((UnkScooterTimer *)((char *)arg0 + 0xB8))->mFlags00 & 3) != 1)
    {
        if (!(pad & 0x20000000))
            right = -(stick >? 0.0f);
        else
            right = -1.0f;
    }
    f32 turn = left + right;
    if (pad & 0x4000)
        turn = 1.0f;
    else if (pad & 0x20000)
        turn = -1.0f;
    if (turn != 0.0f)
    {
        if (arg0->mFieldCC != 0)
        {
            f32 acc = arg0->mParams1C0->mAirAcc50;
            f32 air = arg0->mParams1C0->mAir48;
            f32 dt = *(f32 *)((char *)arg0 + 0xC);
            f32 old = arg0->mField9C;
            arg0->mField9C = old + dt * (turn < 0.0f ? -acc : acc) / air;
        }
        else
        {
            f32 one = -1.0f;
            if (turn >= 0.0f)
                one = 1.0f;
            arg0->mField9C = one;
        }
        if (arg0->mField9C > 1.0f)
            arg0->mField9C = 1.0f;
        if (arg0->mField9C < -1.0f)
            arg0->mField9C = -1.0f;
        *(int *)&arg0->mFlags18 &= ~0x100;
    }
    else if (arg0->mFlags18 & 0x100)
    {
        f32 step = *(f32 *)((char *)arg0 + 0xA4) * arg0->mParams1C0->mSpeed94 * *(f32 *)((char *)arg0 + 0xC);
        f32 max = arg0->mParams1C0->mAir48;
        f32 d = step < -max ? -max : step <? max;
        arg0->mField98 += d;
        *(f32 *)((char *)arg0 + 0xA4) -= d;
        arg0->mField9C = 0.0f;
        turn = 1.0f;
    }
    else
    {
        if (arg0->mFieldCC != 0)
            arg0->mField9C += -arg0->mField9C * arg0->mParams1C0->mAirDec58 * *(f32 *)((char *)arg0 + 0xC);
        else
            arg0->mField9C = 0.0f;
        if (fabsf(arg0->mField9C) < 0.1f)
            arg0->mField9C = 0.0f;
        turn = 1.0f;
    }
    arg0->mField98 += *(f32 *)((char *)arg0 + 0xC) * arg0->mField9C * arg0->mParams1C0->mAir48 * GetSpinFactor(arg0) * fabsf(turn);
    Vec3f g;
    SetVec(&g, 0.0f, -9.81f, 0.0f);
    SetVecFrom((Vec3f *)((char *)arg0->mField1CC + 0x14), &g);
}

int func_0011A470(void *);        // 0x0011A470
int func_0011A570(void *);        // 0x0011A570
extern "C" int Action1B8970__9AnimModel(void *);
void func_00185918(void *);       // 0x00185918
void func_00173E60(void *, void *); // 0x00173E60
void Vec3NormalizeScaled1B5158(Vec3f *, Vec3f *, f32); // 0x001B5158

static inline int WithinLandTime(Scooter *s, int id) // IsWithinLandTime
{
    int ret = 0;
    if (id != -1)
    {
        f32 durs[4];
        int count = 0;
        int *list = (int *)GetTrickField48125AE8(id);
        if (*list != 0)
        {
            int *p = list;
            f32 *dst = durs;
            do
            {
                int v = *p;
                count++;
                p++;
                *dst++ = GetDuration44_40__11AnimClip1B7(GetEntry7C_8__9AnimModeli(s->mField1A0, v & 0xFFF));
            } while (*p != 0);
        }
        if (Action1B89A0__9AnimModel(s->mField1A0) == (list[count - 1] & 0xFFF))
        {
            if (((durs[count - 1] - GetField30__13AnimPlayer1B8(GetField50__9AnimModel(s->mField1A0))) * 0.00020833334f) < s->mParams1C0->mLandTime16C)
                ret = 1;
        }
    }
    else
        ret = 1;
    return ret;
}

// 0x00175DF0: one step in the air: steering (SteerInAir174888), tricks, and what to do at a contact. The limits are the "align", "wall",
// "safetime" and "landtime" keys. It answers in arg0: flag 0x4000000, or flag 0x2000000 with 3 or 4 in 0x24.
void UpdateAirState175DF0(void *arg0, Scooter *arg1)
{
    Vec4f p;

    SteerInAir174888(arg1);
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    if (arg1->mField210 >= 0)
    {
        if (func_0011A470(arg1->mField1A0) != 0 && func_0011A570(arg1->mField1A0) == 0)
        {
            if (arg1->mFlags18 & 0x200)
                SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
            arg1->mField210 = -1;
            do { *(int *)((char *)arg0 + 4) &= ~0x800000; } while (0);
            QueueAnimById11A3E0(arg1->mField1A0, (*(int *)((char *)arg1 + 0x520) & 0xFFF) | 0x10000);
        }
        else if (Action1B8970__9AnimModel(arg1->mField1A0) != 0 && !(*(int *)((char *)arg1 + 0x1AC) & arg1->mField4FC))
        {
            Action1B88F0__9AnimModel(arg1->mField1A0);
            Action1B8908__9AnimModel(arg1->mField1A0);
            func_00185918(arg1->mCombo500);
        }
    }
    func_00173E60(arg1, arg0);
    if (arg1->mField210 == -1)
        func_001756B8((char *)arg1);
    int trick = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x374), 0);
    Vec3f *vel = (Vec3f *)((char *)arg1 + 0x84);
    if (trick != -1 && GetTrickField20125968(trick) != 2)
        *(int *)((char *)arg1 + 0x218) = trick;
    *(f32 *)((char *)arg1 + 0x5F4) += *(f32 *)((char *)arg1 + 0xC);
    if (*(int *)((char *)arg1 + 0x1B0) & 0x80000)
        *(f32 *)((char *)arg1 + 0x5F4) = 0.0f;
    if (fabsf(vel->y) < 0.1f && *(f32 *)((char *)arg1 + 0x18C) < 0.6f)
    {
        *(f32 *)((char *)arg1 + 0x680) += *(f32 *)((char *)arg0 + 8);
        if (*(f32 *)((char *)arg1 + 0x680) > 0.5f)
        {
            Mat4x4f m;
            Vec3f up;
            do { *(int *)&arg1->mFlags18 |= 0x40; } while (0);
            Vec3f *pos = &arg1->mPos78;
            SetVec((Vec3f *)&p, pos->x, pos->y + -0.5f, pos->z);
            SetVec(&up, 0.0f, -1.0f, 0.0f);
            do {
                *(int *)((char *)arg1 + 0x1C) = 1;
                CopyVec((Vec3f *)((char *)arg1 + 0x20), &up);
                CopyVec((Vec3f *)((char *)arg1 + 0x2C), (Vec3f *)((char *)arg1 + 0x84));
                CopyVec((Vec3f *)((char *)arg1 + 0x44), (Vec3f *)&p);
                CopyVec((Vec3f *)((char *)arg1 + 0x38), &arg1->mPos78);
                SetVecSub((Vec3f *)((char *)arg1 + 0x50), (Vec3f *)&p, &arg1->mPos78);
            } while (0);
            TransposeMat4x41B3490((Mat4x4f_1B3490 *)&m, (const Mat4x4f_1B3490 *)((char *)arg1 + 0xE0));
            Mat4x4TransformPoint1B3928(&m, (f32 *)((char *)arg1 + 0x44), (int)((char *)arg1 + 0x5C));
            CopyVec((Vec3f *)((char *)arg1 + 0x608), (Vec3f *)((char *)arg1 + 0x84));
        }
    }
    else
        *(f32 *)((char *)arg1 + 0x680) = 0.0f;
    int cur = arg1->mField210;
    if (!(arg1->mFlags18 & 0x40))
        return;
    CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0x20));
    NegateVec((Vec3f *)&p);
    if (DotVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xF0)) > arg1->mParams1C0->mAlignA4)
    {
        if (WithinLandTime(arg1, cur) && p.y < arg1->mParams1C0->mWallA8 && !(*(int *)(*(char **)((char *)arg1 + 0x190) + 0x28) & 0x100))
        {
            if (*(int *)((char *)arg1 + 0x5E0) != 0)
                do { *(int *)((char *)arg0 + 4) |= 0x4000000; } while (0);
        }
        else if (WithinLandTime(arg1, arg1->mField210))
            do { *(int *)((char *)arg0 + 4) |= 0x4000000; } while (0);
        else
        {
            *(int *)((char *)arg0 + 0x24) = 3;
            do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
        }
    }
    else if (p.y < arg1->mParams1C0->mWallA8)
    {
        Vec3f dir;
        Vec3f flat;
        Vec3NormalizeScaled1B5158(&dir, (Vec3f *)((char *)arg1 + 0x608), 1.0f);
        SetVec(&flat, dir.x, 0.0f, dir.z);
        Vec3Normalize1B50D8(&flat);
        int seq = func_001850D0(arg1->mField20C, GetTrickSeq1258F8(0x4A)) != 0 ? 0x4E : -1;
        f32 limit = Cos1B19E8(0.6108653f);
        if (WithinLandTime(arg1, arg1->mField210) && seq != -1 && *(int *)((char *)arg1 + 0x5F8) != 0 && DotVec(&dir, (Vec3f *)((char *)arg1 + 0x100)) > 0.707f
            && fabsf(DotVec(&dir, (Vec3f *)((char *)arg1 + 0x20))) < limit && fabsf(p.y) < arg1->mParams1C0->mWallA8)
        {
            SetTrickKindFlags1733A0(arg1, seq);
            arg1->mField210 = seq;
            *(int *)((char *)arg1 + 0x5F8) = 0;
        }
        else
            WithinLandTime(arg1, arg1->mField210);
    }
    else if (*(f32 *)((char *)arg1 + 0x5F4) < arg1->mParams1C0->mSafeTimeAC)
        do { *(int *)((char *)arg0 + 4) |= 0x4000000; } while (0);
    else
    {
        *(int *)((char *)arg0 + 0x24) = 4;
        do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
    }
}

// The keys of a path: mCount rows of mStride floats, the first of each row its position along the path.
struct UnkPathKeysC0
{
    u8 mField00;
    u8 mStride;    // 0x001
    char pad02[0xA];
    u16 mCount;    // 0x00C
    f32 mKeys[1];  // 0x010
};

struct UnkPath12E408
{
    char pad00[0xBC];
    u16 mKind0BC;            // 0x0BC
    UnkPathKeysC0 *mKeysC0;  // 0x0C0
};

extern "C" UnkPath12E408 *GetFieldD8IfFlag1_12E428__12UnkObj12E408(void *); // 0x0012E428
extern "C" UnkPath12E408 *GetFieldDCIfFlag2_12E408__12UnkObj12E408(void *); // 0x0012E408

static inline void SetVecNeg(Vec3f *d, const Vec3f *a)
{
    SetVec(d, -a->x, -a->y, -a->z);
}

static inline f32 PathStart(UnkPath12E408 *p)
{
    return p->mKeysC0->mKeys[0];
}

static inline f32 *PathRow(UnkPathKeysC0 *k, int i)
{
    return &k->mKeys[i * k->mStride];
}

static inline f32 PathEnd(UnkPath12E408 *p)
{
    return *PathRow(p->mKeysC0, p->mKeysC0->mCount - 1);
}

static inline void SetCoreVelocityX(int ctrl, f32 v)
{
    *(f32 *)((char *)ctrl + 8) = v;
    *(int *)((char *)ctrl + 4) |= 1;
}

static inline void SetCoreVelocityZ(int ctrl, f32 v)
{
    *(f32 *)((char *)ctrl + 0x10) = v;
    *(int *)((char *)ctrl + 4) |= 4;
}

void func_0017FBF8(void *arg0, Scooter *arg1); // 0x0017FBF8

// 0x00176AA8: the state that follows a path (0x1E4) and goes on to the next or previous one when it ends (kinds 2 and 7)
void UpdatePathState176AA8(void *arg0, Scooter *arg1)
{
    Vec3f dir;
    char hit[0x10];
    char hit2[0x10];
    Vec3f q;
    Vec3f tangent;
    Vec3f vel;
    Vec3f up;
    Vec3f diff;
    Vec3f axis;
    f32 dist;
    f32 dist2;

    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        arg1->mNumQueued224 = 0;
        arg1->mField210 = -1;
        do { *(int *)&arg1->mFlags18 |= 0x80; } while (0);
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FBF8; } while (0);
        ((UnkScooterTimer *)((char *)arg1 + 0xA8))->Set(0x80000000, arg1->mParams1C0->mDelay60);
        ((UnkScooterTimer *)((char *)arg1 + 0xB8))->Set(0x20000000, arg1->mParams1C0->mDelay60);
        if (*(void **)((char *)arg1 + 0x1E4) != 0)
        {
            *(u16 *)((char *)arg1 + 0x1EC) = 0;
            *(int *)((char *)arg1 + 0x5E0) = 0;
            f32 v = *(f32 *)((char *)arg1 + 0x90);
            *(f32 *)((char *)arg1 + 0x564) = *(f32 *)((char *)arg1 + 0x534) * v;
        }
        *(int *)((char *)arg1 + 0x680) = 0;
        *(f32 *)((char *)arg1 + 0x5F4) = 100.0f;
        *(int *)((char *)arg1 + 0x520) = 0xE6;
        QueueAnimById11A3E0(arg1->mField1A0, 0x100E6);
        arg1->mField510 = arg1->mField98;
        arg1->mField518 = 0;
    }
    StopTrail(arg1);
    func_00175358(arg1);
    if (*(void **)((char *)arg1 + 0x1E4) != 0)
    {
        int end = AdvanceOnPath(arg1, *(f32 *)((char *)arg0 + 8), &q);
        if (end != 0)
        {
            UnkPath12E408 *prev = GetFieldD8IfFlag1_12E428__12UnkObj12E408(*(void **)((char *)arg1 + 0x1E4));
            UnkPath12E408 *next = GetFieldDCIfFlag2_12E408__12UnkObj12E408(*(void **)((char *)arg1 + 0x1E4));
            if (end == -1 && prev != 0 && (prev->mKind0BC == 2 || prev->mKind0BC == 7))
            {
                *(f32 *)((char *)arg1 + 0x1E8) = PathEnd(prev) - PathStart(*(UnkPath12E408 **)((char *)arg1 + 0x1E4)) + *(f32 *)((char *)arg1 + 0x1E8);
                *(UnkPath12E408 **)((char *)arg1 + 0x1E4) = prev;
                *(u16 *)((char *)arg1 + 0x1EC) = 0;
            }
            else if (end == 1 && next != 0 && (next->mKind0BC == 2 || next->mKind0BC == 7))
            {
                *(f32 *)((char *)arg1 + 0x1E8) = PathStart(next) - PathEnd(*(UnkPath12E408 **)((char *)arg1 + 0x1E4)) + *(f32 *)((char *)arg1 + 0x1E8);
                *(UnkPath12E408 **)((char *)arg1 + 0x1E4) = next;
                *(u16 *)((char *)arg1 + 0x1EC) = 0;
            }
            else
                *(void **)((char *)arg1 + 0x1E4) = 0;
        }
        if (*(void **)((char *)arg1 + 0x1E4) != 0)
        {
            SampleTrack04World12E2D8__FP12UnkObj12E280ii(*(void **)((char *)arg1 + 0x1E4), (u16 *)((char *)arg1 + 0x1EC), &tangent, *(f32 *)((char *)arg1 + 0x1E8));
            SetVec(&up, -tangent.z, -tangent.y, tangent.x);
            Vec3Normalize1B50D8(&up);
            SetVec(&axis, 0.0f, 1.0f, 0.0f);
            f32 before = func_00174448(arg1, &axis);
            SetVecSub(&diff, &up, (Vec3f *)((char *)arg1 + 0xD4));
            AddVecTimes((Vec3f *)((char *)arg1 + 0xD4), &diff, *(f32 *)((char *)arg1->mState208 + 8) * 10.0f);
            Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
            arg1->mField98 += func_00174448(arg1, &axis) - before;
            SetVecScaled(&q, &q, &up, 0.5f);
            SetVecSubTimes(&vel, &q, &arg1->mPos78, 15.0f);
            SetCoreVelocityX(arg1->mField1CC, vel.x);
            SetCoreVelocityZ(arg1->mField1CC, vel.z);
            UnkPath12E408 *near = (UnkPath12E408 *)arg1->mField52C;
            if (near != 0 && near->mKind0BC == 2 && *(f32 *)((char *)arg1 + 0x88) < 0.0f)
                *(int *)((char *)arg1 + 0x5E0) = 1;
        }
    }
    dist = 100.0f;
    SetVec(&dir, 0.0f, -1.0f, 0.0f);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &dir, &dist, hit);
    *(f32 *)((char *)arg1 + 0x18C) = dist;
    dist2 = 100.0f;
    SetVecNeg(&dir, (Vec3f *)((char *)arg1 + 0xD4));
    CastScooterRay1734C0(arg1, &arg1->mPos78, &dir, &dist2, hit2);
    UpdateAirState175DF0(arg0, arg1);
}

// d = a without its part along n
static inline void SetVecSubTimesOf(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 t)
{
    SetVec(d, a->x - t * b->x, a->y - t * b->y, a->z - t * b->z);
}

static inline f32 SpeedFactor(Scooter *s)
{
    f32 f = 1.0f;
    if (s->mFlags18 & 0x400)
        f = s->mParams1C0->mAdrenaline158;
    if (*(f32 *)((char *)s + 0x63C) > 0.0f)
        f *= *(f32 *)((char *)s + 0x64C);
    return f;
}

#ifdef NON_MATCHING
// 0x001775C0: the landing: keeps the state if the scooter is aligned with the ground and with its movement ("align", "fwd", "bwd", "maxspeed")
// Not matched: same length (381), but 197 differ in place, almost all by register: ours keeps $sp+0x20 and vel in saved registers, spills
// arg1+0xF0 and puts 0.0f in $f21; the game does not. Tried about 400 forms (locals, wraps, IdP on each vector, inline helpers) and
// cpp_permute. The stack slots and registers may depend on the size of the GCSE table (see docs/MATCHING.md).
void HandleLanding1775C0(void *arg0, Scooter *arg1)
{
    Vec3f flat;
    Vec3f down;
    Vec3f normal;
    Vec3f p;
    Vec3f side;

    Vec3f *vel;
    vel = (Vec3f *)((char *)arg1 + 0x84);
    Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
    Vec3f *pp = IdP(&p);
    CopyVec(pp, (Vec3f *)((char *)arg1 + 0xD4));
    f32 dist;
    NegateVec(pp);
    __typeof__(arg1) tmp3 = arg1;
    CastScooterRay1734C0(arg1, &arg1->mPos78, pp, (char *)arg1 + 0xD0, (Vec3f *)(((char *)arg1 + 0xD4)));
    SetVec(&down, 0.01f, -1.0f, 0.01f);
    Vec3Normalize1B50D8(&down);
    CastScooterRay1734C0(tmp3, &tmp3->mPos78, &down, &dist, &normal);
    SetVecSubTimesOf(&flat, vel, &normal, DotVec(vel, &normal));
    f32 speed = Vec3Normalize1B50D8(&flat);
    speed = vel->y;
    do { if (!(speed >= 0.0f)) speed = -speed; } while (0);
    SetFieldsACB01BC438(tmp3->mField1A8, 0.2f, 0.5f * speed);
    *(f32 *)((char *)tmp3 + 0xA0) = tmp3->mField9C * (*(f32 *)((char *)tmp3 + 0x90) / (*(f32 *)((char *)tmp3 + 0xC8) * SpeedFactor(tmp3) * tmp3->mParams1C0->mField7C)) * -0.43633235f;
    if (*(char **)((char *)tmp3 + 0x190) != 0)
    {
        u8 kind = *(u8 *)(*(char **)((char *)tmp3 + 0x190) + 0x6F);
        int i = 0;
        if (i < tmp3->mParams1C0->mNumLandSounds384[kind])
        {
            do {
                tmp3->mField348[i]->SetSoundId(tmp3->mParams1C0->mLandSounds3E4[i + kind]);
                CopyVec((Vec3f *)tmp3->mField348[i], &tmp3->mPos78);
                tmp3->mField348[i]->Start1419A0(0);
                i++;
            } while (i < tmp3->mParams1C0->mNumLandSounds384[kind]);
        }
    }
    f32 along;
    __typeof__(tmp3) tmp1 = tmp3;
    if ((DotVec(IdP(&normal), (Vec3f *)((char *)tmp1 + 0xF0)) > tmp1->mParams1C0->mAlignA4 || *(f32 *)((char *)tmp1 + 0x5F4) < tmp1->mParams1C0->mSafeTimeAC)
        && ((along = DotVec(&flat, (Vec3f *)((char *)tmp1 + 0x100))) > tmp1->mParams1C0->mFwd98 || along < -tmp1->mParams1C0->mBwd9C || speed < tmp1->mParams1C0->mMaxSpeedA0))
    {
        Vec3f *v84 = (Vec3f *)((char *)tmp1 + 0x84);
        SetVecSubTimesOf(&p, v84, &normal, DotVec(&normal, v84));
        SetVecCross(&side, (Vec3f *)((char *)tmp1 + 0x100), &normal);
        SetVecSubTimesOf(&p, &p, &side, DotVec(&side, &p));
        SetCoreVelocity(tmp1->mField1CC, &p);
        if (along < -tmp1->mParams1C0->mBwd9C && speed > 0.5f)
        {
            if (DotVec(&flat, (Vec3f *)((char *)tmp1 + 0xE0)) > 0.0f)
                QueueAnimById11A3E0(tmp1->mField1A0, 0x10D1);
            else
                QueueAnimById11A3E0(tmp1->mField1A0, 0x10D2);
            if (*(f32 *)((char *)tmp1 + 0x94) > 1.5f)
                tmp1->mField98 = func_00174448(tmp1, pp);
        }
        else if (*(int *)((char *)tmp1 + 0x520) == 0x6E)
        {
            QueueAnimById11A3E0(tmp1->mField1A0, 0x110A0);
            int snd = ((int (*)(void *, int))PickRandomEntry11A940)(tmp1->mField368, 6);
            if (snd != 0)
            {
                tmp1->mField370->Release141A18();
                tmp1->mField370->SetSoundId(snd);
                tmp1->mField370->Start1419A0(0);
            }
        }
        else
            QueueAnimById11A3E0(tmp1->mField1A0, 0x110A1);
        int trick;
        trick = (*(int *)((char *)tmp1 + 0x218));
        if (trick >= 0 || (trick = *(int *)((char *)tmp1 + 0x220)) >= 0)
            SetTrickKindFlags1733A0(tmp1, trick);
    }
    else
    {
        do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
        *(int *)((char *)arg0 + 0x24) = 0;
    }
    do {
        do {
            *(int *)((char *)arg0 + 4) &= ~0x4000000;
        } while (0);
    } while (0);
}
#endif

void func_00173AB0(void *, Vec3f *, int, int); // 0x00173AB0

// 0x00178D10: decides if the scooter leaves the surface it is on: up a path (kinds 2, 4, 5, 6) or into the air; 1 if it does
int LeaveSurface178D10(void *arg0, Scooter *arg1)
{
    Vec3f old;
    Vec3f v;

    f32 before = *(f32 *)((char *)arg1 + 0xD0);
    CopyVec(&old, (Vec3f *)((char *)arg1 + 0xD4));
    Vec3f *down = IdP(&v);
    CopyVec(down, (Vec3f *)((char *)arg1 + 0xD4));
    NegateVec(down);
    int hit = CastScooterRay1734C0(arg1, &arg1->mPos78, down, (char *)arg1 + 0xD0, (Vec3f *)((char *)arg1 + 0xD4));
    *(f32 *)((char *)arg1 + 0x18C) = *(f32 *)((char *)arg1 + 0xD0);
    f32 rate = (*(f32 *)((char *)arg1 + 0xD0) - before) / *(f32 *)((char *)arg1->mState208 + 8);
    f32 turn = DotVec(&old, (Vec3f *)((char *)arg1 + 0xD4));
    *(int *)((char *)arg1 + 0x5F8) = 1;
    func_00175358(arg1);
    UnkPath12E408 *path;
    if (*(f32 *)((char *)arg1 + 0x88) > 0.1f
        && (fabsf(old.y) < arg1->mParams1C0->mThresholdB4
            || ((path = (UnkPath12E408 *)arg1->mField52C) != 0 && (path->mKind0BC == 2 || path->mKind0BC == 6 || path->mKind0BC == 4 || path->mKind0BC == 5))))
    {
        if (*(int *)((char *)arg1 + 0x21C) != -1 && GetTrickField20125968(*(int *)((char *)arg1 + 0x21C)) == 2)
        {
            path = (UnkPath12E408 *)arg1->mField52C;
            if (path != 0 && (path->mKind0BC == 6 || path->mKind0BC == 4 || path->mKind0BC == 5))
                *(int *)((char *)arg1 + 0x5E8) = 1;
            else
                *(int *)((char *)arg1 + 0x5E4) = 1;
            *(int *)((char *)arg1 + 0x5EC) = *(int *)((char *)arg1 + 0x21C);
            func_0011A590(arg1->mField1A0);
            for (int *p = (int *)GetTrickField48125AE8(*(int *)((char *)arg1 + 0x21C)); *p != 0; p++)
                QueueAnimById11A3E0(arg1->mField1A0, *p);
            *(int *)((char *)arg1 + 0x21C) = -1;
        }
        path = (UnkPath12E408 *)arg1->mField52C;
        if (path != 0 && path->mKind0BC == 2 && *(f32 *)((char *)arg1 + 0x53C) >= 0.0f
            && (*(f32 *)((char *)arg1 + 0xD0) > 0.5f || turn < arg1->mParams1C0->mThresholdE4 || rate > 20.0f || hit == 0))
        {
            int up = arg1->mParams1C0->mUpTimeD4 < *(f32 *)((char *)arg1 + 0x5F0) ? 1 : 0;
            do { *(int *)((char *)arg0 + 4) &= ~0x80020000; } while (0);
            func_00173AB0(arg1, &old, up, *(int *)((char *)arg1 + 0x5E4));
            if (up != 0)
            {
                CopyVec((Vec3f *)((char *)arg1 + 0xD4), &old);
                do { *(int *)((char *)arg0 + 4) |= 0x10000000; } while (0);
                *(void **)((char *)arg1 + 0x1E4) = 0;
            }
            else
            {
                do { *(int *)((char *)arg0 + 4) |= 0x8000000; } while (0);
                if (arg1->mField52C != 0)
                {
                    *(int *)((char *)arg1 + 0x1E4) = arg1->mField52C;
                    *(f32 *)((char *)arg1 + 0x1E8) = *(f32 *)((char *)arg1 + 0x530);
                }
                else
                    *(void **)((char *)arg1 + 0x1E4) = 0;
            }
            return 1;
        }
    }
    else
    {
        *(int *)((char *)arg1 + 0x5E4) = 0;
        *(int *)((char *)arg1 + 0x5E8) = 0;
    }
    if (IdP((Vec3f *)((char *)arg1 + 0xD4))->y < arg1->mParams1C0->mWallA8 && !(*(int *)(*(char **)((char *)arg1 + 0x190) + 0x28) & 0x100))
        *(f32 *)((char *)arg1 + 0x278) += *(f32 *)((char *)arg1 + 0xC);
    else
        *(f32 *)((char *)arg1 + 0x278) = 0.0f;
    if (*(f32 *)((char *)arg1 + 0xD0) > 1.5f || rate > 20.0f || turn < arg1->mParams1C0->mThresholdE4 || hit == 0 || *(f32 *)((char *)arg1 + 0x278) > 0.1f)
    {
        SetVecFrom((Vec3f *)((char *)arg1 + 0xD4), &old);
        do { *(int *)((char *)arg0 + 4) |= 0x10000000; } while (0);
        do { *(int *)((char *)arg0 + 4) &= ~0x80020000; } while (0);
        if (*(int *)((char *)arg1 + 0x5E8) != 0)
        {
            f32 boost;
            switch (*(int *)((char *)arg1 + 0x5EC))
            {
            case 2:
            default:
                boost = arg1->mParams1C0->mLaunchSpeedD8;
                break;
            case 1:
                AddTrickScore(arg1, 1);
                boost = arg1->mParams1C0->mLaunchSpeed2DC;
                break;
            case 0:
                AddTrickScore(arg1, 0);
                boost = arg1->mParams1C0->mLaunchSpeed3E0;
                break;
            }
            if (gGameCtx262250->mLevelKind18 == 1)
                boost = (boost - 1.0f) * arg1->mParams1C0->mWedgeLaunch160 + 1.0f;
            boost *= JumpBoost(arg1);
            Vec3f *vel = (Vec3f *)((char *)arg1 + 0x84);
            SetVec(&v, vel->x * boost, vel->y * boost, vel->z * boost);
            SetCoreVelocity(arg1->mField1CC, &v);
        }
        return 1;
    }
    return 0;
}

void func_0017FDD0(char *, char *); // 0x0017FDD0

static inline void SetVecTimes(Vec3f *d, const Vec3f *a, f32 t)
{
    SetVec(d, a->x * t, a->y * t, a->z * t);
}

static inline void AddVec(Vec3f *d, const Vec3f *b)
{
    SetVec(d, d->x + b->x, d->y + b->y, d->z + b->z);
}

static inline f32 HeadingOf(const Vec3f *v)
{
    return FastAtan2_1B1048(v->x, v->z);
}

// 0x001785D0: the state that rides along a wall (its normal in 0x5FC): turns the scooter along it, pulls it down and takes the tricks that leave it
void UpdateWallRide1785D0(void *arg0, Scooter *arg1)
{
    Vec4f p;
    Vec3f normal;
    Vec4f world;
    Vec4f local;
    Vec4f q;
    Vec3f acc;
    f32 dist;

    arg1->mField98 = func_00174448(arg1, (Vec3f *)((char *)arg1 + 0x84));
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        CopyVec((Vec3f *)((char *)arg1 + 0x5FC), (Vec3f *)((char *)arg1 + 0x20));
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FDD0; } while (0);
        f32 side = DotVec((Vec3f *)((char *)arg1 + 0x5FC), (Vec3f *)((char *)arg1 + 0xE0));
        Action1B88F0__9AnimModel(arg1->mField1A0);
        Action1B8908__9AnimModel(arg1->mField1A0);
        int *list;
        if (side > 0.0f)
            list = (int *)GetTrickField48125AE8(arg1->mField210);
        else
            list = (int *)GetTrickField4COr48125B18(arg1->mField210);
        for (int *it = list; *it != 0; it++)
            QueueAnimById11A3E0(arg1->mField1A0, *it);
        AddTrickScore(arg1, arg1->mField210);
    }
    StopTrail(arg1);
    dist = 0.0f;
    int hit = CastScooterRay1734C0(arg1, &arg1->mPos78, (Vec3f *)((char *)arg1 + 0x5FC), &dist, &p);
    f32 sign = 1.0f;
    f32 side = DotVec((Vec3f *)((char *)arg1 + 0x5FC), (Vec3f *)((char *)arg1 + 0xE0));
    if (side >= 0.0f)
        sign = -1.0f;
    f32 ang = HeadingOf((Vec3f *)((char *)arg1 + 0x5FC));
    ang -= side >= 0.0f ? 1.5707965f : -1.5707965f;
    arg1->mField98 = ang;
    arg1->mField9C = 0.0f;
    SetVec((Vec3f *)((char *)arg1 + 0xD4), 0.0f, 1.0f, 0.0f);
    do { CopyVec((Vec3f *)&q, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { q.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &q, &arg1->mPos78);
    MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1((Mat4x4f *)((char *)arg1 + 0xE0), (Vec3f *)((char *)arg1 + 0x84), (Vec3f *)&local);
    local.x = sign * -0.1f;
    f32 fall;
    if (local.y > 0.0f)
        fall = -9.81f;
    else
        fall = -arg1->mParams1C0->mGravity148;
    local.z = arg1->mParams1C0->mDeceleration144 * local.z;
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)arg1 + 0xE0, &local, (int)&world);
    SetVecSub(&acc, (Vec3f *)&world, (Vec3f *)((char *)arg1 + 0x84));
    SetVecTimes(&acc, &acc, 10.0f);
    SetVec((Vec3f *)((char *)arg1->mField1CC + 0x14), acc.x, fall, acc.z);
    CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4));
    NegateVec((Vec3f *)&p);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &p, (char *)arg1 + 0xD0, &normal);
    *(f32 *)((char *)arg1 + 0x18C) = *(f32 *)((char *)arg1 + 0xD0);
    int touch = 0;
    if (arg1->mFlags18 & 0x40)
    {
        if (fabsf(*(f32 *)((char *)arg1 + 0x60)) > 0.1f)
            touch = 1;
    }
    if (*(f32 *)((char *)arg1 + 0xD0) < 0.43f || dist > 0.9f || hit == 0 || touch != 0)
    {
        do { *(int *)((char *)arg0 + 4) &= ~0x1000000; } while (0);
        if (*(f32 *)((char *)arg1 + 0xD0) > 0.43f)
            do { *(int *)((char *)arg0 + 4) |= 0x10000000; } while (0);
    }
    int trick = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x4AC), 0);
    if (trick >= 0)
    {
        SetTrickKindFlags1733A0(arg1, trick);
        arg1->mField210 = trick;
        f32 push = sign * 0.5f;
        SetVecTimes((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xE0), push);
        AddCoreVelocity(arg1->mField1CC, (Vec3f *)&p);
        AddVec((Vec3f *)((char *)arg1->mField1CC + 8), (Vec3f *)&p);
    }
}

void func_00172748(void *);           // 0x00172748
extern "C" int rand();
extern "C" void Action1B89E0__9AnimModeli(void *, int);
extern "C" void SetAnimTimeFraction11A338__9AnimModelf(void *, f32);
int GetTrickPrev125A88(int);
int GetTrickNext125AB8(int);
void AlignToSlope173710(void *, int, int); // 0x00173710
void UpdateGroundVelocity174C88(Scooter *, int, f32, f32); // 0x00174C88
extern "C" void func_0017FF40__FP10Obj17FF40AP10Obj17FF40B();

// The balance of the scooter (0x544): 1 or -1 is a fall.
struct UnkBalance544
{
    f32 mPos00;
    f32 mSpeed04;
    f32 mAcc08;

    void Push(f32 d) { mAcc08 += d; }
};

static inline int FindFastTrick(Scooter *s)
{
    f32 min = 5.0f;
    int trick = -1;
    if (*(f32 *)((char *)s + 0x90) > min)
    {
        if (func_001850D0(s->mField20C, GetTrickSeq1258F8(0x27)) != 0)
            trick = 0x4F;
        else if (func_001850D0(s->mField20C, GetTrickSeq1258F8(0x26)) != 0)
            trick = 0x50;
    }
    return trick;
}

static inline f32 BalanceFactor(Scooter *s)
{
    if (*(f32 *)((char *)s + 0x648) > 0.0f)
        return *(f32 *)((char *)s + 0x658);
    return 1.0f;
}

// 0x0017A0A0: the manual: the stick moves the balance ("acc", "accmax", "speedmax", "difficulty"); 1 or -1 is a fall, and a sequence switches it for the other manual
void UpdateManual17A0A0(void *arg0, Scooter *arg1)
{
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(int *)((char *)arg0 + 4) &= ~0x4000000; } while (0);
        do { *(int *)((char *)arg0 + 4) &= ~0x20000; } while (0);
        if (*(int *)((char *)arg1 + 0x218) != -1)
        {
            arg1->mField210 = *(int *)((char *)arg1 + 0x218);
            *(int *)((char *)arg1 + 0x218) = -1;
        }
        *(int **)((char *)arg1 + 0x550) = (int *)GetTrickField48125AE8(arg1->mField210);
        QueueAnimById11A3E0(arg1->mField1A0, (*(int **)((char *)arg1 + 0x550))[0]);
        QueueAnimById11A3E0(arg1->mField1A0, (*(int **)((char *)arg1 + 0x550))[1]);
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FF40__FP10Obj17FF40AP10Obj17FF40B; } while (0);
        AddTrickScore(arg1, arg1->mField210);
        *(int *)((char *)arg1 + 0x568) = *(int *)((char *)arg1 + 0x1AC) & 0x50000000;
        UnkBalance544 *start = (UnkBalance544 *)((char *)arg1 + 0x544);
        start->mSpeed04 = 0.0f;
        f32 acc = arg1->mParams1C0->mStartAcc100;
        if ((rand() % 101 - 50) * 0.02f < 0.0f)
            acc = -acc;
        start->mAcc08 = acc;
        *(f32 *)((char *)arg1 + 0x574) = 0.0f;
        *(f32 *)((char *)arg1 + 0x554) = *(f32 *)((char *)arg1 + 0x90);
    }
    func_00172748(arg1);
    *(f32 *)((char *)arg1 + 0x574) += *(f32 *)((char *)arg0 + 8);
    int keys = *(int *)((char *)arg1 + 0x1AC);
    int held = *(int *)((char *)arg1 + 0x568) & keys;
    int pad = keys & ~held;
    f32 fall = 1.0f;
    f32 stick = *(f32 *)((char *)arg1 + 0x1BC);
    f32 dt = *(f32 *)((char *)arg0 + 8);
    *(int *)((char *)arg1 + 0x568) = held;
    if (pad & 0x40000000)
        ((UnkBalance544 *)((char *)arg1 + 0x544))->Push(arg1->mParams1C0->mAccEC * dt);
    else if (pad & 0x10000000)
        ((UnkBalance544 *)((char *)arg1 + 0x544))->Push(-arg1->mParams1C0->mAccEC * dt);
    else
        ((UnkBalance544 *)((char *)arg1 + 0x544))->Push(-arg1->mParams1C0->mAccEC * dt * stick);
    UnkBalance544 *bal = (UnkBalance544 *)((char *)arg1 + 0x544);
    f32 t = dt + arg1->mParams1C0->mDifficultyF8 * *(f32 *)((char *)arg1 + 0x56C) * dt;
    bal->mSpeed04 += t * bal->mAcc08;
    f32 pos;
    do { pos = bal->mPos00 += t * bal->mSpeed04; } while (0);
    f32 *to = (f32 *)((char *)arg1 + 0x544);
    f32 r;
    if (pos < -fall)
        r = -fall;
    else if (pos <= fall)
        r = pos;
    else
        r = 1.0f;
    *to = r;
    do
    {
        f32 v;
        do { v = bal->mSpeed04; } while (0);
        f32 max = arg1->mParams1C0->mSpeedMaxF4;
        f32 r;
        if (v < -max)
            r = -max;
        else if (v > max)
            r = max;
        else
            r = v;
        bal->mSpeed04 = r;
    } while (0);
    do
    {
        f32 v;
        do { v = bal->mAcc08; } while (0);
        f32 max = arg1->mParams1C0->mAccMaxF0;
        f32 r;
        if (v < -max)
            r = -max;
        else if (v > max)
            r = max;
        else
            r = v;
        bal->mAcc08 = r;
    } while (0);
    *(f32 *)((char *)arg1 + 0x56C) += dt;
    *(f32 *)((char *)arg1 + 0x56C) /= BalanceFactor(arg1);
    if (Action1B89A0__9AnimModel(arg1->mField1A0) == ((*(int **)((char *)arg1 + 0x550))[1] & 0xFFF))
    {
        Action1B89E0__9AnimModeli(arg1->mField1A0, 1);
        SetAnimTimeFraction11A338__9AnimModelf(arg1->mField1A0, (Sin1B1910(*(f32 *)((char *)arg1 + 0x544) * 1.5707964f) + 1.0f) * 0.45f);
    }
    else
        Action1B89E0__9AnimModeli(arg1->mField1A0, 0);
    *(int *)((char *)arg1 + 0x21C) = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x4AC), 0);
    *(int *)((char *)arg1 + 0x220) = FindFastTrick(arg1);
    int left = LeaveSurface178D10(arg0, arg1);
    if (*(int *)((char *)arg1 + 0x21C) >= 0)
    {
        arg1->mField210 = *(int *)((char *)arg1 + 0x21C);
        SetTrickKindFlags1733A0(arg1, arg1->mField210);
        left = 1;
    }
    else if (*(int *)((char *)arg1 + 0x220) >= 0)
    {
        arg1->mField210 = *(int *)((char *)arg1 + 0x220);
        SetTrickKindFlags1733A0(arg1, arg1->mField210);
        left = 1;
    }
    if (*(int *)((char *)arg1 + 0x21C) == -1)
    {
        if (left != 0 || func_001756B8((char *)arg1) != 0)
            return;
    }
    if (left != 0)
        return;
    if (fabsf(*(f32 *)((char *)arg1 + 0x544)) >= 1.0f)
    {
        switch (GetTrickField20125968(arg1->mField210))
        {
        case 0:
            if (*(f32 *)((char *)arg1 + 0x544) >= 1.0f)
                break;
            if (*(f32 *)((char *)arg1 + 0x544) <= -1.0f)
            {
                do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
                *(int *)((char *)arg0 + 0x24) = 1;
            }
            break;
        case 1:
            if (*(f32 *)((char *)arg1 + 0x544) >= 1.0f)
            {
                do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
                *(int *)((char *)arg0 + 0x24) = 2;
            }
            break;
        }
        *(int *)((char *)arg0 + 4) &= ~0x80000000;
        return;
    }
    if (*(f32 *)((char *)arg1 + 0x574) > arg1->mParams1C0->mSwitchDelayFC)
    {
        int prev[5] = {0, 3, 0x20000000, 0x20000000, 0x100000};
        int next[5] = {0, 3, (int)0x80000000, (int)0x80000000, 0x100000};
        int trick = -1;
        if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)prev) != 0)
            trick = GetTrickPrev125A88(arg1->mField210);
        else if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)next) != 0)
            trick = GetTrickNext125AB8(arg1->mField210);
        if (trick >= 0)
        {
            func_00185918(arg1->mCombo500);
            *(f32 *)((char *)arg1 + 0x574) = 0.0f;
            arg1->mField210 = trick;
            AddTrickScore(arg1, trick);
            *(int **)((char *)arg1 + 0x550) = (int *)GetTrickField48125AE8(arg1->mField210);
            func_0011A590(arg1->mField1A0);
            QueueAnimById11A3E0(arg1->mField1A0, (*(int **)((char *)arg1 + 0x550))[1]);
        }
    }
    if ((arg1->mFlags18 & 0x40) && fabsf(*(f32 *)((char *)arg1 + 0x60)) < 0.1f
        && fabsf(DotVec((Vec3f *)((char *)arg1 + 0x20), (Vec3f *)((char *)arg1 + 0xF0))) < 0.1f)
    {
        *(int *)((char *)arg0 + 4) &= ~0x80000000;
        func_0011A590(arg1->mField1A0);
        AlignToSlope173710(arg1, 1, 0);
    }
    f32 dec = arg1->mParams1C0->mDecelerationE8 * *(f32 *)((char *)arg1 + 0x90);
    f32 top = *(f32 *)((char *)arg1->mParams1C0 + 0x6C);
    Vec4f p;
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    UpdateGroundVelocity174C88(arg1, 0, dec, top);
}

void func_0017FE38(char *, char *);   // 0x0017FE38
void UpdateStepSpeed12FB30(void *, f32, f32); // 0x0012FB30
extern "C" int Action1B8820__9AnimModel(void *);
int func_0011A470(void *);

#define KEYS188 (*(int *)((char *)arg1 + 0x188))
#define MOVE184 (*(u32 *)((char *)arg1 + 0x184))
#define SPEED90 (*(f32 *)((char *)arg1 + 0x90))
#define TOP(field) (*(f32 *)((char *)arg1 + 0xC8) * SpeedFactor(arg1) * arg1->mParams1C0->field)

// 0x00179320: the scooter on the ground: the pad and the speed choose its movement (0x184), and that the top speed, the acceleration and the animation
void UpdateGround179320(void *arg0, Scooter *arg1)
{
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(int *)((char *)arg0 + 4) &= ~0x20000; } while (0);
        do { *(int *)((char *)arg0 + 4) |= 0x40000000; } while (0);
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FE38; } while (0);
        *(int *)((char *)arg1 + 0x184) = -1;
        arg1->mField210 = -1;
        *(int *)((char *)arg1 + 0x218) = -1;
        *(int *)((char *)arg1 + 0x220) = -1;
        *(int *)((char *)arg1 + 0x520) = -1;
        do { KEYS188 = -1; } while (0);
        *(int *)((char *)arg1 + 0x628) = 0;
        *(f32 *)((char *)arg1 + 0x62C) = 0.0f;
        *(f32 *)((char *)arg1 + 0x630) = 0.0f;
        *(f32 *)((char *)arg1 + 0x634) = 0.0f;
    }
    Action1B88F0__9AnimModel(arg1->mField1A0);
    func_00173950(arg1, 1);
    func_00172748(arg1);
    *(int *)((char *)arg1 + 0x21C) = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x374), 0);
    if ((GetTrickField20125968(*(int *)((char *)arg1 + 0x21C)) == 1 || GetTrickField20125968(*(int *)((char *)arg1 + 0x21C)) == 0) && SPEED90 < 1.0f)
        *(int *)((char *)arg1 + 0x21C) = -1;
    *(int *)((char *)arg1 + 0x220) = FindFastTrick(arg1);
    int left = LeaveSurface178D10(arg0, arg1);
    if (*(int *)((char *)arg1 + 0x21C) >= 0)
    {
        arg1->mField210 = *(int *)((char *)arg1 + 0x21C);
        SetTrickKindFlags1733A0(arg1, arg1->mField210);
    }
    else if (*(int *)((char *)arg1 + 0x220) >= 0)
    {
        arg1->mField210 = *(int *)((char *)arg1 + 0x220);
        SetTrickKindFlags1733A0(arg1, arg1->mField210);
    }
    if (arg1->mField210 == -1 && left == 0)
        func_001756B8((char *)arg1);
    if (arg1->mField210 >= 0 || left != 0)
        return;

    int pad = *(int *)((char *)arg1 + 0x1AC);
    int oldKeys = KEYS188;
    if (pad & 0x80000)
        KEYS188 = oldKeys | 0x10;
    else
        KEYS188 = oldKeys & ~0x10;
    KEYS188 &= ~3;
    if (pad & 0x80000000)
        KEYS188 |= 1;
    else if (pad & 0x20000000)
        KEYS188 |= 2;
    KEYS188 &= ~0xC;
    if (!(pad & 0x4000))
    {
        if (*(f32 *)((char *)arg1 + 0x62C) > 0.0f && *(int *)((char *)arg1 + 0x628) == 0)
        {
            *(f32 *)((char *)arg1 + 0x634) = *(f32 *)((char *)arg1 + 0x62C);
            KEYS188 |= 4;
        }
        *(f32 *)((char *)arg1 + 0x62C) = 0.0f;
    }
    if (!(pad & 0x20000))
    {
        if (*(f32 *)((char *)arg1 + 0x630) > 0.0f && *(int *)((char *)arg1 + 0x628) == 0)
        {
            *(f32 *)((char *)arg1 + 0x634) = *(f32 *)((char *)arg1 + 0x630);
            KEYS188 |= 8;
        }
        *(f32 *)((char *)arg1 + 0x630) = 0.0f;
    }
    if (Action1B89A0__9AnimModel(arg1->mField1A0) == 6)
        *(int *)((char *)arg1 + 0x628) = -1;
    else if (Action1B89A0__9AnimModel(arg1->mField1A0) == 7)
        *(int *)((char *)arg1 + 0x628) = 1;
    else
        *(int *)((char *)arg1 + 0x628) = 0;

    u32 oldMove = MOVE184;
    int brake = 0;
    if (pad & 0x10000000)
    {
        int side = KEYS188 & 3;
        brake = side == 0;
    }
    f32 speed;
    switch (oldMove)
    {
    case 3:
        speed = SPEED90;
        if (speed > TOP(mField68) * 0.9f)
            MOVE184 = 0;
    case 0:
        if (brake)
        {
            speed = SPEED90;
            if (speed > TOP(mField7C) * 0.5f)
                MOVE184 = 2;
            else
                MOVE184 = 1;
        }
        else
        {
            speed = SPEED90;
            if (speed < TOP(mField68) * 0.9f)
                MOVE184 = 3;
        }
        break;
    case 1:
    case 2:
        if (brake)
        {
            if (SPEED90 < arg1->mParams1C0->mMinSpeed64)
                MOVE184 = 8;
        }
        else
            MOVE184 = 0;
        break;
    case 8:
        if (pad & 0x10000000)
        {
            if (*(f32 *)((char *)arg0 + 0xC) > IntToFloat(*(int *)((char *)arg0 + 0x24)))
                MOVE184 = 7;
        }
        else
            MOVE184 = 5;
        break;
    case 7:
        if ((pad & 0x50000000) == 0x40000000)
            MOVE184 = 5;
        else if (*(f32 *)((char *)arg0 + 0xC) > IntToFloat(*(int *)((char *)arg0 + 0x24)))
            MOVE184 = 9;
        break;
    case 5:
        if (brake)
            MOVE184 = 1;
        else if (Action1B8820__9AnimModel(arg1->mField1A0) & 0x40000000)
            MOVE184 = 6;
        break;
    case 6:
        if (brake)
        {
            speed = SPEED90;
            if (speed > TOP(mField7C) * 0.5f)
                MOVE184 = 2;
            else
                MOVE184 = 1;
        }
        else if (func_0011A470(arg1->mField1A0) != 0)
            MOVE184 = 0;
        break;
    case 9:
        if ((pad & 0x50000000) == 0x40000000)
            MOVE184 = 5;
        else if (func_0011A470(arg1->mField1A0) != 0)
            MOVE184 = 7;
        break;
    default:
        if (SPEED90 < arg1->mParams1C0->mMinSpeed64)
            MOVE184 = 8;
        else
            MOVE184 = 0;
        break;
    }

    f32 top;
    f32 acc;
    switch (MOVE184)
    {
    case 0:
    case 3:
    case 4:
    case 6:
        if (arg1->mFlags18 & 0x20)
        {
            do { *(int *)&arg1->mFlags18 &= ~0x20; } while (0);
            func_0011A590(arg1->mField1A0);
        }
        if (KEYS188 & 0x10)
        {
            if (SPEED90 < TOP(mField68) * 0.9f)
            {
                top = TOP(mField68);
                acc = *(f32 *)((char *)arg1->mParams1C0 + 0x6C);
            }
            else
            {
                top = TOP(mField7C);
                acc = *(f32 *)((char *)arg1->mParams1C0 + 0x80);
            }
        }
        else
        {
            top = TOP(mField68);
            acc = *(f32 *)((char *)arg1->mParams1C0 + 0x6C);
        }
        break;
    case 5:
    case 7:
    case 8:
        arg1->mFlags18 |= 0x20;
    case 1:
    case 2:
        top = 0.0f;
        acc = arg1->mParams1C0->mAcc90;
        break;
    default:
        top = 0.0f;
        acc = arg1->mParams1C0->mAcc90;
        break;
    }

    if (oldMove != MOVE184 || oldKeys != KEYS188)
    {
        switch (MOVE184)
        {
        case 0:
            if (KEYS188 & 0x10)
            {
                if (KEYS188 & 4)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x11006);
                else if (KEYS188 & 8)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x11007);
                else if (KEYS188 & 1)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x10068);
                else if (KEYS188 & 2)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x10069);
                else
                    QueueAnimById11A3E0(arg1->mField1A0, 0x10067);
            }
            else
            {
                if (KEYS188 & 4)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x11006);
                else if (KEYS188 & 8)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x11007);
                else if (KEYS188 & 1)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x100E8);
                else if (KEYS188 & 2)
                    QueueAnimById11A3E0(arg1->mField1A0, 0x100E9);
                else
                    QueueAnimById11A3E0(arg1->mField1A0, 0x100E6);
            }
            break;
        case 1:
            func_0011A590(arg1->mField1A0);
            if (KEYS188 & 0x10)
                QueueAnimById11A3E0(arg1->mField1A0, 0x10066);
            else
                QueueAnimById11A3E0(arg1->mField1A0, 0x100F7);
            break;
        case 2:
            func_0011A590(arg1->mField1A0);
            if (KEYS188 & 0x10)
                QueueAnimById11A3E0(arg1->mField1A0, 0x10066);
            else
                QueueAnimById11A3E0(arg1->mField1A0, 0x100F8);
            break;
        case 8:
            if (oldMove != MOVE184)
            {
                do { *(int *)((char *)arg0 + 0x24) = 0; } while (0);
                do { *(f32 *)((char *)arg0 + 0xC) = 0.0f; } while (0);
            }
            break;
        case 7:
            if (KEYS188 & 4)
                QueueAnimById11A3E0(arg1->mField1A0, 0x11006);
            else if (KEYS188 & 8)
                QueueAnimById11A3E0(arg1->mField1A0, 0x11007);
            else
                QueueAnimById11A3E0(arg1->mField1A0, 0x100FA);
            if (oldMove != MOVE184)
            {
                do { *(int *)((char *)arg0 + 0x24) = rand() % 4 + 4; } while (0);
                do { *(f32 *)((char *)arg0 + 0xC) = 0.0f; } while (0);
            }
            break;
        case 9:
            if (oldMove != MOVE184)
            {
                int snd = ((int (*)(void *, int))PickRandomEntry11A940)(arg1->mField368, 7);
                if (snd != 0)
                {
                    arg1->mField370->Release141A18();
                    arg1->mField370->SetSoundId(snd);
                    arg1->mField370->Start1419A0(0);
                }
                switch (rand() % 2)
                {
                case 0:
                    QueueAnimById11A3E0(arg1->mField1A0, 0x110F9);
                    break;
                case 1:
                    QueueAnimById11A3E0(arg1->mField1A0, 0x110FB);
                    break;
                }
            }
            break;
        case 3:
            if (KEYS188 & 4)
                QueueAnimById11A3E0(arg1->mField1A0, 0x11006);
            else if (KEYS188 & 8)
                QueueAnimById11A3E0(arg1->mField1A0, 0x11007);
            else
                QueueAnimById11A3E0(arg1->mField1A0, 0x100DD);
            break;
        case 5:
            if (oldMove != MOVE184)
            {
                func_0011A590(arg1->mField1A0);
                QueueAnimById11A3E0(arg1->mField1A0, 0x110DE);
            }
            break;
        }
    }
    if (MOVE184 == 5 || MOVE184 == 6)
    {
        UpdateStepSpeed12FB30(*(void **)((char *)arg1 + 0x1A4), SPEED90, *(f32 *)((char *)arg1->mState208 + 8));
        SetField54__9AnimModelf(arg1->mField1A0, *(f32 *)(*(char **)((char *)arg1 + 0x1A4) + 0x28));
    }
    else
        SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
    Vec4f p;
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    int turn = 0;
    if (pad & 0x10000000)
    {
        turn = brake;
        turn ^= 1;
    }
    UpdateGroundVelocity174C88(arg1, turn, top, acc);
    if ((arg1->mFlags18 & 0x40) && fabsf(*(f32 *)((char *)arg1 + 0x60)) < 0.1f
        && fabsf(DotVec((Vec3f *)((char *)arg1 + 0x20), (Vec3f *)((char *)arg1 + 0xF0))) < 0.1f)
        AlignToSlope173710(arg1, 1, 0);
}

#undef KEYS188
#undef MOVE184
#undef SPEED90
#undef TOP

extern "C" void *GetField50__11AnimClip1B7(int);
extern "C" f32 GetStartTime40__11AnimClip1B7(int);
extern "C" int FindNextKeyWithFlags1AFAE0__FPcPUsiPf(void *, u16 *, int, f32 *);
extern "C" void Action1B88F0__9AnimModel(void *);
extern "C" void Action1B8908__9AnimModel(void *);
extern "C" void PlayAnim67AndOrient180060__FiPc();

// The side of the edge the scooter is on: negative or positive picks one of the two animation lists of the trick.
static inline f32 LipSide(Scooter *s)
{
    f32 side;
    if (((UnkPath12E408 *)*(void **)((char *)s + 0x1E4))->mKind0BC == 1)
    {
        side = *(f32 *)((char *)s + 0x538);
        if (*(f32 *)((char *)s + 0x534) < 0.0f)
            side = -side;
    }
    else
    {
        side = 1.0f;
        if (*(f32 *)((char *)s + 0x534) >= 0.0f)
            side = -1.0f;
    }
    return side;
}

static inline int *LipAnims(Scooter *s)
{
    if (LipSide(s) < 0.0f)
        return (int *)GetTrickField48125AE8(s->mField210);
    return (int *)GetTrickField4COr48125B18(s->mField210);
}

#define LIPLIST (*(int **)((char *)arg1 + 0x5D8))
#define LIPSTATE (*(u32 *)((char *)arg1 + 0x5CC))
#define FIELD(T, off) (*(T *)((char *)arg1 + (off)))

// 0x0017BC88: the lip: the scooter stands on an edge and the stick keeps its balance (0x5BC) until a trick, a fall or a jump
void UpdateLip17BC88(void *arg0, Scooter *arg1)
{
    Vec4f p;
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&PlayAnim67AndOrient180060__FiPc; } while (0);
        FIELD(void *, 0x1E4) = (void *)arg1->mField52C;
        FIELD(f32, 0x1E8) = FIELD(f32, 0x530);
        FIELD(u16, 0x1EC) = 0;
        LIPLIST = LipAnims(arg1);
        func_0011A590(arg1->mField1A0);
        int *list = LIPLIST;
        while (*list != 0)
            QueueAnimById11A3E0(arg1->mField1A0, *list++);
        FIELD(f32, 0x5D0) = 0.0f;
        FIELD(f32, 0x5D4) = 0.0f;
        int id = LIPLIST[0];
        if (id != 0)
        {
            int clip = GetEntry7C_8__9AnimModeli(arg1->mField1A0, id);
            void *keys = GetField50__11AnimClip1B7(clip);
            if (keys != 0)
            {
                f32 time = 0.0f;
                u16 key = 0;
                if (FindNextKeyWithFlags1AFAE0__FPcPUsiPf(keys, &key, 0x8000000, &time) != 0)
                    FIELD(f32, 0x5D0) = (time - GetStartTime40__11AnimClip1B7(clip)) * 0.00020833334f;
            }
        }
        LIPSTATE = 0;
        do { *(int *)&arg1->mFlags18 |= 0x800; } while (0);
        AddTrickScore(arg1, arg1->mField210);
        FIELD(f32, 0x5DC) = 0.0f;
        FIELD(int, 0x568) = FIELD(int, 0x1AC) & 0x50000000;
        UnkBalance544 *start = (UnkBalance544 *)((char *)arg1 + 0x5BC);
        start->mSpeed04 = 0.0f;
        f32 acc = arg1->mParams1C0->mStartAcc13C;
        if ((rand() % 101 - 50) * 0.02f < 0.0f)
            acc = -acc;
        start->mAcc08 = acc;
    }
    StopTrail(arg1);
    FIELD(f32, 0x5D4) += FIELD(f32, 0xC);
    FIELD(f32, 0x5DC) += FIELD(f32, 0xC);
    if (LIPSTATE < 2)
    {
        Vec3f vel;
        Vec3f tangent;
        Vec3f up;
        Vec3f diff;
        Vec3f axis;
        EvalCurveWorldPos12E280__FP12UnkObj12E280iPUsi(FIELD(void *, 0x1E4), (char *)arg1 + 0x1E8, (u16 *)((char *)arg1 + 0x1EC), (Vec3f *)&p);
        SampleTrack04World12E2D8__FP12UnkObj12E280ii(FIELD(void *, 0x1E4), (u16 *)((char *)arg1 + 0x1EC), &tangent, FIELD(f32, 0x1E8));
        SetVec(&up, tangent.z, tangent.y, -tangent.x);
        Vec3Normalize1B50D8(&up);
        SetVecNeg(&diff, &up);
        SetVecSub(&diff, &diff, (Vec3f *)((char *)arg1 + 0xD4));
        AddVecTimes((Vec3f *)((char *)arg1 + 0xD4), &diff, *(f32 *)((char *)arg1->mState208 + 8) * 10.0f);
        Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
        SetVec(&axis, 0.0f, 1.0f, 0.0f);
        f32 ang = func_00174448(arg1, &axis);
        if (fabsf(ang - arg1->mField98) > 3.1415927f)
        {
            if (arg1->mField98 > 0.0f)
                ang += 6.2831855f;
            else
                ang -= 6.2831855f;
        }
        arg1->mField98 += (ang - arg1->mField98) * *(f32 *)((char *)arg1->mState208 + 8) * 10.0f;
        SetVecSubScaled((Vec3f *)&p, (Vec3f *)&p, &up, 0.45000002f);
        p.y -= 0.1f;
        f32 T = FIELD(f32, 0x5D0);
        f32 t = FIELD(f32, 0x5D4);
        f32 g = 9.8f;
        f32 v = T * g;
        if (t < T)
            p.y = p.y + v * t - t * (t * g);
        SetVecSub(&vel, (Vec3f *)&p, &arg1->mPos78);
        vel.y *= 10.0f;
        SetCoreVelocity(arg1->mField1CC, &vel);
        SetVec((Vec3f *)((char *)arg1->mField1CC + 0x14), 0.0f, 0.0f, 0.0f);
    }
    if (LIPSTATE == 0)
    {
        if (Action1B89A0__9AnimModel(arg1->mField1A0) == (LIPLIST[1] & 0xFFF))
            LIPSTATE = 1;
    }
    else if (LIPSTATE == 1)
    {
        int pad = FIELD(int, 0x1AC);
        int held = FIELD(int, 0x568) & pad;
        pad &= ~held;
        f32 fall = 1.0f;
        f32 stick = FIELD(f32, 0x1B8);
        f32 dt = *(f32 *)((char *)arg0 + 8);
        FIELD(int, 0x568) = held;
        if (pad & 0x40000000)
            ((UnkBalance544 *)((char *)arg1 + 0x5BC))->Push(arg1->mParams1C0->mAcc128 * dt);
        else if (pad & 0x10000000)
            ((UnkBalance544 *)((char *)arg1 + 0x5BC))->Push(-arg1->mParams1C0->mAcc128 * dt);
        else
            ((UnkBalance544 *)((char *)arg1 + 0x5BC))->Push(arg1->mParams1C0->mAcc128 * dt * stick);
        UnkBalance544 *bal = (UnkBalance544 *)((char *)arg1 + 0x5BC);
        f32 t = dt + arg1->mParams1C0->mDifficulty134 * FIELD(f32, 0x5C8) * dt;
        bal->mSpeed04 += t * bal->mAcc08;
        f32 pos;
        do { pos = bal->mPos00 += t * bal->mSpeed04; } while (0);
        f32 *to = (f32 *)((char *)arg1 + 0x5BC);
        f32 r;
        r = -fall;
        if (pos < -fall)
            ;
        else
        {
            r = 1.0f;
            if (pos <= fall)
                r = pos;
        }
        *to = r;
        do
        {
            f32 v;
            do { v = bal->mSpeed04; } while (0);
            f32 max = arg1->mParams1C0->mSpeedMax130;
            f32 r;
            if (v < -max)
                r = -max;
            else if (v > max)
                r = max;
            else
                r = v;
            bal->mSpeed04 = r;
        } while (0);
        do
        {
            f32 v;
            do { v = bal->mAcc08; } while (0);
            f32 max = arg1->mParams1C0->mAccMax12C;
            f32 r;
            if (v < -max)
                r = -max;
            else if (v > max)
                r = max;
            else
                r = v;
            bal->mAcc08 = r;
        } while (0);
        FIELD(f32, 0x5C8) += dt;
        FIELD(f32, 0x5C8) = FIELD(f32, 0x5C8) / BalanceFactor(arg1);
        Action1B89E0__9AnimModeli(arg1->mField1A0, 1);
        SetAnimTimeFraction11A338__9AnimModelf(arg1->mField1A0, (Sin1B1910(FIELD(f32, 0x5BC) * 1.5707964f) + 1.0f) * 0.475f);
        int prev[5] = {0, 3, 0x20000000, 0x20000000, 0x100000};
        int next[5] = {0, 3, (int)0x80000000, (int)0x80000000, 0x100000};
        int found = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x4AC), 0);
        int trick = -1;
        if (found >= 0 || FIELD(f32, 0x5BC) <= -1.0f)
        {
            Action1B89E0__9AnimModeli(arg1->mField1A0, 0);
            Action1B88F0__9AnimModel(arg1->mField1A0);
            Action1B8908__9AnimModel(arg1->mField1A0);
            LIPSTATE = 2;
        }
        else if (FIELD(f32, 0x5BC) >= 1.0f)
        {
            Action1B89E0__9AnimModeli(arg1->mField1A0, 0);
            Action1B88F0__9AnimModel(arg1->mField1A0);
            Action1B8908__9AnimModel(arg1->mField1A0);
            LIPSTATE = 3;
        }
        else if (FIELD(f32, 0x5DC) > arg1->mParams1C0->mSwitchDelay138)
        {
            if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)prev) != 0)
                trick = GetTrickPrev125A88(arg1->mField210);
            else if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)next) != 0)
                trick = GetTrickNext125AB8(arg1->mField210);
            if (trick >= 0)
            {
                func_00185918(arg1->mCombo500);
                FIELD(f32, 0x5DC) = 0.0f;
                arg1->mField210 = trick;
                AddTrickScore(arg1, trick);
                LIPLIST = LipAnims(arg1);
                func_0011A590(arg1->mField1A0);
                Action1B88F0__9AnimModel(arg1->mField1A0);
                Action1B8908__9AnimModel(arg1->mField1A0);
                QueueAnimById11A3E0(arg1->mField1A0, LIPLIST[1]);
                QueueAnimById11A3E0(arg1->mField1A0, LIPLIST[2]);
            }
        }
    }
    else if (LIPSTATE == 2)
    {
        Action1B88F0__9AnimModel(arg1->mField1A0);
        Action1B8908__9AnimModel(arg1->mField1A0);
        int found = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x374), 0);
        if (found != -1 && GetTrickField20125968(found) != 2)
            FIELD(int, 0x218) = found;
        if (func_0011A470(arg1->mField1A0) != 0)
        {
            do { *(int *)((char *)arg0 + 4) &= ~0x80000; } while (0);
            if (((UnkPath12E408 *)FIELD(void *, 0x1E4))->mKind0BC == 1)
                do { *(int *)((char *)arg0 + 4) |= 0x8000000; } while (0);
            else if (FIELD(int, 0x218) >= 0)
                SetTrickKindFlags1733A0(arg1, FIELD(int, 0x218));
        }
    }
    else if (LIPSTATE == 3)
    {
        Action1B88F0__9AnimModel(arg1->mField1A0);
        Action1B8908__9AnimModel(arg1->mField1A0);
        func_0011A590(arg1->mField1A0);
        do { *(int *)((char *)arg0 + 4) &= ~0x80000; } while (0);
        do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
        do { *(int *)((char *)arg0 + 0x24) = 4; } while (0);
    }
}

extern "C" void SampleTrack28World12E368__FP12UnkObj12E280ii(void *, u16 *, Vec3f *, f32);
void ResetStateAndOrient17FF90(char *, char *); // 0x0017FF90

// The side of the rail the scooter faces (as LipSide, for the paths of kind 0 and 1).
static inline f32 GrindSide(Scooter *s)
{
    f32 side;
    if (((UnkPath12E408 *)*(void **)((char *)s + 0x1E4))->mKind0BC < 2)
    {
        f32 v = *(f32 *)((char *)s + 0x538);
        if (*(f32 *)((char *)s + 0x534) < 0.0f)
            v = -v;
        side = v;
    }
    else
    {
        side = 1.0f;
        if (*(f32 *)((char *)s + 0x534) >= 0.0f)
            side = -1.0f;
    }
    return side;
}

static inline int *GrindAnims(Scooter *s)
{
    if (GrindSide(s) < 0.0f)
        return (int *)GetTrickField48125AE8(s->mField210);
    return (int *)GetTrickField4COr48125B18(s->mField210);
}

static inline f32 MinSpeed(Scooter *s)
{
    return s->mFieldC8 * SpeedFactor(s) * s->mParams1C0->mSpeedMin118;
}

static inline f32 HeadingOfNeg(const Vec3f *v)
{
    return FastAtan2_1B1048(-v->x, -v->z);
}

static inline void SetVecAdd(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    SetVec(d, a->x + b->x, a->y + b->y, a->z + b->z);
}

static inline void SetVecSubLow(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 down)
{
    SetVec(d, a->x - b->x, a->y - b->y - down, a->z - b->z);
}

#define GRINDLIST (*(int **)((char *)arg1 + 0x5AC))
#define PATH1E4 (*(UnkPath12E408 **)((char *)arg1 + 0x1E4))
#define FLAGS04 (*(int *)((char *)arg0 + 4))
#define DT208 (*(f32 *)((char *)arg1->mState208 + 8))

#ifdef NON_MATCHING
// 0x0017A910: the grind: the scooter moves along a rail (0x1E4) and the stick keeps its balance (0x558) until a trick, the end or a fall
// NON_MATCHING: 1,245 of 1,245 instructions, 71 words differ; everything before 0x0017B6B8 is identical. What is left:
// - where the rail ends (0x0017B6B8..0x0017B7E0) the game keeps 0.0f in $f7, set before `on = 0`, and stores it with swc1; ours stores $zero. The
//   registers of the subtraction before it, and of the loads of 0x94($sp) and 0x98($sp) and the two copies of 0x14 bytes after it, follow from that.
// `cpp_permute.py`: 1,880 tries, nothing better. Tried: `me` (the game reads the position through one pointer in both sums; it helped), a zero in a local, set once or twice, `do { } while (0)`, `for`
// and `switch` around each statement and groups of them, every order of the statements, other inline forms of the sums.
void func_0017A910(void *arg0, Scooter *arg1)
{
    Vec3f tangent;
    Vec3f side;
    Vec3f onRail;
    {
        Vec4f p;
        Vec3f *pp;
        do { pp = (Vec3f *)&p; CopyVec(pp, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
        do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
        MatFromUpAndHeading184858((char *)arg1 + 0xE0, pp, &arg1->mPos78);
    }
    SetFieldsACB01BC438(arg1->mField1A8, 0.1f, 0.4f);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&ResetStateAndOrient17FF90; } while (0);
        FIELD(void *, 0x1E4) = (void *)arg1->mField52C;
        FIELD(f32, 0x1E8) = FIELD(f32, 0x530);
        FIELD(u16, 0x1EC) = 0;
        GRINDLIST = GrindAnims(arg1);
        QueueAnimById11A3E0(arg1->mField1A0, GRINDLIST[0]);
        QueueAnimById11A3E0(arg1->mField1A0, GRINDLIST[1]);
        FIELD(int, 0x57C) = 0;
        FIELD(f32, 0x5A4) = 0.0f;
        f32 speed = FIELD(f32, 0x90);
        FIELD(f32, 0x564) = FIELD(f32, 0x534) * speed;
        *(int *)(FIELD(char *, 0x1F0) + 0x1C) = 1;
        AddTrickScore(arg1, arg1->mField210);
        FIELD(f32, 0x578) = 0.0f;
        FIELD(int, 0x568) = FIELD(int, 0x1AC) & 0xA0000000;
        UnkBalance544 *start = (UnkBalance544 *)((char *)arg1 + 0x558);
        start->mSpeed04 = 0.0f;
        f32 acc = arg1->mParams1C0->mStartAcc124;
        if ((rand() % 101 - 50) * 0.02f < 0.0f)
            acc = -acc;
        start->mAcc08 = acc;
        FIELD(int, 0x360) = -1;
    }
    FIELD(int, 0x5F8) = 1;
    StopTrail(arg1);
    if (*(u16 *)((char *)PATH1E4 + 0xBE) != FIELD(int, 0x360))
    {
        FIELD(int, 0x360) = *(u16 *)((char *)PATH1E4 + 0xBE);
        for (int i = 0; i < 1; i++)
            arg1->mField34C[i]->Release141A18();
        for (int i = 0; i < arg1->mParams1C0->mNumGrindSounds444[FIELD(int, 0x360)]; i++)
        {
            arg1->mField34C[i]->SetSoundId(arg1->mParams1C0->mGrindSounds4A4[i + FIELD(int, 0x360)]);
            arg1->mField34C[i]->Start1419A0(0);
        }
    }
    if (FIELD(int, 0x57C) != 0)
    {
        Vec3f d;
        Vec3f v;
        Vec3f w;
        SetVecSub(&d, (Vec3f *)((char *)arg1 + 0x580), (Vec3f *)((char *)arg1 + 0xD4));
        AddVecTimes((Vec3f *)((char *)arg1 + 0xD4), &d, DT208 * 10.0f);
        Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
        SetVecSubTimes(&v, (Vec3f *)((char *)arg1 + 0x58C), &arg1->mPos78, 10.0f);
        Vec3NormalizeScaled1B5158(&w, (Vec3f *)((char *)arg1 + 0x580), DotVec(&v, (Vec3f *)((char *)arg1 + 0x580)));
        w.y = v.y;
        AddVec(&w, (Vec3f *)((char *)arg1 + 0x598));
        SetCoreVelocity(arg1->mField1CC, &w);
        f32 ang = HeadingOfNeg((Vec3f *)((char *)arg1 + 0x580));
        ang += FIELD(f32, 0x534) >= 0.0f ? -2.3561945f : 2.3561945f;
        arg1->mField98 += (fmodf(ang, 6.2831855f) - arg1->mField98) * DT208 * 50.0f;
        if (func_0011A470(arg1->mField1A0) != 0)
        {
            do { FLAGS04 &= ~0x200000; } while (0);
            do { FLAGS04 |= 0x8000000; } while (0);
            FIELD(int, 0x1E4) = 0;
        }
    }
    else
    {
        f32 face = GrindSide(arg1);
        int pad = FIELD(int, 0x1AC);
        int held = FIELD(int, 0x568) & pad;
        pad &= ~held;
        f32 fall = 1.0f;
        f32 stick = FIELD(f32, 0x1B8);
        f32 dt = *(f32 *)((char *)arg0 + 8);
        FIELD(int, 0x568) = held;
        if (pad & 0x20000000)
            ((UnkBalance544 *)((char *)arg1 + 0x558))->Push(arg1->mParams1C0->mAcc108 * dt);
        else if (pad & 0x80000000)
            ((UnkBalance544 *)((char *)arg1 + 0x558))->Push(-arg1->mParams1C0->mAcc108 * dt);
        else
            ((UnkBalance544 *)((char *)arg1 + 0x558))->Push(arg1->mParams1C0->mAcc108 * dt * stick);
        UnkBalance544 *bal = (UnkBalance544 *)((char *)arg1 + 0x558);
        f32 t = dt + arg1->mParams1C0->mDifficulty114 * FIELD(f32, 0x570) * dt;
        bal->mSpeed04 += t * bal->mAcc08;
        f32 pos;
        do { pos = bal->mPos00 += t * bal->mSpeed04; } while (0);
        f32 *to = (f32 *)((char *)arg1 + 0x558);
        f32 r;
        r = -fall;
        if (pos < -fall)
            ;
        else
        {
            r = 1.0f;
            if (pos <= fall)
                r = pos;
        }
        *to = r;
        do
        {
            f32 v;
            do { v = bal->mSpeed04; } while (0);
            f32 max = arg1->mParams1C0->mSpeedMax110;
            f32 r;
            if (v < -max)
                r = -max;
            else if (v > max)
                r = max;
            else
                r = v;
            bal->mSpeed04 = r;
        } while (0);
        do
        {
            f32 v;
            do { v = bal->mAcc08; } while (0);
            f32 max = arg1->mParams1C0->mAccMax10C;
            f32 r;
            if (v < -max)
                r = -max;
            else if (v > max)
                r = max;
            else
                r = v;
            bal->mAcc08 = r;
        } while (0);
        FIELD(f32, 0x570) += dt;
        FIELD(f32, 0x570) /= BalanceFactor(arg1);
        if (Action1B89A0__9AnimModel(arg1->mField1A0) == (GRINDLIST[1] & 0xFFF))
        {
            Action1B89E0__9AnimModeli(arg1->mField1A0, 1);
            f32 frac = Sin1B1910(FIELD(f32, 0x558) * 1.5707964f) * 0.45f + 0.5f;
            if (face < 0.0f ? GetTrickReverseBs125B58(FIELD(int, 0x214)) != 0 : GetTrickReverseFs125B88(FIELD(int, 0x214)) != 0)
                frac = 1.0f - frac;
            SetAnimTimeFraction11A338__9AnimModelf(arg1->mField1A0, frac);
        }
        else
            Action1B89E0__9AnimModeli(arg1->mField1A0, 0);
        FIELD(f32, 0x578) += FIELD(f32, 0xC);
        FIELD(f32, 0x564) = (FIELD(f32, 0x564) - arg1->mParams1C0->mDeceleration104 * DT208) >? 0.0f;
        f32 dir = -1.0f;
        if (FIELD(f32, 0x534) >= 0.0f)
            dir = 1.0f;
        FIELD(f32, 0x564) = dir * (MinSpeed(arg1) > fabsf(FIELD(f32, 0x564)) ? MinSpeed(arg1) : fabsf(FIELD(f32, 0x564)));
        FIELD(f32, 0x1E8) += FIELD(f32, 0x564) * *(f32 *)((char *)arg0 + 8);
        EvalCurveWorldPos12E280__FP12UnkObj12E280iPUsi(PATH1E4, (char *)arg1 + 0x1E8, (u16 *)((char *)arg1 + 0x1EC), &onRail);
        SetVecFrom((Vec3f *)arg1, &onRail);
        SampleTrack04World12E2D8__FP12UnkObj12E280ii(PATH1E4, (u16 *)((char *)arg1 + 0x1EC), &tangent, FIELD(f32, 0x1E8));
        SetVec(&side, tangent.z, tangent.y, -tangent.x);
        Vec3Normalize1B50D8(&side);
        {
            Vec3f up;
            Vec3f d;
            SampleTrack28World12E368__FP12UnkObj12E280ii(PATH1E4, (u16 *)((char *)arg1 + 0x1EC), &up, FIELD(f32, 0x1E8));
            SetVecSub(&d, &up, (Vec3f *)((char *)arg1 + 0xD4));
            AddVecTimes((Vec3f *)((char *)arg1 + 0xD4), &d, *(f32 *)((char *)arg0 + 8) * 10.0f);
            Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0xD4));
        }
        onRail.y += 0.5f;
        f32 ang = FastAtan2_1B1048(FIELD(f32, 0x534) < 0.0f ? -tangent.x : tangent.x, FIELD(f32, 0x534) < 0.0f ? -tangent.z : tangent.z);
        f32 turn = ang - fmodf(arg1->mField98, 6.2831855f);
        if (turn > 3.1415927f)
            turn -= 6.2831855f;
        if (turn < -3.1415927f)
            turn += 6.2831855f;
        f32 rate = DT208 * 5.0f;
        arg1->mField98 += turn * rate;
        f32 lean;
        if (face < 0.0f)
            lean = GetTrickAngleBs125A28(FIELD(int, 0x214));
        else
            lean = GetTrickAngleFs125A58(FIELD(int, 0x214));
        int on = 1;
        f32 rate2 = DT208 * 5.0f;
        FIELD(f32, 0x5A4) += (lean - FIELD(f32, 0x5A4)) * rate2;
        arg1->mField9C = 0.0f;
        if (fabsf(FIELD(f32, 0x558)) >= 1.0f)
        {
            if ((FIELD(f32, 0x534) < 0.0f ? -FIELD(f32, 0x558) > 0.0f : FIELD(f32, 0x558) > 0.0f) && (PATH1E4->mKind0BC == 2 || PATH1E4->mKind0BC == 6))
            {
                FIELD(int, 0x57C) = 1;
                QueueAnimById11A3E0(arg1->mField1A0, GRINDLIST[2]);
                CopyVec((Vec3f *)((char *)arg1 + 0x580), &side);
                NegateVec((Vec3f *)((char *)arg1 + 0x580));
                Vec3Normalize1B50D8((Vec3f *)((char *)arg1 + 0x580));
                SetVecSubLow((Vec3f *)((char *)arg1 + 0x58C), &arg1->mPos78, &side, 0.4f);
                CopyVec((Vec3f *)((char *)arg1 + 0x598), (Vec3f *)((char *)arg1 + 0x84));
            }
            else
            {
                do { FLAGS04 &= ~0x200000; } while (0);
                do { FLAGS04 |= 0x2000000; } while (0);
                *(int *)((char *)arg0 + 0x24) = 5;
            }
        }
        else
        {
            int end = CompareTimeWithTrack12E3B0__FP12UnkObj12E3B0f(PATH1E4, FIELD(f32, 0x1E8));
            if (end != 0)
            {
                UnkPath12E408 *prev = GetFieldD8IfFlag1_12E428__12UnkObj12E408(PATH1E4);
                UnkPath12E408 *next = GetFieldDCIfFlag2_12E408__12UnkObj12E408(PATH1E4);
                if (end == -1 && prev != 0 && prev->mKind0BC != 5 && prev->mKind0BC != 7)
                {
                    FIELD(f32, 0x1E8) = PathEnd(prev) - PathStart(PATH1E4) + FIELD(f32, 0x1E8);
                    PATH1E4 = prev;
                    FIELD(u16, 0x1EC) = 0;
                }
                else if (end == 1 && next != 0 && next->mKind0BC != 5 && next->mKind0BC != 7)
                {
                    FIELD(f32, 0x1E8) = PathStart(next) - PathEnd(PATH1E4) + FIELD(f32, 0x1E8);
                    PATH1E4 = next;
                    FIELD(u16, 0x1EC) = 0;
                }
                else
                {
                    Vec3f d;
                    char hit[0x10];
                    Vec3f down;
                    Vec3f at;
                    f32 dist;
                    Vec3f *me = &arg1->mPos78;
                    SetVecSub(&d, &onRail, me);
                    do { on = 0; } while (0);
                    do { FLAGS04 &= ~0x200000; } while (0);
                    SetVecAdd(&at, me, (Vec3f *)((char *)arg1 + 0x84));
                    SetVec(&down, 0.0f, -1.0f, 0.0f);
                    CastScooterRay1734C0(arg1, &at, &down, &dist, hit);
                    if (dist > 0.5f)
                    {
                        do { FLAGS04 |= 0x10000000; } while (0);
                        int *list = (int *)GetTrickField48125AE8(2);
                        while (*list != 0)
                            QueueAnimById11A3E0(arg1->mField1A0, *list++);
                    }
                    else
                        QueueAnimById11A3E0(arg1->mField1A0, GRINDLIST[2]);
                }
            }
            else
            {
                int prev[5] = {0, 3, 0x40000000, 0x40000000, 0x100000};
                int next[5] = {0, 3, 0x10000000, 0x10000000, 0x100000};
                int trick = -1;
                int found = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x4AC), 0);
                SetTrickKindFlags1733A0(arg1, found);
                if (found >= 0)
                {
                    Vec3f v;
                    arg1->mField210 = found;
                    do { FLAGS04 &= ~0x200000; } while (0);
                    CopyVec(&v, &side);
                    Vec3Normalize1B50D8(&v);
                    f32 vel = arg1->mParams1C0->mSideVel11C;
                    if (FIELD(f32, 0x534) < 0.0f)
                        vel = -vel;
                    SetVecTimes(&v, &v, vel);
                    if (FIELD(int, 0x1AC) & 0x80000000)
                        SetVecFrom((Vec3f *)((char *)arg1 + 0x5B0), &v);
                    else if (FIELD(int, 0x1AC) & 0x20000000)
                        SetVecNeg((Vec3f *)((char *)arg1 + 0x5B0), &v);
                }
                else if (FIELD(f32, 0x578) > arg1->mParams1C0->mSwitchDelay120)
                {
                    if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)prev) != 0)
                        trick = GetTrickPrev125A88(arg1->mField210);
                    else if (func_001850D0(arg1->mField20C, (UnkTrickSeq *)next) != 0)
                        trick = GetTrickNext125AB8(arg1->mField210);
                    if (trick >= 0)
                    {
                        func_00185918(arg1->mCombo500);
                        FIELD(f32, 0x578) = 0.0f;
                        arg1->mField210 = trick;
                        AddTrickScore(arg1, trick);
                        GRINDLIST = GrindAnims(arg1);
                        func_0011A590(arg1->mField1A0);
                        QueueAnimById11A3E0(arg1->mField1A0, GRINDLIST[1]);
                    }
                }
            }
        }
        if (on != 0)
        {
            Vec3f v;
            SetVecSubTimes(&v, &onRail, &arg1->mPos78, 10.0f);
            SetCoreVelocity(arg1->mField1CC, &v);
            SetVec((Vec3f *)((char *)arg1->mField1CC + 0x14), 0.0f, 0.0f, 0.0f);
        }
        {
            char hit[0x10];
            Vec3f down;
            SetVec(&down, 0.0f, -1.0f, 0.0f);
            CastScooterRay1734C0(arg1, &arg1->mPos78, &down, (char *)arg1 + 0x18C, hit);
        }
    }
}
#endif

struct UnkObj168900
{
    char mData00[0x2C];
};
UnkObj168900 *InitQuadArray168900(UnkObj168900 *, int, f32);
void AddTrailPoints1686B0(UnkObj168900 *, const Vec3f *, const Vec3f *, const Vec3f *, f32);
struct Obj180130A;
struct Obj180130B;
void func_00180130(Obj180130A *, Obj180130B *);

#define SLIDELIST (*(int **)((char *)arg1 + 0x664))

static inline UnkObj168900 *NewTrail(int n, f32 t)
{
    return InitQuadArray168900((UnkObj168900 *)operator new(0x2C), n, t);
}

// 0x0017C960: the slide (script group "slide"): the scooter turns to one side and keeps going until it slows down, falls or a trick starts
void UpdateSlide17C960(void *arg0, Scooter *arg1)
{
    Vec4f p;
    Vec3f right;
    Vec3f left;
    Vec3f v;
    Vec3f down;
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    SetFieldsACB01BC438(arg1->mField1A8, 0.1f, 0.4f);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_00180130; } while (0);
        f32 ang = func_00174448(arg1, (Vec3f *)((char *)arg1 + 0x84));
        FIELD(f32, 0x65C) = 0.0f;
        FIELD(f32, 0x660) = ang;
        SLIDELIST = (int *)GetTrickField48125AE8(FIELD(int, 0x220));
        QueueAnimById11A3E0(arg1->mField1A0, SLIDELIST[0]);
        QueueAnimById11A3E0(arg1->mField1A0, SLIDELIST[1]);
        FIELD(int, 0x668) = 0;
        FIELD(f32, 0x678) = 1.0f;
        FIELD(f32, 0x67C) = 0.0f;
        AddTrickScore(arg1, FIELD(int, 0x220));
        if (arg1->mParams1C0->mWheels180 != 0)
        {
            f32 life = 30.0f;
            FIELD(UnkObj168900 *, 0x66C) = NewTrail(0x32, life);
            FIELD(UnkObj168900 *, 0x670) = NewTrail(0x32, life);
        }
        FIELD(f32, 0x674) = 0.0f;
        arg1->mField358->Start1419A0(0);
    }
    f32 side = -1.0f;
    if (FIELD(int, 0x220) == 0x4F)
        side = 1.0f;
    FIELD(int, 0x21C) = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x374), 0);
    int gone = LeaveSurface178D10(arg0, arg1);
    if (FIELD(int, 0x21C) >= 0)
    {
        arg1->mField210 = FIELD(int, 0x21C);
        SetTrickKindFlags1733A0(arg1, arg1->mField210);
        gone = 1;
    }
    if (FIELD(int, 0x21C) == -1)
    {
        if (gone != 0 || func_001756B8((char *)arg1) != 0)
            return;
    }
    if (gone != 0)
        return;
    FIELD(f32, 0x67C) += FIELD(f32, 0xC);
    FIELD(f32, 0x674) += *(f32 *)((char *)arg0 + 8);
    SetVecSubTimesOf((Vec3f *)&p, &arg1->mPos78, (Vec3f *)((char *)arg1 + 0xD4), FIELD(f32, 0xD0) - 0.01f);
    SetVecScaled(&right, (Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xE0), 0.3f);
    SetVecSubScaled(&left, (Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xE0), 0.3f);
    if (FIELD(int, 0x668) == 0)
    {
        if (arg1->mParams1C0->mWheels180 != 0)
        {
            f32 wide = (FIELD(f32, 0x674) * 3.3333333f <? 1.0f) * 0.4f;
            AddTrailPoints1686B0(FIELD(UnkObj168900 *, 0x66C), &right, (Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0xD4), wide);
            AddTrailPoints1686B0(FIELD(UnkObj168900 *, 0x670), &left, (Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0xD4), wide);
        }
        Vec3f turn;
        Vec3f spin;
        Vec3NormalizeScaled1B5158(&v, (Vec3f *)((char *)arg1 + 0x84), 1.0f);
        SetVecCross(&turn, &v, (Vec3f *)((char *)arg1 + 0xD4));
        f32 rate = DotVec((Vec3f *)((char *)arg1 + 0x130), &turn) * 12.0f;
        Vec3NormalizeScaled1B5158(&turn, &turn, side * rate);
        SetVec(&down, 0.0f, 0.0f, 0.0f);
        CopyVec(&spin, &turn);
        f32 none = down.x;
        SetVecFrom((Vec3f *)((char *)arg1->mField1CC + 0x14), &spin);
        f32 lean = none;
        arg1->mField98 += FIELD(f32, 0x65C) * *(f32 *)((char *)arg0 + 8);
        if (FIELD(int, 0x1AC) & 0x80000000)
            lean = -1.0f;
        else if (FIELD(int, 0x1AC) & 0x20000000)
            lean = 1.0f;
        FIELD(f32, 0x65C) -= *(f32 *)((char *)arg0 + 8) * (FIELD(f32, 0x65C) >= 0.0f ? 5.0f : -5.0f);
        f32 step = *(f32 *)((char *)arg0 + 8) * 10.0f;
        FIELD(f32, 0x65C) -= lean * step;
        f32 lo = FIELD(f32, 0x660) - arg1->mParams1C0->mTurnAngle17C;
        f32 hi = FIELD(f32, 0x660) + arg1->mParams1C0->mTurnAngle17C;
        if (arg1->mField98 < lo)
        {
            f32 step1 = *(f32 *)((char *)arg0 + 8) * 10.0f;
            arg1->mField98 += (lo - arg1->mField98) * step1;
        }
        if (arg1->mField98 > hi)
        {
            f32 step2 = *(f32 *)((char *)arg0 + 8) * 10.0f;
            arg1->mField98 += (hi - arg1->mField98) * step2;
        }
        int found = FindEnteredTrick(arg1, (s8 *)((char *)arg1 + 0x4AC), 0);
        if (found >= 0)
        {
            arg1->mField210 = found;
            SetTrickKindFlags1733A0(arg1, found);
        }
        if (FIELD(int, 0x1B0) & 0x40000)
            FIELD(f32, 0x678) = FIELD(f32, 0x678) + (arg1->mParams1C0->mIncrease174 - arg1->mParams1C0->mIncreaseRate178 * FIELD(f32, 0x67C) >? 0.0f) <? 1.0f;
        FIELD(f32, 0x678) -= arg1->mParams1C0->mDecreaseRate170 * FIELD(f32, 0xC);
        int on = 1;
        if (FIELD(f32, 0x678) <= 0.0f)
            on = 0;
        if ((*(int *)&arg1->mFlags18 & 0x40) && fabsf(FIELD(f32, 0x60)) < 0.1f)
        {
            do { *(int *)((char *)arg0 + 4) &= ~0x20000; } while (0);
            do { *(int *)((char *)arg0 + 4) |= 0x2000000; } while (0);
            *(int *)((char *)arg0 + 0x24) = 4;
        }
        else if ((FIELD(f32, 0x90) < 4.0f || on == 0) && Action1B89A0__9AnimModel(arg1->mField1A0) == (SLIDELIST[1] & 0xFFF))
        {
            FIELD(f32, 0x674) = 0.0f;
            FIELD(int, 0x668) = 1;
            Action1B88F0__9AnimModel(arg1->mField1A0);
            Action1B8908__9AnimModel(arg1->mField1A0);
            QueueAnimById11A3E0(arg1->mField1A0, SLIDELIST[2]);
            f32 ang = arg1->mField98 + side * 1.5707964f;
            f32 s = Sin1B1910(ang);
            f32 c = Cos1B19E8(ang);
            SetVec(&v, s, 0.0f, c);
            SetVecTimes(&v, &v, FIELD(f32, 0x90));
            SetCoreVelocity(arg1->mField1CC, &v);
        }
    }
    else if (FIELD(int, 0x668) == 1)
    {
        f32 dur = GetDuration44_40__11AnimClip1B7(GetEntry7C_8__9AnimModeli(arg1->mField1A0, SLIDELIST[2] & 0xFFF)) * 0.00020833334f;
        arg1->mField98 += side * 1.5707964f / dur * *(f32 *)((char *)arg0 + 8);
        if (arg1->mParams1C0->mWheels180 != 0)
        {
            f32 wide = (1.0f - (FIELD(f32, 0x674) / dur <? 1.0f)) * 0.4f;
            AddTrailPoints1686B0(FIELD(UnkObj168900 *, 0x66C), &right, (Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0xD4), wide);
            AddTrailPoints1686B0(FIELD(UnkObj168900 *, 0x670), &left, (Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0xD4), wide);
        }
        if (func_0011A470(arg1->mField1A0) != 0)
            do { *(int *)((char *)arg0 + 4) &= ~0x20000; } while (0);
    }
    SetVec(&down, 0.0f, -1.0f, 0.0f);
    CastScooterRay1734C0(arg1, &arg1->mPos78, &down, (char *)arg1 + 0x18C, &v);
}

static inline f32 TopSpeed(Scooter *s)
{
    return *(f32 *)((char *)s + 0xC8) * SpeedFactor(s) * s->mParams1C0->mField7C;
}

// 0x00174C88: the scooter's velocity on the ground: `top` forward reached at `acc`, and the turn by the stick or the two keys
void UpdateGroundVelocity174C88(Scooter *arg1, int turning, f32 top, f32 acc)
{
    Vec4f vel;
    Vec4f local;
    Vec4f world;
    Vec3f diff;
    if (FIELD(f32, 0x94) > 1.5f)
        arg1->mField98 = func_00174448(arg1, (Vec3f *)((char *)arg1 + 0x84));
    SetVec((Vec3f *)&local, 0.0f, 0.0f, top);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)arg1 + 0xE0, &local, (int)&world);
    SetVecSub(&diff, (Vec3f *)&world, (Vec3f *)((char *)arg1 + 0x84));
    if (DotVec((Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0x84)) < 0.25f && top < 0.5f)
    {
        SetVec((Vec3f *)&vel, 0.0f, 0.0f, 0.0f);
        SetCoreVelocity(arg1->mField1CC, (Vec3f *)&vel);
    }
    else if (DotVec(&diff, &diff) < 0.25f)
        SetVecTimes((Vec3f *)&vel, &diff, 0.5f);
    else
        Vec3NormalizeScaled1B5158((Vec3f *)&vel, &diff, acc);
    if (top > 0.5f)
        SetVecSubTimesOf((Vec3f *)&vel, (Vec3f *)&vel, (Vec3f *)((char *)arg1 + 0xE0), DotVec((Vec3f *)&vel, (Vec3f *)((char *)arg1 + 0xE0)));
    SetVec((Vec3f *)&local, 0.0f, FIELD(f32, 0xD0) * -30.0f, 0.0f);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)arg1 + 0xE0, &local, (int)&world);
    AddVec((Vec3f *)&vel, (Vec3f *)&world);
    f32 rate = arg1->mParams1C0->mGroundAcc4C / arg1->mParams1C0->mGround44;
    int keys = FIELD(int, 0x1AC) & 0xA0000000;
    f32 stick = FIELD(f32, 0x1B8);
    f32 left;
    if (keys >= 0)
        left = -(stick <? 0.0f);
    else
        left = 1.0f;
    f32 right;
    if (!(keys & 0x20000000))
        right = -(stick >? 0.0f);
    else
        right = -1.0f;
    f32 want = left + right;
    if (want > 0.0f)
    {
        if (FIELD(int, 0xCC) != 0)
            arg1->mField9C += FIELD(f32, 0xC) * (arg1->mField9C < 0.0f ? rate * 2.0f : rate);
        else
            arg1->mField9C = want;
        if (arg1->mField9C > want)
            arg1->mField9C = want;
    }
    else if (want < 0.0f)
    {
        if (FIELD(int, 0xCC) != 0)
            arg1->mField9C -= FIELD(f32, 0xC) * (arg1->mField9C > 0.0f ? rate * 2.0f : rate);
        else
            arg1->mField9C = want;
        if (arg1->mField9C < want)
            arg1->mField9C = want;
    }
    else if (FIELD(int, 0xCC) != 0)
    {
        f32 dead = fabsf(want) + 0.05f;
        if (arg1->mField9C < -dead || arg1->mField9C > dead)
            arg1->mField9C += -arg1->mField9C * arg1->mParams1C0->mGroundDec54 * FIELD(f32, 0xC);
        if (fabsf(arg1->mField9C) < 0.1f)
            arg1->mField9C = 0.0f;
    }
    else
        arg1->mField9C = 0.0f;
    if (FIELD(f32, 0x94) > 0.5f)
    {
        SetVecCross((Vec3f *)&local, (Vec3f *)((char *)arg1 + 0xF0), (Vec3f *)((char *)arg1 + 0x84));
        Vec3Normalize1B50D8((Vec3f *)&local);
        f32 speed = FIELD(f32, 0x90);
        f32 capped;
        if (speed < TopSpeed(arg1))
            capped = speed;
        else
            capped = TopSpeed(arg1);
        f32 turn = arg1->mField9C;
        f32 radius = arg1->mParams1C0->mRadius5C;
        f32 speed2 = FIELD(f32, 0x90);
        f32 square;
        if (speed2 < TopSpeed(arg1))
            square = turn * (capped * speed2);
        else
            square = turn * (capped * TopSpeed(arg1));
        f32 side = square / radius;
        if (turning != 0)
            side *= 1.3333334f;
        SetVecTimes((Vec3f *)&world, (Vec3f *)&local, side);
        AddVec((Vec3f *)&vel, (Vec3f *)&world);
    }
    else
        arg1->mField98 += arg1->mParams1C0->mGround44 * arg1->mField9C * FIELD(f32, 0xC);
    SetVecFrom((Vec3f *)((char *)arg1->mField1CC + 0x14), (Vec3f *)&vel);
}

extern "C" void SetField7C_1__9AnimModel(void *);
extern "C" void SetFlag4C_1__9AnimModel(void *);
extern "C" void ClearFlag4C_1__9AnimModel(void *);
extern "C" char *GetField44__13AnimPlayer1B8(void *);
extern "C" u8 *GetDefPair84__9AnimModeli(void *, int);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
struct UnkObjDef;
struct UnkObj1803C8;
UnkObj1803C8 *func_001803C8(UnkObjDef *, const Vec3f *, const Vec4f *, const Vec3f *, const Vec4f *, int, int);
void MovePhysicsBody1801B8(UnkObj1803C8 *, const Vec3f *);
struct Obj17FD70;
void func_0017FD70(int, Obj17FD70 *);

static inline void PlayVoice(Scooter *s, int kind) // PlayRandomSound17EF30
{
    int id = ((int (*)(void *, int))PickRandomEntry11A940)(s->mField368, kind);
    if (id != 0)
    {
        s->mField370->Release141A18();
        s->mField370->SetSoundId(id);
        s->mField370->Start1419A0(0);
    }
}

static inline void QueueThree(Scooter *s, int a, int b, int c)
{
    QueueAnimById11A3E0(s->mField1A0, a);
    QueueAnimById11A3E0(s->mField1A0, b);
    QueueAnimById11A3E0(s->mField1A0, c);
}

static inline void GetUp(void *arg0, Scooter *s, f32 heading)
{
    func_0011A590(s->mField1A0);
    ResetFourArrays185578__Fi(s->mField20C);
    do { *(int *)((char *)arg0 + 4) &= ~0x2000000; } while (0);
    s->mField98 = heading;
    SetFlag4C_1__9AnimModel(s->mField1A0);
}

static inline f32 AbsY(const Vec3f *v)
{
    return fabsf(v->y);
}

// 0x00177BB8: the fall: the combo is lost, the rider plays the fall of its kind (arg0+0x24) and gets up when near the ground
void DoFall177BB8(void *arg0, Scooter *arg1)
{
    Vec4f p;
    Vec4f q;
    Mat4x4f front;
    Mat4x4f back;
    f32 dist;
    do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)arg1 + 0xD4)); } while (0);
    do { p.w = fmodf(arg1->mField98, 6.2831855f); } while (0);
    MatFromUpAndHeading184858((char *)arg1 + 0xE0, &p, &arg1->mPos78);
    if (*(int *)((char *)arg0 + 0x10) == 0)
    {
        do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0017FD70; } while (0);
        func_00173950(arg1, 0);
        FIELD(int, 0x218) = -1;
        FIELD(int, 0x220) = -1;
        arg1->mAdrenaline *= 0.5f;
        do { *(int *)&arg1->mFlags18 &= ~4; } while (0);
        FIELD(int, 0x524) = 0;
        do { *(int *)&arg1->mFlags18 &= ~0x200; } while (0);
        SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
        SetField7C_1__9AnimModel(arg1->mField1A0);
        *(int *)((char *)arg0 + 4) &= 0x200FFFF;
        *(int *)(*(char **)((char *)arg1->mField1CC + 0x24) + 0xB4) = 0;
        if (!(*(int *)&arg1->mFlags18 & 8))
            arg1->mHealth -= 5.0f;
        rand();
        int steps = FloatToInt(8.0f);
        FIELD(int, 0x618) = 0;
        FIELD(int, 0x614) = steps;
        int thrown = 1;
        int hard = 0;
        SetVec((Vec3f *)((char *)arg1 + 0xD4), 0.0f, 1.0f, 0.0f);
        func_0011A590(arg1->mField1A0);
        FIELD(int, 0x61C) = 0;
        if (FIELD(f32, 0x94) > arg1->mParams1C0->mField7C * 0.8f || arg1->mHealth <= 0.0f)
            hard = 1;
        switch (*(u32 *)((char *)arg0 + 0x24))
        {
        case 0:
        default:
            if (hard != 0)
            {
                if (DotVec((Vec3f *)((char *)arg1 + 0x84), (Vec3f *)((char *)arg1 + 0xE0)) > 0.0f)
                    QueueThree(arg1, 0x1101F, 0x1001E, 0x11020);
                else
                    QueueThree(arg1, 0x11022, 0x10021, 0x11023);
            }
            else
            {
                thrown = 0;
                QueueAnimById11A3E0(arg1->mField1A0, 0x11024);
                FIELD(int, 0x61C) = 1;
            }
            break;
        case 1:
            QueueThree(arg1, 0x11016, 0x10015, 0x11017);
            break;
        case 2:
            QueueThree(arg1, 0x11013, 0x10012, 0x11014);
            break;
        case 3:
            if (hard == 0)
            {
                thrown = 0;
                QueueAnimById11A3E0(arg1->mField1A0, 0x11024);
                FIELD(int, 0x61C) = 1;
                break;
            }
        case 4:
            QueueThree(arg1, 0x11010, 0x1000F, 0x11011);
            break;
        case 5:
            QueueThree(arg1, 0x11019, 0x10018, 0x1101A);
            break;
        case 6:
            QueueThree(arg1, 0x1101C, 0x1001B, 0x1101D);
            break;
        }
        if (FIELD(int, 0x36C) != 0)
        {
            FIELD(int, 0x36C) = 0;
            PlayVoice(arg1, 4);
        }
        else if (hard != 0)
            PlayVoice(arg1, 0);
        else
            PlayVoice(arg1, 1);
        if (thrown != 0)
        {
            (new SoundEffect(0x3B0B0F79, 50.0f, &arg1->mPos78, 0, 1.0f, 1.0f))->Start1419A0(1);
            if (FIELD(UnkObj1804E8 *, 0x1FC) != 0)
            {
                FIELD(UnkObj1804E8 *, 0x1FC)->Destroy();
                FIELD(UnkObj1804E8 *, 0x1FC) = 0;
            }
            Mat4x4f *mats = (Mat4x4f *)GetField44__13AnimPlayer1B8(GetField50__9AnimModel(arg1->mField1A0));
            u8 *a = GetDefPair84__9AnimModeli(arg1->mField1A0, 0);
            u8 *b = GetDefPair84__9AnimModeli(arg1->mField1A0, 1);
            Mat4x4f *mb = &mats[*b];
            Mat4x4Mul1B3EC8(&front, &mats[*a], (Mat4x4f *)((char *)arg1 + 0xE0));
            Mat4x4Mul1B3EC8(&back, mb, (Mat4x4f *)((char *)arg1 + 0xE0));
            MatToQuat1B2DF0(&p, &front);
            MatToQuat1B2DF0(&q, &back);
            UnkObj1803C8 *obj = func_001803C8(FIELD(UnkObjDef *, 0x1F8), (Vec3f *)((char *)&front + 0x30), &p, (Vec3f *)((char *)&back + 0x30), &q,
                                              FIELD(int, 0x200), FIELD(int, 0x204));
            FIELD(UnkObj1803C8 *, 0x1FC) = obj;
            MovePhysicsBody1801B8(obj, (Vec3f *)((char *)arg1 + 0x84));
            ClearFlag4C_1__9AnimModel(arg1->mField1A0);
        }
    }
    func_00172748(arg1);
    SetVec((Vec3f *)&p, 0.0f, -1.0f, 0.0f);
    if (CastScooterRay1734C0(arg1, &arg1->mPos78, &p, &dist, (char *)arg1 + 0xD4) == 0)
        dist = 0.0f;
    FIELD(f32, 0x18C) = dist;
    Vec3f *up = (Vec3f *)((char *)arg1 + 0x84);
    SetVecFrom((Vec3f *)&q, up);
    SetVecTimes((Vec3f *)&q, (Vec3f *)&q, -*(f32 *)((char *)arg1->mParams1C0 + 0x514));
    IdP((Vec3f *)&q)->y = -9.81f;
    SetVecFrom((Vec3f *)((char *)arg1->mField1CC + 0x14), (Vec3f *)&q);
    if (*(int *)((char *)arg1->mField1A8 + 0x1C) & 0x3C0000)
        FIELD(int, 0x618)++;
    if (*(int *)((char *)arg0 + 0x10) > 0)
    {
        f32 turn = 6.2831855f;
        arg1->mField98 = fmodf(arg1->mField98, turn);
        f32 now = arg1->mField98;
        if (now < 0.0f)
            now += turn;
        arg1->mField98 = now;
        f32 want;
        if (gGameCtx262250->mLevelKind18 == 1)
            want = func_00174448(arg1, (Vec3f *)((char *)arg1 + 0x194));
        else if (FIELD(f32, 0x94) > 0.5f)
            want = func_00174448(arg1, up);
        else
            want = now;
        if (want < 0.0f)
            want += 6.2831855f;
        if (arg1->mField98 - want > 3.1415927f)
            arg1->mField98 -= 6.2831855f;
        if (want - arg1->mField98 > 3.1415927f)
            want -= 6.2831855f;
        int low = 0;
        if (dist < 1.0f || AbsY((Vec3f *)((char *)arg1 + 0x84)) < 0.5f)
            low = 1;
        int done = FIELD(int, 0x618) >= FIELD(int, 0x614);
        switch (FIELD(int, 0x61C))
        {
        case 0:
            SetFieldsACB01BC438(arg1->mField1A8, 0.1f, 1.0f / (*(f32 *)((char *)arg0 + 0xC) + 1.0f));
            if ((func_0011A470(arg1->mField1A0) != 0 || done != 0) && low != 0)
            {
                FIELD(int, 0x61C) = 2;
                QueueAnimById11A3E0(arg1->mField1A0, 0x110E5);
                if (done != 0)
                    SetField54__9AnimModelf(arg1->mField1A0, 2.5f);
            }
            break;
        case 1:
            SetFieldsACB01BC438(arg1->mField1A8, 0.1f, 1.0f / (*(f32 *)((char *)arg0 + 0xC) + 1.0f));
            if ((func_0011A470(arg1->mField1A0) != 0 || done != 0) && low != 0)
                GetUp(arg0, arg1, want);
            break;
        case 2:
            arg1->mField98 += (want - arg1->mField98) * FIELD(f32, 0xC);
            if (done != 0)
                SetField54__9AnimModelf(arg1->mField1A0, 2.5f);
            if (func_0011A470(arg1->mField1A0) != 0 && low != 0)
            {
                SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
                GetUp(arg0, arg1, want);
            }
            break;
        }
        if (arg1->mHealth <= 0.0f)
            *(int *)((char *)arg0 + 4) |= 0x400000;
    }
}

#undef LIPLIST
#undef LIPSTATE
#undef FIELD
#undef GRINDLIST
#undef PATH1E4
#undef FLAGS04
#undef DT208
#undef SLIDELIST

inline IVP_Ray_Solver_Min_Hash::~IVP_Ray_Solver_Min_Hash() {}

// Casts a ray of 25 units against what collides with the scooter; gives the distance and the normal of the first hit.
int CastScooterRay1734C0(void *arg0, void *from, void *dir, void *dist, void *normal)
{
    char *s = (char *)arg0;
    int hit = 0;
    UnkRay1D3CF8 ray;
    ray.mFlags24 = 1;
    ray.mLength20 = 25.0f;
    CopyVec(&ray.mFrom00, (Vec3f *)from);
    CopyVec(&ray.mDir10, (Vec3f *)dir);
    IVP_Ray_Solver_Min_Hash solver(&ray);
    IVP_Ray_Solver_Hash60 *hash = &solver.mHash60;
    Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(&solver, *(int *)(*(char **)(s + 0x1D0) + 0x14));
    for (int n = hash->mCount10; n--;)
    {
        char *top = *(char **)((char *)hash->mTop04 + 4);
        char *info = top != 0 ? *(char **)(top + 0xC) : 0;
        char *o = *(char **)(info + 0x10);
        if (CollGroupsCollide__FPC9CollGroupT0(o + 0x88, *(char **)(s + 0x1D0) + 0x88) && o != *(char **)(s + 0x1D0) && !hit)
        {
            Vec3f v;
            GetRayNormal(o, info, &v);
            do {
            do { CopyVec((Vec3f *)normal, &v); } while (0);
            *(f32 *)dist = *(f32 *)(info + 0x1C);
            } while (0);
            char *owner = *(char **)(o + 0xA8);
            hit = 1;
            if (owner != 0)
                *(int *)(s + 0x190) = *(int *)(owner + 8);
        }
        RemoveOwnerEntry20AC30__FPv(hash);
    }
    return hit;
}

// Turns the scooter towards the slope it is on and, with move set, sends it that way.
void AlignToSlope173710(void *arg0, int move, int place)
{
    Scooter *s = (Scooter *)arg0;
    Vec3f *n = (Vec3f *)((char *)s + 0x20);
    Vec3f *side = (Vec3f *)((char *)s + 0xE0);
    Vec4f p;
    Vec3f vel;
    f32 sign = 1.0f;
    f32 dot = DotVec(n, side);
    if (dot >= 0.0f)
        sign = -1.0f;
    f32 angle = FastAtan2_1B1048(n->x, n->z);
    f32 amount = fabsf(dot);
    angle += sign * *(f32 *)((char *)s->mParams1C0 + 0x14C);
    s->mField9C = 0.0f;
    SetFieldsACB01BC438(s->mField1A8, 0.2f, fabsf(amount - 1.0f));
    if (place)
    {
        s->mField98 = angle;
        do { CopyVec((Vec3f *)&p, (Vec3f *)((char *)s + 0xD4)); } while (0);
        do { p.w = fmodf(angle, 6.2831855f); } while (0);
        MatFromUpAndHeading184858(side, &p, &s->mPos78);
        if (move)
        {
            f32 speed = s->mField90 * *(f32 *)((char *)s->mParams1C0 + 0x150) * amount;
            SetVec(&vel, speed * *(f32 *)((char *)s + 0x100), *(f32 *)((char *)s + 0x88), speed * *(f32 *)((char *)s + 0x108));
            SetCoreVelocity(s->mField1CC, &vel);
        }
    }
    else
    {
        Vec3f *old = (Vec3f *)s->mBlock84;
        f32 speed = sqrtf(old->x * old->x + old->z * old->z);
        if (move)
            speed *= *(f32 *)((char *)s->mParams1C0 + 0x150) * amount;
        if (speed < 0.55f)
            speed = 0.55f;
        f32 x = speed * Sin1B1910(angle);
        f32 y = old->y;
        f32 z = speed * Cos1B19E8(angle);
        SetVec(&vel, x, y, z);
        s->mField98 = angle;
        SetCoreVelocity(s->mField1CC, &vel);
    }
}

// Throws the scooter away from a point: how hard and how much health it takes depends on whether it was going towards it.
void KnockBack1724E0(Scooter *s, const Vec3f *from, const Vec3f *dir, f32 speed)
{
    Vec3f away;
    do {
    s->mState208->mFlags04 |= 0x02000000;
    s->mState208->mField24 = 0;
    } while (0);
    SetVecSub(&away, (Vec3f *)s->GetPtr78(), from);
    f32 length = sqrtf(away.x * away.x + away.y * away.y + away.z * away.z);
    if (length > 0.00001f)
    {
        f32 inv = 1.0f / length;
        SetVec(&away, away.x * inv, away.y * inv, away.z * inv);
    }
    f32 facing = DotVec(dir, &away);
    f32 damage;
    if (facing < -0.8f)
    {
        f32 k = speed - s->GetField90();
        damage = 0.01f;
        SetVec(&away, away.x * k, away.y * k, away.z * k);
    }
    else if (facing > 0.8f)
    {
        f32 k = speed + s->GetField90();
        damage = 0.05f;
        SetVec(&away, away.x * k, away.y * k, away.z * k);
    }
    else
    {
        f32 k = speed * 0.25f;
        damage = 0.025f;
        SetVec(&away, away.x * k, away.y * k, away.z * k);
    }
    if (!(s->mFlags18 & 8))
        s->mHealth -= damage * 100.0f;
    SetCoreVelocity(s->mField1CC, &away);
    SetFieldsACB01BC438(s->mField1A8, 0.1f, 1.0f);
}

void func_00173AB0(void *arg0, Vec3f *arg1, int arg2, int arg3)
{
Scooter *s = (Scooter *)arg0;
Vec3f dir;
Vec3f side;
Vec3f out;
Vec3f vel;
Vec3f *e0 = (Vec3f *)((char *)s + 0xE0);
f32 mult;
f32 y;
Vec3f *ref;
if (arg2 != 0)
{
    mult = *(f32 *)((char *)s->mParams1C0 + 0xC8);
    y = *(f32 *)((char *)s->mParams1C0 + 0xCC);
    ref = (Vec3f *)((char *)e0 + 0x20);
}
else
{
    if (arg3 != 0)
    {
        switch (*(int *)((char *)s + 0x5EC))
        {
        case 2:
        default:
            mult = *(f32 *)((char *)s->mParams1C0 + 0xB8);
            break;
        case 1:
            AddTrickScore(s, 1);
            mult = *(f32 *)((char *)s->mParams1C0 + 0xBC);
            break;
        case 0:
            AddTrickScore(s, 0);
            mult = *(f32 *)((char *)s->mParams1C0 + 0xC0);
            break;
        }
        if (gGameCtx262250->mLevelKind18 == 1)
            mult = (mult - 1.0f) * *(f32 *)((char *)s->mParams1C0 + 0x15C) + 1.0f;
    }
    else
    {
        mult = 1.0f;
    }
    mult *= JumpBoost(s);
    y = 0.0f;
    f32 sign = 1.0f;
    if (e0->y >= 0.0f)
        sign = -1.0f;
    Vec3f *v = (Vec3f *)((char *)e0 + 0x20);
    f32 c = v->y;
    ref = v;
    if (c > 1.0f)
        c = 1.0f;
    if (c < -1.0f)
        c = -1.0f;
    *(f32 *)((char *)s + 0xA4) = sign * (3.141593f - 2.0f * Acos1B1850__Fv(c));
    do { s->mFlags18 |= 0x100; } while (0);
}
CopyVec(&dir, (Vec3f *)((char *)e0 + 0x10));
dir.y = y;
Vec3Normalize1B50D8(&dir);
SetVecCross(&side, e0, &dir);
Vec3Normalize1B50D8(&side);
Vec3NormalizeScaled1B5158(&vel, (Vec3f *)((char *)s + 0x84), 1.0f);
f32 speed = *(f32 *)((char *)s + 0x90);
f32 vy = vel.y;
f32 spd = (DotVec((Vec3f *)((char *)s + 0x84), (Vec3f *)((char *)e0 + 0x20)) < 0.0f) ? (speed * -vy) : (speed * vy);
f32 finalSpd = (arg3 != 0) ? (spd * mult) : spd;
out.x = finalSpd * side.x;
out.y = finalSpd * side.y;
out.z = finalSpd * side.z;
SetCoreVelocity(s->mField1CC, &out);
CopyVec((Vec3f *)((char *)s + 0xD4), &dir);
}
