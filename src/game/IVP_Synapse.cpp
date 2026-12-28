// IVP library TU: IVP_Synapse, IVP_Synapse_Real and IVP_Synapse_OO (their key functions, IVP_Listener_Hull's
// Slot4 aside, are not decompiled yet, so the vtables are not emitted here).
#include "game/IVP_Synapse.h"

extern "C" void __builtin_delete(void *);
void AddDifference5C_1CB258(void *); // 0x001CB258
void func_001C93E8(void *); // 0x001C93E8
void CheckWatcher1D1858(int);    // 0x001D1858
void func_001D1E60(int);    // 0x001D1E60
void RemoveSorted20B298(void *, int); // 0x0020B298

int IVP_Synapse::Slot1()
{
    return 0;
}

int IVP_Synapse::GetOwner10()
{
    return mOwner10;
}

s16 IVP_Synapse::GetField1A()
{
    return mField1A;
}

IVP_Synapse::~IVP_Synapse()
{
}

int IVP_Synapse::GetField14()
{
    return mField14;
}

void *IVP_Synapse::GetObject1CA348()
{
    return (char *)this + mOffset18;
}

void IVP_Synapse::Slot4()
{
    AddDifference5C_1CB258((char *)this + mOffset18);
}

void IVP_Synapse::Slot2()
{
    func_001C93E8((char *)this + mOffset18);
}

// The containing object is deleted through its own virtual destructor (slot 5 after four others).
struct UnkDtor4A
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor4A();
};

void IVP_Synapse::Slot3()
{
    UnkDtor4A *q = (UnkDtor4A *)((char *)this + mOffset18);
    if (q != 0)
        delete q;
}

IVP_Synapse_OO::IVP_Synapse_OO()
{
}

int IVP_Synapse_OO::Slot1()
{
    return 2;
}

IVP_Synapse_Real::IVP_Synapse_Real()
{
}

int IVP_Synapse_Real::GetField9C1CA6D0()
{
    return ((int *)mOwner10)[0x9C / 4];
}

int IVP_Synapse_Real::GetField441CA6E0()
{
    return mOwner10 + 0x44;
}

int IVP_Synapse_Real::GetNext08()
{
    return (int)mNext08;
}

int IVP_Synapse_Real::GetPrev0C()
{
    return (int)mPrev0C;
}

void *IVP_Synapse_Real::GetObject1CA700()
{
    return (char *)this + mOffset18;
}

void IVP_Synapse_OO::Slot2()
{
    CheckWatcher1D1858(mField0C);
}

void IVP_Synapse_OO::Slot3()
{
    func_001D1E60(mField0C);
}

IVP_Synapse_OO::~IVP_Synapse_OO()
{
    RemoveSorted20B298(mField08 + 0x64, mField00);
}

extern "C" int printf(const char *, ...);

void IVP_Synapse_Real::Slot6()
{
    printf("(syn) ");
    switch (mField1A)
    {
    case 0:
    case 2:
        break;
    case 1:
        return;
    default:
        *(int *)0 = 0;
        break;
    }
}
