#include "common/types.h"

#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);

void func_0021B008(void *, int, void *);      // 0x0021B008
void func_00218B58(void *, int, void *);      // 0x00218B58
void func_0021B570(void *, int, void *);      // 0x0021B570
void func_0021BFE8(void *, int, void *, int); // 0x0021BFE8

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

void func_001F73F8(int *); // 0x001F73F8

struct UnkObj1DC2B8
{
    char pad00[0xC];
    int *mPtr0C; // 0x0C
};

struct UnkObj1F3648;

void func_001F5FE0(int, UnkObj1F3648 *, int); // 0x001F5FE0
extern "C" void func_001F6148(int, UnkObj1F3648 *, int); // 0x001F6148
void func_001F62B0(int, UnkObj1F3648 *, int); // 0x001F62B0
void func_001F6460(int, UnkObj1F3648 *, int); // 0x001F6460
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

extern "C" void func_001CAAB8(char *);

extern char data_0027B728[];

extern "C" void __tf9IVP_VHash();

extern "C" void func_0022CFF0__FPiii(int *, char *, void *);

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

void func_0020D0B0(void *);

struct UnkObjVD4 { char pad00[0xD4]; UnkVec mVec; };

struct UnkObjV130 { char pad00[0x130]; UnkVec mVec; };

struct UnkObjVDC { char pad00[0xDC]; UnkVec mVec; };

struct UnkObjVEC { char pad00[0xEC]; UnkVec mVec; };

extern "C" void func_001D5570(void *, int, int, int, int, int);

extern "C" int func_001F73F8__FPi(int);

struct UnkObj1DC7A0 { char pad00[0xC]; int mField0C; };

extern "C" void func_001DA410(void *, int, int, int, int);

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

void func_0020D0B0(void *); // 0x0020D0B0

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
    func_00218B58(__builtin_new(0xD0), arg0, arg1);
}

void func_0021AA90(void *, int, void *); // 0x0021AA90
void func_0021AB38(void *, int, void *); // 0x0021AB38

void func_001DC0D8(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 == 0)
    {
        func_0021AA90(__builtin_new(0xB0), arg0, arg1);
        return;
    }
    func_0021AB38(__builtin_new(0xD0), arg0, arg1);
}

void func_001DC148(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField28 != 0 || arg1->mField2C != 0 || arg1->mField30 != 0 || arg1->mField34 != 0)
    {
        func_0021B570(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    func_0021BFE8(__builtin_new(0xD0), arg0, arg1, 1);
}

void func_001DC2B8(UnkObj1DC2B8 *arg0)
{
    func_001F73F8(arg0->mPtr0C);
}

#ifdef NON_MATCHING
// 0x001DC2D8: game saves $ra before copying the second argument (2 words swapped in the prologue); do/while, local pointer, asm barrier tried
void func_001DC2D8(int arg0, int arg1, int arg2, int arg3)
{
    func_001DA410(__builtin_new(0x160), arg0, arg1, arg2, arg3);
}
#endif

void func_001DC598(UnkObj1DC598 *arg0, int arg1)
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

void func_001DC688(UnkObj1DC688 *arg0)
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

#ifdef NON_MATCHING
// 0x001DC7A0: game saves $ra before copying the second argument (2 words swapped in the prologue); do/while, local pointer, asm barrier tried
void func_001DC7A0(UnkObj1DC7A0 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    void *t = __builtin_new(0xB0);
    func_001D5570(t, func_001F73F8__FPi(arg0->mField0C), arg1, arg2, arg3, arg4);
}
#endif

void func_001DC828(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F5FE0(arg0->mField0C, arg1, arg2);
}

void func_001DC848(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F62B0(arg0->mField0C, arg1, arg2);
}

void func_001DC868(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F6148(arg0->mField0C, arg1, arg2);
}

void func_001DC888(UnkObj1DC828 *arg0, UnkObj1F3648 *arg1, int arg2)
{
    func_001F6460(arg0->mField0C, arg1, arg2);
}

void func_001DC8A8(UnkObjV130 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001DC910(char *arg0, int arg1)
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
            func_0020D0B0(v);
        v->mElems04[v->mCount02] = arg1;
        v->mCount02++;
    }
}

void func_001DC9C8(Obj1DC9C8 *arg0, int arg1)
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

void func_001DCED0(UnkObjVD4 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001DCF38(Obj1DCF38 *arg0, int arg1)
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

void func_001DCFD0(UnkObjVDC *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001DD038(Obj1DD038 *arg0, int arg1)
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

void func_001DD0D0(UnkObjVEC *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001DD138(Obj1DD138 *arg0, int arg1)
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

int *func_001DD1D0()
{
    if (__tit9IVP_U_Set1Z8IVP_Core == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA3A0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z8IVP_Core;
}

int *func_001DD220()
{
    if (__tit16IVP_U_Set_Active1Z8IVP_Core == 0)
    {
        if (__tit9IVP_U_Set1Z8IVP_Core == 0)
        {
            __tf9IVP_VHash();
            func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA3A0, &__ti9IVP_VHash);
        }
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z8IVP_Core, data_002AA3B8, &__tit9IVP_U_Set1Z8IVP_Core);
    }
    return &__tit16IVP_U_Set_Active1Z8IVP_Core;
}

void func_001DD2A8(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA150;
    IVP_VHash_Slot2_0020D930(arg0);
}

int *func_001DD3B0()
{
    if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA3D8, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z15IVP_Real_Object;
}

int *func_001DD400()
{
    if (__tit16IVP_U_Set_Active1Z15IVP_Real_Object == 0)
    {
        if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
        {
            __tf9IVP_VHash();
            func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA3D8, &__ti9IVP_VHash);
        }
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z15IVP_Real_Object, data_002AA3F8, &__tit9IVP_U_Set1Z15IVP_Real_Object);
    }
    return &__tit16IVP_U_Set_Active1Z15IVP_Real_Object;
}

void func_001DD488(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA170;
    IVP_VHash_Slot2_0020D930(arg0);
}

int *func_001DD590()
{
    if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA420, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z16IVP_Mindist_Base;
}

int *func_001DD5E0()
{
    if (__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base == 0)
    {
        if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
        {
            __tf9IVP_VHash();
            func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA420, &__ti9IVP_VHash);
        }
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base, data_002AA440, &__tit9IVP_U_Set1Z16IVP_Mindist_Base);
    }
    return &__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;
}

void func_001DD668(UnkObj1DD2A8 *arg0)
{
    arg0->mVptr0C = data_002AA060;
    IVP_VHash_Slot2_0020D930(arg0);
}

void func_001DDA40()
{
    func_001CAAB8(data_0027B728);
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
};

struct UnkObj1DCC40
{
    char pad00[0xD4];
    UnkVec1DCC40 mVecD4; // 0xD4
};

#ifdef NON_MATCHING
// 0x001DCC40: still differs from the game.
void func_001DCC40(UnkObj1DCC40 *arg0, int arg1)
{
    UnkVec1DCC40 *v = &arg0->mVecD4;
    for (int i = v->mCount02 - 1; i >= 0; i--)
    {
        UnkVirt1DCC40 *e = v->mData04[i];
        if (e->mFlags00 & 1)
        {
            e->Slot1(arg1);
        }
    }
}
#endif
