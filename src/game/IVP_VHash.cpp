#include "common/types.h"

#include "game/IVP_VHash.h"

// IVP library TU (0x0020D6xx..0x0020DExx): IVP_VHash, the base of the library's hash tables.

extern char data_002ACCC0[]; // vtable of IVP_VHash

struct UnkEntry20D6E0
{
    u32 mKey00;  // 0x00: top bit set while the entry is used
    int mVal04;  // 0x04
};

int IVP_VHash::Size20D6B8()
{
    return mMask00 + 1;
}

int IVP_VHash::Count20D6C8()
{
    return mField04 & 0xFFFFFF;
}

int IVP_VHash::ValueAt20D6E0(int i)
{
    return ((UnkEntry20D6E0 *)mTable08)[i].mVal04;
}

u32 IVP_VHash::IsUsed20D6F8(int i)
{
    return ((UnkEntry20D6E0 *)mTable08)[i].mKey00 >> 31;
}

void IVP_VHash::Free20D840()
{
    if (((unsigned char *)this)[7] == 0 && mTable08 != 0)
    {
        ActionFree20A0E8(mTable08);
        mTable08 = 0;
    }
    mMask00 = -1;
}

void IVP_VHash::Dtor20D930(int flags)
{
    VptrAt(this, 0xC) = data_002ACCC0;
    if (((unsigned char *)this)[7] == 0)
    {
        void *p = mTable08;
        if (p != 0)
        {
            ActionFree20A0E8(p);
            mTable08 = 0;
        }
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

void IVP_VHash::ClearUsedBits20D9A0()
{
    for (int i = mMask00; i >= 0; i--)
    {
        ((UnkEntry20D6E0 *)mTable08)[i].mKey00 &= 0x7FFFFFFF;
    }
}

void *AllocZeroed20A080(int, int); // 0x0020A080

static inline void *AllocTableBuf20D7F0(int size)
{
    return AllocZeroed20A080(size, 8);
}

void IVP_VHash::AllocTable20D7F0(int size)
{
    IVP_VHash *self;
    do { self = this; this->mMask00 = 1; } while (0);
    this->mMask00 = size - this->mMask00;
    self->mField04 &= 0xFF000000;
    ((unsigned char *)this)[7] = 0;
    this->mTable08 = AllocTableBuf20D7F0(size);
}

int IVP_VHash::Touch20DBD0(int *key, u32 hash)
{
    int idx = hash & mMask00;
    UnkEntry20D6E0 *e = &((UnkEntry20D6E0 *)mTable08)[idx];
    while (e->mVal04 != 0)
    {
        if ((e->mKey00 | 0x80000000) == hash && KeysEqual((int *)e->mVal04, key) != 0)
        {
            e->mKey00 |= 0x80000000;
            return e->mVal04;
        }
        idx = (idx + 1) & mMask00;
        e = &((UnkEntry20D6E0 *)mTable08)[idx];
    }
    return 0;
}

int IVP_VHash::Find20DB00(int *key, u32 hash)
{
    int idx = hash & mMask00;
    UnkEntry20D6E0 *e = &((UnkEntry20D6E0 *)mTable08)[idx];
    while (e->mVal04 != 0)
    {
        if ((e->mKey00 | 0x80000000) == hash && KeysEqual((int *)e->mVal04, key) != 0)
        {
            return e->mVal04;
        }
        idx = (idx + 1) & mMask00;
        e = &((UnkEntry20D6E0 *)mTable08)[idx];
    }
    return 0;
}

struct VHashElem20DD48
{
    u32 mHash00; // 0x00
    int mKey04;  // 0x04
    int mVal08;  // 0x08
};

struct VHashStore20DD48
{
    int mSize00;              // 0x00
    int mMask04;              // 0x04
    int mCount08;             // 0x08
    VHashElem20DD48 *mElems0C; // 0x0C
    int mField10;             // 0x10
};

extern u32 data_0027B890[];
int func_0020E258(VHashStore20DD48 *arg0, int arg1, u32 arg2);

VHashStore20DD48 *InitHashStore20DD48(VHashStore20DD48 *arg0, int size)
{
    do {
        arg0->mSize00 = size;
        arg0->mCount08 = 0;
        arg0->mField10 = 0;
        arg0->mMask04 = size - 1;
        arg0->mElems0C = (VHashElem20DD48 *)AllocZeroed20A080(size, 0xC);
    } while (0);
    return arg0;
}

// 20/36 diffs: step < size loop exit vs early return
#ifdef NON_MATCHING
int func_0020E258(VHashStore20DD48 *arg0, int arg1, u32 arg2)
{
    int idx = arg2 & arg0->mMask04;
    int size = arg0->mSize00;
    if (size > 0)
    {
        VHashElem20DD48 *elems = arg0->mElems0C;
        VHashElem20DD48 *e = &elems[idx];
        int step = 1;
        while (e->mVal08 != 0)
        {
            if ((e->mHash00 | 0x80000000) == arg2 && e->mKey04 == arg1)
            {
                return e->mVal08;
            }
            idx = (idx + 1) & arg0->mMask04;
            if (step >= size)
                return 0;
            e = &elems[idx];
            step++;
        }
    }
    return 0;
}
#endif

int HashFindKey20E1E8(VHashStore20DD48 *arg0, int arg1)
{
    int key = arg1;
    u8 *p = (u8 *)&key;
    u32 hash = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        hash = data_0027B890[(hash ^ *p++) & 0xFF] ^ (hash >> 8);
    }
    return func_0020E258(arg0, arg1, hash | 0x80000000);
}

// Takes a key out of the table and moves back the entries after it that its place would hide. Returns its value.
int RemoveKey20D500(VHashStore20DD48 *arg0, int key, u32 hash)
{
    int at = hash & arg0->mMask04;
    VHashElem20DD48 *e = &arg0->mElems0C[at];
    do
    {
        while ((e->mHash00 | 0x80000000) != hash || e->mKey04 != key)
        {
            at = (at + 1) & arg0->mMask04;
            e = &arg0->mElems0C[at];
        }
    } while (0);
    int value = e->mVal08;
    int hole = at;
    arg0->mCount08--;
    int first = arg0->mMask04;
    int mask = first;
    if (arg0->mElems0C[first].mKey04 != 0)
        first = arg0->mElems0C[first].mHash00 & mask;
    for (at = (hole + 1) & mask;; at = (at + 1) & arg0->mMask04)
    {
        VHashElem20DD48 *next = &arg0->mElems0C[at];
        if (next->mKey04 == 0)
            break;
        int home = next->mHash00 & arg0->mMask04;
        if (hole < at)
        {
            if (home < first || (home == first && at >= home))
            {
                if (hole < home)
                    continue;
            }
        }
        else
        {
            if (hole != arg0->mMask04)
                break;
            if (home < first)
                continue;
        }
        arg0->mElems0C[hole] = *next;
        hole = at;
    }
    arg0->mElems0C[hole].mKey04 = 0;
    arg0->mElems0C[hole].mHash00 = 0;
    return value;
}

int HashRemoveKey20E130(VHashStore20DD48 *arg0, int arg1)
{
    int key = arg1;
    u8 *p = (u8 *)&key;
    u32 hash = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        hash = data_0027B890[(hash ^ *p++) & 0xFF] ^ (hash >> 8);
    }
    return RemoveKey20D500(arg0, arg1, hash | 0x80000000);
}

struct VHash20DF80;
int func_0020DF80(VHash20DF80 *, int, int, int);
int func_0020DF10(void *arg0, void *arg1, void *arg2, int arg3)
{
    int key = (int)arg1;
    u8 *p = (u8 *)&key;
    u32 hash = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        hash = data_0027B890[(hash ^ *p++) & 0xFF] ^ (hash >> 8);
    }
    return func_0020DF80((VHash20DF80 *)arg0, (int)arg1, (int)arg2, hash | 0x80000000);
}
