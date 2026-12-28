#include "game/AI_Pedestrian.h"

f32 AI_Pedestrian::GetField128()
{
    return mField128;
}

void AI_Pedestrian::SetField128(f32 v)
{
    mField128 = v;
}

void AI_Pedestrian::AddField128(f32 v)
{
    mField128 += v;
}

void AI_Pedestrian::SubField128(f32 v)
{
    mField128 -= v;
}

UnkPedParams * AI_Pedestrian::GetParams17C()
{
    return mParams17C;
}

int AI_Pedestrian::GetField180()
{
    return mField180;
}

int AI_Pedestrian::GetField160()
{
    return mField160;
}

int AI_Pedestrian::GetField154()
{
    return (int)mField154;
}

int AI_Pedestrian::GetField158()
{
    return mField158;
}

int AI_Pedestrian::GetField164()
{
    return mField164;
}

int * AI_Pedestrian::GetPtr168()
{
    return &mField168;
}

f32 * AI_Pedestrian::GetPtr16C()
{
    return &mField16C;
}

void AI_Pedestrian::SetField16C(f32 v)
{
    mField16C = v;
}

void AI_Pedestrian::AddField16C(f32 v)
{
    mField16C += v;
}

f32 AI_Pedestrian::GetField170()
{
    return mField170;
}

void AI_Pedestrian::SetField170(f32 v)
{
    mField170 = v;
}

int AI_Pedestrian::GetField13C()
{
    return mField13C;
}

int AI_Pedestrian::GetField144()
{
    return mField144;
}

int AI_Pedestrian::GetField140()
{
    return mField140;
}

int AI_Pedestrian::GetField148()
{
    return mField148;
}

f32 AI_Pedestrian::GetField14C()
{
    return mField14C;
}

Vec3f *AI_Pedestrian::GetPosition()
{
    return (Vec3f *)&mMatrixD0.row[3];
}

Vec4f *AI_Pedestrian::GetRow2()
{
    return &mMatrixD0.row[2];
}

Mat4x4f *AI_Pedestrian::GetMatrix()
{
    return &mMatrixD0;
}

Vec4f *AI_Pedestrian::GetRow1()
{
    return &mMatrixD0.row[1];
}

Vec4f *AI_Pedestrian::GetRow0()
{
    return &mMatrixD0.row[0];
}

Vec3f * AI_Pedestrian::GetPtr110()
{
    return &mField110;
}

Vec3f * AI_Pedestrian::GetPtr11C()
{
    return &mField11C;
}

f32 AI_Pedestrian::GetField138()
{
    return mField138;
}

void AI_Pedestrian::SetField138Ratio(f32 v)
{
    f32 t = mField134 / v;
    mField138 = t < 1.0f ? t : 1.0f;
}

void AI_Pedestrian::ResetField138()
{
    mField138 = 1.0f;
}

f32 AI_Pedestrian::GetSpeed04()
{
    return mParams17C->mSpeed04;
}

f32 AI_Pedestrian::GetField130()
{
    return mField130;
}

void AI_Pedestrian::SetField130(f32 v)
{
    mField130 = v;
}

f32 AI_Pedestrian::GetProbability14()
{
    return mParams17C->mProbability14;
}

f32 AI_Pedestrian::GetTimeIn18()
{
    return mParams17C->mTimeIn18;
}

f32 AI_Pedestrian::GetTimeOut1C()
{
    return mParams17C->mTimeOut1C;
}

f32 AI_Pedestrian::GetProbability20()
{
    return mParams17C->mProbability20;
}

f32 AI_Pedestrian::GetStopRange24()
{
    return mParams17C->mStopRange24;
}

f32 AI_Pedestrian::GetTime28()
{
    return mParams17C->mTime28;
}

f32 AI_Pedestrian::GetSpeed2C()
{
    return mParams17C->mSpeed2C;
}

f32 AI_Pedestrian::GetLookAtRange30()
{
    return mParams17C->mLookAtRange30;
}

int AI_Pedestrian::GetField184()
{
    return mField184;
}

struct EnvObj;
struct UnkObj12FE80;
void EnvObjCleanup14FB70(EnvObj *);         // 0x0014FB70
void Destroy12FE80(UnkObj12FE80 *, int);    // 0x0012FE80
void Destroy11A820(void *);                 // 0x0011A820
void ActionMemFree151608(void *);                 // 0x00151608
int PhysicsDestroy1F21A8(void *);          // 0x001F21A8
void PhysicsClear1F34B0(void *, int);       // 0x001F34B0
void PhysicsRelease1F3A70(void *);          // 0x001F3A70
void DestroySoundEffect141950(void *, int);            // 0x00141950

AI_Pedestrian::~AI_Pedestrian()
{
    if (mField140 != 0)
        Destroy12FE80((UnkObj12FE80 *)mField140, 3);
    Destroy11A820((void *)mField13C);
    ActionMemFree151608(mField19C);
    if (mField150 != 0)
    {
        PhysicsDestroy1F21A8(mField150);
        PhysicsClear1F34B0(mField150, 0);
        PhysicsRelease1F3A70(mField150);
        mField150 = 0;
    }
    if (mField154 != 0)
    {
        PhysicsDestroy1F21A8(mField154);
        PhysicsClear1F34B0(mField154, 0);
        PhysicsRelease1F3A70(mField154);
        mField154 = 0;
    }
    if (mField184 != 0)
        DestroySoundEffect141950((void *)mField184, 3);
    if (mField188 != 0)
        DestroySoundEffect141950(mField188, 3);
    EnvObjCleanup14FB70((EnvObj *)this);
}

#include "game/Controllers.h"

void KeepObjectAwake1F48A0(int); // 0x001F48A0

void AI_Pedestrian::VirtSlot9()
{
    KeepObjectAwake1F48A0((int)mField154);
    if (mFlags20 & 0x01000000)
    {
        do
        {
            UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
            do
            {
                core->field_0xB0.x = mField11C.x;
                core->field_0xB0.y = mField11C.y;
                core->field_0xB0.z = mField11C.z;
            } while (0);
        } while (0);
        int mask = 0xFEFFFFFF;
        mFlags20 &= mask;
    }
}

void AI_Pedestrian::VirtSlot10()
{
    ((IP_PosCtrl *)mField158)->ClearPos0C();
    u32 f = mFlags20;
    UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
    if (!(f & 0x01000000))
    {
        do
        {
            mField11C.x = core->field_0xB0.x;
            mField11C.y = core->field_0xB0.y;
            mField11C.z = core->field_0xB0.z;
        } while (0);
        mFlags20 = f | 0x01000000;
    }
    core->field_0xB0.x = 0;
    core->field_0xB0.y = 0;
    core->field_0xB0.z = 0;
    core->field_0x90.x = 0;
    core->field_0x90.y = 0;
    core->field_0x90.z = 0;
}

extern "C" void AddToDrawList150FD0(int, void *, void *, Vec3f *);
extern "C" void func_00158970__FPvP5Vec3fT0(void *, Vec3f *, void *);
extern "C" int ClassifySpherePlanes1B5A68__FPvT0(void *, void *);
extern "C" void Action105F18__FP12UnkObj105F18();
extern char data_00265798[];
extern char data_00265880[];

void AI_Pedestrian::VirtSlot4()
{
    if (*(int *)&mFlags20 >= 0)
    {
        Vec3f *pos = GetPosition();
        func_00158970__FPvP5Vec3fT0(this, pos, data_00265798);
        int v = ClassifySpherePlanes1B5A68__FPvT0(data_00265880, field_0x18C);
        if (v != 0)
        {
            if (v >= 0)
            {
                if (v < 3)
                {
                    AddToDrawList150FD0(8, (void *)Action105F18__FP12UnkObj105F18, this, GetPosition());
                }
            }
        }
    }
}

extern "C" void GetObjectTransformNow1F3F30__FiPvT1(void *, void *, void *);

#ifdef NON_MATCHING
// 0x001049B0: 17 of 47, all one rotation of registers: up->y takes $f6 in the game and $f3 here.
void AI_Pedestrian::VirtSlot3()
{
    Vec3f p;
    Vec3f at;
    Vec4f rot;
    Vec3f off;

    GetObjectTransformNow1F3F30__FiPvT1(mField154, &rot, &at);
    p.x = at.x;
    p.y = at.y;
    p.z = at.z;
    do
    {
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        Vec4f *up;
        up = &mMatrixD0.row[1];
        f32 s = -*(f32 *)(*(char **)((char *)this + 8) + 0x3C);
        off.x = s * up->x;
        off.y = s * up->y;
        off.z = s * up->z;
        p.x += off.x;
        p.y += off.y;
        p.z += off.z;
    } while (0);
    Mat4x4f *m = &mMatrixD0;
    m->row[3].w = 1.0f;
    m->row[3].x = p.x;
    do {
        m->row[3].y = p.y;
        m->row[3].z = p.z;
    } while (0);
}

#endif

extern "C" int Action1B89A0__9AnimModel(void *);
extern "C" void func_0011A590__FPv(void *);
extern "C" void QueueAnimById11A3E0__FPvi(void *, int);
extern "C" int Action1B8980__9AnimModel(void *);
extern "C" void Action1B88F0__9AnimModel(void *);
extern "C" void Action1B8908__9AnimModel(void *);
extern "C" void PlayRandomPedestrianSound106178__FPc(void *);

void AI_Pedestrian::func_00104A70(f32 dt)
{
    if (Action1B89A0__9AnimModel((void *)mField13C) != 4)
    {
        QueueAnimById11A3E0__FPvi((void *)mField13C, 4);
        mField128 = mParams17C->mTimeIn18;
        return;
    }
    Vec3f sp0;
    f32 bz;
    do
    {
    UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
    sp0.x = core->field_0xB0.x;
    sp0.y = core->field_0xB0.y;
    bz = core->field_0xB0.z;
    } while (0);
    Vec3f *v = (Vec3f *)&mMatrixD0.row[1];
    f32 nx = v->x;
    f32 ny = v->y;
    f32 nz = v->z;
    f32 g = dt * -9.81f;
    f32 dot = nx * sp0.x + ny * sp0.y + nz * bz;
    sp0.x = nx * dot + g * nx;
    sp0.y = ny * dot + g * ny;
    sp0.z = nz * dot + g * nz;
    ((IP_PosCtrl *)mField158)->SetPos0C(&sp0);
    if (mField128 > 0.0f)
        mField128 -= dt;
    else if (mFlags20 & 4)
        mField128 = mParams17C->mTimeIn18;
    else if (mFlags20 & 0x800000)
        mField128 = mParams17C->mTimeIn18;
    else
        *(int *)&mFlags20 = (*(int *)&mFlags20 & ~0x10) | 0x40020;
}

void AI_Pedestrian::func_00104BB8(f32 dt)
{
    if (Action1B89A0__9AnimModel((void *)mField13C) != 6)
    {
        QueueAnimById11A3E0__FPvi((void *)mField13C, 6);
        mField128 = mParams17C->mTimeIn18;
        return;
    }
    Vec3f sp0;
    f32 bz;
    do
    {
    UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
    sp0.x = core->field_0xB0.x;
    sp0.y = core->field_0xB0.y;
    bz = core->field_0xB0.z;
    } while (0);
    Vec3f *v = &mField110;
    f32 nx = v->x;
    f32 ny = v->y;
    f32 nz = v->z;
    f32 g = dt * -9.81f;
    f32 dot = nx * sp0.x + ny * sp0.y + nz * bz;
    sp0.x = nx * dot + g * nx;
    sp0.y = ny * dot + g * ny;
    sp0.z = nz * dot + g * nz;
    ((IP_PosCtrl *)mField158)->SetPos0C(&sp0);
    if (!(*(int *)&mFlags20 & 0x400000))
        *(int *)&mFlags20 = (*(int *)&mFlags20 & ~0x200) | 0x400;
}

void AI_Pedestrian::func_00104CC8(f32 dt)
{
    if (Action1B89A0__9AnimModel((void *)mField13C) != 7)
    {
        func_0011A590__FPv((void *)mField13C);
        QueueAnimById11A3E0__FPvi((void *)mField13C, 0x9007);
    }
    else if (Action1B8980__9AnimModel((void *)mField13C) != 0)
    {
        Action1B88F0__9AnimModel((void *)mField13C);
        Action1B8908__9AnimModel((void *)mField13C);
        *(int *)&mFlags20 = (*(int *)&mFlags20 & ~0x400) | 0x40020;
    }
    Vec3f sp0;
    f32 bz;
    do
    {
    UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
    sp0.x = core->field_0xB0.x;
    sp0.y = core->field_0xB0.y;
    bz = core->field_0xB0.z;
    } while (0);
    Vec3f *v = &mField110;
    f32 nx = v->x;
    f32 ny = v->y;
    f32 nz = v->z;
    f32 g = dt * -9.81f;
    f32 dot = nx * sp0.x + ny * sp0.y + nz * bz;
    sp0.x = nx * dot + g * nx;
    sp0.y = ny * dot + g * ny;
    sp0.z = nz * dot + g * nz;
    ((IP_PosCtrl *)mField158)->SetPos0C(&sp0);
}

void AI_Pedestrian::func_00105DF0(f32 dt)
{
    if (Action1B89A0__9AnimModel((void *)mField13C) != 1)
    {
        func_0011A590__FPv((void *)mField13C);
        QueueAnimById11A3E0__FPvi((void *)mField13C, 0x9001);
        PlayRandomPedestrianSound106178__FPc(this);
    }
    else if (Action1B8980__9AnimModel((void *)mField13C) != 0)
    {
        Action1B88F0__9AnimModel((void *)mField13C);
        Action1B8908__9AnimModel((void *)mField13C);
        mField128 = 0.0f;
        *(int *)&mFlags20 &= ~0x100;
    }
    Vec3f sp0;
    f32 bz;
    do
    {
    UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C;
    sp0.x = core->field_0xB0.x;
    sp0.y = core->field_0xB0.y;
    bz = core->field_0xB0.z;
    } while (0);
    Vec3f *v = &mField110;
    f32 nx = v->x;
    f32 ny = v->y;
    f32 nz = v->z;
    f32 g = dt * -9.81f;
    f32 dot = nx * sp0.x + ny * sp0.y + nz * bz;
    sp0.x = nx * dot + g * nx;
    sp0.y = ny * dot + g * ny;
    sp0.z = nz * dot + g * nz;
    ((IP_PosCtrl *)mField158)->SetPos0C(&sp0);
}

extern "C" void *GetField50__9AnimModel(void *);
extern "C" void *GetField44__13AnimPlayer1B8(void *);
extern "C" void Vec3NormalizeScaled1B5158__FP5Vec3fT0f(Vec3f *, void *, f32);

// The velocity of the body along the normal of the ground plus gravity, as the functions above do.
#define KEEP_ON_GROUND_1057E0(store_z) \
    do { \
        f32 bz; \
        do \
        { \
            UnkCore *core = ((UnkCtrlObj *)mField154)->mCore9C; \
            move.x = core->field_0xB0.x; \
            move.y = core->field_0xB0.y; \
            bz = core->field_0xB0.z; \
            store_z; \
        } while (0); \
        Vec3f *v = &mField110; \
        f32 nx = mField110.x; \
        f32 ny = v->y; \
        f32 nz = v->z; \
        f32 g = dt * -9.81f; \
        f32 dot = nx * move.x + ny * move.y + nz * bz; \
        move.x = nx * dot + g * nx; \
        move.y = ny * dot + g * ny; \
        move.z = nz * dot + g * nz; \
        ((IP_PosCtrl *)mField158)->SetPos0C(&move); \
    } while (0)

// Dodges to one side (flag 0x80000 chooses which): starts the animation, moves sideways at the speed of the parameters while
// the animation says so, and goes back to walking when it ends.
void AI_Pedestrian::Dodge1057E0(f32 dt)
{
    Vec3f move;
    if (!(*(int *)&mFlags20 & 0x100000))
    {
        *(int *)&mFlags20 |= 0x100000;
        Action1B88F0__9AnimModel((void *)mField13C);
        Action1B8908__9AnimModel((void *)mField13C);
        if (*(int *)&mFlags20 & 0x80000)
            QueueAnimById11A3E0__FPvi((void *)mField13C, 0x9002);
        else
            QueueAnimById11A3E0__FPvi((void *)mField13C, 0x9003);
        *(int *)mField140 &= ~0x18;
        *(int *)&mFlags20 &= 0xFFF9FFFF;
        mField130 = mParams17C->mSpeed2C;
        KEEP_ON_GROUND_1057E0(;);
        return;
    }
    if (Action1B89A0__9AnimModel((void *)mField13C) != mField148)
        *(int *)mField140 &= ~0x18;
    int left = *(int *)&mFlags20 & 0x80000;
    if (((*(int *)&mFlags20 & 0x80000) && (*(int *)mField140 & 8)) || (!left && (*(int *)mField140 & 0x10)))
    {
        f32 length = *(f32 *)((char *)GetField44__13AnimPlayer1B8(GetField50__9AnimModel((void *)mField13C)) + 0x34);
        mField138 = mField134 / length <? 1.0f;
        if (mField130 == 0.0f)
            move.Set(0.0f, 0.0f, 0.0f);
        else if (*(int *)&mFlags20 & 0x80000)
            Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&move, GetMatrix(), mField130);
        else
            Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&move, GetMatrix(), -mField130);
        Vec3f *v = &mField110;
        Vec3f *fall = &mField11C;
        f32 g = dt * -9.81f;
        f32 dot = -fabsf(mField110.x * mField11C.x + v->y * fall->y + v->z * fall->z);
        mField11C.x = mField110.x * dot;
        fall->y = v->y * dot;
        fall->z = v->z * dot;
        mField11C.Set(mField11C.x + g * mField110.x, fall->y + g * v->y, fall->z + g * v->z);
        move.Set(move.x + mField11C.x, move.y + fall->y, move.z + fall->z);
        ((IP_PosCtrl *)mField158)->SetPos0C(&move);
    }
    else
    {
        KEEP_ON_GROUND_1057E0(;);
    }
    if (Action1B8980__9AnimModel((void *)mField13C) != 0)
    {
        Action1B88F0__9AnimModel((void *)mField13C);
        Action1B8908__9AnimModel((void *)mField13C);
        mField130 = 0.0f;
        *(int *)&mFlags20 |= 0x10000;
        *(int *)&mFlags20 &= 0xFFF9FFFF;
        *(int *)&mFlags20 &= 0xFFEFFF5F;
        *(int *)&mFlags20 |= 0x50;
        KEEP_ON_GROUND_1057E0(move.z = bz);
    }
}

// 0x00106568: the default of AI_Agent, next to AI_Pedestrian's code (see AI_Agent.h).
f32 AI_Agent::VirtSlot8()
{
    return 0.0f;
}
