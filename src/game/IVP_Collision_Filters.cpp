// IVP library TU (0x001C62D0..0x001C7010): the IVP_Collision_Filter subclasses and IVP_CFEP_Hash. The game's
// header gives IVP_Collision_Filter an inline destructor here, so the derived destructors store its vptr
// themselves and this TU holds the out-of-line copy (0x001C6478).
#define IVP_COLLISION_FILTER_INLINE_DTOR
#include "game/IVP_Collision_Filters.h"

void func_0020D0B0(void *);

extern "C" void func_0020D790(...);
extern char data_002A9290[];
struct UnkObj1C67A0 { char pad00[0xC]; void *mField0C; };
UnkObj1C67A0 *func_001C67A0(UnkObj1C67A0 *arg0)
{
    func_0020D790();
    arg0->mField0C = data_002A9290;
    return arg0;
}

IVP_Collision_Filter_Exclusive_Pair::IVP_Collision_Filter_Exclusive_Pair()
{
    mHash04 = new IVP_CFEP_Hash(0x400);
}

IVP_Collision_Filter_Exclusive_Pair::~IVP_Collision_Filter_Exclusive_Pair()
{
    if (mHash04 != 0)
        delete mHash04;
    mHash04 = 0;
}

void IVP_Collision_Filter_Exclusive_Pair::environment_will_be_deleted(IVP_Environment *)
{
    delete this;
}

void IVP_Collision_Filter_Coll_Group_Ident::environment_will_be_deleted(IVP_Environment *)
{
    if (mField04 != 0)
        delete this;
}

void IVP_Meta_Collision_Filter::AddFilter1C6BA8(int filter)
{
    IVP_Small_Vec *v = &mFilters08;
    if (v->mCount >= v->mCapacity)
        func_0020D0B0(v);
    v->mData[v->mCount] = filter;
    v->mCount = v->mCount + 1;
}

#ifdef NON_MATCHING
// 34/37 diffs at 0x001C6CA8: IVP_Small_Vec addressing/register scheduling.
int IVP_Meta_Collision_Filter::check_objects_for_collision_detection(IVP_Real_Object *a, IVP_Real_Object *b)
{
    IVP_Small_Vec *v = &mFilters08;
    int i = v->mCount - 1;
    int res = 1;
    if (i >= 0)
    {
        do
        {
            IVP_Collision_Filter *f = (IVP_Collision_Filter *)v->mData[i];
            i--;
            res &= f->check_objects_for_collision_detection(a, b);
        } while (i >= 0);
    }
    return res;
}
#endif

IVP_Meta_Collision_Filter::~IVP_Meta_Collision_Filter()
{
    IVP_Small_Vec *v = &mFilters08;
    int *p = v->mData;
    if (p != mInline10)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        v->mCapacity = 0;
    }
    v->mCount = 0;
}
