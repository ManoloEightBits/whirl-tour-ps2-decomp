// IVP_Anomaly_Manager and IVP_Anomaly_Limits: the matched slots. The deleting destructors are written out
// (vptr reset, then delete when bit 0 of the flags is set) because the destructor symbol of the stub classes
// collides with the game's.

#include "game/IVP_Anomaly.h"

extern "C" void __builtin_delete(void *);

extern char data_002ABD60[]; // IVP_Anomaly_Manager's vtable
extern char data_002ABDA8[]; // IVP_Anomaly_Limits' vtable

struct IVP_Vptr04
{
    int pad00;
    void *mVtbl04; // 0x04
};

struct IVP_Vptr10
{
    char pad00[0x10];
    void *mVtbl10; // 0x10
};

f32 IVP_Anomaly_Limits::GetField04()
{
    return mField04;
}

f32 IVP_Anomaly_Limits::GetField0C()
{
    return mField0C;
}

int IVP_Anomaly_Limits::GetField08()
{
    return mField08;
}

void IVP_Anomaly_Limits::DeletingDtor_001FCE60(int flags)
{
    ((IVP_Vptr10 *)this)->mVtbl10 = data_002ABDA8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Anomaly_Limits::Slot1_001FCE90()
{
    if (mField00 != 0)
        delete this;
}

void IVP_Anomaly_Manager::DeletingDtor_001FCEE8(int flags)
{
    ((IVP_Vptr04 *)this)->mVtbl04 = data_002ABD60;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Anomaly_Manager::Slot5_001FCF18()
{
    if (mField00 != 0)
        delete this;
}

f32 IVP_Anomaly_Manager::Slot6_001FD010(IVP_Anomaly_Object *obj)
{
    IVP_Anomaly_Core *c = obj->mCore14;
    f32 t = c->mFieldAC;
    return 2.0f * c->mVecC0.Length208178() * t;
}

int IVP_Anomaly_Manager::Slot4_001FD048()
{
    return 1;
}

void IVP_Anomaly_Limits::SetField08(int v)
{
    mField08 = v;
}
