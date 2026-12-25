// IVP library TU: IVP_Mindist (its key function, slot 1, is not decompiled yet).
#include "game/IVP_Mindist.h"

struct UnkVirt1D0988
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void *a, void *b, int c);
};
struct UnkMid1D0988 { char pad00[0x14]; struct UnkIn1D0988 *mField14; };
struct UnkIn1D0988 { char pad00[0x20]; UnkVirt1D0988 *mField20; };

void IVP_Mindist::Slot6()
{
    UnkMid1D0988 *m = (UnkMid1D0988 *)mSynapses[0].mOwner10;
    m->mField14->mField20->Slot2(this, m, mSynapses[1].mOwner10);
}

struct UnkObj209EB8;
struct UnkObj1F37A0
{
    char pad00[0x14];
    struct UnkIn1EDA28 *mField14; // 0x14
    char pad18[0x84];
    u8 *mField9C;                 // 0x9C
};
struct UnkObj1EDA28_A4
{
    char pad00[0x10];
    u16 mField10;                 // 0x10
};
struct UnkIn1EDA28
{
    char pad00[0xA4];
    UnkObj1EDA28_A4 *mFieldA4;    // 0xA4
    char padA8[0x78];
    int mField120;                // 0x120
};

void func_001F37A0(UnkObj1F37A0 *);        // 0x001F37A0
void func_001D7520(void *);                // 0x001D7520
void func_001ED398(void *, void *, void *); // 0x001ED398
void Free20A250(UnkObj209EB8 *);        // 0x0020A250

void IVP_Mindist::Slot8()
{
    UnkObj1F37A0 *sp[2];
    int i = 1;
    UnkObj1F37A0 **dst = sp;
    UnkObj1F37A0 **src = (UnkObj1F37A0 **)((u8 *)this + 0x28);
    UnkIn1EDA28 *s3 = (*src)->mField14;
    do
    {
        UnkObj1F37A0 *v = *src;
        i--;
        src = (UnkObj1F37A0 **)((u8 *)src + 0x1C);
        *dst = v;
        func_001F37A0(v);
        dst++;
    } while (i >= 0);

    s3->mFieldA4->mField10++;
    UnkObj1F37A0 **p = sp;
    int j = 1;
    do
    {
        u8 *a0 = (*p)->mField9C;
        j--;
        if (a0[0x70] < 8)
        {
            func_001D7520(a0);
        }
        p++;
    } while (j >= 0);
    s3->mField120++;
    func_001ED398(this, sp[0], sp[1]);
    UnkObj1EDA28_A4 *a4 = s3->mFieldA4;
    a4->mField10--;
    Free20A250((UnkObj209EB8 *)a4);
}

struct UnkSyn1CAF08
{
    char pad00[0x08];
    UnkSyn1CAF08 *mNext08; // 0x08
    UnkSyn1CAF08 *mPrev0C; // 0x0C
    struct { char pad00[0x24]; UnkSyn1CAF08 *mHead24; } *mOwner10; // 0x10
};

struct UnkArg1CAF08
{
    char pad00[0x14];
    IVP_Mindist *mHead14; // 0x14
};

extern "C" void RemoveQueuedPair1C9B90__FPvT0(void *, void *);

#ifdef NON_MATCHING
// 41/51 diffs (1 real diff at +0x028: lui vs ori for 64-bit bitfield mask 0xFFC3FFFFFFFFFFFF)
void IVP_Mindist::Slot7(void *arg1)
{
    RemoveQueuedPair1C9B90__FPvT0(arg1, this);
    *(u64 *)((char *)this + 0x10) = (*(u64 *)((char *)this + 0x10) & 0xFFC3FFFFFFFFFFFFULL) | (0x8000ULL << 36);
    IVP_Mindist *head = ((UnkArg1CAF08 *)arg1)->mHead14;
    *(IVP_Mindist **)((char *)this + 0x78) = 0;
    *(IVP_Mindist **)((char *)this + 0x74) = head;
    if (head != 0)
    {
        *(IVP_Mindist **)((char *)head + 0x78) = this;
    }
    ((UnkArg1CAF08 *)arg1)->mHead14 = this;

    UnkSyn1CAF08 *s0 = (UnkSyn1CAF08 *)((char *)this + 0x18);
    UnkSyn1CAF08 *h0 = s0->mOwner10->mHead24;
    s0->mNext08 = h0;
    if (h0 != 0)
    {
        h0->mPrev0C = s0;
    }
    s0->mPrev0C = 0;
    s0->mOwner10->mHead24 = s0;

    UnkSyn1CAF08 *s1 = (UnkSyn1CAF08 *)((char *)this + 0x34);
    UnkSyn1CAF08 *h1 = s1->mOwner10->mHead24;
    s1->mNext08 = h1;
    if (h1 != 0)
    {
        h1->mPrev0C = s1;
    }
    do { s1->mPrev0C = 0; } while (0);
    s1->mOwner10->mHead24 = s1;
}
#endif

struct UnkCounts1C7170
{
    char pad00[0x38];
    int mAlive38;
    int pad3C;
    int mDead40;
};

struct UnkFilter1C7170
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(int);
};

struct UnkOwner1C7170
{
    virtual void Slot0(void *);
};

extern "C" void UnlinkObjects1CB4E0__FPv(void *);
extern "C" void func_001CB310__FPvP12UnkObj1CB310(void *, void *);
extern "C" void func_001CB270__FPvT0(void *, void *);
extern "C" int func_001CADE8(void *);

inline IVP_Mindist_Base::~IVP_Mindist_Base()
{
}

static inline void TellSide1C7170(IVP_Synapse_Real *side)
{
    (*(UnkFilter1C7170 **)(side->mOwner10 + 0x84))->Slot8(func_001CADE8(side));
}

// Takes the pair out of the list for its state and tells both objects and its owner.
IVP_Mindist::~IVP_Mindist()
{
    char *env = *(char **)(mSynapses[0].mOwner10 + 0x14);
    UnkCounts1C7170 *counts = (UnkCounts1C7170 *)(env + 0x34);
    counts->mAlive38--;
    counts->mDead40++;
    void *pairs = *(void **)(env + 0x10);
    if ((*(u64 *)((char *)this + 0x10) >> 42) & 3)
        UnlinkObjects1CB4E0__FPv(this);
    switch ((int)(*(u64 *)((char *)this + 0x10) >> 50) & 0xF)
    {
    case 3:
        RemoveQueuedPair1C9B90__FPvT0(pairs, this);
        break;
    case 4:
    case 5:
        func_001CB310__FPvP12UnkObj1CB310(pairs, this);
        break;
    case 2:
        func_001CB270__FPvT0(pairs, this);
        break;
    case 0:
    case 1:
        break;
    }
    TellSide1C7170(&mSynapses[0]);
    TellSide1C7170(&mSynapses[1]);
    (*(UnkOwner1C7170 **)((char *)this + 8))->Slot0(this);
}
