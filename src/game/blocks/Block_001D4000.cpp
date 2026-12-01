#include "common/types.h"

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001D64F8(int *arg0)
{
    return *arg0;
}

struct UnkObj1D5238
{
    void SetFieldEC(f32 v);             // 0x001D5238
    void SetField4(int v);              // 0x001D5240
    void SetField94(int v);             // 0x001D5248
    f32 GetField98();                   // 0x001D5568
    int GetField4();                    // 0x001D5698
    int IVP_SurfaceManager_Ball_Slot11_001D5830();                // 0x001D5830

    char field_0x0[0x4];
    int mField4;              // 0x4
    char field_0x8[0x8C];
    int mField94;             // 0x94
    f32 mField98;             // 0x98
    char field_0x9C[0x50];
    f32 mFieldEC;             // 0xEC
};

void UnkObj1D5238::SetFieldEC(f32 v) { mFieldEC = v; }
void UnkObj1D5238::SetField4(int v) { mField4 = v; }
void UnkObj1D5238::SetField94(int v) { mField94 = v; }
f32 UnkObj1D5238::GetField98() { return mField98; }
int UnkObj1D5238::GetField4() { return mField4; }
int UnkObj1D5238::IVP_SurfaceManager_Ball_Slot11_001D5830() { return 1; }

struct UnkObj1D64E0
{
    char field_0x0[0x10];
    int mField10;             // 0x10
    char field_0x14[0x14];
    int mField28;             // 0x28
    char field_0x2C[0x8];
    int mField34;             // 0x34

    int GetField28();         // 0x001D64E0
    int GetField34();         // 0x001D64E8
    int *GetPtr10();          // 0x001D64F0
};

int UnkObj1D64E0::GetField28() { return mField28; }
int UnkObj1D64E0::GetField34() { return mField34; }
int *UnkObj1D64E0::GetPtr10() { return &mField10; }

void func_001D5480(int, int); // 0x001D5480

void func_001D5838()
{
    func_001D5480(1, 0xFFFF);
}

void func_001D5858()
{
    func_001D5480(0, 0xFFFF);
}

void func_001D3590(void *, int, void *); // 0x001D3590
void func_001D32C8(void *, int, void *); // 0x001D32C8

struct UnkTarget1D43B0
{
    char pad00[0x178];
    int mField178;
};

struct UnkObj1D43B0
{
    char pad00[0x14];
    UnkTarget1D43B0 *mTarget14;
};

struct UnkOwner1D4388
{
    void Run1D4388(UnkObj1D43B0 *o); // 0x001D4388
    void Run1D43B0(UnkObj1D43B0 *o); // 0x001D43B0
};

void func_001D2DD8(void *, void *); // 0x001D2DD8

void func_001D4188(void *self, char *o)
{
    func_001D2DD8(self, o + *(int *)(o + 0x20));
}

struct UnkFlags1D5298
{
    char pad00[0xF0];
    int mFlagsF0[1];

    void Set1D5298(int idx); // 0x001D5298
    void Clear1D52B0(int idx); // 0x001D52B0
};

void UnkFlags1D5298::Set1D5298(int idx)
{
    mFlagsF0[idx] = 1;
}

void UnkFlags1D5298::Clear1D52B0(int idx)
{
    mFlagsF0[idx] = 0;
}

int IVP_U_Set_IVP_Core_Slot1_001D69A8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Real_Object_Slot1_001D69B8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Mindist_Base_Slot1_001D69C8(void *self, int a, int b)
{
    return a == b;
}

void UnkOwner1D4388::Run1D43B0(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        func_001D3590(this, t->mField178, t);
}

void UnkOwner1D4388::Run1D4388(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        func_001D32C8(this, t->mField178, t);
}

struct UnkObj1D5428 { char pad00[0xE0]; int mFieldE0; };
void func_001D5428(UnkObj1D5428 *arg0) { arg0->mFieldE0 = 0; }
struct UnkObj1D5348 { char pad00[0x90]; int mField90; };
void func_001D5348(UnkObj1D5348 *arg0) { arg0->mField90 = 0; }
struct UnkObj1D3C78 { char pad00[0x60]; f32 mField60; };
f32 func_001D3C78(UnkObj1D3C78 *arg0) { return arg0->mField60; }
struct UnkObj1DA148 { char pad00[0x68]; int mField68; };
int func_001DA148(UnkObj1DA148 *arg0) { return arg0->mField68; }
struct UnkObj1CABD0 { char pad00[0x130]; f32 mField130; };
void func_001CABD0(UnkObj1CABD0 *arg0, f32 v) { arg0->mField130 = v; }
struct UnkObj1D5290 { char pad00[0x50]; int mField50; };
void func_001D5290(UnkObj1D5290 *arg0) { arg0->mField50 = 0; }
struct UnkObj1D1F38 { char pad00[0x20]; int mField20; char pad24[0xC]; int mField30; };
struct UnkPair1D1F38 { int mA; int mB; };
void func_001D1F38(UnkObj1D1F38 *arg0, UnkPair1D1F38 *arg1)
{
    arg1->mA = arg0->mField20;
    arg1->mB = arg0->mField30;
}
struct UnkObj1CAD78 { char pad00[0x28]; int mField28; char pad2C[0x18]; int mField44; };
void func_001CAD78(UnkObj1CAD78 *arg0, UnkPair1D1F38 *arg1)
{
    arg1->mA = arg0->mField28;
    arg1->mB = arg0->mField44;
}
extern char data_002A97D0[];
extern char data_002A9878[];
extern char data_002ABC28[];
extern char data_002ABC10[];
extern char data_0027B860[];
extern char data_002AA080[];
struct UnkVptr04 { int pad00; void *mVptr; };
UnkVptr04 *func_001CA6A0(UnkVptr04 *arg0) { arg0->mVptr = data_002A97D0; return arg0; }
UnkVptr04 *func_001CA548(UnkVptr04 *arg0) { arg0->mVptr = data_002A9878; return arg0; }
UnkVptr04 *func_001DD970(UnkVptr04 *arg0) { arg0->mVptr = data_002ABC28; return arg0; }
UnkVptr04 *func_001DD988(UnkVptr04 *arg0) { arg0->mVptr = data_002ABC10; return arg0; }
void *func_001DC340() { return data_0027B860; }
void **func_001D63F0(void **arg0) { *arg0 = data_002AA080; return arg0; }

extern "C" void __tf9IVP_VHash();
extern "C" void func_0022CFF0__FPiii(int *, char *, void *);
extern char __ti9IVP_VHash;
extern int __tit9IVP_U_Set1Z16IVP_Mindist_Base;
extern int __tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;
extern int __tit9IVP_U_Set1Z15IVP_Real_Object;
extern int __tit16IVP_U_Set_Active1Z15IVP_Real_Object;
extern int __tit9IVP_U_Set1Z8IVP_Core;
extern int __tit16IVP_U_Set_Active1Z8IVP_Core;
extern char data_002AA0C0[];
extern char data_002AA0E0[];
extern char data_002AA108[];
extern char data_002AA130[];
extern char data_002AA190[];
extern char data_002AA1B0[];
extern "C" int *__tft9IVP_U_Set1Z16IVP_Mindist_Base()
{
    if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA0C0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z16IVP_Mindist_Base;
}
extern "C" int *__tft16IVP_U_Set_Active1Z16IVP_Mindist_Base()
{
    if (__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base == 0)
    {
        if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
        {
            __tf9IVP_VHash();
            func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA0C0, &__ti9IVP_VHash);
        }
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base, data_002AA0E0, &__tit9IVP_U_Set1Z16IVP_Mindist_Base);
    }
    return &__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;
}
extern "C" int *__tft9IVP_U_Set1Z15IVP_Real_Object()
{
    if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA190, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z15IVP_Real_Object;
}
extern "C" int *__tft16IVP_U_Set_Active1Z15IVP_Real_Object()
{
    if (__tit16IVP_U_Set_Active1Z15IVP_Real_Object == 0)
    {
        __tft9IVP_U_Set1Z15IVP_Real_Object();
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z15IVP_Real_Object, data_002AA108, &__tit9IVP_U_Set1Z15IVP_Real_Object);
    }
    return &__tit16IVP_U_Set_Active1Z15IVP_Real_Object;
}
extern "C" int *__tft9IVP_U_Set1Z8IVP_Core()
{
    if (__tit9IVP_U_Set1Z8IVP_Core == 0)
    {
        __tf9IVP_VHash();
        func_0022CFF0__FPiii(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA1B0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z8IVP_Core;
}
extern "C" int *__tft16IVP_U_Set_Active1Z8IVP_Core()
{
    if (__tit16IVP_U_Set_Active1Z8IVP_Core == 0)
    {
        __tft9IVP_U_Set1Z8IVP_Core();
        func_0022CFF0__FPiii(&__tit16IVP_U_Set_Active1Z8IVP_Core, data_002AA130, &__tit9IVP_U_Set1Z8IVP_Core);
    }
    return &__tit16IVP_U_Set_Active1Z8IVP_Core;
}

struct UnkVec { u16 mCap; u16 mCount; int *mData; };
void func_0020D0B0(void *);
struct UnkObjV1D6540 { char pad00[0x8]; UnkVec mVec; };
void func_001D6540(UnkObjV1D6540 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001D3CF8();
extern char data_002A9E58[];
struct UnkObj1D3C80 { void *mVptr; char pad04[0x5C]; f32 mField60; };
UnkObj1D3C80 *func_001D3C80(UnkObj1D3C80 *arg0)
{
    func_001D3CF8();
    arg0->mVptr = data_002A9E58;
    arg0->mField60 = 1e20f;
    return arg0;
}

extern "C" void func_0020D930(void *);
extern char data_002AA060[];
struct UnkObj1D68A0 { char pad00[0xC]; void *mVptr0C; };
void IVP_U_Set_IVP_Mindist_Base_Slot2_001D68A0(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA060;
    func_0020D930(arg0);
}

extern "C" void func_001F2610__Fv(...);
extern char data_002A9F40[];
extern char data_002AA170[];
extern char data_002AA150[];
struct UnkObj1D5620 { char pad00[0x18]; void *mVptr18; };
void func_001D5620(UnkObj1D5620 *arg0)
{
    arg0->mVptr18 = data_002A9F40;
    func_001F2610__Fv(arg0);
}
void IVP_U_Set_IVP_Real_Object_Slot2_001D6A28(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA170;
    func_0020D930(arg0);
}
void IVP_U_Set_IVP_Core_Slot2_001D6AA0(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA150;
    func_0020D930(arg0);
}
