#include "common/types.h"

#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);

void *func_0021B008(void *, int, void *);      // 0x0021B008
void InitTorque218B58(void *, int, void *);      // 0x00218B58
void CreateSpringActive21B570(void *, int, void *);      // 0x0021B570
void CreateSpring21BFE8(void *, int, void *, int); // 0x0021BFE8

struct UnkArg1DC018
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
    char pad1C[0x0C];
    int mField28; // 0x28
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
};

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *); // 0x0020A0E8

struct UnkObj1DC598
{
    char pad00[0x34];
    void *mPtr34; // 0x34
};

struct UnkNode1DC688
{
    UnkNode1DC688 *mNext00; // 0x00
    char pad04[0x30];
    void *mPtr34;           // 0x34
};

struct UnkObj1DC688
{
    char pad00[0x148];
    UnkNode1DC688 *mHead148; // 0x148
};

int func_001F73F8(int *); // 0x001F73F8

struct UnkObj1DC2B8
{
    char pad00[0xC];
    int *mPtr0C; // 0x0C
};

struct UnkObj1F3648;

void func_001F5FE0(int, UnkObj1F3648 *, int); // 0x001F5FE0
extern "C" void func_001F6148(int, UnkObj1F3648 *, int); // 0x001F6148
void RemoveListenerForKey1F62B0(int, UnkObj1F3648 *, int); // 0x001F62B0
void RemoveListenerForKey1F6460(int, UnkObj1F3648 *, int); // 0x001F6460
void func_001DBAE0(int, int); // 0x001DBAE0

struct UnkObj1DC828
{
    char pad00[0xC];
    int mField0C; // 0x0C
};

// Equality tests (0x001DDA60..0x001DDA80): the method ignores `this`.
struct UnkCmp1DDA60
{
    int Equals1DDA60(int a, int b); // 0x001DDA60
    int Equals1DDA70(int a, int b); // 0x001DDA70
    int Equals1DDA80(int a, int b); // 0x001DDA80
};

extern "C" void __builtin_delete(void *);

extern "C" void *__builtin_new(unsigned int);

extern "C" void InitDistances1CAAB8(char *);

extern char data_0027B728[];

extern "C" void __tf9IVP_VHash();

extern "C" void __rtti_si(int *, const char *, void *); // 0x0022CFF0

extern char __ti9IVP_VHash;

extern int __tit9IVP_U_Set1Z16IVP_Mindist_Base;

extern int __tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;

extern int __tit9IVP_U_Set1Z15IVP_Real_Object;

extern int __tit16IVP_U_Set_Active1Z15IVP_Real_Object;

extern int __tit9IVP_U_Set1Z8IVP_Core;

extern int __tit16IVP_U_Set_Active1Z8IVP_Core;

extern char data_002AA3A0[];

extern char data_002AA3B8[];

extern char data_002AA3D8[];

extern char data_002AA3F8[];

extern char data_002AA420[];

extern char data_002AA440[];

struct UnkVec { u16 mCap; u16 mCount; int *mData; };

void GrowPtrVec20D0B0(void *);

struct UnkObjVD4 { char pad00[0xD4]; UnkVec mVec; };

struct UnkObjV130 { char pad00[0x130]; UnkVec mVec; };

struct UnkObjVDC { char pad00[0xDC]; UnkVec mVec; };

struct UnkObjVEC { char pad00[0xEC]; UnkVec mVec; };

extern "C" void *InitBall1D5570(void *, int, int, int, int, int);

extern "C" int func_001F73F8__FPi(int);

struct UnkObj1DC7A0 { char pad00[0xC]; int mField0C; };

extern "C" void *func_001DA410(void *, int, int, int, int);

extern "C" void IVP_VHash_Slot2_0020D930(void *);

extern char data_002AA150[];

extern char data_002AA170[];

extern char data_002AA060[];

struct UnkObj1DD2A8 { char pad00[0xC]; void *mVptr0C; };

#include "game/PtrVec.h"

struct Obj1DC9C8
{
    char pad00[0x130];
    UnkPtrVec mVec130;
};

#include "game/PtrVec.h"

struct Obj1DCF38
{
    char pad00[0xD4];
    UnkPtrVec mVecD4;
};

#include "game/PtrVec.h"

struct Obj1DD038
{
    char pad00[0xDC];
    UnkPtrVec mVecDC;
};

#include "game/PtrVec.h"

struct Obj1DD138
{
    char pad00[0xEC];
    UnkPtrVec mVecEC;
};

extern "C" void __builtin_delete(void *);

struct UnkObj20DDB0;

void func_0020DDB0(UnkObj20DDB0 *, int); // 0x0020DDB0
extern char data_002AA2F8[];

struct UnkVec1DDAD0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkSub1DDAD0_18
{
    char pad_00[0x10];
    UnkVec1DDAD0 mVec10;
};

struct UnkObj1DDAD0
{
    void *mVptr00;
    char mSub04[0x14];
    UnkSub1DDAD0_18 *mSub18;
};

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct IntVec1DC910
{
    u16 mCap00;
    u16 mCount02;
    int *mElems04;
};

void func_001DC018(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 != 0 || arg1->mField18 != 0)
    {
        func_0021B008(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    InitTorque218B58(__builtin_new(0xD0), arg0, arg1);
}

void InitForce21AA90(void *, int, void *); // 0x0021AA90
void InitForceActive21AB38(void *, int, void *); // 0x0021AB38

void func_001DC0D8(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 == 0)
    {
        InitForce21AA90(__builtin_new(0xB0), arg0, arg1);
        return;
    }
    InitForceActive21AB38(__builtin_new(0xD0), arg0, arg1);
}

void func_001DC148(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField28 != 0 || arg1->mField2C != 0 || arg1->mField30 != 0 || arg1->mField34 != 0)
    {
        CreateSpringActive21B570(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    CreateSpring21BFE8(__builtin_new(0xD0), arg0, arg1, 1);
}

void func_001DC2B8(UnkObj1DC2B8 *arg0)
{
    func_001F73F8(arg0->mPtr0C);
}

// 0x001DC2D8: allocates a 0x160-byte object and constructs it with func_001DA410, returning it. Returning the
// constructor's result (instead of a void function) is what saves $ra before the last argument copy.
void *NewEnvironment1DC2D8(int arg0, int arg1, int arg2, int arg3)
{
    return func_001DA410(__builtin_new(0x160), arg0, arg1, arg2, arg3);
}

void Destroy1DC598(UnkObj1DC598 *arg0, int arg1)
{
    if (arg0->mPtr34 != 0)
    {
        ActionFree20A0E8(arg0->mPtr34);
        arg0->mPtr34 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

// Functions of 0x001DC000..0x001DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop1DC5F0()
{

}

// Deletes `self` when bit 0 of the flags is set (the tail of a virtual destructor).
void DeleteIfFlag1DC5F8(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

void FreeNodeList1DC688(UnkObj1DC688 *arg0)
{
    UnkNode1DC688 *cur = arg0->mHead148;
    while (cur != 0)
    {
        if (cur->mPtr34 != 0)
        {
            ActionFree20A0E8(cur->mPtr34);
            cur->mPtr34 = 0;
        }
        UnkNode1DC688 *next = cur->mNext00;
        if (cur != 0)
        {
            if (cur->mPtr34 != 0)
            {
                ActionFree20A0E8(cur->mPtr34);
                cur->mPtr34 = 0;
            }
            __builtin_delete(cur);
        }
        cur = next;
    }
    arg0->mHead148 = 0;
}

// 0x001DC7A0: allocates a 0xB0-byte IVP_Ball (its constructor InitBall1D5570 stores _vt$8IVP_Ball) on the object
// that func_001F73F8 finds from mField0C and returns it (same return-value form as NewEnvironment1DC2D8).
void *CreateBall1DC7A0(UnkObj1DC7A0 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    void *t = __builtin_new(0xB0);
    return InitBall1D5570(t, func_001F73F8__FPi(arg0->mField0C), arg1, arg2, arg3, arg4);
}

void func_001DC828(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F5FE0(arg0->mField0C, arg1, arg2);
}

void func_001DC848(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    RemoveListenerForKey1F62B0(arg0->mField0C, arg1, arg2);
}

void func_001DC868(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F6148(arg0->mField0C, arg1, arg2);
}

void func_001DC888(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    RemoveListenerForKey1F6460(arg0->mField0C, arg1, arg2);
}

void PushBack1DC8A8(UnkObjV130 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void AddUniqueElem1DC910(char *arg0, int arg1)
{
    IntVec1DC910 *v = (IntVec1DC910 *)(arg0 + 0x130);
    int i = v->mCount02 - 1;
    while (i >= 0)
    {
        if (v->mElems04[i] == arg1)
            break;
        i--;
    }
    if (i == -1)
    {
        if (v->mCount02 >= v->mCap00)
            GrowPtrVec20D0B0(v);
        v->mElems04[v->mCount02] = arg1;
        v->mCount02++;
    }
}

void RemoveElem1DC9C8(Obj1DC9C8 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVec130;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void PushBack1DCED0(UnkObjVD4 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void RemoveElem1DCF38(Obj1DCF38 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVecD4;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void PushBack1DCFD0(UnkObjVDC *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void RemoveElem1DD038(Obj1DD038 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVecDC;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void PushBack1DD0D0(UnkObjVEC *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void RemoveElem1DD138(Obj1DD138 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVecEC;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

extern "C" int *__tft9IVP_U_Set1Z8IVP_Core_001DD1D0()
{
    if (__tit9IVP_U_Set1Z8IVP_Core == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA3A0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z8IVP_Core;
}

extern "C" int *__tft16IVP_U_Set_Active1Z8IVP_Core_001DD220()
{
    if (__tit16IVP_U_Set_Active1Z8IVP_Core == 0)
    {
        if (__tit9IVP_U_Set1Z8IVP_Core == 0)
        {
            __tf9IVP_VHash();
            __rtti_si(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA3A0, &__ti9IVP_VHash);
        }
        __rtti_si(&__tit16IVP_U_Set_Active1Z8IVP_Core, data_002AA3B8, &__tit9IVP_U_Set1Z8IVP_Core);
    }
    return &__tit16IVP_U_Set_Active1Z8IVP_Core;
}

void func_001DD2A8(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA150;
    IVP_VHash_Slot2_0020D930(arg0);
}

extern "C" int *__tft9IVP_U_Set1Z15IVP_Real_Object_001DD3B0()
{
    if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA3D8, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z15IVP_Real_Object;
}

extern "C" int *__tft16IVP_U_Set_Active1Z15IVP_Real_Object_001DD400()
{
    if (__tit16IVP_U_Set_Active1Z15IVP_Real_Object == 0)
    {
        if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
        {
            __tf9IVP_VHash();
            __rtti_si(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA3D8, &__ti9IVP_VHash);
        }
        __rtti_si(&__tit16IVP_U_Set_Active1Z15IVP_Real_Object, data_002AA3F8, &__tit9IVP_U_Set1Z15IVP_Real_Object);
    }
    return &__tit16IVP_U_Set_Active1Z15IVP_Real_Object;
}

void func_001DD488(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA170;
    IVP_VHash_Slot2_0020D930(arg0);
}

extern "C" int *__tft9IVP_U_Set1Z16IVP_Mindist_Base_001DD590()
{
    if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA420, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z16IVP_Mindist_Base;
}

extern "C" int *__tft16IVP_U_Set_Active1Z16IVP_Mindist_Base_001DD5E0()
{
    if (__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base == 0)
    {
        if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
        {
            __tf9IVP_VHash();
            __rtti_si(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA420, &__ti9IVP_VHash);
        }
        __rtti_si(&__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base, data_002AA440, &__tit9IVP_U_Set1Z16IVP_Mindist_Base);
    }
    return &__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;
}

void func_001DD668(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA060;
    IVP_VHash_Slot2_0020D930(arg0);
}

void InitGlobalDistances1DDA40()
{
    InitDistances1CAAB8(data_0027B728);
}

int UnkCmp1DDA60::Equals1DDA60(int a, int b)
{
    return a == b;
}

int UnkCmp1DDA60::Equals1DDA70(int a, int b)
{
    return a == b;
}

int UnkCmp1DDA60::Equals1DDA80(int a, int b)
{
    return a == b;
}

void IVP_Attacher_To_Cores_IVP_Controller_Buoyancy_Slot4_001DDAD0(UnkObj1DDAD0 *arg0, int flags)
{
    arg0->mVptr00 = data_002AA2F8;
    UnkVec1DDAD0 *v = &arg0->mSub18->mVec10;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg0)
        i--;
    int j = i;
    v->mCount02--;
    for (; j < (int)v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
    func_0020DDB0((UnkObj20DDB0 *)arg0->mSub04, 2);
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

void func_001DDCA8()
{
    func_001DBAE0(1, 0xFFFF);
}

void func_001DDCC8()
{
    func_001DBAE0(0, 0xFFFF);
}

struct UnkVirt1DCC40
{
    int mFlags00; // 0x00
    virtual void Slot1(int);
};

struct UnkVec1DCC40
{
    u16 mCap00;
    u16 mCount02;
    UnkVirt1DCC40 **mData04;

    int len() { return (u16)mCount02; }
    UnkVirt1DCC40 * at(int i) { return mData04[i]; }
};

struct UnkObj1DCC40
{
    char pad00[0xD4];
    UnkVec1DCC40 mVecD4; // 0xD4
};

void NotifyFlag1Listeners1DCC40(UnkObj1DCC40 *arg0, int arg1)
{
    for (int i = arg0->mVecD4.len() - 1; i >= 0; i--)
    {
        UnkVirt1DCC40 *e = arg0->mVecD4.at(i);
        if (!(e->mFlags00 & 1))
            continue;
        e->Slot1(arg1);
    }
}

struct Vec1DFC08
{
    u16 mCap;
    u16 mCount;
    int *mData;
};

struct Obj1DFC08_A
{
    char mPad00[0x16C];
    int *mPtr16C;
};

struct Obj1DFC08_B
{
    char mPad00[0x9C];
    Obj1DFC08_A *mObj9C;
};

struct Obj1DFC08_Arg1
{
    char mPad00[0x10];
    Obj1DFC08_B *mObj10;
    char mPad14[0x0C];
    void *mNext20;
    Obj1DFC08_B *mObj24;
};

struct Obj1DFC08_Arg0
{
    void *mVptr00;
    char mPad04[0x3E];
    s8 mFlag42;
};

void ResetRestTimes1D9AD8(void *);
void UnlinkContact1F7958(void *, void *);
s8 func_001F78C8(void *, void *);
Vec1DFC08 *FindInfo1DA0E0(void *, void *);
void func_001DA280(void *, void *);
void RemoveCore1F6CD8(void *, void *);
void DestroyContact1DF8A8(void *, int);

static inline void VecRemove1DFC08(Vec1DFC08 *v, int val)
{
    int i = v->mCount - 1;
    while (i >= 0 && v->mData[i] != val)
        i--;
    v->mCount = v->mCount - 1;
    for (; i < v->mCount; i++)
        v->mData[i] = v->mData[i + 1];
}

void func_001DFC08(Obj1DFC08_Arg0 *arg0, Obj1DFC08_Arg1 *arg1)
{
    Obj1DFC08_A *a0 = arg1->mObj10->mObj9C;
    Obj1DFC08_A *a1 = arg1->mObj24->mObj9C;
    ResetRestTimes1D9AD8(a0);
    ResetRestTimes1D9AD8(a1);
    UnlinkContact1F7958(arg0, arg1);
    s8 res = func_001F78C8(arg0, arg1);
    if (res == 1)
        arg0->mFlag42 = res;
    Vec1DFC08 *v0 = FindInfo1DA0E0(a0, arg0);
    Vec1DFC08 *v1 = FindInfo1DA0E0(a1, arg0);
    int i0 = v0->mCount - 1;
    while (i0 >= 0 && v0->mData[i0] != (int)arg1)
        i0--;
    v0->mCount--;
    for (int j0 = i0; j0 < v0->mCount; j0++)
        v0->mData[j0] = v0->mData[j0 + 1];
    if (v0->mCount == 0)
    {
        func_001DA280(a0, v0);
        RemoveCore1F6CD8(arg0, a0);
        *a0->mPtr16C = (*a0->mPtr16C & ~0x300) | 0x100;
    }
    int i1 = v1->mCount - 1;
    while (i1 >= 0 && v1->mData[i1] != (int)arg1)
        i1--;
    v1->mCount--;
    for (int j1 = i1; j1 < v1->mCount; j1++)
        v1->mData[j1] = v1->mData[j1 + 1];
    if (v1->mCount == 0)
    {
        func_001DA280(a1, v1);
        RemoveCore1F6CD8(arg0, a1);
        *a1->mPtr16C = (*a1->mPtr16C & ~0x300) | 0x100;
    }
    if (arg1 != 0)
        DestroyContact1DF8A8(arg1, 3);
}

struct Vec1DFE48
{
    u16 mCap;
    u16 mCount;
    int *mData;
    void *mObj08;

    int len() { return mCount; }
    int at(int i) { return mData[i]; }
    void add(int x)
    {
        if (mCount >= mCap)
            GrowPtrVec20D0B0(this);
        mData[mCount] = x;
        mCount++;
    }
    int find(int x)
    {
        int i;
        for (i = mCount - 1; i >= 0; i--)
        {
            if (mData[i] == x)
                break;
        }
        return i;
    }
    void removeAt(int i)
    {
        mCount--;
        for (; i < mCount; i++)
        {
            mData[i] = mData[i + 1];
        }
    }
};

struct UnkVtbl1DFE48
{
    virtual void S1() = 0;
    virtual void S2() = 0;
    virtual void S3() = 0;
    virtual void S4() = 0;
    virtual void S5() = 0;
    virtual void S6() = 0;
    virtual ~UnkVtbl1DFE48() = 0;
};

void PushContact1F7A30(void *, void *);
void func_001F7990(void *, void *);
void GrowPtrVec20D0B0(void *);
void func_001DA238(int, void *);
void func_001DA150(int, void *);
void func_001F6BE0(void *, int);

#ifdef NON_MATCHING
// 0x001DFE48: 152 of 152 instructions; only $s0..$s3 are given to other variables. Tried: the list with and without a local,
// removal in one or two inline methods, cpp_permute.
void func_001DFE48(void *arg0, char *arg1)
{
    void **cur = *(void ***)(arg1 + 0x20);
    int unused[2];
    while (1) { break; }
    Vec1DFE48 *vec = (Vec1DFE48 *)(arg1 + 0x24);
    while (cur)
    {
        void **next = (void **)*cur;
        UnlinkContact1F7958(arg1, cur);
        func_001F78C8(arg1, cur);
        func_001F7990(arg0, cur);
        PushContact1F7A30(arg0, cur);
        cur = next;
    }
    for (int i = vec->len() - 1; i >= 0; i--)
    {
        int elem = vec->at(i);
        Vec1DFE48 *v1 = (Vec1DFE48 *)FindInfo1DA0E0((void *)elem, arg1);
        Vec1DFE48 *v0 = (Vec1DFE48 *)FindInfo1DA0E0((void *)elem, arg0);
        if (v0)
        {
            v1 = (Vec1DFE48 *)FindInfo1DA0E0((void *)elem, arg1);
            for (int j = v1->len() - 1; j > -1; j--)
            {
                int val = v1->at(j);
                v0->add(val);
                v1->removeAt(v1->find(val));
            }
            func_001DA280((void *)elem, v1);
        }
        else
        {
            func_001DA238(elem, v1);
            v1->mObj08 = arg0;
            func_001DA150(elem, v1);
            RemoveCore1F6CD8(arg0, (void *)elem);
            func_001F6BE0(arg0, elem);
        }
    }
    if (arg1)
        delete (UnkVtbl1DFE48 *)arg1;
}
#endif

extern "C" void *func_001F7D00(void *, int, int, int, int, int);

void *func_001DC718(char *arg0, int arg1, int arg2, int arg3, int arg4)
{
    void *s0 = __builtin_new(0xB0);
    return func_001F7D00(s0, func_001F73F8__FPi(*(int *)(arg0 + 0xC)), arg1, arg2, arg3, arg4);
}

struct UnkItem1DCCD0
{
    int mFlags00;
    virtual void Virt0();
    virtual void Virt1();
    virtual void Virt2(int);
    virtual void Virt3(int);
};
struct UnkVec1DCCD0
{
    u16 mCap;
    u16 mCount;
    UnkItem1DCCD0 **mData;

    int len() { return mCount; }
    UnkItem1DCCD0 * at(int i) { return mData[i]; }
};
struct UnkObj1DCCD0
{
    char pad00[0xD4];
    UnkVec1DCCD0 mVecD4;
};
void CallItemsFlagged1DCCD0(UnkObj1DCCD0 *arg0, int arg1)
{
    for (int i = arg0->mVecD4.len() - 1; i >= 0; i--)
    {
        UnkItem1DCCD0 *item = arg0->mVecD4.at(i);
        if (item->mFlags00 & 4)
            item->Virt2(arg1);
    }
}
void NotifyFlag4Listeners1DCD58(UnkObj1DCCD0 *arg0, int arg1)
{
    for (int i = arg0->mVecD4.len() - 1; i >= 0; i--)
    {
        UnkItem1DCCD0 *item = arg0->mVecD4.at(i);
        if (item->mFlags00 & 4)
            item->Virt3(arg1);
    }
}

extern "C" void *func_00217C00(void *, int, int);
extern "C" void *InitMotionController222320(void *, int, int);

struct Unk60_1DC270 { char pad[0x60]; };
struct Unk70_1DC090 { char pad[0x70]; };

void *func_001DC270(int arg0, int arg1)
{
    return func_00217C00(new Unk60_1DC270, arg0, arg1);
}

void *func_001DC090(void *unused, int arg1, int arg2)
{
    return InitMotionController222320(new Unk70_1DC090, arg1, arg2);
}

extern "C" void *func_0021B400__FPvN20(void *, int, int);
extern "C" void *CreateSuspension21B9D0(void *, int, int);

struct Unk130_1DC228 { char pad[0x130]; };
struct UnkE0_1DC1E0 { char pad[0xE0]; };

void *func_001DC228(int arg0, int arg1)
{
    return func_0021B400__FPvN20(new Unk130_1DC228, arg0, arg1);
}

void *func_001DC1E0(int arg0, int arg1)
{
    return CreateSuspension21B9D0(new UnkE0_1DC1E0, arg0, arg1);
}

extern "C" void *memset(void *, int, unsigned int);

void ClearStruct1DC620(void *arg0)
{
    memset(arg0, 0, 0x58);
    *(int *)((char *)arg0 + 0x48) = 0;
}

int ClearStruct1DC568(int arg0)
{
    memset((void *)arg0, 0, 0x40);
    return arg0;
}

void *InitStruct1DC650(void *arg0)
{
    memset(arg0, 0, 0x58);
    *(int *)((char *)arg0 + 0x48) = 0;
    return arg0;
}

struct VTable1DDBB0
{
    char pad0[0x10];
    short off10;
    short pad12;
    void (*fn14)(void *, int, int);
    short off18;
    short pad1A;
    void (*fn1C)(void *);
    short off20;
    short pad22;
    void (*fn24)(void *, int, int);
};

static inline int Next1DDBB0(char *arg1, int *idx)
{
    while (*idx >= 0)
    {
        int i = (*idx)--;
        int v = *(int *)(*(char **)(arg1 + 8) + i * 8 + 4);
        if (v != 0)
        {
            return v;
        }
    }
    return 0;
}

extern "C" void *InitBuoyancyController221158__FP12UnkObj221158iP14UnkSub221158_8(void *, void *, int);
extern "C" int func_0020DF10__FPvN20i(void *, int, void *);

extern "C" void Slot1__t23IVP_Listener_Set_Active1Z8IVP_Core(char *arg0, int arg1, int arg2)
{
    void *p = InitBuoyancyController221158__FP12UnkObj221158iP14UnkSub221158_8(__builtin_new(0x40), arg0, arg2);
    func_0020DF10__FPvN20i(arg0 + 4, arg2, p);
}

struct UnkListener1DCAD8
{
    virtual void Slot0(int);
    virtual void Slot1(int);
    virtual void Slot2(int);
};

int HexDigitsAsDecimal1DD9B0(int arg0)
{
    int sign = (arg0 < 0) ? -1 : 1;
    int res = 0;
    int mul = 1;
    while (arg0 != 0)
    {
        int d = arg0 % 16;
        arg0 /= 16;
        res += mul * d;
        mul *= 10;
    }
    return res * sign;
}

struct UnkListener1DCAD8_2
{
    virtual void Slot1(int);
    virtual void Slot2(int);
    virtual void Slot3(int);
};

struct UnkVec1DCAD8_2
{
    u16 mMemSize00;
    u16 mCount02;
    UnkListener1DCAD8_2 **mElems04;

    int len() { return (u16)mCount02; }
    UnkListener1DCAD8_2 * at(int i) { return mElems04[i]; }
};

void func_001DCAD8(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->len() - 1; i >= 0; i--)
        ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->at(i)->Slot1(arg1);
}

void func_001DCBC8(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->len() - 1; i >= 0; i--)
        ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->at(i)->Slot3(arg1);
}

void NotifyListECSlot1_1DCE58(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0xEC))->len() - 1; i >= 0; i--)
        ((UnkVec1DCAD8_2 *)(arg0 + 0xEC))->at(i)->Slot1(arg1);
}

struct UnkEvent1DCDE0
{
    void *mSource00;
};

struct UnkListener1DCDE0
{
    virtual void Slot0(UnkEvent1DCDE0 *);
};

void NotifyListDCSlot0_1DCDE0(u8 *arg0)
{
    UnkEvent1DCDE0 event;
    event.mSource00 = arg0;
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0xDC))->len() - 1; i >= 0; i--)
        ((UnkListener1DCDE0 *)((UnkVec1DCAD8_2 *)(arg0 + 0xDC))->at(i))->Slot0(&event);
}

extern "C" void func_001FC6D8__FP14UnkArg0_1FC6D8P14UnkArg1_1FC6D8f(int, void *, f32);
extern "C" void func_001FD470__FP12UnkObj1FD470f(int, f32);
struct UnkTime1DC3B0 { f32 a, b; };
void func_001DC3B0(char *arg0, f32 fparg0)
{
    UnkTime1DC3B0 t = *(UnkTime1DC3B0 *)(arg0 + 0x104);
    func_001FD470__FP12UnkObj1FD470f(*(int *)(arg0 + 0x8C), t.a + t.b + fparg0);
    func_001FC6D8__FP14UnkArg0_1FC6D8P14UnkArg1_1FC6D8f(*(int *)(arg0 + 4), arg0, fparg0);
}

void func_001FC638(int, void *, UnkTime1DC3B0 *); // 0x001FC638

struct UnkBuf1DDA10 { int mWords[12]; };
void ReadClock1DB588(UnkBuf1DDA10 *); // 0x001DB588
s64 func_0022F9A0(UnkBuf1DDA10 *);  // 0x0022F9A0

int ReadClockValue1DDA10()
{
    UnkBuf1DDA10 sp0;
    ReadClock1DB588(&sp0);
    return func_0022F9A0(&sp0);
}

void func_001FC638(int, void *, UnkTime1DC3B0 *); // 0x001FC638

void func_001DC350(char *arg0, UnkTime1DC3B0 *arg1)
{
    UnkTime1DC3B0 sp0;
    func_001FD470__FP12UnkObj1FD470f(*(int *)(arg0 + 0x8C), arg1->a + arg1->b);
    sp0 = *arg1;
    func_001FC638(*(int *)(arg0 + 4), arg0, &sp0);
}

static inline void Add1DC418(UnkTime1DC3B0 *t, f32 dt)
{
    t->b += dt;
    while (t->b > 1.0f)
    {
        t->a += 1.0f;
        t->b -= 1.0f;
    }
}

void func_001DC418(char *arg0, f32 fparg0)
{
    UnkTime1DC3B0 sp0 = *(UnkTime1DC3B0 *)(arg0 + 0x104);
    Add1DC418(&sp0, fparg0);
    UnkTime1DC3B0 sp10 = sp0;
    func_001FC638(*(int *)(arg0 + 4), arg0, &sp10);
}

void func_001DC4A8(char *arg0, f32 fparg0)
{
    f32 rate = *(f32 *)(arg0 + 0xAC);
    UnkTime1DC3B0 sp0 = *(UnkTime1DC3B0 *)(arg0 + 0x114);
    Add1DC418(&sp0, rate * fparg0);
    UnkTime1DC3B0 sp10 = sp0;
    func_001FC638(*(int *)(arg0 + 4), arg0, &sp10);
}

#include "common/vu0.h"

static inline f32 Speed1DE230(const char *pair, const char *core, int turn)
{
    const f32 *v = (const f32 *)(core + 0xB0);
    const f32 *n = (const f32 *)pair;
    const f32 *w = (const f32 *)(core + 0xA0);
    const f32 *r = (const f32 *)(pair + turn);
    return v[0] * n[0] + v[1] * n[1] + v[2] * n[2] + (w[0] * r[0] + w[1] * r[1] + w[2] * r[2]);
}

static inline void Mul1DE230(VuVec *d, const f32 *b, const f32 *a)
{
    f32 x = a[0] * b[0];
    f32 y = a[1] * b[1];
    f32 z = a[2] * b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

// Solves one contact: from its speed and depth, the push along its axis, applied to both bodies when it is positive.
void SolveContact1DE230(char *arg0, const f32 *arg1, f32 arg2, f32 arg3)
{
    char *pair = *(char **)(arg0 + 0x40);
    f32 speed = 0.0f;
    char *a = *(char **)(pair + 0x70);
    if (a != 0)
        speed = Speed1DE230(pair, a, 0xC0);
    char *b = *(char **)(pair + 0x74);
    if (b != 0)
        speed -= Speed1DE230(pair, b, 0xD0);
    f32 depth = arg2 - *(f32 *)(arg0 + 0x58);
    if (depth < 0.0f)
        arg3 *= 20.0f;
    f32 f = (depth * arg3 + speed) * *(f32 *)(pair + 0x68);
    if (f > 0.0f)
    {
        *(f32 *)(arg0 + 0x54) = f * arg1[1];
        char *c = *(char **)(pair + 0x70);
        if (c != 0)
        {
            VuVec t;
            Mul1DE230(&t, (const f32 *)(c + 0x40), (const f32 *)(pair + 0xC0));
            f32 back = -f;
            VuAddScaled(c + 0xA0, c + 0xA0, &t, back);
            VuAddScaled(c + 0xB0, c + 0xB0, pair, back * *(f32 *)(c + 0x4C));
        }
        char *e = *(char **)(pair + 0x74);
        if (e != 0)
        {
            VuVec t;
            Mul1DE230(&t, (const f32 *)(e + 0x40), (const f32 *)(pair + 0xD0));
            VuAddScaled(e + 0xA0, e + 0xA0, &t, f);
            VuAddScaled(e + 0xB0, e + 0xB0, pair, f * *(f32 *)(e + 0x4C));
        }
    }
    else
        *(f32 *)(arg0 + 0x54) = 0.0f;
}

extern "C" void func_00208218(void *);

// Splits the difference between the slides of two contacts along the line between them.
void SplitContactSlides1DF2D0(char *arg0, char *arg1, f32 *arg2, f32 *arg3, f32 arg4)
{
    f32 sign = 1.0f;
    if (*(int *)(*(char **)(arg0 + 0x10) + 0x9C) != *(int *)(*(char **)(arg1 + 0x10) + 0x9C))
        sign = -1.0f;
    char *a = *(char **)(arg0 + 0x40);
    char *b = *(char **)(arg1 + 0x40);
    VuVec slideA, slideB;
    f32 *at[2];
    VuVec dir, alongA, alongB, mean, da, db;
    VuScale(&slideA, a + 0x80, *(f32 *)(arg0 + 0x38));
    VuAddScaled(&slideA, &slideA, a + 0x90, *(f32 *)(arg0 + 0x3C));
    VuScale(&slideB, b + 0x80, *(f32 *)(arg1 + 0x38));
    VuAddScaled(&slideB, &slideB, b + 0x90, *(f32 *)(arg1 + 0x3C));
    at[0] = (f32 *)(a + 0x20);
    at[1] = (f32 *)(b + 0x20);
    f32 x = at[0][0] - at[1][0];
    f32 y = at[0][1] - at[1][1];
    f32 z = at[0][2] - at[1][2];
    dir.x = x;
    dir.y = y;
    dir.z = z;
    func_00208218(&dir);
    f32 dotA = dir.x * slideA.x + dir.y * slideA.y + dir.z * slideA.z;
    f32 dotB = dir.x * slideB.x + dir.y * slideB.y + dir.z * slideB.z;
    VuScale(&alongA, &dir, dotA);
    VuScale(&alongB, &dir, dotB * sign);
    mean.x = (alongA.x + alongB.x) * 0.5f;
    mean.y = (alongA.y + alongB.y) * 0.5f;
    mean.z = (alongA.z + alongB.z) * 0.5f;
    VuSubScale(&da, &mean, &alongA, arg4);
    VuSubScale(&db, &mean, &alongB, arg4 * sign);
    arg2[0] += da.x;
    arg2[1] += da.y;
    arg2[2] += da.z;
    arg3[0] += db.x;
    arg3[1] += db.y;
    arg3[2] += db.z;
}

#include "common/vu0.h"

extern "C" int GetField2b__12UnkObj1E1700(void *);
extern "C" void *Malloc20A2E8__FPvi(void *, int);

static inline void *Alloc1DF588(char *arena, int size)
{
    char *cur = *(char **)(arena + 8);
    char *next = (char *)(((u64)(cur + size) + 0x1F) & 0xFFFFFFE0ULL);
    if ((u32)next >= *(u32 *)(arena + 0xC))
        return Malloc20A2E8__FPvi(arena, size);
    *(char **)(arena + 8) = next;
    return cur;
}

static inline f32 Dot1DF588(const f32 *a, const f32 *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

// Contacts of one group whose directions are almost the same share their push: works out the change of each
// pair first and applies all of them at the end.
void SharePushOfContacts1DF588(char *arg0, char *arg1)
{
    int n = GetField2b__12UnkObj1E1700(arg0);
    char **list = (char **)Alloc1DF588(arg1, n * 4);
    f32 share = 1.0f / ((f32)n + 1e-10f);
    f32 (*sum)[4] = (f32 (*)[4])Alloc1DF588(arg1, n * 16);
    int i;
    for (i = *(u16 *)(arg0 + 2) - 1; i >= 0; i--)
    {
        list[i] = (*(char ***)(arg0 + 4))[i];
        VuSetZero(sum[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        char *a = list[i];
        for (int j = i + 1; j < n; j++)
        {
            char *b = list[j];
            f32 along = Dot1DF588(*(f32 **)(a + 0x40), *(f32 **)(b + 0x40));
            if (__builtin_fabsf(__builtin_fabsf(along) - 1.0f) < 0.001f)
                SplitContactSlides1DF2D0(b, a, sum[j], sum[i], share);
        }
    }
    for (i = 0; i < n; i++)
    {
        { int gone = 0; while (gone) gone = 0; }
        char *c = list[i];
        f32 *s = sum[i];
        char *pair = *(char **)(c + 0x40);
        *(f32 *)(c + 0x38) += Dot1DF588(s, (f32 *)(pair + 0x80));
        *(f32 *)(c + 0x3C) += Dot1DF588(s, (f32 *)(pair + 0x90));
    }
}

extern "C" void func_001EF020(char *, char **);
extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);
extern "C" void VecSubProjected2083C0__FPvPCfT1(void *, const f32 *, const f32 *);
extern "C" f32 Length208178__8PhysVec3(const void *);
extern "C" void VecNormalize208288__FP5Vec3f(void *);

struct VtEntry1DDE90 { short delta; short pad; f32 (*fn)(void *); };

static inline f32 Call1DDE90(char *o, int slot)
{
    VtEntry1DDE90 *vt = *(VtEntry1DDE90 **)(o + 8);
    return vt[slot].fn(o + vt[slot].delta);
}

struct __attribute__((aligned(16))) Point1DDE90 { f32 x, y, z, w; };

// Limits the slide of a contact by the grip of both materials. Returns the length of what is left.
f32 LimitContactSlide1DDE90(char *arg0, Point1DDE90 *arg1)
{
    char *mat[2];
    func_001EF020(arg0, mat);
    char *pair = *(char **)(arg0 + 0x40);
    for (int i = 0; i < 2; i++)
    {
        if (*(int *)(mat[i] + 4) == 0)
            continue;
        char *m = *(char **)(*(char **)(arg0 + i * 0x14 + 0x10) + 0xA0);
        VuVec axis, dir;
        axis.x = *(f32 *)(m + 0x100);
        axis.y = *(f32 *)(m + 0x110);
        axis.z = *(f32 *)(m + 0x120);
        VecSubProjected2083C0__FPvPCfT1(&dir, &axis.x, (f32 *)pair);
        f32 len = Length208178__8PhysVec3(&dir);
        f32 grip = Call1DDE90(mat[i], 2);
        f32 both = Call1DDE90(mat[1 - i], 1) * grip;
        f32 all = *(f32 *)(arg0 + 0x44);
        f32 now = all - (all - both) * len;
        if (all < 1e-10f)
            return 0.0f;
        VuVec slide, d, rest, along, sum;
        char *p = *(char **)(arg0 + 0x40);
        f32 most = now * 0.005f / all;
        VuScale(&slide, p + 0x80, *(f32 *)(arg0 + 0x38));
        VuAddScaled(&slide, &slide, p + 0x90, *(f32 *)(arg0 + 0x3C));
        VecNormalize208288__FP5Vec3f(&dir);
        VuCopy(&d, &dir);
        f32 s = slide.x * d.x + slide.y * d.y + slide.z * d.z;
        if (most < __builtin_fabsf(s))
        {
            VuCopy(&rest, &slide);
            VuAddScaled(&rest, &rest, &dir, -s);
            VuScale(&along, &dir, most);
            if (s < 0.0f)
            {
                along.x = -along.x;
                along.y = -along.y;
                along.z = -along.z;
            }
            VuCopy(&sum, &rest);
            sum.x += along.x;
            sum.y += along.y;
            sum.z += along.z;
            *arg1 = *(Point1DDE90 *)&sum;
            *(f32 *)(arg0 + 0x38) = Dot1DF588(&sum.x, (f32 *)(pair + 0x80));
            *(f32 *)(arg0 + 0x3C) = Dot1DF588(&sum.x, (f32 *)(pair + 0x90));
        }
    }
    VuVec out;
    VuScale(&out, pair + 0x80, *(f32 *)(arg0 + 0x38));
    VuAddScaled(&out, &out, pair + 0x90, *(f32 *)(arg0 + 0x3C));
    VuCopy(arg1, &out);
    return VecNormalize2081A0__FP5Vec3f(arg1);
}

#include "game/PtrVec.h"

extern char data_002AA000[];
extern char data_002AA020[];
extern "C" void BaseDtor20D930(void *, int) __asm__("IVP_VHash_Slot2_0020D930");
extern char data_002AA040[];
extern char data_002AA060[];
inline void PtrVecFree1DD2D0(UnkPtrVec *v, void *inlineBuf)
{
    if (v->mData04 != (int *)inlineBuf)
    {
        if (v->mData04 != 0)
            ActionFree20A0E8(v->mData04);
        v->mData04 = 0;
        v->mCap00 = 0;
    }
    v->mCount02 = 0;
}
struct VtEnt1DD2D0
{
    char pad00[0x18];
    short mDelta18;
    short mIdx1A;
    void (*mFn1C)(void *, void *, void *);
};
struct UnkListenerV
{
    virtual void V0();
    virtual void V1();
    virtual void Notify(void *set);
};
struct Listener1DD2D0
{
    VtEnt1DD2D0 *mVt00;
};
struct Obj1DD2D0
{
    char pad00[0xC];
    void *mVptr0C;
    UnkPtrVec mVec10;
    char mInline18[8];
};

void IVP_U_Set_Active_IVP_Core_Slot2_001DD2D0(Obj1DD2D0 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA000;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1DD2D0(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA150;
    BaseDtor20D930(arg0, arg1);
}

void IVP_U_Set_Active_IVP_Real_Object_Slot2_001DD4B0(Obj1DD2D0 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA020;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1DD2D0(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA170;
    BaseDtor20D930(arg0, arg1);
}

void IVP_U_Set_Active_IVP_Mindist_Base_Slot2_001DD690(Obj1DD2D0 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA040;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1DD2D0(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA060;
    BaseDtor20D930(arg0, arg1);
}

struct UnkListener1DBE38
{
    virtual void Slot0(int);
    virtual void Slot1(int);
    virtual void Slot2(int);
    virtual void Slot3(int);
    virtual void Slot4(int);
};

void NotifyList138Slot4_1DBE38(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0x138))->len() - 1; i >= 0; i--)
        ((UnkListener1DBE38 *)((UnkVec1DCAD8_2 *)(arg0 + 0x138))->at(i))->Slot4(arg1);
}

void NotifyList130Slot1_1DCA60(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->len() - 1; i >= 0; i--)
        ((UnkListener1DBE38 *)((UnkVec1DCAD8_2 *)(arg0 + 0x130))->at(i))->Slot1(arg1);
}

void NotifyList130Slot3_1DCB50(char *arg0, int arg1)
{
    for (int i = ((UnkVec1DCAD8_2 *)(arg0 + 0x130))->len() - 1; i >= 0; i--)
        ((UnkListener1DBE38 *)((UnkVec1DCAD8_2 *)(arg0 + 0x130))->at(i))->Slot3(arg1);
}

extern "C" f32 InvSqrt208100__Ff(f32);
extern "C" f32 func_001DE498(void *, void *);
extern "C" void func_001DEC80(void *, void *);

struct UnkContact1DF0C8
{
    char pad00[0x30];
    f32 mFriction30;
    u8 mKind34;
    char pad35[0x3];
    f32 mSpanA38;
    f32 mSpanB3C;
    char pad40[0x4];
    f32 mField44;
    f32 mEnergy48;
    char pad4C[0x8];
    f32 mField54;
    char pad58[0x6];
    s8 mSlid5E;
};

struct UnkContactVec1DF0C8
{
    u16 mCap00;
    u16 mCount02;
    UnkContact1DF0C8 **mData04;

    int Count() { return mCount02; }
    UnkContact1DF0C8 *At(int i) { return mData04[i]; }
};

struct UnkPair1DF0C8
{
    UnkContactVec1DF0C8 mContacts00;
    char pad08[0x24];
    f32 mEnergy2C;
};

struct UnkPairVec1DF0C8
{
    u16 mCap00;
    u16 mCount02;
    UnkPair1DF0C8 **mData04;

    int Count() { return mCount02; }
    UnkPair1DF0C8 *At(int i) { return mData04[i]; }
};

struct UnkSystem1DF0C8
{
    char pad00[0x34];
    UnkPairVec1DF0C8 mPairs34;
};

// Limits the stretch of every contact to what the friction of its pair can hold and adds up the energy it takes.
extern "C" void LimitContacts1DF0C8(UnkSystem1DF0C8 *arg0, f32 *arg1)
{
    for (int i = arg0->mPairs34.Count() - 1; i >= 0; i--)
    {
        f32 epsilon = 0.000001f;
        UnkPair1DF0C8 *pair = arg0->mPairs34.At(i);
        f32 force = 0.0f;
        f32 dt = *arg1;
        for (int j = pair->mContacts00.Count() - 1; j >= 0; j--)
        {
            UnkContact1DF0C8 *c = pair->mContacts00.At(j);
            force += c->mField54 * c->mField44 * c->mFriction30;
        }
        f32 limit = force * dt * dt;
        f32 energy = 0.0f;
        for (int k = pair->mContacts00.Count() - 1; k >= 0; k--)
        {
            UnkContact1DF0C8 *c = pair->mContacts00.At(k);
            f32 len2 = c->mSpanA38 * c->mSpanA38 + c->mSpanB3C * c->mSpanB3C;
            if (len2 > limit * limit + epsilon)
            {
                f32 inv = InvSqrt208100__Ff(len2);
                f32 over = len2 * inv - limit;
                c->mEnergy48 += over * c->mField44 * c->mField54;
                f32 scale = limit * inv;
                c->mSpanA38 *= scale;
                c->mSpanB3C *= scale;
                c->mSlid5E = 1;
            }
            if (c->mKind34 != 1)
                energy += func_001DE498(c, arg1);
            else
                func_001DEC80(c, arg1);
        }
        if (energy > 0.0f)
            pair->mEnergy2C += energy;
    }
}

void func_001F5C40(char *, int, void *); // 0x001F5C40

struct UnkSurface1DF8A8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(char *);
};

struct UnkSide1DF8A8 // one of the two ends of a contact, linked in the list of its object
{
    UnkSide1DF8A8 *mNext00;
    UnkSide1DF8A8 *mPrev04;
    char *mObj08;
    int pad0C;
    int mEdge10;

    void leave()
    {
        UnkSurface1DF8A8 *s = *(UnkSurface1DF8A8 **)(mObj08 + 0x84);
        int tri = mEdge10 & 0xFFFFFFF0;
        s->Slot8((char *)(tri - (*(int *)tri & 0xFFF) * 0x10 - 0x10));
    }
    void unlink()
    {
        if (mNext00 != 0)
            mNext00->mPrev04 = mPrev04;
        if (mPrev04 != 0)
            mPrev04->mNext00 = mNext00;
        else
            *(UnkSide1DF8A8 **)(mObj08 + 0x28) = mNext00;
    }
};

struct UnkContact1DF8A8
{
    int pad00[2];
    UnkSide1DF8A8 mSide08;
    UnkSide1DF8A8 mSide1C;
};

struct UnkSituation1DF8A8 { char pad00[0x30]; char *mObjs30[2]; int mEdges38[2]; int pad40[4]; } __attribute__((aligned(16)));
struct UnkEvent1DF8A8 { char *mEnv00; void *mSituation04; void *mContact08; };

// Destroys a contact: tells both surfaces and the listeners, and takes it out of the lists of its two objects.
void DestroyContact1DF8A8(void *arg0, int arg1)
{
    UnkContact1DF8A8 *self = (UnkContact1DF8A8 *)arg0;
    UnkSide1DF8A8 *a = &self->mSide08;
    UnkSide1DF8A8 *b = &self->mSide1C;
    char *env = *(char **)(a->mObj08 + 0x14);
    a->leave();
    b->leave();
    UnkEvent1DF8A8 event;
    UnkSituation1DF8A8 where;
    char *objA = a->mObj08;
    char *objB = b->mObj08;
    event.mEnv00 = env;
    where.mObjs30[0] = objA;
    where.mObjs30[1] = objB;
    where.mEdges38[0] = a->mEdge10;
    where.mEdges38[1] = b->mEdge10;
    event.mSituation04 = &where;
    event.mContact08 = self;
    NotifyFlag4Listeners1DCD58((UnkObj1DCCD0 *)env, (int)&event);
    if (*(u64 *)(objA + 0x78) & 0x2000)
        func_001F5C40(*(char **)(env + 0xC), (int)objA, &event);
    if (*(u64 *)(objB + 0x78) & 0x2000)
        func_001F5C40(*(char **)(env + 0xC), (int)objB, &event);
    self->mSide08.unlink();
    self->mSide1C.unlink();
    if (arg1 & 1)
        __builtin_delete(self);
}

struct UnkObj1F1B28;
extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern f32 data_0027B834;

struct UnkEnd1DDCE8 // one end of a pair of close objects
{
    int pad00[4];
    char *mObj10;
    int mEdge14;
    s16 pad18;
    s16 mStatus1A;
};

struct UnkPair1DDCE8
{
    int pad00[4];
    u64 mBits10;
    UnkEnd1DDCE8 mEnds18[2];

    int which() { return (int)(mBits10 >> 40) & 3; }
    UnkEnd1DDCE8 *end(int i) { return &mEnds18[i]; }
};

struct UnkContactSide1DDCE8
{
    UnkContactSide1DDCE8 *mNext00;
    UnkContactSide1DDCE8 *mPrev04;
    char *mObj08;
    s16 mToContact0C;
    s8 mStatus0E;
    int mEdge10;

    void init(void *contact, char *obj, int edge, int status)
    {
        mToContact0C = (char *)contact - (char *)this;
        mObj08 = obj;
        mNext00 = *(UnkContactSide1DDCE8 **)(obj + 0x28);
        mPrev04 = 0;
        if (mNext00 != 0)
            mNext00->mPrev04 = this;
        *(UnkContactSide1DDCE8 **)(obj + 0x28) = this;
        mStatus0E = status;
        mEdge10 = edge;
    }
};

struct UnkContact1DDCE8
{
    int pad00[2];
    UnkContactSide1DDCE8 mSide08;
    UnkContactSide1DDCE8 mSide1C;
    int pad30;
    s8 mField34;
    f32 mField38;
    f32 mField3C;
    int pad40[2];
    f32 mField48;
    f32 mField4C;
    f32 mField50;
    f32 mField54;
    f32 mField58;
    s16 mField5C;
    s8 mField5E;
    int mField60;
    UnkTime1DC3B0 mTime64;
    int mField6C;
};

static inline char *LedgeOfEdge1DDCE8(int edge)
{
    int tri = edge & 0xFFFFFFF0;
    return (char *)(tri - (*(int *)tri & 0xFFF) * 0x10 - 0x10);
}

// Constructor of a contact from a pair of close objects.
void *InitContact1DDCE8(void *self, UnkObj1F1B28 *from)
{
    UnkContact1DDCE8 *arg0 = (UnkContact1DDCE8 *)self;
    UnkPair1DDCE8 *pair = (UnkPair1DDCE8 *)from;
    UnkEnd1DDCE8 *a = pair->end(pair->which());
    arg0->mSide08.init(arg0, a->mObj10, a->mEdge14, a->mStatus1A);
    UnkEnd1DDCE8 *b = pair->end(pair->which() ^ 1);
    arg0->mSide1C.init(arg0, b->mObj10, b->mEdge14, b->mStatus1A);
    UnkTime1DC3B0 now = *(UnkTime1DC3B0 *)(*(char **)(pair->mEnds18[0].mObj10 + 0x14) + 0x104);
    arg0->mTime64 = now;
    if (b->mStatus1A == 2)
    {
        VuVec normal;
        TriangleNormal2141E8__FPCcT0Pv((void *)b->mEdge14, LedgeOfEdge1DDCE8(b->mEdge14), &normal);
        arg0->mField4C = 1.0f / Length208178__8PhysVec3(&normal);
    }
    {
    f32 *grip = &data_0027B834;
    arg0->mField50 = 0.0f;
    arg0->mField5E = 1;
    arg0->mField54 = 0.0f;
    arg0->mField48 = 0.0f;
    arg0->mField38 = 0.0f;
    arg0->mField3C = 0.0f;
    arg0->mField58 = *grip;
    arg0->mField5C = 0x14;
    arg0->mField60 = 0;
    arg0->mField6C = 0;
    arg0->mField34 = 0;
    }
    return arg0;
}

extern "C" void InitMatrix1E9EF8__FP12UnkObj1E9EF8(void *);
extern "C" void AlignPtr0C1E9BA8__FPv(void *);
extern "C" void *Malloc20A2E8__FPvi(void *, int);

struct UnkArena1DFA70
{
    char pad00[0x8];
    char *mCur08;
    char *mEnd0C;
};

static inline void *Alloc1DFA70(UnkArena1DFA70 *arena, int size)
{
    char *cur = arena->mCur08;
    char *next = (char *)(((u64)(cur + size) + 0x1F) & 0xFFFFFFE0ULL);
    if ((u32)next >= (u32)arena->mEnd0C)
        return Malloc20A2E8__FPvi(arena, size);
    arena->mCur08 = next;
    return cur;
}

struct UnkContacts1DFA70
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[0x200];

    void Init()
    {
        mData04 = mInline08;
        mCap00 = 0x200;
        mCount02 = 0;
    }
};

struct UnkEnv1DFA70
{
    char pad00[0xA0];
    UnkArena1DFA70 *mArenaA0;
};

struct UnkGroup1DFA70
{
    int pad00;
    UnkEnv1DFA70 *mEnv04;
    char pad08[0x36];
    s16 mContacts3E;
    s16 mSleeping40;
};

struct UnkMatrix1DFA70
{
    int pad00;
    int mRows04;
    int mStride08;
    void *mData0C;
    void *mRight10;
    void *mResult14;
    int pad18;

};

struct UnkSystem1DFA70 : UnkMatrix1DFA70
{
    UnkEnv1DFA70 *mEnv1C;
    void *mStep20;
    UnkContacts1DFA70 mContacts24;
};

// Makes the system of equations of the contacts of a group; its arrays come from the arena of the step.
extern "C" void *InitContactSystem1DFA70(void *self, void *from, void *step)
{
    UnkSystem1DFA70 *arg0 = (UnkSystem1DFA70 *)self;
    InitMatrix1E9EF8__FP12UnkObj1E9EF8(arg0);
    arg0->mContacts24.Init();
    UnkGroup1DFA70 *group = (UnkGroup1DFA70 *)from;
    arg0->mEnv1C = group->mEnv04;
    arg0->mStep20 = step;
    int rows = group->mContacts3E - group->mSleeping40;
    UnkArena1DFA70 *arena = group->mEnv04->mArenaA0;
    int stride = (rows + 3) & 0xFFFFFFFC;
    arg0->mRows04 = rows;
    arg0->mStride08 = stride;
    arg0->mData0C = Alloc1DFA70(arena, stride * rows * 4 + 0xC);
    arg0->mRight10 = Alloc1DFA70(arena, arg0->mStride08 * 4);
    arg0->mResult14 = Alloc1DFA70(arena, arg0->mStride08 * 4);
    AlignPtr0C1E9BA8__FPv(arg0);
    return arg0;
}

void func_001DD9A0()
{
    char buf[0x10];
    (void)buf;
}

void MatTransposeMulVec209B60(void *, void *, void *); // 0x00209B60
void func_001D8600(char *, const void *, const f32 *, const f32 *, f32 *); // 0x001D8600
void func_001D8F58(char *, const void *, f32 *); // 0x001D8F58
void func_001D9490(char *, const void *, const void *, f32 *, void *, VuVec *); // 0x001D9490
f32 LimitContactSlide1DDE90(char *, Point1DDE90 *); // 0x001DDE90

#ifdef NON_MATCHING
// 0x001DEC80: 115/274 diffs (exact frame -0x1D0; pLocal snapped middle loop).
void func_001DEC80(char *arg0, f32 *arg1)
{
    f32 imp;
    f32 maxImp;
    VuVec dir;
    char *sub = *(char **)(arg0 + 0x40);
    VuScale(&dir, sub + 0x80, *(f32 *)(arg0 + 0x38));
    VuAddScaled(&dir, &dir, 0x90 + sub, *(f32 *)(arg0 + 0x3C));
    f32 speed = VecNormalize2081A0__FP5Vec3f(&dir);
    if (*(u8 *)(arg0 + 0x34) == 1)
        speed = LimitContactSlide1DDE90(arg0, (Point1DDE90 *)&dir);
    char *cores[2];
    __typeof__(speed) tmp1 = speed;
    cores[0] = *(char **)(*(char **)(arg0 + 0x10) + 0xA0);
    cores[1] = *(char **)(*(char **)(arg0 + 0x24) + 0xA0);
    maxImp = *(f32 *)(arg0 + 0x54) * *(f32 *)(0x44 + arg0) * *arg1;
    VuVec v[2];
    int i;
    for (i = 0; i < 2; i++)
    {
        do {
            if (!(((int)(*(u64 *)cores[i] >> 2)) & 3))
                func_001D8F58(cores[i], *(char **)(arg0 + 0x40) + 0xA0 + i * 0x10, (f32 *)&v[i]);
            else
                VuSetZero(&v[i]);
        } while (0);
    }
    VuVec rel;
    rel.x = v[0].x - v[1].x;
    rel.y = v[0].y - v[1].y;
    rel.z = v[0].z - v[1].z;
    f32 vn = dir.x * rel.x + dir.y * rel.y + dir.z * rel.z;
    VuVec rotImp[2];
    VuVec linImp[2];
    VuVec localDir[2];
    f32 denom = 0.0f;
    f32 sign = 1.0f;
    i = 0;
    if (!(i >= 2))
    {
        do {
            char *core = cores[i];
            VuSetZero(&linImp[i]);
            VuVec *pLocal = &localDir[i];
            VuSetZero(&rotImp[i]);
            if (!(((int)(*(u64 *)core >> 2)) & 3))
            {
                VuVec sdir;
                VuCopy(&sdir, &dir);
                sdir.x *= (sign);
                sdir.y *= sign;
                sdir.z = sdir.z * (sign);
                MatTransposeMulVec209B60(core + 0x100, &sdir, pLocal);
                VuVec r, l;
                func_001D9490(core, *(char **)(arg0 + 0x40) + 0xA0 + i * 0x10, pLocal, (f32 *)&sdir, &r, &l);
                VuCopy(&rotImp[i], &r);
                VuCopy(&linImp[i], &l);
                VuVec dv;
                func_001D8600(core, *(char **)(arg0 + 0x40) + 0xA0 + i * 0x10, (f32 *)&r, (f32 *)&l, (f32 *)&dv);
                denom = denom + (dv.x * sdir.x + dv.y * sdir.y + dv.z * sdir.z);
            }
            sign = -sign;
            i++;
        } while (i < 2);
    }
    for (int gone = 0; 1 > gone; gone++) ;
    if (denom > 1e-10f)
    {
        imp = (tmp1 * *arg1 - vn) / denom;
        if (maxImp < (imp < 0.0f ? -imp : imp))
            imp = maxImp;
        i = 0;
        if (i < 2)
        {
            do {
                do
                {
                    sub = cores[i];
                } while (0);
                if (!(((int)(*(u64 *)sub >> 2)) & 3))
                {
                    VuAddScaled(sub + 0xB0, sub + 0xB0, &rotImp[i], imp);
                    VuAddScaled(sub + 0xA0, sub + 0xA0, &linImp[i], imp);
                }
                i++;
            } while (i < 2);
        }
    }
}

extern "C" f32 InvSqrt208100__Ff(f32);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void VecCross208410(void *, const void *, const void *);
extern "C" void VecNormalize208288__FP5Vec3f(void *);
extern "C" void func_001E17E8__Fi(void *);
extern "C" void func_001FB3E8__FPciiiiii(void *, void *, int, void *, void *, void *, int);
extern "C" void func_001FB550__FPcN20PCf(void *, void *, int, const f32 *);
extern "C" f32 data_0027B870;
extern "C" f32 sqrtf(f32);
extern "C" f32 fabsf(f32);

struct Solver1DE498
{
    char pad00[0xE0];
    f32 m00; // 0xE0
    f32 m01; // 0xE4
    char padE8[0xC];
    f32 m11; // 0xF4
    char padF8[0x18];
    f32 rhs0; // 0x110
    f32 rhs1; // 0x114
    char pad118[0x68];
};

static inline int Inv2x2_1DE498(f32 a, f32 b, f32 c, f32 out[4])
{
    f32 det = a * c - b * b;
    if (det * det < 1.00000005e-20f)
        return 0;
    f32 inv = 1.0f / det;
    out[0] = c * inv;
    out[1] = -b * inv;
    out[2] = -b * inv;
    out[3] = a * inv;
    return 1;
}

extern "C" f32 func_001DE498(void *arg0v, void *arg1v)
{
    char *arg0 = (char *)arg0v;
    f32 *arg1 = (f32 *)arg1v;
    f32 maxImp = *(f32 *)(arg0 + 0x54) * *(f32 *)(arg0 + 0x44) * arg1[0];
    char *con = *(char **)(arg0 + 0x40);
    if (maxImp < 0.000001f)
        return 0.0f;

    Solver1DE498 s;
    func_001E17E8__Fi(&s);
    int idx = *(int *)(con + 0x74);
    char *core = *(char **)(con + 0x70);
    f32 *axisB = (f32 *)(con + 0x90);

    if (core && *(char **)(core + 0x10) && idx == 0 &&
        (*(char **)arg0 == 0 || *(f32 *)(*(char **)arg0 + 0x54) == 0.0f))
    {
        char *sub = *(char **)(core + 0x10);
        char *owner = *(char **)(sub + 4);
        int col = *(int *)(owner + 0x74) * 4;
        char *mat = sub + 0x10 + col;
        f32 ax[4] = { *(f32 *)mat, *(f32 *)(mat + 0x10), *(f32 *)(mat + 0x20), 0.0f };
        char *wcore = *(char **)(**(char ***)(owner + 0x8C) + 0x9C);
        f32 wax[4], t0[4], t1[4];
        MatMulVec209B20__FPvN20(wcore + 0x100, ax, wax);
        VecCross208410(t0, wax, con);
        if (t0[0] * t0[0] + t0[1] * t0[1] + t0[2] * t0[2] >= 0.001f)
        {
            char *pos = con + 0x20;
            VecNormalize208288__FP5Vec3f(t0);
            VecCross208410(t1, t0, con);
            f32 *a0 = (f32 *)(con + 0x80);
            f32 *a1 = (f32 *)(con + 0x90);
            f32 v0 = *(f32 *)(arg0 + 0x38);
            f32 v1 = *(f32 *)(arg0 + 0x3C);
            f32 c00 = a0[0] * t0[0] + a0[1] * t0[1] + a0[2] * t0[2];
            f32 c01 = a1[0] * t0[0] + a1[1] * t0[1] + a1[2] * t0[2];
            f32 c10 = a0[0] * t1[0] + a0[1] * t1[1] + a0[2] * t1[2];
            f32 c11 = a1[0] * t1[0] + a1[1] * t1[1] + a1[2] * t1[2];
            f32 vt = v0 * c00 + v1 * c01;
            f32 vu = v0 * c10 + v1 * c11;
            func_001FB3E8__FPciiiiii(&s, core, 0, pos, t0, t1, 0);
            Solver1DE498 s2;
            func_001E17E8__Fi(&s2);
            func_001FB3E8__FPciiiiii(&s2, wcore, 0, pos, t1, 0, 0);
            f32 dt = arg1[1];
            f32 rhs0 = vt * dt - s.rhs0;
            f32 rhs1 = vu * dt - s.rhs1;
            f32 inv[4];
            if (Inv2x2_1DE498(s.m00, s.m01, s.m11, inv))
            {
                f32 imp[2];
                imp[0] = inv[0] * rhs0 + inv[1] * rhs1;
                imp[1] = inv[2] * rhs0 + inv[3] * rhs1;
                f32 f1 = imp[0] * imp[0];
                f32 f2 = imp[1] * imp[1];
                f32 w = (fabsf(t1[0] * wax[0] + t1[1] * wax[1] + t1[2] * wax[2]) * s.m11 / (s2.m00 + 1e-10f) + 1.0f) * 0.3f;
                f32 *spos = (f32 *)(sub + 0x50);
                spos[0] = *(f32 *)pos; spos[1] = *(f32 *)(pos + 4); spos[2] = *(f32 *)(pos + 8);
                *(u64 *)(sub + 0x64) = *(u64 *)(*(char **)(arg1 + 2) + 0x104);
                if (*(int *)(sub + 0x6C) == 0)
                {
                    f32 lim2 = maxImp * maxImp;
                    if (f1 + f2 * w * w > lim2)
                    {
                        if (f1 + f2 > lim2)
                        {
                            f32 sc = maxImp * InvSqrt208100__Ff(f1 + f2);
                            imp[0] *= sc; imp[1] *= sc;
                            *(f32 *)(arg0 + 0x38) *= sc;
                            *(f32 *)(arg0 + 0x3C) *= sc;
                            *(f32 *)(sub + 0x60) = (1.0f - sc) * *(f32 *)(arg0 + 0x54) * *(f32 *)(wcore + 0x4C);
                        }
                        else
                        {
                            f32 orig = imp[1];
                            f32 nv = sqrtf(lim2 - f1);
                            imp[1] = (orig > 0.0f) ? nv : -nv;
                            f32 ratio = (data_0027B870 * imp[1]) / (orig * w);
                            *(f32 *)(sub + 0x60) = (1.0f - ratio) * (*(f32 *)(arg0 + 0x54) * 0.3f) * *(f32 *)(wcore + 0x4C);
                            if (ratio < 1.0f)
                            {
                                f32 vu2 = vu * ratio;
                                *(f32 *)(arg0 + 0x3C) = vt * c01 + vu2 * c11;
                                *(f32 *)(arg0 + 0x38) = vt * c00 + vu2 * c10;
                            }
                        }
                    }
                }
                else
                {
                    if ((f1 + f2) * w * w > maxImp * maxImp)
                    {
                        f32 sc = maxImp * InvSqrt208100__Ff(f1 + f2) * w;
                        f32 rsc = sc / w;
                        imp[0] *= sc; imp[1] *= sc;
                        *(f32 *)(arg0 + 0x38) *= rsc;
                        *(f32 *)(arg0 + 0x3C) *= rsc;
                        *(f32 *)(sub + 0x60) = (1.0f - rsc) * *(f32 *)(arg0 + 0x54) * *(f32 *)(wcore + 0x4C);
                    }
                    else
                    {
                        f32 h = w * 0.5f;
                        imp[0] *= h; imp[1] *= h;
                        *(f32 *)(sub + 0x60) = 0.0f;
                    }
                }
                func_001FB550__FPcN20PCf(&s, core, 0, imp);
            }
            return 0.0f;
        }
    }

    func_001FB3E8__FPciiiiii(&s, core, idx, con + 0x20, con + 0x80, axisB, 0);
    f32 dt = arg1[1];
    f32 rhs0 = *(f32 *)(arg0 + 0x38) * dt - s.rhs0;
    f32 rhs1 = *(f32 *)(arg0 + 0x3C) * dt - s.rhs1;
    f32 inv[4];
    if (!Inv2x2_1DE498(s.m00, s.m01, s.m11, inv))
        return 0.0f;
    f32 imp[2];
    imp[0] = inv[0] * rhs0 + inv[1] * rhs1;
    imp[1] = inv[2] * rhs0 + inv[3] * rhs1;
    f32 mag2 = imp[0] * imp[0] + imp[1] * imp[1];
    if (mag2 > maxImp * maxImp)
    {
        f32 sc = maxImp * InvSqrt208100__Ff(mag2);
        imp[0] *= sc; imp[1] *= sc;
    }
    func_001FB550__FPcN20PCf(&s, core, idx, imp);
    f32 v0 = *(f32 *)(arg0 + 0x38);
    f32 v1 = *(f32 *)(arg0 + 0x3C);
    f32 e = sqrtf(mag2 * arg1[0] * arg1[0] * (v0 * v0 + v1 * v1)) * 0.5f;
    f32 diff = e - *(f32 *)(arg0 + 0x50);
    *(f32 *)(arg0 + 0x50) = e;
    return diff;
}
#endif
