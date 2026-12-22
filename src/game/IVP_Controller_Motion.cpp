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

extern "C" void func_0020BB58__FP12UnkObj20BB58T0(const void *, void *);
extern "C" void func_0020C228__FP11Vec4_20C228T0(void *, const void *);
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
    func_0020C228__FP11Vec4_20C228T0(&inv, want);
    func_0020C3E0(&diff, &inv, (char *)mCore68 + 0xF0);
    func_0020BB58__FP12UnkObj20BB58T0(&diff, &turn);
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
    func_001FA170(this, mCore68);
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Controller_Golem::Dtor222658(int flags)
{
    VptrAt(this, 0) = data_002ADD70;
    func_001FA170(this, mCore68);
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
