#include "common/types.h"
#include "game/GL.h"
#include "common/ftoi.h"
#include "game/UnkArray.h"

// Functions of 0x0014C000..0x0014FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

#include "common/libc.h"
void ReleaseResources126138(int);    // 0x00126138
void func_0014C4E8(int);    // 0x0014C4E8
void func_001974D8();       // 0x001974D8
int MemAlloc1BD958(int);     // 0x001BD958
void MemFree1BD978(void *); // 0x001BD978

void Action1974D8At14C198()
{
    func_001974D8();
}

void Nop14C200()
{
}

void FreeAndReleaseResources14C208(void *arg0)
{
    MemFree1BD978(arg0);
    ReleaseResources126138(0);
}

void Action1974D8At14C2B8()
{
    func_001974D8();
}

void Nop14C3B8()
{
}

void Nop14C4D8()
{
}

void Nop14C4E0()
{
}

int GetPtr4_14C908(int arg0)
{
    return arg0 + 4;
}

int Return10_14C920()
{
    return 0xA;
}

int CreateEntryTable14C9C0()
{
    int result;

    result = MemAlloc1BD958(0x98);
    if (result != 0)
    {
        func_0014C4E8(result);
    }
    return result;
}

void FreeMem14CAC8(void *arg0)
{
    MemFree1BD978(arg0);
}

int GetPtrC_14CAE8(int arg0)
{
    return arg0 + 0xC;
}

void FreeMem14E990(void *arg0)
{
    MemFree1BD978(arg0);
}

void Action1974D8At14E9B0()
{
    func_001974D8();
}

void Action1974D8At14EC80()
{
    func_001974D8();
}

void Action1974D8At14C2B8();    // 0x0014C2B8
void func_0016F630(int); // 0x0016F630
struct UnkObj18BFA0;
void func_0018BFA0(int, int, UnkObj18BFA0 *); // 0x0018BFA0
int func_0018C018(int);  // 0x0018C018
void KeepObjectAwake1F48A0(int); // 0x001F48A0

// UnkObj14C1B8 (0x0014C1B8): no RTTI; its layout is the fields these methods use.
struct UnkObj14C1B8
{
    char field_0x0[0x94];
    int mState94;         // 0x94

    void Method14C1B8();  // 0x0014C1B8
};

void UnkObj14C1B8::Method14C1B8()
{
    int tmp;

    tmp = mState94;
    switch (tmp)                                /* irregular */
    {
    case 0x100:
        mState94 = 0xF000;
        return;
    case 0xF000:
        Action1974D8At14C2B8();
        break;
    }
}

// UnkObj14E748 (0x0014E748): no RTTI; its layout is the fields these methods use.
struct UnkObj14E748
{
    int mMask0;                 // 0x0
    int mField4;                 // 0x4

    void SetSingleBit14E748(int arg1); // 0x0014E748
};

void UnkObj14E748::SetSingleBit14E748(int arg1)
{
    mField4 = 0;
    mMask0 = (int) (1 << arg1);
}

// UnkObj14EF90 (0x0014EF90): no RTTI; its layout is the fields these methods use.
struct UnkObj14EF90
{
    char field_0x0[0x6C];
    int mField6C;         // 0x6C

    int Method14EF90();   // 0x0014EF90
};

int UnkObj14EF90::Method14EF90()
{
    int temp_a0;
    int var_v0;

    temp_a0 = mField6C;
    var_v0 = 0;
    if (temp_a0 != 0)
    {
        var_v0 = func_0018C018(temp_a0);
    }
    return var_v0;
}

// UnkObj14F3A8 (0x0014F3A8): no RTTI; its layout is the fields these methods use.
struct UnkObj14F3A8
{
    char field_0x0[0x6C];
    int mField6C;         // 0x6C

    void Method14F3A8();  // 0x0014F3A8
};

void UnkObj14F3A8::Method14F3A8()
{
    int tmp;

    tmp = mField6C;
    if (tmp != 0)
    {
        ((void (*)(int))func_0018BFA0)(tmp);
    }
}

// UnkObj14F5D8 (0x0014F5D8): no RTTI; its layout is the fields these methods use.
struct UnkObj14F5D8
{
    char field_0x0[0x18];
    int mField18;         // 0x18
    int mField1C;         // 0x1C

    void Method14F5D8();  // 0x0014F5D8
};

void UnkObj14F5D8::Method14F5D8()
{
    int tmp;

    tmp = mField1C;
    if (tmp != 0)
    {
        func_0016F630(tmp);
        KeepObjectAwake1F48A0(mField18);
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int GetFirstWord14C900(int *arg0)
{
    return *arg0;
}

int CompareIntsDescending14C910(int *arg0, int *arg1)
{
    return *arg1 - *arg0;
}

void AddNameTableEntry126620(int, int, int, int); // 0x00126620
void SceneNodeListRequestDestroy197AB8(int);           // 0x00197AB8

void Action197AB8At14C3C0(int arg0, int arg1)
{
    SceneNodeListRequestDestroy197AB8(arg1 + 4);
}

void Action126620(int arg0, int arg1, int arg2)
{
    AddNameTableEntry126620(arg1, arg0, arg2, 0);
}

struct EnvObj;
void DeleteObject1F39D0(void *);      // 0x001F39D0
void DrawModel196110(void *);    // 0x00196110

// Empty in this build (the EnvObj delete helpers call it before freeing).
void EnvObjCleanup14FB70(EnvObj *obj)
{
}

// ActBody (0x0014CAF0..0x0014CCB0): EnvObj-derived object with matrix at +0x20, physics at +0x70, model at +0x78.
struct ActBody
{
    char field_0x0[0x8];
    int mField8;                 // 0x08
    char field_0xC[0x14];
    f32 mMatrix20[16];           // 0x20
    char field_0x60[0x10];
    void *mPhysics70;            // 0x70
    char field_0x74[0x4];
    void *mModel78;              // 0x78

    int GetField8();             // 0x0014CAF0
    void Destroy14CC78();        // 0x0014CC78
    void Draw14CCB0();           // 0x0014CCB0
};

int ActBody::GetField8()
{
    return mField8;
}

void ActBody::Destroy14CC78()
{
    EnvObjCleanup14FB70((EnvObj *)this);
    DeleteObject1F39D0(mPhysics70);
    MemFree1BD978(this);
}

void ActBody::Draw14CCB0()
{
    glPushMatrix();
    glMultMatrixf(mMatrix20);
    DrawModel196110(mModel78);
    glPopMatrix();
}

struct UnkObj14EB68
{
    char pad00[0xA4];
    void *mFieldA4; // 0xA4
    char padA8[0x08];
};

void *MemAllocAligned1BD558(int, int);                  // 0x001BD558
void InitDynamicEnvNode14EBE0(UnkObj14EB68 *, int, void *); // 0x0014EBE0
int ArrayGrow1BB1B0(void *, int);                // 0x001BB1B0

UnkObj14EB68 *CreateDynamicEnvNode14EB68(int arg0)
{
    UnkObj14EB68 *obj = (UnkObj14EB68 *)MemAllocAligned1BD558(0xB0, 4);
    if (obj != 0)
    {
        InitDynamicEnvNode14EBE0(obj, arg0, MemAllocAligned1BD558(arg0 << 7, 4));
        void *arr = ArrayCreate1BB0E0(0x94);
        obj->mFieldA4 = arr;
        ArrayGrow1BB1B0(arr, 0x64);
    }
    return obj;
}

struct UnkSub14C128
{
    char pad00[0x1C];
    int mField1C; // 0x1C
};

struct UnkObj14C128
{
    char pad00[0x98];
    UnkSub14C128 *mField98; // 0x98
    void *mField9C;         // 0x9C
    void *mFieldA0;         // 0xA0
    char padA4[0x18];
    int mFieldBC;           // 0xBC
    int mFieldC0;           // 0xC0
    char padC4[0x08];
    void *mFieldCC;         // 0xCC
    char padD0[0x04];
    void *mFieldD4;         // 0xD4
};

void func_001982D0(int, int);      // 0x001982D0
void Release198F38(void *);       // 0x00198F38
void ActionMemFree191E40(void *);       // 0x00191E40
void ArrayDestroy1BB168(int);     // 0x001BB168
void CleanupDialog1309E0(void *); // 0x001309E0
void FreeMem14CAC8(void *);       // 0x0014CAC8

void DestroyScene14C128(UnkObj14C128 *arg0)
{
    func_001982D0(arg0->mField98->mField1C, 0);
    Release198F38(arg0->mFieldA0);
    ActionMemFree191E40(arg0->mField9C);
    ArrayDestroy1BB168(arg0->mFieldC0);
    ArrayDestroy1BB168(arg0->mFieldBC);
    CleanupDialog1309E0(arg0->mFieldCC);
    FreeMem14CAC8(arg0->mFieldD4);
    MemFree1BD978(arg0);
    ReleaseResources126138(0);
}

struct UnkVec14FA78
{
    f32 x;
    f32 y;
    f32 z;
};

struct UnkObj14FA78
{
    char pad00[0xC0];
    void *mFieldC0; // 0xC0
};

void *__builtin_new(u32);                        // 0x00100BE8
void *InitDome165100(void *, f32, f32, f32);      // 0x00165100

void CreateDome14FA78(UnkObj14FA78 *arg0, UnkVec14FA78 *arg1)
{
    if (arg0->mFieldC0 == 0)
        arg0->mFieldC0 = InitDome165100(__builtin_new(0x138), arg1->x, arg1->y, arg1->z);
}

struct UnkSub14EB20
{
    char pad00[0xCC];
    int mFieldCC; // 0xCC
    char padD0[0x10];
    int mFieldE0; // 0xE0
    int mFieldE4; // 0xE4
};

struct UnkObj14EB20
{
    char pad00[0x68];
    UnkSub14EB20 *mSub68; // 0x68
};

int func_0014EB20(UnkObj14EB20 *arg0, UnkObj14EB20 *arg1)
{
    UnkSub14EB20 *a = arg0->mSub68;
    if (a != 0)
    {
        UnkSub14EB20 *b = arg1->mSub68;
        if (b != 0 && a->mFieldCC != 0 && b->mFieldCC != 0)
            return a->mFieldE0 - a->mFieldE4;
    }
    return 0;
}

struct UnkObj14FA38
{
    char pad00[0xBC];
    int mFieldBC; // 0xBC
};

int CreateShapeGroupFromStream180968(int, int);   // 0x00180968
void ArrayPushBack1BB250(int, int *); // 0x001BB250

void AddShapeGroupFromStream14FA38(UnkObj14FA38 *arg0, int arg1, int arg2)
{
    int sp0 = CreateShapeGroupFromStream180968(arg1, arg2);
    if (sp0 != 0)
        ArrayPushBack1BB250(arg0->mFieldBC, &sp0);
}

extern "C" void AddToDrawList150FD0(int, void *, void *, void *); // 0x00150FD0
extern "C" void Draw14CCB0__7ActBody();                // 0x0014CCB0

void DrawListAddActBody14CCF0(ActBody *arg0)
{
    AddToDrawList150FD0((*(int *)arg0->mModel78 >> 0xF) & 1, (void *)Draw14CCB0__7ActBody, arg0, &arg0->mMatrix20[12]);
}

void PhysicsRelease1F3A70(void *); // 0x001F3A70
void MemFree1BD978(void *);        // 0x001BD978

struct UnkObj14E830
{
    char pad00[0x18];
    void *mPhysics18; // 0x18
};

void DestroyPhysicsObj14E830(UnkObj14E830 *arg0)
{
    PhysicsRelease1F3A70(arg0->mPhysics18);
    MemFree1BD978(arg0);
}

int CompareByPhysics14E6D8(UnkObj14E830 **arg0, UnkObj14E830 **arg1)
{
    int a = (int)(*arg0)->mPhysics18;
    int b = (int)(*arg1)->mPhysics18;
    if (a < b)
        return -1;
    return b < a;
}

void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkObj14EAF8
{
    char pad00[0xE4];
    int mFieldE4; // 0xE4
};

void PushEntry14EAF8(UnkObj14EAF8 *arg0, int arg1)
{
    int sp0 = arg1;
    ArrayPushBack1BB250(arg0->mFieldE4, &sp0);
}

int CompareIntsDescending14C910(int *, int *); // 0x0014C910
extern "C" void qsort(void *, unsigned int, unsigned int, int (*)(const void *, const void *));

void ActionQsort14C940(void *arg0)
{
    qsort((char *)arg0 + 0x14, 0xB, 0xC, (int (*)(const void *, const void *))CompareIntsDescending14C910);
}

struct UnkNode;
void ResetNode194F90(UnkNode *); // 0x00194F90

struct UnkSub14F730
{
    char pad00[0x4C];
    f32 mField4C; // 0x4C
};

struct UnkObj14F730
{
    char pad00[0x10];
    UnkSub14F730 *mSub10; // 0x10
    char pad14[0x5C];
    f32 mField70;          // 0x70
};

void HandleNodeMessage14F730(UnkObj14F730 *arg0, UnkNode *arg1, int arg2)
{
    switch (arg2)
    {
    case 4:
        arg0->mField70 = arg0->mSub10->mField4C;
        return;
    case 5:
        ((void (*)())ResetNode194F90)();
        break;
    }
}

void PhysicsRelease1F3A70(void *); // 0x001F3A70

struct UnkNode14EE98
{
    char pad00[0x04];
    int mFlags04;         // 0x04
    char pad08[0x4C];
    f32 mField54;         // 0x54
    char pad58[0x10];
    void *mPhys68;        // 0x68
    char pad6C[0x08];
    UnkNode14EE98 *mNext74;// 0x74
    char pad78[0x08];
};

struct UnkObj14EE98
{
    char pad00[0x94];
    int mIdx94;             // 0x94
    char pad98[0x04];
    int mCount9C;           // 0x9C
    UnkNode14EE98 *mArrA0;  // 0xA0
};

// 0x0014EE98
void func_0014EE98(UnkObj14EE98 *arg0)
{
    int count = 1;
    do
    {
        int idx = arg0->mIdx94;
        if (idx < arg0->mCount9C)
        {
            UnkNode14EE98 *n = &arg0->mArrA0[idx];
            if (n != 0)
            {
                do
                {
                    if (!(n->mFlags04 & 0x40) && n->mField54 < -100.0f)
                    {
                        if (n->mPhys68 != 0)
                            PhysicsRelease1F3A70(n->mPhys68);
                        do {
                            n->mPhys68 = 0;
                        } while (0);
                        n->mFlags04 |= 0x40;
                    }
                    n = n->mNext74;
                } while (n != 0);
            }
        }
        arg0->mIdx94++;
        if (arg0->mIdx94 >= arg0->mCount9C)
            arg0->mIdx94 = 0;
        count--;
    } while (count != -1);
}

void func_00170508(void *, f32, f32, f32, f32);  // 0x00170508
void ArrayPushBack1BB250(int, int *);                  // 0x001BB250
int ArrayGetElement1BB098(void *, int);          // 0x001BB098
void AddNameTableEntry126620(int, int, int, int);          // 0x00126620
int Action182F88(int);                          // 0x001264F0
extern "C" void *__builtin_new(unsigned int);
int func_00168170(void *, int);                  // 0x00168170
void Mat4x4FromQuat1B3BE8(void *, int, int);            // 0x001B3BE8
void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);// 0x001B3900
extern "C" void data_0014ED98(void *, int, int);
extern int data_0014F820;

struct UnkArg14EDD8
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    char pad0C[0x04];
    f32 mField10; // 0x10
};

struct UnkObj14EDD8
{
    char pad00[0xA4];
    DynArray1BB0D0 *mArrA4; // 0xA4
    char padA8[0x0C];
    DynArray1BB0D0 *mArrB4; // 0xB4
};

void func_0014EDD8(UnkObj14EDD8 *arg0, int arg1, UnkArg14EDD8 *arg2, int arg3)
{
    u8 sp0[0xA0];
    if (arg2 != 0)
        func_00170508(sp0, arg2->mField10 * 0.1f, arg2->mField00, arg2->mField04, arg2->mField08);
    else
        func_00170508(sp0, 0.25f, 1.0f, 0.5019608f, 0.0f);
    ArrayPushBack1BB250((int)arg0->mArrA4, (int *)sp0);
    AddNameTableEntry126620(arg3, ArrayGetElement1BB098(arg0->mArrA4, arg0->mArrA4->GetCount() - 1), (int)&data_0014ED98, 0);
}

void func_0014F858(UnkObj14EDD8 *arg0, int arg1, int arg2, int arg3)
{
    Mat4x4f sp0;
    int sp40;
    int info = Action182F88(arg3);
    if (info != 0)
    {
        sp40 = func_00168170(__builtin_new(0x60), info);
        if (sp40 != 0)
        {
            Mat4x4FromQuat1B3BE8(&sp0, arg1, arg2);
            Mat4x4Copy1B3900((Mat4x4f *)(sp40 + 0x10), &sp0);
            ArrayPushBack1BB250((int)arg0->mArrB4, &sp40);
            AddNameTableEntry126620(arg3, sp40, (int)&data_0014F820, 0);
        }
    }
}

struct UnkCallback14F128
{
    char pad00[0x14];
    void (*mCallback14)(void *, int, int);

    void CallIfSet14F128(int unused, int a, int b); // 0x0014F128
};

void UnkCallback14F128::CallIfSet14F128(int unused, int a, int b)
{
    if (mCallback14 != 0)
        mCallback14(this, a, b);
}

void Init1B0F60(int, int); // 0x001B0F60
void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkObj14E708
{
    char field_0x0[0xD4];
    int mFieldD4;
};

int AddStreamFromResource14E708(int arg0, int, int, UnkObj14E708 *arg3)
{
    int buf[4];
    Init1B0F60((int) buf, arg0);
    ArrayPushBack1BB250(arg3->mFieldD4, buf);
    return 1;
}

#include "game/SoundEffect.h"

void HandleSoundMessage14F918(SoundEffect *arg0, int arg1, int arg2)
{
    switch (arg2)
    {
    case 4:
        arg0->Start1419A0(0);
        return;
    case 5:
        arg0->Release141A18();
        break;
    }
}

void EndTask1BCAC0(int); // 0x001BCAC0

struct UnkObj14C488
{
    char field_0x0[0x4];
    int mField4;
    char field_0x8[0x68];
    int mField70;
};

void EndOwnTask14C488(int, UnkObj14C488 *arg1)
{
    if (arg1->mField70 != 0)
    {
        EndTask1BCAC0(arg1->mField70);
        arg1->mField70 = 0;
    }
    do
    {
        arg1->mField4 |= 0x20000000;
    } while (0);
}

struct UnkDtor14BBB0
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor14BBB0();
};

struct UnkObj14BBB0
{
    char pad00[0xC];
    void *mFieldC;
    char pad10[0x10];
    UnkDtor14BBB0 *mField20;
};

void DestroyMarAct14BBB0(UnkObj14BBB0 *arg0)
{
    if (arg0->mField20 != 0)
        delete arg0->mField20;
    Release198F38(arg0->mFieldC);
    MemFree1BD978(arg0);
}

struct UnkObjDef;
extern "C" int func_001B08A0(void *);                                // 0x001B08A0
void *func_00116560(UnkObjDef *, const Vec3f *, const Vec4f *, int); // 0x00116560

struct UnkObj14EFB8
{
    char pad00[0x18];
    Vec3f mField18;
    Vec4f mField24;
};

// NON_MATCHING 4/21: prologue order differs (the game saves $s2 before computing arg0+0x18; locals for the two addresses, early call, wrapper tried).
#ifdef NON_MATCHING
void func_0014EFB8(UnkObj14EFB8 *arg0, UnkObjDef *arg1)
{
    func_00116560(arg1, &arg0->mField18, &arg0->mField24, func_001B08A0(arg0));
}
#endif

int AddToCoreVec901F4768(int, float *);

void AddX10ToCoreVec9014F180(int arg0)
{
    float v[3];
    v[1] = 0;
    v[0] = 10.0f;
    v[2] = 0;
    AddToCoreVec901F4768(arg0, v);
}

void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkObj14E760
{
    char pad00[0x8];
    int mField08; // 0x08
};

struct UnkObj14E760B
{
    char pad00[0xD8];
    int mFieldD8; // 0xD8
};

int AddKindBit14E760(UnkObj14E760 *arg0, int, int, UnkObj14E760B *arg3)
{
    int sp[2];
    int s = arg0->mField08;
    sp[1] = 0;
    sp[0] = 1 << s;
    ArrayPushBack1BB250(arg3->mFieldD8, sp);
    return 1;
}

struct UnkObj14EAA8
{
    char pad00[0x98];
    int mField98; // 0x98
    char *mField9C; // 0x9C
};

struct UnkBlob14EAA8
{
    char data[0xD0];
} __attribute__((aligned(16)));

// Adds a copy of an entry at the end of the array and returns it.
UnkBlob14EAA8 *AppendCopy14EAA8(UnkObj14EAA8 *arg0, UnkBlob14EAA8 *arg1)
{
    UnkBlob14EAA8 *e = (UnkBlob14EAA8 *)(arg0->mField9C + arg0->mField98++ * 0xD0);
    *e = *arg1;
    return e;
}

int FindResourcesByKind184E28(int, int, int *); // 0x00184E28
int CreateTrackPlayerNode18BE68(int, int, int);   // 0x0018BE68

int CreateTrackPlayerFromResources14F0C0(int arg0)
{
    int sp[3];
    int r;
    memset(sp, 0, 0xC);
    r = 0;
    if (FindResourcesByKind184E28(arg0, 3, sp) != 0)
        r = CreateTrackPlayerNode18BE68(sp[0], sp[1], sp[2]);
    return r;
}

struct UnkSub14E860
{
    char pad00[0xD8];
    DynArray1BB0D0 *mFieldD8; // 0xD8
};

struct UnkInner14E860
{
    char pad00[0x1C];
    int mField1C;           // 0x1C
    UnkSub14E860 *mField20; // 0x20
};

struct UnkObj14E860
{
    char pad00[0xA8];
    UnkInner14E860 *mFieldA8; // 0xA8
};

void RetainMatchingEntries14E860(UnkObj14E860 *arg0)
{
    UnkInner14E860 *e = arg0->mFieldA8;
    do {
        int i = 0;
        if (e != 0)
        {
            DynArray1BB0D0 *a = e->mField20->mFieldD8;
            while (i < a->GetCount())
            {
                int *p = (int *)ArrayGetElement1BB098(a, i);
                if (p[0] & e->mField1C)
                    p[1] += 1;
                do { i++; } while (0);
            }
        }
    } while (0);
}

void InitEnvObjWithDef14FB08(EnvObj *, UnkObjDef *, int);                                     // 0x0014FB08
extern "C" void *func_0014EFB8Ret(UnkObj14EFB8 *, UnkObjDef *) __asm__("func_0014EFB8__FP12UnkObj14EFB8P9UnkObjDef");
int func_001B0D08(void *);                                                          // 0x001B0D08

struct UnkObj14E798
{
    char pad00[0x18];
    void *mField18; // 0x18
    int mField1C;   // 0x1C
    void *mField20; // 0x20
};

struct UnkSub14E798
{
    char padA8[0xA8];
    UnkObj14E798 *mFieldA8; // 0xA8
};

struct UnkOwner14E798
{
    char padDC[0xDC];
    int mFieldDC; // 0xDC
};

UnkObj14E798 *func_0014E798(UnkOwner14E798 *arg0, UnkObj14EFB8 *arg1, UnkObjDef *arg2)
{
    UnkObj14E798 *obj = (UnkObj14E798 *)MemAlloc1BD958(0x24);
    if (obj != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)obj, arg2, 0);
        UnkSub14E798 *t = (UnkSub14E798 *)func_0014EFB8Ret(arg1, arg2);
        obj->mField18 = t;
        t->mFieldA8 = obj;
        obj->mField1C = func_001B0D08(arg1);
        obj->mField20 = arg0;
        ArrayPushBack1BB250(arg0->mFieldDC, (int *)&obj);
    }
    return obj;
}

void ReleaseMatchingEntries14E8F0(UnkObj14E860 *arg0)
{
    UnkInner14E860 *e = arg0->mFieldA8;
    int i = 0;
    if (e != 0)
    {
        int k = i;
        DynArray1BB0D0 *a = e->mField20->mFieldD8;
        while (k < a->GetCount())
        {
            int *p = (int *)ArrayGetElement1BB098(a, k);
            if (p[0] & e->mField1C)
            {
                int v = p[1] - 1;
                do { p[1] = (v <= -1) ? 0 : v; } while (0);
            }
            k++;
        }
    }
}

struct UnkArg14C2D8;
struct UnkSub14C2D8;
void func_0014C2D8(UnkArg14C2D8 *, UnkSub14C2D8 *); // 0x0014C2D8
void Action197AB8At14C3C0(int, int);           // 0x0014C3C0
void ListInit1BD228(void *);                    // 0x001BD228
extern "C" void ListAddTail1BD240__FiP11LNode1BD260(void *, int);
void *CreateTask1BC6A8(void (*)(), int);          // 0x001BC6A8

struct UnkTbl289700
{
    int mField00;
    int (*mFn04)(void *); // 0x04
};

extern UnkTbl289700 data_00289700; // 0x00289700

struct UnkSub14C3E0
{
    void *mField00;     // 0x00
    char mField04[0xC]; // 0x04
    int mField10;       // 0x10
    UnkTbl289700 *mField14; // 0x14
    int mField18;       // 0x18
};

struct UnkLink14C3E0
{
    char pad00[0xC];
    void *mField0C;         // 0x0C
    char pad10[0x4];
    UnkSub14C3E0 *mField14; // 0x14
};

struct UnkObj14C3E0
{
    char pad00[0x70];
    UnkLink14C3E0 *mField70; // 0x70
};

void func_0014C3E0(int unused, UnkObj14C3E0 *arg1)
{
    UnkLink14C3E0 *p = (UnkLink14C3E0 *)CreateTask1BC6A8((void (*)())func_0014C2D8, 0x1C);
    arg1->mField70 = p;
    if (p != 0)
    {
        UnkSub14C3E0 *s = p->mField14;
        asm("");
        do { p->mField0C = (void *)Action197AB8At14C3C0; } while (0);
        s->mField00 = arg1;
        char *t = s->mField04;
        ListInit1BD228(t);
        s->mField10 = 2;
        s->mField14 = &data_00289700;
        s->mField18 = 0;
        if (data_00289700.mFn04 != 0)
            ListAddTail1BD240__FiP11LNode1BD260(t, data_00289700.mFn04(arg1));
    }
}

int CreateParticleNode194DE0(int);

void AddParticleObject14F778(char *arg0, int arg1, int arg2, int arg3)
{
    Mat4x4f sp0;
    int sp40;
    int v = Action182F88(arg3);
    if (v != 0)
    {
        sp40 = CreateParticleNode194DE0(v);
        if (sp40 != 0)
        {
            Mat4x4FromQuat1B3BE8(&sp0, arg1, arg2);
            Mat4x4Copy1B3900((Mat4x4f *)(sp40 + 0x30), &sp0);
            ArrayPushBack1BB250(*(int *)(arg0 + 0xB0), &sp40);
            AddNameTableEntry126620(arg3, sp40, (int)HandleNodeMessage14F730, 0);
        }
    }
}

void func_00126198(int, int, int);
void InitStaticEnvNode14E9D0(void *, int, void *);

void *CreateStaticEnvNode14CDC0(int arg0)
{
    char *p = (char *)MemAllocAligned1BD558(0xF0, 4);
    if (p != 0)
    {
        InitStaticEnvNode14E9D0(p, arg0, MemAllocAligned1BD558(arg0 * 0xD0, 4));
        *(void **)(p + 0xA0) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xA4) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xA8) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xAC) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xB0) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xB4) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xB8) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xBC) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xC4) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xC8) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xCC) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xD4) = ArrayCreate1BB0E0(0xC);
        *(void **)(p + 0xD8) = ArrayCreate1BB0E0(8);
        *(void **)(p + 0xDC) = ArrayCreate1BB0E0(4);
        *(void **)(p + 0xE4) = ArrayCreate1BB0E0(4);
        func_00126198(9, (int)AddStreamFromResource14E708, (int)p);
        func_00126198(0xF, (int)AddKindBit14E760, (int)p);
        *(u32 *)(p + 0xE0) = 0xFFFFFFFF;
    }
    return p;
}

void AddSoundObject14F960(char *arg0, int, const Vec3f *arg2, int arg3)
{
    int *info = (int *)Action182F88(arg3);
    if (info != 0)
    {
        SoundEffect *sp0 = new SoundEffect(info[1], *(f32 *)&info[2], arg2, 0, 1.0f, 1.0f);
        if (sp0 != 0)
        {
            if (info[0] != 0)
                sp0->mFlags2C |= 2;
            sp0->Start1419A0(0);
            ArrayPushBack1BB250(*(int *)(arg0 + 0xB8), (int *)&sp0);
            AddNameTableEntry126620(arg3, (int)sp0, (int)HandleSoundMessage14F918, 0);
        }
    }
}

struct UnkObj14F298
{
    char pad00[0x14];
    void *mField14; // 0x14
    char pad18[0x50];
    int mField68; // 0x68
    int mField6C; // 0x6C
    char pad70[0x10];
};

struct UnkMgr14F298
{
    char pad00[0x9C];
    int mCount9C; // 0x9C
    UnkObj14F298 *mPoolA0; // 0xA0
};

extern int CallIfSet14F128__17UnkCallback14F128iii[];
extern int Method152498__12UnkObj152498[];
extern "C" {
void *memset(void *, int, unsigned int);
void *__builtin_new(unsigned int);
void InitPlacedObjectFromDef1520D8__FP12UnkObj1520D8P12UnkSrc1520D8P9UnkObjDef(UnkObj14F298 *, int *, int);
int func_0016F768(void *, int, int, int, int);
void func_0016F8D0__FPv(int, int);
void func_001F1E40(int, int);
void RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(int);
void AddNameTableEntry126620__Fiiii(int, UnkObj14F298 *, int *, int);
}
int FindResourcesByKind184E28(int, int, int *);
void KeepObjectAwake1F48A0(int);

UnkObj14F298 *func_0014F298(UnkMgr14F298 *arg0, int *arg1, int arg2)
{
    int sp[3];
    UnkObj14F298 *obj = &arg0->mPoolA0[arg0->mCount9C++];
    if (obj != 0)
    {
        InitPlacedObjectFromDef1520D8__FP12UnkObj1520D8P12UnkSrc1520D8P9UnkObjDef(obj, arg1, arg2);
        int phys = 0;
        int field68 = obj->mField68;
        memset(sp, 0, 0xC);
        if (FindResourcesByKind184E28(*arg1, 3, sp) != 0)
        {
            phys = func_0016F768(__builtin_new(0x58), field68, sp[0], sp[1], sp[2]);
            func_0016F8D0__FPv(phys, 0);
            KeepObjectAwake1F48A0(field68);
            func_001F1E40(field68, 0);
            RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(field68);
        }
        obj->mField6C = phys;
        if (phys != 0)
        {
            AddNameTableEntry126620__Fiiii(*arg1, obj, CallIfSet14F128__17UnkCallback14F128iii, 0);
            obj->mField14 = Method152498__12UnkObj152498;
        }
    }
    return obj;
}

extern "C" void *func_001BD558__Fii(int, int);
extern "C" int func_001B07C8(int *, int);
extern "C" int func_0014F010(void *, int *);
extern "C" void func_0016F630__Fi(int, int, int *);

#ifdef NON_MATCHING
// 0x0014CB88: 3 lines of 59 differ: where arg0 is copied for the call to 0x001B07C8.
char *func_0014CB88(char *arg0, UnkObjDef *arg1)
{
    char *obj = (char *)func_001BD558__Fii(0x80, 4);
    if (obj != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)obj, arg1, 0);
        Mat4x4FromQuat1B3BE8(obj + 0x20, (int)(arg0 + 0x24), (int)(arg0 + 0x18));
        *(f32 *)(obj + 0x60) = *(f32 *)(arg0 + 0x24);
        *(f32 *)(obj + 0x64) = *(f32 *)(arg0 + 0x28);
        *(f32 *)(obj + 0x68) = *(f32 *)(arg0 + 0x2C);
        *(f32 *)(obj + 0x6C) = *(f32 *)(arg0 + 0x30);
        do { *(void **)(obj + 0x70) = (void *)func_0014EFB8Ret((UnkObj14EFB8 *)arg0, arg1); } while (0);
        do { *(char **)(*(char **)(obj + 0x70) + 0xA8) = obj; } while (0);
        *(char **)(obj + 0xC) = arg0;
        *(int *)(obj + 0x78) = func_001B07C8((int *)arg0, 0);
        *(int *)(obj + 0x74) = func_0014F010(*(char **)(obj + 0x70), (int *)arg0);
        if (*(int *)(obj + 0x74) != 0)
        {
            int sp[4];
            sp[2] = 0;
            sp[1] = 8;
            sp[0] = 0;
            sp[3] = 0;
            func_0016F630__Fi(*(int *)(obj + 0x74), 8, sp);
        }
    }
    return obj;
}
#endif
// 0x0014DCF0: still differs from the game.
UnkObj14F298 *func_0014DCF0(UnkMgr14F298 *arg0, int *arg1, int arg2)
{
    int sp[3];
    UnkObj14F298 *obj = 0;
    if (func_001B07C8(arg1, 0) == 0)
        goto done;
    obj = &arg0->mPoolA0[arg0->mCount9C++];
    if (obj != 0)
    {
        int phys = 0;
        InitPlacedObjectFromDef1520D8__FP12UnkObj1520D8P12UnkSrc1520D8P9UnkObjDef(obj, arg1, arg2);
        int field68 = obj->mField68;
        memset(sp, 0, 0xC);
        if (FindResourcesByKind184E28(*arg1, 3, sp) != 0)
        {
            phys = func_0016F768(__builtin_new(0x58), field68, sp[0], sp[1], sp[2]);
            func_0016F8D0__FPv(phys, 0);
            KeepObjectAwake1F48A0(field68);
            func_001F1E40(field68, 0);
            RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(field68);
        }
        do { obj->mField6C = phys; } while (0);
        if (phys != 0)
        {
            AddNameTableEntry126620__Fiiii(*arg1, obj, CallIfSet14F128__17UnkCallback14F128iii, 0);
            obj->mField14 = Method152498__12UnkObj152498;
        }
    }
    do {
    *(int **)((char *)obj + 0xC) = arg1;
    *(UnkObj14F298 **)((char *)obj + 0x78) = obj;
    *(int *)((char *)obj + 0x4) |= 0x100;
    } while (0);
done:
    return obj;
}

struct UnkInitials14C720
{
    char c[5];
};

struct UnkScoreEntry14C720
{
    int mField0;
    int score;
    int pos;
    char name[5];
    char pad11[3];
    struct { int s; char n[8]; } top[10];
    int newScore;
    char newName[6];
};


int EnterScoreName14C720(char *arg0, char *arg1)
{
    UnkScoreEntry14C720 *h = (UnkScoreEntry14C720 *)arg0;
    int ret = 0;
    if (*(int *)(arg1 + 0x1C) & 0x80000)
    {
        h->name[++h->pos] = 'A';
        if (h->pos == 5)
        {
            h->newScore = h->score;
            *(UnkInitials14C720 *)h->newName = *(UnkInitials14C720 *)h->name;
            h->newName[5] = 0;
            qsort(h->top, 0xB, 0xC, (int (*)(const void *, const void *))CompareIntsDescending14C910);
            h->name[0] = 'A';
            h->score = 0;
            h->pos = 0;
            u32 i;
            for (i = 1; i < 5U; i++)
                h->name[i] = '.';
            ret = 1;
            h->name[i] = 0;
        }
    }
    if (*(int *)(arg1 + 0x1C) & 0x100000)
    {
        if (h->pos != 0)
        {
            h->name[h->pos] = '.';
            h->pos--;
        }
    }
    if (*(int *)(arg1 + 0x20) & 0x40000000)
    {
        h->name[h->pos]++;
        if ((s8)h->name[h->pos] >= 0x5B)
            h->name[h->pos] = 0x20;
    }
    if (*(int *)(arg1 + 0x20) & 0x10000000)
    {
        h->name[h->pos]--;
        if ((s8)h->name[h->pos] < 0x20)
            h->name[h->pos] = 0x5A;
    }
    return ret;
}

struct UnkObjDef;
extern "C" {
int func_001B08A0(void *);
void *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(int, void *, void *, int);
}

extern "C" void InitEntry14F3D0(void *, void *, int) __asm__("func_0014D950__FPcT0i");

struct UnkEntry14F3D0
{
    u64 data[26];
} __attribute__((aligned(16)));

static inline void SetOwner14F3D0(UnkEntry14F3D0 *entry, char *obj)
{
    *(void **)((char *)entry + 0x64) = obj;
    *(UnkEntry14F3D0 **)(obj + 0xA8) = entry;
}

UnkEntry14F3D0 *AppendNewEntry14F3D0(void *arg0Void, char *arg1, int arg2)
{
    char *arg0 = (char *)arg0Void;
    UnkEntry14F3D0 fresh;
    InitEntry14F3D0(&fresh, arg1, arg2);
    UnkEntry14F3D0 *dst = (UnkEntry14F3D0 *)(*(char **)(arg0 + 0x9C) + (*(int *)(arg0 + 0x98))++ * 0xD0);
    *dst = fresh;
    *(u32 *)((char *)dst + 0x70) = func_001B0D08(arg1) ? (u32)func_001B0D08(arg1) : 0x80000000;
    SetOwner14F3D0(dst, (char *)func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1)));
    return dst;
}

extern int Method14F5D8__12UnkObj14F5D8[];

void *func_0014F618(int *arg0, UnkObjDef *arg1, int arg2)
{
    char *temp_v0 = (char *)MemAlloc1BD958(0x20);
    if (temp_v0 != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)temp_v0, arg1, 0);
        do { *(int *)(temp_v0 + 0) = *arg0; } while (0);
        *(int *)(temp_v0 + 0x18) = arg2;
        int var_s2 = 0;
        int sp[3];
        memset(sp, 0, 0xC);
        if (FindResourcesByKind184E28(*arg0, 3, sp) != 0)
        {
            var_s2 = func_0016F768(__builtin_new(0x58), arg2, sp[0], sp[1], sp[2]);
            func_0016F8D0__FPv(var_s2, 0);
            KeepObjectAwake1F48A0(arg2);
            func_001F1E40(arg2, 0);
            RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(arg2);
        }
        *(int *)(temp_v0 + 0x1C) = var_s2;
        if (var_s2 != 0)
        {
            AddNameTableEntry126620(*arg0, (int)temp_v0, (int)CallIfSet14F128__17UnkCallback14F128iii, 0);
            *(int *)(temp_v0 + 0x14) = (int)Method14F5D8__12UnkObj14F5D8;
        }
    }
    return temp_v0;
}

#ifdef NON_MATCHING
// 2026-12-23: the body was rewritten; 4 of 18 words differ (counts above are older).
int func_0014CAF8(void *arg0Void, u32 arg1)
{
    char *a3;
    *(int *)(8 + ((char *)arg0Void)) = 0;
    ((char *)arg0Void)[0xC] = 'A';
    a3 = 0xC + ((char *)arg0Void);
    do { *(u32 *)(4 + ((char *)arg0Void)) = arg1; } while (0);
    u32 i;
    for (i = 1; !(i >= 5U); i++)
    {
        (a3)[i] = '.';
    }
    a3[i] = 0;
    return *(u32 *)(((char *)arg0Void) + 0x80) < arg1;
}
#endif

struct Unk128_14ED48
{
    char pad[0x80];
} __attribute__((aligned(16)));

struct UnkList14ED48
{
    char mPad00[0x9C];
    int mCount9C;
    Unk128_14ED48 *mItemsA0;
};

// Adds an entry at the end of the array, copied from arg1 if there is one, and returns it.
Unk128_14ED48 *AppendEntry14ED48(void *arg0Void, Unk128_14ED48 *arg1)
{
    UnkList14ED48 *list = (UnkList14ED48 *)arg0Void;
    Unk128_14ED48 *e = &list->mItemsA0[list->mCount9C++];
    if (arg1 != 0)
        *e = *arg1;
    return e;
}

extern "C" int GetCount__14UnkArray1BB0D0(void *);
extern "C" void Destroy__14DynArray1BB0D0(void *);
void MemFree1BD978(void *);
void func_001521C8(void *);
void FreeSubBuffers170A78(void *);

struct UnkObj14ECA0
{
    char pad00[0x9C];
    int mCount9C;
    char *mPtrA0;
    void *mArrA4;
};

void func_0014ECA0(UnkObj14ECA0 *arg0)
{
    int i = 0;
    char *p = arg0->mPtrA0;
    while (i < arg0->mCount9C)
    {
        i++;
        func_001521C8(p);
        p += 0x80;
    }
    arg0->mCount9C = 0;
    for (int j = 0; j < GetCount__14UnkArray1BB0D0(arg0->mArrA4); j++)
    {
        FreeSubBuffers170A78((void *)ArrayGetElement1BB098(arg0->mArrA4, j));
    }
    Destroy__14DynArray1BB0D0(arg0->mArrA4);
    MemFree1BD978(arg0->mPtrA0);
    MemFree1BD978(arg0);
}

extern int Method14F3A8__12UnkObj14F3A8[];
struct UnkEntry14F4B0
{
    u64 data[26];
} __attribute__((aligned(16)));

extern "C" {
void GetObjectTransformNow1F3F30__FPvN20(void *, Vec3f *, Vec3f *);
void func_00208218(Vec3f *);
void func_001F47D0(void *, Vec3f *, Vec3f *);
}

void func_0014F1B0(char *arg0, void *arg1)
{
    Vec3f sp0;
    Vec3f sp10;
    Vec3f sp20;
    Vec3f sp30;
    GetObjectTransformNow1F3F30__FPvN20(arg0, &sp0, &sp10);
    GetObjectTransformNow1F3F30__FPvN20(arg1, &sp20, &sp30);
    sp10.x -= sp30.x;
    sp10.y -= sp30.y;
    sp10.z -= sp30.z;
    func_00208218(&sp10);
    char *p9C = *(char **)(arg0 + 0x9C);
    f32 s = (*(f32 *)(*(char **)((char *)arg1 + 0x9C) + 0x150) - *(f32 *)(p9C + 0x150)) * *(f32 *)(p9C + 0x2C);
    sp10.x *= s;
    sp10.y *= s;
    sp10.z *= s;
    func_001F47D0(arg0, &sp30, &sp10);
}

void func_001B28B0(void *, void *, void *);

extern "C" void InitSceneNodeAt1973A0__Fifff(void *, f32, f32, f32);
extern "C" char Method14C1B8__12UnkObj14C1B8[];

void *CreateScene14C230(int arg0)
{
    char *v0 = (char *)MemAllocAligned1BD558(0xA0, 4);
    if (v0 != 0)
    {
        InitSceneNodeAt1973A0__Fifff(v0, 0.0f, 0.0f, 0.0f);
        do { *(void **)(v0 + 0x18) = Method14C1B8__12UnkObj14C1B8; } while (0);
        do { *(void **)(v0 + 0x20) = (void *)&Nop14C200; } while (0);
        do { *(void **)(v0 + 0x1C) = (void *)&FreeAndReleaseResources14C208; } while (0);
        *(int *)(v0 + 0x94) = 0x100;
        *(int *)(v0 + 0x98) = arg0;
    }
    return v0;
}

void AddEntryAndSort14C970(void *arg0, int arg1, void *arg2)
{
    struct Unk5 { char c[5]; };
    *(int *)((char *)arg0 + 0x8C) = arg1;
    *(Unk5 *)((char *)arg0 + 0x90) = *(Unk5 *)arg2;
    *((char *)arg0 + 0x95) = 0;
    qsort((char *)arg0 + 0x14, 0xB, 0xC, (int (*)(const void *, const void *))CompareIntsDescending14C910);
}

int TestBoxInView1B5980(void *, void *); // 0x001B5980
int ClassifySpherePlanes1B5A68(void *, void *); // 0x001B5A68
extern char data_00265880[];
extern char data_00265910[];

int func_0014FB78(char *arg0)
{
    struct Vec3 { f32 x, y, z; };
    f32 sp[4];
    char sp10[0x40];
    do {
        Vec3 *v = (Vec3 *)(arg0 + 0x50);
        sp[0] = *(f32 *)(arg0 + 0x50);
        sp[1] = v->y;
        sp[2] = v->z;
    } while (0);
    do {
        sp[3] = *(f32 *)(arg0 + 0x60);
    } while (0);
    switch (ClassifySpherePlanes1B5A68(data_00265880, sp))
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        func_001B28B0(sp10, arg0 + 0x8C, arg0 + 0x20);
        switch (TestBoxInView1B5980(data_00265880, sp10))
        {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            switch (TestBoxInView1B5980(data_00265910, sp10))
            {
            case 0:
                return 0;
            case 1:
                return 1;
            case 2:
                return 2;
            }
        }
    }
    return 0;
}

void func_0014C8D8(void *arg0, int arg1, void *arg2)
{
    struct Unk5 { char c[5]; };
    *(int *)arg0 = arg1;
    *(Unk5 *)((char *)arg0 + 4) = *(Unk5 *)arg2;
    *((char *)arg0 + 9) = 0;
}

void func_0014EE98(UnkObj14EE98 *);  // 0x0014EE98
int func_001524D8(void *);           // 0x001524D8

void SceneNodeSetName197468(void *, const char *); // 0x00197468
extern "C" void FreeScene14CF08();                    // 0x0014CF08
extern "C" void UpdateScene14D440();                    // 0x0014D440
extern "C" void UpdateSceneNodes14D788__FPc();               // 0x0014D788
void func_0014FD78(int);                             // 0x0014FD78
extern "C" void func_00150278__Fi();                // 0x00150278

void InitStaticEnvNode14E9D0(void *arg0, int arg1, int arg2)
{
    InitSceneNodeAt1973A0__Fifff(arg0, 0.0f, 0.0f, 0.0f);
    SceneNodeSetName197468(arg0, "static env");
    do { *(void **)((char *)arg0 + 0x20) = (void *)&func_0014FD78; } while (0);
    do { *(void **)((char *)arg0 + 0x18) = (void *)&UpdateScene14D440; } while (0);
    do { *(void **)((char *)arg0 + 0x1C) = (void *)&FreeScene14CF08; } while (0);
    do { *(u16 *)((char *)arg0 + 0x14) |= 0x40; } while (0);
    *(int *)((char *)arg0 + 0x94) = arg1;
    *(int *)((char *)arg0 + 0x9C) = arg2;
    *(f32 *)((char *)arg0 + 0xD0) = 0.0f;
    *(int *)((char *)arg0 + 0xE4) = 0;
    *(int *)((char *)arg0 + 0x98) = 0;
    *(int *)((char *)arg0 + 0xA0) = 0;
    *(int *)((char *)arg0 + 0xA4) = 0;
    *(int *)((char *)arg0 + 0xA8) = 0;
    *(int *)((char *)arg0 + 0xB0) = 0;
    *(int *)((char *)arg0 + 0xB4) = 0;
    *(int *)((char *)arg0 + 0xB8) = 0;
    *(int *)((char *)arg0 + 0xBC) = 0;
    *(int *)((char *)arg0 + 0xC8) = 0;
    *(int *)((char *)arg0 + 0xCC) = 0;
    *(int *)((char *)arg0 + 0xC0) = 0;
    do { *(int *)((char *)arg0 + 0xD4) = 0; } while (0);
    *(int *)((char *)arg0 + 0xD8) = 0;
}

void InitDynamicEnvNode14EBE0(UnkObj14EB68 *arg0, int arg1, void *arg2)
{
    InitSceneNodeAt1973A0__Fifff(arg0, 0.0f, 0.0f, 0.0f);
    SceneNodeSetName197468(arg0, "dynamic env");
    do { *(void **)((char *)arg0 + 0x20) = (void *)&func_00150278__Fi; } while (0);
    do { *(void **)((char *)arg0 + 0x18) = (void *)&UpdateSceneNodes14D788__FPc; } while (0);
    do { *(u16 *)((char *)arg0 + 0x14) |= 0x40; } while (0);
    do { *(void **)((char *)arg0 + 0x1C) = (void *)&func_0014ECA0; } while (0);
    *(int *)((char *)arg0 + 0x94) = 0;
    *(int *)((char *)arg0 + 0x98) = arg1;
    *(void **)((char *)arg0 + 0xA0) = arg2;
    do { *(int *)((char *)arg0 + 0xA4) = 0; } while (0);
    *(int *)((char *)arg0 + 0x9C) = 0;
}

int func_0014F010(int arg0, int *arg1)
{
    int sp[3];
    memset(sp, 0, 0xC);
    int res = 0;
    if (FindResourcesByKind184E28(*arg1, 3, sp) != 0)
    {
        res = func_0016F768(__builtin_new(0x58), arg0, sp[0], sp[1], sp[2]);
        func_0016F8D0__FPv(res, 0);
        KeepObjectAwake1F48A0(arg0);
        func_001F1E40(arg0, 0);
        RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(arg0);
    }
    return res;
}

void CopyEntryTable14CA00(void *arg0, void *arg1)
{
    struct Unk98 { char data[0x98]; };
    *(Unk98 *)arg0 = *(Unk98 *)arg1;
}

// 4/48 diffs at +0x090..+0x0A0 (lwc1/swc1 scheduling of y/z in second Vec3 copy).
extern "C" void InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(void *, int, int); // 0x0014FB08
void MakeOrientedBox1B2640(void *, void *);                          // 0x001B2640

void func_0014D950(char *arg0, char *arg1, int arg2)
{
    InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(arg0, arg2, 0);
    do { *(int *)(arg0 + 0) = *(int *)(arg1 + 0); } while (0);
    Mat4x4FromQuat1B3BE8(arg0 + 0x20, (int)(arg1 + 0x24), (int)(arg1 + 0x18));
    *(int *)(arg0 + 0x64) = 0;
    *(f32 *)(arg0 + 0x60) = *(f32 *)(arg1 + 0x40);
    *(int *)(arg0 + 0x68) = func_001B07C8((int *)arg1, 0);
    *(int *)(arg0 + 0x70) = 0x80000000;
    do { *(int *)(arg0 + 0x6C) = 0; } while (0);
    do {
        f32 *src1 = (f32 *)(arg1 + 0x44);
        f32 *dst1 = (f32 *)(arg0 + 0x74);
        f32 y = src1[1];
        f32 x = *(f32 *)(arg1 + 0x44);
        f32 z = src1[2];
        *(f32 *)(arg0 + 0x74) = x;
        dst1[1] = y;
        dst1[2] = z;
    } while (0);
    do {
        f32 *src2 = (f32 *)(arg1 + 0x50);
        f32 *dst2 = (f32 *)(arg0 + 0x80);
        f32 y = src2[1];
        f32 z = src2[2];
        f32 x = *(f32 *)(arg1 + 0x50);
        *(f32 *)(arg0 + 0x80) = x;
        dst2[1] = y;
        dst2[2] = z;
    } while (0);
    MakeOrientedBox1B2640(arg0 + 0x8C, arg0 + 0x74);
}

int func_0014FC90(char *arg0, void *arg1)
{
    struct Vec3 { f32 x, y, z; };
    f32 sp[4];
    char sp10[0x40];
    do {
        Vec3 *v = (Vec3 *)(arg0 + 0x50);
        sp[0] = *(f32 *)(arg0 + 0x50);
        sp[1] = v->y;
        sp[2] = v->z;
    } while (0);
    do {
        sp[3] = *(f32 *)(arg0 + 0x60);
    } while (0);
    switch (ClassifySpherePlanes1B5A68(arg1, sp))
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        func_001B28B0(sp10, arg0 + 0x8C, arg0 + 0x20);
        switch (TestBoxInView1B5980(arg1, sp10))
        {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        }
    }
    return 0;
}

struct UnkArg14C2D8
{
    char pad00[0x1C];
    f32 mField1C; // 0x1C
};

struct UnkObj14C2D8
{
    char pad00[0xC];
    char mSub0C[0x8]; // 0x0C
    f32 mField14;     // 0x14
    int mField18;     // 0x18
    int mField1C;     // 0x1C: a scene root
};

struct UnkSub14C2D8
{
    UnkObj14C2D8 *mField00; // 0x00
    void *mHead04;          // 0x04: list of scene nodes
    void *mEnd08;           // 0x08
};

void func_00136C20(int, f32);                    // 0x00136C20
extern "C" void func_00115F80(int, void *);      // 0x00115F80
void func_001980E8(void *, f32);                 // 0x001980E8
void func_00197998(void *, f32);                 // 0x00197998
extern "C" void DrawScene19AB00(int);              // 0x0019AB00
void SceneNodeListDraw197A70(void **);           // 0x00197A70
extern f32 data_0025E724;
extern f32 data_0025E728;

void func_0014C2D8(UnkArg14C2D8 *arg0, UnkSub14C2D8 *arg1)
{
    void **list = &arg1->mHead04;
    UnkObj14C2D8 *obj = arg1->mField00;
    func_00136C20((int)obj, arg0->mField1C);
    func_00115F80(obj->mField18, obj->mSub0C);
    func_001980E8((void *)obj->mField1C, obj->mField14);
    func_00197998(list, obj->mField14);
    glViewport(0, 0, FloatToInt(data_0025E724), FloatToInt(data_0025E728));
    DrawScene19AB00(obj->mField1C);
    SceneNodeListDraw197A70(list);
    if (arg1->mHead04 == &arg1->mEnd08)
        EndOwnTask14C488((int)arg0, (UnkObj14C488 *)arg1->mField00);
}

struct UnkObj1BB3E0
{
    void SortArray1BB3E0(int); // 0x001BB3E0
};

#ifdef NON_MATCHING
// 0x0014D2E0 (348 B): 26 aligned diffs (88/87 insns; it was 53). Left: the game keeps &cur->mPos1C and &cur->mDir34 in registers for the copies.
struct UnkRacer14D2E0
{
    char pad0[0x1C];
    Vec3f pos;
    Vec3f mField28;
    Vec3f dir;
    Vec3f mField40;
};

static inline f32 Length14D2E0(const Vec3f *v) { return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); }
static inline void Normalize14D2E0(Vec3f *v) { f32 len = Length14D2E0(v); if (len > 0.00001f) { f32 inv = 1.0f / len; v->x *= inv; v->y *= inv; v->z *= inv; } }
static inline void FlatDirection14D2E0(Vec3f *d, const Vec3f *a, const Vec3f *b) { d->Set(a->x - b->x, 0.0f, a->z - b->z); }

void func_0014D2E0(char *arg0)
{
    (*(UnkObj1BB3E0 **)(arg0 + 0xAC))->SortArray1BB3E0((int)CompareByPhysics14E6D8);
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(void **)(arg0 + 0xAC)); i++)
    {
        UnkRacer14D2E0 *cur = *(UnkRacer14D2E0 **)ArrayGetElement1BB098(*(void **)(arg0 + 0xAC), i);
        UnkRacer14D2E0 **next = (UnkRacer14D2E0 **)ArrayGetElement1BB098(*(void **)(arg0 + 0xAC), i + 1);
        if (next != 0)
        {
            UnkRacer14D2E0 *n = *next;
            FlatDirection14D2E0(&cur->dir, &n->pos, &cur->pos);
            Normalize14D2E0(&cur->dir);
            do { Vec3f *to_ = &n->mField40; to_->x = cur->dir.x; to_->y = cur->dir.y; to_->z = cur->dir.z; } while (0); do { Vec3f *to_ = &n->mField28; to_->x = cur->pos.x; to_->y = cur->pos.y; to_->z = cur->pos.z; } while (0);
        }
    }
}
#endif

int GetObjectFlagsFromDef14FAD0(int arg0)
{
    unsigned long f = (arg0 & 1) ? 0 : 8;
    f = (int)f;
    if (arg0 & 8)
        f |= 2;
    return (int)f;
}

struct UnkMgr14F4B0
{
    char pad00[0x98];
    int mCount98;
    UnkEntry14F4B0 *mPool9C;
};

struct UnkObj14F4B0
{
    char pad00[0x14];
    int *mMethod14;
    char pad18[0x54];
    int mBody6C;
    int mStream70;
};

static inline u32 GetStreamOrNone14F4B0(int *def)
{
    return func_001B0D08(def) ? (u32)func_001B0D08(def) : 0x80000000;
}

static inline int FindBody14F4B0(int id)
{
    int found[3];
    int body = 0;
    memset(found, 0, 0xC);
    if (FindResourcesByKind184E28(id, 3, found) != 0)
        body = CreateTrackPlayerNode18BE68(found[0], found[1], found[2]);
    return body;
}

// Takes the next object of the pool, fills it from its definition and gives it its stream and its physics body.
UnkObj14F4B0 *AddPoolObject14F4B0(UnkMgr14F4B0 *arg0, int *def, int arg2)
{
    UnkEntry14F4B0 fresh;
    func_0014D950((char *)&fresh, (char *)def, arg2);
    UnkEntry14F4B0 *slot = &arg0->mPool9C[arg0->mCount98++];
    *slot = fresh;
    UnkObj14F4B0 *obj = (UnkObj14F4B0 *)slot;
    *(u32 *)&obj->mStream70 = GetStreamOrNone14F4B0(def);
    obj->mBody6C = FindBody14F4B0(*def);
    if (obj->mBody6C)
    {
        AddNameTableEntry126620__Fiiii(*def, (UnkObj14F298 *)obj, CallIfSet14F128__17UnkCallback14F128iii, 0);
        obj->mMethod14 = Method14F3A8__12UnkObj14F3A8;
    }
    return obj;
}

extern "C" {
void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, void *);
void UpdateParticleEmitter192820__FPvf(void *, f32);
void func_00152278__FPc(void *);
void func_00170B30__Fif(void *, f32);
void *ArrayGetElement1BB098__FPvi__FPvi(void *, int);
void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
void Mat4x4Copy1B3900__FPvT0(void *, void *);
}

struct UnkNode14D788
{
    int mPad00;
    int mFlags04;
    char pad08[0x18];
    f32 mMat20[16];
    f32 mTime60;
    int mPad64;
    int mPhysics68;
    char pad6C[8];
    UnkNode14D788 *mNext74;
    int mPad78;
    char *mParticles7C;
};

struct UnkScene14D788
{
    char pad00[0x10];
    f32 mStep10;
    char pad14[0x88];
    int mCount9C;
    UnkNode14D788 *mNodesA0;
    void *mListA4;
};

#ifdef NON_MATCHING
static inline void PoseToMatrix14D788(void *mat, void *rot, void *pos)
{
    Mat4x4FromQuat1B3BE8__FPvii(mat, rot, pos);
}

// Moves the nodes of the scene to their physics objects, runs their particles and deletes the ones whose time is over.
// 0x0014D788: 8 instructions apart. The inline call to Mat4x4FromQuat1B3BE8 is what takes 0.0f and the flag mask out of the inner loop.
void UpdateSceneNodes14D788(UnkScene14D788 *arg0)
{
    func_0014EE98((UnkObj14EE98 *)arg0);
    UnkNode14D788 *list = arg0->mNodesA0;
    for (int i = 0; i < arg0->mCount9C; i++, list++)
    {
        UnkNode14D788 *node = list;
        while (node != 0)
        {
            if ((node->mFlags04 & 0x40) == 0)
            {
                if (node->mPhysics68 != 0 && func_001524D8(node) != 0)
                {
                    Vec4f q;
                    Vec3f at;
                    Vec3f pos;
                    Vec4f rot;
                    GetObjectTransformNow1F3F30__FiPvT1(node->mPhysics68, &q, &at);
                    pos = at;
                    do
                    {
                        rot.x = q.x;
                        rot.y = q.y;
                        rot.z = q.z;
                        rot.w = -q.w;
                    } while (0);
                    PoseToMatrix14D788(node->mMat20, &rot, &pos);
                }
                if (node->mParticles7C != 0)
                {
                    Mat4x4Copy1B3900__FPvT0(node->mParticles7C + 0x30, node->mMat20);
                    UpdateParticleEmitter192820__FPvf(node->mParticles7C, arg0->mStep10);
                }
            }
            if (node->mFlags04 & 0x200)
            {
                if (node->mTime60 <= 0.0f)
                {
                    if ((node->mFlags04 & 3) == 0)
                    {
                        node->mFlags04 &= 0xFFFFFDFF;
                        func_00152278__FPc(node);
                        node = 0;
                    }
                }
                else
                    node->mTime60 -= arg0->mStep10;
            }
            if (node == 0)
                break;
            node = node->mNext74;
        }
    }
    for (int j = 0; j < GetCount__14UnkArray1BB0D0(arg0->mListA4); j++)
        func_00170B30__Fif(ArrayGetElement1BB098__FPvi__FPvi(arg0->mListA4, j), arg0->mStep10);
}

extern "C" {
int FindStreamEntry10_1B0AC0__FPv(void *);
int FindStreamEntry6_1B0A10__FPv(void *);
void *RegisterGap1843A8__FiP9UnkObjDefPc(int, int, void *);
void *__builtin_new(unsigned int);
void *func_0010FDD8__FPcT0iPf(void *, void *, int, int);
void *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(int, void *, void *, int);
void func_00126620__Fiiii(int, void *, void *, int);
void *func_001437D0__FiP9UnkObjDefP12UnkObj1437D0(int, int, void *);
void *func_001439F8__FiP9UnkObjDefP12UnkObj1437D0(int, int, void *);
void *func_0014EFB8__FP12UnkObj14EFB8P9UnkObjDef(void *, int);
void InitEnvObjWithDef14FB08__FPvii(void *, int, int);
void *func_001622F8__FP12UnkObj1621F8P12UnkArg1622F8P14FlockDef161F38(void *, void *, int);
void *InitHeightGrid163A50(void *, void *, int);
void func_0016F8D0__FPv(int, int);
void *CreateObjectAtPhysics16FCF0__FiiPc(int, int, void *);
void func_00170CB8__FPci(void *, int);
int func_00184E28__FiiPi(int, int, int *);
int func_001B08A0(void *);
void func_001BB250__FiPv(void *, void **);
void func_001F3470__FP22IVP_Real_Object_Fields(void *);
void func_001F48A0__Fi(void *);
void *memset(void *, int, unsigned int);
}

static void *MakeEntity14DE38(char *arg1, int arg2, void *physObj)
{
    char *ent = (char *)MemAlloc1BD958(0x20);
    if (!ent)
        return 0;
    InitEnvObjWithDef14FB08__FPvii(ent, arg2, 0);
    *(int *)ent = *(int *)arg1;
    *(void **)(ent + 0x18) = physObj;
    int col = 0;
    int info[3];
    memset(info, 0, 0xC);
    if (func_00184E28__FiiPi(*(int *)arg1, 3, info))
    {
        col = func_0016F768(__builtin_new(0x58), (int)physObj, info[0], info[1], info[2]);
        func_0016F8D0__FPv(col, 0);
        func_001F48A0__Fi(physObj);
        func_001F1E40((int)physObj, 0);
        func_001F3470__FP22IVP_Real_Object_Fields(physObj);
    }
    *(int *)(ent + 0x1C) = col;
    if (col)
    {
        func_00126620__Fiiii(*(int *)arg1, ent, CallIfSet14F128__17UnkCallback14F128iii, 0);
        *(void **)(ent + 0x14) = Method14F5D8__12UnkObj14F5D8;
    }
    return ent;
}

extern "C" void func_0014DE38(char *arg0, char *arg1, int arg2)
{
    switch (*(u32 *)(arg1 + 8))
    {
    case 0xB66091F2:
    {
        int a = Action182F88(*(int *)arg1);
        void *p = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1));
        if (a && p)
        {
            void *o = func_001439F8__FiP9UnkObjDefP12UnkObj1437D0(a, arg2, p);
            if (o) func_001BB250__FiPv(*(void **)(arg0 + 0xC8), &o);
            void *e = MakeEntity14DE38(arg1, arg2, p);
            func_001BB250__FiPv(*(void **)(arg0 + 0xE4), &e);
        }
        break;
    }
    case 0xE7F92207:
    {
        int info[3];
        memset(info, 0, 0xC);
        int r = 0;
        if (func_00184E28__FiiPi(*(int *)arg1, 3, info))
            r = CreateTrackPlayerNode18BE68(info[0], info[1], info[2]);
        func_00170CB8__FPci(arg1, r);
        break;
    }
    case 0x8BE4F9DD:
    {
        int se = FindStreamEntry10_1B0AC0__FPv(arg1);
        if (se)
        {
            void *o = func_0010FDD8__FPcT0iPf(__builtin_new(0x190), arg1, arg2, se);
            func_001BB250__FiPv(*(void **)(arg0 + 0xA4), &o);
        }
        break;
    }
    case 0xFB3314DA:
    {
        int se = FindStreamEntry6_1B0A10__FPv(arg1);
        if (se)
        {
            void *o = InitHeightGrid163A50(__builtin_new(0x130), arg1, se);
            func_001BB250__FiPv(*(void **)(arg0 + 0xA0), &o);
        }
        break;
    }
    case 0x9E3A2F6D:
    {
        void *p = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1));
        if (p)
        {
            void *o = RegisterGap1843A8__FiP9UnkObjDefPc(*(int *)(arg1 + 0x10), arg2, p);
            if (o) func_001BB250__FiPv(*(void **)(arg0 + 0xA8), &o);
            void *e = MakeEntity14DE38(arg1, arg2, p);
            func_001BB250__FiPv(*(void **)(arg0 + 0xE4), &e);
        }
        break;
    }
    case 0xF00F7BE:
    {
        void *p = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1));
        if (p)
        {
            void *o = CreateObjectAtPhysics16FCF0__FiiPc(*(int *)(arg1 + 0x10), arg2, p);
            if (o) func_001BB250__FiPv(*(void **)(arg0 + 0xAC), &o);
            void *e = MakeEntity14DE38(arg1, arg2, p);
            func_001BB250__FiPv(*(void **)(arg0 + 0xE4), &e);
        }
        break;
    }
    case 0x769B31E2:
    {
        int a = Action182F88(*(int *)arg1);
        if (a)
        {
            void *o = func_001622F8__FP12UnkObj1621F8P12UnkArg1622F8P14FlockDef161F38(__builtin_new(0xA0), arg1, a);
            if (o) func_001BB250__FiPv(*(void **)(arg0 + 0xC4), &o);
        }
        break;
    }
    case 0x7207CC75:
    {
        int a = Action182F88(*(int *)arg1);
        void *p = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1));
        if (a && p)
        {
            void *o = func_001437D0__FiP9UnkObjDefP12UnkObj1437D0(a, arg2, p);
            if (o) func_001BB250__FiPv(*(void **)(arg0 + 0xCC), &o);
            void *e = MakeEntity14DE38(arg1, arg2, p);
            func_001BB250__FiPv(*(void **)(arg0 + 0xE4), &e);
        }
        break;
    }
    case 0xD7A12492:
    {
        char *ent = (char *)MemAlloc1BD958(0x24);
        if (ent)
        {
            InitEnvObjWithDef14FB08__FPvii(ent, arg2, 0);
            char *o = (char *)func_0014EFB8__FP12UnkObj14EFB8P9UnkObjDef(arg1, arg2);
            *(char **)(ent + 0x18) = o;
            *(char **)(o + 0xA8) = ent;
            *(int *)(ent + 0x1C) = func_001B0D08(arg1);
            *(char **)(ent + 0x20) = arg0;
            void *ep = ent;
            func_001BB250__FiPv(*(void **)(arg0 + 0xDC), &ep);
        }
        break;
    }
    default:
    {
        char *p = (char *)func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, arg1 + 0x18, arg1 + 0x24, func_001B08A0(arg1));
        if (p)
        {
            void *e = MakeEntity14DE38(arg1, arg2, p);
            func_001BB250__FiPv(*(void **)(arg0 + 0xE4), &e);
            *(void **)(p + 0xA8) = e;
        }
        break;
    }
    }
}
#endif

extern "C" f32 GetPlayersCenter14A4D8__FPcPf(void *, f32 *);
extern "C" f32 func_00247260__Ff(f32);

struct UnkBody14C060
{
    int mField00;
    Vec3f mPos04;
    f32 mPad10[4];
    f32 mRadius20;
    f32 mMin24;
    f32 mMax28;
    char mPad2C[8];
    f32 mFov34;
    f32 mAspect38;
};

struct UnkObj14C060
{
    char mPad00[0x9C];
    UnkBody14C060 *mField9C;
};

void FitCameraToObjects14C060(void *arg0Void)
{
    UnkObj14C060 *arg0 = (UnkObj14C060 *)arg0Void;
    Vec3f pos;
    f32 size = GetPlayersCenter14A4D8__FPcPf(arg0, &pos.x);
    do { arg0->mField9C->mField00 = 0; } while (0);
    f32 x = pos.x;
    f32 y = pos.y;
    f32 z = pos.z;
    arg0->mField9C->mPos04.Set(x, y, z);
    do { arg0->mField9C->mMin24 = -0.5235988f; } while (0);
    do { arg0->mField9C->mMax28 = 1.0471976f; } while (0);
    size /= func_00247260__Ff(arg0->mField9C->mFov34 * arg0->mField9C->mAspect38 * 0.008726647f);
    do { arg0->mField9C->mRadius20 = size > 25.0f ? size : 25.0f; } while (0);
}

struct UnkRef14FB08
{
    int mField00;
    int mFlags04;
    void *mDef08;
    int mField0C;
    int mField10;
    int mField14;
};

struct UnkDefFlags14FB08
{
    char mPad00[0x28];
    int mFlags28;

    long GetBit8() { return (mFlags28 & 1) ? 0 : 8; }

    int GetKind()
    {
        int bit8 = GetBit8();
        long kind = bit8;
        if (mFlags28 & 8)
            kind |= 2;
        return kind;
    }
};

// Starts an object with its definition, whose flags give the ones of the object.
void InitEnvObjWithDef14FB08(void *arg0Void, int arg1, int arg2)
{
    UnkRef14FB08 *arg0 = (UnkRef14FB08 *)arg0Void;
    arg0->mField00 = 0;
    int flags;
    if (arg1)
        flags = ((UnkDefFlags14FB08 *)arg1)->GetKind();
    else
        flags = 0;
    arg0->mFlags04 = flags | 1;
    arg0->mDef08 = (void *)arg1;
    do { arg0->mField0C = 0; } while (0);
    do { arg0->mField14 = 0; } while (0);
    do { arg0->mField10 = 0; } while (0);
}

extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
extern "C" void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, void *);

struct UnkObj14CD28
{
    int mField00;
    int mFlags04;
    char mPad08[0x18];
    char mMatrix20[0x40];
    Vec4f mRot60;
    int mPhysics70;
};

// Copies the position and the rotation of the physics object to the matrix of the object.
void CopyPhysicsTransformToMatrix14CD28(void *arg0Void, f32 dt)
{
    UnkObj14CD28 *arg0 = (UnkObj14CD28 *)arg0Void;
    if (arg0->mFlags04 & 8)
    {
        Vec4f rot;
        Vec4f pos;
        Vec3f p;
        KeepObjectAwake1F48A0(arg0->mPhysics70);
        GetObjectTransformNow1F3F30__FiPvT1(arg0->mPhysics70, &rot, &pos);
        do
        {
            p.x = pos.x;
            p.y = pos.y;
            p.z = pos.z;
        } while (0);
        do
        {
            arg0->mRot60.x = rot.x;
            arg0->mRot60.y = rot.y;
            arg0->mRot60.z = rot.z;
            arg0->mRot60.w = -rot.w;
        } while (0);
        Mat4x4FromQuat1B3BE8__FPvii(arg0->mMatrix20, &arg0->mRot60, &p);
    }
}

struct UnkFlags14F820
{
    u8 mFlags00;
};

void ToggleFlag1_14F820(UnkFlags14F820 *arg0, int arg1, int arg2)
{
    switch (arg2)
    {
        case 4:
        arg0->mFlags00 |= 1;
        break;
        case 5:
        arg0->mFlags00 &= ~1;
        break;
    }
}

#include "common/vu0.h"

struct UnkCore14DA10
{
    char pad00[0x2C];
    f32 mField2C;
    char pad30[0x80];
    Vec4f mVelB0;
    Vec4f mPosC0;
};

struct UnkChain14DA10;

struct UnkBody14DA10
{
    char pad00[0x8C];
    u32 mFlags8C;
    char pad90[0xC];
    UnkCore14DA10 *mCore9C;
    char padA0[8];
    UnkChain14DA10 *mOwnerA8;
};

struct UnkChain14DA10
{
    int mField00;
    int mFlags04;
    char pad08[0x60];
    UnkBody14DA10 *mBody68;
    char pad6C[4];
    int mField70;
    UnkChain14DA10 *mNext74;
};

void CreateObjectChain151DC8(void *, int);      // 0x00151DC8
extern "C" void AddToCoreVec901F4768__FiPf(void *, void *);
extern "C" void func_001F47D0__FiP5Vec3fT1(void *, void *, void *);
extern "C" void PushTo259F48115E48__Fi(void *);

static inline f32 RandomSign14DA10()
{
    return (f32)(rand() % 101 - 50) * 0.02f;
}

#ifdef NON_MATCHING
// 0x0014DA10: same length, 13 lines: only the constant 0.0001f * 10.0f, which the game loads after the other four of the loop
// (in $f25) and this version second.
// Breaks an object into the pieces of its definition and throws them with part of the speed of what hit it.
void func_0014DA10(UnkBody14DA10 *arg0, UnkBody14DA10 *arg1)
{
    UnkChain14DA10 *owner = arg0->mOwnerA8;
    if (owner->mFlags04 & 0x100)
    {
        owner->mField70 = 0;
        CreateObjectChain151DC8(owner, 0);
        for (UnkChain14DA10 *piece = owner->mNext74; piece != 0; piece = piece->mNext74)
        {
            Vec3f at;
            VuVec push;
            Vec3f spin;
            at.Set(arg0->mCore9C->mPosC0.x, arg0->mCore9C->mPosC0.y, arg0->mCore9C->mPosC0.z);
            int rx = rand();
            f32 kx = arg1->mCore9C->mVelB0.x * 0.0001f;
            f32 x = (f32)(rx % 10001) * kx;
            int ry = rand();
            f32 ky = 10.0f * 0.0001f;
            f32 y = (f32)(ry % 10001) * ky;
            int rz = rand();
            f32 kz = arg1->mCore9C->mVelB0.z * 0.0001f;
            f32 z = (f32)(rz % 10001) * kz;
            ((Vec3f *)&push)->Set(x, y, z);
            VuAddScaled(&push, &push, &arg1->mCore9C->mVelB0, 0.4f);
            f32 mass = piece->mBody68->mCore9C->mField2C;
            ((Vec3f *)&push)->Set(push.x * mass, push.y * mass, push.z * mass);
            f32 sx = RandomSign14DA10();
            f32 sy = RandomSign14DA10();
            f32 sz = RandomSign14DA10();
            spin.Set(sx * 10.0f, sy * 10.0f, sz * 10.0f);
            func_001F47D0__FiP5Vec3fT1(piece->mBody68, &at, &push);
            AddToCoreVec901F4768__FiPf(piece->mBody68, &spin);
        }
        do
        {
            arg0->mFlags8C &= 0xFFFFFFEF;
            arg1->mFlags8C &= 0xFFFFFFEF;
        } while (0);
        PushTo259F48115E48__Fi(owner->mBody68);
        owner->mBody68 = 0;
        do
        {
        } while (0);
    }
}
#endif

extern "C" {
void ActionMemFree18BF80__FPv(void *);
void Destroy165D28__FP12UnkObj165D28i(void *, int);
void Destroy180EA8__12UnkObj180EA8(void *);
void Destroy194EC0__14UnkObj147398_M(void *);
void DestroyEnvObj143840__FP6EnvObj(void *);
void DestroySoundEffect141950__FPvi(void *, int);
void Destroy__14UnkArray1BB0D0(void *);
void EnvObjCleanup14FB70__FP6EnvObj(void *);
void FreeEnvObj143A68__FP6EnvObj(void *);
void FreeEnvObj16FDB8__FP6EnvObj(void *);
void FreeEnvObj184480__FP6EnvObj(void *);
int GetCount__14UnkArray1BB0D0(void *);
void func_0010FF58__FP6EnvObji(void *, int);
void func_001638A8__FP12UnkObj163918i(void *, int);
void func_00164E68__FP12UnkObj164E68i(void *, int);
void DestroyItemArray168270__FPci(void *, int);
}

struct UnkItem14CF08
{
    char pad00[0x6C];
    void *mField6C;
    char pad70[0x60];
};

struct UnkBody14CF08
{
    char pad00[0x18];
    void *mPhysics18;
};

struct UnkEnv14CF08
{
    char pad00[0x98];
    int mCount98;
    UnkItem14CF08 *mItems9C;
    void *mArrayA0;
    void *mArrayA4;
    void *mArrayA8;
    void *mArrayAC;
    void *mArrayB0;
    void *mArrayB4;
    void *mArrayB8;
    void *mArrayBC;
    void *mObjC0;
    void *mArrayC4;
    void *mArrayC8;
    void *mArrayCC;
    void *mFieldD0;
    void *mArrayD4;
    void *mArrayD8;
    void *mArrayDC;
    void *mFieldE0;
    void *mArrayE4;
};

// Frees every object of the scene, list by list, and the scene.
extern "C" void FreeScene14CF08(void *envVoid)
{
    UnkEnv14CF08 *env = (UnkEnv14CF08 *)envVoid;
    int i;
    int j;
    UnkItem14CF08 *item = env->mItems9C;
    for (j = 0; j < env->mCount98; j++)
    {
        if (item->mField6C != 0)
            ActionMemFree18BF80__FPv(item->mField6C);
        EnvObjCleanup14FB70__FP6EnvObj(item);
        item++;
    }
#define DELETE_ALL_14CF08(array, destroy) \
    for (i = 0; i < GetCount__14UnkArray1BB0D0(array); i++) \
    { \
        void *obj = *(void **)ArrayGetElement1BB098__FPvi__FPvi(array, i); \
        if (obj != 0) \
            destroy(obj, 3); \
    } \
    Destroy__14UnkArray1BB0D0(array);
#define FREE_ALL_14CF08(array, release) \
    for (i = 0; i < GetCount__14UnkArray1BB0D0(array); i++) \
        release(*(void **)ArrayGetElement1BB098__FPvi__FPvi(array, i)); \
    Destroy__14UnkArray1BB0D0(array);
    DELETE_ALL_14CF08(env->mArrayA0, func_00164E68__FP12UnkObj164E68i)
    DELETE_ALL_14CF08(env->mArrayA4, func_0010FF58__FP6EnvObji)
    FREE_ALL_14CF08(env->mArrayA8, FreeEnvObj184480__FP6EnvObj)
    FREE_ALL_14CF08(env->mArrayAC, FreeEnvObj16FDB8__FP6EnvObj)
    FREE_ALL_14CF08(env->mArrayB0, Destroy194EC0__14UnkObj147398_M)
    DELETE_ALL_14CF08(env->mArrayB4, DestroyItemArray168270__FPci)
    DELETE_ALL_14CF08(env->mArrayB8, DestroySoundEffect141950__FPvi)
    FREE_ALL_14CF08(env->mArrayBC, Destroy180EA8__12UnkObj180EA8)
    DELETE_ALL_14CF08(env->mArrayC4, func_001638A8__FP12UnkObj163918i)
    FREE_ALL_14CF08(env->mArrayC8, FreeEnvObj143A68__FP6EnvObj)
    FREE_ALL_14CF08(env->mArrayCC, DestroyEnvObj143840__FP6EnvObj)
    Destroy__14UnkArray1BB0D0(env->mArrayD4);
    for (j = 0; j < GetCount__14UnkArray1BB0D0(env->mArrayDC); j++)
    {
        UnkBody14CF08 *body = (UnkBody14CF08 *)*(void **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayDC, j);
        PhysicsRelease1F3A70(body->mPhysics18);
        MemFree1BD978(body);
    }
    Destroy__14UnkArray1BB0D0(env->mArrayDC);
    Destroy__14UnkArray1BB0D0(env->mArrayD8);
    if (env->mObjC0 != 0)
        Destroy165D28__FP12UnkObj165D28i(env->mObjC0, 3);
    FREE_ALL_14CF08(env->mArrayE4, MemFree1BD978)
    MemFree1BD978(env->mItems9C);
    MemFree1BD978(env);
}

struct UnkItem14D440
{
    char pad00[0x20];
    char mData20[0x4C];
    int mAnim6C;
    char pad70[0x60];
};

struct UnkMask14D440
{
    int mMask00;
    int mCount04;
};

struct UnkEnv14D440
{
    char pad00[0x10];
    f32 mStep10;
    char pad14[0x84];
    int mCount98;
    UnkItem14D440 *mItems9C;
    void *mArrayA0;
    void *mArrayA4;
    void *mFieldA8;
    void *mFieldAC;
    void *mArrayB0;
    void *mArrayB4;
    void *mArrayB8;
    void *mArrayBC;
    void *mObjC0;
    void *mArrayC4;
    void *mFieldC8;
    void *mFieldCC;
    f32 mTimeD0;
    void *mArrayD4;
    void *mArrayD8;
    void *mFieldDC;
    int mMaskE0;
};

extern "C" void func_0018BAB8__FP12UnkObj18BAB8Pcf(int, void *, f32);
extern "C" void func_00163ED0(void *, f32);
extern "C" void func_0010EA50(void *, f32);
extern "C" void func_00167878(void *, f32);
extern "C" void Nop180EE8__Fv(void *, f32);
extern "C" void func_001626C8(void *, f32);
extern "C" void func_00165828(void *, f32);
extern "C" void TickFrameSequence1B0F90__FP12UnkObj1B0F90f(void *, f32);

static inline int IsRandom14D440(SoundEffect *sound)
{
    return sound->mFlags2C & 2;
}

static inline int IsBlocked14D440(SoundEffect *sound)
{
    return sound->mFlags2C & 0x20;
}

// Advances the objects of a scene by its time step, list by list. The sounds of list B8 with flag 2 and without 0x20
// start at random. Then collects in mMaskE0 the masks of list D8 whose count is not 0.
extern "C" void UpdateScene14D440(void *envVoid)
{
    UnkEnv14D440 *env = (UnkEnv14D440 *)envVoid;
    env->mTimeD0 += env->mStep10;
    for (int i = 0; i < env->mCount98; i++)
    {
        UnkItem14D440 *item = &env->mItems9C[i];
        if (item->mAnim6C != 0)
            func_0018BAB8__FP12UnkObj18BAB8Pcf(item->mAnim6C, item->mData20, env->mStep10);
    }
#define UPDATE_ALL_14D440(array, update) \
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(array); i++) \
        update(*(void **)ArrayGetElement1BB098__FPvi__FPvi(array, i), env->mStep10);
    UPDATE_ALL_14D440(env->mArrayA0, func_00163ED0)
    UPDATE_ALL_14D440(env->mArrayA4, func_0010EA50)
    UPDATE_ALL_14D440(env->mArrayB0, UpdateParticleEmitter192820__FPvf)
    UPDATE_ALL_14D440(env->mArrayB4, func_00167878)
    UPDATE_ALL_14D440(env->mArrayBC, Nop180EE8__Fv)
    UPDATE_ALL_14D440(env->mArrayC4, func_001626C8)
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayD4); i++)
        TickFrameSequence1B0F90__FP12UnkObj1B0F90f(ArrayGetElement1BB098__FPvi__FPvi(env->mArrayD4, i), env->mStep10);
    for (int j = 0; j < GetCount__14UnkArray1BB0D0(env->mArrayB8); j++)
    {
        SoundEffect *sound = *(SoundEffect **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayB8, j);
        if (!IsBlocked14D440(sound) && IsRandom14D440(sound) && (rand() % 10001) * 0.0001f < env->mStep10 * 0.1f)
            sound->Start1419A0(0);
    }
    if (env->mObjC0 != 0)
        func_00165828(env->mObjC0, env->mStep10);
    env->mMaskE0 = 0;
    void *masks = env->mArrayD8;
    env->mMaskE0 |= 0x80000000;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(masks); i++)
    {
        UnkMask14D440 *mask = (UnkMask14D440 *)ArrayGetElement1BB098__FPvi__FPvi(masks, i);
        if (mask->mCount04 > 0)
            env->mMaskE0 |= mask->mMask00;
    }
}

extern "C" void AddToDrawList150CE0__FiPvP7Mat4x4f(int, void *, void *);
extern "C" void AddToDrawList2_151130__FiPvT1iT1(int, void *, void *, int, void *);
extern "C" int GetGlobal2659D0_198D28__Fv();
extern "C" int GetTable2B2500198D38__Fi(int);
extern "C" void *GetPtrC0_198D18__Fi(int);
extern "C" void DrawReflectedObject68_150668__FPci(char *, int);
extern "C" void Action10EF48__Fv();
extern "C" void func_001650C0__Fv();
extern "C" void Action164B40_1650E0__Fv();
extern "C" void *GetPtrB0_164F88__Fi(void *);
extern "C" void DrawParticleNode193100__FPv(void *);
extern "C" void func_00168318__Fv();
extern "C" void *GetPtr50_180EE0__Fi(void *);
extern "C" void *GetPtr30_180ED8__Fi(void *);
extern "C" void DrawModelAndSprites180B98__FPv(void *);
extern "C" void ActionDrawModelsAtPlaces163A30__FP12UnkObj163698(void *);
extern "C" void Action165430_165E58__Fv();

#ifdef NON_MATCHING
// 0x0014FD78: 31 lines, 5 instructions short. The game takes the 1 and 2 of the first `switch` out of the loop ($fp, $s7) and ours loads them
// each time: GCC does it if the loop has about 14 instructions less, or if they are variables (`kind == one`, but then the tree of the
// switch is lost). The last `beqz` also has `lq $ra` in its slot in the game. Everything else matches.
void func_0014FD78(int envArg)
{
    struct Vec3 { f32 x, y, z; };
    UnkEnv14D440 *env = (UnkEnv14D440 *)envArg;
    UnkItem14D440 *item = env->mItems9C;
    for (int i = 0; i < env->mCount98; i++)
    {
        if (*(int *)((char *)item + 0x70) & env->mMaskE0)
        {
            int flags = 0;
            switch (func_0014FB78((char *)item))
            {
            case 0:
                break;
            case 1:
                flags = 4;
            case 2:
                int *model = *(int **)((char *)item + 0x68);
                AddToDrawList150CE0__FiPvP7Mat4x4f(flags | ((*model >> 0xF) & 1), model, item->mData20);
                if (!(**(int **)((char *)item + 0x68) & 0x8000) || *(int *)((char *)item + 0x64) != 0)
                {
                    for (int j = 0; j < GetGlobal2659D0_198D28__Fv(); j++)
                    {
                        int r = GetTable2B2500198D38__Fi(j);
                        if (r != 0)
                        {
                            switch (func_0014FC90((char *)item, GetPtrC0_198D18__Fi(r)))
                            {
                            case 0:
                                break;
                            case 1:
                            case 2:
                                AddToDrawList2_151130__FiPvT1iT1(0x200, (void *)&DrawReflectedObject68_150668__FPci, item, r, (char *)item + 0x50);
                                break;
                            }
                        }
                    }
                }
                break;
            }
        }
        item++;
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayA4); i++)
    {
        char **slot = (char **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayA4, i);
        switch (ClassifySpherePlanes1B5A68(data_00265880, *slot + 0xCC))
        {
        case 0:
            break;
        case 1:
        case 2:
            AddToDrawList150FD0(1, (void *)&Action10EF48__Fv, *slot, *slot + 0xC0);
            break;
        }
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayA0); i++)
    {
        char **slot = (char **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayA0, i);
        if (*(int *)(*slot + 0x18) & env->mMaskE0)
        {
            switch (ClassifySpherePlanes1B5A68(data_00265880, *slot + 4))
            {
            case 0:
                break;
            case 1:
            case 2:
                AddToDrawList150FD0(1, (void *)&func_001650C0__Fv, *slot, GetPtrB0_164F88__Fi(*slot));
                AddToDrawList150FD0(0x10, (void *)&Action164B40_1650E0__Fv, *slot, GetPtrB0_164F88__Fi(*slot));
                break;
            }
        }
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayB0); i++)
    {
        char **slot = (char **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayB0, i);
        f32 ball[4];
        do
        {
            Vec3 *v = (Vec3 *)*slot;
            f32 x = v->x;
            f32 y = v->y;
            f32 z = v->z;
            ball[0] = x;
            ball[1] = y;
            ball[2] = z;
        } while (0);
        do
        {
            ball[3] = *(f32 *)(*slot + 0xC);
        } while (0);
        switch (ClassifySpherePlanes1B5A68(data_00265880, ball))
        {
        case 0:
            break;
        case 1:
        case 2:
            AddToDrawList150FD0(1, (void *)&DrawParticleNode193100__FPv, *slot, *slot + 0x60);
            break;
        }
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayB4); i++)
    {
        char **slot = (char **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayB4, i);
        f32 ball[4];
        do
        {
            Vec3 *v = (Vec3 *)(*slot + 0x40);
            f32 x = v->x;
            f32 y = v->y;
            f32 z = v->z;
            ball[0] = x;
            ball[1] = y;
            ball[2] = z;
        } while (0);
        do
        {
            ball[3] = *(f32 *)(*slot + 4);
        } while (0);
        switch (ClassifySpherePlanes1B5A68(data_00265880, ball))
        {
        case 0:
            break;
        case 1:
        case 2:
            AddToDrawList150FD0(1, (void *)&func_00168318__Fv, *slot, *slot + 0x40);
            break;
        }
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayBC); i++)
    {
        void *obj = *(void **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayBC, i);
        switch (ClassifySpherePlanes1B5A68(data_00265880, GetPtr50_180EE0__Fi(obj)))
        {
        case 0:
            break;
        case 1:
        case 2:
            AddToDrawList150FD0(1, (void *)&DrawModelAndSprites180B98__FPv, obj, GetPtr30_180ED8__Fi(obj));
            break;
        }
    }

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(env->mArrayC4); i++)
    {
        char *obj = *(char **)ArrayGetElement1BB098__FPvi__FPvi(env->mArrayC4, i);
        if (*(int *)(obj + 0x90) & env->mMaskE0)
        {
            switch (ClassifySpherePlanes1B5A68(data_00265880, obj + 0x7C))
            {
            case 0:
                break;
            case 1:
            case 2:
                AddToDrawList150FD0(4, (void *)&ActionDrawModelsAtPlaces163A30__FP12UnkObj163698, obj, obj + 0x50);
                break;
            }
        }
    }

    if (env->mObjC0 != 0)
    {
        f32 sp[3];
        sp[0] = 0.0f;
        sp[1] = 0.0f;
        sp[2] = 0.0f;
        AddToDrawList150FD0(0, (void *)&Action165430_165E58__Fv, env->mObjC0, sp);
    }
}
#endif

extern "C" void data_0014ED98(void *arg0, int arg1, int arg2)
{
    switch (arg2)
    {
    case 4:
        *(int *)((char *)arg0 + 0xC) |= 2;
        break;
    case 5:
        *(int *)((char *)arg0 + 0xC) &= ~2;
        break;
    }
}

#ifdef NON_MATCHING
// 0x0014C4E8: 5 of 141 diffs (prolog register/load order of 1 vs data_00289728 before func_0014CAF8).
int func_0014CAF8(void *, u32);

struct UnkName14C4E8
{
    char s[5];
};

struct UnkEntry14C4E8
{
    int mScore00;
    UnkName14C4E8 mName04;
    char mPad09;
    char pad0A[2];
};

struct UnkBoard14C4E8
{
    int mField00;
    int mField04;
    int mField08;
    u16 mField0C;
    char pad0E[6];
    UnkEntry14C4E8 mEntries14[11];
};

extern u16 data_00289728;
extern UnkName14C4E8 data_00289730;
extern UnkName14C4E8 data_00289738;
extern UnkName14C4E8 data_00289740;
extern UnkName14C4E8 data_00289748;
extern UnkName14C4E8 data_00289750;
extern UnkName14C4E8 data_00289758;
extern UnkName14C4E8 data_00289760;
extern UnkName14C4E8 data_00289768;

void func_0014C4E8(int arg0Int)
{
    UnkBoard14C4E8 *arg0 = (UnkBoard14C4E8 *)arg0Int;
    arg0->mField00 = 1;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = data_00289728;
    func_0014CAF8(arg0, 0);
    u32 i = 0;
    UnkEntry14C4E8 *e = arg0->mEntries14;
    do
    {
        e->mScore00 = 0;
        e->mName04 = data_00289730;
        e->mPad09 = 0;
        i++;
        e++;
    } while (i < 11);
    arg0->mEntries14[0].mScore00 = 35000;
    arg0->mEntries14[0].mName04 = data_00289738;
    arg0->mEntries14[0].mPad09 = 0;
    arg0->mEntries14[1].mScore00 = 25000;
    arg0->mEntries14[1].mName04 = data_00289740;
    arg0->mEntries14[1].mPad09 = 0;
    arg0->mEntries14[2].mScore00 = 20000;
    arg0->mEntries14[2].mName04 = data_00289748;
    arg0->mEntries14[2].mPad09 = 0;
    arg0->mEntries14[3].mScore00 = 15000;
    arg0->mEntries14[3].mName04 = data_00289750;
    arg0->mEntries14[3].mPad09 = 0;
    arg0->mEntries14[4].mScore00 = 10000;
    arg0->mEntries14[4].mName04 = data_00289758;
    arg0->mEntries14[4].mPad09 = 0;
    arg0->mEntries14[5].mScore00 = 5000;
    arg0->mEntries14[5].mName04 = data_00289760;
    arg0->mEntries14[5].mPad09 = 0;
    arg0->mEntries14[6].mScore00 = 2500;
    arg0->mEntries14[6].mName04 = data_00289768;
    arg0->mEntries14[6].mPad09 = 0;
    arg0->mEntries14[7].mScore00 = 1250;
    arg0->mEntries14[7].mName04 = data_00289768;
    arg0->mEntries14[7].mPad09 = 0;
    arg0->mEntries14[8].mScore00 = 500;
    arg0->mEntries14[8].mName04 = data_00289768;
    arg0->mEntries14[8].mPad09 = 0;
    arg0->mEntries14[9].mScore00 = 250;
    arg0->mEntries14[9].mName04 = data_00289768;
    arg0->mEntries14[9].mPad09 = 0;
}
#endif
