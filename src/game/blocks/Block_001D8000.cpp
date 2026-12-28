#include "common/types.h"

#include "game/IVP_Time_Event.h"

struct UnkObj1DBC18
{
    f32 GetField12C();                  // 0x001DBC18
    PhysTime1DD7C8 GetTime10C();        // 0x001DBC20
    PhysTime1DD7C8 GetTime114();        // 0x001DBC38
    f32 GetFieldAC();                   // 0x001DBC50
    f32 GetFieldB0();                   // 0x001DBC58
    int GetField11C();                  // 0x001DBC60
    int GetField128();                  // 0x001DBC68
    int GetField4();                    // 0x001DBC70
    int GetField90();                   // 0x001DBC78
    int GetField10();                   // 0x001DBC80
    int GetField8();                    // 0x001DBC88
    int GetField94();                   // 0x001DBC90
    int GetField14();                   // 0x001DBC98
    int GetFieldC();                    // 0x001DBCA0
    int GetField140();                  // 0x001DBCA8
    int GetFieldA0();                   // 0x001DBCB0
    int GetField28();                   // 0x001DBCB8
    int GetFieldA4();                   // 0x001DBCC0
    int GetFieldA0b();                  // 0x001DBCC8
    int GetField1C();                   // 0x001DBCD0
    int GetField9C();                   // 0x001DBCD8
    int GetField18();                   // 0x001DBCE0
    int GetField8C();                   // 0x001DBCF0
    int GetField98();                   // 0x001DBCF8
    int GetField2C();                   // 0x001DBD00
    int GetField20();                   // 0x001DBD08
    int GetField24();                   // 0x001DBD10
    int GetField30();                   // 0x001DBD18
    PhysTime1DD7C8 GetTime104();        // 0x001DBD28
    void SetTime104(const PhysTime1DD7C8 &time); // 0x001DC540: counts the changes in mField11C

    char field_0x0[0x4];
    int mField4;              // 0x4
    int mField8;              // 0x8
    int mFieldC;              // 0xC
    int mField10;             // 0x10
    int mField14;             // 0x14
    int mField18;             // 0x18
    int mField1C;             // 0x1C
    int mField20;             // 0x20
    int mField24;             // 0x24
    int mField28;             // 0x28
    int mField2C;             // 0x2C
    int mField30;             // 0x30
    char field_0x34[0x58];
    int mField8C;             // 0x8C
    int mField90;             // 0x90
    int mField94;             // 0x94
    int mField98;             // 0x98
    int mField9C;             // 0x9C
    int mFieldA0;             // 0xA0
    int mFieldA4;             // 0xA4
    char field_0xA8[0x4];
    f32 mFieldAC;             // 0xAC
    f32 mFieldB0;             // 0xB0
    char field_0xB4[0x50];
    PhysTime1DD7C8 mTime104;  // 0x104 current time (the events start at it)
    PhysTime1DD7C8 mTime10C;  // 0x10C
    PhysTime1DD7C8 mTime114;  // 0x114
    int mField11C;            // 0x11C
    char field_0x120[0x8];
    int mField128;            // 0x128
    f32 mField12C;            // 0x12C
    char field_0x130[0x10];
    int mField140;            // 0x140
};

extern "C" void *__builtin_new(unsigned int);

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *);              // 0x0020A0E8
void InitRotMotActive2185C0(void *, int, void *); // 0x002185C0
void InitRotMot21ADE0(void *, int, void *); // 0x0021ADE0

struct UnkSub1DBF20
{
    s16 mField00; // 0x00
    s16 mField02; // 0x02
    void *mPtr04; // 0x04
};

struct UnkObj1DBF20
{
    int mField00;        // 0x00
    UnkSub1DBF20 mSub04; // 0x04
    char mInline0C;      // 0x0C
};

struct UnkArg1DBF90
{
    char pad00[0x18];
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
};

struct PhysVec3
{
    void Length208178(); // 0x00208178
};

struct UnkObj1D95A8
{
    char pad00[0xA0];
    f32 mVecA0[3]; // 0xA0
};

struct UnkObj1D8278
{
    char field_0x0[0xC];
    int mFieldC;              // 0xC
    char field_0x10[0x1C];
    f32 mField2C;             // 0x2C
    char field_0x30[0x1C];
    f32 mField4C;             // 0x4C

    f32 GetField2C();         // 0x001D8278
    f32 GetField4C();         // 0x001D8290
    int GetFieldC();          // 0x001D8388
};

extern "C" void MatTransposeMulVec209B60(int, int, int); // 0x00209B60

int func_001D9B80(int arg0, int arg1, int arg2)
{
    MatTransposeMulVec209B60(arg1 + 0x100, arg2, arg0);
    return arg0;
}

extern "C" void QueueCoreToWake1F7B18(int, void *); // 0x001F7B18

struct UnkVec1D8238
{
    s16 mCap; // 0x00
    s16 mLen; // 0x02
    void **mPtr; // 0x04
    void *mInline[1]; // 0x08
};

struct UnkObj1D8368
{
    char pad00[0xC];
    int mField0C; // 0x0C
};

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

// A growable list of ints: a capacity, a count and the data; it grows when the count reaches the capacity.
struct UnkList1D9900
{
    u16 mCapacity00;
    u16 mCount02;
    int *mData04;
};

struct UnkHolder1D9900
{
    char pad00[0x5C];
    UnkList1D9900 mList5C;

    void Push1D9900(int v); // 0x001D9900
    UnkHolder1D9900 *Init1D8298(); // 0x001D8298
};

void func_0020B8F0(int, void *, void *, f32); // 0x0020B8F0
f32 KineticEnergy1D8CA0(int, void *, void *); // 0x001D8CA0

struct UnkObj1D83A0
{
    f32 mA00;
    f32 mB04;
    char pad08[0x6C];
    f32 mC74;
    f32 mD78;
    f32 mE7C;
    char pad80[0x60];
    char mV0E0[0x10];
    char mV0F0[0x10];

    void Update1D83A0(f32 *v, int c); // 0x001D83A0
};

struct UnkVec2_1D8D30
{
    char pad00[0x04];
    f32 mX04;
    f32 mY08;

    void Set1D8D30(f32 x, f32 y); // 0x001D8D30
};

struct UnkVec { u16 mCap; u16 mCount; int *mData; };

void GrowPtrVec20D0B0(void *);

struct UnkVt1D8438
{
    int mField00;
    virtual void Slot1(void *, void *, void *) = 0;
    virtual void Slot2(void *, void *, void *) = 0;
};

struct UnkSub1D8438_24
{
    int mField00;
    f32 mField04;
    int mField08;
    f32 mField0C;
};

struct UnkSub1D8438_C
{
    char pad_00[0x20];
    UnkVt1D8438 *mSub20;
    UnkSub1D8438_24 *mSub24;
    char pad_28[0x88];
    f32 mFieldB0;
};

struct UnkVec1D8438
{
    f32 x, y, z;
};

struct UnkObj1D8438
{
    char pad_00[0x8];
    f32 mField08;
    UnkSub1D8438_C *mSub0C;
    int mField10;
    char pad_14[0x44];
    UnkVec1D8438 *mSub58;
};

UnkVec1D8238 *InitInlineVec1D8238(UnkVec1D8238 *arg0)
{
    arg0->mCap = 1;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

// Functions of 0x001D8000..0x001DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001D8270(int arg0)
{
    return arg0 + 0x40;
}

f32 UnkObj1D8278::GetField2C() { return mField2C; }

int func_001D8280(int arg0)
{
    return arg0 + 0x20;
}

int func_001D8288(int arg0)
{
    return arg0 + 0x40;
}

f32 UnkObj1D8278::GetField4C() { return mField4C; }

UnkHolder1D9900 *UnkHolder1D9900::Init1D8298()
{
    UnkList1D9900 *l = &mList5C;
    l->mData04 = (int *)((char *)this + 0x64);
    l->mCapacity00 = 1;
    l->mCount02 = 0;
    int i = 2;
    do
    {
        i--;
    } while (i != -1);
    return this;
}

int func_001D82F0(int *arg0)
{
    return *arg0 & 3;
}

void PushBackTo1D8300(int arg0, UnkVec *arg1)
{
    if (arg1->mCount >= arg1->mCap)
        GrowPtrVec20D0B0(arg1);
    arg1->mData[arg1->mCount] = arg0;
    arg1->mCount = arg1->mCount + 1;
}

void QueueCoreToWake1D8368(UnkObj1D8368 *arg0)
{
    QueueCoreToWake1F7B18(arg0->mField0C, arg0);
}

int UnkObj1D8278::GetFieldC() { return mFieldC; }

int func_001D8390(int arg0)
{
    return arg0 + 0x100;
}

int func_001D8398(int arg0)
{
    return arg0 + 0x130;
}

void UnkObj1D83A0::Update1D83A0(f32 *v, int c)
{
    func_0020B8F0(c, mV0E0, mV0F0, (((v[0] - mC74) + v[1]) - mD78) * mE7C);
}

void func_001D8438(UnkObj1D8438 *arg0, UnkVec1D8438 *arg1, UnkVec1D8438 *arg2)
{
    UnkSub1D8438_C *v1 = arg0->mSub0C;
    UnkVec1D8438 *lim = arg0->mSub58;
    UnkSub1D8438_24 *s1 = v1->mSub24;
    if (lim != 0)
    {
        if (lim->x < arg2->x)
            arg2->x = lim->x;
        else if (arg2->x < -lim->x)
            arg2->x = -lim->x;
        if (arg0->mSub58->y < arg2->y)
            arg2->y = arg0->mSub58->y;
        else if (arg2->y < -arg0->mSub58->y)
            arg2->y = -arg0->mSub58->y;
        if (arg0->mSub58->z < arg2->z)
            arg2->z = arg0->mSub58->z;
        else if (arg2->z < -arg0->mSub58->z)
            arg2->z = -arg0->mSub58->z;
    }
    else if (arg0->mField10 == 0 || arg0->mField08 != 0.0f)
    {
        f32 lenSq = arg2->x * arg2->x + arg2->y * arg2->y + arg2->z * arg2->z;
        f32 maxLen = s1->mField0C * v1->mFieldB0;
        if (maxLen * maxLen < lenSq)
        {
            v1->mSub20->Slot2(s1, arg0, arg2);
        }
    }
    f32 maxLen1 = s1->mField04;
    if (maxLen1 * maxLen1 < arg1->x * arg1->x + arg1->y * arg1->y + arg1->z * arg1->z)
    {
        arg0->mSub0C->mSub20->Slot1(s1, arg0, arg1);
    }
}

void UnkVec2_1D8D30::Set1D8D30(f32 x, f32 y)
{
    mX04 = x;
    mY08 = y;
}

f32 DotVecA01D95A8(UnkObj1D95A8 *arg0, const f32 *arg1)
{
    f32 *v = arg0->mVecA0;
    return v[0] * arg1[0] + v[1] * arg1[1] + v[2] * arg1[2];
}

void UnkHolder1D9900::Push1D9900(int v)
{
    do // found with decomp-permuter: the do-while(0) around the body saves $ra and $s0 in the game's order
    {
        UnkList1D9900 *l = &mList5C;
        if (l->mCount02 >= l->mCapacity00)
            GrowPtrVec20D0B0(l);
        l->mData04[l->mCount02] = v;
        l->mCount02 = l->mCount02 + 1;
    } while (0);
}

void Nop1D9EC0()
{

}

void func_001DA080(u8 *arg0)
{
    ((PhysVec3 *)(arg0 + 0x80))->Length208178();
    ((PhysVec3 *)(arg0 + 0x90))->Length208178();
    ((PhysVec3 *)(arg0 + 0xA0))->Length208178();
    ((PhysVec3 *)(arg0 + 0xB0))->Length208178();
}

int func_001DBB68(int arg0)
{
    return arg0;
}

f32 UnkObj1DBC18::GetField12C() { return mField12C; }

PhysTime1DD7C8 UnkObj1DBC18::GetTime10C() { return mTime10C; }

PhysTime1DD7C8 UnkObj1DBC18::GetTime114() { return mTime114; }

f32 UnkObj1DBC18::GetFieldAC() { return mFieldAC; }

f32 UnkObj1DBC18::GetFieldB0() { return mFieldB0; }

int UnkObj1DBC18::GetField11C() { return mField11C; }

int UnkObj1DBC18::GetField128() { return mField128; }

int UnkObj1DBC18::GetField4() { return mField4; }

int UnkObj1DBC18::GetField90() { return mField90; }

int UnkObj1DBC18::GetField10() { return mField10; }

int UnkObj1DBC18::GetField8() { return mField8; }

int UnkObj1DBC18::GetField94() { return mField94; }

int UnkObj1DBC18::GetField14() { return mField14; }

int UnkObj1DBC18::GetFieldC() { return mFieldC; }

int UnkObj1DBC18::GetField140() { return mField140; }

int UnkObj1DBC18::GetFieldA0() { return mFieldA0; }

int UnkObj1DBC18::GetField28() { return mField28; }

int UnkObj1DBC18::GetFieldA4() { return mFieldA4; }

int UnkObj1DBC18::GetFieldA0b() { return mFieldA0; }

int UnkObj1DBC18::GetField1C() { return mField1C; }

int UnkObj1DBC18::GetField9C() { return mField9C; }

int UnkObj1DBC18::GetField18() { return mField18; }

int func_001DBCE8(int arg0)
{
    return arg0 + 0x34;
}

int UnkObj1DBC18::GetField8C() { return mField8C; }

int UnkObj1DBC18::GetField98() { return mField98; }

int UnkObj1DBC18::GetField2C() { return mField2C; }

int UnkObj1DBC18::GetField20() { return mField20; }

int UnkObj1DBC18::GetField24() { return mField24; }

int UnkObj1DBC18::GetField30() { return mField30; }

int func_001DBD20(int arg0)
{
    return arg0 + 0x88;
}

int func_001DBD40(int arg0)
{
    return arg0 + 0xC0;
}

UnkVec1D8238 *InitInlineVec1DBD48(UnkVec1D8238 *arg0)
{
    arg0->mCap = 0x80;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

UnkVec1D8238 *InitInlineVec1DBD68(UnkVec1D8238 *arg0)
{
    arg0->mCap = 0x80;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

void SetPointThree1DBE08(f32 *); // 0x001DBE08

f32 *func_001DBDE0(f32 *arg0)
{
    SetPointThree1DBE08(arg0);
    return arg0;
}

void SetPointThree1DBE08(f32 *arg0)
{
    *arg0 = 0.3f;
}

void func_001DBF20(UnkObj1DBF20 *arg0, int arg1)
{
    UnkSub1DBF20 *sub = &arg0->mSub04;
    if (sub->mPtr04 != &arg0->mInline0C)
    {
        if (sub->mPtr04 != 0)
            ActionFree20A0E8(sub->mPtr04);
        sub->mPtr04 = 0;
        sub->mField00 = 0;
    }
    sub->mField02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001DBF90(int arg0, UnkArg1DBF90 *arg1)
{
    if (arg1->mField20 != 0 || arg1->mField18 != 0 || arg1->mField1C != 0)
    {
        InitRotMotActive2185C0(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    InitRotMot21ADE0(__builtin_new(0xD0), arg0, arg1);
}

struct Vec1D9CF0
{
    u16 mCap;
    u16 mCount;
    int *mData;
};

void *InitCore1D7800(char *, char *);

int func_001D9CF0(char *arg0, int arg1)
{
    InitCore1D7800(arg0, (char *)arg1);
    int k = 2;
    do
    {
        k--;
    } while (k != -1);
    Vec1D9CF0 *v = (Vec1D9CF0 *)(arg0 + 0x5C);
    int i = v->mCount - 1;
    while (i >= 0 && v->mData[i] != arg1)
        i--;
    v->mCount--;
    for (int j = i; j < v->mCount; j++)
        v->mData[j] = v->mData[j + 1];
    return (int)arg0;
}

struct UnkNode1DA1E0
{
    UnkNode1DA1E0 *mNext00;
};
struct UnkItem1DA1E0
{
    char pad00[0x28];
    UnkNode1DA1E0 *mHead28;
};
struct UnkVec1DA1E0
{
    u16 mCap;
    u16 mCount;
    UnkItem1DA1E0 **mData;
};
struct UnkObj1DA1E0
{
    char pad00[0x5C];
    UnkVec1DA1E0 mVec5C;
};
void func_001DA1E0(UnkObj1DA1E0 *arg0)
{
    UnkVec1DA1E0 *v = &arg0->mVec5C;
    for (int i = v->mCount - 1; i >= 0; i--)
    {
        UnkNode1DA1E0 *n = v->mData[i]->mHead28;
        if (n != 0)
        {
            do
            {
                n = n->mNext00;
            } while (n != 0);
        }
    }
}

struct UnkObj1F37A0;
void WakeObjectIfAsleep1F3570(UnkObj1F37A0 *); // 0x001F3570
struct UnkVec1DA3B8
{
    u16 mCap;
    u16 mCount;
    UnkObj1F37A0 **mData;
};
struct UnkObj1DA3B8
{
    char pad00[0x5C];
    UnkVec1DA3B8 mVec5C;
};
void WakeSleepingObjects1DA3B8(UnkObj1DA3B8 *arg0)
{
    int n;
    int vec = (int)arg0 + 0x5C;
    n = ((UnkVec1DA3B8 *)vec)->mCount - 1;
    for (int i = n; i >= 0; i--)
    {
        n = vec;
        WakeObjectIfAsleep1F3570(((UnkVec1DA3B8 *)n)->mData[i]);
    }
}

extern "C" void *memset(void *, int, u32);
void *__builtin_new(u32);
extern "C" {
void *InitUnit1F9E20(void *);
void PushBack1F9E80__FP12UnkObj1F9E80i(void *, void *);
void PushBack1FA248__FP12UnkObj1FA248i(void *, int);
}

struct UnkVec1D9C18
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;

    void add(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mElems04[mCount02] = x;
        mCount02++;
    }
};

static inline void SetState1D9C18(char *unit, int state)
{
    *unit = state;
}

// Constructor of a core for one object: empties it, puts the object in its list and gives it a unit of its own, asleep.
void InitCoreOfObject1D9C18(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    memset(arg0, 0, 0x1D0);
    UnkVec1D9C18 *v = ((UnkVec1D9C18 *)(arg0 + 0x5C));
    v->mElems04 = (void **)(arg0 + 0x64);
    v->mCap00 = 1;
    ((UnkVec1D9C18 *)(arg0 + 0x5C))->add(arg1);
    *(int **)(arg0 + 0xC) = *(int **)(arg1 + 0x14);
    void *v0 = (void *)InitUnit1F9E20(__builtin_new(0x24));
    *(void **)(arg0 + 0x16C) = v0;
    PushBack1F9E80__FP12UnkObj1F9E80i(v0, arg0);
    SetState1D9C18(*(char **)(arg0 + 0x16C), 8);
    PushBack1FA248__FP12UnkObj1FA248i(arg0, **(int **)(arg0 + 0xC));
    *(char *)(arg0 + 0x70) = 8;
}

#include "game/PtrVec.h"

extern "C" void func_001F3708(int);

void func_001D9FC8(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    *(int *)(arg0 + 0x1C8) = *(int *)(*(char **)(arg0 + 0xC) + 0x120);
    for (int i = ((UnkPtrVec *)(arg0 + 0x5C))->Count() - 1; i >= 0; i--)
    {
        func_001F3708(((UnkPtrVec *)(arg0 + 0x5C))->At(i));
    }
}

void KeepObjectAwake1F48A0(int);

void KeepObjectsAwake1DA360(int arg0)
{
    int new_var;
    int vec = arg0 + 0x5C;
    new_var = *(unsigned short *)(vec + 2) - 1;
    for (int i = new_var; i >= 0; i--)
    {
        new_var = vec;
        KeepObjectAwake1F48A0(*(int *)(*(int *)(new_var + 4) + i * 4));
    }
}

void CallLength1DA0C0(void *, PhysVec3 *arg1)
{
    arg1->Length208178();
}

struct VHashStore20DD48;
struct UnkObj1DDA90
{
    char pad00[0x04];
    int mSub04;
};

struct UnkVirt1DDA90
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6(int) = 0;
};

UnkVirt1DDA90 *HashFindKey20E1E8(VHashStore20DD48 *, int);

void IVP_Attacher_To_Cores_IVP_Controller_Buoyancy_Slot2_001DDA90(UnkObj1DDA90 *arg0, int, int arg2)
{
    UnkVirt1DDA90 *obj = HashFindKey20E1E8((VHashStore20DD48 *)&arg0->mSub04, arg2);
    if (obj != 0)
        obj->Slot6(3);
}

struct UnkObj1D8A80
{
    char pad00[0x40];
    Vec3f mInertia40;   // 0x40
    f32 mMass4C;        // 0x4C
};

f32 InvInertiaMax1D8A80(UnkObj1D8A80 *arg0, Vec3f *arg1)
{
    f32 y2 = arg1->y * arg1->y;
    f32 z2 = arg1->z * arg1->z;
    f32 x2 = arg1->x * arg1->x;
    f32 vals[3];
    Vec3f *inertia = &arg0->mInertia40;
    vals[0] = (y2 + z2) * inertia->x;
    vals[1] = (x2 + z2) * inertia->y;
    vals[2] = (x2 + y2) * inertia->z;
    f32 maxv = vals[0];
    if (maxv < vals[1])
    {
        maxv = vals[1];
    }
    if (maxv < vals[2])
    {
        maxv = vals[2];
    }
    return 1.0f / (arg0->mMass4C + maxv);
}

extern "C" f32 RandomFloat20B3D8__Fv();

struct UnkVec1DBF00
{
    u16 mCap;
    u16 mCount;
    void *mData;
};

struct UnkObj1DBF00
{
    int mField00;
    UnkVec1DBF00 mVec04;
};

struct UnkVec1DBAE0
{
    int mField00;
    s16 mMemsize04;
    s16 mN_elems06;
    void **mElems08;
};

extern UnkVec1DBAE0 data_0027B860;
void func_0020A0E8(void *); // 0x0020A0E8

f32 func_0020B3D8(); // 0x0020B3D8

void SetLow2Bits1D82D0(long *arg0, int arg1) {
    *arg0 = (*arg0 & ~3) | (arg1 & 3);
}

PhysTime1DD7C8 UnkObj1DBC18::GetTime104() { return mTime104; }

void UnkObj1DBC18::SetTime104(const PhysTime1DD7C8 &time)
{
    mField11C++;
    mTime104 = time;
}

void ActionFree20A0E8(void *); // 0x0020A0E8
void HashRemoveKey20E130(int, void *); // 0x0020E130
struct UnkSub1DA280
{
    s16 mField00;
    s16 mField02;
    void *mField04;
    void *mField08;
};
struct UnkObj1DA280
{
    u64 mPad00 : 31;
    u64 mPad00b : 1;
    s64 mBits00 : 2;
    u64 mPad00_2 : 30;
    char mPad08[0x60];
    int mField68;
};
void func_001DA280(UnkObj1DA280 *arg0, UnkSub1DA280 *arg1)
{
    if (((int)(*(s64 *)arg0 >> 2) & 3) == 1)
        HashRemoveKey20E130(arg0->mField68, arg1->mField08);
    else
        arg0->mField68 = 0;
    if (arg1 != 0)
    {
        void *p = arg1->mField04;
        if (p != &arg1->mField08)
        {
            if (p != 0)
                ActionFree20A0E8(p);
            arg1->mField04 = 0;
            arg1->mField00 = 0;
        }
        arg1->mField02 = 0;
        __builtin_delete(arg1);
    }
}

static inline int IndexOf1D9968(char *v, int id)
{
    int i;
    for (i = *(u16 *)(v + 2) - 1; i >= 0; i--)
    {
        if ((*(int **)(v + 4))[i] == id)
            break;
    }
    return i;
}

static inline void RemoveAt1D9968(char *v, int i)
{
    *(u16 *)(v + 2) -= 1;
    for (; i < *(u16 *)(v + 2); i++)
        (*(int **)(v + 4))[i] = (*(int **)(v + 4))[i + 1];
}

void PutCoreToSleep1D71F8(void *); // 0x001D71F8
void DeleteCore1D7B90(void *, int); // 0x001D7B90
void func_001D9968(char *arg0, int arg1)
{
    char *v = arg0 + 0x5C;
    int i = IndexOf1D9968(v, arg1);
    RemoveAt1D9968(v, i);
    char *w = arg0 + 0x5C;
    if (*(u16 *)(w + 2) == 0)
    {
        if (*(u8 *)(arg0 + 0x70) < 8)
            PutCoreToSleep1D71F8(arg0);
        if (arg0 != 0)
            DeleteCore1D7B90(arg0, 3);
    }
}

struct VHashStore20DD48;
void InitHashStore20DD48(VHashStore20DD48 *, int); // 0x0020DD48
void func_0020DF10(void *, void *, void *, int); // 0x0020DF10
extern "C" void *__builtin_new(u32);

struct UnkBits1DA150
{
    s64 pad00 : 32;
    s64 b32 : 2;
    s64 rest : 30;
    char pad08[0x60];
    void *mField68;
};

void func_001DA150(int arg0Int, void *arg1)
{
    UnkBits1DA150 *arg0 = (UnkBits1DA150 *)arg0Int;
    if (((int)(*(s64 *)arg0 >> 2) & 3) == 1)
    {
        if (arg0->mField68 == 0)
        {
            VHashStore20DD48 *s = (VHashStore20DD48 *)__builtin_new(0x14);
            InitHashStore20DD48(s, 2);
            arg0->mField68 = s;
        }
        ((void (*)(void *, void *, void *))func_0020DF10)(arg0->mField68, *(void **)((char *)arg1 + 8), arg1);
        return;
    }
    arg0->mField68 = arg1;
}

#ifdef NON_MATCHING
// 0x001DBAE0: 21/34 diffs — data_0027B860 base address and store scheduling.
void func_001DBAE0(int arg0, int arg1)
{
    if (arg1 == 0xFFFF)
    {
        do {
            if (arg0)
            {
                data_0027B860.mMemsize04 = data_0027B860.mField00 = 0;
                data_0027B860.mElems08 = 0;
                data_0027B860.mN_elems06 = 0;
                return;
            }
            do {
                if (data_0027B860.mElems08 != (void **)((char *)&data_0027B860 + 0xC))
                {
                    if (data_0027B860.mElems08)
                        ActionFree20A0E8(data_0027B860.mElems08);
                    data_0027B860.mMemsize04 = 0;
                    data_0027B860.mElems08 = 0;
                }
            } while (0);
            data_0027B860.mN_elems06 = 0;
        } while (0);
    }
}
#endif

struct UnkTime1F39A0
{
    f32 mA;
    f32 mB;
    UnkTime1F39A0(const UnkTime1F39A0 &o) { *this = o; }
};

void func_001F39A0(char *, const UnkTime1F39A0 &); // 0x001F39A0

struct UnkVec1D97D0
{
    u16 mCap00;
    u16 mCount02;
    char **mData04;
};

struct UnkObj1D97D0
{
    char pad00[0x5C];
    UnkVec1D97D0 mVec5C;
    char pad64[0x10];
    f32 mSec74;
    f32 mSub78;
};

static inline void SubTime1D97D0(UnkTime1F39A0 *t, const UnkTime1F39A0 &d)
{
    t->mA -= d.mA;
    t->mB -= d.mB;
    while (t->mB > 1.0f)
    {
        t->mA += 1.0f;
        t->mB -= 1.0f;
    }
    while (t->mB < 0.0f)
    {
        t->mA -= 1.0f;
        t->mB += 1.0f;
    }
}

struct UnkCores1D97D0
{
    u16 mCap00;
    u16 mCount02;
    char **mData04;

    int len() { return mCount02; }
    char *at(int i) { return mData04[i]; }
};

// Takes the time from the clock at 0x74 and from every element's.
void func_001D97D0(UnkObj1D97D0 *arg0, UnkTime1F39A0 arg1)
{
    {
        UnkTime1F39A0 d(arg1);
        SubTime1D97D0((UnkTime1F39A0 *)&arg0->mSec74, d);
    }
    UnkCores1D97D0 *v = (UnkCores1D97D0 *)&arg0->mVec5C;
    for (int i = v->len() - 1; i >= 0; i--)
    {
        func_001F39A0(v->at(i), UnkTime1F39A0(arg1));
    }
}

struct UnkObj1DBBB0
{
    char pad00[0x124];
    u16 mTimer124;
};

int TickTimer1DBBB0(UnkObj1DBBB0 *arg0)
{
    arg0->mTimer124--;
    if ((s16)arg0->mTimer124 == 0)
    {
        arg0->mTimer124 = (int)(RandomFloat20B3D8__Fv() * 5.0f) + 0xF;
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x001D96A0: 18 of 26 words differ
void func_001D96A0(char *arg0, f32 *arg1)
{
    f32 *v0;
    Vec3f sp0;
    f32 *v1;
    __typeof__(v1[2]) tmp1 = v1[2];
    __typeof__(v1) tmp2 = v1;
    __typeof__(sp0.x) tmp3 = sp0.x;
    __typeof__(v1) tmp8 = v1;
    __typeof__(arg1) tmp7 = arg1;
    v0 = (f32 *)(arg0 + 0xA0);
    __typeof__(tmp7) tmp5 = arg1;
    tmp8 = (f32 *)(arg0 + 0x40);
    __typeof__(tmp2[0]) tmp4 = tmp2[0];
    for (s8 gone = 0; gone < 0; gone++) ;
    __typeof__(tmp5[0]) tmp6 = tmp5[0];
    sp0.x = tmp4 * tmp6;
    sp0.y = tmp5[1] * tmp2[1];
    sp0.z = tmp1 * tmp5[2];
    v0[0] += tmp3;
    v0[1] += (sp0.y);
    v0[2] += sp0.z;
}
#endif

void ScaledLength1D9558(char *arg0, f32 *arg1)
{
    f32 sp0[3];
    f32 *v0 = (f32 *)(arg0 + 0x20);
    sp0[0] = arg1[0] * v0[0];
    sp0[1] = arg1[1] * v0[1];
    sp0[2] = arg1[2] * v0[2];
    ((PhysVec3 *)sp0)->Length208178();
}

#include "common/vu0.h"

void AddScaled1D8ED0(char *arg0, const void *v, f32 f)
{
    VuAddScaled(arg0 + 0xB0, arg0 + 0xB0, v, f * *(f32 *)(arg0 + 0x4C));
}

void AddScaled1D8F00(char *arg0, const void *v, f32 f)
{
    VuAddScaled(arg0 + 0x90, arg0 + 0x90, v, f * *(f32 *)(arg0 + 0x4C));
}

void ClearVecs80And901D8E28(int arg0)
{
    VuSetZero((char *)arg0 + 0x80);
    VuSetZero((char *)arg0 + 0x90);
}

void PosAtTime1D83F0(const char *arg0, const f32 *t, void *d)
{
    VuAddScaled(d, arg0 + 0xC0, arg0 + 0xD0, t[0] - *(f32 *)(arg0 + 0x74) + t[1] - *(f32 *)(arg0 + 0x78));
}

#include "common/vu0.h"

extern "C" void VecCross208410(void *, const void *, const void *);
extern "C" f32 Length208178__8PhysVec3(const void *);

void func_001D8BF0(void *arg0, const void *arg1, f32 *arg2)
{
    f32 len = Length208178__8PhysVec3(arg1);
    if (len > 1e-10f)
    {
        f32 inv = 1.0f / len;
        VecCross208410(arg2, arg1, arg0);
        arg2[0] *= inv;
        arg2[1] *= inv;
        arg2[2] *= inv;
    }
    else
        VuSetZero(arg2);
}

void func_001D7710(char *);

void func_001D8F30(char *arg0, const void *arg1)
{
    VuCopy(arg0 + 0x20, arg1);
    func_001D7710(arg0);
}

void SetVec1FA590(char *, const void *);

void SetVecAndLength1DBEB0(char *arg0, const void *arg1)
{
    VuCopy(arg0 + 0xC0, arg1);
    *(f32 *)(arg0 + 0xD0) = Length208178__8PhysVec3(arg1);
    SetVec1FA590(*(char **)arg0, arg1);
}

extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
extern "C" void func_0020B8F0__FiPvT1f(void *, const void *, const void *, f32);
typedef int Quad1D8D40 __attribute__((mode(TI)));
struct Quat1D9B50 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct QuadMat1D8D40 { Quad1D8D40 row[4]; };

void func_001D8D40(char *arg0, const f32 *arg1, char *arg2)
{
    if (*(u8 *)(arg0 + 0x70) < 8)
    {
        f32 t = arg1[0] - *(f32 *)(arg0 + 0x74) + arg1[1] - *(f32 *)(arg0 + 0x78);
        f32 dt = t;
        if (dt != 0.0f)
        {
        VuVec q;
        func_0020B8F0__FiPvT1f(&q, arg0 + 0xE0, arg0 + 0xF0, dt * *(f32 *)(arg0 + 0x7C));
        QuatToMatrix20B428__FPCfPf(&q, arg2);
        VuAddScaled(arg2 + 0x30, arg0 + 0xC0, arg0 + 0xD0, dt);
        return;
        }
    }
    *(QuadMat1D8D40 *)arg2 = *(QuadMat1D8D40 *)(arg0 + 0x100);
}

#include "common/vu0.h"

void func_001D9B50(char *arg0)
{
    char unused[16]; // the game keeps room for it in the frame
    VuCopy(arg0 + 0xA0, *(char **)(arg0 + 0x1C4));
    *(Quat1D9B50 *)(arg0 + 0xF0) = *(Quat1D9B50 *)(*(char **)(arg0 + 0x1C4) + 0x10);
    *(int *)(arg0 + 0x1C4) = 0;
}

void func_001D9788(char *arg0, const f32 *arg1)
{
    *(f32 *)(arg0 + 0x7C) = arg1[1];
    *(Quat1D9B50 *)(arg0 + 0xF0) = *(Quat1D9B50 *)(arg0 + 0xE0);
    *(int *)(arg0 + 0x154) = 0;
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xD0);
    f32 *axis = (f32 *)(arg0 + 0x140);
    *(int *)(arg0 + 0x150) = 0;
    *(int *)(arg0 + 0x158) = 0;
    axis[0] = 1.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
}

inline void VecMul1D8000(VuVec *d, const f32 *a, const f32 *b)
{
    f32 x = a[0] * b[0];
    f32 y = a[1] * b[1];
    f32 z = a[2] * b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_001D9500(char *arg0, const f32 *arg1, void *arg2, f32 arg3)
{
    const f32 *k = (f32 *)(arg0 + 0x40);
    VuVec v;
    v.x = arg1[0] * k[0];
    v.y = arg1[1] * k[1];
    v.z = arg1[2] * k[2];
    VuScale(arg2, &v, arg3);
}

void func_001D95E0(char *arg0, const f32 *arg1, f32 arg2)
{
    const f32 *k = (f32 *)(arg0 + 0x40);
    VuVec v;
    v.x = arg1[0] * k[0];
    v.y = arg1[1] * k[1];
    v.z = arg1[2] * k[2];
    VuAddScaled(arg0 + 0x80, arg0 + 0x80, &v, arg2);
}

void func_001D9640(char *arg0, const f32 *arg1, f32 arg2)
{
    const f32 *k = (f32 *)(arg0 + 0x40);
    VuVec v;
    v.x = arg1[0] * k[0];
    v.y = arg1[1] * k[1];
    v.z = arg1[2] * k[2];
    VuAddScaled(arg0 + 0xA0, arg0 + 0xA0, &v, arg2);
}

void func_001D9490(char *arg0, const void *arg1, const void *arg2, const void *arg3, void *arg4, VuVec *arg5)
{
    VuVec v;
    VuCross(&v, arg1, arg2);
    VecMul1D8000(arg5, &v.x, (f32 *)(arg0 + 0x40));
    VuScale(arg4, arg3, *(f32 *)(arg0 + 0x4C));
}


void func_001D9400(char *arg0, int arg1, f32 arg2)
{
    VuVec local;
    MatTransposeMulVec209B60((int)(arg0 + 0x100), arg1, (int)&local);
    const f32 *k = (f32 *)(arg0 + 0x40);
    VuVec v;
    v.x = local.x * k[0];
    v.y = local.y * k[1];
    v.z = local.z * k[2];
    VuAddScaled(arg0 + 0xA0, arg0 + 0xA0, &v, arg2);
}

void func_001D9370(char *arg0, int arg1, f32 arg2)
{
    VuVec local;
    MatTransposeMulVec209B60((int)(arg0 + 0x100), arg1, (int)&local);
    const f32 *k = (f32 *)(arg0 + 0x40);
    VuVec v;
    v.x = local.x * k[0];
    v.y = local.y * k[1];
    v.z = local.z * k[2];
    VuAddScaled(arg0 + 0x80, arg0 + 0x80, &v, arg2);
}

inline void VecAdd1D8000(f32 *d, const f32 *a)
{
    f32 x = d[0] + a[0];
    f32 y = d[1] + a[1];
    f32 z = d[2] + a[2];
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_001D8600(char *arg0, const void *arg1, const f32 *arg2, const void *arg3, f32 *arg4)
{
    VuVec v;
    VuCross(&v, arg3, arg1);
    VuDotRows(arg0 + 0x100, &v, arg4);
    VecAdd1D8000(arg4, arg2);
}

void func_001D8F58(char *arg0, const void *arg1, f32 *arg2)
{
    const f32 *add = (f32 *)(arg0 + 0xB0);
    VuVec v;
    VuCross(&v, arg0 + 0xA0, arg1);
    VuDotRows(arg0 + 0x100, &v, arg2);
    VecAdd1D8000(arg2, add);
}

struct Times1D9A48 { f32 now, step; char *env; };

void func_001D9A48(char *arg0)
{
    *(char *)(arg0 + 0x70) = 8;
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xA0);
    VuSetZero(arg0 + 0x90);
    VuSetZero(arg0 + 0x80);
    VuSetZero(arg0 + 0xD0);
    char *env = *(char **)(arg0 + 0xC);
    Times1D9A48 t;
    t.env = env;
    t.now = *(f32 *)(env + 0xAC);
    t.step = *(f32 *)(env + 0xB0);
    *(f32 *)(arg0 + 0x7C) = t.step;
    *(Quat1D9B50 *)(arg0 + 0xF0) = *(Quat1D9B50 *)(arg0 + 0xE0);
    *(int *)(arg0 + 0x154) = 0;
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xD0);
    f32 *axis = (f32 *)(arg0 + 0x140);
    *(int *)(arg0 + 0x150) = 0;
    *(int *)(arg0 + 0x158) = 0;
    axis[0] = 1.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
}

#include "common/vu0.h"

f32 func_001D8B10(char *arg0, const void *arg1, const void *arg2, const void *arg3)
{
    VuVec a, b, c, d;
    func_001D9490(arg0, arg1, arg2, arg3, &a, &b);
    VuVec *sum = &c;
    VuCross(&d, &b, arg1);
    VuDotRows(arg0 + 0x100, &d, sum);
    c.x += a.x;
    c.y += a.y;
    c.z += a.z;
    return 1.0f / Length208178__8PhysVec3(sum);
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

void SurfaceVelocityAt1D8690(char *arg0, const f32 *arg1, f32 *arg2)
{
    VuVec w, r, c;
    MatMulVec209B20__FPvN20(arg0 + 0x100, arg0 + 0xA0, &w);
    f32 *pos = (f32 *)(arg0 + 0x130);
    r.x = arg1[0] - pos[0];
    r.y = arg1[1] - pos[1];
    r.z = arg1[2] - pos[2];
    VuCross(&c, &w, &r);
    f32 *vel = (f32 *)(arg0 + 0xB0);
    f32 x = vel[0] + c.x;
    f32 y = vel[1] + c.y;
    f32 z = vel[2] + c.z;
    arg2[0] = x;
    arg2[1] = y;
    arg2[2] = z;
}

void AddVecs80And901D9708(int arg0)
{
    f32 *a = (f32 *)(arg0 + 0xA0);
    f32 *da = (f32 *)(arg0 + 0x80);
    f32 x = a[0] + da[0];
    f32 y = a[1] + da[1];
    f32 z = a[2] + da[2];
    a[0] = x;
    a[1] = y;
    a[2] = z;
    f32 *b = (f32 *)(arg0 + 0xB0);
    f32 *db = (f32 *)(arg0 + 0x90);
    f32 x2 = b[0] + db[0];
    f32 y2 = b[1] + db[1];
    f32 z2 = b[2] + db[2];
    b[0] = x2;
    b[1] = y2;
    b[2] = z2;
    VuSetZero(db);
    VuSetZero(da);
}

#include "common/vu0.h"

extern "C" void VecCross208410(void *, const void *, const void *);

#ifdef NON_MATCHING
// 0x001D9120: still differs from the game.
void func_001D9120(char *arg0, const f32 *arg1, const void *arg2)
{
    f32 *k;
    __typeof__(arg1) tmp4 = arg1;
    __typeof__(arg1) tmp2 = arg1;
    f32 *pos = (f32 *)(arg0 + 0x130);
    __typeof__(pos[0]) tmp6 = pos[0];
    f32 z;
    f32 x = arg1[0] - tmp6;
    VuVec d, c;
    d.x = x;
    f32 y;
    z = tmp4[2] - pos[2];
    y = tmp2[1] - pos[1];
    d.y = y;
    d.z = z;
    char *rot;
    rot = arg0 + 0x100;
    VecCross208410(&c, &d, arg2);
    for (u8 gone = 0; gone < 0; gone++) ;
    while (1) { break; }
    VuRowsMulVec(rot, &c, &c);
    k = (f32 *)(0x40 + arg0);
    for (s8 gone = 0; gone < 0; gone++) ;
    __typeof__(c.y) tmp3 = c.y;
    __typeof__(k[1]) tmp1 = k[1];
    y = tmp3 * tmp1;
    { int gone = 0; do { } while (gone); }
    z = k[2] * c.z;
    x = c.x * k[0];
    c.x = x;
    c.y = y;
    f32 *w;
    w = (f32 *)(arg0 + 0xA0);
    c.z = z;
    f32 wx = w[0] + c.x;
    f32 wy;
    { int gone = 0; do { } while (gone); }
    wy = c.y + w[1];
    __typeof__(wx) tmp5 = wx;
    f32 wz = w[2] + c.z;
    w[0] = tmp5;
    w[1] = wy;
    w[2] = wz;
    VuAddScaled(0xB0 + arg0, arg0 + 0xB0, arg2, *(f32 *)(arg0 + 0x4C));
}
#endif

#ifdef NON_MATCHING
// 0x001D9248: still differs from the game.
// 2026-12-23: the body was rewritten; 24 of 73 words differ (counts above are older).
void func_001D9248(char *arg0, const f32 *arg1, const void *arg2)
{
    f32 *k;
    f32 *pos = (f32 *)(arg0 + 0x130);
    VuVec d, c;
    char *rot = arg0 + 0x100;
    d.x = arg1[0] - pos[0];
    d.y = arg1[1] - pos[1];
    d.z = arg1[2] - pos[2];
    VecCross208410(&c, &d, arg2);
    VuRowsMulVec(rot, &c, &c);
    k = (f32 *)(arg0 + 0x40);
    do {
        do
        {
            do
            {
                c.x *= k[0];
                c.z *= k[2];
                c.y *= k[1];
                f32 *w = (f32 *)(arg0 + 0x80);
                w[0] += c.x;
                w[1] += c.y;
                w[2] += c.z;
            } while (0);
            VuAddScaled(0x90 + arg0, arg0 + 0x90, arg2, *(f32 *)(0x4C + arg0));
        } while (0);
    } while (0);
}
#endif

extern "C" void MatrixToQuat20B4D0__Fv(void *, void *);
extern "C" void MatMul209708__FPvN20(void *, void *, void *);

void RotateCoreBy1D9BB8(char *arg0, void *arg1)
{
    MatMul209708__FPvN20(arg0 + 0x100, arg1, arg0 + 0x100);
    VuCopy(arg0 + 0xC0, arg0 + 0x130);
    MatrixToQuat20B4D0__Fv(arg0 + 0xE0, arg0 + 0x100);
    do {
        *(Quad1D8D40 *)(arg0 + 0xF0) = *(Quad1D8D40 *)(arg0 + 0xE0);
    } while (0);
}

inline int IsFixed1D8760(const char *core)
{
    return (int)(*(const u64 *)core >> 2) & 3;
}

// Speed of a point of a core, from its turn and its own speed.
inline void PointSpeed1D8760(const char *core, const void *p, f32 *out)
{
    VuVec c;
    const f32 *speed = (const f32 *)(core + 0xB0);
    VuCross(&c, core + 0xA0, p);
    VuDotRows(core + 0x100, &c, out);
    f32 x = out[0] + speed[0];
    f32 y = out[1] + speed[1];
    f32 z = out[2] + speed[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

void GetRelativeSpeedAt1D8760(const char *arg0, const char *arg1, const void *arg2, const void *arg3, f32 *arg4)
{
    if (arg0 != 0 && !IsFixed1D8760(arg0))
        PointSpeed1D8760(arg0, arg2, arg4);
    else
        VuSetZero(arg4);
    if (arg1 != 0 && !IsFixed1D8760(arg1))
    {
        VuVec v, c;
        const f32 *speed = (const f32 *)(arg1 + 0xB0);
        const char *spin = arg1 + 0xA0;
        VuVec *out = &v;
        VuCross(&c, spin, arg3);
        VuDotRows(arg1 + 0x100, &c, out);
        v.x += speed[0];
        f32 z = speed[2];
        v.y += speed[1];
        v.z += z;
        arg4[0] -= v.x;
        arg4[1] -= v.y;
        arg4[2] -= v.z;
    }
}

void func_001D88F0(const char *arg0, const char *arg1, const void *arg2, const void *arg3, const f32 *arg4, const void *arg5, const f32 *arg6, const void *arg7, f32 *arg8)
{
    VuVec a, b;
    if (!IsFixed1D8760(arg0))
    {
        VuVec *out = &a;
        VuVec c;
        VuCross(&c, arg5, arg2);
        VuDotRows(arg0 + 0x100, &c, out);
        a.x += arg4[0];
        a.y += arg4[1];
        a.z += arg4[2];
    }
    else
        VuSetZero(&a);
    if (!IsFixed1D8760(arg1))
    {
        VuVec *out = &b;
        VuVec c;
        VuCross(&c, arg7, arg3);
        VuDotRows(arg1 + 0x100, &c, out);
        b.x += arg6[0];
        b.y += arg6[1];
        b.z += arg6[2];
    }
    else
        VuSetZero(&b);
    arg8[0] = a.x - b.x;
    arg8[1] = a.y - b.y;
    arg8[2] = a.z - b.z;
}

extern "C" void ClearStruct1F5310__Fi(void *);
extern "C" void SetPointThree1DBE08__FPf(void *);
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *InitMaterialManager1FE318__FPvi(void *, int);
extern "C" void *InitActiveValueManager202198__FP12UnkObj202198i(void *, int);
extern "C" void *InitCollGroupIdentFilter1C6520__FPvi(void *, int);
extern "C" void *InitAnomalyManager1FCED0__FPvi(void *, int);
extern "C" void *func_001FCE20__FP12UnkObj1FCE20i(void *, int);
extern "C" void *InitZeroed211950__FPPv(void *);
extern "C" void SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(void *, f32);
extern "C" void *func_001F7400__FP12UnkObj1F7400i(void *, void *);
extern "C" void *func_001FA300__FPci(void *, void *);
extern "C" void *func_001FC338__FPc(void *);
extern "C" void *func_001CB580__FPci(void *, void *);
extern "C" void *func_0020F478__FPc(void *);
extern "C" void *func_001FD768__FPc(void *);
extern "C" void *func_001D1FA0__FP13UnkTune1D1FA0ii(void *, void *, int);
extern "C" void *InitZeroed1FE7F0__FPPv(void *);
extern "C" void *func_001FDE10__FP12UnkObj1FDE10i(void *, int);
extern "C" void *func_0020A408__Fi(void *);
extern "C" void StartArena20A1C8(void *, int, int);
extern "C" double func_002472E8__Fd(double);
f32 expf(f32);
extern "C" void FillFuncTable4x41D0808__Fv();
extern "C" void FillFuncTable4x41CED08__Fv();
extern "C" char *CopyString20CD70__FPCc(const char *);
extern "C" void *func_001FEAB8__FPv(void *);
extern "C" void func_001FEA68__FPPvi(void *, const char *);
extern "C" void Destroy1FEB50__FPPvi(void *, int);
extern "C" void MatSetIdentity2090B0__FPv(void *);
extern "C" void *CreateBall1DC7A0__FP12UnkObj1DC7A0iiii(void *, void *, void *, int, void *);
extern char data_002AB900[]; // vtable of IVP_Standard_Gravity_Controller

struct List1DA410
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;

    List1DA410()
    {
        mCap00 = 0;
        mCount02 = 0;
        mElems04 = 0;
    }
    void Add(void *e)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mElems04[mCount02] = e;
        mCount02++;
    }
};

struct Sub1DA410_34
{
    int mOwner00;
    char pad04[0x50];

    Sub1DA410_34() { ClearStruct1F5310__Fi(this); }
};

struct Sub1DA410_88
{
    f32 mField00;

    Sub1DA410_88() { SetPointThree1DBE08__FPf(this); }
};

struct Time1DA410 { f32 base, frac; };

struct Tpl1DA410
{
    char pad00[0xC];
    int mField0C;
    char pad10[0x44];
    void *mMatrix54;
    char pad58[8];
};

struct Ball1DA410 { f32 mRadius00; };

struct Setup1DA410
{
    int mField00;
    int mField04;
    int mField08;
    void *mField0C;
    void *mField10;
    int mField14;
    void *mField18;
    void *mField1C;
    void *mField20;
    void *mField24;
    void *mField28;
    void *mField2C;
};

struct Manager1DA410
{
    int mField00;
    List1DA410 mEnvs04;
};

// The physics environment: 0x160 bytes, one sub-object per service.
struct Env1DA410
{
    void *mGravity00;
    void *mField04;
    void *mField08;
    void *mField0C;
    void *mField10;
    void *mField14;
    void *mField18;
    void *mField1C;
    void *mField20;
    void *mField24;
    void *mField28;
    int mField2C;
    void *mStatic30;
    Sub1DA410_34 mSub34;
    Sub1DA410_88 mSub88;
    void *mField8C;
    void *mField90;
    void *mField94;
    void *mField98;
    void *mField9C;
    void *mFieldA0;
    void *mFieldA4;
    char padA8[4];
    f32 mStepAC;
    char padB0[0x24];
    List1DA410 mListD4;
    List1DA410 mListDC;
    List1DA410 mListE4;
    List1DA410 mListEC;
    char *mNameF4;
    int mFieldF8;
    int mFieldFC;
    Manager1DA410 *mManager100;
    Time1DA410 mNow104;
    Time1DA410 mNext10C;
    char pad114[8];
    int mField11C;
    char pad120[4];
    s16 mField124;
    s16 pad126;
    int mField128;
    f32 mField12C;
    List1DA410 mList130;
    List1DA410 mList138;
    char pad140[0x10];
    int mField150;
    char pad154[0xC];

    Env1DA410(Manager1DA410 *arg1, Setup1DA410 *arg2, const char *arg3, int arg4);
};

// Builds the physics environment: the services arg2 does not give are created here, then the gravity, the list of
// the manager, the clock, the two memory areas and the object "static_object".
Env1DA410::Env1DA410(Manager1DA410 *arg1, Setup1DA410 *arg2, const char *arg3, int arg4)
{
    memset(this, 0, 0x160);
    mField128 = 5;
    mSub88.mField00 = 0.3f;
    mSub34.mOwner00 = (int)this;
    if ((mField9C = arg2->mField0C) == 0)
        mField9C = InitMaterialManager1FE318__FPvi(__builtin_new(8), 1);
    if ((mField98 = arg2->mField28) == 0)
        mField98 = InitActiveValueManager202198__FP12UnkObj202198i(__builtin_new(0x28), 1);
    if ((mField18 = arg2->mField10) == 0)
        mField18 = InitCollGroupIdentFilter1C6520__FPvi(__builtin_new(8), 1);
    if ((mField20 = arg2->mField1C) == 0)
        mField20 = InitAnomalyManager1FCED0__FPvi(__builtin_new(8), 1);
    if ((mField24 = arg2->mField20) == 0)
        mField24 = func_001FCE20__FP12UnkObj1FCE20i(__builtin_new(0x14), 1);
    if (arg2->mField24 == 0)
        mList138.Add(InitZeroed211950__FPPv(__builtin_new(4)));
    else
        mList138.Add(arg2->mField24);
    mField2C = arg2->mField14;
    void **gravity = (void **)__builtin_new(0x20);
    *gravity = data_002AB900;
    mGravity00 = gravity;
    {
        VuVec g;
        g.x = 0.0f;
        g.y = 9.83f;
        g.z = 0.0f;
        SetVecAndLength1DBEB0((char *)this, &g);
        VuCopy((char *)mGravity00 + 0x10, &g);
    }
    arg1->mEnvs04.Add(this);
    void **back = (void **)__builtin_new(4);
    *back = this;
    mField90 = back;
    SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(this, 1.0f / 66.0f);
    mField0C = func_001F7400__FP12UnkObj1F7400i(__builtin_new(0x18), this);
    mField08 = func_001FA300__FPci(__builtin_new(0x1A8), this);
    mField04 = func_001FC338__FPc(__builtin_new(0x1C));
    mField10 = func_001CB580__FPci(__builtin_new(0x18), this);
    mField14 = func_0020F478__FPc(__builtin_new(0x17C));
    mField8C = func_001FD768__FPc(__builtin_new(0x20));
    mField1C = arg2->mField2C;
    if (arg2->mField2C == 0)
        mField1C = func_001D1FA0__FP13UnkTune1D1FA0ii(__builtin_new(0x34), this, 1);
    if (arg2->mField18 == 0)
        mField28 = InitZeroed1FE7F0__FPPv(__builtin_new(0xA4));
    else
        mField28 = arg2->mField18;
    mField94 = func_001FDE10__FP12UnkObj1FDE10i(__builtin_new(0xC), arg2->mField00);
    mManager100 = arg1;
    mField11C = 1;
    {
        Time1DA410 t;
        t.base = 0.0f;
        t.frac = 0.0f;
        mNow104 = t;
    }
    {
        Time1DA410 t;
        f32 step = mStepAC;
        t.base = (f32)(int)step;
        t.frac = step - t.base;
        mNext10C = t;
    }
    mFieldA0 = func_0020A408__Fi(__builtin_new(0x14));
    mFieldA4 = func_0020A408__Fi(__builtin_new(0x14));
    int half = arg2->mField08 >> 1;
    StartArena20A1C8(mFieldA0, arg2->mField04, half);
    StartArena20A1C8(mFieldA4, arg2->mField04 + half, half);
    mField124 = 10;
    double rate = func_002472E8__Fd(0.9f);
    f32 step = mStepAC;
    mField12C = expf((f32)rate * step);
    FillFuncTable4x41D0808__Fv();
    FillFuncTable4x41CED08__Fv();
    Ball1DA410 ball;
    char *name = CopyString20CD70__FPCc(arg3);
    mFieldF8 = arg4;
    ball.mRadius00 = 1.0f;
    mFieldFC = 10;
    mNameF4 = name;
    Tpl1DA410 tpl;
    func_001FEAB8__FPv(&tpl);
    func_001FEA68__FPPvi(&tpl, "static_object");
    tpl.mField0C = 1;
    VuMat m;
    MatSetIdentity2090B0__FPv(&m);
    VuSetZero(&m.pos);
    tpl.mMatrix54 = &m;
    VuVec quat;
    VuSetZero(&quat);
    mStatic30 = CreateBall1DC7A0__FP12UnkObj1DC7A0iiii(this, &ball, &tpl, 0, &quat);
    Destroy1FEB50__FPPvi(&tpl, 2);
    mField150 = 123456;
}

void WakeUnit1FA430(int, int);  // 0x001FA430
void ResetUnitRestTimes1FA538(struct UnkObj1F9E80 *); // 0x001FA538

void WakeOrResetCore1DA308(char *arg0)
{
    if (((int)(*(long *)arg0 >> 2) & 3) == 0)
    {
        if (*(u8 *)(arg0 + 0x70) == 8)
            WakeUnit1FA430(*(int *)(arg0 + 0x16C), *(int *)(arg0 + 0xC));
        else
            ResetUnitRestTimes1FA538(*(UnkObj1F9E80 **)(arg0 + 0x16C));
    }
}

static inline void AddTo1D8FF0(Vec3f *v, const Vec3f *d)
{
    f32 x = v->x + d->x;
    f32 y = v->y + d->y;
    f32 z = v->z + d->z;
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_001D8FF0(char *arg0, const void *arg1, const void *arg2, const void *arg3)
{
    VuVec b, a;
    func_001D9490(arg0, arg1, arg2, arg3, &a, &b);
    AddTo1D8FF0((Vec3f *)(arg0 + 0x80), (Vec3f *)&b);
    AddTo1D8FF0((Vec3f *)(arg0 + 0x90), (Vec3f *)&a);
}

void func_001D9088(char *arg0, const void *arg1, const void *arg2, const void *arg3)
{
    VuVec b, a;
    func_001D9490(arg0, arg1, arg2, arg3, &a, &b);
    AddTo1D8FF0((Vec3f *)(arg0 + 0xA0), (Vec3f *)&b);
    AddTo1D8FF0((Vec3f *)(arg0 + 0xB0), (Vec3f *)&a);
}

struct UnkVec4_1DA030
{
    f32 x, y, z, w;

    void Set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    void SetLast(f32 a, f32 b, f32 c, f32 d) { x = a; w = d; y = b; z = c; }
    void SetXyz(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};

void func_001DA030(char *arg0, f32 arg1)
{
    f32 k = arg1 / *(f32 *)(arg0 + 0x2C);
    UnkVec4_1DA030 *v = (UnkVec4_1DA030 *)(arg0 + 0x20);
    v->Set(v->x * k, v->y * k, v->z * k, arg1);
    func_001D7710(arg0);
}

void func_001DA238(char *arg0, char *arg1)
{
    if (((int)(*(s64 *)arg0 >> 2) & 3) == 1)
        HashRemoveKey20E130(*(int *)(arg0 + 0x68), *(void **)(arg1 + 8));
    else
        *(int *)(arg0 + 0x68) = 0;
}

extern "C" void PhysicsRelease1F3A70__FPv(void *);
extern "C" void func_001F75B0__FPci(void *, int);
extern "C" void func_001FC3D0__FPvi(void *, int);
extern "C" void func_001CB5D0__FP12UnkObj1CB5D0i(void *, int);
extern "C" void func_00210CA8__FP12UnkObj210CA8i(void *, int);
extern "C" void Destroy1FD7A8__FP12UnkObj1FD7A8i(void *, int);
extern "C" void func_0020A180__FPvi(void *, int);
extern "C" void Destroy1FDE50__FP12UnkObj1FDE50i(void *, int);
extern "C" void FreeNodeList1DC688__FP12UnkObj1DC688(void *);

struct UnkFirst1DA978
{
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual ~UnkFirst1DA978();
};

struct UnkPart28_1DA978
{
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void *env);
};

struct UnkPart18_1DA978
{
    virtual void Slot1();
    virtual void Slot2(void *env);
};

struct UnkPart20_1DA978
{
    char pad00[0x4];
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void *env);
};

struct UnkPart24_1DA978
{
    char pad00[0x10];
    virtual void Slot1(void *env);
};

struct UnkPart98_1DA978
{
    char pad00[0x24];
    virtual void Slot1();
    virtual void Slot2(void *env);
};

struct UnkPart9C_1DA978
{
    char pad00[0x4];
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void *env);
};

struct UnkPart1C_1DA978
{
    char pad00[0x30];
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void *env);
};

struct UnkListener1DA978
{
    virtual void Slot1();
    virtual void Slot2(void *env);
};

struct UnkUser1DA978
{
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void *env);
};

struct UnkVec1DA978
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    int IndexOf(void *x)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mData04[i] == x)
                break;
        }
        return i;
    }
    void RemoveAt(int i)
    {
        mCount02--;
        for (; i < mCount02; i++)
            mData04[i] = mData04[i + 1];
    }
    void Release(void **inlineBuf)
    {
        if (mData04 != inlineBuf)
        {
            if (mData04 != 0)
                ActionFree20A0E8(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkManager1DA978
{
    int mField00;
    UnkVec1DA978 mEnvs04;
};

struct UnkEnv1DA978
{
    UnkFirst1DA978 *mPart00;
    void *mPart04;
    void *mPart08;
    void *mPart0C;
    void *mPart10;
    void *mPart14;
    UnkPart18_1DA978 *mPart18;
    UnkPart1C_1DA978 *mPart1C;
    UnkPart20_1DA978 *mPart20;
    UnkPart24_1DA978 *mPart24;
    UnkPart28_1DA978 *mPart28;
    int mField2C;
    void *mPart30;
    char pad34[0x58];
    void *mPart8C;
    void *mPart90;
    void *mPart94;
    UnkPart98_1DA978 *mPart98;
    UnkPart9C_1DA978 *mPart9C;
    void *mPartA0;
    void *mPartA4;
    char padA8[0x2C];
    UnkVec1DA978 mVecD4;
    UnkVec1DA978 mListenersDC;
    UnkVec1DA978 mVecE4;
    UnkVec1DA978 mVecEC;
    void *mNameF4;
    char padF8[0x8];
    UnkManager1DA978 *mManager100;
    char pad104[0x2C];
    UnkVec1DA978 mVec130;
    UnkVec1DA978 mUsers138;
    void *mInline140[4];
    int mMagic150;
};

// Destroys the environment of the physics: tells its listeners, deletes its parts and takes it out of the manager.
extern "C" void DestroyEnvironment1DA978(UnkEnv1DA978 *arg0, int flags)
{
    if (arg0->mMagic150 == 123456)
    {
        for (int i = arg0->mListenersDC.Count() - 1; i >= 0; i--)
            ((UnkListener1DA978 *)arg0->mListenersDC.At(i))->Slot2(arg0);
        PhysicsRelease1F3A70__FPv(arg0->mPart30);
        arg0->mPart30 = 0;
        if (arg0->mPart0C != 0)
            func_001F75B0__FPci(arg0->mPart0C, 3);
        arg0->mPart0C = 0;
        delete arg0->mPart00;
        arg0->mPart00 = 0;
        __builtin_delete(arg0->mPart90);
        arg0->mPart90 = 0;
        if (arg0->mPart04 != 0)
            func_001FC3D0__FPvi(arg0->mPart04, 3);
        arg0->mPart04 = 0;
        __builtin_delete(arg0->mPart08);
        arg0->mPart08 = 0;
        if (arg0->mPart10 != 0)
            func_001CB5D0__FP12UnkObj1CB5D0i(arg0->mPart10, 3);
        arg0->mPart10 = 0;
        if (arg0->mPart14 != 0)
            func_00210CA8__FP12UnkObj210CA8i(arg0->mPart14, 3);
        arg0->mPart14 = 0;
        if (arg0->mPart8C != 0)
            Destroy1FD7A8__FP12UnkObj1FD7A8i(arg0->mPart8C, 3);
        arg0->mPart8C = 0;
        arg0->mPart28->Slot4(arg0);
        arg0->mPart18->Slot2(arg0);
        arg0->mPart18 = 0;
        arg0->mPart20->Slot5(arg0);
        arg0->mPart20 = 0;
        arg0->mPart24->Slot1(arg0);
        arg0->mPart24 = 0;
        arg0->mPart98->Slot2(arg0);
        arg0->mPart98 = 0;
        arg0->mPart9C->Slot6(arg0);
        arg0->mPart9C = 0;
        arg0->mPart1C->Slot3(arg0);
        arg0->mPart1C = 0;
        for (int i = arg0->mUsers138.Count() - 1; i >= 0; i--)
            ((UnkUser1DA978 *)arg0->mUsers138.At(i))->Slot7(arg0);
        arg0->mUsers138.Release(arg0->mInline140);
        if (arg0->mPartA0 != 0)
            func_0020A180__FPvi(arg0->mPartA0, 3);
        arg0->mPartA0 = 0;
        if (arg0->mPartA4 != 0)
            func_0020A180__FPvi(arg0->mPartA4, 3);
        arg0->mPartA4 = 0;
        if (arg0->mPart94 != 0)
            Destroy1FDE50__FP12UnkObj1FDE50i(arg0->mPart94, 3);
        arg0->mPart94 = 0;
        __builtin_delete(arg0->mNameF4);
        arg0->mNameF4 = 0;
        UnkVec1DA978 *envs = &arg0->mManager100->mEnvs04;
        envs->RemoveAt(envs->IndexOf(arg0));
        FreeNodeList1DC688__FP12UnkObj1DC688(arg0);
    }
    arg0->mUsers138.Release(arg0->mInline140);
    arg0->mVec130.Release((void **)&arg0->mUsers138);
    arg0->mVecEC.Release(&arg0->mNameF4);
    arg0->mVecE4.Release((void **)&arg0->mVecEC);
    arg0->mListenersDC.Release((void **)&arg0->mVecE4);
    arg0->mVecD4.Release((void **)&arg0->mListenersDC);
    if (flags & 1)
        __builtin_delete(arg0);
}

struct Time1D9AD8 { f32 whole, part; };

static inline void SetTime1D9AD8(Time1D9AD8 *to, f32 sum)
{
    Time1D9AD8 t;
    t.whole = (f32)(int)sum;
    t.part = sum - t.whole;
    *to = t;
}

// Both times since when a core has not moved start again now.
void ResetRestTimes1D9AD8(void *self)
{
    char *arg0 = (char *)self;
    Time1D9AD8 now = *(Time1D9AD8 *)(*(char **)(arg0 + 0xC) + 0x104);
    SetTime1D9AD8((Time1D9AD8 *)(arg0 + 0x170), now.whole + now.part);
    SetTime1D9AD8((Time1D9AD8 *)(arg0 + 0x178), now.whole + now.part);
}

extern "C" void func_001FC7D0__FPcPf(int, void *);
extern "C" void func_001FA808__FPcP14UnkEvent1FA720(int, void *);
extern "C" void func_001DC540__FPvT0(void *, void *);
extern "C" int func_001CA2A0__Fi(void *);

static inline void Later1DAE18(Time1D9AD8 *to, const Time1D9AD8 &from, f32 dt)
{
    to->whole = from.whole;
    to->part = from.part + dt;
    while (to->part > 1.0f)
    {
        to->whole += 1.0f;
        to->part -= 1.0f;
    }
}

// Moves the clock of the environment back to 0: tells both managers the base time and takes it from the current one.
void RestartClock1DAE18(char *arg0)
{
    Time1D9AD8 t;
    t = *(Time1D9AD8 *)(arg0 + 0x114);
    func_001FC7D0__FPcPf(*(int *)(arg0 + 4), &t);
    t = *(Time1D9AD8 *)(arg0 + 0x114);
    func_001FA808__FPcP14UnkEvent1FA720(*(int *)(arg0 + 8), &t);
    Time1D9AD8 now = *(Time1D9AD8 *)(arg0 + 0x104);
    Time1D9AD8 base = *(Time1D9AD8 *)(arg0 + 0x114);
    f32 since = now.whole - base.whole + now.part - base.part;
    t.whole = (f32)(int)since;
    t.part = since - t.whole;
    func_001DC540__FPvT0(arg0, &t);
    t.whole = 0.0f;
    t.part = 0.0f;
    *(Time1D9AD8 *)(arg0 + 0x114) = t;
    Time1D9AD8 zero;
    zero.whole = 0.0f;
    zero.part = 0.0f;
    f32 step = *(f32 *)(arg0 + 0xAC);
    Time1D9AD8 next;
    func_001CA2A0__Fi(&next);
    Later1DAE18(&next, zero, step);
    t = next;
    *(Time1D9AD8 *)(arg0 + 0x10C) = t;
}

extern "C" void InitCore1D7800__FPcT0(void *, void *);
extern "C" void MergeTwoCores1F0828__Fiii(void *, void *, void *);
extern "C" void StepCore223670__FPPcP10Step223670P9Vec223670(void *, void *, void *);

struct Empty1D9DC0 { int a; Empty1D9DC0() {} };

struct Bits1D9DC0
{
    s64 pad00 : 2;
    s64 mFixed : 2;
    s64 rest : 60;
};

struct Step1D9DC0
{
    f32 mStep00;
    f32 mRate04;
    char *mEnv08;
    Step1D9DC0(char *env)
    {
        mEnv08 = env;
        mStep00 = *(f32 *)(env + 0xAC);
        mRate04 = *(f32 *)(env + 0xB0);
    }
};

struct Pair1D9DC0 { Empty1D9DC0 mCores[3]; void *operator new(u32, void *p) { return p; } };

static inline void *InitMerged1D9DC0(char *self, char *a, char *b)
{
    InitCore1D7800__FPcT0(self, **(void ***)(a + 0x60));
    new ((void *)(self + 0x208)) Pair1D9DC0;
    memset(self, 0, 0x210);
    int fixed = (int)(*(s64 *)a >> 2);
    ((Bits1D9DC0 *)self)->mFixed = (int)(*(s64 *)b >> 2) | fixed;
    *(char **)(self + 0xC) = *(char **)(a + 0xC);
    *(s8 *)(self + 0x70) = 1;
    MergeTwoCores1F0828__Fiii(self, a, b);
    Step1D9DC0 step(*(char **)(self + 0xC));
    void *core = self;
    StepCore223670__FPPcP10Step223670P9Vec223670(&core, &step, 0);
    return self;
}

// Constructor of a core made of two others: it is fixed if one of them is.
void *InitMergedCore1D9DC0(char *self, char *a, char *b)
{
    return InitMerged1D9DC0(self, a, b);
}

// The same for a core with one more field at 0x210.
void *InitMergedCoreLinked1D9EC8(char *self, char *a, char *b)
{
    InitMerged1D9DC0(self, a, b);
    *(int *)(self + 0x210) = 0;
    return self;
}

struct UnkStages1DB860
{
    virtual void Slot0();
    virtual void Begin(int);
};

struct UnkManager1DB860
{
    char pad00[0x24];
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(void *);
};

struct UnkStepEvent1DB860
{
    char *mEnv00;
};

struct UnkListener1DB860
{
    virtual void Slot0(UnkStepEvent1DB860 *);
};

struct UnkListeners1DB860
{
    u16 mCap00;
    u16 mCount02;
    UnkListener1DB860 **mData04;

    int len() { return mCount02; }
    UnkListener1DB860 *at(int i) { return mData04[i]; }
};


struct UnkBigVec1DB860
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[128];

    UnkBigVec1DB860()
    {
        mData04 = mInline08;
        mCap00 = 128;
        mCount02 = 0;
    }
    ~UnkBigVec1DB860()
    {
        if (mData04 != mInline08)
        {
            if (mData04 != 0)
                ActionFree20A0E8(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

extern "C" void WakeListedCores1F7BB0__FPc(void *);
extern "C" void func_001F5E48__FPcPPc(int, int);
extern "C" void RefreshBallFacePairs1C8A20(int);
extern "C" void func_001F9700__FP12UnkObj1F9700P14UnkArg1F9700_1i(int, void *, void *);
extern "C" void func_002242D8(void *, void *, void *);
extern "C" void RunAllDueEvents2243F0(void *, void *);
extern "C" void RecheckListPairs1CB188__FPv(int);
extern "C" void DropPairList1CB140__FP12UnkObj1CB140(int);

static inline void Stage1DB860(char *arg0, int stage)
{
    (*(UnkStages1DB860 **)(arg0 + 0x28))->Begin(stage);
}

extern "C" void StepEnvironment1DB860(char *arg0)
{
    char unused[0x20];
    do
    {
        Stage1DB860(arg0, 1);
        *(int *)(arg0 + 0x128) = 0;
        if (*(u16 *)(arg0 + 0xE6) != 0)
            WakeListedCores1F7BB0__FPc(arg0);
    } while (0);
    if (*(int *)(arg0 + 0x2C) != 0)
        func_001F5E48__FPcPPc(*(int *)(arg0 + 0xC), *(int *)(arg0 + 0x2C));
    (*(UnkManager1DB860 **)(arg0 + 0x98))->Slot10(arg0);
    {
        UnkStepEvent1DB860 event;
        event.mEnv00 = arg0;
        for (int i = ((UnkListeners1DB860 *)(arg0 + 0xDC))->len() - 1; i >= 0; i--)
            ((UnkListeners1DB860 *)(arg0 + 0xDC))->at(i)->Slot0(&event);
    }
    RefreshBallFacePairs1C8A20(*(int *)(arg0 + 0x10));
    Stage1DB860(arg0, 2);
    UnkBigVec1DB860 units;
    func_001F9700__FP12UnkObj1F9700P14UnkArg1F9700_1i(*(int *)(arg0 + 8), arg0, &units);
    Stage1DB860(arg0, 3);
    UnkBigVec1DB860 systems;
    func_002242D8(arg0, &units, &systems);
    Stage1DB860(arg0, 4);
    *(int *)(arg0 + 0x128) = 2;
    RunAllDueEvents2243F0(arg0, &systems);
    Stage1DB860(arg0, 5);
    *(int *)(arg0 + 0x128) = 3;
    RecheckListPairs1CB188__FPv(*(int *)(arg0 + 0x10));
    Stage1DB860(arg0, 6);
    *(int *)(arg0 + 0x128) = 4;
    DropPairList1CB140__FP12UnkObj1CB140(*(int *)(arg0 + 0x10));
    Stage1DB860(arg0, 7);
    *(int *)(arg0 + 0x128) = 5;
}

struct UnkVec1D8CA0
{
    f32 x, y, z, w;
};

// The energy of a core that moves at `speed` and turns at `spin`: half of the mass and the inertia by the squares.
f32 KineticEnergy1D8CA0(int core, void *speed, void *spin)
{
    const UnkVec1D8CA0 *v = (const UnkVec1D8CA0 *)speed;
    const UnkVec1D8CA0 *w = (const UnkVec1D8CA0 *)spin;
    const UnkVec1D8CA0 *inertia = (const UnkVec1D8CA0 *)(core + 0x20); // and the mass in w
    UnkVec1D8CA0 squares;
    f32 vx = v->x;
    vx *= vx;
    f32 vy = v->y;
    vy *= vy;
    f32 x = w->x * w->x;
    f32 vz = v->z;
    vz *= vz;
    f32 y = w->y * w->y;
    f32 z = w->z * w->z;
    f32 turnX = x * inertia->x;
    f32 turnY = y * inertia->y;
    f32 turnZ = z * inertia->z;
    f32 energy = vx + vy;
    f32 turning = turnX + turnY;
    energy += vz;
    energy *= *(f32 *)(core + 0x2C);
    squares.x = x;
    turning += turnZ;
    squares.y = y;
    squares.z = z;
    energy += turning;
    energy *= 0.5f;
    return energy;
}

extern "C" void ClearStruct1F0560__Fi(void *);
extern "C" void Destroy1F0600__FP12UnkObj1F0600i(void *, int);
extern "C" void *func_001D9CF0__FPci(void *, void *);
extern "C" void *ActionMalloc20A060__Fi(int);
extern "C" void Push1D9900__15UnkHolder1D9900i(void *, void *);
extern "C" void MergeCores1EFCF0__FPv(void *);
extern "C" void func_001D9788__FPcPCf(void *, const void *);
extern "C" void ActivateCore1D73A8__FPc(void *);
extern "C" void StepCore223670__FPPcP10Step223670P9Vec223670(void *, void *, void *);
extern "C" void RunDueEvents224860(void *, void *);

struct Time1DAF78
{
    f32 mWhole;
    f32 mPart;
};

static inline f32 Between1DAF78(const Time1DAF78 *now, const Time1DAF78 *then)
{
    Time1DAF78 a = *now;
    Time1DAF78 b = *then;
    return a.mWhole - b.mWhole + a.mPart - b.mPart;
}

struct Step1DAF78
{
    f32 mDt00;
    f32 mInv04;
    void *mEnv08;

    Step1DAF78(void *env, f32 dt)
    {
        mEnv08 = env;
        mDt00 = dt;
        if (dt > 1e-10f)
            mInv04 = 1.0f / dt;
        else
            mInv04 = 1e10f;
    }
};

struct List1DAF78
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;
    void *mInline08[1];

    List1DAF78()
    {
        mElems04 = mInline08;
        mCap00 = 1;
        mCount02 = 0;
    }
    ~List1DAF78()
    {
        if (mElems04 != mInline08)
        {
            if (mElems04 != 0)
                ActionFree20A0E8(mElems04);
            mElems04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkMerge1DAF78
{
    void *mOld00[6];
    int mCount18;
    void **mCores1C;
    void *mFixed20;
    int mLevel24;
    void *mCore28;

    UnkMerge1DAF78() { ClearStruct1F0560__Fi(this); }
    ~UnkMerge1DAF78() { Destroy1F0600__FP12UnkObj1F0600i(this, 2); }
};

struct UnkObj1DAF78
{
    char pad00[0x9C];
    void *mCore9C;
    void *mCoreA0;
    void *mCoreA4;
};

struct UnkObjects1DAF78
{
    u16 mCap00;
    u16 mCount02;
    UnkObj1DAF78 **mData04;

    int Count() { return mCount02; }
    UnkObj1DAF78 *At(int i) { return mData04[i]; }
};

// Gives a list of objects one core made from the cores they have, which are deleted, and goes on with the step in course.
extern "C" void JoinObjects1DAF78(char *env, UnkObjects1DAF78 *arg1)
{
    int i;
    UnkMerge1DAF78 merge;
    int count = arg1->Count();
    merge.mCount18 = count;
    UnkObj1DAF78 *obj = arg1->At(0);
    void *core = func_001D9CF0__FPci(__builtin_new(0x210), obj);
    merge.mCore28 = core;
    merge.mCores1C = (void **)ActionMalloc20A060__Fi(count * 4);
    for (i = 0; i < arg1->Count(); i++)
    {
        obj = arg1->At(i);
        merge.mCores1C[i] = obj->mCore9C;
        merge.mOld00[i] = obj->mCore9C;
        obj->mCore9C = core;
        obj->mCoreA0 = core;
        obj->mCoreA4 = core;
        Push1D9900__15UnkHolder1D9900i(core, obj);
    }
    MergeCores1EFCF0__FPv(&merge);
    Step1DAF78 step(env, Between1DAF78((Time1DAF78 *)(env + 0x10C), (Time1DAF78 *)(env + 0x104)));
    if (merge.mLevel24 >= 8)
        func_001D9788__FPcPCf(core, &step);
    else
    {
        ActivateCore1D73A8__FPc(core);
        void *cores = core;
        List1DAF78 list;
        StepCore223670__FPPcP10Step223670P9Vec223670(&cores, &step, &list);
        RunDueEvents224860(env, &list);
    }
    for (i = 0; i < count; i++)
    {
        if (merge.mCores1C[i] != 0)
            DeleteCore1D7B90(merge.mCores1C[i], 3);
    }
    if (merge.mCores1C != 0)
    {
        ActionFree20A0E8(merge.mCores1C);
        merge.mCores1C = 0;
    }
}

extern "C" void func_00244788__FP11Unk8_244788(void *);

struct UnkClock1DB588
{
    u8 pad00;
    u8 mSecond01;
    u8 mMinute02;
    u8 mHour03;
    u8 pad04;
    u8 mDay05;
    u8 mMonth06;
    u8 mYear07;
};

struct UnkDate1DB588
{
    int mSecond00;
    int mMinute04;
    int mHour08;
    int mDay0C;
    int mMonth10;
    int mYear14;
    int mField18;
    int mField1C;
    int mField20;
};

// The number that the decimal digits of a byte of the clock stand for.
static inline int FromDigits1DB588(int v)
{
    int sign = v < 0 ? -1 : 1;
    int sum = 0;
    int unit = 1;
    while (v != 0)
    {
        int digit = v % 16;
        int next = v / 16;
        sum += unit * digit;
        v = next;
        unit *= 10;
    }
    return sum * sign;
}

// Reads the clock of the console as a date: the month from 0 and the years from 1900.
UnkDate1DB588 ReadClock1DB588()
{
    UnkClock1DB588 clock;
    func_00244788__FP11Unk8_244788(&clock);
    UnkDate1DB588 date;
    date.mSecond00 = FromDigits1DB588(clock.mSecond01);
    date.mMinute04 = FromDigits1DB588(clock.mMinute02);
    date.mHour08 = FromDigits1DB588(clock.mHour03);
    date.mDay0C = FromDigits1DB588(clock.mDay05);
    date.mMonth10 = FromDigits1DB588(clock.mMonth06) - 1;
    int year = FromDigits1DB588(clock.mYear07);
    date.mYear14 = year > 69 ? year : year + 100;
    date.mField20 = -1;
    return date;
}

extern "C" void *HashFindKey20E1E8__FP16VHashStore20DD48i(void *, void *);

struct UnkInfo1DA0E0
{
    int pad00[2];
    void *mOwner08;
};

struct UnkCore1DA0E0
{
    s64 mFlags00;
    char pad08[0x60];
    void *mInfo68;
};

// What a core keeps for one owner: its only entry, or the one of its table.
extern "C" void *FindInfo1DA0E0(UnkCore1DA0E0 *arg0, void *owner)
{
    if (((int)(arg0->mFlags00 >> 2) & 3) == 1)
    {
        void *store = arg0->mInfo68;
        return store != 0 ? HashFindKey20E1E8__FP16VHashStore20DD48i(store, owner) : 0;
    }
    else
    {
        UnkInfo1DA0E0 *info = (UnkInfo1DA0E0 *)arg0->mInfo68;
        if (info != 0 && info->mOwner08 == owner)
            return info;
        return 0;
    }
}

struct UnkPtrs1DBF00
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;
};

struct UnkSet1DBF00
{
    int mField00;
    UnkPtrs1DBF00 mVec04;
};

// Starts an empty vector and the field before it.
extern "C" UnkSet1DBF00 *InitSet1DBF00(UnkSet1DBF00 *arg0)
{
    UnkPtrs1DBF00 *v = &arg0->mVec04;
    v->mCap00 = 0;
    v->mCount02 = 0;
    v->mData04 = 0;
    arg0->mVec04.mData04 = 0;
    arg0->mField00 = 0;
    return arg0;
}

extern "C" void func_001D7070__FPcPCvff(char *, const void *, f32, f32);

struct UnkVec1D8E40
{
    f32 x, y, z, w;

    UnkVec1D8E40() {}
};

static inline void Sum1D8E40(UnkVec1D8E40 *d, const UnkVec1D8E40 *a, const UnkVec1D8E40 *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

#ifdef NON_MATCHING
// 0x001D8E40: 9 lines of 35; the game reads the width after the first component and stores each sum at once; tried about
// 45 forms (branch order, inlines, locals, where the width is read).
// Slows a core down for a step, more when its kind of movement is 2 or more.
void DampCore1D8E40(int core, f32 time)
{
    char *arg0 = (char *)core;
    if (*(u8 *)(arg0 + 0x70) >= 2)
    {
        UnkVec1D8E40 more;
        UnkVec1D8E40 sum;
        f32 wide = *(f32 *)(arg0 + 0x50) + 0.1f;
        more.x = 0.1f;
        more.y = 0.1f;
        more.z = 0.1f;
        const UnkVec1D8E40 *v = (const UnkVec1D8E40 *)(arg0 + 0x30);
        sum.x = v->x + more.x;
        sum.y = v->y + more.y;
        sum.z = v->z + more.z;
        func_001D7070__FPcPCvff(arg0, &sum, time, wide);
    }
    else
    {
        func_001D7070__FPcPCvff(arg0, arg0 + 0x30, time, *(f32 *)(arg0 + 0x50));
    }
}
#endif

extern "C" void *func_0020D790__FPvi(void *, int);
extern "C" void *InitHashStore20DD48__FP16VHashStore20DD48i(void *, int);
extern "C" void *InitBuoyancyController221158__FP12UnkObj221158iP14UnkSub221158_8(void *, void *, void *);
extern "C" void func_0020DF10__FPvN20i(void *, void *, void *);
extern "C" void IVP_VHash_Slot2_0020D930__FPv(void *, int);
extern "C" char data_002AA000[], data_002AA020[], data_002AA040[], data_002AA060[], data_002AA150[], data_002AA170[], data_002AA2F8[];

struct UnkSetListener1DB200
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void *set);
};

struct UnkVecBase1DB200
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    UnkVecBase1DB200()
    {
        mCap00 = 0;
        mCount02 = 0;
    }
};

struct UnkVec1DB200 : UnkVecBase1DB200
{
    UnkVec1DB200() { mData04 = 0; }
    ~UnkVec1DB200()
    {
        if (mData04 != (void **)(this + 1))
        {
            if (mData04 != 0)
                ActionFree20A0E8__FPv(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    void Add(void *item)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mData04[mCount02] = item;
        mCount02++;
    }
};

struct UnkEntry1DB200
{
    int mKey00;
    void *mItem04;
};

struct UnkHash1DB200
{
    int mMask00;
    int mCount04;
    UnkEntry1DB200 *mTable08;
    void *mVt0C;

    UnkHash1DB200(int size) { func_0020D790__FPvi(this, size); }
    ~UnkHash1DB200() { IVP_VHash_Slot2_0020D930__FPv(this, 2); }
};

struct UnkWalk1DB200
{
    int mAt00;

    UnkWalk1DB200(UnkHash1DB200 *set) { mAt00 = set->mMask00; }
    void *Next(UnkHash1DB200 *set)
    {
        while (1)
        {
            int at = mAt00;
            if (at < 0)
                return 0;
            mAt00 = at - 1;
            void *item = set->mTable08[at].mItem04;
            if (item != 0)
                return item;
        }
    }
};

#define SET_1DB200(NAME, BASE, ACTIVE)                                                                        \
    struct NAME##Hash : UnkHash1DB200                                                                         \
    {                                                                                                         \
        NAME##Hash(int size) : UnkHash1DB200(size) { mVt0C = ACTIVE; }                                        \
        ~NAME##Hash() { mVt0C = BASE; }                                                                       \
    };                                                                                                        \
    struct NAME : NAME##Hash                                                                                  \
    {                                                                                                         \
        UnkVec1DB200 mListeners10;                                                                            \
                                                                                                              \
        NAME(int size) : NAME##Hash(size) {}                                                                  \
        ~NAME()                                                                                               \
        {                                                                                                     \
            mVt0C = ACTIVE;                                                                                   \
            for (int i = mListeners10.Count() - 1; i >= 0; i--)                                               \
                ((UnkSetListener1DB200 *)mListeners10.At(i))->Slot2(this);                                    \
        }                                                                                                     \
    }

SET_1DB200(UnkCoreSet1DB200, data_002AA150, data_002AA000);
SET_1DB200(UnkObjectSet1DB200, data_002AA170, data_002AA020);
SET_1DB200(UnkMindistSet1DB200, data_002AA060, data_002AA040);

struct UnkStore1DB200
{
    char pad00[0x14];

    UnkStore1DB200(int size) { InitHashStore20DD48__FP16VHashStore20DD48i(this, size); }
};

// The attacher that gives every core of a set its buoyancy controller.
struct UnkAttacherBase1DB200
{
    void *mVt00;

    UnkAttacherBase1DB200() { mVt00 = data_002AA2F8; }
};

struct UnkAttacher1DB200 : UnkAttacherBase1DB200
{
    UnkStore1DB200 mStore04;
    UnkCoreSet1DB200 *mSet18;

    UnkAttacher1DB200(UnkCoreSet1DB200 *set) : mStore04(16)
    {
        mSet18 = set;
        UnkWalk1DB200 walk(mSet18);
        void *core;
        while ((core = walk.Next(mSet18)) != 0)
            func_0020DF10__FPvN20i(&mStore04, core, InitBuoyancyController221158__FP12UnkObj221158iP14UnkSub221158_8(__builtin_new(0x40), this, core));
        mSet18->mListeners10.Add(this);
    }
};

// Uses one of each kind of set, and an attacher over no set at all. Nothing calls it.
extern "C" void UseSets1DB200()
{
    UnkCoreSet1DB200 cores(16);
    UnkObjectSet1DB200 objects(16);
    UnkMindistSet1DB200 pairs(16);
    new UnkAttacher1DB200(0);
}

void func_001D8048()
{
    char buf[0xC0];
    (void)buf;
}
