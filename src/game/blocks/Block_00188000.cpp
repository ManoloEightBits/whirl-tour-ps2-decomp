#include "common/types.h"

#include "common/libc.h"

#include "game/FEScreen.h"

void func_001911B0(int, int); // 0x001911B0

// UnkObj18B748 (0x0018B748..0x0018B750): no RTTI; its layout is the fields these methods use.
struct UnkObj18B748
{
    char field_0x0[0x560];
    int mField560;         // 0x560
    char field_0x564[0x8];
    int mField56C;         // 0x56C

    int GetField560();     // 0x0018B748
    int Method18B750();    // 0x0018B750
};

// UnkObj18B7C0 (0x0018B7C0..0x0018B7E0): no RTTI; its layout is the fields these methods use.
struct UnkObj18B7C0
{
    char field_0x0[0x94];
    int mField94;           // 0x94
    char field_0x98[0x4];
    int mField9C;           // 0x9C
    char field_0xA0[0x4C4];
    int mField564;          // 0x564

    void Method18B7C0();    // 0x0018B7C0
    int GetField9C();       // 0x0018B7E0
};

struct UnkObj18B4F8
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    char mName08[32]; // 0x08
};

void func_001AFC18(int, int, f32); // 0x001AFC18

struct UnkObj18BFA0
{
    char pad00[0x08];
    f32 mField08; // 0x08
};

struct UnkObj18B530
{
    char pad00[0x568];
    int mField568; // 0x568
    int mField56C; // 0x56C
};

// Two setters that start a timed state: only while the state is 0x32 (idle); they save it and enter a new one.
struct UnkObj18B6D8
{
    char pad00[0x548];
    int mField548;
    int mField54C;
    char pad550[0x04];
    int mField554;
    int mField558;
    char pad55C[0x0C];
    int mPrev568;
    int mState56C;

    void Start18B6D8(int a, int b); // 0x0018B6D8
    void Start18B710(int a, int b); // 0x0018B710
};

struct UnkObj18B988
{
    char pad00[0xA0];
    int mFieldA0; // 0xA0
};

struct UnkObj18B648
{
    char pad00[0x548];
    int mField548; // 0x548
    int mField54C; // 0x54C
    int mField550; // 0x550
    int mField554; // 0x554
    int mField558; // 0x558
    char pad55C[0xC];
    int mField568; // 0x568
    int mField56C; // 0x56C
};

struct Obj18B968
{
    char pad00[0x18];
    void *mField18;
    char pad1C[0x54C];
    int mField568;
    int mField56C;
};

extern char data_0018AFF0[];

int FETrickSub164::GetStatus189090()
{
    int valid = 1;
    for (int i = 0; i < mCount00; i++)
    {
        if (mArr214[i] == 0)
            valid = 0;
    }
    if (valid != 0 || mField23C != 0)
        return 1;
    return 0;
}

void func_0018B4F8(UnkObj18B4F8 *arg0, int arg1, int arg2, const char *arg3)
{
    arg0->mField00 = arg2;
    arg0->mField04 = arg1;
    strncpy(arg0->mName08, arg3, 0x1F);
}

// Functions of 0x00188000..0x0018BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8();       // 0x001974D8
void SceneNodeUpdate197510();       // 0x00197510
void SceneNodeDraw19A6F0(void *);       // 0x0019A6F0
void MemFree1BD978(void *); // 0x001BD978

void func_0018B528()
{
}

int func_0018B530(UnkObj18B530 *arg0, int arg1)
{
    int v = arg0->mField56C;
    if (v == 0x32)
    {
        arg0->mField56C = arg1;
        arg0->mField568 = v;
        return 1;
    }
    return 0;
}

void func_0018B648(UnkObj18B648 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int ok;
    int t = arg0->mField56C;
    if (t == 0x32)
    {
        arg0->mField568 = t;
        arg0->mField56C = 0x1F4;
        ok = 1;
    }
    else
    {
        ok = 0;
    }
    if (ok != 0)
    {
        arg0->mField548 = arg1;
        arg0->mField54C = arg3;
        arg0->mField550 = arg2;
        arg0->mField554 = arg5;
        arg0->mField558 = arg4;
    }
}

void func_0018B690(UnkObj18B648 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int ok;
    int t = arg0->mField56C;
    if (t == 0x32)
    {
        arg0->mField568 = t;
        arg0->mField56C = 0x258;
        ok = 1;
    }
    else
    {
        ok = 0;
    }
    if (ok != 0)
    {
        arg0->mField548 = arg1;
        arg0->mField54C = arg3;
        arg0->mField550 = arg2;
        arg0->mField554 = arg5;
        arg0->mField558 = arg4;
    }
}

void UnkObj18B6D8::Start18B6D8(int a, int b)
{
    int ok;
    if (mState56C == 0x32)
    {
        mPrev568 = mState56C;
        mState56C = 0x2BC;
        ok = 1;
    }
    else
        ok = 0;
    if (ok != 0)
    {
        mField554 = b;
        mField558 = a;
    }
}

void UnkObj18B6D8::Start18B710(int a, int b)
{
    int ok;
    if (mState56C == 0x32)
    {
        mPrev568 = mState56C;
        mState56C = 0x320;
        ok = 1;
    }
    else
        ok = 0;
    if (ok != 0)
    {
        mField548 = a;
        mField54C = b;
    }
}

int UnkObj18B748::GetField560()
{
    return mField560;
}

int UnkObj18B748::Method18B750()
{
    return mField56C == 0x32;
}

int func_0018B7B8(int arg0)
{
    return arg0 + 0x2B0;
}

void UnkObj18B7C0::Method18B7C0()
{
    func_001911B0(mField94, mField564);
}

int UnkObj18B7C0::GetField9C()
{
    return mField9C;
}

void func_0018B968(Obj18B968 *arg0)
{
    int t = arg0->mField568;
    arg0->mField568 = 0x32;
    arg0->mField56C = t;
    asm("");
    arg0->mField18 = data_0018AFF0;
}

void func_0018B988(int arg0, int arg1, int arg2, UnkObj18B988 *arg3)
{
    *(int *)((char *)arg3 + arg3->mFieldA0 * 0x28 + 0xA4) = arg2;
    *(int *)((char *)arg3 + arg3->mFieldA0 * 0x28 + 0xA8) = arg1;
    arg3->mFieldA0 = arg3->mFieldA0 + 1;
}

void func_0018BA58()
{
    func_001974D8();
}

void ActionSceneNodeUpdate18BA78()
{
    SceneNodeUpdate197510();
}

void ActionSceneNodeDraw18BA98(void *arg0)
{
    SceneNodeDraw19A6F0(arg0);
}

void ActionMemFree18BF80(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_0018BFA0(int arg0, int arg1, UnkObj18BFA0 *arg2)
{
    int mode;
    switch (arg1)
    {
    default:
        mode = 5;
        break;
    case 8:
        mode = 0;
        break;
    case 11:
        mode = 1;
        break;
    case 12:
        mode = 2;
        break;
    case 13:
        mode = 3;
        break;
    case 10:
        mode = 4;
        break;
    }
    func_001AFC18(arg0, mode, arg2->mField08);
}
