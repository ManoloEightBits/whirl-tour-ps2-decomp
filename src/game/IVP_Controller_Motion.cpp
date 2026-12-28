#include "common/types.h"

#include "game/IVP_Controller_Motion.h"
#include "common/vu0.h"

#include "game/IVPUtil.h"

// IVP library TU (0x00220A08..0x00222740): IVP_Controller_Buoyancy, IVP_Controller_Motion, IVP_Controller_Golem.

extern char data_002ADD70[]; // vtable of IVP_Controller_Motion
extern char data_002AB9D8[]; // vtable of IVP_Controller (the base of the whole chain)
extern "C" void func_001F45C0(int, void *, void *, int); // 0x001F45C0

void IVP_Controller_Buoyancy::Slot1(void *)
{
    delete this;
}

f32 IVP_Controller_Buoyancy::Slot2()
{
    return 0.0f;
}

int IVP_Controller_Buoyancy::Slot6()
{
    return 0x640;
}

int IVP_Attacher_To_Cores_Buoyancy::Slot5()
{
    return (int)this + 0x1C;
}

int IVP_Attacher_To_Cores_Buoyancy::Slot6(void *o)
{
    return *(int *)((char *)o + 0x84);
}

extern "C" void HalfSinesToAngles20BB58__FP12UnkObj20BB58T0(const void *, void *);
extern "C" void QuatConjugate20C228__FP11Vec4_20C228T0(void *, const void *);
extern "C" void func_0020C3E0(void *, const void *, const void *);

// Spring that pulls a core to a place and a turn, with the push of each axis limited.
void IVP_Controller_Motion::Slot5(void *arg1Void, void *arg2)
{
    f32 *arg1 = (f32 *)arg1Void;
    VuVec push;
    VuSubScale(&push, mVec10, (char *)mCore68 + 0x130, mField50);
    VuAddScaled(&push, &push, (char *)mCore68 + 0xB0, -arg1[0] * mField54);
    f32 rate = arg1[1];
    for (int i = 2; i >= 0; i--)
    {
        char *core = (char *)mCore68;
        f32 mass = *(f32 *)(core + 0x2C);
        f32 v = ((f32 *)&push)[i];
        f32 most = ((f32 *)mVec30)[i];
        if (__builtin_fabsf(v * mass * (rate * rate)) < most)
            continue;
        {
            if (v < 0.0f)
                ((f32 *)&push)[i] = -most * *(f32 *)(core + 0x4C) * arg1[0] * arg1[0];
            else
                ((f32 *)&push)[i] = most * *(f32 *)(core + 0x4C) * arg1[0] * arg1[0];
        }
    }
    VuAddScaled((char *)mCore68 + 0xB0, (char *)mCore68 + 0xB0, &push, rate);
    VuVec inv, diff, turn, spin;
    f32 *want = (f32 *)mVec20;
    QuatConjugate20C228__FP11Vec4_20C228T0(&inv, want);
    func_0020C3E0(&diff, &inv, (char *)mCore68 + 0xF0);
    HalfSinesToAngles20BB58__FP12UnkObj20BB58T0(&diff, &turn);
    f32 *now = (f32 *)((char *)mCore68 + 0xF0);
    if (want[0] * now[0] + want[1] * now[1] + want[2] * now[2] + want[3] * now[3] < 0.0f)
    {
        f32 f = mField58 * rate;
        turn.x *= f;
        turn.y *= f;
        turn.z *= f;
    }
    else
    {
        f32 f = -mField58 * rate;
        turn.x *= f;
        turn.y *= f;
        turn.z *= f;
    }
    VuAddScaled(&spin, &turn, (char *)mCore68 + 0xA0, -mField5C);
    f32 *to = &spin.x;
    for (int i = 2; i >= 0; i--)
    {
        char *core = (char *)mCore68;
        f32 *inert = (f32 *)(core + 0x40);
        f32 v = to[i] * rate * ((f32 *)(core + 0x20))[i];
        f32 most = ((f32 *)mVec40)[i];
        if (__builtin_fabsf(v) < most)
            continue;
        if (v < 0.0f)
            to[i] = -most * inert[i] * arg1[0];
        else
            to[i] = most * inert[i] * arg1[0];
    }
    f32 *out = (f32 *)((char *)mCore68 + 0xA0);
    f32 x = out[0] + spin.x;
    f32 y = out[1] + spin.y;
    f32 z = out[2] + spin.z;
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

int IVP_Controller_Motion::Slot6()
{
    return 500;
}

int IVP_Controller_Motion::Vec40Addr2221C0()
{
    return (int)this + 0x40;
}

int IVP_Controller_Motion::Vec30Addr2221C8()
{
    return (int)this + 0x30;
}

f32 IVP_Controller_Motion::GetField50() { return mField50; }

f32 IVP_Controller_Motion::GetField54() { return mField54; }

f32 IVP_Controller_Motion::GetField58() { return mField58; }

f32 IVP_Controller_Motion::GetField5C() { return mField5C; }

int IVP_Controller_Motion::Vec10Addr2221F0()
{
    return (int)this + 0x10;
}

int IVP_Controller_Motion::Vec20Addr2221F8()
{
    return (int)this + 0x20;
}

void IVP_Controller_Motion::SetField50(f32 v) { mField50 = v; }

void IVP_Controller_Motion::SetField54(f32 v) { mField54 = v; }

void IVP_Controller_Motion::SetField58(f32 v) { mField58 = v; }

void IVP_Controller_Motion::SetField5C(f32 v) { mField5C = v; }

void IVP_Controller_Motion::Slot1(void *)
{
    delete this;
}

void IVP_Controller_Motion::Dtor222430(int flags)
{
    VptrAt(this, 0) = data_002ADD70;
    RemoveControllerFromCore1FA170(this, mCore68);
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Controller_Golem::Dtor222658(int flags)
{
    VptrAt(this, 0) = data_002ADD70;
    RemoveControllerFromCore1FA170(this, mCore68);
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Controller_Motion::Method2226B8()
{
    func_001F45C0(mField64, mVec20, mVec10, 1);
}

void IVP_Controller_Golem::Slot4(PhysTime222738 dt)
{
    PhysTime222738 d(dt);
    PhysTime222738 *t = (PhysTime222738 *)((char *)this + 0x74);
    t->hi -= d.hi;
    t->lo -= d.lo;
    while (t->lo > 1.0f)
    {
        t->hi += 1.0f;
        t->lo -= 1.0f;
    }
    while (t->lo < 0.0f)
    {
        t->hi -= 1.0f;
        t->lo += 1.0f;
    }
}

extern "C" void func_0020B8F0__FiPvT1f(void *, const void *, const void *, f32);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

struct Time221C30
{
    f32 whole;
    f32 part;
};

struct Quad221C30
{
    f32 x, y, z, w;
} __attribute__((aligned(16)));

static inline void Sub221C30(VuVec *d, const f32 *a, const f32 *b)
{
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

// The spring of the base class towards a target that moves: the target of this moment comes from its place, speed and turn.
// When the core is too far from it, in place or in turn, calls slot 8 instead.
void IVP_Controller_Golem::Slot5(void *arg1Void, void *)
{
    char *self = (char *)this;
    f32 *arg1 = (f32 *)arg1Void;
    Time221C30 now = *(Time221C30 *)(*(char **)(arg1 + 2) + 0x104);
    VuAddScaled(self + 0x10, self + 0xB0, self + 0xC0, now.whole - *(f32 *)(self + 0x74) + now.part - *(f32 *)(self + 0x78));
    if (*(int *)(self + 0x88) == 0)
        *(Quad221C30 *)(self + 0x20) = *(Quad221C30 *)(self + 0x90);
    else
        func_0020B8F0__FiPvT1f(self + 0x20, self + 0x90, self + 0xA0,
                               (now.whole - *(f32 *)(self + 0x7C) + now.part - *(f32 *)(self + 0x80)) * *(f32 *)(self + 0x84));
    VuVec push, shift, diff, turn, spin;
    char *core = (char *)mCore68;
    char *turned = core + 0x100;
    Sub221C30(&push, (f32 *)mVec10, (f32 *)(core + 0x130));
    char *obj = *(char **)(self + 0x64);
    if (((int)(*(u64 *)(obj + 0x78) >> 10) & 3) == 0)
    {
        MatMulVec209B20__FPvN20(turned, obj + 0x30, &shift);
        f32 x = push.x - shift.x;
        f32 y = push.y - shift.y;
        f32 z = push.z - shift.z;
        push.x = x;
        push.y = y;
        push.z = z;
    }
    f32 most = *(f32 *)(self + 0xD0);
    f32 dist = push.x * push.x + push.y * push.y + push.z * push.z;
    *(f32 *)(self + 0x70) = *(f32 *)(self + 0x70) * 0.9f + dist;
    if (dist > most * most)
    {
        Slot8(arg1, 0);
        return;
    }
    f32 gain = mField50;
    push.x *= gain;
    push.y *= gain;
    push.z *= gain;
    VuAddScaled(&push, &push, self + 0xC0, arg1[0] * mField54);
    VuAddScaled(&push, &push, (char *)mCore68 + 0xB0, -arg1[0] * mField54);
    f32 rate = arg1[1];
    char *mover = (char *)mCore68;
    f32 *pull = &push.x;
    for (int i = 2; i >= 0; i--)
    {
        f32 mass = *(f32 *)(mover + 0x2C);
        f32 v = pull[i];
        f32 limit = ((f32 *)mVec30)[i];
        if (__builtin_fabsf(v * mass * (rate * rate)) < limit)
            continue;
        if (v < 0.0f)
            pull[i] = -limit * *(f32 *)(mover + 0x4C) * arg1[0] * arg1[0];
        else
            pull[i] = limit * *(f32 *)(mover + 0x4C) * arg1[0] * arg1[0];
    }
    VuAddScaled((char *)mCore68 + 0xB0, (char *)mCore68 + 0xB0, &push, rate);
    f32 *want = (f32 *)mVec20;
    QuatConjugate20C228__FP11Vec4_20C228T0(&shift, want);
    func_0020C3E0(&diff, &shift, (char *)mCore68 + 0xF0);
    HalfSinesToAngles20BB58__FP12UnkObj20BB58T0(&diff, &turn);
    f32 bend = *(f32 *)(self + 0xD4);
    if (turn.x * turn.x + turn.y * turn.y + turn.z * turn.z > bend * bend)
    {
        Slot8(arg1, 1);
        return;
    }
    f32 *is = (f32 *)((char *)mCore68 + 0xF0);
    if (want[0] * is[0] + want[1] * is[1] + want[2] * is[2] + want[3] * is[3] < 0.0f)
    {
        f32 f = mField58 * rate;
        turn.x *= f;
        turn.y *= f;
        turn.z *= f;
    }
    else
    {
        f32 f = -mField58 * rate;
        turn.x *= f;
        turn.y *= f;
        turn.z *= f;
    }
    VuAddScaled(&spin, &turn, (char *)mCore68 + 0xA0, -mField54);
    char *turner = (char *)mCore68;
    f32 *twist = &spin.x;
    for (int i = 2; i >= 0; i--)
    {
        f32 *inert = (f32 *)(turner + 0x40);
        f32 v = twist[i] * rate * ((f32 *)(turner + 0x20))[i];
        f32 limit = ((f32 *)mVec40)[i];
        if (__builtin_fabsf(v) < limit)
            continue;
        if (v < 0.0f)
            twist[i] = -limit * inert[i] * arg1[0];
        else
            twist[i] = limit * inert[i] * arg1[0];
    }
    f32 *out = (f32 *)((char *)mCore68 + 0xA0);
    f32 x = out[0] + spin.x;
    f32 y = out[1] + spin.y;
    f32 z = out[2] + spin.z;
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
