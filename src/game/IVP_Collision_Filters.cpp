// IVP library TU (0x001C62D0..0x001C7010): the IVP_Collision_Filter subclasses and IVP_CFEP_Hash. The game's
// header gives IVP_Collision_Filter an inline destructor here, so the derived destructors store its vptr
// themselves and this TU holds the out-of-line copy (0x001C6478).
#define IVP_COLLISION_FILTER_INLINE_DTOR
#include "game/IVP_Collision_Filters.h"

void func_0020D0B0(void *);

extern "C" void func_0020D790(...);
extern char data_002A9290[];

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

extern "C" int func_00231D50(const char *, const char *, int);
extern "C" int func_0020DB00__Fiii(IVP_CFEP_Hash *, u32 *, u32);
extern u32 data_0027B890[];

int IVP_Collision_Filter_Coll_Group_Ident::check_objects_for_collision_detection(IVP_Real_Object *a, IVP_Real_Object *b)
{
    const char *ga = (const char *)a + 0x88;
    const char *gb = (const char *)b + 0x88;
    if (ga[0] == 0 || gb[0] == 0)
    {
        return 1;
    }
    return func_00231D50(ga, gb, 8) != 0;
}

int IVP_Collision_Filter_Exclusive_Pair::check_objects_for_collision_detection(IVP_Real_Object *a, IVP_Real_Object *b)
{
    u32 pair[2];
    if ((u32)a < (u32)b)
    {
        pair[0] = (u32)a;
        pair[1] = (u32)b;
    }
    else
    {
        pair[0] = (u32)b;
        pair[1] = (u32)a;
    }
    IVP_CFEP_Hash *h = mHash04;
    u32 *key = pair;
    u8 *p = (u8 *)key;
    u32 crc = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return func_0020DB00__Fiii(h, key, crc | 0x80000000) == 0;
}

int IVP_CFEP_Hash::KeysEqual(int *a, int *b)
{
    if (a[0] != b[0])
        return 0;
    return a[1] == b[1];
}

#ifdef NON_MATCHING
// 48/48 diffs: IVP_VHash_Enumerator / inlined count loop scheduling
IVP_CFEP_Hash::~IVP_CFEP_Hash()
{
    struct IVP_VHash_Enumerator {
        int mIdx;
        IVP_VHash_Enumerator(IVP_VHash *h) { mIdx = h->mMask00; }
        void *next(IVP_VHash *h) {
            while (mIdx >= 0) {
                void *val = ((void **)h->mTable08)[mIdx * 2 + 1];
                mIdx--;
                if (val != 0) return val;
            }
            return 0;
        }
    };
    if (Count20D6C8())
    {
        IVP_VHash_Enumerator en(this);
        int i = 0;
        do
        {
            void *entry = en.next(this);
            __builtin_delete(entry);
            i++;
        } while (i < Count20D6C8());
    }
}
#endif
