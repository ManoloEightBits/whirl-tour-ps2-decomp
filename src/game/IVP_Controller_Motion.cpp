#include "common/types.h"

#include "game/IVP_Controller_Motion.h"

#include "game/IVPUtil.h"

// IVP library TU (0x00220A08..0x00222740): IVP_Controller_Buoyancy, IVP_Controller_Motion, IVP_Controller_Golem.

extern char data_002ADD70[]; // vtable of IVP_Controller_Motion
extern char data_002AB9D8[]; // vtable of IVP_Controller (the base of the whole chain)
extern "C" void func_001F45C0(int, void *, void *, int); // 0x001F45C0

void IVP_Controller_Buoyancy::core_is_going_to_be_deleted_event(void *)
{
    delete this;
}

f32 IVP_Controller_Buoyancy::get_minimum_simulation_frequency()
{
    return 0.0f;
}

int IVP_Controller_Buoyancy::get_controller_priority()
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

int IVP_Controller_Motion::get_controller_priority()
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

void IVP_Controller_Motion::core_is_going_to_be_deleted_event(void *)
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

void IVP_Controller_Golem::reset_time(IVP_U_Float_Time222738 dt)
{
    IVP_U_Float_Time222738 d(dt);
    IVP_U_Float_Time222738 *t = (IVP_U_Float_Time222738 *)((char *)this + 0x74);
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
