// IVP library TU (0x001C62D0..0x001C7010): the IVP_Collision_Filter subclasses and IVP_CFEP_Hash. The game's
// header gives IVP_Collision_Filter an inline destructor here, so the derived destructors store its vptr
// themselves and this TU holds the out-of-line copy (0x001C6478).
#define IVP_COLLISION_FILTER_INLINE_DTOR
#include "game/IVP_Collision_Filters.h"

void GrowPtrVec20D0B0(void *);

extern "C" void *func_0020D790(...);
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

void IVP_Collision_Filter_Exclusive_Pair::Slot2(IVP_Collision_Filter_Arg2 *)
{
    delete this;
}

void IVP_Collision_Filter_Coll_Group_Ident::Slot2(IVP_Collision_Filter_Arg2 *)
{
    if (mField04 != 0)
        delete this;
}

void IVP_Meta_Collision_Filter::AddFilter1C6BA8(int filter)
{
    IVP_Collision_Filter_Vec *v = &mFilters08;
    if (v->mCount >= v->mCapacity)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = filter;
    v->mCount = v->mCount + 1;
}

int IVP_Meta_Collision_Filter::Slot1(IVP_Real_Object *a, IVP_Real_Object *b)
{
    int res = 1;
    for (int i = mFilters08.len() - 1; i >= 0; i--)
        res &= ((IVP_Collision_Filter *)mFilters08.at(i))->Slot1(a, b);
    return res;
}

void IVP_Meta_Collision_Filter::Slot2(IVP_Collision_Filter_Arg2 *arg)
{
    for (int i = mFilters08.len() - 1; i >= 0; i--)
    {
        ((IVP_Collision_Filter *)mFilters08.at(i))->Slot2(arg);
        mFilters08.RemoveAt(i);
    }
    if (mField04 != 0)
        delete this;
}

IVP_Meta_Collision_Filter::~IVP_Meta_Collision_Filter()
{
    IVP_Collision_Filter_Vec *v = &mFilters08;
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

extern "C" int strncmp(const char *, const char *, int);
extern "C" int func_0020DB00__Fiii(IVP_CFEP_Hash *, u32 *, u32);
extern u32 data_0027B890[];

int IVP_Collision_Filter_Coll_Group_Ident::Slot1(IVP_Real_Object *a, IVP_Real_Object *b)
{
    const char *ga = (const char *)a + 0x88;
    const char *gb = (const char *)b + 0x88;
    if (ga[0] == 0 || gb[0] == 0)
    {
        return 1;
    }
    return strncmp(ga, gb, 8) != 0;
}

int IVP_Collision_Filter_Exclusive_Pair::Slot1(IVP_Real_Object *a, IVP_Real_Object *b)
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

struct UnkHashEntry1C67D8
{
    int mKey00;
    void *mValue04;
};

// Walks the used entries of a table from the last one.
struct UnkHashIter1C67D8
{
    int mIdx00;

    UnkHashIter1C67D8(IVP_VHash *h) { mIdx00 = h->mMask00; }
    void *Next(IVP_VHash *h)
    {
        void *e;
        do
        {
            int i = mIdx00;
            e = 0;
            if (i < 0)
                break;
            mIdx00 = i - 1;
            e = ((UnkHashEntry1C67D8 *)h->mTable08)[i].mValue04;
        } while (e == 0);
        return e;
    }
};

IVP_CFEP_Hash::~IVP_CFEP_Hash()
{
    UnkHashIter1C67D8 it(this);
    for (int i = 0; i < (int)(mField04 & 0xFFFFFF); i++)
        __builtin_delete(it.Next(this));
}
