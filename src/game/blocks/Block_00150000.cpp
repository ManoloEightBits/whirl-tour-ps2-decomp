#include "common/ftoi.h"
#include "common/cpu_count.h"
#include "common/types.h"

#include "common/libc.h"

#include "game/GL.h"

void func_0016F630(int); // 0x0016F630
void KeepObjectAwake1F48A0(int); // 0x001F48A0

// UnkObj151900 (0x00151900..0x00151938): no RTTI; its layout is the fields these methods use.
struct UnkObj151900
{
    char field_0x0[0x6];
    s16 mField6;         // 0x6
    void *mField8;       // 0x8
    void *mFieldC;       // 0xC

    void Destroy151900(); // 0x00151900
    void Method151938(); // 0x00151938
};

// UnkObj152498 (0x00152498): no RTTI; its layout is the fields these methods use.
struct UnkObj152498
{
    char field_0x0[0x68];
    int mField68;         // 0x68
    int mField6C;         // 0x6C

    void Method152498();  // 0x00152498
};

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

f32 *MemAlloc1BD958(int); // 0x001BD958
extern f32 data_002B24F8;

extern f32 data_002B24FC;

extern int data_0025E720;

extern int data_0025E738;

// The object at data_0025E73C; only the fields read by func_001519B0..func_001519D0 are known.
struct UnkObj25E73C
{
    char pad00[0xC8];
    int mFieldC8; // 0xC8
    int mFieldCC; // 0xCC
    int mFieldD0; // 0xD0
    int padD4;
    int mFieldD8; // 0xD8
};

extern UnkObj25E73C *data_0025E73C;

extern int data_00261C4C;

struct EnvObj;

struct UnkObjDef;

void *func_00116560(UnkObjDef *, const Vec3f *, const Vec4f *, int); // 0x00116560
void InitEnvObjWithDef14FB08(EnvObj *, UnkObjDef *, int);          // 0x0014FB08
extern "C" int func_001B07C8(void *, int);               // 0x001B07C8
extern "C" int func_001B08A0(void *);                    // 0x001B08A0
extern "C" void Mat4x4FromQuat1B3BE8(void *, void *, void *);   // 0x001B3BE8
void *MemAllocAligned1BD558(int, int);                // 0x001BD558

struct UnkObj1520D8
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    char pad08[0x18];
    char mField20[0x40]; // 0x20
    int mField60;     // 0x60
    f32 mField64;     // 0x64
    void *mField68;   // 0x68
    int mField6C;     // 0x6C
    int mField70;     // 0x70
    int mField74;     // 0x74
    int mField78;     // 0x78
    int mField7C;     // 0x7C
};

struct UnkSrc1520D8
{
    int mField00;     // 0x00
    char pad04[0x14];
    Vec3f mField18;   // 0x18
    Vec4f mField24;   // 0x24
    char pad34[0x0C];
    f32 mField40;     // 0x40
};

struct UnkSub1520D8
{
    char pad00[0xA8];
    void *mFieldA8;   // 0xA8
};

struct UnkSub152420
{
    char pad00[0x6E];
    u8 mCount6E;     // 0x6E
    char pad6F[0x79];
    int mArrE8[1];   // 0xE8
};

struct UnkObj152420
{
    char pad00[0x08];
    UnkSub152420 *mField08; // 0x08
    char pad0C[0x70];
    int mField7C;           // 0x7C
};

extern f32 data_002656F0[3][4];

struct UnkObj151978
{
    int mFlags00;   // 0x00
    u16 mField04;   // 0x04
    u16 mCount06;   // 0x06
    void *mField08; // 0x08
    void *mArr0C;   // 0x0C
    void (*mBefore10)(UnkObj151978 *); // 0x10
    void (*mAfter14)(UnkObj151978 *);  // 0x14
    int mCycles18;  // 0x18
    int mField1C;   // 0x1C
    int mField20;   // 0x20
    int mField24;   // 0x24
    int mField28;   // 0x28
    int mField2C;   // 0x2C
};

struct UnkItem151578
{
    int mField00;
    f32 mField04; // 0x04
};

extern "C" int func_00151578(const void *, const void *); // order for qsort: by mField04, from the highest

extern int data_002B24E8[];

extern const char **data_00261C30[];

struct UnkEntry150AB8
{
    int mField00;  // 0x00
    int mField04;  // 0x04
    int mField08;  // 0x08
    int mField0C;  // 0x0C
    int mField10;  // 0x10
    int mField14;  // 0x14
    f32 mField18;  // 0x18
};

extern UnkEntry150AB8 data_00289810[];

extern int data_0025E720;

void func_00150AE0(UnkObj151978 *); // 0x00150AE0

struct UnkObj151290
{
    char pad00[0x94];
    UnkObj151978 *mArr94[0xD]; // 0x94
    int mFlagsC8;              // 0xC8
    int mFieldCC;              // 0xCC
    int mFieldD0;              // 0xD0
    int mFieldD4;              // 0xD4
    int mFieldD8;              // 0xD8
    int mFieldDC;              // 0xDC
};

struct UnkObj151940
{
    char pad00[0x06];
    unsigned short mField06; // 0x06
    int mField08;            // 0x08
    int *mField0C;           // 0x0C
};

class IP_AnimCtrl
{
public:
    int TestFlag04_1();
};

struct Obj1524D8
{
    char pad00[4];
    int mField04;
    char pad08[0x64];
    IP_AnimCtrl *mField6C;
};

struct UnkObj198D20 { int GetField14C(); };

void DrawModelEyeTexCoords1961B8(int, int, int);

int GetPtr80_198D10(int);

void DrawReflectedModel150578(int arg0, int arg1, int arg2)
{
    int sp0;
    glGetIntegerv(GL_FOG, &sp0);
    if (sp0 != 0)
        glDisable(GL_FOG);
    glEnable(GL_BLEND);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, ((UnkObj198D20 *)arg2)->GetField14C());
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
    glBlendFunc(0, 0x301);
    DrawModelEyeTexCoords1961B8(arg0, GetPtr80_198D10(arg2), arg1);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_BLEND);
    if (sp0 != 0)
        glEnable(GL_FOG);
}

void SetGlobal25E720_150928(int arg0)
{
    data_0025E720 = arg0;
}

int GetGlobal25E720_150938()
{
    return data_0025E720;
}

int GetVideoModeField0C1509C8()
{
    return data_00289810[data_0025E720].mField0C;
}

int GetVideoModeField101509F0()
{
    return data_00289810[data_0025E720].mField10;
}

int GetVideoModeField00150A18()
{
    return data_00289810[data_0025E720].mField00;
}

int GetVideoModeField04150A40()
{
    return data_00289810[data_0025E720].mField04;
}

int GetVideoModeField08150A68()
{
    return data_00289810[data_0025E720].mField08;
}

int GetVideoModeField14150A90()
{
    return data_00289810[data_0025E720].mField14;
}

f32 GetVideoModeField18150AB8()
{
    return data_00289810[data_0025E720].mField18;
}

void func_00151290(UnkObj151290 *arg0)
{
    for (u32 i = 0; i < 0xD; i++)
    {
        UnkObj151978 *cur = arg0->mArr94[i];
        if (cur != 0 && (cur->mFlags00 & 1))
        {
            qsort(cur->mArr0C, cur->mCount06, 4, func_00151578);
        }
    }
    arg0->mFieldCC = 0;
    arg0->mFieldD0 = 0;
    arg0->mFieldD4 = 0;
    arg0->mFieldD8 = 0;
    arg0->mFieldDC = 0;
    for (u32 i = 0; i < 0xD; i++)
    {
        if (arg0->mArr94[i] != 0)
        {
            func_00150AE0(arg0->mArr94[i]);
            arg0->mFieldCC += arg0->mArr94[i]->mField1C;
            arg0->mFieldD0 += arg0->mArr94[i]->mField20;
            arg0->mFieldD4 += arg0->mArr94[i]->mField28;
            arg0->mFieldD8 += arg0->mArr94[i]->mField2C;
            arg0->mFieldDC += arg0->mArr94[i]->mField24;
        }
    }
    if (arg0->mFlagsC8 & 1)
    {
        for (u32 j = 0; j < 0xD; j++)
        {
            if (arg0->mArr94[j] != 0)
                arg0->mArr94[j]->mCount06 = 0;
        }
    }
}

void func_001515B8(int arg0, f32 fparg0, f32 fparg1)
{
    data_0025E738 = arg0;
    data_002B24F8 = fparg0;
    data_002B24FC = fparg1;
}

void func_001515D8()
{
    f32 *temp_v0;

    temp_v0 = MemAlloc1BD958(4);
    if (temp_v0 != NULL)
    {
        *temp_v0 = 1.0f;
    }
}

// Functions of 0x00150000..0x00153FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8();       // 0x001974D8
void MemFree1BD978(void *); // 0x001BD978

void ActionMemFree151608(void *arg0)
{
    MemFree1BD978(arg0);
}

f32 GetFirstFloat151758(f32 *arg0)
{
    return *arg0;
}

void Nop151760()
{
}

void SetDiffuseLights151768()
{
    glLightfv(0x4000, 0x1201, data_002656F0[0]);
    glLightfv(0x4001, 0x1201, data_002656F0[1]);
    glLightfv(0x4002, 0x1201, data_002656F0[2]);
}

void *AllocEntryPool151860(int arg0, int arg1, int arg2, int arg3)
{
    char *p = (char *)MemAlloc1BD958(0x30);
    if (p != 0)
    {
        *(s16 *)(p + 4) = arg0;
        *(s16 *)(p + 6) = 0;
        *(int *)(p + 0) = arg1 | 4;
        *(void **)(p + 8) = MemAllocAligned1BD558(arg0 * 0x50, 4);
        *(void **)(p + 0xC) = 0;
        *(void **)(p + 0xC) = MemAlloc1BD958(arg0 * 4);
        *(int *)(p + 0x10) = arg2;
        *(int *)(p + 0x14) = arg3;
    }
    return p;
}

void UnkObj151900::Destroy151900()
{
    MemFree1BD978(mFieldC);
    MemFree1BD978(mField8);
    MemFree1BD978(this);
}

void UnkObj151900::Method151938()
{
    mField6 = 0;
}

#ifdef NON_MATCHING
// 5 of 13 words differ: the game adds base + idx * 0x50 into the base's register ($v0) and reloads mField06 into $v1;
// ours puts the sum in the product's register. Tried (2026-12-20): 31 orders of idx/base/arr locals, base + off and
// off + base, a 0x50-byte element type, element pointers, a local for the value, and 9,500 permuter iterations.
void func_00151940(UnkObj151940 *arg0)
{
    arg0->mField0C[arg0->mField06] = arg0->mField06 * 0x50 + arg0->mField08;
    arg0->mField06++;
}
#endif

void SortEntries151978(UnkObj151978 *arg0)
{
    if (arg0->mFlags00 & 1)
        qsort(arg0->mArr0C, arg0->mCount06, 4, func_00151578);
}

int func_001519B0()
{
    return data_0025E73C->mFieldCC;
}

int func_001519C0()
{
    return data_0025E73C->mFieldD0;
}

int func_001519D0()
{
    return data_0025E73C->mFieldD8;
}

void Nop1519E0()
{
}

void Nop1519E8()
{
}

void Nop1519F0()
{
}

void Nop1519F8()
{
}

void Nop151A00()
{
}

void Nop151A08()
{
}

void Nop151A10()
{
}

void SetViewport128x128_151A18()
{
    glGetIntegerv(0xBA2, data_002B24E8);
    glViewport(0, 0, 0x80, 0x80);
}

void SetSortEntry151A88(char *arg0, short arg1, short arg2, float f)
{
    *(short *)(arg0 + 0) = arg1;
    *(short *)(arg0 + 2) = arg2;
    *(float *)(arg0 + 4) = f;
}

void Nop151C28()
{
}

void DestroyDrawLists151C30(UnkObj151290 *arg0)
{
    for (u32 i = 0; i < 0xD; i++)
    {
        UnkObj151978 *p = arg0->mArr94[i];
        if (p != 0)
        {
            MemFree1BD978(p->mArr0C);
            MemFree1BD978(p->mField08);
            MemFree1BD978(p);
        }
    }
    MemFree1BD978(arg0);
    data_0025E73C = 0;
}

void Action1974D8_151CB8()
{
    func_001974D8();
}

void SetGlobalFlagC8_1_151CD8()
{
    data_0025E73C->mFieldC8 |= 1;
}

void ClearGlobalFlagC8_1_151CF0()
{
    data_0025E73C->mFieldC8 &= ~1;
}

UnkObj25E73C *GetGlobal25E73C_151D10()
{
    return data_0025E73C;
}

void SetGlobal261C4C_151D20(int arg0)
{
    data_00261C4C = arg0;
}

int GetGlobal261C4C_151D30()
{
    return data_00261C4C;
}

const char *GetText151D40(u16 id)
{
    return data_00261C30[data_00261C4C][id];
}

void InitPlacedObject152010(char *arg0, Vec4f *arg1, Vec3f *arg2, int arg3, int arg4, UnkObjDef *arg5, f32 fparg0)
{
    InitEnvObjWithDef14FB08((EnvObj *)arg0, arg5, 0);
    Mat4x4FromQuat1B3BE8(arg0 + 0x20, arg1, arg2);
    *(f32 *)(arg0 + 0x64) = fparg0;
    *(int *)(arg0 + 0x70) = arg3;
    *(int *)(arg0 + 0x60) = 0;
    *(void **)(arg0 + 0x68) = 0;
    *(int *)(arg0 + 0x6C) = 0;
    *(int *)(arg0 + 0x74) = 0;
    *(int *)(arg0 + 0x78) = 0;
    *(int *)(arg0 + 0x7C) = 0;
    void *sub = func_00116560(arg5, arg2, arg1, arg4);
    *(void **)(arg0 + 0x68) = sub;
    if (sub != 0)
        *(void **)((char *)sub + 0xA8) = arg0;
}

void InitPlacedObjectFromDef1520D8(UnkObj1520D8 *arg0, UnkSrc1520D8 *arg1, UnkObjDef *arg2)
{
    Vec4f *v24 = &arg1->mField24;
    Vec3f *v18 = &arg1->mField18;
    int s3 = func_001B07C8(arg1, 0);
    int s4 = func_001B08A0(arg1);
    f32 f20 = arg1->mField40;
    InitEnvObjWithDef14FB08((EnvObj *)arg0, arg2, 0);
    Mat4x4FromQuat1B3BE8(arg0->mField20, v24, v18);
    arg0->mField64 = f20;
    arg0->mField70 = s3;
    arg0->mField60 = 0;
    arg0->mField68 = 0;
    arg0->mField6C = 0;
    arg0->mField74 = 0;
    arg0->mField78 = 0;
    arg0->mField7C = 0;
    UnkSub1520D8 *sub = (UnkSub1520D8 *)func_00116560(arg2, v18, v24, s4);
    arg0->mField68 = sub;
    if (sub != 0)
        sub->mFieldA8 = arg0;
    arg0->mField00 = arg1->mField00;
}

UnkObj1520D8 *CreateEnvModelNode152330(Vec4f *arg0, Vec3f *arg1, int arg2, int arg3, UnkObjDef *arg4, f32 fparg0)
{
    UnkObj1520D8 *obj = (UnkObj1520D8 *)MemAllocAligned1BD558(0x80, 4);
    if (obj != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)obj, arg4, 0);
        Mat4x4FromQuat1B3BE8(obj->mField20, arg0, arg1);
        obj->mField64 = fparg0;
        obj->mField70 = arg2;
        obj->mField60 = 0;
        obj->mField68 = 0;
        obj->mField6C = 0;
        obj->mField74 = 0;
        obj->mField78 = 0;
        obj->mField7C = 0;
        UnkSub1520D8 *sub = (UnkSub1520D8 *)func_00116560(arg4, arg1, arg0, arg3);
        obj->mField68 = sub;
        if (sub != 0)
            sub->mFieldA8 = obj;
        obj->mField04 |= 0x80000000;
    }
    return obj;
}

int CreateParticleNode194DE0(int); // 0x00194DE0

void CreateRandomNode152420(UnkObj152420 *arg0)
{
    if (arg0->mField7C == 0)
    {
        UnkSub152420 *sub = arg0->mField08;
        if (sub->mCount6E != 0)
            arg0->mField7C = CreateParticleNode194DE0(sub->mArrE8[rand() % arg0->mField08->mCount6E]);
    }
}

void UnkObj152498::Method152498()
{
    int tmp;

    tmp = mField6C;
    if (tmp != 0)
    {
        func_0016F630(tmp);
        KeepObjectAwake1F48A0(mField68);
    }
}

int func_001524D8(Obj1524D8 *arg0)
{
    if (arg0->mField6C != 0)
        return arg0->mField6C->TestFlag04_1() | (arg0->mField04 & 0x10);
    return arg0->mField04 & 0x10;
}

void DrawReflectedObject68_150668(char *arg0, int arg1)
{
    int a0 = *(int *)(arg0 + 0x68);
    int b = (int)(arg0 + 0x20);
    int sp0;
    glGetIntegerv(GL_FOG, &sp0);
    if (sp0 != 0)
        glDisable(GL_FOG);
    glEnable(GL_BLEND);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, ((UnkObj198D20 *)arg1)->GetField14C());
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
    glBlendFunc(0, 0x301);
    DrawModelEyeTexCoords1961B8(a0, GetPtr80_198D10(arg1), b);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_BLEND);
    if (sp0 != 0)
        glEnable(GL_FOG);
}

void DrawReflectedObject70_1507D8(char *arg0, int arg1)
{
    int a0 = *(int *)(arg0 + 0x70);
    int b = (int)(arg0 + 0x20);
    int sp0;
    glGetIntegerv(GL_FOG, &sp0);
    if (sp0 != 0)
        glDisable(GL_FOG);
    glEnable(GL_BLEND);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, ((UnkObj198D20 *)arg1)->GetField14C());
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
    glBlendFunc(0, 0x301);
    DrawModelEyeTexCoords1961B8(a0, GetPtr80_198D10(arg1), b);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_BLEND);
    if (sp0 != 0)
        glEnable(GL_FOG);
}

extern "C" void PhysicsRelease1F3A70__FPv(void *);
extern "C" void Destroy194EC0__12UnkObj194EC0(void *);
extern "C" void EnvObjCleanup14FB70__FP6EnvObj(void *);

#ifdef NON_MATCHING
// 0x001521C8: 10/41 diffs — `*(u32 *)(arg0 + 4) & 0x80000000U` folds to `lw; bgez` instead of `lwu; lui 0x8000; and; beqz`.
void func_001521C8(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    do { *(u32 *)(arg0 + 4) |= 0x40; } while (0);
    char *v0 = *(char **)(arg0 + 0x74);
    while (v0 != 0)
    {
        char *s0 = *(char **)(v0 + 0x74);
        *(char **)(v0 + 0x74) = 0;
        func_001521C8(v0);
        v0 = s0;
    }
    void *a0 = *(void **)(arg0 + 0x68);
    if (a0 != 0)
    {
        PhysicsRelease1F3A70__FPv(a0);
        *(int *)(arg0 + 0x68) = 0;
    }
    void *a0_2 = *(void **)(arg0 + 0x7C);
    if (a0_2 != 0)
    {
        Destroy194EC0__12UnkObj194EC0(a0_2);
    }
    EnvObjCleanup14FB70__FP6EnvObj(arg0);
    if (*(u32 *)(arg0 + 4) & 0x80000000)
    {
        MemFree1BD978(arg0);
    }
}
#endif

extern f32 data_0025E724;
extern f32 data_0025E728;
extern f32 data_0025E72C;
extern int data_0025E734;

void SetScreenSizeForMode1508C8(int arg0)
{
    data_0025E724 = 512.0f;
    switch (arg0)
    {
    case 2:
        data_0025E728 = 512.0f;
        break;
    case 0:
    case 1:
    default:
        data_0025E728 = 448.0f;
        break;
    }
    data_0025E72C = 60.0f;
    *(volatile int *)&data_0025E734 = 0x80000000;
}

void ClearDrawListCounts151BF0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char **p = (char **)(arg0 + 0x94);
    for (u32 i = 0; i < 0xDU; i++)
    {
        if (*p != 0)
        {
            *(u16 *)(*p + 6) = 0;
        }
        p++;
    }
}

struct UnkBucketDesc1513F8
{
    int mIndex00;
    int mCap04;
    int mFlags08;
    int mField0C;
    int mField10;
};

extern UnkBucketDesc1513F8 data_00289868[13];
void *func_001BD558(int, int);
void InitSceneNodeAt1973A0(void *, f32, f32, f32);

void *InitObj25E73C_1513F8()
{
    char *obj = (char *)func_001BD558(0xE0, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0(obj, 0.0f, 0.0f, 0.0f);
        do { *(void (**)(void))(obj + 0x18) = (void (*)(void))Nop151C28; } while (0);
        do { *(void (**)(UnkObj151290 *))(obj + 0x20) = func_00151290; } while (0);
        do { *(void (**)(UnkObj151290 *))(obj + 0x1C) = DestroyDrawLists151C30; } while (0);
        do { *(u16 *)(obj + 0x14) |= 0x40; } while (0);
        *(int *)(obj + 0xCC) = 0;
        *(int *)(obj + 0xC8) = 1;
        *(int *)(obj + 0xD0) = 0;
        for (u32 i = 0; i < 13U; i++)
        {
            *(void **)(obj + 0x94 + i * 4) = 0;
        }
        struct Buckets { void *arr[13]; };
        Buckets *buckets = (Buckets *)(obj + 0x94);
        UnkBucketDesc1513F8 *d = data_00289868;
        do
        {
            int cap = d->mCap04;
            int flags = d->mFlags08;
            int f0c = d->mField0C;
            int f10 = d->mField10;
            char *b = (char *)MemAlloc1BD958(0x30);
            if (b != 0)
            {
                *(s16 *)(b + 4) = (s16)cap;
                *(s16 *)(b + 6) = 0;
                *(int *)(b + 0) = flags | 4;
                void *buf = func_001BD558(cap * 0x50, 4);
                *(void **)(b + 0xC) = 0;
                *(void **)(b + 8) = buf;
                *(void **)(b + 0xC) = MemAlloc1BD958(cap * 4);
                *(int *)(b + 0x10) = f0c;
                *(int *)(b + 0x14) = f10;
            }
            buckets->arr[d->mIndex00] = b;
            d++;
        } while ((u32)d < (u32)&data_00289868[13]);
    }
    data_0025E73C = (UnkObj25E73C *)obj;
    return obj;
}

void SortDrawLists151B78(char *arg0)
{
    for (u32 i = 0; i < 0xD; i++)
    {
        char *v1 = *(char **)(arg0 + 0x94 + i * 4);
        if (v1 != 0 && (*(int *)v1 & 1))
        {
            qsort(*(void **)(v1 + 0xC), *(u16 *)(v1 + 6), 4, func_00151578);
        }
    }
}

void ApplyViewport151A50()
{
    glViewport(data_002B24E8[0], data_002B24E8[1], data_002B24E8[2], data_002B24E8[3]);
}

int GetVideoModeField14150A90();                // 0x00150A90

extern void *gGameCtx262250;
extern void *data_002644A0;
extern f32 data_002620D0[];
extern f32 data_00262130[];
extern f32 data_00262190[];
extern f32 data_002621F0[];

int ClassifySpherePlanes1B5A68(void *, void *); // 0x001B5A68
int GetTotalGoals1550F8();         // 0x001550F8
extern int gUnlockGoals261CB8[];

int ClassifyObjectSphere150758(char *arg0, void *arg1)
{
    struct Vec3 { f32 x, y, z; };
    f32 sp[4];
    do {
        Vec3 *v = (Vec3 *)(arg0 + 0x50);
        sp[1] = v->y;
        sp[0] = *(f32 *)(arg0 + 0x50);
        sp[2] = v->z;
    } while (0);
    do {
        sp[3] = *(f32 *)(arg0 + 0x64);
    } while (0);
    switch (ClassifySpherePlanes1B5A68(arg1, sp))
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    }
    return 0;
}

void func_00152C28(int arg0)
{
    struct LevelData { int mCount; char mGoals[8]; };
    struct GameCtx152C28
    {
        int mMode00;
        char pad04[0x10];
        int mLevel14;
        int mField18;
        char pad1C[0xEC];
        int mField108;
        int mField10C;
        char pad110[0x118];
        LevelData mLevels228[8];
        char pad288[0x114];
        int mField39C;
        char pad3A0[0x114];
        int mBonusOpen4B4[8];
        char pad4D4[0x58];
        int mRaceOpen52C[8];
    };
    if (*(int *)((char *)gGameCtx262250 + 0x18) == 0 && *(int *)((char *)gGameCtx262250 + 0x14) != 7)
    {
        int mode = *(int *)gGameCtx262250;
        if (mode == 0 || mode == 3 || mode == 6 || mode == 7)
        {
            LevelData *entry;
            do {
                entry = (LevelData *)((char *)gGameCtx262250 + 0x228) + *(int *)((char *)gGameCtx262250 + 0x14);
            } while (0);
            if (entry->mGoals[arg0] == 0)
            {
                entry->mGoals[arg0] = 1;
                entry->mCount++;
                if (entry->mCount >= 7)
                {
                    GameCtx152C28 *ctx2 = (GameCtx152C28 *)gGameCtx262250;
                    ctx2->mBonusOpen4B4[ctx2->mLevel14] = 1;
                    ctx2->mField10C = 1;
                }
                int total = GetTotalGoals1550F8();
                for (int i = 0; i < 6; i++)
                {
                    if (total >= gUnlockGoals261CB8[i])
                    {
                        char *ctx3 = (char *)gGameCtx262250;
                        if (i >= *(int *)(ctx3 + 0x39C))
                        {
                            *(int *)(ctx3 + 0x39C) = i + 1;
                            *(int *)(ctx3 + 0x104) = 1;
                        }
                    }
                }
                if (entry->mGoals[4] != 0 && entry->mGoals[5] != 0)
                {
                    char *ctx4 = (char *)gGameCtx262250;
                    int *arr = (int *)(ctx4 + 0x52C);
                    int idx = *(int *)(ctx4 + 0x14);
                    int *p = (int *)((char *)arr + idx * 4);
                    if (*p == 0)
                    {
                        *p = 1;
                        *(int *)(ctx4 + 0x108) = 1;
                    }
                }
            }
        }
    }
}

int func_00254340(int); // 0x00254340

int func_00150948()
{
    if (data_0025E720 == 2)
    {
        switch (func_00254340(2))
        {
        case 0:
            return 1;
        case 2:
            return 4;
        case 3:
            return 3;
        case 4:
            return 2;
        case 6:
            return 6;
        case 7:
            break;
        }
    }
    return 0;
}

void SetLightsScaled1517C0(f32 arg0)
{
    for (u32 i = 0; i < 3U; i++)
    {
        f32 sp[4];
        sp[0] = data_002656F0[i][0] * arg0;
        sp[1] = data_002656F0[i][1] * arg0;
        sp[2] = data_002656F0[i][2] * arg0;
        sp[3] = 1.0f;
        glLightfv(0x4000 + i, 0x1201, sp);
    }
}

char *StrCat151D70(char *arg0, const char *arg1)
{
    char *ret = arg0;
    while (*arg0 != 0)
    {
        arg0++;
    }
    while (*arg1 != 0)
    {
        *arg0++ = *arg1++;
    }
    *arg0 = *arg1;
    return ret;
}

extern "C" void Action124A28__13UnkTrickStatei(void *, int); // 0x00125DC0
void UnlockCostume153CE8(int, int, int);              // 0x00153CE8
void UnlockScooterColor153D80(int, int, int);              // 0x00153D80
extern int data_002A2C98[];
extern int data_00261CD0[8][8][2];
extern int data_00261ED0[8][8][2];

void UnlockCharacter155FF0(int);                                   // 0x00155FF0
extern int data_002A2C98[];
extern int data_002A2CB8[];
extern f32 data_00265798[];

void func_00153170()
{
    struct GameCtx153170
    {
        char pad00[0x14];
        int mLevel14;
        char pad18[0xEC];
        int mField104;
        int mField108;
        int mField10C;
        char pad110[0xC4];
        int mField1D4;
        char pad1D8[0x15C];
        void *mArr334[10];
        char pad35C[0x40];
        int mField39C;
        char pad3A0[0x130];
        int mField4D0;
        char pad4D4[0x30];
        int mField504;
        char pad508[0x8];
        int mCharacterOpen510[7];
        char pad52C[0x20];
        int mField54C;
    };
    int idx = data_002A2CB8[*(int *)((char *)gGameCtx262250 + 0x14)];
    if (idx >= 0 && ((GameCtx153170 *)gGameCtx262250)->mCharacterOpen510[idx] == 0)
    {
        UnlockCharacter155FF0(idx);
        if (data_002A2C98[*(int *)((char *)gGameCtx262250 + 0x14)] >= 0)
        {
            for (int i = 0; i < 10; i++)
            {
                GameCtx153170 *ctx1 = (GameCtx153170 *)gGameCtx262250;
                Action124A28__13UnkTrickStatei(ctx1->mArr334[i], data_002A2C98[ctx1->mLevel14]);
            }
        }
    }
    GameCtx153170 *ctx2 = (GameCtx153170 *)gGameCtx262250;
    if (ctx2->mLevel14 == 6 && ctx2->mField54C == 0)
    {
        ctx2->mField54C = 1;
        ctx2->mField504 = 1;
        ctx2->mField1D4 = 1;
    }
    int all = 1;
    for (int i = 0; i < 7; i++)
    {
        if (((int *)((char *)gGameCtx262250 + 0x510))[i] == 0)
        {
            all = 0;
        }
    }
    GameCtx153170 *ctx3 = (GameCtx153170 *)gGameCtx262250;
    if (all != 0 && ctx3->mField54C != 0)
    {
        ctx3->mField104 = 1;
        ctx3->mField4D0 = 1;
        ctx3->mField39C = 7;
        ctx3->mField10C = 1;
    }
}

struct UnkTrackEntry153408
{
    int mTrack00;
    int mEnabled04;
};

struct GameCtx153408
{
    char pad00[0x4C];
    int mTrack4C;
    int mNumTracks50;
    char pad54[0x330];
    UnkTrackEntry153408 *mTracks384;
};

extern "C" void PhysicsRelease1F3A70__FPv(void *);
extern "C" void Destroy194EC0__12UnkObj194EC0(void *);
extern "C" void EnvObjCleanup14FB70__FP6EnvObj(void *);

// 20/43 diffs: $v0/$v1 register swap and u32 flag mask
void func_00152278(char *arg0)
{
    struct UnkObj152278 {
        int m00;
        u64 mFlags04 : 32;
        char pad08[0x60];
        void *mField68;
        char pad6C[0x8];
        UnkObj152278 *mNext74;
        UnkObj152278 *mHead78;
        void *mField7C;
    };
    UnkObj152278 *obj = (UnkObj152278 *)arg0;
    do { obj->mFlags04 |= 0x40; } while (0);
    UnkObj152278 *cur = obj->mHead78;
    UnkObj152278 *prev = 0;
    if (cur != 0 && cur != obj)
    {
        prev = cur;
        UnkObj152278 *next = prev->mNext74;
        while (next != 0 && next != obj)
        {
            prev = next;
            next = prev->mNext74;
        }
    }
    prev->mNext74 = obj->mNext74;
    if (obj->mField68 != 0)
    {
        PhysicsRelease1F3A70__FPv(obj->mField68);
        obj->mField68 = 0;
    }
    if (obj->mField7C != 0)
    {
        Destroy194EC0__12UnkObj194EC0(obj->mField7C);
    }
    EnvObjCleanup14FB70__FP6EnvObj(obj);
    if (obj->mFlags04 & (int)0x80000000)
    {
        MemFree1BD978(obj);
    }
}

f32 func_00152B58()
{
    if (GetVideoModeField14150A90() == 0)
    {
        if ((u32)(*(int *)((char *)gGameCtx262250 + 0) - 3) < 2U)
        {
            return *(f32 *)((*(int *)((char *)gGameCtx262250 + 0x14) * 12 + *(int *)((char *)gGameCtx262250 + 0x18) * 4) + (char *)data_00262130);
        }
        else
        {
            return *(f32 *)((*(int *)((char *)gGameCtx262250 + 0x14) * 12 + *(int *)((char *)gGameCtx262250 + 0x18) * 4) + (char *)data_002620D0);
        }
    }
    else
    {
        if ((u32)(*(int *)((char *)gGameCtx262250 + 0) - 3) < 2U)
        {
            return *(f32 *)((*(int *)((char *)gGameCtx262250 + 0x14) * 12 + *(int *)((char *)gGameCtx262250 + 0x18) * 4) + (char *)data_002621F0);
        }
        else
        {
            return *(f32 *)((*(int *)((char *)gGameCtx262250 + 0x14) * 12 + *(int *)((char *)gGameCtx262250 + 0x18) * 4) + (char *)data_00262190);
        }
    }
}

struct GameCtx153C10
{
    char pad00[0x14];
    int mLevel14;       // 0x14
    char pad18[0x100];
    int mField118;      // 0x118
    char pad11C[0x2CC];
    u8 mUnlocked3E8[8][0x14]; // 0x3E8
    int mTotal488;      // 0x488
    int mRewards48C[8]; // 0x48C
};

#ifdef NON_MATCHING
// 0x00153C10: 19 of 53 words differ (gGameCtx262250 reload scheduling)
void UnlockScooterGlobal(int arg0)
{
    ((GameCtx153C10 *)gGameCtx262250)->mUnlocked3E8[((GameCtx153C10 *)gGameCtx262250)->mLevel14][arg0] = 1;
    s8 *base;
    ((GameCtx153C10 *)gGameCtx262250)->mTotal488 = 0;
    for (int i = 0; i < 8; i++)
    {
        int j = 0x13;
        base = (s8 *)((GameCtx153C10 *)gGameCtx262250)->mUnlocked3E8;
        s8 *p = base + i * 0x14;
        do
        {
            if (*p)
                ((GameCtx153C10 *)gGameCtx262250)->mTotal488++;
            p++;
            j--;
        } while (j >= 0);
    }
    int n = ((GameCtx153C10 *)gGameCtx262250)->mTotal488 / 20;
    int k = 0;
    while (k <= n)
    {
        if (((GameCtx153C10 *)gGameCtx262250)->mRewards48C[k] == 0)
        {
            ((GameCtx153C10 *)gGameCtx262250)->mField118 = ((GameCtx153C10 *)gGameCtx262250)->mRewards48C[k] = 1;
        }
        k++;
    }
}
#endif

extern "C" int func_00151578(const void *arg0, const void *arg1)
{
    return FloatToInt(((*(UnkItem151578 **)arg1)->mField04 - (*(UnkItem151578 **)arg0)->mField04) * 100.0f);
}

// The light of the shadow map (256 x 256, one byte per cell) at pos, approached by *light in an eighth of a second.
void ApproachShadowMapLight151628(f32 *light, const f32 *pos, f32 dt)
{
    f32 target = 0.0f;
    if (data_0025E738 != 0)
    {
        f32 u = (pos[0] + data_002B24FC * 0.5f) / data_002B24FC;
        f32 v = (pos[2] + data_002B24F8 * 0.5f) / data_002B24F8;
        if (u < 0.0f || u >= 1.0f || v < 0.0f || v >= 1.0f)
            ;
        else
        {
            u8 *p = (u8 *)data_0025E738 + 0x10;
            int col = FloatToInt(v * 256.0f);
            int row = FloatToInt((1.0f - u) * 256.0f);
            p += (row << 8) + col;
            target = IntToFloat(*p) * (1.0f / 255.0f);
        }
    }
    else
    {
        target = 1.0f;
    }
    f32 k = dt * 8.0f;
    *light += (target - *light) * k;
}

struct UnkModel196000
{
    int GetField4(); // 0x00196028
};

// One thing to draw: a model with its matrix, or a function with one or two arguments.
struct DrawItem150AE0
{
    u16 mKind00;  // 0x00: 0 model, 1 and 2 function
    u16 mFlags02; // 0x02: 4 drawn with SetGlobalFlag265D30_1A4DD8(0x9001)
    int pad04;
    void *mModel08; // 0x08: or the function
    int mArg0C;     // 0x0C
    union
    {
        int mArg10;         // 0x10
        f32 mMatrix10[16];  // 0x10
    };
};

void SetGlobalFlag265D30_1A4DD8(int);        // 0x001A4DD8
void DrawModel196110(void *);   // 0x00196110

#ifdef NON_MATCHING
// Draws a list, and keeps the count of each kind and the cycles it took.
// 0x00150AE0: 21 of 127 lines, all from one cause: the game keeps the 1 and the 2 of the switch in $s4 and $s3 during the loop. GCC does that
// only when the loop has fewer instructions; ours has up to three too many (it does it without one of the counters). Tried 40 forms.
void func_00150AE0(UnkObj151978 *arg0)
{
    arg0->mCycles18 = GetCpuCount();
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField2C = arg0->mField28 = 0;
    arg0->mField24 = 0;
    if ((arg0->mFlags00 & 4) && (!(arg0->mCount06 == 0) || (arg0->mFlags00 & 2)))
    {
        SetGlobalFlag265D30_1A4DD8(0x9002);
        if (arg0->mBefore10 != 0)
            arg0->mBefore10(arg0);
        for (int i = 0; i < arg0->mCount06; i++)
        {
            DrawItem150AE0 *item = ((DrawItem150AE0 **)arg0->mArr0C)[i];
            arg0->mField20++;
            if (item->mFlags02 & 4)
            {
                SetGlobalFlag265D30_1A4DD8(0x9001);
            }
            else
            {
                arg0->mField1C++;
                SetGlobalFlag265D30_1A4DD8(0x9002);
            }
            switch (item->mKind00)
            {
            case 0:
                glPushMatrix();
                glMultMatrixf(item->mMatrix10);
                DrawModel196110(item->mModel08);
                glPopMatrix();
                arg0->mField2C += ((UnkModel196000 *)item->mModel08)->GetField4();
                arg0->mField28++;
                break;
            case 1:
                GetCpuCount();
                goto counted;
                ((void (*)(int))item->mModel08)(item->mArg0C);
            case 2:
                GetCpuCount();
                ((void (*)(int, int))item->mModel08)(item->mArg0C, item->mArg10);
            counted:
                GetCpuCount();
                arg0->mField24++;
                break;
            }
        }
        if (arg0->mAfter14 != 0)
            arg0->mAfter14(arg0);
    }
    arg0->mCycles18 = GetCpuCount() - arg0->mCycles18;
}
#endif

extern "C" char *strcpy(char *, const char *);
extern "C" int sprintf(char *, const char *, ...);

static inline int IsTime153668(u32 level)
{
    int time = 0;
    switch (level)
    {
    case 0:
    case 2:
        time = 0;
        break;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        time = 1;
        break;
    }
    return time;
}

void func_00153668(int arg0, char *arg1, char *arg2)
{
    int mode = *(int *)((char *)gGameCtx262250 + 0x18);
    char *base;
    if (mode == 0)
    {
        base = *(char **)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C;
    }
    else if (mode == 2)
    {
        base = *(char **)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C + 0x3B4;
    }
    else
    {
        base = *(char **)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C + 0x288;
    }
    f32 *entry = (f32 *)(base + (arg0 * 0x14 + 4));
    strcpy(arg1, (const char *)(entry + 1));
    if ((*(int *)((char *)gGameCtx262250 + 0x18) == 2 && IsTime153668(*(u32 *)((char *)gGameCtx262250 + 0x14))) || *(int *)((char *)gGameCtx262250 + 0x18) == 1)
    {
        int cs = FloatToInt(*entry * 100.0f);
        int m = cs / 6000;
        int s = cs / 100 % 60;
        int h = cs % 100;
        sprintf(arg2, "%2d'%02d''%02d", m, s, h);
    }
    else
    {
        sprintf(arg2, "%d", *(int *)entry);
    }
}

#ifdef NON_MATCHING
void func_00151A98(int arg0)
{
    char *p;
    char *ctx = (char *)data_0025E73C;
    if (arg0 & 0x8000)
        p = *(char **)(ctx + 0xC4);
    else if (arg0 & 0x10)
        p = *(char **)(ctx + 0xA4);
    else if (arg0 & 8)
        p = *(char **)(ctx + 0xA8);
    else if (arg0 & 1)
        p = *(char **)(ctx + 0xB0);
    else if (2 & arg0)
        p = *(char **)(ctx + 0xB4);
    else if (arg0 & 0x20)
        p = *(char **)(ctx + 0x94);
    else if (0x80 & arg0)
        p = *(char **)(ctx + 0xB8);
    else if (arg0 & 0x100)
        p = *(char **)(ctx + 0x98);
    else if (arg0 & 0x200)
        p = *(char **)(ctx + 0xAC);
    else if (arg0 & 0x400)
        p = *(char **)(((char *)data_0025E73C) + 0x9C);
    else
        p = *(char **)(ctx + 0xA0);

    do {
        ((int *)*(void **)(p + 0xC))[(*(u16 *)(p + 6))] = (*(int *)(p + 8) + (*(u16 *)(p + 6)) * 0x50);
    } while (0);
    *(u16 *)(p + 6) += 1;
}
#endif

struct UnkEntry150FD0
{
    u16 mKind00;
    u16 mFlags02;
    f32 mDist04;
    void *mDraw08;
    void *mArg0C;
    int mField10;
    char pad14[0x3C];
};

// Adds a call of arg1(arg2) to the draw list that the flags choose, with the squared distance from pos to the camera as its sort key.
void AddToDrawList150FD0(int flags, void *arg1, void *arg2, void *pos)
{
    UnkObj151978 *list;
    UnkObj151290 *g = (UnkObj151290 *)data_0025E73C;
    if (flags & 0x8000)
        list = g->mArr94[12];
    else if (flags & 0x10)
        list = g->mArr94[4];
    else if (flags & 8)
        list = g->mArr94[5];
    else if (flags & 1)
        list = g->mArr94[7];
    else if (flags & 2)
        list = g->mArr94[8];
    else if (flags & 0x20)
        list = g->mArr94[0];
    else if (flags & 0x80)
        list = g->mArr94[9];
    else if (flags & 0x100)
        list = g->mArr94[1];
    else if (flags & 0x200)
        list = g->mArr94[6];
    else if (flags & 0x400)
        list = g->mArr94[2];
    else
        list = g->mArr94[3];
    UnkEntry150FD0 *e = &((UnkEntry150FD0 *)list->mField08)[list->mCount06];
    ((UnkEntry150FD0 **)list->mArr0C)[list->mCount06] = e;
    list->mCount06++;
    Vec3f d;
    d.x = ((Vec3f *)pos)->x - ((Vec3f *)data_00265798)->x;
    d.y = ((Vec3f *)pos)->y - ((Vec3f *)data_00265798)->y;
    d.z = ((Vec3f *)pos)->z - ((Vec3f *)data_00265798)->z;
    f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
    e->mKind00 = 1;
    e->mFlags02 = flags;
    e->mDraw08 = arg1;
    e->mArg0C = arg2;
    e->mField10 = 0;
    e->mDist04 = dist;
}

extern "C" void Mat4x4Copy1B3900__FP7Mat4x4fPC7Mat4x4f(void *, const void *);

// The same with a second argument for the call.
void AddToDrawList2_151130(int flags, void *arg1, void *arg2, int arg3, void *pos)
{
    UnkObj151978 *list;
    UnkObj151290 *g = (UnkObj151290 *)data_0025E73C;
    if (flags & 0x8000)
        list = g->mArr94[12];
    else if (flags & 0x10)
        list = g->mArr94[4];
    else if (flags & 8)
        list = g->mArr94[5];
    else if (flags & 1)
        list = g->mArr94[7];
    else if (flags & 2)
        list = g->mArr94[8];
    else if (flags & 0x20)
        list = g->mArr94[0];
    else if (flags & 0x80)
        list = g->mArr94[9];
    else if (flags & 0x100)
        list = g->mArr94[1];
    else if (flags & 0x200)
        list = g->mArr94[6];
    else if (flags & 0x400)
        list = g->mArr94[2];
    else
        list = g->mArr94[3];
    UnkEntry150FD0 *e = &((UnkEntry150FD0 *)list->mField08)[list->mCount06];
    ((UnkEntry150FD0 **)list->mArr0C)[list->mCount06] = e;
    list->mCount06++;
    Vec3f d;
    d.x = ((Vec3f *)pos)->x - ((Vec3f *)data_00265798)->x;
    d.y = ((Vec3f *)pos)->y - ((Vec3f *)data_00265798)->y;
    d.z = ((Vec3f *)pos)->z - ((Vec3f *)data_00265798)->z;
    f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
    e->mField10 = arg3;
    e->mKind00 = 2;
    e->mFlags02 = flags;
    e->mDraw08 = arg1;
    e->mArg0C = arg2;
    e->mDist04 = dist;
}

// Adds an object with its rotation and position.
void AddToDrawList150E58(int flags, void *arg1, void *quat, void *pos)
{
    UnkObj151978 *list;
    UnkObj151290 *g = (UnkObj151290 *)data_0025E73C;
    if (flags & 0x8000)
        list = g->mArr94[12];
    else if (flags & 0x10)
        list = g->mArr94[4];
    else if (flags & 8)
        list = g->mArr94[5];
    else if (flags & 1)
        list = g->mArr94[7];
    else if (flags & 2)
        list = g->mArr94[8];
    else if (flags & 0x20)
        list = g->mArr94[0];
    else if (flags & 0x80)
        list = g->mArr94[9];
    else if (flags & 0x100)
        list = g->mArr94[1];
    else if (flags & 0x200)
        list = g->mArr94[6];
    else if (flags & 0x400)
        list = g->mArr94[2];
    else
        list = g->mArr94[3];
    UnkEntry150FD0 *e = &((UnkEntry150FD0 *)list->mField08)[list->mCount06];
    ((UnkEntry150FD0 **)list->mArr0C)[list->mCount06] = e;
    list->mCount06++;
    Vec3f d;
    d.x = ((Vec3f *)pos)->x - ((Vec3f *)data_00265798)->x;
    d.y = ((Vec3f *)pos)->y - ((Vec3f *)data_00265798)->y;
    d.z = ((Vec3f *)pos)->z - ((Vec3f *)data_00265798)->z;
    f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
    e->mKind00 = 0;
    e->mFlags02 = flags;
    e->mDist04 = dist;
    Mat4x4FromQuat1B3BE8(&e->mField10, quat, pos);
    e->mDraw08 = arg1;
}

// Adds an object with its matrix.
// 0x00150CE0: 13 of 94 differ: the game loads the y of the position before the x. Sibling of 0x00150FD0, which matches.
#ifdef NON_MATCHING
// 0x00150CE0: 13 of 94 differ: the game loads the y of the position before the x. Sibling of 0x00150FD0, which matches.
// Tried its form, Vec3f::Set and a pointer to the position.
void AddToDrawList150CE0(int flags, void *arg1, Mat4x4f *mat)
{
    UnkObj151978 *list;
    UnkObj151290 *g = (UnkObj151290 *)data_0025E73C;
    if (flags & 0x8000)
        list = g->mArr94[12];
    else if (flags & 0x10)
        list = g->mArr94[4];
    else if (flags & 8)
        list = g->mArr94[5];
    else if (flags & 1)
        list = g->mArr94[7];
    else if (flags & 2)
        list = g->mArr94[8];
    else if (flags & 0x20)
        list = g->mArr94[0];
    else if (flags & 0x80)
        list = g->mArr94[9];
    else if (flags & 0x100)
        list = g->mArr94[1];
    else if (flags & 0x200)
        list = g->mArr94[6];
    else if (flags & 0x400)
        list = g->mArr94[2];
    else
        list = g->mArr94[3];
    UnkEntry150FD0 *e = &((UnkEntry150FD0 *)list->mField08)[list->mCount06];
    ((UnkEntry150FD0 **)list->mArr0C)[list->mCount06] = e;
    list->mCount06++;
    Vec3f *pos = (Vec3f *)((char *)mat + 0x30);
    Vec3f d;
    d.y = pos->y - ((Vec3f *)data_00265798)->y;
    d.x = pos->x - ((Vec3f *)data_00265798)->x;
    d.z = pos->z - ((Vec3f *)data_00265798)->z;
    f32 dist = d.y * d.y + d.x * d.x + d.z * d.z;
    e->mKind00 = 0;
    e->mFlags02 = flags;
    e->mDist04 = dist;
    Mat4x4Copy1B3900__FP7Mat4x4fPC7Mat4x4f(&e->mField10, mat);
    e->mDraw08 = arg1;
}
#endif

int CompareDescending155B20(const int *, const int *);
int CompareFloatsAscending155B80(const f32 *, const f32 *);

void InsertHighScore1534B0(int score, f32 time)
{
    int mode = *(int *)((char *)gGameCtx262250 + 0x18);
    char *base;
    if (mode == 0)
    {
        if (score <= 0)
            return;
        base = *(char * *)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C;
    }
    else if (mode == 2)
    {
        if (!IsTime153668(*(u32 *)((char *)gGameCtx262250 + 0x14)) && score <= 0)
            return;
        base = *(char * *)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C + 0x3B4;
    }
    else
    {
        base = *(char * *)((char *)gGameCtx262250 + 0x5AC) + *(int *)((char *)gGameCtx262250 + 0x14) * 0x46C + 0x288;
    }
    strcpy(base + 0xA8, (char *)gGameCtx262250 + 0x1E8);
    if ((*(int *)((char *)gGameCtx262250 + 0x18) == 2 && IsTime153668(*(u32 *)((char *)gGameCtx262250 + 0x14))) || *(int *)((char *)gGameCtx262250 + 0x18) == 1)
    {
        *(f32 *)(base + 0xA4) = time;
        qsort(base + 4, 9, 0x14, (int (*)(const void *, const void *))CompareFloatsAscending155B80);
    }
    else
    {
        *(int *)(base + 0xA4) = score;
        qsort(base + 4, 9, 0x14, (int (*)(const void *, const void *))CompareDescending155B20);
    }
    u32 count = *(u32 *)base + 1;
    *(u32 *)base = count > 8 ? 8 : count;
}

void AddToDrawList150CE0(int, void *, Mat4x4f *); // 0x00150CE0
int GetTable2B2500198D38(int); // 0x00198D38
int GetPtrC0_198D18(int); // 0x00198D18
int GetGlobal2659D0_198D28(); // 0x00198D28
void DrawParticleNode193100(void *); // 0x00193100
void func_00170660(void *); // 0x00170660
extern u8 data_00265880[];

struct UnkNode150278
{
    u8 mPad00[4];
    u32 mFlags04;
    u8 mPad08[0x18];
    u8 mMat20[0x30];
    Vec3f mPos50;
    u8 mPad5C[8];
    f32 mRadius64;
    s32 mField68;
    u8 mPad6C[4];
    u32 *mModel70;
    UnkNode150278 *mNext74;
    u8 mPad78[4];
    f32 *mParticle7C;
};

struct UnkScene150278
{
    u8 mPad00[0x9C];
    s32 mCount9C;
    UnkNode150278 *mArrA0;
    void *mFieldA4;
};

#ifdef NON_MATCHING
void func_00150278(int arg0)
{
int entry;
UnkNode150278 *cur;
UnkScene150278 *scene = (UnkScene150278 *)arg0;
cur = scene->mArrA0;
for (int i = 0; i < scene->mCount9C; i++, cur++)
{
    for (UnkNode150278 *node = cur; node; node = node->mNext74)
    {
        if (!(node->mFlags04 & 0x40))
        {
            int flags = 0;
            if (0 != node->mModel70)
            {
                f32 sphere[4];
                {
                    int gone = 0;
                    do
                    {
                        for (int gone = 0; gone < 1; gone++) ;
                        sphere[0] = node->mPos50.x;
                        do {
                            sphere[1] = node->mPos50.y;
                        } while (0);
                    } while (gone);
                }
                sphere[3] = node->mRadius64;
                sphere[2] = node->mPos50.z;
                switch (ClassifySpherePlanes1B5A68(data_00265880, sphere))
                {
                case 0:
                    do {
                        node->mFlags04 &= (~1);
                    } while (0);
                    break;
                case 1:
                    flags = 4;
                case 2:
                    { int gone = 0; do { } while (gone); }
                    do {
                        node->mFlags04 |= 1;
                    } while (0);
                    __typeof__(((s32)*node->mModel70 >> 15)) tmp2 = ((s32)*node->mModel70 >> 15);
                    AddToDrawList150CE0(flags | (tmp2 & 1), node->mModel70, (Mat4x4f *)&node->mMat20);
                    if (!(*node->mModel70 & 0x8000) || 0 != node->mField68)
                    {
                        Vec3f *pos = &node->mPos50;
                        for (int j = 0; j < GetGlobal2659D0_198D28(); j++)
                        {
                            entry = GetTable2B2500198D38(j);
                            if (entry)
                            {
                                void *planes;
                                f32 sp[4];
                                planes = (void *)GetPtrC0_198D18(entry);
                                sp[1] = (&node->mPos50)->y;
                                sp[0] = pos->x;
                                sp[2] = (&node->mPos50)->z;
                                sp[3] = node->mRadius64;
                                s16 res;
                                switch (ClassifySpherePlanes1B5A68(planes, sp))
                                {
                                case 1: res = 1; break;
                                case 2: res = 2; break;
                                default: res = 0; break;
                                }
                                if (res != 0 && 0 <= res && res < 3)
                                    AddToDrawList2_151130(0x200, (void *)DrawReflectedObject70_1507D8, node, entry, pos);
                                do { } while (0);
                            }
                        }
                    }
                    break;
                }
                __typeof__(flags) tmp3 = flags;
                if (0 != node->mParticle7C)
                {
                    f32 sp[4];
                    sp[0] = node->mParticle7C[0];
                    do {
                        sp[1] = node->mParticle7C[1];
                        sp[2] = node->mParticle7C[2];
                        do {
                            do {
                                sp[3] = node->mParticle7C[3];
                                tmp3 = ClassifySpherePlanes1B5A68(data_00265880, sp);
                            } while (0);
                            __typeof__(tmp3) tmp1 = tmp3;
                            if (!(0 == tmp1) && tmp3 >= 0 && tmp3 < 3)
                                AddToDrawList150FD0(1, (void *)DrawParticleNode193100, node->mParticle7C, node->mParticle7C);
                        } while (0);
                    } while (0);
                }
            }
        }
    }
}
Vec3f zero;
zero.x = 0.0f;
zero.y = 0.0f;
__typeof__(scene) tmp4 = scene;
zero.z = 0.0f;
AddToDrawList150FD0(2, (void *)func_00170660, tmp4->mFieldA4, &zero);
}
#endif

int HashStringCRC32(const char *);

struct UnkNames153050
{
    const char *mNames00[8];
};
extern const char *const gLevelNames261C70[];
extern const UnkNames153050 data_002A2900;
extern const UnkNames153050 data_002A2958;

struct UnkCtx153050
{
    char mPad00[0x14];
    int mLevel14;
    int mKind18;
};

// The CRC of the name of the current level, from one of three lists.
int GetLevelNameCrc153050(void *)
{
    UnkCtx153050 *ctx = (UnkCtx153050 *)gGameCtx262250;
    int result;
    switch (ctx->mKind18)
    {
    case 0:
    default:
        result = HashStringCRC32(gLevelNames261C70[ctx->mLevel14]);
        break;
    case 2:
        {
            UnkNames153050 names = data_002A2900;
            result = HashStringCRC32(names.mNames00[ctx->mLevel14]);
            break;
        }
    case 1:
        {
            UnkNames153050 names = data_002A2958;
            result = HashStringCRC32(names.mNames00[ctx->mLevel14]);
            break;
        }
    }
    return result;
}

extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
extern "C" int Action182F88__Fi(int);
extern "C" void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
extern "C" void MatToQuat1B2DF0__FP5Vec4fPv(Vec4f *, void *);
extern "C" void *FindStreamEntry7_1B0B70__FPvi(void *, int);

struct UnkEntry151DC8
{
    int mField00;
    int mField04;
    int mField08;
    Vec3f mPos0C;
    Vec4f mQuat18;
};

struct UnkStream151DC8
{
    char pad00[0x40];
    f32 mField40;
};

struct UnkPlaced151DC8
{
    int mField00;
    int mFlags04;
    UnkObjDef *mDef08;
    UnkStream151DC8 *mStream0C;
    char pad10[0x10];
    Mat4x4f mMat20;
    f32 mField60;
    f32 mField64;
    void *mBody68;
    int mField6C;
    int mField70;
    UnkPlaced151DC8 *mNext74;
    UnkPlaced151DC8 *mFirst78;
    int mField7C;
};

struct UnkDefRef151DC8
{
    char pad00[0x70];
    int mField70;
};

static inline UnkPlaced151DC8 *CreatePlaced151DC8(Vec4f *quat, Vec3f *pos, int a, int b, UnkObjDef *def, f32 v)
{
    UnkPlaced151DC8 *obj = (UnkPlaced151DC8 *)MemAllocAligned1BD558(0x80, 4);
    if (obj != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)obj, def, 0);
        Mat4x4FromQuat1B3BE8(&obj->mMat20, quat, pos);
        obj->mField64 = v;
        obj->mField70 = a;
        *(int *)&obj->mField60 = 0;
        obj->mBody68 = 0;
        obj->mField6C = 0;
        obj->mNext74 = 0;
        obj->mFirst78 = 0;
        obj->mField7C = 0;
        void *sub = func_00116560(def, pos, quat, b);
        obj->mBody68 = sub;
        if (sub != 0)
            *(void **)((char *)sub + 0xA8) = obj;
        obj->mFlags04 |= 0x80000000;
    }
    return obj;
}

// Makes the chain of objects that the entries of a stream after `index` place in relation to the first one.
#ifdef NON_MATCHING
// 0x00151DC8: 2 of 145 instructions: `stream` is reloaded into `$v1` in the game and `$v0` here.
void CreateObjectChain151DC8(void *arg0Void, int index)
{
    UnkPlaced151DC8 *first = (UnkPlaced151DC8 *)arg0Void;
    Mat4x4f inverse;
    Vec4f quat;
    Vec4f pos;
    UnkStream151DC8 *stream = first->mStream0C;
    GetObjectTransformNow1F3F30__FiPvT1((int)first->mBody68, &pos, &quat);
    Vec4f p;
    Vec4f q;
    do
    {
        p.x = quat.x;
        p.y = quat.y;
        p.z = quat.z;
    } while (0);
    do
    {
        q.x = pos.x;
        q.y = pos.y;
        q.z = pos.z;
        q.w = -pos.w;
    } while (0);
    Mat4x4FromQuat1B3BE8(&inverse, &q, &p);
    *(u32 *)&first->mFlags04 &= ~0x100;
    UnkPlaced151DC8 *last;
    int next;
    UnkObjDef *def;
    UnkObjDef *ref;
    do
    {
        last = first;
        ref = last->mDef08;
    } while (0);
    next = index;
    def = 0;
    if (ref != 0)
        def = (UnkObjDef *)Action182F88__Fi(((UnkDefRef151DC8 *)ref)->mField70);
    if (def == 0)
        def = last->mDef08;
    UnkEntry151DC8 *e;
    f32 five = 5.0f;
    while ((e = (UnkEntry151DC8 *)FindStreamEntry7_1B0B70__FPvi(stream, next++)) != 0)
    {
        Mat4x4f mat;
        Mat4x4f world;
        Mat4x4FromQuat1B3BE8(&mat, &e->mQuat18, &e->mPos0C);
        Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(&world, &mat, &inverse);
        MatToQuat1B2DF0__FP5Vec4fPv(&quat, &world);
        pos.x = world.row[3].x;
        pos.y = world.row[3].y;
        pos.z = world.row[3].z;
        UnkPlaced151DC8 *obj = CreatePlaced151DC8(&quat, (Vec3f *)&pos, e->mField04, e->mField08, def, stream->mField40);
        do
        {
            obj->mFlags04 |= 0x200;
        } while (0);
        obj->mField60 = five;
        obj->mFirst78 = first;
        last->mNext74 = obj;
        last = obj;
        CreateRandomNode152420((UnkObj152420 *)last);
    }
}
#endif

f32 func_00153960()
{
    char *ctx = (char *)gGameCtx262250;
    int mode = *(int *)ctx;
    if (mode == 5)
        return 10.0f;
    if (mode == 4)
    {
        switch (*(int *)(ctx + 0x370))
        {
        case 0: return 10.0f;
        case 1: return 20.0f;
        case 2: return 30.0f;
        case 3: return 45.0f;
        case 4: return 60.0f;
        case 5: return 90.0f;
        case 6: return 120.0f;
        case 7: return 150.0f;
        case 8: return 180.0f;
        case 9: return 240.0f;
        case 10: return 300.0f;
        default: return 10.0f;
        }
    }
    if (mode == 1)
        return 1800.0f;
    if (*(int *)(ctx + 0x18) == 2)
    {
        switch (*(int *)(ctx + 0x14))
        {
        case 0:
        case 2:
            return 15.0f;
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return 0.0f;
        }
    }
    if (*(int *)(ctx + 0x14) == 7)
        return 60.0f;
    return *(f32 *)(ctx + 0x10);
}
