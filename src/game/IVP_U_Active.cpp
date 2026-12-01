#include "common/types.h"
#include "common/libc.h"
#include "game/IVP_U_Active.h"

// IVP library TU (0x001FF000..0x00204FFF): the IVP_U_Active_* classes.

extern char data_002AC618[]; // vtable of IVP_U_Active_Int_Delayed
extern char data_002AC658[]; // vtable of IVP_U_Active_Float_Delayed
extern char data_002AC698[]; // vtable of IVP_U_Active_Int
extern char data_002AC6B8[]; // vtable of IVP_U_Active_Float
extern char data_002AC6D8[]; // vtable of IVP_U_Active_Value
extern char data_002AC3B0[]; // vtable of IVP_Active_Value_Hash
int func_0020CFB8(int, int); // 0x0020CFB8: compares two strings

IVP_U_Active_Value::IVP_U_Active_Value(const char *name)
{
    mName00 = CopyString20CD70(name);
    mRefCount04 = 0;
}

void IVP_U_Active_Value::AddRef201BF0()
{
    mRefCount04 = mRefCount04 + 1;
}

void IVP_U_Active_Value::Release201C00()
{
    if (--mRefCount04 == 0)
        delete this;
}

void IVP_U_Active_Value::Dtor202CF8(int flags)
{
    VptrAt(this, 8) = data_002AC6D8;
    void *p = mName00;
    if (p != 0)
    {
        func_0020A0E8(p);
        mName00 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

IVP_U_Active_Float *IVP_U_Active_Float::Init202D58(const char *name)
{
    VptrAt(this, 8) = data_002AC6D8;
    mName00 = CopyString20CD70(name);
    mRefCount04 = 0;
    VptrAt(this, 8) = data_002AC6B8;
    IntVec *v = &mVec0C;
    mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    mInline14[1] = 0;
    mInline14[0] = 0;
    mInline14[2] = 0;
    return this;
}

IVP_U_Active_Int *IVP_U_Active_Int::Init202DC0(const char *name)
{
    VptrAt(this, 8) = data_002AC6D8;
    mName00 = CopyString20CD70(name);
    mRefCount04 = 0;
    VptrAt(this, 8) = data_002AC698;
    IntVec *v = &mVec0C;
    mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    mInline14[1] = 0;
    mInline14[0] = 0;
    mInline14[2] = 0;
    return this;
}

void IVP_U_Active_Float::Dtor202E28(int flags)
{
    VptrAt(this, 8) = data_002AC6B8;
    IntVec *v = &mVec0C;
    int *d = v->mData;
    if (d != mInline14)
    {
        if (d != 0)
        {
            func_0020A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        mName00 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

void IVP_U_Active_Int::Dtor202EC8(int flags)
{
    VptrAt(this, 8) = data_002AC698;
    IntVec *v = &mVec0C;
    int *d = v->mData;
    if (d != mInline14)
    {
        if (d != 0)
        {
            func_0020A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        mName00 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

void IVP_U_Active_Terminal_Double::Dtor201D58(int flags)
{
    VptrAt(this, 0x20) = data_002AC658;
    VptrAt(this, 8) = data_002AC6B8;
    IntVec *v = &mVec0C;
    int *d = v->mData;
    if (d != mInline14)
    {
        if (d != 0)
        {
            func_0020A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        mName00 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

void IVP_U_Active_Terminal_Int::Dtor201E08(int flags)
{
    VptrAt(this, 0x20) = data_002AC618;
    VptrAt(this, 8) = data_002AC698;
    IntVec *v = &mVec0C;
    int *d = v->mData;
    if (d != mInline14)
    {
        if (d != 0)
        {
            func_0020A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        mName00 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(this);
    }
}

#ifdef NON_MATCHING
// Placeholders: the game's 0x00203418 / 0x002034B0 store the vtable and walk the delayed list; not decompiled.
IVP_U_Active_Float_Delayed::~IVP_U_Active_Float_Delayed()
{
}

IVP_U_Active_Int_Delayed::~IVP_U_Active_Int_Delayed()
{
}
#endif

int IVP_U_Active_Terminal_Double::PrintTypeName()
{
    printf("DoubleVal");
    return 0;
}

int IVP_U_Active_Terminal_Int::PrintTypeName()
{
    printf("IntVal");
    return 0;
}

IVP_Active_Value_Hash *IVP_Active_Value_Hash::Init202018(int size)
{
    Init20D790(size);
    VptrAt(this, 0xC) = data_002AC3B0;
    return this;
}

int IVP_Active_Value_Hash::KeysEqual(int *a, int *b)
{
    return func_0020CFB8(*a, *b) == 0;
}

void IVP_U_Active_Value_Manager::Slot2()
{
    if (mField00 != 0)
        delete this;
}
