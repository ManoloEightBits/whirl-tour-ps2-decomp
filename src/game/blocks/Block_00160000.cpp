#include "common/types.h"

// UnkObj1618D0 (0x001618D0..0x001618E8): no RTTI; its layout is the fields these methods use.
struct UnkObj1618D0
{
    char field_0x0[0x1C];
    int mField1C;                // 0x1C
    char field_0x20[0xC];
    f32 mField2C;                // 0x2C

    void SetField2C(f32 v);      // 0x001618C8
    int GetField1C();            // 0x001618D0
    void Method1618D8(int arg1); // 0x001618D8
    void Method1618E8(int arg1); // 0x001618E8
};

struct EnvObj;

void PhysicsRelease1F3A70(void *); // 0x001F3A70
void func_0016FCC8(void *, int);   // 0x0016FCC8
void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70
void MemFree1BD978(void *);        // 0x001BD978

struct UnkObj161708
{
    char field_0x0[0xF4];
    void *mFieldF4;                // 0xF4
    void *mPhysicsF8;              // 0xF8

    void Destroy161708();          // 0x00161708
};

struct UnkArg130638;

void func_00130638(int arg0, int arg1, UnkArg130638 *arg2);

struct Obj163A08
{
    char pad00[0x78];
    int mField78;
};

#include "game/FEScreen.h"

struct UnkObj161A88
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    int mField24;
    int mField28;
    int mField2C;
    f32 mField30;
    int mField34;
    f32 mField38;
};

struct UnkObj161EE8
{
    f32 mField00;
    f32 mField04;
    int mField08;
    u8 mField0C;
    u8 mField0D;
    u8 mField0E;
    u8 mField0F;
    u8 mField10;
    u8 mField11;
    u8 mField12;
    u8 mField13;
    u8 mField14;
    u8 mField15;
    u8 mField16;
};

struct UnkObj163840
{
    char mName00[0x80];
    unsigned int mNumModels80;
    int mModelCRCs84[0x14];
    f32 mAnimDeltaD4;
    int mNumberD8;
    int mTypeDC;
    f32 mBoxPushE0;
    f32 mAttractE4;
    f32 mVelAttractE8;
    f32 mMinDistSqEC;
    f32 mRepelF0;
    f32 mMaxVelF4;
    f32 mMaxYVelF8;
    int mRandomFC;
};

struct UnkObj163918
{
    int mField00;
    void *mField04;
    char pad08[0x58];
    int mField60;
    unsigned int mField64;
    int *mField68;
    int mField6C;
    f32 mField70;
    UnkObj163840 *mField74;
    FESub08 *mField78;
};

extern "C" void __builtin_vec_delete(void *);

extern "C" void __builtin_delete(void *);

void *MemAllocAligned1BD558(int, int);

extern "C" void *__builtin_vec_new(unsigned int);

int func_001262E0(int);

void func_00162400(UnkObj163918 *);

void func_001625C8(UnkObj163918 *);

struct UnkRes161758
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
};

int func_0016F9A0(void *, Vec3f *, f32);

struct UnkObj1621F8
{
    int mField00;
    void *mField04;
    Vec3f mField08;
    Vec3f mField14;
    char mSub20[0x30];
    Vec3f mPos50;
    f32 mField5C;
    int mField60;
    unsigned int mField64;
    int *mField68;
    int mField6C;
    f32 mField70;
    UnkObj163840 *mField74;
    FESub08 *mField78;
    char pad7C[0x10];
    int mField8C;
    unsigned int mField90;
};

void func_001B38D0(void *);

struct UnkArg1622F8
{
    int mField00;
    char pad04[0x14];
    Vec3f mField18;
    Vec3f mField24;
    char pad30[0x14];
    Vec3f mField44;
    Vec3f mField50;
};

void func_001B3BE8(void *, Vec3f *, Vec3f *);

unsigned int func_001B0D08(UnkArg1622F8 *);

void func_001306E8(FESub08 *);

void func_00163A08();

void func_00126620(int, void *, void (*)(void), int);

#include "game/Parser.h"

extern "C" int func_001C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *);

extern "C" int strcmp(const char *, const char *);

extern "C" char *strcpy(char *, const char *);

u32 HashStringCRC32(const char *);

extern UnkKeyword data_00262450[];

void UnkObj161708::Destroy161708()
{
    PhysicsRelease1F3A70(mPhysicsF8);
    if (mFieldF4 != 0)
    {
        func_0016FCC8(mFieldF4, 3);
    }
    EnvObjCleanup14FB70((EnvObj *)this);
    MemFree1BD978(this);
}

#ifdef NON_MATCHING
// 19/38 diffs: stack layout / float arg handling
f32 func_00161758(UnkObj161708 *arg0, Vec3f *arg1, Vec3f *arg2, f32 arg3, f32 arg4)
{
    Vec3f tmp;
    tmp.x = arg2->x;
    tmp.y = arg2->y + arg3;
    tmp.z = arg2->z;
    f32 ret = -1.0f;
    if (func_0016F9A0(arg0->mFieldF4, &tmp, arg4) != 0)
    {
        UnkRes161758 *r = (UnkRes161758 *)arg0->mFieldF4;
        arg1->x = r->mField04;
        arg1->y = r->mField08;
        arg1->z = r->mField0C;
        ret = ((UnkRes161758 *)arg0->mFieldF4)->mField10;
    }
    return ret;
}
#endif

void UnkObj1618D0::SetField2C(f32 v)
{
    mField2C = v;
}

int UnkObj1618D0::GetField1C()
{
    return mField1C;
}

void UnkObj1618D0::Method1618D8(int arg1)
{
    mField1C |= arg1;
}

void UnkObj1618D0::Method1618E8(int arg1)
{
    mField1C &= ~arg1;
}

#ifdef NON_MATCHING
// 9/23 diffs: first at +0x024 (store scheduling/order)
void func_00161A88(UnkObj161A88 *arg0)
{
    arg0->mField30 = 0.17453295f;
    arg0->mField38 = 0.5f;
    arg0->mField14 = 1.0f;
    arg0->mField00 = 0;
    arg0->mField04 = 1.0f;
    arg0->mField08 = 1.0f;
    arg0->mField0C = 1.0f;
    arg0->mField10 = 1.0f;
    arg0->mField18 = 1.0f;
    arg0->mField1C = 1.0f;
    arg0->mField20 = 1.0f;
    arg0->mField24 = 0;
    arg0->mField28 = 0;
    arg0->mField2C = 0;
    do { arg0->mField34 = 0; } while (0);
}
#endif

void func_00161EE8(UnkObj161EE8 *arg0)
{
    arg0->mField00 = 400.0f;
    arg0->mField04 = 100.0f;
    arg0->mField13 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField0D = 0;
    arg0->mField0E = 0;
    arg0->mField0F = 0;
    arg0->mField10 = 0;
    arg0->mField11 = 0;
    arg0->mField14 = 0;
    arg0->mField15 = 0;
    arg0->mField16 = 0;
    do { arg0->mField12 = 0; } while (0);
}

#ifdef NON_MATCHING
// 159/178 diffs: stack frame / switch / loop layout
void func_00161F38(UnkParser *arg0, UnkObj163840 *arg1, const char *arg2)
{
    char buf[0x80];
    f32 mindist;
    arg1->mNumberD8 = 1;
    arg1->mNumModels80 = 0;
    arg1->mRandomFC = 0;
    arg1->mAttractE4 = 0.05f;
    arg1->mVelAttractE8 = 0.01f;
    arg1->mMinDistSqEC = 25.0f;
    arg1->mRepelF0 = 5.0f;
    arg1->mBoxPushE0 = 4.0f;
    arg1->mMaxYVelF8 = 20.0f;
    arg1->mMaxVelF4 = 20.0f;
    arg0->ReadString1C2C78("name", buf);
    func_001C2D90__9UnkParserPCcPUc(arg0, "number", (u8 *)&arg1->mNumberD8);
    arg0->ReadFloat1C3270("animdelta", &arg1->mAnimDeltaD4);
    arg0->ReadString1C2C78("type", buf);
    if (strcmp(buf, "avoid") == 0)
        arg1->mTypeDC = 0;
    else if (strcmp(buf, "random") == 0)
        arg1->mTypeDC = 1;
    else
        arg1->mTypeDC = 1;
    strcpy(arg1->mName00, arg2);
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00262450);
        switch (arg0->mToken14)
        {
        case 4:
            done = 1;
            break;
        case 2:
            arg0->ReadString1C2C78("name", buf);
            if (arg1->mNumModels80 < 0x14)
            {
                arg1->mModelCRCs84[arg1->mNumModels80] = HashStringCRC32(buf);
                arg1->mNumModels80++;
            }
            break;
        case 3:
            arg0->ReadFloat1C3270("attract", &arg1->mAttractE4);
            arg0->ReadFloat1C3270("velattract", &arg1->mVelAttractE8);
            arg0->ReadFloat1C3270("mindist", &mindist);
            arg1->mMinDistSqEC = mindist * mindist;
            arg0->ReadFloat1C3270("repel", &arg1->mRepelF0);
            arg0->ReadFloat1C3270("maxvel", &arg1->mMaxVelF4);
            arg0->ReadFloat1C3270("boxpush", &arg1->mBoxPushE0);
            arg0->ReadFloat1C3270("maxyvel", &arg1->mMaxYVelF8);
            arg0->ReadFloat1C3270("random", (f32 *)&arg1->mRandomFC);
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 51/54 diffs: Vec3f lwc1/swc1 copy and register allocation
UnkObj1621F8 *func_001621F8(UnkObj1621F8 *arg0, Vec3f *arg1, Vec3f *arg2, UnkObj163840 *arg3)
{
    arg0->mField08.x = arg1->x;
    arg0->mField08.y = arg1->y;
    arg0->mField08.z = arg1->z;
    arg0->mField14.x = arg2->x;
    arg0->mField14.y = arg2->y;
    arg0->mField14.z = arg2->z;
    Vec3f center;
    center.x = (arg0->mField08.x + arg0->mField14.x) * 0.5f;
    center.y = (arg0->mField08.y + arg0->mField14.y) * 0.5f;
    center.z = (arg0->mField08.z + arg0->mField14.z) * 0.5f;
    func_001B38D0(arg0->mSub20);
    arg0->mField5C = 1.0f;
    arg0->mPos50.x = center.x;
    arg0->mPos50.y = center.y;
    arg0->mPos50.z = center.z;
    func_00163918((UnkObj163918 *)arg0, arg3);
    arg0->mField8C = 1;
    arg0->mField90 = 0x80000000U;
    arg0->mField78 = 0;
    return arg0;
}
#endif

#ifdef NON_MATCHING
// 44/66 diffs: Vec3f copy and new FESub08/register allocation
UnkObj1621F8 *func_001622F8(UnkObj1621F8 *arg0, UnkArg1622F8 *arg1, UnkObj163840 *arg2)
{
    Vec3f *d0 = &arg0->mField08;
    Vec3f *s0 = &arg1->mField44;
    d0->x = s0->x;
    d0->y = s0->y;
    d0->z = s0->z;
    Vec3f *d1 = &arg0->mField14;
    Vec3f *s1 = &arg1->mField50;
    d1->x = s1->x;
    d1->y = s1->y;
    d1->z = s1->z;
    func_001B3BE8(arg0->mSub20, &arg1->mField24, &arg1->mField18);
    func_00163918((UnkObj163918 *)arg0, arg2);
    arg0->mField8C = 1;
    if (func_001B0D08(arg1) != 0)
        arg0->mField90 = func_001B0D08(arg1);
    else
        arg0->mField90 = 0x80000000U;
    arg0->mField78 = new FESub08(arg1->mField00, 0, 0);
    func_001306E8(arg0->mField78);
    func_00126620(arg1->mField00, arg0, func_00163A08, 0);
    return arg0;
}
#endif

#ifdef NON_MATCHING
// 3/26 diffs: store order around +0x058 (mNumModels80/mMaxVelF4/mRandomFC)
void func_00163840(UnkObj163840 *arg0)
{
    arg0->mNumberD8 = 1;
    arg0->mAttractE4 = 0.05f;
    arg0->mVelAttractE8 = 0.01f;
    arg0->mMinDistSqEC = 25.0f;
    arg0->mRepelF0 = 5.0f;
    arg0->mBoxPushE0 = 4.0f;
    arg0->mMaxVelF4 = 20.0f;
    arg0->mMaxYVelF8 = 20.0f;
    arg0->mRandomFC = 0;
    arg0->mNumModels80 = 0;
}
#endif

void func_001638A8(UnkObj163918 *arg0, int arg1)
{
    FESub08 *sub = arg0->mField78;
    if (sub != 0)
        delete sub;
    MemFree1BD978(arg0->mField04);
    int *arr = arg0->mField68;
    if (arr != 0)
        __builtin_vec_delete(arr);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_00163918(UnkObj163918 *arg0, UnkObj163840 *arg1)
{
    int n = arg1->mNumberD8;
    arg0->mField00 = n;
    arg0->mField04 = MemAllocAligned1BD558(n << 5, 4);
    arg0->mField64 = arg1->mNumModels80;
    arg0->mField68 = (int *)__builtin_vec_new(arg0->mField64 * 4);
    arg0->mField60 = 0;
    for (unsigned int i = 0; i < arg0->mField64; i++)
    {
        arg0->mField68[arg0->mField60] = func_001262E0(arg1->mModelCRCs84[i]);
        if (arg0->mField68[arg0->mField60] != 0)
            arg0->mField60++;
    }
    arg0->mField6C = 0;
    f32 v = (f32)arg1->mAnimDeltaD4;
    arg0->mField74 = arg1;
    arg0->mField70 = v;
    func_00162400(arg0);
    func_001625C8(arg0);
}

void func_00163A08(Obj163A08 *arg0, int arg1, int arg2, UnkArg130638 *arg3)
{
    func_00130638(arg0->mField78, arg2, arg3);
}

// Functions of 0x00160000..0x00163FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00163698(); // 0x00163698

void func_00163A30()
{
    func_00163698();
}
