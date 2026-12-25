#include "common/types.h"
#include "game/IVP_Constraint.h"

// IVP library TU (0x0021EDB8..0x0021F5FF): IVP_Constraint_Local.

extern "C" void *__builtin_new(u32);
void KeepObjectAwake1F48A0(int); // 0x001F48A0
void SortAxes21C640(void *); // 0x0021C640
extern "C" void SortRotationAxes21C7D0__FPv(void *); // 0x0021C7D0
void GetLocalMatrix1F3E90(int, void *); // 0x001F3E90
void MatSetIdentity2090B0(void *); // 0x002090B0
void MulMatrixRows209800(void *, int, void *); // 0x00209800
void Matrix3TransposeCopy206868(f32 *, f32 *); // 0x00206868
void func_002067A0(void *, void *, void *); // 0x002067A0
extern char data_002AD9F0[]; // vtable of IVP_Constraint_Local

void Matrix3Transpose209A50(f32 *); // 0x00209A50
extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
struct QVec21ECA8
{
    f32 x, y, z, w;
} __attribute__((aligned(16)));
struct Mat3Rows21ECA8
{
    QVec21ECA8 mRow[3];
};

void IVP_Constraint_Local::Slot1(void *)
{
    delete this;
}

void IVP_Constraint_Local::Dtor21EE58(int flags)
{
    VptrAt(this, 0) = data_002AD9F0;
    if (mPtr70 != 0)
    {
        __builtin_delete(mPtr70);
        mPtr70 = 0;
    }
    if (mPtrC4 != 0)
    {
        __builtin_delete(mPtrC4);
        mPtrC4 = 0;
    }
    if (mPtr114 != 0)
    {
        __builtin_delete(mPtr114);
        mPtr114 = 0;
    }
    Dtor2282E8(flags);
}

void IVP_Constraint_Local::ChangeRotationAxes_Slot17(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    if (mPtrC4 == 0)
    {
        void *mem = __builtin_new(0x30);
        int n = 2;
        do
        {
            n--;
        } while (n != -1);
        mPtrC4 = mem;
    }
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(sp0, arg, sp40);
    *(Mat3Rows21ECA8 *)mPtrC4 = *(Mat3Rows21ECA8 *)sp40;
    Matrix3Transpose209A50((f32 *)mPtrC4);
}

void IVP_Constraint_Local::ChangeTranslationAxes_Slot10(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    char sp70[0x30];
    char spA0[0x30];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(sp0, arg, sp40);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(mMatrix80, (int)sp40, sp70);
    Matrix3TransposeCopy206868((f32 *)mMatrix80, (f32 *)sp40);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_002067A0(sp70, (char *)this + 0xD0, spA0);
    *(Mat3Rows21ECA8 *)((char *)this + 0xD0) = *(Mat3Rows21ECA8 *)spA0;
}

extern "C" void MatSetIdentity2090F0__FP12UnkObj2090F0(void *); // 0x002090F0

void IVP_Constraint_Local::ChangeRotationAxes_Slot16(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    char sp70[0x30];
    char spA0[0x30];
    char spD0[0x30];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    if (mPtrC4 == 0)
    {
        void *mem = __builtin_new(0x30);
        int n = 2;
        do
        {
            n--;
        } while (n != -1);
        mPtrC4 = mem;
        MatSetIdentity2090F0__FP12UnkObj2090F0(mem);
    }
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(sp0, arg, sp40);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(mPtrC4, (int)sp40, sp70);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_002067A0(sp70, mPtrC4, spA0);
    *(Mat3Rows21ECA8 *)mPtrC4 = *(Mat3Rows21ECA8 *)spA0;
    int j = 2;
    do
    {
        j--;
    } while (j != -1);
    func_002067A0(sp70, mPtr114, spD0);
    *(Mat3Rows21ECA8 *)mPtr114 = *(Mat3Rows21ECA8 *)spD0;
}

void IVP_Constraint_Local::ChangeFixingPoint_Slot8(const void *point)
{
    char sp0[0x40];
    Vec4f sp40;
    Vec4f sp50;
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    MatTransformPoint209AD8(sp0, point, &sp40);
    MatTransformPoint209AD8((char *)this + 0x80, &sp40, &sp50);
    Vec3f *at = (Vec3f *)((char *)this + 0xB0);
    f32 x = at->x - sp50.x;
    f32 y = at->y - sp50.y;
    f32 z = at->z - sp50.z;
    at->x = x;
    at->y = y;
    at->z = z;
    Vec3f *at2 = (Vec3f *)((char *)this + 0x100);
    f32 x2 = at2->x - sp50.x;
    f32 y2 = at2->y - sp50.y;
    f32 z2 = at2->z - sp50.z;
    at2->x = x2;
    at2->y = y2;
    at2->z = z2;
}

void IVP_Constraint_Local::ChangeFixingPoint_Slot9(const void *point)
{
    char sp0[0x40];
    Vec4f sp40;
    Vec4f sp50;
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    MatTransformPoint209AD8(sp0, point, &sp40);
    MatTransformPoint209AD8((char *)this + 0x80, &sp40, &sp50);
    Vec3f *at = (Vec3f *)((char *)this + 0xB0);
    f32 x = at->x - sp50.x;
    f32 y = at->y - sp50.y;
    f32 z = at->z - sp50.z;
    at->x = x;
    at->y = y;
    at->z = z;
}

void IVP_Constraint_Local::ChangeTranslationAxes_Slot11(int arg)
{
    char sp0[0x40];
    char sp40[0x30];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    int b = mFieldC0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    if (b != 0)
        GetLocalMatrix1F3E90(b, sp0);
    else
        MatSetIdentity2090B0(sp0);
    i = 2;
    do
    {
        i--;
    } while (i != -1);
    MulMatrixRows209800(sp0, arg, sp40);
    Matrix3TransposeCopy206868((f32 *)((char *)this + 0x80), (f32 *)sp40);
}

void IVP_Constraint_Local::FixTranslationAxis(int idx)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx] = 1;
    SortAxes21C640(this);
}

void IVP_Constraint_Local::FreeTranslationAxis(int idx)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx] = 0;
    SortAxes21C640(this);
}

void IVP_Constraint_Local::LimitTranslationAxis(int idx, f32 minVal, f32 maxVal)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx] = 2;
    mTransMin3C[idx] = minVal;
    mTransMax54[idx] = maxVal;
    SortAxes21C640(this);
}

void IVP_Constraint_Local::ChangeMaxForce(int arg1, f32 val)
{
    if (mFieldC0 != 0)
        KeepObjectAwake1F48A0(mFieldC0);
    else
        KeepObjectAwake1F48A0(mField110);

    if (mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        mPtr70 = sub;
        sub->mField24[2] = 0;
        sub->mField24[1] = 0;
        sub->mField24[0] = 0;
    }

    UnkSub21F260 *a = mPtr70;
    a->mField00[2] = val;
    a->mField00[1] = val;
    a->mField00[0] = val;

    UnkSub21F260 *b = mPtr70;
    b->mField18[2] = arg1;
    b->mField18[1] = arg1;
    b->mField18[0] = arg1;
}

void IVP_Constraint_Local::ChangeMaxTorque(int arg1, f32 val)
{
    if (mFieldC0 != 0)
        KeepObjectAwake1F48A0(mFieldC0);
    else
        KeepObjectAwake1F48A0(mField110);

    if (mPtr70 == 0)
    {
        UnkSub21F260 *sub = (UnkSub21F260 *)__builtin_new(0x30);
        mPtr70 = sub;
        sub->mField18[2] = 0;
        sub->mField18[1] = 0;
        sub->mField18[0] = 0;
    }

    UnkSub21F260 *a = mPtr70;
    a->mField0C[2] = val;
    a->mField0C[1] = val;
    a->mField0C[0] = val;

    UnkSub21F260 *b = mPtr70;
    b->mField24[2] = arg1;
    b->mField24[1] = arg1;
    b->mField24[0] = arg1;
}

void IVP_Constraint_Local::FixRotationAxis(int idx)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx + 3] = 1;
    SortRotationAxes21C7D0__FPv(this);
}

void IVP_Constraint_Local::FreeRotationAxis(int idx)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx + 3] = 0;
    SortRotationAxes21C7D0__FPv(this);
}

void IVP_Constraint_Local::LimitRotationAxis(int idx, f32 minVal, f32 maxVal)
{
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    mFlags24[idx + 3] = 2;
    mTransMin3C[idx + 3] = minVal;
    mTransMax54[idx + 3] = maxVal;
    SortRotationAxes21C7D0__FPv(this);
}

extern "C" void func_00206660__FPvN20(void *, void *, void *); // 0x00206660
extern "C" void MatMul209708__FPvN20(void *, void *, void *);  // 0x00209708

void IVP_Constraint_Local::Reposition_Slot22()
{
    char sp0[0x40];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    char *from = *(char **)(mFieldC0 + 0x9C) + 0x100;
    char *to = *(char **)(mField110 + 0x9C) + 0x100;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_00206660__FPvN20(from, to, sp0);
    MatMul209708__FPvN20((char *)this + 0x80, sp0, (char *)this + 0xD0);
    if (mPtrC4 != 0)
        MulMatrixRows209800(mPtrC4, (int)sp0, mPtr114);
    else
        mPtr114 = 0;
}

void IVP_Constraint_Local::Reposition_Slot23()
{
    char sp0[0x40];
    int a = mFieldC0;
    if (a != 0)
        KeepObjectAwake1F48A0(a);
    else
        KeepObjectAwake1F48A0(mField110);
    char *to = *(char **)(mFieldC0 + 0x9C) + 0x100;
    char *from = *(char **)(mField110 + 0x9C) + 0x100;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    func_00206660__FPvN20(from, to, sp0);
    MatMul209708__FPvN20((char *)this + 0xD0, sp0, (char *)this + 0x80);
    if (mPtr114 != 0)
        MulMatrixRows209800(mPtr114, (int)sp0, mPtrC4);
    else
        mPtrC4 = 0;
}
