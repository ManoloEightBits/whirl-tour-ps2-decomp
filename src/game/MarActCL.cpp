#include "game/CollisionListeners.h"

int MarAct::TestFlag100()
{
    return mFlags04 & 0x100;
}

int MarAct::TestFlag200()
{
    return mFlags04 & 0x200;
}

void *MarAct::GetBodyPtr50()
{
    return mBody08->GetPtr50();
}

f32 MarAct::Action14CB50()
{
    return mBody08->GetSpeed14CB50();
}

void MarAct::SetField18(int v)
{
    mField18 = v;
}

int MarAct::GetField1C()
{
    return mField1C;
}

int MarAct::GetField10()
{
    return mField10;
}

MarActCL::MarActCL(MarAct *owner) : IVP_Listener_Collision(1)
{
    mOwner08 = owner;
}

void MarActCL::Slot1(IVP_Listener_Collision_Arg *ev)
{
    IVP_Listener_Collision_Sub *c = ev->mSub08;
    IVP_Real_Object_Stub *mine = mOwner08->mBody08->GetPhysObj14CB80();
    IVP_Real_Object_Stub *objs[2];
    if (c->mObjects30[0] == mine)
    {
        objs[0] = c->mObjects30[0];
        objs[1] = c->mObjects30[1];
    }
    else
    {
        objs[0] = c->mObjects30[1];
        objs[1] = c->mObjects30[0];
    }
    u32 flags = objs[1]->mFlags88;
    if (flags & 0x800)
        mOwner08->mFlags04 |= 1;
    else if (flags & 0x400)
        mOwner08->mFlags04 |= 2;
}

void *ActBody::GetPtr50()
{
    return mBlock50;
}

void *ActBody::GetPtr60()
{
    return mBlock60;
}

f32 ActBody::GetSpeed14CB50()
{
    return ((PhysVec3 *)((char *)mObj70->field_0x9C + 0xB0))->Length208178();
}

void *ActBody::GetPtr20()
{
    return mBlock20;
}

IVP_Real_Object_Stub *ActBody::GetPhysObj14CB80()
{
    return mObj70;
}

void *MemAllocAligned1BD558(int, int);                  // 0x001BD558
void *FindFont1264A8(const char *);                    // 0x001264A8
int CreateTextObj198E48(void *, const char *, f32, f32, f32); // 0x00198E48
struct IVP_Real_Object_Fields;
void func_001F3620(IVP_Real_Object_Fields *, int);     // 0x001F3620
int HashStringCRC32(const char *);                     // 0x001B1CD0
int FindResourceOfType3_1262E0(int);                                // 0x001262E0

struct UnkArg14BA60
{
    char pad00[0x18];
    Vec3f mPos18;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    f32 mField30;
};

static inline void CopyVec14BA60(Vec3f *to, const Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

MarAct *CreateMarAct14BA60(int arg0, int arg1, ActBody *arg2, UnkArg14BA60 *arg3, int arg4)
{
    MarAct *obj = (MarAct *)MemAllocAligned1BD558(0x48, 4);
    if (obj != 0)
    {
        obj->field_0x00 = arg0;
        obj->mBody08 = arg2;
        obj->mFlags04 = 0;
        int txt = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
        obj->mField10 = arg1;
        *(f32 *)&obj->mField14 = 0.0f;
        obj->mField18 = 0;
        obj->mField1C = 0;
        obj->mField0C = txt;
        obj->mCL20 = new MarActCL(obj);
        func_001F3620((IVP_Real_Object_Fields *)obj->mBody08->GetPhysObj14CB80(), (int)obj->mCL20);
        obj->mField24 = arg4;
        obj->mField28 = FindResourceOfType3_1262E0(HashStringCRC32("mesh | data | specular 01"));
        CopyVec14BA60(&obj->mPos2C, &arg3->mPos18);
        do
        {
            obj->mField38 = arg3->mField24;
        } while (0);
        obj->mField3C = arg3->mField28;
        obj->mField40 = arg3->mField2C;
        obj->mField44 = arg3->mField30;
    }
    return obj;
}
