#include "common/types.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_00103068(int, int); // 0x00103068
void func_00103198(int);      // 0x00103198
extern int data_00259540;

struct UnkNode;

void func_00193100(UnkNode *); // 0x00193100

struct UnkSub1017A8
{
    char pad00[0x2];
    u8 mCount02; // 0x02
};

struct UnkObj1017A8
{
    char pad00[0x60];
    UnkSub1017A8 *mSub60; // 0x60
    char pad64[0x8];
    UnkNode **mNodes6C;   // 0x6C
};

struct DynArray1BB0D0
{
    int GetCount(); // 0x001BB0D0
};

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098
void func_0015DB90(void *);                      // 0x0015DB90

struct UnkObj102EE8
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
};

struct UnkElem102EE8
{
    char pad00[0x1E];
    u8 mField1E; // 0x1E
};

extern int data_00281500;

struct UnkObj101A60
{
    char pad00[0x18];
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
    int mField24; // 0x24
    int mField28; // 0x28
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
    int mField38; // 0x38
    int mField3C; // 0x3C
    int mField40; // 0x40
    char pad44[0x10];
    void *mVt54;  // 0x54
};

struct UnkSub101C60
{
    char pad00[0x18];
    int mFlags18; // 0x18
};

struct UnkObj101C60
{
    char pad00[0x10];
    f32 mField10;           // 0x10
    char pad14[0x08];
    int mField1C;           // 0x1C
    char pad20[0x74];
    int mField94;           // 0x94
    char pad98[0x10];
    UnkSub101C60 *mSubA8;   // 0xA8
};

struct UnkElem102E78
{
    char pad00[0x1E];
    u8 mField1E; // 0x1E
    char pad1F;
    int mField20; // 0x20
};

void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkObj102D68
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
    DynArray1BB0D0 *mArr08; // 0x08
};

struct UnkElem102D68
{
    char pad00[0x1D];
    u8 mField1D; // 0x1D
};

struct EnvObj;

int PhysicsDestroy1F21A8(void *);

void PhysicsClear1F34B0(void *, int);

void PhysicsRelease1F3A70(void *);

void EnvObjCleanup14FB70(EnvObj *);

void __builtin_delete(void *);

struct UnkObj101BE0
{
    char pad00[0x30];
    void *mField30;
    char pad34[0x20];
    int *mVtab54;
};

struct UnkObj10BFF8
{
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
    u8 mField10;
    u8 mField11;
    u8 mField12;
    u8 mField13;
};

void func_00252E90(int, int);

struct UnkVec102D18
{
    int mField0;
    char pad04[0xC];
    f32 mField10;
};

extern "C" void func_0015EFB8__7AI_Bossf(void *, f32);

struct UnkObj103198
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
};

void func_00100AE0()
{
    int i = 0;
    do
    {
        func_00252E90(i, 0);
        i++;
    } while (i < 4);
}

// Functions of 0x00100000..0x00103FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00101250();       // 0x00101250
void func_001017A8(void *); // 0x001017A8
void func_001A4DA8();       // 0x001A4DA8
void MemFree1BD978(void *); // 0x001BD978

void Action1A4DA8()
{
    func_001A4DA8();
}

void CallForever100B40(void (*fn)())
{
    while (1)
    {
        if (fn != 0)
            fn();
    }
}

void Nop100B70()
{
}

void CleanupNode194EC0(void *);    // 0x00194EC0
void func_00141950(void *, int);   // 0x00141950

void func_00101670(char *arg0, int arg1)
{
    void *p = *(void **)(arg0 + 0x68);
    if (p != 0)
    {
        PhysicsDestroy1F21A8(p);
        PhysicsClear1F34B0(*(void **)(arg0 + 0x68), 0);
        PhysicsRelease1F3A70(*(void **)(arg0 + 0x68));
        *(void **)(arg0 + 0x68) = 0;
    }
    u8 i = 0;
    if (*(*(u8 **)(arg0 + 0x60) + 2) != 0)
    {
        do
        {
            if ((*(void ***)(arg0 + 0x6C))[i] != 0)
            {
                CleanupNode194EC0((*(void ***)(arg0 + 0x6C))[i]);
                (*(void ***)(arg0 + 0x6C))[i] = 0;
            }
            i++;
        } while (i < *(*(u8 **)(arg0 + 0x60) + 2));
    }
    void *q = *(void **)(arg0 + 0x70);
    if (q != 0)
        func_00141950(q, 3);
    EnvObjCleanup14FB70((EnvObj *)arg0);
    MemFree1BD978(*(void **)(arg0 + 0x6C));
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void Action101250()
{
    func_00101250();
}

void Action1017A8(void *arg0)
{
    func_001017A8(arg0);
}

void func_001017A8(void *arg0)
{
    UnkObj1017A8 *obj = (UnkObj1017A8 *)arg0;
    u32 i = 0;
    if (obj->mSub60->mCount02 != 0)
    {
        do
        {
            func_00193100(obj->mNodes6C[i]);
            i = (i + 1) & 0xFF;
        } while (i < obj->mSub60->mCount02);
    }
}

UnkObj101A60 *AIAttackTypeInit101A60(UnkObj101A60 *arg0)
{
    arg0->mField18 = 0;
    arg0->mVt54 = &data_00281500;
    arg0->mField24 = 0;
    arg0->mField28 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField3C = 0;
    arg0->mField40 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField2C = 0;
    arg0->mField30 = 0;
    return arg0;
}

void func_00101BE0(UnkObj101BE0 *arg0, int arg1)
{
    arg0->mVtab54 = &data_00281500;
    if (arg0->mField30 != 0)
    {
        PhysicsDestroy1F21A8(arg0->mField30);
        PhysicsClear1F34B0(arg0->mField30, 0);
        PhysicsRelease1F3A70(arg0->mField30);
        arg0->mField30 = 0;
    }
    EnvObjCleanup14FB70((EnvObj *)arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_00102338(int, f32);   // 0x00102338
void ArrayPushBack1BB250(int, int *); // 0x001BB250

void SetFlag1000_101C60(UnkObj101C60 *arg0)
{
    arg0->mSubA8->mFlags18 |= 0x1000;
}

int func_00102D18(UnkVec102D18 *arg0, UnkVec102D18 *arg1)
{
    f32 a = arg1->mField10;
    f32 b = arg0->mField10;
    if (b == a)
        return 0;
    if (a < b || arg0->mField0 == -1)
        return 1;
    return -1;
}

void func_00102D68(UnkObj102D68 *arg0, UnkElem102D68 *arg1, int arg2)
{
    UnkElem102D68 *e = arg1;
    switch (arg2 & 0xF)
    {
    case 1:
    case 2:
    case 4:
        e->mField1D = arg0->mArr04->GetCount();
        ArrayPushBack1BB250((int) arg0->mArr04, (int *) &e);
        return;
    case 3:
    case 5:
        e->mField1D = arg0->mArr08->GetCount();
        ArrayPushBack1BB250((int) arg0->mArr08, (int *) &e);
        return;
    default:
        return;
    }
}

int func_00102E78(UnkObj102EE8 *arg0, int arg1)
{
    int idx = (arg1 - 1) & 0xFF;
    if (idx < arg0->mArr04->GetCount())
    {
        UnkElem102E78 *elem = *(UnkElem102E78 **) ArrayGetElement1BB098(arg0->mArr04, idx);
        if (elem->mField1E != 1)
            return 1;
        return elem->mField20 & 0x200;
    }
    return 1;
}

void func_00102EE8(void *arg0, int arg1)
{
    UnkObj102EE8 *obj = (UnkObj102EE8 *)arg0;
    int idx = (arg1 - 1) & 0xFF;
    if (idx < obj->mArr04->GetCount())
    {
        UnkElem102EE8 *elem = *(UnkElem102EE8 **)ArrayGetElement1BB098(obj->mArr04, idx);
        if (elem->mField1E == 1)
        {
            func_0015DB90(elem);
        }
    }
}

void Action103068(int arg0)
{
    func_00103068(data_00259540, arg0);
}

void func_00103068(UnkObj101C60 *arg0, int arg1)
{
    int sp0 = arg1;
    ArrayPushBack1BB250(arg0->mField1C, &sp0);
}

void Action103198()
{
    if (data_00259540 != 0)
    {
        func_00103198(data_00259540);
    }
}

void func_00103198(UnkObj103198 *arg0)
{
    int i = 0;
    int n = arg0->mArr04->GetCount();
    if (n > 0)
    {
        do
        {
            UnkElem102EE8 *e = *(UnkElem102EE8 **)ArrayGetElement1BB098(arg0->mArr04, i);
            if (e->mField1E == 1)
                func_0015EFB8__7AI_Bossf(e, 10.0f);
            i++;
        } while (i < n);
    }
}

void func_001033A0(UnkObj101C60 *arg0)
{
    func_00102338(arg0->mField94, arg0->mField10);
}

void FreeMem1033C0(void *arg0)
{
    MemFree1BD978(arg0);
}

void ClearFields10BFF8(UnkObj10BFF8 *arg0)
{
    arg0->mField0 = 0;
    arg0->mField4 = 0;
    arg0->mField8 = 0;
    arg0->mFieldC = 0;
    arg0->mField10 = 0;
    arg0->mField11 = 0;
    arg0->mField12 = 0;
    arg0->mField13 = 0;
}
