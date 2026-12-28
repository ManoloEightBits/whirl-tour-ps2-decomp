#include "game/AI_Boss.h"
#include "game/ScriptParams.h"
#include "game/SoundEffect.h"
#include "game/Pickup.h"
#include "common/libc.h"

struct AnimModel
{
    int Action1B8980(); // 0x0011A4B0
};

void PointAhead161978(void *);    // 0x00161978
f32 FastAtan2_1B1048(f32, f32);   // 0x001B1048
int func_0012F258(void *, int); // 0x0012F258
int GetPlayerScooterPtr8412F280(void *, int); // 0x0012F280
void QueueAnimById11A3E0(void *, int); // 0x0011A3E0
int PhysicsDestroy1F21A8(void *); // 0x001F21A8
void PhysicsClear1F34B0(void *, int); // 0x001F34B0
void func_0015F200(void *, int); // 0x0015F200
int IsNormalLevelNot7_155460();           // 0x00155460
void MarkFlag388If0155558(int);       // 0x00155558
void func_0018C970(void *, int, int); // 0x0018C970
void *ArrayGetElement1BB098(void *, int); // 0x001BB098
extern s8 data_00262338;       // 0x00262338

UnkBossObj1E0 *AI_Boss::GetObj1E0()
{
    return mObj1E0;
}

UnkBossParams *AI_Boss::GetField1D8()
{
    return mAttack1D8;
}

int AI_Boss::GetField1DC()
{
    return (int)mSound1DC;
}

f32 AI_Boss::GetAttackField10()
{
    return mAttack1D8->mCollisionDamage10;
}

int AI_Boss::GetField188()
{
    return mField188;
}

int AI_Boss::GetField18C()
{
    return mField18C;
}

void AI_Boss::SetField18C(int v)
{
    mField18C = v;
}

int AI_Boss::GetField190()
{
    return mField190;
}

void AI_Boss::SetField190(int v)
{
    mField190 = v;
}

Vec3f *AI_Boss::GetPosition()
{
    return (Vec3f *)&mObj1E0->mMatrix50.row[3];
}

void AI_Boss::Action161978()
{
    PointAhead161978(mObj1E0);
}

Vec4f *AI_Boss::GetObj1E0Row1()
{
    return &mObj1E0->mMatrix50.row[1];
}

Vec4f *AI_Boss::GetRow2()
{
    return &mObj1E0->mMatrix50.row[2];
}

Mat4x4f *AI_Boss::GetMatrix()
{
    return &mObj1E0->mMatrix50;
}

int * AI_Boss::GetPtr174()
{
    return (int *)&mPos174;
}

void AI_Boss::SetPos174(const Vec3f &pos)
{
    mPos174 = pos;
}

f32 AI_Boss::GetField180()
{
    return mField180;
}

void AI_Boss::SetField180(f32 v)
{
    mField180 = v;
}

f32 AI_Boss::GetField184()
{
    return mField184;
}

void AI_Boss::SetField184(f32 v)
{
    mField184 = v;
}

void AI_Boss::AddField184(f32 v)
{
    mField184 += v;
}

u8 AI_Boss::GetField13C()
{
    return mField13C;
}

void AI_Boss::SetField13C(u8 v)
{
    mField13C = v;
}

int AI_Boss::GetField15C()
{
    return mField15C;
}

int AI_Boss::GetField158()
{
    return mField158;
}

int * AI_Boss::GetPtrB0()
{
    return &mFieldB0;
}

int * AI_Boss::GetPtrF0()
{
    return &mFieldF0;
}

int * AI_Boss::GetPtrE0()
{
    return (int *)&mPosE0;
}

int AI_Boss::GetField1E4()
{
    return mField1E4;
}

int AI_Boss::GetField130()
{
    return mField130;
}

int AI_Boss::GetField160()
{
    return mField160;
}

u8 AI_Boss::GetField13D()
{
    return mField13D;
}

void AI_Boss::SetField13D(u8 v)
{
    mField13D = v;
}

f32 AI_Boss::VirtSlot8()
{
    return mField138;
}

void AI_Boss::SetField138(f32 v)
{
    mField138 = v;
}

void AI_Boss::ReduceField138(f32 amount)
{
    mField138 = mField138 - mAttack1D8->mWeakness0C * amount >? 0.0f;
}

f32 AI_Boss::GetField164()
{
    return mField164;
}

void AI_Boss::SetField164(f32 v)
{
    mField164 = v;
}

void AI_Boss::AddField164(f32 v)
{
    mField164 += v;
}

f32 AI_Boss::GetField168()
{
    return mField168;
}

void AI_Boss::SetField168(f32 v)
{
    mField168 = v;
}

void AI_Boss::AddField168(f32 v)
{
    mField168 += v;
}

f32 AI_Boss::GetField16C()
{
    return mField16C;
}

void AI_Boss::SetField16C(f32 v)
{
    mField16C = v;
}

void AI_Boss::AddField16C(f32 v)
{
    mField16C += v;
}

f32 AI_Boss::GetField170()
{
    return mField170;
}

void AI_Boss::SetField170(f32 v)
{
    mField170 = v;
}

int AI_Boss::GetField134()
{
    return mField134;
}

void AI_Boss::SetBits134(int bits)
{
    mField134 |= bits;
}

void AI_Boss::ClearBits134(int bits)
{
    mField134 &= ~bits;
}

int AI_Boss::TestFlags20_200()
{
    return mFlags20 & 0x200;
}

int AI_Boss::GetField1F0()
{
    return (int)mEffect1F0;
}

void AI_Boss::VirtSlot3()
{
}

f32 AI_Boss::GetField194(int i)
{
    return mArray194[i];
}

void AI_Boss::SetField194(int i, f32 v)
{
    mArray194[i] = v;
}

void AI_Boss::AddField194(int i, f32 v)
{
    mArray194[i] += v;
}

f32 AI_Boss::GetAttackField50(int i)
{
    return mAttack1D8->mArray50[i];
}

void Callback15EFF8(int arg)
{
    ((AI_Boss *)arg)->mFlags20 |= 0x20000000;
}

f32 AI_Boss::GetAttackField94(int i, int j)
{
    return mAttack1D8->mArray94[i][j];
}

void AI_Boss::UpdateHeading15ED98()
{
    mField170 = FastAtan2_1B1048(mFieldD0, mFieldD8);
}

int AI_Boss::GetField208(int i)
{
    return (int)mArr208[i];
}

void AI_Boss::Method15EF08()
{
    if (!(mFlags20 & 0x40000000))
    {
        if ((rand() % 10001) * 0.0001f < 0.5f || (mFlags20 & 0x400))
            mField134 |= 0x100;
        else
            mField134 |= 0x20;
        mField13D = 1;
    }
}

// 0x0015EFB8: sets flag 4 and takes weakness * amount from mField138, unless flag 0x100 is set.
void AI_Boss::TakeDamage(f32 amount)
{
    if (!(mFlags20 & 0x100))
    {
        mFlags20 |= 4;
        mField138 = mField138 - mAttack1D8->mWeakness0C * amount >? 0.0f;
    }
}

int AI_Boss::Method15E9C0()
{
    u8 idx = mField13C;
    if (idx >= 4)
        return 0;
    else
        return func_0012F258(mField98, idx);
}

int AI_Boss::Method15E9F8()
{
    u8 idx = mField13C;
    if (idx >= 4)
        return 0;
    else
        return GetPlayerScooterPtr8412F280(mField98, idx);
}

void AI_Boss::PlayRandomSoundArr7415EE30()
{
    if (mSound1DC->mCount10 != 0 && data_00262338 == -1)
    {
        if (mEffect1F0->mFlags2C & 0x20)
            mEffect1F0->Release141A18();
        mEffect1F0->SetSoundId(mSound1DC->mArr74[rand() % mSound1DC->mCount10]);
        SoundEffect *eff = mEffect1F0;
        Vec3f *pos = &mPosE0;
        eff->mPos00.x = pos->x;
        eff->mPos00.y = pos->y;
        eff->mPos00.z = pos->z;
        mEffect1F0->Start1419A0(0);
        data_00262338 = mField1D;
    }
}

void AI_Boss::Method15D2F0()
{
    u32 arg = 0x10000;
    if (mField13D != 8)
    {
        QueueAnimById11A3E0((void *)mField15C, 0x19008);
        mField13D = 8;
        if (mSound1DC->mCount10 != 0 && data_00262338 == -1)
        {
            if (mEffect1F0->mFlags2C & 0x20)
                mEffect1F0->Release141A18();
            mEffect1F0->SetSoundId(mSound1DC->mArr74[rand() % mSound1DC->mCount10]);
            SoundEffect *eff = mEffect1F0;
            Vec3f *pos = &mPosE0;
            eff->mPos00.x = pos->x;
            eff->mPos00.y = pos->y;
            eff->mPos00.z = pos->z;
            mEffect1F0->Start1419A0(0);
            data_00262338 = mField1D;
        }
        PhysicsDestroy1F21A8((void *)mField1E4);
        PhysicsClear1F34B0((void *)mField1E4, 0);
        arg = 0;
        if (mAttack1D8->mCount1FC != 0 && mArr208[0] != 0)
        {
            do
            {
                UnkBossSub208 *sub = mArr208[arg];
                arg = (u8)(arg + 1);
                sub->mField70 = sub->mSub10->mField4C;
            } while (arg < mAttack1D8->mCount1FC && mArr208[arg] != 0);
        }
    }
    func_0015F200(this, arg);
    if (((AnimModel *)mField15C)->Action1B8980() != 0)
    {
        if (IsNormalLevelNot7_155460() != 0)
        {
            KeyPickup *kp = new KeyPickup(&mPosE0);
            kp->SetCallback68(Callback15EFF8, (int)this);
            MarkFlag388If0155558(2);
        }
        mField134 = (mField134 & ~0x80000) | 0x100000;
    }
}

void AI_Boss::PlayRandomSoundArr8815C890(int a, int b)
{
    if (mSound1DC->mCount14 != 0 && data_00262338 == -1 && !(mEffect1F0->mFlags2C & 0x20))
    {
        mEffect1F0->SetSoundId(mSound1DC->mArr88[rand() % mSound1DC->mCount14]);
        f32 pitch = (((rand() % 101) - 50) * 0.02f >= 0.0f) ? 1.25f : 0.75f;
        mEffect1F0->mField20 = pitch;
        f32 v = 1.0f - (rand() % 10001) * 0.000030000001f;
        mEffect1F0->field_0x1C = v;
        SoundEffect *eff = mEffect1F0;
        Vec3f *pos = &mPosE0;
        eff->mPos00.x = pos->x;
        eff->mPos00.y = pos->y;
        eff->mPos00.z = pos->z;
        mEffect1F0->Start1419A0(0);
        data_00262338 = mField1D;
    }
    func_0018C970(mFieldA0, a, b);
}

#ifdef NON_MATCHING
// 41 of 65 instructions differ: Vec3f copy and diff scheduling/register order; path->mCount0C is u16.
struct UnkBossNode15AD10 { int mField00; Vec3f mPos04; };

void AI_Boss::Method15AD10()
{
    u32 idx;
    idx = mField190;
    Vec3f *target = &mPos174;
    UnkBossPath *path;
    mField134 = 0x40 | (mField134 & ~0x80);
    path = *(UnkBossPath **)ArrayGetElement1BB098((void *)mField188, mField18C);
    UnkBossNode15AD10 *node = (UnkBossNode15AD10 *)((char *)path + (idx * path->mStride01 * 4 + 0x10));
    __typeof__(node->mPos04.x) tmp2 = node->mPos04.x;
    target->x = tmp2;
    target->y = node->mPos04.y;
    __typeof__(node->mPos04.z) tmp4 = node->mPos04.z;
    target->z = tmp4;
    __typeof__(GetPosition()) tmp5 = GetPosition();
    __typeof__(idx) tmp6 = idx;
    Vec3f *pos;
    __typeof__(GetPosition()) tmp3 = tmp5;
    pos = tmp3;
    Vec3f diff;
    __typeof__(pos->x) tmp1 = pos->x;
    diff.z = target->z - pos->z;
    diff.y = target->y - pos->y;
    mField180 = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
    diff.x = target->x - tmp1;
    mField190 = (tmp6 >= (u32)(path->mCount0C - 1)) ? 0 : idx + 1;
}
#endif

struct UnkNode;
void DrawParticleNode193100(UnkNode *); // 0x00193100

void AI_Boss::DrawNodes20815F318()
{
    for (u8 i = 0; i < mAttack1D8->mCount1FC && mArr208[i] != 0; i++)
    {
        DrawParticleNode193100((UnkNode *)mArr208[i]);
    }
}

extern "C" void AddToDrawList150FD0(int, void *, void *, Vec3f *);
extern "C" void func_00158970__FPvP5Vec3fT0(void *, Vec3f *, void *);
extern "C" int ClassifySpherePlanes1B5A68__FPvT0(void *, void *);
extern "C" void CallAllItems18C900__FPv(void *);
extern "C" void Action15F458_15F438__Fv();
extern "C" void Action15F3C8_15F3A8__FPv();
extern "C" void ActionDrawNodes15F318_15F2F8__FP7AI_Boss();
extern char data_00265798[];
extern char data_00265880[];
extern int data_002659D4;

void AI_Boss::VirtSlot4()
{
    if (*(int *)&mFlags20 >= 0)
    {
        Vec3f *pos = &mPosE0;
        func_00158970__FPvP5Vec3fT0(this, pos, data_00265798);
        if (data_002659D4 == 0)
        {
            AddToDrawList150FD0(0x100, (void *)Action15F458_15F438__Fv, this, pos);
        }
        int v = ClassifySpherePlanes1B5A68__FPvT0(data_00265880, field_0x1F4 + 4);
        if (v != 0)
        {
            if (v >= 0)
            {
                if (v < 3)
                {
                    AddToDrawList150FD0(8, (void *)Action15F3C8_15F3A8__FPv, this, pos);
                    AddToDrawList150FD0(1, (void *)ActionDrawNodes15F318_15F2F8__FP7AI_Boss, this, pos);
                }
            }
        }
    }
    void *a0 = mFieldA0;
    if (*(int *)((char *)a0 + 0x18) & 0x80)
    {
        CallAllItems18C900__FPv(a0);
    }
}
