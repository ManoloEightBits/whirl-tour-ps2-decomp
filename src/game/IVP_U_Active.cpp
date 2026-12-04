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

extern char data_002AC5E0[];
extern char data_002AC5F8[];

void func_001FF408(IVP_U_Active_Float *arg0, int arg1)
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
            func_0020A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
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
            func_0020A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FF598(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat1Op(arg0, arg1, data_002AC5A8, data_002AC5C0);
}

void func_001FF728(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat1Op(arg0, arg1, data_002AC570, data_002AC588);
}

void func_002005F8(IVP_U_Active_Float *arg0, int arg1)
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
            func_0020A0E8(d);
        v->mData = 0;
        arg0->mVec0C.mCap = 0;
    }
    v->mCount = 0;
    void *p = arg0->mName00;
    VptrAt(arg0, 8) = data_002AC6D8;
    if (p != 0)
    {
        func_0020A0E8(p);
        arg0->mName00 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FFA18(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC538, data_002AC550);
}

void func_001FFDC0(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC500, data_002AC518);
}

void func_00200008(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC4C8, data_002AC4E0);
}

void func_002003B0(IVP_U_Active_Float *arg0, int arg1)
{
    DtorActiveFloat2Op(arg0, arg1, data_002AC490, data_002AC4A8);
}

void func_00203ED0(void *, void *); // 0x00203ED0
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

IVP_U_Active_Float *func_001FF8B8(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC538, data_002AC550, );
    func_00203ED0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *func_001FFC60(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC500, data_002AC518, );
    func_00203FF0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *func_00200250(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3)
{
    CTOR_ACTIVE_FLOAT_2OP(arg0, name, arg2, arg3, data_002AC490, data_002AC4A8, );
    func_002043F0(arg0, arg0);
    return arg0;
}

IVP_U_Active_Float *func_00204110(IVP_U_Active_Float *arg0, const char *name, IVP_U_Active_Float *arg2, IVP_U_Active_Float *arg3, f32 scale)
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
void func_00204948(void *, void *); // 0x00204948

IVP_U_Active_Int *func_00200788(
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

IVP_U_Active_Float *func_00200C40(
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
    func_00204948(arg0, arg0);
    return arg0;
}

#ifdef NON_MATCHING
// 2/36 diffs at 0x002032F8 and 0x00203388: 0x1C and 0x24 store order
IVP_U_Active_Float *func_002032F8(IVP_U_Active_Float *arg0, const char *name, f32 val)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC6B8;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    *(f32 *)((char *)arg0 + 0x24) = val;
    *(f32 *)((char *)arg0 + 0x1C) = val;
    VptrAt(arg0, 0x20) = data_002AC658;
    VptrAt(arg0, 8) = (void *)&_vt$28IVP_U_Active_Terminal_Double;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    return arg0;
}

IVP_U_Active_Int *func_00203388(IVP_U_Active_Int *arg0, const char *name, int val)
{
    VptrAt(arg0, 8) = data_002AC6D8;
    arg0->mName00 = CopyString20CD70(name);
    arg0->mRefCount04 = 0;
    VptrAt(arg0, 8) = data_002AC698;
    IntVec *v = &arg0->mVec0C;
    arg0->mVec0C.mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    *(int *)((char *)arg0 + 0x24) = val;
    arg0->mInline14[2] = val;
    VptrAt(arg0, 0x20) = data_002AC618;
    VptrAt(arg0, 8) = (void *)&_vt$25IVP_U_Active_Terminal_Int;
    arg0->mInline14[1] = 0;
    arg0->mInline14[0] = 0;
    return arg0;
}
#endif
