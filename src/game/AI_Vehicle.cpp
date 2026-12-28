#include "game/AI_Vehicle.h"

struct EnvObj;

struct UnkObj194EC0;

void EnvObjCleanup14FB70(EnvObj *);         // 0x0014FB70
int PhysicsDestroy1F21A8(void *);          // 0x001F21A8
void PhysicsClear1F34B0(void *, int);       // 0x001F34B0
void PhysicsRelease1F3A70(void *);          // 0x001F3A70
void DestroySoundEffect141950(void *, int);            // 0x00141950
void ActionMemFree151608(void *);                 // 0x00151608
void func_00158970(void *, Vec3f *, void *);
int ClassifySpherePlanes1B5A68(void *, void *);
extern "C" void AddToDrawList150FD0(int, void *, void *, Vec3f *);
extern "C" void Action10D1A0__10AI_Vehicle();
extern "C" void Action10E468__10AI_Vehicle();
extern int data_00265798;
extern int data_00265880;
void Destroy194EC0(UnkObj194EC0 *);          // 0x00194EC0 (wait: Destroy194EC0__12UnkObj194EC0)

struct UnkObj194EC0
{
    void Destroy194EC0();                    // 0x00194EC0
};

AI_Vehicle::~AI_Vehicle()
{
    ActionMemFree151608(mField13C);
    if (mFieldF0 != 0)
    {
        PhysicsDestroy1F21A8((void *)mFieldF0);
        PhysicsClear1F34B0((void *)mFieldF0, 0);
        PhysicsRelease1F3A70((void *)mFieldF0);
        mFieldF0 = 0;
    }
    if (mField120 != 0)
    {
        DestroySoundEffect141950(mField120, 3);
        if (mField124 != 0)
            DestroySoundEffect141950(mField124, 3);
    }
    if (mNode138 != 0)
        ((UnkObj194EC0 *)mNode138)->Destroy194EC0();
    EnvObjCleanup14FB70((EnvObj *)this);
}

void DrawParticleNode193100(UnkNode *node); // 0x00193100

f32 AI_Vehicle::GetFieldEC()
{
    return mFieldEC;
}

void AI_Vehicle::SetFieldEC(f32 v)
{
    mFieldEC = v;
}

void AI_Vehicle::AddFieldEC(f32 v)
{
    mFieldEC += v;
}

void AI_Vehicle::SubFieldEC(f32 v)
{
    mFieldEC -= v;
}

UnkVehicleParams * AI_Vehicle::GetParams11C()
{
    return mParams11C;
}

int AI_Vehicle::GetFieldF0()
{
    return mFieldF0;
}

int AI_Vehicle::GetFieldF4()
{
    return mFieldF4;
}

int AI_Vehicle::GetField104()
{
    return mField104;
}

int * AI_Vehicle::GetPtr108()
{
    return &mField108;
}

f32 * AI_Vehicle::GetPtr10C()
{
    return &mField10C;
}

void AI_Vehicle::SetField10C(f32 v)
{
    mField10C = v;
}

void AI_Vehicle::AddField10C(f32 v)
{
    mField10C += v;
}

Vec3f *AI_Vehicle::GetPosition()
{
    return (Vec3f *)&mMatrixA0.row[3];
}

Vec4f *AI_Vehicle::GetRow2()
{
    return &mMatrixA0.row[2];
}

Vec3f * AI_Vehicle::GetPtrE0()
{
    return &mFieldE0;
}

Mat4x4f *AI_Vehicle::GetMatrix()
{
    return &mMatrixA0;
}

Vec4f * AI_Vehicle::GetRow1()
{
    return &mMatrixA0.row[1];
}

Vec4f * AI_Vehicle::GetRow0()
{
    return &mMatrixA0.row[0];
}

f32 AI_Vehicle::GetSpeed1C()
{
    return mParams11C->mSpeed1C;
}

f32 AI_Vehicle::GetFieldF8()
{
    return mFieldF8;
}

void AI_Vehicle::SetFieldF8(f32 v)
{
    mFieldF8 = v;
}

f32 AI_Vehicle::GetFieldFC()
{
    return mFieldFC;
}

f32 AI_Vehicle::GetField100()
{
    return mField100;
}

f32 AI_Vehicle::GetWheelRadius6C()
{
    return mParams11C->mWheelRadius6C;
}

void AI_Vehicle::Action10E468()
{
    DrawNode13810E468();
}

void AI_Vehicle::DrawNode13810E468()
{
    if (mNode138 != NULL)
        DrawParticleNode193100(mNode138);
}

void AI_Vehicle::Action10D1A0()
{
    func_0010D1A0();
}

f32 AI_Vehicle::IncreaseSpeed10E4B0(f32 v)
{
    mFlags20 &= ~0x10000;
    f32 next = mFieldF8 + v;
    if (next < mParams11C->mSpeed1C)
    {
        mFieldF8 = next;
        return next;
    }
    mFlags20 &= ~0x40000;
    mFieldF8 = mParams11C->mSpeed1C;
    return mFieldF8;
}

f32 AI_Vehicle::DecreaseSpeed10E508(f32 v)
{
    f32 next = mFieldF8 - v;
    if (0.0f < next)
    {
        mFieldF8 = next;
        return next;
    }
    mFlags20 = (mFlags20 & ~0x20000) | 0x10000;
    mFieldF8 = 0.0f;
    return 0.0f;
}

void AI_Vehicle::VirtSlot4()
{
    if ((int)mFlags20 < 0)
    {
        return;
    }
    func_00158970(this, GetPosition(), &data_00265798);
    int r = ClassifySpherePlanes1B5A68(&data_00265880, field_0x128);
    if (r == 0)
    {
        return;
    }
    if (r < 0)
    {
        return;
    }
    if (r < 3)
    {
        AddToDrawList150FD0(8, (void *)Action10D1A0__10AI_Vehicle, this, GetPosition());
        AddToDrawList150FD0(1, (void *)Action10E468__10AI_Vehicle, this, GetPosition());
    }
}

void AI_Vehicle::ResolveField5810E558(UnkObj58 *obj)
{
    obj->mField58 = func_0012CCB0(obj->mField58);
}

extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
extern "C" void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, void *);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);

#ifdef NON_MATCHING
// 36/69 diffs: $s1/$s2 swap and sp20/sp30 scheduling before Mat4x4FromQuat1B3BE8
void AI_Vehicle::VirtSlot3()
{
    Vec3f sp0;
    Vec4f sp10;
    Vec3f sp20;
    Vec4f sp30;

    Vec3f *e0 = &mFieldE0;
    Vec3f *pos = (Vec3f *)GetMatrix();
    e0->y = pos->y;
    do { mFieldE0.x = pos->x; } while (0);
    while (1)
    {
        while (1)
        {
            e0->z = pos->z;
            GetObjectTransformNow1F3F30__FiPvT1(mFieldF0, &sp10, &sp0);
            sp20.x = sp0.x;
            __typeof__(sp0.y) tmp1 = sp0.y;
            sp20.y = tmp1;
            sp20.z = sp0.z;
            break;
        }
        sp30.x = sp10.x;
        sp30.y = sp10.y;
        sp30.z = sp10.z;
        sp30.w = -sp10.w;
        break;
    }
    do { Mat4x4FromQuat1B3BE8__FPvii(&mMatrixA0, &sp30, &sp20); } while (0);
    if (*(int *)((char *)mParams11C + 0x40) != 0)
    {
        u32 i = 0;
        do
        {
            Mat4x4f *m = *(Mat4x4f **)((char *)this + 0x114 + i * 4);
            if (m)
            {
                Mat4x4Mul1B3EC8(m + 1, m, &mMatrixA0);
            }
            i++;
        } while (i < 2 && *(int *)((char *)mParams11C + (i << 2) + 0x40) != 0);
    }
}
#endif
