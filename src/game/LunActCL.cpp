#include "game/CollisionListeners.h"

#define MIN(a, b) ((a) <= (b) ? (a) : (b))

void LunActCL::Slot1(IVP_Listener_Collision_Arg *ev)
{
    IVP_Real_Object_Stub *mine = mOwner08->mBody08->GetPhysObj14CB80();
    IVP_Listener_Collision_Sub *c = ev->mSub08;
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
    f32 t = 0.0f;
    if (objs[1]->mFlags88 & 0x10)
    {
        t = ((c->mVec10.v[1] - 20.0f) >? 0.0f) * (1.0f / 15.0f) <? 1.0f;
        mOwner08->field_0x20 = (mOwner08->field_0x20 + t <? 1.0f) >? 0.0f;
        mOwner08->mFlags04 |= 1;
        DD_ActorInfo *actor = objs[1]->mActorA8;
        if (actor != 0 && actor->field_0x0C != 0)
            mOwner08->field_0x3C = actor->field_0x0C->field_0x10;
    }
    else
    {
        t = MIN(c->mVec10.Length208178(), 1.0f);
        mOwner08->field_0x20 = mOwner08->field_0x20 + t * 0.5f <? 1.0f;
        mOwner08->mFlags04 |= 2;
    }
    if (t > 0.0f)
        mOwner08->field_0xCC = 2.0f;
}

void *LunAct::GetBodyPtr50()
{
    return mBody08->GetPtr50();
}

f32 LunAct::Action14CB50()
{
    return mBody08->GetSpeed14CB50();
}

f32 LunAct::GetField20()
{
    return field_0x20;
}

int LunAct::GetField40()
{
    return mField40;
}

void LunAct::SetField44NonZero(int v)
{
    mField44 = v != 0 ? v : 1;
}

void LunAct::SetField18(int v)
{
    mField18 = v;
}

int LunAct::GetField1C()
{
    return mField1C;
}

LunActCL::LunActCL(LunAct *owner) : IVP_Listener_Collision(1)
{
    mOwner08 = owner;
}

void *MemAllocAligned1BD558(int, int);                  // 0x001BD558
void *FindFont1264A8(const char *);                    // 0x001264A8
int CreateTextObj198E48(void *, const char *, f32, f32, f32); // 0x00198E48
int FindPickupDef(const char *);                       // 0x00126518
int CreateParticleNode194DE0(int);                                // 0x00194DE0
struct IVP_Real_Object_Fields;
void func_001F3620(IVP_Real_Object_Fields *, int);     // 0x001F3620

struct UnkArg1461E0
{
    char pad00[0x18];
    Vec3f mPos18;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    f32 mField30;
};

static inline void CopyVec1461E0(Vec3f *to, const Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

#ifdef NON_MATCHING
// 0x001461E0: 3 of 114 differ: before the loop that clears 0x48 the game computes the two addresses of the copy and then the start of the loop.
LunAct *func_001461E0(int arg0, int arg1, ActBody *arg2, UnkArg1461E0 *arg3, int arg4)
{
    LunAct *obj = (LunAct *)MemAllocAligned1BD558(0xF0, 4);
    if (obj != 0)
    {
        obj->field_0x00 = arg0;
        obj->mBody08 = arg2;
        obj->mFlags04 = 0;
        int txt = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
        *(int *)((char *)obj + 0x10) = arg1;
        *(f32 *)((char *)obj + 0x14) = 0.0f;
        obj->mField18 = 0;
        obj->mField1C = 0;
        *(int *)((char *)obj + 0x0C) = txt;
        *(int *)((char *)obj + 0x28) = CreateParticleNode194DE0(FindPickupDef("mark | psys | steam"));
        *(int *)((char *)obj + 0x2C) = CreateParticleNode194DE0(FindPickupDef("mark | psys | steam1"));
        int steam1 = CreateParticleNode194DE0(FindPickupDef("mark | psys | steam1"));
        obj->field_0x20 = 0.0f;
        *(f32 *)((char *)obj + 0x24) = 1.0f;
        *(int *)((char *)obj + 0x30) = steam1;
        IVP_Real_Object_Stub *phys = obj->mBody08->GetPhysObj14CB80();
        *(LunActCL **)((char *)obj + 0x34) = new LunActCL(obj);
        func_001F3620((IVP_Real_Object_Fields *)phys, *(int *)((char *)obj + 0x34));
        *(int *)((char *)obj + 0x38) = arg4;
        obj->mField44 = 1;
        do
        {
            obj->mField40 = 0;
            u8 *p = (u8 *)obj + 0x48;
            for (u32 i = 0; i < 0x80U; i++)
            {
                p[i] = 0;
            }
        } while (0);
        *(int *)((char *)obj + 0xD0) = 0;
        *(int *)((char *)obj + 0xC8) = 0;
        obj->field_0xCC = 0.0f;
        CopyVec1461E0((Vec3f *)((char *)obj + 0xD4), &arg3->mPos18);
        do { *(f32 *)((char *)obj + 0xE0) = arg3->mField24; } while (0);
        *(f32 *)((char *)obj + 0xE4) = arg3->mField28;
        *(f32 *)((char *)obj + 0xE8) = arg3->mField2C;
        *(f32 *)((char *)obj + 0xEC) = arg3->mField30;
    }
    return obj;
}
#endif
