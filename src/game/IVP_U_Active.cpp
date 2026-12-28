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
int StrCmpNull20CFB8(int, int); // 0x0020CFB8: compares two strings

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
        ActionFree20A0E8(p);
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
            ActionFree20A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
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
            ActionFree20A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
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
            ActionFree20A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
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
            ActionFree20A0E8(d);
        }
        v->mData = 0;
        mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = mName00;
    VptrAt(this, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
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
    return StrCmpNull20CFB8(*a, *b) == 0;
}

void IVP_U_Active_Value_Manager::Slot2()
{
    if (mField00 != 0)
        delete this;
}

extern char data_002AC5E0[];
extern char data_002AC5F8[];

void IVP_U_Active_Sine_Slot1_001FF408(IVP_U_Active_Float *arg0, int arg1)
{
    void *listener = (char *)arg0 + 0x20;
    VptrAt(arg0, 0x20) = data_002AC5E0;
    IVP_U_Active_Float *src = *(IVP_U_Active_Float **)((char *)arg0 + 0x24);
    VptrAt(arg0, 8) = data_002AC5F8;
    IntVec *sv = &src->mVec0C;
    int i = sv->mCount - 1;
    while (i >= 0 && sv->mData[i] != (int)listener)
        i--;
    int j = i;
    sv->mCount = sv->mCount - 1;
    for (; j < sv->mCount; j++)
        sv->mData[j] = sv->mData[j + 1];
    if (--src->mRefCount04 == 0 && src != 0)
        delete src;
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    int *d = v->mData;
    if (d != arg0->mInline14)
    {
        if (d != 0)
            ActionFree20A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern char data_002AC5A8[];
extern char data_002AC5C0[];
extern char data_002AC570[];
extern char data_002AC588[];
extern char data_002AC458[];
extern char data_002AC470[];

static inline void DtorActiveFloat1Op(IVP_U_Active_Float *arg0, int arg1, char *vt20, char *vt8)
{
    void *listener = (char *)arg0 + 0x20;
    VptrAt(arg0, 0x20) = vt20;
    IVP_U_Active_Float *src = *(IVP_U_Active_Float **)((char *)arg0 + 0x24);
    VptrAt(arg0, 8) = vt8;
    IntVec *sv = &src->mVec0C;
    int i = sv->mCount - 1;
    while (i >= 0 && sv->mData[i] != (int)listener)
        i--;
    int j = i;
    sv->mCount = sv->mCount - 1;
    for (; j < sv->mCount; j++)
        sv->mData[j] = sv->mData[j + 1];
    if (--src->mRefCount04 == 0 && src != 0)
        delete src;
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    int *d = v->mData;
    if (d != arg0->mInline14)
    {
        if (d != 0)
            ActionFree20A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void IVP_U_Active_Square_Slot1_001FF598(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat1Op(arg0, arg1, data_002AC5A8, data_002AC5C0);
}

void IVP_U_Active_Pulse_Slot1_001FF728(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat1Op(arg0, arg1, data_002AC570, data_002AC588);
}

void IVP_U_Active_Limit_Slot1_002005F8(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat1Op(arg0, arg1, data_002AC458, data_002AC470);
}

extern char data_002AC538[];
extern char data_002AC550[];
extern char data_002AC500[];
extern char data_002AC518[];
extern char data_002AC4C8[];
extern char data_002AC4E0[];
extern char data_002AC490[];
extern char data_002AC4A8[];

static inline void RemoveAndRelease(IVP_U_Active_Float *src, void *listener)
{
    IntVec *sv = &src->mVec0C;
    int i = sv->mCount - 1;
    while (i >= 0 && sv->mData[i] != (int)listener)
        i--;
    int j = i;
    sv->mCount = sv->mCount - 1;
    for (; j < sv->mCount; j++)
        sv->mData[j] = sv->mData[j + 1];
    if (--src->mRefCount04 == 0 && src != 0)
        delete src;
}

static inline void DtorActiveFloat2Op(IVP_U_Active_Float *arg0, int arg1, char *vt20, char *vt8)
{
    VptrAt(arg0, 0x20) = vt20;
    IVP_U_Active_Float *src1 = *(IVP_U_Active_Float **)((char *)arg0 + 0x24);
    VptrAt(arg0, 8) = vt8;
    RemoveAndRelease(src1, (char *)arg0 + 0x20);
    IVP_U_Active_Float *src2 = *(IVP_U_Active_Float **)((char *)arg0 + 0x28);
    RemoveAndRelease(src2, (char *)arg0 + 0x20);
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    int *d = v->mData;
    if (d != arg0->mInline14)
    {
        if (d != 0)
            ActionFree20A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void IVP_U_Active_Add_Slot1_001FFA18(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC538, data_002AC550);
}

void IVP_U_Active_Sub_Slot1_001FFDC0(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC500, data_002AC518);
}

void IVP_U_Active_Add_Multiple_Slot1_00200008(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC4C8, data_002AC4E0);
}

void IVP_U_Active_Mult_Slot1_002003B0(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC490, data_002AC4A8);
}

extern int data_0027B888;

struct ActiveListener203ED0
{
    virtual void Notify(IVP_U_Active_Float *) = 0;
};

extern "C" void *__builtin_new(unsigned int);
IVP_U_Active_Float *InitActiveFloat2032F8(IVP_U_Active_Float *arg0, const char *name, f32 val); // 0x002032F8
void func_00203ED0(IVP_U_Active_Float *, void *); // 0x00203ED0

void CreateDefaultActiveValues202268(void *arg0)
{
    IVP_U_Active_Float *nullVal = InitActiveFloat2032F8((IVP_U_Active_Float *)__builtin_new(0x28), "double_null", 0.0f);
    IVP_U_Active_Float *timeVal = InitActiveFloat2032F8((IVP_U_Active_Float *)__builtin_new(0x28), "current_time", 0.0f);
    *(IVP_U_Active_Float **)((char *)arg0 + 0x1C) = timeVal;
    ((IVP_U_Active_Value_Manager *)arg0)->Slot3(nullVal);
    ((IVP_U_Active_Value_Manager *)arg0)->Slot3(*(IVP_U_Active_Float **)((char *)arg0 + 0x1C));
}

void func_00203ED0(IVP_U_Active_Float *arg0, void *unused)
{
    if (arg0->mInline14[1] != data_0027B888)
    {
        arg0->mInline14[1] = data_0027B888;
        f32 v0 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x24) + 0x1C);
        f32 v1 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x28) + 0x1C);
        f32 sum = v0 + v1;
        if (sum != *(f32 *)&arg0->mInline14[2])
        {
            *(f32 *)&arg0->mInline14[2] = sum;
            int i;
            for (i = arg0->mVec0C.Count() - 1; i >= 0; i--)
            {
                ActiveListener203ED0 *l = (ActiveListener203ED0 *)arg0->mVec0C.At(i);
                l->Notify(arg0);
            }
        }
    }
}
void func_00203FF0(void *, void *); // 0x00203FF0
void func_00204280(void *, void *); // 0x00204280
void func_002043F0(void *, void *); // 0x002043F0

static inline void AddListener(IVP_U_Active_Float *src, void *listener)
{
    IntVec *v = &src->mVec0C;
    if ((u16)v->mCount >= (u16)v->mCap)
        v->Grow20D0B0();
    v->mData[v->mCount] = (int)listener;
    v->mCount++;
    src->mRefCount04++;
}

#define CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, vt20, vt8, extra) \
    VptrAt(arg0, 8) = data_002AC6D8; \
    arg0->mName00 = CopyString20CD70(name); \
    arg0->mRefCount04 = 0; \
    VptrAt(arg0, 8) = data_002AC6B8; \
    IntVec *v = &arg0->mVec0C; \
    arg0->mVec0C.mCap = 0; \
    v->mCount = 0; \
    v->mData = 0; \
    VptrAt(arg0, 0x20) = vt20; \
    VptrAt(arg0, 8) = vt8; \
    *(IVP_U_Active_Float **)((char *)arg0 + 0x28) = arg3; \
    extra \
    arg0->mInline14[1] = 0; \
    arg0->mInline14[0] = 0; \
    arg0->mInline14[2] = 0; \
    *(IVP_U_Active_Float **)((char *)arg0 + 0x24) = arg2; \
    AddListener(arg2, (char *)arg0 + 0x20); \
    AddListener(*(IVP_U_Active_Float **)((char *)arg0 + 0x28), (char *)arg0 + 0x20);

IVP_U_Active_Float *InitActiveAdd1FF8B8(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC538, data_002AC550, );
    func_00203ED0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *InitActiveSub1FFC60(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC500, data_002AC518, );
    func_00203FF0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *InitActiveMult200250(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC490, data_002AC4A8, );
    func_002043F0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *InitActiveAddMult204110(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3, f32 scale)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC4C8, data_002AC4E0, *(f32 *)((char *)arg0 + 0x2C) = scale;);
    func_00204280(arg0, arg0);
    return arg0;
}

extern char data_002AC3D0[];
extern char data_002AC3E8[];
extern char data_002AC400[];
extern char data_002AC420[];
extern char data_002AC438[];
void func_002047D0(void *, void *); // 0x002047D0
void SelectInputByThird204948(void *, void *); // 0x00204948

IVP_U_Active_Int *InitActiveTestRange200788(
    IVP_U_Active_Int *arg0, const char *name,
    IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3, IVP_U_Active_Float *arg4)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC698;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    VptrAt(arg0, 0x20) = data_002AC420;
    VptrAt(arg0, 8) = data_002AC438;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x28) = arg3;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x2C) = arg4;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    arg0->mInline14[2] = 0;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x24) = arg2;
    AddListener(arg2, (char *)arg0 + 0x20);
    AddListener(*(IVP_U_Active_Float **)((char *)arg0 + 0x28), (char *)arg0 + 0x20);
    AddListener(*(IVP_U_Active_Float **)((char *)arg0 + 0x2C), (char *)arg0 + 0x20);
    func_002047D0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *InitActiveSwitch200C40(
    IVP_U_Active_Float *arg0, const char *name,
    IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3, IVP_U_Active_Float *arg4)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    VptrAt(arg0, 0x20) = data_002AC3E8;
    VptrAt(arg0, 0x24) = data_002AC3D0;
    VptrAt(arg0, 8) = data_002AC400;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x2C) = arg3;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x30) = arg4;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    arg0->mInline14[2] = 0;
    *(IVP_U_Active_Float **)((char *)arg0 + 0x28) = arg2;
    AddListener(arg2, (char *)arg0 + 0x24);
    AddListener(*(IVP_U_Active_Float **)((char *)arg0 + 0x2C), (char *)arg0 + 0x20);
    AddListener(*(IVP_U_Active_Float **)((char *)arg0 + 0x30), (char *)arg0 + 0x20);
    SelectInputByThird204948(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *InitActiveFloat2032F8(IVP_U_Active_Float *arg0, const char *name, f32 val)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    *(f32 *)((char *)arg0 + 0x1C) = val;
    *(f32 *)((char *)arg0 + 0x24) = val;
    VptrAt(arg0, 0x20) = data_002AC658;
    VptrAt(arg0, 8) = (void *)&_vt$28IVP_U_Active_Terminal_Double;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    return arg0;
}

IVP_U_Active_Int *InitActiveInt203388(IVP_U_Active_Int *arg0, const char *name, int val)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC698;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    arg0->mInline14[2] = val;
    *(int *)((char *)arg0 + 0x24) = val;
    VptrAt(arg0, 0x20) = data_002AC618;
    VptrAt(arg0, 8) = (void *)&_vt$25IVP_U_Active_Terminal_Int;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    return arg0;
}

extern "C" void *__18IVP_U_Active_ValuePCc(void *, const char *); // 0x00202CB8
extern "C" void *func_0020D790(void *, int); // 0x0020D790

struct UnkVec202198
{
    s16 mCap00;
    s16 mCount02;
    void *mData04;
};

struct UnkHash202198
{
    char pad_00[0xC];
    void *mVptr0C;
    int mSize10;
};

struct UnkObj202198
{
    int mField00;
    UnkHash202198 *mHash04;
    UnkHash202198 *mHash08;
    UnkVec202198 mVec0C;
    UnkVec202198 mVec14;
    int mField1C;
    void *mVal20;
    void *mVptr24;
};

UnkObj202198 *InitActiveValueManager202198(UnkObj202198 *arg0, int arg1)
{
    UnkVec202198 *v0 = &arg0->mVec0C;
    arg0->mVptr24 = (void *)&_vt$26IVP_U_Active_Value_Manager;
    v0->mCap00 = 0;
    v0->mCount02 = 0;
    v0->mData04 = 0;
    UnkVec202198 *v1 = &arg0->mVec14;
    v1->mCap00 = 0;
    v1->mCount02 = 0;
    v1->mData04 = 0;
    arg0->mField00 = arg1;
    UnkHash202198 *h1 = (UnkHash202198 *)__builtin_new(0x10);
    func_0020D790(h1, 0x10);
    arg0->mHash04 = h1;
    h1->mVptr0C = data_002AC3B0;
    UnkHash202198 *h2 = (UnkHash202198 *)__builtin_new(0x10);
    func_0020D790(h2, 0x10);
    arg0->mHash08 = h2;
    h2->mVptr0C = data_002AC3B0;
    void *v = __18IVP_U_Active_ValuePCc(__builtin_new(0xC), 0);
    arg0->mField1C = 0;
    arg0->mVal20 = v;
    CreateDefaultActiveValues202268(arg0);
    return arg0;
}

struct ActivePrintNode
{
    int mField00;
    int mField04;
    virtual void Slot0() = 0;
    virtual int Print() = 0;
};

struct ActivePrint2Op
{
    char pad_00[0x24];
    ActivePrintNode *mLeft24;
    ActivePrintNode *mRight28;
};

struct ActivePrintPulse
{
    char pad_00[0x24];
    ActivePrintNode *mChild24;
    f32 mFreq28;
    f32 mLow2C;
    f32 mHigh30;
    int mField34;
    int mField38;
};

struct ActivePrintSine
{
    char pad_00[0x24];
    ActivePrintNode *mChild24;
    f32 mFreq28;
    f32 mAmp2C;
    f32 mNull30;
    f32 mTs34;
};

struct ActivePrintSquare
{
    char pad_00[0x24];
    ActivePrintNode *mChild24;
    f32 mFreq28;
    f32 mLow2C;
    f32 mHigh30;
};

struct ActivePrintLimit
{
    char pad_00[0x24];
    ActivePrintNode *mChild24;
    f32 mMin28;
    f32 mMax2C;
};

struct ActivePrintAddMult
{
    char pad_00[0x24];
    ActivePrintNode *mLeft24;
    ActivePrintNode *mRight28;
    f32 mScale2C;
};

struct ActivePrint3Op
{
    char pad_00[0x24];
    ActivePrintNode *mField24;
    ActivePrintNode *mField28;
    ActivePrintNode *mField2C;
    ActivePrintNode *mField30;
};

int PrintActivePulse203E28(ActivePrintPulse *arg0)
{
    printf("Pulse[F %g, L %g, H %g, %d:%d](", (double)arg0->mFreq28, (double)arg0->mLow2C, (double)arg0->mHigh30, arg0->mField34, arg0->mField38);
    arg0->mChild24->Print();
    printf(")");
    return 0;
}

int PrintActiveSine203888(ActivePrintSine *arg0)
{
    printf("Sine[F %g, A %g, N %g, ts %g](", (double)arg0->mFreq28, (double)arg0->mAmp2C, (double)arg0->mNull30, (double)arg0->mTs34);
    arg0->mChild24->Print();
    printf(")");
    return 0;
}

int PrintActiveSquare203B38(ActivePrintSquare *arg0)
{
    printf("Square[F %g, L %g, H %g](", (double)arg0->mFreq28, (double)arg0->mLow2C, (double)arg0->mHigh30);
    arg0->mChild24->Print();
    printf(")");
    return 0;
}

int PrintActiveLimit204748(ActivePrintLimit *arg0)
{
    printf("Limit[%g, %g](", (double)arg0->mMin28, (double)arg0->mMax2C);
    arg0->mChild24->Print();
    printf(")");
    return 0;
}

int PrintActiveAdd203F90(ActivePrint2Op *arg0)
{
    arg0->mLeft24->Print();
    printf(" + ");
    arg0->mRight28->Print();
    return 0;
}

int PrintActiveSub2040B0(ActivePrint2Op *arg0)
{
    arg0->mLeft24->Print();
    printf(" - ");
    arg0->mRight28->Print();
    return 0;
}

int PrintActiveAddMult204348(ActivePrintAddMult *arg0)
{
    printf("(");
    arg0->mLeft24->Print();
    printf(")");
    printf(" + %g * (", (double)arg0->mScale2C);
    arg0->mRight28->Print();
    printf(")");
    return 0;
}

int PrintActiveMult2044B0(ActivePrint2Op *arg0)
{
    printf("(");
    arg0->mLeft24->Print();
    printf(")");
    printf(" * ");
    printf("(");
    arg0->mRight28->Print();
    printf(")");
    return 0;
}

int PrintActiveTestRange2048A8(ActivePrint3Op *arg0)
{
    printf("TestRange[");
    arg0->mField28->Print();
    printf(", ");
    arg0->mField2C->Print();
    printf("](");
    arg0->mField24->Print();
    printf(")");
    return 0;
}

int PrintActiveCond204A48(ActivePrint3Op *arg0)
{
    printf("Cond[");
    arg0->mField2C->Print();
    printf(", ");
    arg0->mField30->Print();
    printf("](");
    arg0->mField28->Print();
    printf(")");
    return 0;
}

extern "C" void Dtor20D930__9IVP_VHashi(void *, int);

void IVP_Active_Value_Hash_Slot2_00202050(char *arg0, int arg1)
{
    int i = *(int *)arg0;
    *(void **)(arg0 + 0xC) = data_002AC3B0;
    while (i >= 0)
    {
        char *item = *(char **)(*(char **)(arg0 + 8) + i * 8 + 4);
        if (item != 0)
        {
            int rc = *(int *)(item + 4) - 1;
            *(int *)(item + 4) = rc;
            if (rc == 0)
            {
                char *vt = *(char **)(item + 8);
                ((void (*)(char *, int))(*(int *)(vt + 0xC)))(item + *(s16 *)(vt + 8), 3);
            }
        }
        i--;
    }
    Dtor20D930__9IVP_VHashi(arg0, arg1);
}

class IVP_U_Active_Int;
int Crc2020F8(int, const char **);                                        // 0x002020F8
int func_0020DB00(int, int, int);                                         // 0x0020DB00
IVP_U_Active_Float *InitActiveFloat2032F8(IVP_U_Active_Float *, const char *, f32); // 0x002032F8
IVP_U_Active_Int *InitActiveInt203388(IVP_U_Active_Int *, const char *, int);     // 0x00203388

IVP_U_Active_Float *IVP_U_Active_Value_Manager_Slot12_002029A8(char *arg0, const char *arg1, f32 arg2)
{
    **(const char ***)(arg0 + 0x20) = arg1;
    int tbl = *(int *)(arg0 + 4);
    const char **key = *(const char ***)(arg0 + 0x20);
    IVP_U_Active_Float *res = (IVP_U_Active_Float *)func_0020DB00(tbl, (int)key, Crc2020F8(tbl, key));
    **(const char ***)(arg0 + 0x20) = 0;
    if (res != 0)
        return res;
    IVP_U_Active_Float *created = InitActiveFloat2032F8((IVP_U_Active_Float *)__builtin_new(0x28), arg1, arg2);
    char *vt = *(char **)(arg0 + 0x24);
    int delta = *(short *)(vt + 0x18);
    void (*fn)(char *, IVP_U_Active_Float *) = *(void (**)(char *, IVP_U_Active_Float *))(vt + 0x1C);
    fn(arg0 + delta, created);
    return created;
}

IVP_U_Active_Float *IVP_U_Active_Value_Manager_Slot13_00202A70(char *arg0, const char *arg1, f32 arg2)
{
    **(const char ***)(arg0 + 0x20) = arg1;
    int tbl = *(int *)(arg0 + 4);
    const char **key = *(const char ***)(arg0 + 0x20);
    int found = func_0020DB00(tbl, (int)key, Crc2020F8(tbl, key));
    **(const char ***)(arg0 + 0x20) = 0;
    if (found != 0)
        return 0;
    IVP_U_Active_Float *res = InitActiveFloat2032F8((IVP_U_Active_Float *)__builtin_new(0x28), arg1, arg2);
    char *vt = *(char **)(arg0 + 0x24);
    int delta = *(short *)(vt + 0x18);
    void (*fn)(char *, IVP_U_Active_Float *) = *(void (**)(char *, IVP_U_Active_Float *))(vt + 0x1C);
    fn(arg0 + delta, res);
    return res;
}

IVP_U_Active_Int *IVP_U_Active_Value_Manager_Slot15_00202B30(char *arg0, const char *arg1, int arg2)
{
    **(const char ***)(arg0 + 0x20) = arg1;
    int tbl = *(int *)(arg0 + 8);
    const char **key = *(const char ***)(arg0 + 0x20);
    int found = func_0020DB00(tbl, (int)key, Crc2020F8(tbl, key));
    **(const char ***)(arg0 + 0x20) = 0;
    if (found != 0)
        return 0;
    IVP_U_Active_Int *res = InitActiveInt203388((IVP_U_Active_Int *)__builtin_new(0x28), arg1, arg2);
    char *vt = *(char **)(arg0 + 0x24);
    int delta = *(short *)(vt + 0x28);
    void (*fn)(char *, IVP_U_Active_Int *) = *(void (**)(char *, IVP_U_Active_Int *))(vt + 0x2C);
    fn(arg0 + delta, res);
    return res;
}

IVP_U_Active_Int *IVP_U_Active_Value_Manager_Slot14_00202BF0(char *arg0, const char *arg1, int arg2)
{
    **(const char ***)(arg0 + 0x20) = arg1;
    int tbl = *(int *)(arg0 + 8);
    const char **key = *(const char ***)(arg0 + 0x20);
    IVP_U_Active_Int *res = (IVP_U_Active_Int *)func_0020DB00(tbl, (int)key, Crc2020F8(tbl, key));
    **(const char ***)(arg0 + 0x20) = 0;
    if (res != 0)
        return res;
    IVP_U_Active_Int *created = InitActiveInt203388((IVP_U_Active_Int *)__builtin_new(0x28), arg1, arg2);
    char *vt = *(char **)(arg0 + 0x24);
    int delta = *(short *)(vt + 0x28);
    void (*fn)(char *, IVP_U_Active_Int *) = *(void (**)(char *, IVP_U_Active_Int *))(vt + 0x2C);
    fn(arg0 + delta, created);
    return created;
}

void IVP_U_Active_Test_Range_Slot1_00200948(IVP_U_Active_Int *arg0, int arg1)
{
    VptrAt(arg0, 0x20) = data_002AC420;
    IVP_U_Active_Float *src1 = *(IVP_U_Active_Float **)((char *)arg0 + 0x24);
    VptrAt(arg0, 8) = data_002AC438;
    RemoveAndRelease(src1, (char *)arg0 + 0x20);
    IVP_U_Active_Float *src2 = *(IVP_U_Active_Float **)((char *)arg0 + 0x28);
    RemoveAndRelease(src2, (char *)arg0 + 0x20);
    IVP_U_Active_Float *src3 = *(IVP_U_Active_Float **)((char *)arg0 + 0x2C);
    RemoveAndRelease(src3, (char *)arg0 + 0x20);
    VptrAt(arg0, 8) = data_002AC698;
    IntVec *v = &arg0->mVec0C;
    int *d = v->mData;
    if (d != arg0->mInline14)
    {
        if (d != 0)
            ActionFree20A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkDel1FF1B0_C
{
    char mPad[0x0C];
    virtual int Dummy1() = 0;
    virtual ~UnkDel1FF1B0_C() = 0;
};

struct UnkDel1FF1B0_8
{
    char mPad[0x08];
    virtual ~UnkDel1FF1B0_8() = 0;
};

void IVP_U_Active_Value_Manager_Dtor_001FF1B0(char *arg0, int arg1)
{
    VptrAt(arg0, 0x24) = (void *)&_vt$26IVP_U_Active_Value_Manager;
    UnkDel1FF1B0_C *p4 = *(UnkDel1FF1B0_C **)(arg0 + 4);
    if (p4 != 0)
        delete p4;
    UnkDel1FF1B0_C *p8 = *(UnkDel1FF1B0_C **)(arg0 + 8);
    *(void **)(arg0 + 4) = 0;
    if (p8 != 0)
        delete p8;
    UnkDel1FF1B0_8 *p20 = *(UnkDel1FF1B0_8 **)(arg0 + 0x20);
    *(void **)(arg0 + 8) = 0;
    if (p20 != 0)
        delete p20;
    *(void **)(arg0 + 0x20) = 0;
    IntVec *v14 = (IntVec *)(arg0 + 0x14);
    int *d14 = v14->mData;
    if (d14 != (int *)(arg0 + 0x1C))
    {
        if (d14 != 0)
            ActionFree20A0E8(d14);
        v14->mData = 0;
        v14->mCap = 0;
    }
    v14->mCount = 0;
    IntVec *vC = (IntVec *)(arg0 + 0x0C);
    int *dC = vC->mData;
    if (dC != (int *)(arg0 + 0x14))
    {
        if (dC != 0)
            ActionFree20A0E8(dC);
        vC->mData = 0;
        vC->mCap = 0;
    }
    vC->mCount = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" int func_0020D080__Fi(const char *);

struct UnkManager2028A8
{
    char pad00[0x24];
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Add(void *);
};

IVP_U_Active_Int *IVP_U_Active_Value_Manager_Slot10_002028A8(char *arg0, const char *arg1)
{
    if (arg1 == 0)
        return 0;
    **(const char ***)(arg0 + 0x20) = arg1;
    int s0 = *(int *)(arg0 + 8);
    const char **s1 = *(const char ***)(arg0 + 0x20);
    IVP_U_Active_Int *res = (IVP_U_Active_Int *)func_0020DB00(s0, (int)s1, Crc2020F8(s0, s1));
    **(const char ***)(arg0 + 0x20) = 0;
    if (res != 0)
        return res;
    int pos = (*arg1 == '-');
    if (arg1[pos] == '.')
        do { pos++; } while (0);
    if ((u32)((u8)arg1[pos] - '0') < 10U)
    {
        IVP_U_Active_Int *mem = (IVP_U_Active_Int *)__builtin_new(0x28);
        IVP_U_Active_Int *made = InitActiveInt203388(mem, arg1, func_0020D080__Fi(arg1));
        res = made;
        ((UnkManager2028A8 *)arg0)->Add(res);
        return res;
    }
    return 0;
}

struct UnkMgr203540
{
    char pad00[0x24];
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void *);
    virtual void Slot8(void *);
};

struct UnkDelayed203540
{
    virtual void Slot1();
};

void IVP_U_Active_Terminal_Double::Slot3_00203540(f32 val, int delayed)
{
    int t = data_0027B888 + 1;
    *(f32 *)&mInline14[2] = val;
    data_0027B888 = t;
    if (delayed != 0 && mInline14[0] != 0)
    {
        ((UnkMgr203540 *)mInline14[0])->Slot7((IVP_U_Active_Float_Delayed *)this);
    }
    else
    {
        ((UnkDelayed203540 *)(IVP_U_Active_Float_Delayed *)this)->Slot1();
    }
}

void IVP_U_Active_Terminal_Int::Slot3_002035D8(int val, int delayed)
{
    int t = data_0027B888 + 1;
    mInline14[2] = val;
    data_0027B888 = t;
    if (delayed != 0 && mInline14[0] != 0)
    {
        ((UnkMgr203540 *)mInline14[0])->Slot8((IVP_U_Active_Int_Delayed *)this);
    }
    else
    {
        ((UnkDelayed203540 *)(IVP_U_Active_Int_Delayed *)this)->Slot1();
    }
}

struct PhysTime202730
{
    f32 hi;
    f32 lo;
};

static inline f32 GetTime202730(char *env)
{
    PhysTime202730 t = *(PhysTime202730 *)(env + 0x104);
    return t.hi + t.lo;
}

void IVP_U_Active_Value_Manager::Slot11(char *env)
{
    if (mSub1C != 0)
    {
        ((IVP_U_Active_Terminal_Double *)mSub1C)->Slot3_00203540(GetTime202730(env), 0);
    }
    Slot9();
}

void IVP_U_Active_Switch_Slot1_00200E18(IVP_U_Active_Int *arg0, int arg1)
{
    VptrAt(arg0, 0x20) = data_002AC3E8;
    VptrAt(arg0, 0x24) = data_002AC3D0;
    IVP_U_Active_Float *src1 = *(IVP_U_Active_Float **)((char *)arg0 + 0x28);
    VptrAt(arg0, 8) = data_002AC400;
    RemoveAndRelease(src1, (char *)arg0 + 0x24);
    IVP_U_Active_Float *src2 = *(IVP_U_Active_Float **)((char *)arg0 + 0x2C);
    RemoveAndRelease(src2, (char *)arg0 + 0x20);
    IVP_U_Active_Float *src3 = *(IVP_U_Active_Float **)((char *)arg0 + 0x30);
    RemoveAndRelease(src3, (char *)arg0 + 0x20);
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    int *d = v->mData;
    if (d != arg0->mInline14)
    {
        if (d != 0)
            ActionFree20A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        ActionFree20A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_00203FF0(IVP_U_Active_Float *arg0, void *unused)
{
    if (arg0->mInline14[1] != data_0027B888)
    {
        arg0->mInline14[1] = data_0027B888;
        f32 v0 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x24) + 0x1C);
        f32 v1 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x28) + 0x1C);
        f32 sum = v0 - v1;
        if (sum != *(f32 *)&arg0->mInline14[2])
        {
            *(f32 *)&arg0->mInline14[2] = sum;
            int i;
            for (i = arg0->mVec0C.Count() - 1; i >= 0; i--)
            {
                ActiveListener203ED0 *l = (ActiveListener203ED0 *)arg0->mVec0C.At(i);
                l->Notify(arg0);
            }
        }
    }
}

void func_00204280(IVP_U_Active_Float *arg0, void *unused)
{
    if (arg0->mInline14[1] != data_0027B888)
    {
        arg0->mInline14[1] = data_0027B888;
        f32 v0 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x24) + 0x1C);
        f32 v1 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x28) + 0x1C);
        f32 sum = v0 + *(f32 *)((char *)arg0 + 0x2C) * v1;
        if (sum != *(f32 *)&arg0->mInline14[2])
        {
            *(f32 *)&arg0->mInline14[2] = sum;
            int i;
            for (i = arg0->mVec0C.Count() - 1; i >= 0; i--)
            {
                ActiveListener203ED0 *l = (ActiveListener203ED0 *)arg0->mVec0C.At(i);
                l->Notify(arg0);
            }
        }
    }
}

void func_002043F0(IVP_U_Active_Float *arg0, void *unused)
{
    if (arg0->mInline14[1] != data_0027B888)
    {
        arg0->mInline14[1] = data_0027B888;
        f32 v0 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x24) + 0x1C);
        f32 v1 = *(f32 *)((char *)*(IVP_U_Active_Float **)((char *)arg0 + 0x28) + 0x1C);
        f32 sum = v0 * v1;
        if (sum != *(f32 *)&arg0->mInline14[2])
        {
            *(f32 *)&arg0->mInline14[2] = sum;
            int i;
            for (i = arg0->mVec0C.Count() - 1; i >= 0; i--)
            {
                ActiveListener203ED0 *l = (ActiveListener203ED0 *)arg0->mVec0C.At(i);
                l->Notify(arg0);
            }
        }
    }
}
