#include "common/types.h"

#include "common/libc.h"

#include "game/FEScreen.h"

#include "game/SoundEffect.h"

u32 GetPortField881911B0(int, int); // 0x001911B0

// UnkObj18B748 (0x0018B748..0x0018B750): no RTTI; its layout is the fields these methods use.
struct UnkObj18B748
{
    char field_0x0[0x560];
    int mField560;         // 0x560
    char field_0x564[0x8];
    int mField56C;         // 0x56C

    int GetField560();     // 0x0018B748
    int IsState5018B750();    // 0x0018B750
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

void data_0018AFF0(char *) __asm__("data_0018AFF0"); // 0x0018AFF0

void Release198F38(void *); // 0x00198F38

FETrickSub164::~FETrickSub164()
{
    Release198F38(*(void **)((char *)this + 0x240));
    for (int i = 0; i < mCount00; i++)
    {
        char *base = (char *)this + 0x5C;
        char **arr = (char **)(base + i * 0x28);
        for (int j = 0; j < 10; j++)
        {
            if (arr[j] != 0)
            {
                delete[] arr[j];
            }
        }
    }
}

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

void InitNameEntry18B4F8(UnkObj18B4F8 *arg0, int arg1, int arg2, const char *arg3)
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

void Nop18B528()
{
}

int SetStateIfIdle18B530(UnkObj18B530 *arg0, int arg1)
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

void RequestState1F4_18B648(UnkObj18B648 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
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

void RequestState258_18B690(UnkObj18B648 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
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

int UnkObj18B748::IsState5018B750()
{
    return mField56C == 0x32;
}

int GetPtr2B0_18B7B8(int arg0)
{
    return arg0 + 0x2B0;
}

void UnkObj18B7C0::Method18B7C0()
{
    GetPortField881911B0(mField94, mField564);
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
    arg0->mField18 = (void *)data_0018AFF0;
}

void func_0018B988(int arg0, int arg1, int arg2, UnkObj18B988 *arg3)
{
    *(int *)((char *)arg3 + arg3->mFieldA0 * 0x28 + 0xA4) = arg2;
    *(int *)((char *)arg3 + arg3->mFieldA0 * 0x28 + 0xA8) = arg1;
    arg3->mFieldA0 = arg3->mFieldA0 + 1;
}

void Action1974D8_18BA58()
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

struct UnkSub190C88;
void *func_001BD558(int, int); // 0x001BD558
void InitSceneNodeAt1973A0(void *, f32, f32, f32); // 0x001973A0
void *CreateCardTask190C88(); // 0x00190C88
const char *GetVideoModeField00150A18(); // 0x00150A18
const char *GetVideoModeField04150A40(); // 0x00150A40
int GetVideoModeField08150A68(); // 0x00150A68
void SetTwoNames190DC8(UnkSub190C88 *, const char *, const char *, int); // 0x00190DC8
int CreateSaveIconHeader191578(UnkSub190C88 *, const char *, const char *, const char *); // 0x00191578
int GetSize134C_156300(); // 0x00156300
int GetSize2490_156308(); // 0x00156308
struct RecordsSave;
void SaveRecords156310(RecordsSave *); // 0x00156310
void ActionSprintf190E18(char *, char *); // 0x00190E18
void QueueAssetLoad125FA8(int, const char *, int, int); // 0x00125FA8
void DestroyMemCard18B9C0(); // 0x0018B9C0

struct MemCardEntry18B200
{
    int mSize;       // 0x00
    void *mBuf;      // 0x04
    char mName[0x20]; // 0x08
};

struct UnkObj18B200
{
    char pad00[0x18];
    void *mField18;       // 0x18
    void (*mField1C)();   // 0x1C
    void (*mField20)();   // 0x20
    char pad24[0x70];
    UnkSub190C88 *mField94; // 0x94
    int mField98;         // 0x98
    char pad9C[0x4];
    int mFieldA0;         // 0xA0
    int mFieldA4;         // 0xA4
    int mFieldA8;         // 0xA8
    char mNameAC[0x20];   // 0xAC
    int mFieldCC;         // 0xCC
    int mFieldD0;         // 0xD0
    char mNameD4[0x20];   // 0xD4
    char padF4[0x50];
    int mCount144;        // 0x144
    MemCardEntry18B200 mEntries148[9]; // 0x148..0x2AF
    char pad2B0[0x288];
    int mField538;        // 0x538
    void *mField53C;      // 0x53C
    int mField540;        // 0x540
    void *mField544;      // 0x544
    char pad548[0x14];
    int mField55C;        // 0x55C
    int mField560;        // 0x560
    int mField564;        // 0x564
    int mField568;        // 0x568
    int mField56C;        // 0x56C
};

// 0x0018B200: creates the memory card object: the "list.ico" icon, "icon.sys", eight saves "save00.dat".."save07.dat"
// and the records file, with the icon data queued from "DATA:icons/list".
UnkObj18B200 *CreateMemCard18B200()
{
    char sp0[0x80];
    UnkObj18B200 *obj = (UnkObj18B200 *)func_001BD558(0x570, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0(obj, 0.0f, 0.0f, 0.0f);
        do { obj->mField18 = (void *)data_0018AFF0; } while (0);
        do { obj->mField20 = Nop18B528; } while (0);
        do { obj->mField1C = DestroyMemCard18B9C0; } while (0);
        obj->mField94 = (UnkSub190C88 *)CreateCardTask190C88();
        const char *a = GetVideoModeField00150A18();
        const char *b = GetVideoModeField04150A40();
        SetTwoNames190DC8(obj->mField94, a, b, GetVideoModeField08150A68());
        int v = CreateSaveIconHeader191578(obj->mField94, "list.ico", "list.ico", "list.ico");
        obj->mField564 = 0;
        obj->mField56C = 0;
        obj->mField560 = 0;
        obj->mField568 = 0x32;
        obj->mField98 = v;
        int s1 = GetSize134C_156300();
        obj->mField538 = s1;
        obj->mField53C = func_001BD558(s1, 5);
        int s2 = GetSize2490_156308();
        obj->mField540 = s2;
        void *p2 = func_001BD558(s2, 5);
        obj->mField544 = p2;
        SaveRecords156310((RecordsSave *)p2);
        memset(obj->mField53C, 0, obj->mField538);
        ActionSprintf190E18((char *)obj->mField94, sp0);
        obj->mFieldA0 = 1;
        obj->mFieldA4 = 0x3C4;
        obj->mFieldA8 = obj->mField98;
        strncpy(obj->mNameAC, "icon.sys", 0x1F);
        obj->mFieldCC = 0;
        obj->mFieldD0 = 0;
        strncpy(obj->mNameD4, "list.ico", 0x1F);
        QueueAssetLoad125FA8(0x1234, "DATA:icons/list", (int)func_0018B988, (int)obj);
        obj->mCount144 = 8;
        obj->mEntries148[0].mSize = obj->mField538;
        obj->mEntries148[0].mBuf = obj->mField53C;
        strncpy(obj->mEntries148[0].mName, "save00.dat", 0x1F);
        obj->mEntries148[1].mBuf = obj->mField53C;
        obj->mEntries148[1].mSize = obj->mField538;
        strncpy(obj->mEntries148[1].mName, "save01.dat", 0x1F);
        obj->mEntries148[2].mBuf = obj->mField53C;
        obj->mEntries148[2].mSize = obj->mField538;
        strncpy(obj->mEntries148[2].mName, "save02.dat", 0x1F);
        obj->mEntries148[3].mBuf = obj->mField53C;
        obj->mEntries148[3].mSize = obj->mField538;
        strncpy(obj->mEntries148[3].mName, "save03.dat", 0x1F);
        obj->mEntries148[4].mBuf = obj->mField53C;
        obj->mEntries148[4].mSize = obj->mField538;
        strncpy(obj->mEntries148[4].mName, "save04.dat", 0x1F);
        obj->mEntries148[5].mBuf = obj->mField53C;
        obj->mEntries148[5].mSize = obj->mField538;
        strncpy(obj->mEntries148[5].mName, "save05.dat", 0x1F);
        obj->mEntries148[6].mBuf = obj->mField53C;
        obj->mEntries148[6].mSize = obj->mField538;
        strncpy(obj->mEntries148[6].mName, "save06.dat", 0x1F);
        obj->mEntries148[7].mBuf = obj->mField53C;
        obj->mEntries148[7].mSize = obj->mField538;
        strncpy(obj->mEntries148[7].mName, "save07.dat", 0x1F);
        obj->mEntries148[8].mBuf = obj->mField544;
        obj->mEntries148[8].mSize = obj->mField540;
        strncpy(obj->mEntries148[8].mName, sp0, 0x1F);
        obj->mField55C = 0;
        obj->mCount144++;
    }
    return obj;
}

extern "C" {
int IsNot190D88_190D90__Fv(int);
void StartCardRequest1190EE8__FP12UnkObj191350i(int, int);
int GetPortField84190EB8__Fii(int, int);
int func_001911C8__Fv(int, int);
int func_00190F78(int, int);
}

void func_0018AEA8(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x64:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x65:
        {
            int v0 = GetPortField84190EB8__Fii(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            switch (v0)
            {
            case 0:
                *(int *)(arg0 + 0x560) = 0;
                break;
            case 1:
            case 3:
                *(int *)(arg0 + 0x560) = 1;
                break;
            case 2:
                if (func_001911C8__Fv(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) == 0)
                {
                    *(int *)(arg0 + 0x560) = v0;
                    break;
                }
                if (func_00190F78(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) != 0)
                {
                    if (*(int *)(arg0 + 0x55C) == *(int *)(arg0 + 0xA0) + *(int *)(arg0 + 0x144))
                        *(int *)(arg0 + 0x560) = 6;
                    else
                        *(int *)(arg0 + 0x560) = 5;
                }
                else
                {
                    if (GetPortField881911B0(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) >= *(u32 *)(arg0 + 0x9C))
                        *(int *)(arg0 + 0x560) = 4;
                    else
                        *(int *)(arg0 + 0x560) = 3;
                }
                break;
            }
            do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
            break;
        }
        }
    }
}

extern "C" int GetField44__12UnkObj190D70(void *);
extern "C" int GetField40__12UnkObj190D70(void *);

f32 GetProgress18B760(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    do {
        f32 num = (f32)GetField44__12UnkObj190D70(*(void **)(arg0 + 0x94));
        f32 den = GetField40__12UnkObj190D70(*(void **)(arg0 + 0x94));
        do {
            return num / den;
        } while (0);
    } while (0);
}

int func_001AFD38(void *, f32);
f32 EvalCurve1AF368(u8 *, u16 *, int, int);
void CollectTrackFlags1AFA08(int, u16 *, int *, f32, f32);
void StepGlobalSequence126708(void *, int);
void Mat4x4FromQuat1B3BE8(void *, int, int);

struct UnkObj18BAB8
{
    u32 mFlags00;       // 0x00
    f32 mTime04;        // 0x04
    f32 mPrevTime08;    // 0x08
    char pad0C[0x14];
    Vec3f mPos20;       // 0x20
    Vec4f mRot2C;       // 0x2C
    u16 mFlags3C;       // 0x3C
    u16 mKeyPos3E;      // 0x3E
    u16 mKeyRot40;      // 0x40
    u16 mKeyEv42;       // 0x42
    u8 *mTrackPos44;    // 0x44
    u8 *mTrackRot48;    // 0x48
    u8 *mTrackEv4C;     // 0x4C
};

static inline int IsNear18BAB8(const Vec3f &a, const Vec3f &b)
{
    if (fabsf(a.x - b.x) < 0.001f && fabsf(a.y - b.y) < 0.001f && fabsf(a.z - b.z) < 0.001f)
        return 1;
    return 0;
}

void func_0018BAB8(UnkObj18BAB8 *arg0, char *arg1, f32 arg2)
{
    int flags = arg0->mFlags00 & 1;
    func_001AFD38(arg0, arg2);
    arg0->mFlags3C &= ~1;
    if (flags == 0)
    {
        Vec3f oldPos;
        Vec4f oldRot;
        Vec3f *pos = &arg0->mPos20;
        oldPos.x = pos->x;
        f32 t = arg0->mTime04;
        do
        {
            oldPos.y = pos->y;
        } while (0);
        oldPos.z = pos->z;
        do
        {
            oldRot.x = arg0->mRot2C.x;
            oldRot.y = arg0->mRot2C.y;
            oldRot.z = arg0->mRot2C.z;
            oldRot.w = arg0->mRot2C.w;
        } while (0);
        if (arg0->mTrackPos44 != 0)
        {
            EvalCurve1AF368(arg0->mTrackPos44, &arg0->mKeyPos3E, (int)&t, (int)pos);
        }
        else
        {
            Vec3f *src = (Vec3f *)(arg1 + 0x30);
            pos->x = src->x;
            pos->y = src->y;
            pos->z = src->z;
        }
        if (arg0->mTrackRot48 != 0)
        {
            EvalCurve1AF368(arg0->mTrackRot48, &arg0->mKeyRot40, (int)&t, (int)&arg0->mRot2C);
        }
        int samePos = IsNear18BAB8(oldPos, arg0->mPos20);
        if (samePos == 0 ||
            fabsf(oldRot.x - arg0->mRot2C.x) >= 0.001f ||
            fabsf(oldRot.y - arg0->mRot2C.y) >= 0.001f ||
            fabsf(oldRot.z - arg0->mRot2C.z) >= 0.001f ||
            fabsf(oldRot.w - arg0->mRot2C.w) >= 0.001f)
        {
            arg0->mFlags3C |= 1;
        }
        if (arg0->mTrackEv4C != 0)
        {
            int evFlags;
            CollectTrackFlags1AFA08((int)arg0->mTrackEv4C, &arg0->mKeyEv42, &evFlags, arg0->mTime04, arg0->mPrevTime08);
            if (evFlags & 0x100)
            {
                u8 *trk = arg0->mTrackEv4C;
                u8 *ev = trk + (arg0->mKeyEv42 * trk[1] * 4 + 0x10);
                (new SoundEffect(*(int *)(ev + 8), *(f32 *)(ev + 0x10), &oldPos, 0, 1.0f, 1.0f))->Start1419A0(1);
            }
            if (evFlags & 0x80)
            {
                u8 *trk = arg0->mTrackEv4C;
                u8 *ev = (u8 *)(arg0->mKeyEv42 * trk[1] * 4 + (u32)trk);
                StepGlobalSequence126708(*(void **)(ev + 0x1C), 0);
            }
        }
        Mat4x4FromQuat1B3BE8(arg1, (int)&arg0->mRot2C, (int)&arg0->mPos20);
        if (flags != 0)
        {
            arg0->mKeyPos3E = 0;
            arg0->mKeyRot40 = 0;
        }
    }
    else
    {
        arg0->mKeyPos3E = 0;
        arg0->mKeyRot40 = 0;
    }
}

extern "C" {
int QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(int, void *, int, int);
void StartCardRequest7_191380__FP12UnkObj191350i(int, int);
void StartCardRequest11_191410__FP12UnkObj191350i(int, int);
}

void func_0018B878(char *arg0)
{
    int v0 = GetPortField84190EB8__Fii(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
    switch (v0)
    {
    case 0:
        *(int *)(arg0 + 0x560) = 0;
        break;
    case 1:
    case 3:
        *(int *)(arg0 + 0x560) = 1;
        break;
    case 2:
        if (func_001911C8__Fv(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) == 0)
        {
            *(int *)(arg0 + 0x560) = 2;
        }
        else if (func_00190F78(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) != 0)
        {
            if (*(int *)(arg0 + 0x55C) == (*(int *)(arg0 + 0xA0) + *(int *)(arg0 + 0x144)))
            {
                *(int *)(arg0 + 0x560) = 6;
            }
            else
            {
                *(int *)(arg0 + 0x560) = 5;
            }
        }
        else if (GetPortField881911B0(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) >= *(u32 *)(arg0 + 0x9C))
        {
            *(int *)(arg0 + 0x560) = 4;
        }
        else
        {
            *(int *)(arg0 + 0x560) = 3;
        }
        break;
    }
}

static inline void Update18B878(char *arg0)
{
    int v0 = GetPortField84190EB8__Fii(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
    switch (v0)
    {
    case 0:
        *(int *)(arg0 + 0x560) = 0;
        break;
    case 1:
    case 3:
        *(int *)(arg0 + 0x560) = 1;
        break;
    case 2:
        if (func_001911C8__Fv(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) == 0)
        {
            *(int *)(arg0 + 0x560) = 2;
        }
        else if (func_00190F78(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) != 0)
        {
            if (*(int *)(arg0 + 0x55C) == (*(int *)(arg0 + 0xA0) + *(int *)(arg0 + 0x144)))
            {
                *(int *)(arg0 + 0x560) = 6;
            }
            else
            {
                *(int *)(arg0 + 0x560) = 5;
            }
        }
        else if (GetPortField881911B0(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) >= *(u32 *)(arg0 + 0x9C))
        {
            *(int *)(arg0 + 0x560) = 4;
        }
        else
        {
            *(int *)(arg0 + 0x560) = 3;
        }
        break;
    }
}

static inline int Check560(char *arg0)
{
    int res;
    switch (*(int *)(arg0 + 0x560))
    {
    case 0:
    case 1:
    case 2:
        res = 0;
        break;
    default:
        res = 0;
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        res = 1;
        break;
    }
    return res;
}

void func_0018A450(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x1F4:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x1F5:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + *(int *)(arg0 + 0x548) * 0x28 + 0x150, *(int *)(arg0 + 0x550), *(int *)(arg0 + 0x54C));
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + 0x290, *(int *)(arg0 + 0x558), *(int *)(arg0 + 0x554));
                StartCardRequest7_191380__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x1FD;
            break;
        case 0x1FD:
            Update18B878(arg0);
            *(void **)(arg0 + 0x18) = (void *)&func_0018B968;
            break;
        }
    }
}

void func_0018A6E8(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x258:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x259:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + *(int *)(arg0 + 0x548) * 0x28 + 0x150, *(int *)(arg0 + 0x550), *(int *)(arg0 + 0x54C));
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + 0x290, *(int *)(arg0 + 0x558), *(int *)(arg0 + 0x554));
                StartCardRequest11_191410__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x261;
            break;
        case 0x261:
            Update18B878(arg0);
            *(void **)(arg0 + 0x18) = (void *)&func_0018B968;
            break;
        }
    }
}

extern "C" void Request191090__12UnkObj191050i(int, int);
extern "C" void Request191050__12UnkObj191050i(int, int);

static inline int Check560_ge2(char *arg0)
{
    int res;
    switch (*(int *)(arg0 + 0x560))
    {
    case 0:
    case 1:
        res = 0;
        break;
    default:
        res = 0;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        res = 1;
        break;
    }
    return res;
}

void func_00189348(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0xC8:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0xC9:
            Update18B878(arg0);
            if (Check560_ge2(arg0))
            {
                Request191050__12UnkObj191050i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0xCA:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) = 0xD1;
            break;
        case 0xD1:
            Update18B878(arg0);
            *(void **)(arg0 + 0x18) = (void *)&func_0018B968;
            break;
        }
    }
}

struct TextObj;
void DrawBegin19A640(); // 0x0019A640
int GetText151D40(u16); // 0x00151D40
void DrawText19B758(TextObj *); // 0x0019B758
void DrawEnd19A6B0(); // 0x0019A6B0

void DrawMenuChoice188000(int *arg0, char *arg1, f32 x, f32 y)
{
    DrawBegin19A640();
    *(f32 *)(arg1 + 4) = x;
    f32 *v = (f32 *)(arg1 + 4);
    v[1] = y;
    *(int *)(v + 2) = 0;
    do { *(int *)(arg1 + 0x30) = GetText151D40((u16)((int *)arg0[2])[arg0[0]]); } while (0);
    DrawText19B758((TextObj *)arg1);
    DrawEnd19A6B0();
}

void func_0018AEA8(void *); // 0x0018AEA8
void func_001890E0(char *); // 0x001890E0
void func_001895C8(char *); // 0x001895C8
void func_00189A08(char *); // 0x00189A08
void func_0018A188(char *); // 0x0018A188
void func_0018A980(char *); // 0x0018A980
void func_0018ABF8(char *); // 0x0018ABF8
int GetResourceField8_126068();        // 0x00126068

#ifdef NON_MATCHING
// 0x0018AFF0: 111 of 125 words differ (switch pivot 0x1F4 vs 0x190)
void data_0018AFF0(char *arg0)
{
    int total;
    u32 cnt;
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) == 0)
        return;
    switch (*(int *)(arg0 + 0x56C))
    {
    case 0:
        if (GetResourceField8_126068() == 0)
        {
            total = cnt = 0;
            if ((*(u32 *)(arg0 + 0xA0)))
            {
                int *p;
                do {
                    p = (int *)(0xA4 + arg0);
                    do {
                        {
                            u32 i = 0;
    again_16:
                            total++;
                            i++;
                            __typeof__(((u32)(*p + 0x3FF) >> 0xA)) tmp4 = ((u32)(*p + 0x3FF) >> 0xA);
                            cnt += tmp4;
                            p += 10;
                            if (i < (*(u32 *)(arg0 + 0xA0)))
                                goto again_16;
                        }
                    } while (0);
                } while (0);
            }
            __typeof__(total) tmp2 = total;
            if ((*(u32 *)(arg0 + 0x144)))
            {
                int *p;
                p = (int *)(arg0 + 0x148);
                if ((0) < (*(u32 *)(0x144 + arg0)))
                {
                    __typeof__((*(u32 *)(0x144 + arg0))) tmp1 = (*(u32 *)(arg0 + 0x144));
                    __typeof__((0)) tmp3 = (0);
                    do {
                        tmp3++;
                        cnt += (u32)(*p + 0x3FF) >> 0xA;
                        tmp2++;
                        p += 10;
                    } while (tmp3 < tmp1);
                }
            }
            {
                total = 0;
                do
                {
                    *(int *)(0x56C + arg0) = 0x32;
                    do { *(int *)(arg0 + 0x9C) = 2 + (cnt + ((u32)(tmp2 + 1) >> 1)); } while (0);
                } while (total);
            }
        }
        break;
    case 0x64:
        break;
        *(void **)(0x18 + arg0) = (void *)func_0018AEA8;
    case 0xC8:
        *(void **)(arg0 + 0x18) = (void *)func_00189348;
        break;
    case 0x12C:
        *(void **)(0x18 + arg0) = (void *)func_001890E0;
        break;
    case 0x190:
        do {
            *(void **)(arg0 + 0x18) = (void *)func_0018A188;
        } while (0);
        break;
    case 0x1F4:
        *(void **)(arg0 + 0x18) = (void *)func_0018A450;
        break;
    case 0x258:
        *(void **)(arg0 + 0x18) = (void *)func_0018A6E8;
        break;
    case 0x2BC:
        *(void **)(arg0 + 0x18) = (void *)func_0018A980;
        for (int gone = 0; gone; gone = 0) ;
        break;
    case 0x320:
        for (u8 gone = 0; gone < 1; gone++)
        {
            break;
        }
    case 0x384:
        *(void **)(arg0 + 0x18) = (void *)func_001895C8;
        *(void **)(arg0 + 0x18) = (void *)func_0018ABF8;
        break;
    case 0x3E8:
        *(void **)(arg0 + 0x18) = (void *)func_00189A08;
        break;
    }
}
#endif

void InitTimeRange1AFB60(char *, f32, f32); // 0x001AFB60
void func_0018BD98(char *arg0, char *arg1, char *arg2, int arg3)
{
    char *v1 = arg0 + 0x20;
    *(s16 *)(arg0 + 0x3C) = 1;
    *(char **)(arg0 + 0x44) = arg1;
    *(char **)(arg0 + 0x48) = arg2;
    *(int *)(arg0 + 0x4C) = arg3;
    *(s16 *)(arg0 + 0x3E) = 0;
    *(s16 *)(arg0 + 0x40) = 0;
    *(s16 *)(arg0 + 0x42) = 0;
    *(int *)(v1 + 0) = 0;
    *(int *)(v1 + 4) = 0;
    *(int *)(v1 + 8) = 0;
    do
    {
        *(f32 *)(arg0 + 0x2C) = 0.0f;
        *(int *)(arg0 + 0x30) = 0;
        *(f32 *)(arg0 + 0x38) = 1.0f;
        *(int *)(arg0 + 0x34) = 0;
    } while (0);
    f32 f13 = *(f32 *)(arg0 + 0x2C);
    f32 f12 = f13;
    if (*(char **)(arg0 + 0x44) != 0)
    {
        char *p1 = *(char **)(arg0 + 0x44);
        f12 = *(f32 *)(p1 + 0x10) <? f13;
        f13 = *(f32 *)(p1 + (*(u16 *)(p1 + 0xC) - 1) * *(u8 *)(p1 + 1) * 4 + 0x10) >? f13;
    }
    if (*(char **)(arg0 + 0x48) != 0)
    {
        char *p2 = *(char **)(arg0 + 0x48);
        f12 = *(f32 *)(p2 + 0x10) <? f12;
        f13 = *(f32 *)(p2 + (*(u16 *)(p2 + 0xC) - 1) * *(u8 *)(p2 + 1) * 4 + 0x10) >? f13;
    }
    InitTimeRange1AFB60(arg0, f12, f13);
}

struct Track18BE68
{
    u8 mType00;
    u8 mStride01;
    char pad02[0xA];
    u16 mCount0C;
    f32 mData10[1];

    f32 Start() { return mData10[0]; }
    f32 End() { return *(f32 *)(((mCount0C - 1) * mStride01 * 4) + (int)mData10); }
};

struct Vec18BE68 { f32 x, y, z; };

struct AnimNode18BE68
{
    char pad00[0x20];
    Vec18BE68 mPos20;
    f32 mTime2C;
    Vec18BE68 mPos30;
    s16 mField3C;
    s16 mKey3E;
    s16 mKey40;
    s16 mKey42;
    Track18BE68 *mTrack44;
    Track18BE68 *mTrack48;
    int mField4C;
};

void *MemAlloc1BD958(int);
void InitTimeRange1AFB60(char *, f32, f32);

// Makes a node that plays one or two tracks, with the range of times they cover.
void *CreateTrackPlayerNode18BE68(int track0, int track1, int arg2)
{
    AnimNode18BE68 *node = (AnimNode18BE68 *)MemAlloc1BD958(0x50);
    if (node != 0)
    {
        node->mTrack44 = (Track18BE68 *)track0;
        node->mField3C = 1;
        node->mTrack48 = (Track18BE68 *)track1;
        node->mField4C = arg2;
        node->mKey3E = 0;
        node->mKey40 = 0;
        node->mKey42 = 0;
        Vec18BE68 *pos = &node->mPos20;
        pos->x = 0.0f;
        pos->y = 0.0f;
        pos->z = 0.0f;
        do
        {
            node->mTime2C = 0.0f;
            node->mPos30.x = 0.0f;
            node->mPos30.z = 1.0f;
            node->mPos30.y = 0.0f;
        } while (0);
        f32 end = node->mTime2C;
        f32 start = end;
        if (node->mTrack44 != 0)
        {
            start = node->mTrack44->Start() <? start;
            end = node->mTrack44->End() >? end;
        }
        if (node->mTrack48 != 0)
        {
            start = node->mTrack48->Start() <? start;
            end = node->mTrack48->End() >? end;
        }
        InitTimeRange1AFB60((char *)node, start, end);
    }
    return node;
}

struct Slot18B9C0
{
    void *mData00;
    char pad04[0x24];
};

struct UnkObj18B9C0
{
    char pad00[0x94];
    int mField94;
    void *mField98;
    int mField9C;
    u32 mCountA0;
    char padA4[4];
    Slot18B9C0 mSlotsA8[1];
};

void MemFree1BD978(void *);
void ActionMemFree191768(void *);
void func_00190D50(int);

void DestroyMemCard18B9C0(void *arg0)
{
    UnkObj18B9C0 *obj = (UnkObj18B9C0 *)arg0;
    MemFree1BD978(*(void **)((char *)obj + 0x53C));
    MemFree1BD978(*(void **)((char *)obj + 0x544));
    ActionMemFree191768(obj->mField98);
    func_00190D50(obj->mField94);
    for (u32 i = 1; i < obj->mCountA0; i++)
    {
        if (obj->mSlotsA8[i].mData00 != 0)
            MemFree1BD978(obj->mSlotsA8[i].mData00);
    }
    MemFree1BD978(obj);
}

struct UnkState18B558
{
    char pad00[0x560];
    int mKind560;
    char pad564[0x04];
    int mLast568;
    int mState56C;
};

// Leaves state 0x32 for `next`, and says whether it was in it.
static inline int LeaveState18B558(UnkState18B558 *arg0, int next)
{
    int ok;
    if (arg0->mState56C == 0x32)
    {
        arg0->mLast568 = arg0->mState56C;
        arg0->mState56C = next;
        ok = 1;
    }
    else
    {
        ok = 0;
    }
    return ok;
}

#ifdef NON_MATCHING
// 0x0018B558: 0x0018B558: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B558(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0x64);
}
#endif

#ifdef NON_MATCHING
// 0x0018B580: 0x0018B580: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B580(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0xC8);
}
#endif

#ifdef NON_MATCHING
// 0x0018B5A8: 0x0018B5A8: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B5A8(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0x12C);
}
#endif

#ifdef NON_MATCHING
// 0x0018B5D0: 0x0018B5D0: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B5D0(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0x384);
}
#endif

#ifdef NON_MATCHING
// 0x0018B5F8: 0x0018B5F8: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B5F8(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0x3E8);
}
#endif

#ifdef NON_MATCHING
// 0x0018B620: 0x0018B620: 6 of 10 words. The game keeps the result in $v1 and copies it to $v0 at one exit; ours returns from both branches. Tried: the types of the result, switch, do/while (0), each order.
int func_0018B620(UnkState18B558 *arg0)
{
    return LeaveState18B558(arg0, 0x190);
}
#endif

int IsKindAtLeast218B7E8(UnkState18B558 *arg0)
{
    switch (arg0->mKind560)
    {
        default:
        case 0: case 1:
            return 0;
        case 2: case 3: case 4: case 5: case 6:
            return 1;
    }
}

int IsKindAtLeast318B818(UnkState18B558 *arg0)
{
    switch (arg0->mKind560)
    {
        default:
        case 0: case 1: case 2:
            return 0;
        case 3: case 4: case 5: case 6:
            return 1;
    }
}

int IsKind618B848(UnkState18B558 *arg0)
{
    switch (arg0->mKind560)
    {
        default:
        case 0: case 1: case 2: case 3: case 4: case 5:
            return 0;
        case 6:
            return 1;
    }
}

void func_0018ABF8(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x320:
            *(void **)(arg0 + 0x550) = MemAlloc1BD958(*(int *)(arg0 + 0x54C));
            memset(*(void **)(arg0 + 0x550), 0, *(int *)(arg0 + 0x54C));
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x321:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + *(int *)(arg0 + 0x548) * 0x28 + 0x150, *(int *)(arg0 + 0x550), *(int *)(arg0 + 0x54C));
                StartCardRequest7_191380__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x329;
            break;
        case 0x329:
            Update18B878(arg0);
            MemFree1BD978(*(void **)(arg0 + 0x550));
            *(int *)(arg0 + 0x550) = 0;
            *(int *)(arg0 + 0x54C) = 0;
            do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
            break;
        }
    }
}


void func_0018A188(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x190:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x191:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                for (u32 i = 0; i < *(u32 *)(arg0 + 0x144); i++)
                {
                    QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + i * 0x28 + 0x150, (int)(arg0 + i * 0x48 + 0x2B0), 0x48);
                }
                StartCardRequest11_191410__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
                *(int *)(arg0 + 0x56C) += 1;
            }
            else
            {
                *(int *)(arg0 + 0x56C) = 0x199;
            }
            break;
        case 0x192:
            Update18B878(arg0);
            *(int *)(arg0 + 0x56C) = 0x199;
            break;
        case 0x199:
            *(void **)(arg0 + 0x18) = (void *)&func_0018B968;
            break;
        }
    }
}

void func_0018A980(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x2BC:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x2BD:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), arg0 + 0x290, *(int *)(arg0 + 0x558), *(int *)(arg0 + 0x554));
                StartCardRequest11_191410__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x2C5;
            break;
        case 0x2C5:
            Update18B878(arg0);
            do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
            break;
        }
    }
}


void func_001890E0(char *arg0)
{
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x12C:
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x12D:
            Update18B878(arg0);
            if (Check560_ge2(arg0))
            {
                Request191090__12UnkObj191050i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x135;
            break;
        case 0x135:
            Update18B878(arg0);
            do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
            break;
        }
    }
}


int GetSize134C_156300__Fv(); // 0x00156300
extern "C" void func_0018FAF0__FPci(int, int); // 0x0018FAF0

struct UnkFile1895C8
{
    int mSize00;
    int mData04;
    char mName08[0x20];
};

struct UnkFiles1895C8
{
    u32 mCount00;
    UnkFile1895C8 mFile04[4];
};

// Saves the files of the two lists to the memory card, one request per frame.
void SaveFiles1895C8(char *arg0)
{
    u32 i;
    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) != 0)
    {
        switch (*(int *)(arg0 + 0x56C))
        {
        case 0x384:
            *(int *)(arg0 + 0x54C) = GetSize134C_156300__Fv();
            *(void **)(arg0 + 0x550) = MemAlloc1BD958(*(int *)(arg0 + 0x54C));
            memset(*(void **)(arg0 + 0x550), 0, *(int *)(arg0 + 0x54C));
            StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
            break;
        case 0x385:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                func_0018FAF0__FPci(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
                *(int *)(arg0 + 0x56C) += 1;
            }
            else
            {
                *(int *)(arg0 + 0x56C) = 0x38D;
            }
            break;
        case 0x386:
            Update18B878(arg0);
            if (Check560(arg0))
            {
                for (i = 0; i < ((UnkFiles1895C8 *)(arg0 + 0xA0))->mCount00; i++)
                {
                    QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), ((UnkFiles1895C8 *)(arg0 + 0xA0))->mFile04[i].mName08, ((UnkFiles1895C8 *)(arg0 + 0xA0))->mFile04[i].mData04, ((UnkFiles1895C8 *)(arg0 + 0xA0))->mFile04[i].mSize00);
                }
                for (i = 0; i < ((UnkFiles1895C8 *)(arg0 + 0x144))->mCount00; i++)
                {
                    QueueNamedFile18FC48__FP12UnkObj18FC48PCcii(*(int *)(arg0 + 0x94), ((UnkFiles1895C8 *)(arg0 + 0x144))->mFile04[i].mName08, ((UnkFiles1895C8 *)(arg0 + 0x144))->mFile04[i].mData04, ((UnkFiles1895C8 *)(arg0 + 0x144))->mFile04[i].mSize00);
                }
                StartCardRequest7_191380__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            }
            *(int *)(arg0 + 0x56C) = 0x38D;
            break;
        case 0x38D:
            Update18B878(arg0);
            MemFree1BD978(*(void **)(arg0 + 0x550));
            *(int *)(arg0 + 0x550) = 0;
            *(int *)(arg0 + 0x54C) = 0;
            do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
            break;
        }
    }
}

#ifdef NON_MATCHING
extern "C" {
void glColor4f(f32, f32, f32, f32);
void glVertex3f(f32, f32, f32);
void glBegin(int);
void glDisable(int);
void glEnable(int);
void glEnd();
const char *GetTrickName125940__Fi(int);
void GetTrickSequenceText1244D0__FPci(char *, int);
int *func_00125BB8__Fi(int);
int *func_00125BE8__Fi(int);
int func_00125C00__Fi(int);
extern char data_002A51F0[];
extern char data_002A51F8[];
extern char data_002A5200[];
}

struct UnkTrickListDraw188930
{
    int mCount00;
    int *mPlayers04;
    FEPad **mPads08;
    int mField0C[10];
    int mField34[10];
    int *mTricks5C[10][10];
    void *mStates1EC[10];
    int mField214[10];
    int mField23C;
    TextObj *mText240;
    int mField244;
};

void FETrickSub164::Draw188930()
{
    UnkTrickListDraw188930 *self = (UnkTrickListDraw188930 *)this;
    int textIds[10] = { 0x5D, 0x5E, 0x5F, 0x60, 0x61, 0x62, 0x63, 0x64, 0x65, 0x66 };
    int split = self->mField244;
    f32 titleY = split ? 750.0f : 950.0f;
    f32 startY = split ? 620.0f : 780.0f;
    f32 upY = split ? 680.0f : 830.0f;
    f32 downY = split ? 300.0f : 290.0f;
    int vis = split ? 7 : 11;
    DrawBegin19A640();
    for (int col = 0; col < self->mCount00; col++)
    {
        f32 cx = (500.0f / (f32)self->mCount00) + (f32)col * 500.0f;
        TEXT_SET_RGBA(self->mText240, 0x80808080);
        TEXT_ADD_ALIGN(self->mText240, 2);
        TEXT_SET_POS(self->mText240, cx, titleY, 0.0f);
        TEXT_SET_SCALE(self->mText240, 1.0f, 1.0f, 1.0f);
        int cat = self->mField0C[col];
        TEXT_SET_STRING(self->mText240, (const char *)GetText151D40((u16)textIds[cat]));
        DrawText19B758(self->mText240);

        TEXT_SET_SCALE(self->mText240, 0.5f, 0.6f, 1.0f);
        self->mText240->mAlign00 &= ~2;

        int total = func_00125C00__Fi(cat);
        int sel = self->mField34[col];
        int first = sel - (vis >> 1);
        if (first > total - vis) first = total - vis;
        if (first < 0) first = 0;
        int last = first + vis;
        if (last > total) last = total;
        f32 y = startY;
        for (int row = first; row < last; row++, y -= 45.0f)
        {
            if (row == sel)
            {
                glColor4f(0.0f, 0.0f, 0.0f, 0.3f);
                f32 x0 = cx - 220.0f;
                f32 y1 = y - 45.0f;
                glEnable(0xBE2);
                glBegin(5);
                glVertex3f(x0, y, 0.0f);
                glVertex3f(x0, y1, 0.0f);
                glVertex3f(x0 + 430.0f, y, 0.0f);
                glVertex3f(x0 + 430.0f, y1, 0.0f);
                glEnd();
                glDisable(0xBE2);
            }
            char seq[0x100];
            GetTrickSequenceText1244D0__FPci(seq, func_00125BE8__Fi(cat)[row]);
            TEXT_SET_POS(self->mText240, cx - 220.0f, y, 0.0f);
            TEXT_SET_RGBA(self->mText240, 0x80808080);
            TEXT_SET_STRING(self->mText240, seq);
            DrawText19B758(self->mText240);

            int trickIdx = self->mTricks5C[col][cat][row];
            TEXT_SET_STRING(self->mText240, (trickIdx == -1) ? data_002A51F0 : GetTrickName125940__Fi(func_00125BB8__Fi(cat)[trickIdx]));
            TEXT_SET_POS(self->mText240, cx - 130.0f, y, 0.0f);
            TEXT_SET_RGBA(self->mText240, (row == sel) ? 0x80007080 : 0x80808080);
            DrawText19B758(self->mText240);
        }
        if (first > 0)
        {
            TEXT_SET_RGBA(self->mText240, 0x80808080);
            TEXT_SET_POS(self->mText240, cx, upY, 0.0f);
            TEXT_SET_SCALE(self->mText240, 0.8f, 0.8f, 1.0f);
            TEXT_SET_STRING(self->mText240, data_002A51F8);
            DrawText19B758(self->mText240);
        }
        if (last < total)
        {
            TEXT_SET_RGBA(self->mText240, 0x80808080);
            TEXT_SET_POS(self->mText240, cx, downY, 0.0f);
            TEXT_SET_SCALE(self->mText240, 0.8f, 0.8f, 1.0f);
            TEXT_SET_STRING(self->mText240, data_002A5200);
            DrawText19B758(self->mText240);
        }
    }
    if (!split)
    {
        TEXT_SET_RGBA(self->mText240, 0x80808080);
        TEXT_SET_SCALE(self->mText240, 0.6f, 0.6f, 1.0f);
        TEXT_SET_POS(self->mText240, 80.0f, 190.0f, 0.0f);
        TEXT_SET_STRING(self->mText240, (const char *)GetText151D40(0x5C));
        DrawText19B758(self->mText240);
    }
    DrawEnd19A6B0();
}
#endif

extern "C" {
int *func_00125BB8__Fi(int);
int func_00125BD0__Fi(int);
int *func_00125BE8__Fi(int);
int func_00125C00__Fi(int);
extern char *gGameCtx262250;
int FindFont1264A8__FPCc(const char *);
void *CreateTextObj198E48__FPvPCcffi(int, const char *, f32, f32, f32);
s8 *GetPtr00__13UnkTrickState(void *);
s8 *GetPtr4E__13UnkTrickState(void *);
s8 *GetPtr9C__13UnkTrickState(void *);
s8 *GetPtrEA__13UnkTrickState(void *);
}

struct UnkCtx188088
{
    char pad00[0x334];
    void *mTricks334[4];
};

struct UnkTrickList188088
{
    int mCount00;
    int *mPlayers04;
    FEPad **mPads08;
    int mField0C[10];
    int mField34[10];
    int *mTricks5C[10][10];
    void *mStates1EC[10];
    int mField214[10];
    int mField23C;
    void *mText240;
    int mField244;
};

// For each player and each of the ten kinds of trick, looks up the trick that is on each sequence (-1 for none).
FETrickSub164::FETrickSub164(int count, int *players, FEPad **pads, int arg4)
{
    UnkTrickList188088 *self = (UnkTrickList188088 *)this;
    self->mField23C = 0;
    self->mCount00 = count;
    self->mPlayers04 = players;
    self->mPads08 = pads;
    self->mField244 = arg4;
    self->mText240 = CreateTextObj198E48__FPvPCcffi(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
    for (int i = 0; i < count; i++)
    {
        self->mField34[i] = 0;
        self->mStates1EC[i] = ((UnkCtx188088 *)gGameCtx262250)->mTricks334[players[i]];
        self->mField0C[i] = 0;
        self->mField214[i] = 0;
        for (int j = 0; j < 10; j++)
        {
            s8 *assigned;
            switch (j)
            {
            default:
                assigned = GetPtr4E__13UnkTrickState(self->mStates1EC[i]);
                break;
            case 0:
            case 1:
            case 5:
            case 6:
                assigned = GetPtr4E__13UnkTrickState(self->mStates1EC[i]);
                break;
            case 2:
            case 7:
                assigned = GetPtr00__13UnkTrickState(self->mStates1EC[i]);
                break;
            case 3:
            case 8:
                assigned = GetPtr9C__13UnkTrickState(self->mStates1EC[i]);
                break;
            case 4:
            case 9:
                assigned = GetPtrEA__13UnkTrickState(self->mStates1EC[i]);
                break;
            }
            self->mTricks5C[i][j] = new int[func_00125C00__Fi(j)];
            for (int k = 0; k < func_00125C00__Fi(j); k++)
            {
                int found = 0;
                int n = 0;
                while (!found && n < func_00125BD0__Fi(j))
                {
                    if (func_00125BB8__Fi(j)[n] == assigned[func_00125BE8__Fi(j)[k]])
                        found = 1;
                    else
                        n++;
                }
                if (found)
                    self->mTricks5C[i][j][k] = n;
                else
                    self->mTricks5C[i][j][k] = -1;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x00189A08 (1,920 B): 64 aligned diffs (479/479 insns; switch/status/loops match).
// Remaining diffs are branch-likely vs branch in CheckCardStatus189A08 and loop pointer registers in case 0x3EC.
extern "C" {
void StartCardRequest2190F30__FP12UnkObj191350i(int, int);
void StartCardRequest3_191128__FPviPCc(int, int, const char *);
int func190E80__Fii(int, int);
int GetField14__12UnkObj190B68(int);
char *GetElemAddr40_190BA8__Fii(int, int);
}

extern char data_002A5210[];

static inline void PollCardStatus189A08(char *arg0)
{
    int v0 = GetPortField84190EB8__Fii(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
    switch (v0)
    {
    case 0:
        *(int *)(arg0 + 0x560) = 0;
        break;
    case 1:
    case 3:
        *(int *)(arg0 + 0x560) = 1;
        break;
    case 2:
        if (func_001911C8__Fv(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) == 0)
        {
            *(int *)(arg0 + 0x560) = v0;
            break;
        }
        if (func_00190F78(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) != 0)
        {
            if (*(int *)(arg0 + 0x55C) == *(int *)(arg0 + 0xA0) + *(int *)(arg0 + 0x144))
                *(int *)(arg0 + 0x560) = 6;
            else
                *(int *)(arg0 + 0x560) = 5;
        }
        else
        {
            if (GetPortField881911B0(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564)) >= *(u32 *)(arg0 + 0x9C))
                *(int *)(arg0 + 0x560) = 4;
            else
                *(int *)(arg0 + 0x560) = 3;
        }
        break;
    }
}

static inline int CheckCardStatus189A08(char *arg0)
{
    PollCardStatus189A08(arg0);
    switch (*(int *)(arg0 + 0x560))
    {
    case 0: case 1: case 2: return 0;
    case 3: case 4: case 5: case 6: return 1;
    default: return 0;
    }
}

void func_00189A08(char *arg0)
{
    char buf[512];

    if (IsNot190D88_190D90__Fv(*(int *)(arg0 + 0x94)) == 0)
        return;

    switch (*(int *)(arg0 + 0x56C))
    {
    case 0x3E8:
        StartCardRequest1190EE8__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
        *(int *)(arg0 + 0x56C) += 1;
        break;

    case 0x3E9:
        if (!CheckCardStatus189A08(arg0))
        {
            *(int *)(arg0 + 0x56C) = 0x3F1;
        }
        else
        {
            StartCardRequest2190F30__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
        }
        break;

    case 0x3EA:
        PollCardStatus189A08(arg0);
        if ((u32)(*(int *)(arg0 + 0x560) - 5) < 2U)
        {
            ActionSprintf190E18((char *)*(int *)(arg0 + 0x94), buf);
            StartCardRequest3_191128__FPviPCc(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564), buf);
            *(int *)(arg0 + 0x56C) += 1;
        }
        else
        {
            *(int *)(arg0 + 0x56C) = 0x3F1;
        }
        break;

    case 0x3EB:
        if (CheckCardStatus189A08(arg0))
        {
            StartCardRequest2190F30__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            *(int *)(arg0 + 0x56C) += 1;
        }
        else
        {
            *(int *)(arg0 + 0x56C) = 0x3F1;
        }
        break;

    case 0x3EC:
        if (CheckCardStatus189A08(arg0))
        {
            *(int *)(arg0 + 0x55C) = 0;
            int dir = func190E80__Fii(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
            for (int i = 0; i < GetField14__12UnkObj190B68(dir); i++)
            {
                int found = 0;
                char *elem = GetElemAddr40_190BA8__Fii(dir, i);
                for (u32 j = 0; j < *(u32 *)(arg0 + 0xA0); j++)
                {
                    if (strcmp(elem + 0x20, arg0 + j * 0x28 + 0xAC) == 0 &&
                        *(int *)(elem + 0x10) == *(int *)(arg0 + j * 0x28 + 0xA4))
                    {
                        found = 1;
                        break;
                    }
                }
                if (!found)
                {
                    u32 j = 0;
                    int *pId = (int *)(arg0 + 0x148);
                    char *pName = arg0 + 0x150;
                    for (; j < *(u32 *)(arg0 + 0x144); j++, pId += 10, pName += 0x28)
                    {
                        if (strcmp(elem + 0x20, pName) == 0 && *(int *)(elem + 0x10) == *pId)
                        {
                            found = 1;
                            break;
                        }
                    }
                }
                if (found)
                    *(int *)(arg0 + 0x55C) += 1;
            }
            StartCardRequest3_191128__FPviPCc(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564), data_002A5210);
            *(int *)(arg0 + 0x56C) += 1;
        }
        else
        {
            *(int *)(arg0 + 0x56C) = 0x3F1;
        }
        break;

    case 0x3ED:
        if (CheckCardStatus189A08(arg0))
        {
            StartCardRequest2190F30__FP12UnkObj191350i(*(int *)(arg0 + 0x94), *(int *)(arg0 + 0x564));
        }
        *(int *)(arg0 + 0x56C) = 0x3F1;
        break;

    case 0x3F1:
        PollCardStatus189A08(arg0);
        do { *(void **)(arg0 + 0x18) = (void *)&func_0018B968; } while (0);
        break;
    }
}
#endif

u32 HashStringCRC32(const char *);
void PlaySoundCRC141520(u32);
extern "C" void func_00125E00__FPUciUii(void *, int, u32, int);

#ifdef NON_MATCHING
// still differs from the game.
void FETrickSub164::Update188390(f32 dt)
{
    UnkTrickList188088 *self = (UnkTrickList188088 *)this;
    for (int i = 0; i < self->mCount00; i++)
    {
        u32 pad = *(u32 *)((char *)self->mPads08[i] + 0x20);
        if (self->mField214[i] == 0)
        {
            if (pad & 0x4000)
            {
                PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
                self->mField0C[i] = (self->mField0C[i] + 9) % 10;
                self->mField34[i] = 0;
            }
            else if (pad & 0x20000)
            {
                PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
                self->mField0C[i] = (self->mField0C[i] + 1) % 10;
                self->mField34[i] = 0;
            }
            else if (pad & 0x80000)
            {
                PlaySoundCRC141520(HashStringCRC32("mnu_selectitem"));
                for (int j = 0; j < 10; j++)
                {
                    for (int k = 0; k < func_00125C00__Fi(j); k++)
                    {
                        u32 kind;
                        int idx = self->mTricks5C[i][j][k];
                        switch (j)
                        {
                        case 0:
                        case 1:
                        case 5:
                        case 6:
                        default:
                            kind = 3;
                            break;
                        case 2:
                        case 7:
                            kind = 2;
                            break;
                        case 3:
                        case 8:
                            kind = 5;
                            break;
                        case 4:
                        case 9:
                            kind = 6;
                            break;
                        }
                        if (idx == -1)
                            func_00125E00__FPUciUii(self->mStates1EC[i], func_00125BE8__Fi(j)[k], kind, -1);
                        else
                            func_00125E00__FPUciUii(self->mStates1EC[i], func_00125BE8__Fi(j)[k], kind, func_00125BB8__Fi(j)[idx]);
                    }
                }
                self->mField214[i] = 1;
            }
            else if (pad & 0x40000000)
            {
                do
                {
                    int n = func_00125C00__Fi(self->mField0C[i]) - 1;
                    self->mField34[i] = (self->mField34[i] + n) % func_00125C00__Fi(self->mField0C[i]);
                    PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
                } while (0);
            }
            else if (pad & 0x10000000)
            {
                self->mField34[i] = (self->mField34[i] + 1) % func_00125C00__Fi(self->mField0C[i]);
                PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            }
            else if (pad & 0xA0000000)
            {
                PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
                s8 done;
                do
                {
                    if (pad & 0x80000000)
                    {
                        if (self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] == -1)
                            self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] = func_00125BD0__Fi(self->mField0C[i]) - 1;
                        else
                        {
                            self->mTricks5C[i][self->mField0C[i]][self->mField34[i]]--;
                            if (self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] < 0)
                                self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] = -1;
                        }
                    }
                    else
                    {
                        if (self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] == -1)
                            self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] = 0;
                        else
                        {
                            self->mTricks5C[i][self->mField0C[i]][self->mField34[i]]++;
                            if (self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] >= func_00125BD0__Fi(self->mField0C[i]))
                                self->mTricks5C[i][self->mField0C[i]][self->mField34[i]] = -1;
                        }
                    }
                    int t = self->mTricks5C[i][self->mField0C[i]][self->mField34[i]];
                    done = 1;
                    if (t >= 0)
                        done = *(s8 *)((char *)self->mStates1EC[i] + func_00125BB8__Fi(self->mField0C[i])[t] + 0x14C);
                } while (done == 0);
            }
        }
        if (pad & 0x100000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_cancel"));
            self->mField23C = 1;
        }
    }
}
#endif
