#include "common/libc.h"
#include "game/Controllers.h"

extern "C" float sqrtf(float);
extern "C" float fabsf(float);
extern "C" void func_001F9FC8(void *, void *); // 0x001F9FC8
extern "C" void QuatConjugate20C228__FP11Vec4_20C228T0(void *, void *);
extern "C" void func_0020C3E0(void *, void *, void *);
extern "C" void func_0020BB58__FP12UnkObj20BB58T0(void *, void *);
void MatToQuat1B2DF0(Vec4f *out, void *arg); // 0x001B2DF0

struct Vec4f16
{
    f32 x, y, z, w;
} __attribute__((aligned(16)));

static inline void VecZero(Vec3f *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

static inline void VecSet(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void VecSetElems(Vec3f *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void VecAddScaled(Vec3f *d, const Vec3f *s, f32 f)
{
    VecSetElems(d, d->x + f * s->x, d->y + f * s->y, d->z + f * s->z);
}

// The game controllers come from several TUs (IP_PosCtrl and MotionCtrl share the one of
// DD_Event_Listener.cpp); grouped here because they are written identically.

void IP_PosCtrl::SetPos0C(const Vec3f *v)
{
    VecSet(&mPos0C, v);
}

void IP_PosCtrl::ClearPos0C()
{
    VecZero(&mPos0C);
}

IP_PosCtrl::IP_PosCtrl(UnkCtrlObj *obj)
{
    mCore08 = obj->mCore9C;
    mObj04 = obj;
    VecZero(&mPos0C);
    AddControllerToCore1FA148(this, mCore08);
}

void IP_PosCtrl::Slot1(void *)
{
    delete this;
}

void IP_PosCtrl::Slot5(void *, void *)
{
    Vec4f a;
    Vec4f b;
    GetObjectTransformNow1F3F30(mObj04, &a, &b); // results unused
    Vec3f *pos = &mPos0C;
    f32 x = pos->x;
    mCore08->field_0xB0.x = x;
    f32 y = pos->y;
    mCore08->field_0xB0.y = y;
    f32 z = pos->z;
    mCore08->field_0xB0.z = z;
    mCore08->field_0x90.x = 0.0f;
    mCore08->field_0x90.y = 0.0f;
    mCore08->field_0x90.z = 0.0f;
}

int IP_PosCtrl::Slot6()
{
    return 500;
}

IP_PosCtrl::~IP_PosCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore08);
}

void MotionCtrl::ClearFlag04_1()
{
    mFlags04 &= ~1;
}

void MotionCtrl::SetFlag04_1()
{
    mFlags04 |= 1;
}

void MotionCtrl::Slot1(void *)
{
    delete this;
}

int MotionCtrl::Slot6()
{
    return 500;
}

MotionCtrl::~MotionCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore80);
}

#ifdef NON_MATCHING
// 108/258 diffs: $fp hoisted for &sp60.z and field_0x48 offset
void MotionCtrl::Slot5(void *arg0, void *)
{
    if (mFlags04 & 1)
    {
        return;
    }
    Vec4f16 sp0;
    PhysTime222738 sp10 = *(PhysTime222738 *)(*(char **)((char *)arg0 + 8) + 0x104);
    Vec4f16 sp20;
    Vec4f16 sp30;
    Vec4f16 sp40;
    Vec4f16 sp50;
    Vec4f16 sp60;

    UnkCore *c = (UnkCore *)mCore80;
    f32 tdiff = (sp10.hi - c->field_0x74) + (sp10.lo - c->field_0x78);
    asm volatile (
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $t0, %3\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "vmulx.xyz $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0(%1)\n\t"
        "vadd.xyz $vf6, $vf4, $vf6\n\t"
        "sqc2 $vf6, 0(%2)"
        :
        : "r"(&c->field_0xD0), "r"(&c->field_0xC0), "r"(&sp0), "f"(tdiff)
        : "$8", "memory"
    );

    f32 dt = *(f32 *)((char *)arg0 + 4);
    f32 negEvt0 = -*(f32 *)arg0;
    sp20.x = (mVec10.x - sp0.x) * mVec50.x;
    sp20.y = (mVec10.y - sp0.y) * mVec50.y;
    sp20.z = (mVec10.z - sp0.z) * mVec50.z;
    sp20.x += c->field_0xB0.x * negEvt0 * mVec60.x;
    sp20.y += c->field_0xB0.y * negEvt0 * mVec60.y;
    sp20.z += c->field_0xB0.z * negEvt0 * mVec60.z;

    f32 *lim = &mVec30.z;
    f32 *vel = &sp20.z;
    for (int i = 2; i >= 0; i--, lim--, vel--)
    {
        f32 v = *vel;
        f32 l = *lim;
        if (!(fabsf(v * c->field_0x28[1] * (dt * dt)) < l))
        {
            *vel = (v < 0.0f) ? (-l * c->field_0x48[1] * *(f32 *)arg0 * *(f32 *)arg0) : (l * c->field_0x48[1] * *(f32 *)arg0 * *(f32 *)arg0);
        }
    }

    asm volatile (
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $t0, %2\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "vmulx.xyz $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0(%1)\n\t"
        "vadd.xyz $vf6, $vf4, $vf6\n\t"
        "sqc2 $vf6, 0(%1)"
        :
        : "r"(&sp20), "r"(&((UnkCore *)mCore80)->field_0xB0), "f"(dt)
        : "$8", "memory"
    );

    QuatConjugate20C228__FP11Vec4_20C228T0(&sp30, &mVec20);
    func_0020C3E0(&sp40, &sp30, &((UnkCore *)mCore80)->field_0xF0);
    func_0020BB58__FP12UnkObj20BB58T0(&sp40, &sp50);
    Vec4f *q0 = &mVec20;
    Vec4f *q1 = &((UnkCore *)mCore80)->field_0xF0;
    f32 dot = q0->x * q1->x + q0->y * q1->y + q0->z * q1->z + q0->w * q1->w;
    if (dot < 0.0f)
    {
        f32 s = mField70 * dt;
        sp50.x *= s;
        sp50.y *= s;
        sp50.z *= s;
    }
    else
    {
        f32 s = -mField70 * dt;
        sp50.x *= s;
        sp50.y *= s;
        sp50.z *= s;
    }

    f32 neg60 = -mVec60.x;
    asm volatile (
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $t0, %3\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "vmulx.xyz $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0(%1)\n\t"
        "vadd.xyz $vf6, $vf4, $vf6\n\t"
        "sqc2 $vf6, 0(%2)"
        :
        : "r"(&((UnkCore *)mCore80)->field_0xA0), "r"(&sp50), "r"(&sp60), "f"(neg60)
        : "$8", "memory"
    );

    f32 *lim2 = &mVec40.z;
    f32 *rot = &sp60.z;
    f32 *inv = &((UnkCore *)mCore80)->field_0x48[2];
    for (int i = 2; i >= 0; i--, inv--, lim2--, rot--)
    {
        f32 l = *lim2;
        f32 v = *rot * dt * *(inv - 8);
        if (!(fabsf(v) < l))
        {
            *rot = (v < 0.0f) ? (-l * *inv * *(f32 *)arg0) : (l * *inv * *(f32 *)arg0);
        }
    }

    UnkCore *c2 = (UnkCore *)mCore80;
    Vec3f *a0 = &c2->field_0xA0;
    f32 ax = c2->field_0xA0.x + sp60.x;
    f32 ay = a0->y + sp60.y;
    f32 az = a0->z + sp60.z;
    c2->field_0xA0.x = ax;
    a0->y = ay;
    a0->z = az;
}
#endif

void IP_RotCtrl::SetQuatFromMatrix118300(void *arg)
{
    Vec4f q;
    MatToQuat1B2DF0(&q, arg);
    do
    {
        mQuat10.x = q.x;
        mQuat10.y = q.y;
        mQuat10.z = q.z;
        mQuat10.w = -q.w;
    } while (0);
}

IP_RotCtrl::IP_RotCtrl(UnkCtrlObj *obj, f32 val)
{
    mCore08 = obj->mCore9C;
    mObj04 = obj;
    Vec4f a;
    Vec4f b;
    GetObjectTransformNow1F3F30(obj, &a, &b);
    do
    {
        mQuat10.x = a.x;
        mQuat10.y = a.y;
        mQuat10.z = a.z;
        mQuat10.w = a.w;
    } while (0);
    mField20 = val;
    AddControllerToCore1FA148(this, mCore08);
}

void IP_RotCtrl::Slot1(void *)
{
    delete this;
}

int IP_RotCtrl::Slot6()
{
    return 500;
}

IP_RotCtrl::~IP_RotCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore08);
}

void IP_RotCtrl::Slot5(void *arg0, void *)
{
    Vec4f16 sp0;
    Vec4f16 sp10;
    Vec4f16 sp20;
    Vec4f16 sp30;

    QuatConjugate20C228__FP11Vec4_20C228T0(&sp0, &mQuat10);
    func_0020C3E0(&sp10, &sp0, &((UnkCore *)mCore08)->field_0xF0);
    sp10.x = (sp10.x >= -1.0f) ? (sp10.x <? 1.0f) : -1.0f;
    sp10.y = (sp10.y >= -1.0f) ? (sp10.y <? 1.0f) : -1.0f;
    sp10.z = (sp10.z >= -1.0f) ? (sp10.z <? 1.0f) : -1.0f;
    func_0020BB58__FP12UnkObj20BB58T0(&sp10, &sp20);
    Vec4f *q0 = (Vec4f *)&mQuat10;
    Vec4f *q1 = &((UnkCore *)mCore08)->field_0xF0;
    f32 dot = q0->x * q1->x + q0->y * q1->y + q0->z * q1->z + q0->w * q1->w;
    if (dot < 0.0f)
    {
        f32 s = mField20 * *(f32 *)((char *)arg0 + 4);
        sp20.x *= s;
        sp20.y *= s;
        sp20.z *= s;
    }
    else
    {
        f32 s = -mField20 * *(f32 *)((char *)arg0 + 4);
        sp20.x *= s;
        sp20.y *= s;
        sp20.z *= s;
    }
    f32 neg1 = -1.0f;
    asm volatile (
        "lqc2 $vf4, 0(%0)\n\t"
        "mfc1 $t0, %3\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "vmulx.xyz $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0(%1)\n\t"
        "vadd.xyz $vf6, $vf4, $vf6\n\t"
        "sqc2 $vf6, 0(%2)"
        :
        : "r"(&((UnkCore *)mCore08)->field_0xA0), "r"(&sp20), "r"(&sp30), "f"(neg1)
        : "$8", "memory"
    );
    UnkCore *c = (UnkCore *)mCore08;
    Vec3f *a0 = &c->field_0xA0;
    f32 x = c->field_0xA0.x + sp30.x;
    f32 y = a0->y + sp30.y;
    f32 z = a0->z + sp30.z;
    c->field_0xA0.x = x;
    a0->y = y;
    a0->z = z;
}

int IP_AnimCtrl::TestFlag04_1()
{
    return mFlags04 & 1;
}

void IP_AnimCtrl::Slot1(void *)
{
    delete this;
}

int IP_AnimCtrl::Slot6()
{
    return 500;
}

IP_AnimCtrl::~IP_AnimCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore0C);
}

void MBCtrl::SetFlags04(u8 mask)
{
    mFlags04 |= mask;
}

u8 MBCtrl::GetFlags04()
{
    return mFlags04;
}

void MBCtrl::ClearFlags04(u8 mask)
{
    mFlags04 &= ~mask;
}

void MBCtrl::SetVel08(Vec3f v)
{
    mVel08 = v;
}

void MBCtrl::SetPos14(Vec3f v)
{
    mFlags04 |= 1;
    mPos14 = v;
}

f32 MBCtrl::GetHorizDist18E950()
{
    UnkCore *c = mCore24;
    f32 x = c->field_0xB0.x;
    f32 z = c->field_0xB0.z;
    return sqrtf(x * x + z * z);
}

Vec3f *MBCtrl::GetPtr14()
{
    return &mPos14;
}

void MBCtrl::AddCorePosB0(const Vec3f *v)
{
    mCore24->field_0xB0.x += v->x;
    mCore24->field_0xB0.y += v->y;
    mCore24->field_0xB0.z += v->z;
}

MBCtrl::MBCtrl(UnkCtrlObj *obj)
{
    mFlags04 = 0;
    VecZero(&mVel08);
    VecZero(&mPos14);
    mCore24 = obj->mCore9C;
    mObj20 = obj;
    AddControllerToCore1FA148(this, mCore24);
}

void MBCtrl::Slot1(void *)
{
    delete this;
}

void MBCtrl::Slot5(void *arg0, void *)
{
    if (mFlags04 & 1)
    {
        mFlags04 &= ~1;
        VecZero(&mCore24->field_0x90);
        VecSet(&mCore24->field_0xB0, &mPos14);
    }
    f32 dt = *(f32 *)arg0;
    VecAddScaled(&mCore24->field_0xB0, &mVel08, dt);
    VecSetElems(&mPos14, mCore24->field_0xB0.x, mCore24->field_0xB0.y, mCore24->field_0xB0.z);
}

int MBCtrl::Slot6()
{
    return 500;
}

MBCtrl::~MBCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore24);
}

void ScootCtrl::SetPos08(const Vec3f *v)
{
    mFlags04 |= 7;
    VecSet(&mPos08, v);
}

void ScootCtrl::SetPos08X(f32 x)
{
    mPos08.x = x;
    mFlags04 |= 1;
}

void ScootCtrl::SetPos08Y(f32 y)
{
    mPos08.y = y;
    mFlags04 |= 2;
}

void ScootCtrl::SetPos08Z(f32 z)
{
    mPos08.z = z;
    mFlags04 |= 4;
}

void ScootCtrl::SetVel14(f32 x, f32 y, f32 z)
{
    VecSetElems(&mVel14, x, y, z);
}

void ScootCtrl::ClearFlags04_7()
{
    mFlags04 &= ~7;
}

void ScootCtrl::AddCoreVel90(const Vec3f *v)
{
    mCore24->field_0x90.x += v->x;
    mCore24->field_0x90.y += v->y;
    mCore24->field_0x90.z += v->z;
}

ScootCtrl::ScootCtrl(UnkCtrlObj *obj)
{
    VecZero(&mPos08);
    VecZero(&mVel14);
    mFlags04 = 0;
    mCore24 = obj->mCore9C;
    mObj20 = obj;
    AddControllerToCore1FA148(this, mCore24);
}

void ScootCtrl::Slot1(void *)
{
    delete this;
}

int ScootCtrl::Slot6()
{
    return 500;
}

ScootCtrl::~ScootCtrl()
{
    RemoveControllerFromCore1FA170(this, mCore24);
}

void ScootCtrl::Slot5(void *arg0, void *)
{
    if (mFlags04 & 7)
        VecZero(&mCore24->field_0x90);
    if (mFlags04 & 1)
    {
        f32 v = mPos08.x;
        mFlags04 &= ~1;
        mCore24->field_0xB0.x = v;
    }
    if (mFlags04 & 2)
    {
        f32 v = mPos08.y;
        mFlags04 &= ~2;
        mCore24->field_0xB0.y = v;
    }
    if (mFlags04 & 4)
    {
        f32 v = mPos08.z;
        mFlags04 &= ~4;
        mCore24->field_0xB0.z = v;
    }
    f32 dt = *(f32 *)arg0;
    VecAddScaled(&mCore24->field_0xB0, &mVel14, dt);
}

struct UnkMotionParams117D30
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    f32 mField0C; // 0x0C
    f32 mField10; // 0x10
    f32 mField14; // 0x14
    f32 mField18; // 0x18
    f32 mField1C; // 0x1C
    f32 mField20; // 0x20
    f32 mField24; // 0x24
    f32 mField28; // 0x28
    f32 mField2C; // 0x2C
    f32 mField30; // 0x30
    f32 mField34; // 0x34
    f32 mField38; // 0x38
    f32 mField3C; // 0x3C
    f32 mField40; // 0x40
    char pad44[0x0C];
};

UnkMotionParams117D30 *func_00117D30(UnkMotionParams117D30 *arg0)
{
{
    memset(arg0, 0, 0x50);
    VecSetElems((Vec3f *)&arg0->mField30, 1000000.0f, 1000000.0f, 1000000.0f);
    arg0->mField40 = 1000000.0f;
    arg0->mField20 = 0.8f;
    arg0->mField24 = 1.0f;
    VecSetElems((Vec3f *)&arg0->mField00, 0.8f, 0.8f, 0.8f);
    VecSetElems((Vec3f *)&arg0->mField10, 1.0f, 1.0f, 1.0f);
    return arg0;
}
}

void MotionCtrl::SetVec40117EA0(const Vec4f *v)
{
    *(Vec4f16 *)&mVec40 = *(const Vec4f16 *)v;
}

void MotionCtrl::SetVec10IfChanged117F68(const Vec4f *v)
{
    f32 *p = &mVec10.x;
    f32 dx = v->x - mVec10.x;
    f32 dy = v->y - p[1];
    f32 dz = v->z - p[2];
    if (dx * dx + dy * dy + dz * dz != 0.0f)
    {
        *(Vec4f16 *)&mVec10 = *(const Vec4f16 *)v;
        func_001F9FC8(mField78->mField90, mCore80);
    }
}

void MotionCtrl::SetVec20IfChanged117FE8(const Vec4f *v)
{
    f32 *p = &mVec20.x;
    f32 dot = v->x * mVec20.x + v->y * p[1] + v->z * p[2] + v->w * p[3];
    if (fabsf(dot - 1.0f) < 1e-10f)
        return;
    *(Vec4f16 *)&mVec20 = *(const Vec4f16 *)v;
    func_001F9FC8(mField78->mField90, mCore80);
}
