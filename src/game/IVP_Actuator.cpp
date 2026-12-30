#include "common/types.h"
#include "game/IVP_Actuator.h"

// IVP library TU (0x00218000..0x0021C5FF): IVP_Actuator and the actuators derived from it.

extern char data_002AD270[]; // vtable of IVP_Anchor_Check_Dist
extern char data_002AD2C8[]; // vtable of the Float_Listener base of IVP_Actuator_Torque_Active
extern char data_002AD2E0[]; // vtable of IVP_Actuator_Torque
extern char data_002AD380[]; // vtable of the Float_Listener base of IVP_Actuator_Rot_Mot_Active
extern char data_002AD398[]; // vtable of IVP_Actuator_Rot_Mot
extern char data_002AD590[]; // vtable of IVP_Actuator
extern char data_002AD860[]; // vtable of IVP_Actuator_Spring
extern char data_002AB9D8[]; // vtable of IVP_Controller (the base of the whole chain)

void ActionFree20A0E8(void *);                    // 0x0020A0E8
void RemoveListenerAndRelease2030D8(void *, void *);            // 0x002030D8: removes a listener from an active value
void UpdateDistance217D90(void *);                    // 0x00217D90
void func_00218048(int, int);                  // 0x00218048

void IVP_Actuator::Slot1(void *)
{
    delete this;
}

void IVP_Actuator::Slot8()
{
    delete this;
}

void *IVP_Actuator::Slot3()
{
    return (char *)this + 4;
}

int IVP_Actuator::Slot6()
{
    return 0x5DC;
}

IVP_Actuator *IVP_Actuator::Init21A560()
{
    SmallVec *v = &mVec04;
    mVec04.mCap = 0;
    VptrAt(this, 0) = data_002AD590;
    v->mSize = 0;
    v->mData = 0;
    return this;
}

void IVP_Actuator::Dtor21A588(int flags)
{
    SmallVec *v = &mVec04;
    VptrAt(this, 0) = data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

int IVP_Actuator_Two_Point::Method219A40(int i)
{
    int x = (i << 6) + 0x10;
    return (int)this + x;
}

int IVP_Actuator_Four_Point::Method219AD8(int i)
{
    int x = (i << 6) + 0x10;
    return (int)this + x;
}

// The two destructors below reach the second base (the active-value listener at 0xD0) and its keys through
// this view: taking the address of a member of the object, not an offset from `this`, is what the game's
// code does (the address is recomputed for every call instead of being kept in a register).
struct UnkActiveView
{
    void *mVptr00;
    char pad04[0xCC];
    void *mVptrD0; // 0xD0
    char padD4[0x0C];
    void *mKeyE0;  // 0xE0
    void *mKeyE4;  // 0xE4
    void *mKeyE8;  // 0xE8
};

void IVP_Actuator_Torque_Active::Dtor21B1D0(int flags)
{
    UnkActiveView *a = (UnkActiveView *)this;
    void *k = a->mKeyE0;
    a->mVptrD0 = data_002AD2C8;
    a->mVptr00 = data_002AD2E0;
    if (k != 0)
        RemoveListenerAndRelease2030D8(k, &a->mVptrD0);
    k = a->mKeyE4;
    if (k != 0)
        RemoveListenerAndRelease2030D8(k, &a->mVptrD0);
    Dtor218C68(flags);
}

void IVP_Actuator_Rot_Mot_Active::Dtor21AF80(int flags)
{
    UnkActiveView *a = (UnkActiveView *)this;
    void *k = a->mKeyE0;
    a->mVptrD0 = data_002AD380;
    a->mVptr00 = data_002AD398;
    if (k != 0)
        RemoveListenerAndRelease2030D8(k, &a->mVptrD0);
    k = a->mKeyE4;
    if (k != 0)
        RemoveListenerAndRelease2030D8(k, &a->mVptrD0);
    k = a->mKeyE8;
    if (k != 0)
        RemoveListenerAndRelease2030D8(k, &a->mVptrD0);
    Dtor218820(flags);
}

void IVP_Actuator_Spring::Dtor21C1C0(int flags)
{
    SmallVec *v = &mVecC0;
    VptrAt(this, 0) = data_002AD860;
    void *p = v->mData;
    if (p != &mVecC0.mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        mVecC0.mCap = 0;
    }
    v->mSize = 0;
    Dtor21A680(flags);
}

void IVP_Actuator_Suspension::Dtor21C450(int flags)
{
    SmallVec *v = &mVecC0;
    VptrAt(this, 0) = data_002AD860;
    void *p = v->mData;
    if (p != &mVecC0.mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        mVecC0.mCap = 0;
    }
    v->mSize = 0;
    Dtor21A680(flags);
}

int IVP_Anchor_Check_Dist::Slot1()
{
    return 1;
}

void IVP_Anchor_Check_Dist::Slot2()
{
    UpdateDistance217D90((void *)mField0C);
}

void IVP_Anchor_Check_Dist::Slot3()
{
    if (mField0C != 0)
        func_00218048(mField0C, 3);
}

IVP_Anchor_Check_Dist *IVP_Anchor_Check_Dist::Init219DB8()
{
    VptrAt(this, 4) = data_002AD270;
    return this;
}

void IVP_Anchor_Check_Dist::Dtor21AA38(int flags)
{
    int t = flags & 1;
    VptrAt(this, 4) = data_002AD270;
    if (t != 0)
        __builtin_delete(this);
}

void IVP_Anchor_Check_Dist::Method21A8F0(f32 v)
{
    mField40 = v;
    UpdateDistance217D90(this);
}

extern char data_002AD540[]; // vtable of IVP_Actuator_Two_Point
void func_001F9FE8(void *, int);

struct UnkObj21B248
{
    char mPad[0x40];
    ~UnkObj21B248();
};

struct AnchorArr2
{
    UnkObj21B248 a[2];
};

void IVP_Actuator_Two_Point::Dtor21A680(int flags)
{
    VptrAt(this, 0) = data_002AD540;
    func_001F9FE8(this, 1);
    ((AnchorArr2 *)mPad10)->~AnchorArr2();
    SmallVec *v = &mVec04;
    VptrAt(this, 0) = data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

extern char data_002AD4F0[]; // vtable of IVP_Actuator_Four_Point

struct AnchorArr4
{
    UnkObj21B248 a[4];
};

void IVP_Actuator_Four_Point::Dtor21A768(int flags)
{
    VptrAt(this, 0) = data_002AD4F0;
    func_001F9FE8(this, 1);
    ((AnchorArr4 *)((char *)this + 0x10))->~AnchorArr4();
    SmallVec *v = &mVec04;
    VptrAt(this, 0) = data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Actuator_Force::Dtor21ACB0(int flags)
{
    VptrAt(this, 0) = data_002AD540;
    func_001F9FE8(this, 1);
    ((AnchorArr2 *)((char *)this + 0x10))->~AnchorArr2();
    SmallVec *v = &mVec04;
    VptrAt(this, 0) = data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Actuator_Stabilizer::Dtor21B450(int flags)
{
    VptrAt(this, 0) = data_002AD4F0;
    func_001F9FE8(this, 1);
    ((AnchorArr4 *)((char *)this + 0x10))->~AnchorArr4();
    SmallVec *v = &mVec04;
    VptrAt(this, 0) = data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

extern char data_002AD330[]; // vtable of IVP_Actuator_Torque
extern char data_002AD3E8[]; // vtable of IVP_Actuator_Rot_Mot

struct UnkRef218C68
{
    int mField0;
    int mRef;
    virtual ~UnkRef218C68();
};

#ifdef NON_MATCHING
// 0x00218C68 and 0x00218820: 5 aligned lines differ (from 11). Left: the game works out the address of the anchors in $v1 and
// copies it to $s2 (the `nop` before the loop follows from that instruction); here it goes straight to $s2. Tried: two pointers
// with every pair of wrappers, a hierarchy of classes with inline destructors, inline functions that take the pointer or `this`.
void IVP_Actuator_Torque::Dtor218C68(int flags)
{
    VptrAt(this, 0) = data_002AD330;
    UnkRef218C68 *r = *(UnkRef218C68 **)((char *)this + 0xC4);
    if (r != 0)
    {
        if (--r->mRef == 0)
            delete r;
    }
    AnchorArr2 *anchors;
    do
    {
        anchors = (AnchorArr2 *)mPad10;
        VptrAt(this, 0) = data_002AD540;
    } while (0);
    func_001F9FE8(this, 1);
    anchors->~AnchorArr2();
    VptrAt(this, 0) = data_002AD590;
    SmallVec *v = &mVec04;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Actuator_Rot_Mot::Dtor218820(int flags)
{
    VptrAt(this, 0) = data_002AD3E8;
    UnkRef218C68 *r = *(UnkRef218C68 **)((char *)this + 0xC4);
    if (r != 0)
    {
        if (--r->mRef == 0)
            delete r;
    }
    AnchorArr2 *anchors;
    do
    {
        anchors = (AnchorArr2 *)mPad10;
        VptrAt(this, 0) = data_002AD540;
    } while (0);
    func_001F9FE8(this, 1);
    anchors->~AnchorArr2();
    VptrAt(this, 0) = data_002AD590;
    SmallVec *v = &mVec04;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            ActionFree20A0E8(p);
        v->mData = 0;
        *(short *)((char *)this + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(this, 0) = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

extern char data_002AD208[];
extern char data_002AD220[];

void IVP_Actuator_Extra_Dtor_00218430(IVP_Actuator_Two_Point *arg0, int arg1)
{
    VptrAt(arg0, 0xA0) = data_002AD208;
    VptrAt(arg0, 0) = data_002AD220;
    void *p;
    p = *(void **)((char *)arg0 + 0xC0);
    for (u32 gone = 0; gone < 0; gone++) ;
    if (p)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    p = *(void **)((char *)arg0 + 0xC4);
    if (p)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    p = *(void **)((char *)arg0 + 0xC8);
    if (p != 0)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    p = *(void **)((char *)arg0 + 0xCC);
    if (p)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    p = *(void **)((char *)arg0 + 0xD0);
    if (p)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    do {
        p = *(void **)((char *)arg0 + 0xB8);
    } while (0);
    if (p != 0)
        RemoveListenerAndRelease2030D8(p, (char *)arg0 + 0xA0);
    VptrAt(arg0, 0) = data_002AD540;
    do { func_001F9FE8(arg0, 1); } while (0);
    ((AnchorArr2 *)arg0->mPad10)->~AnchorArr2();
    VptrAt(arg0, 0) = data_002AD590;
    SmallVec *v;
    v = &arg0->mVec04;
    if ((v->mData) != &v->mInline)
    {
        if ((v->mData) != 0)
            ActionFree20A0E8((v->mData));
        v->mData = 0;
        *(short *)((char *)arg0 + 4) = 0;
    }
    v->mSize = 0;
    VptrAt(arg0, 0) = data_002AB9D8;
    if (1 & arg1)
        __builtin_delete(arg0);
}
#endif
