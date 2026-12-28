#include "common/types.h"
#include "common/libc.h"
#include "common/ftoi.h"
#include "game/GL.h"
#include "game/Parser.h"
#include "game/FEScreen.h"
#include "game/UnkArray.h"

// Functions of 0x0013C000..0x0013FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// FrameCapture (0x0013F690..0x0013F6D8): no RTTI; its layout is the fields these methods use.
struct FrameCapture
{
    int mField0;                 // 0x0
    int mField4;                 // 0x4
    char field_0x8[0x1A8];
    int mField1B0;               // 0x1B0
    char field_0x1B4[0x18];
    int mTexture1CC;               // 0x1CC

    void SetField0ClearField4_13F690(int arg1); // 0x0013F690
    void SetField4(int v);    // 0x0013F6A0
    void ClearField4();         // 0x0013F6A8
    void IncField4();         // 0x0013F6B0
    int GetField1B0();           // 0x0013F6D0
    void CopyFrameToTexture13F6D8();         // 0x0013F6D8
};

void FrameCapture::SetField0ClearField4_13F690(int arg1)
{
    mField0 = arg1;
    mField4 = 0;
}

void FrameCapture::SetField4(int v)
{
    mField4 = v;
}

void FrameCapture::ClearField4()
{
    mField4 = 0;
}

void FrameCapture::IncField4()
{
    mField4 += 1;
}

int FrameCapture::GetField1B0()
{
    return mField1B0;
}

void FrameCapture::CopyFrameToTexture13F6D8()
{
    glBindTexture(GL_TEXTURE_2D, mTexture1CC);
    glCopyTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 0, 0, 0x100, 0x100);
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int IsFirstWordZero13F6C0(int *arg0)
{
    return *arg0 == 0;
}

struct UnkObj13F720
{
    char pad00[0x1CC];
    unsigned int mTexture1CC; // 0x1CC
};

void DrawTexturedQuad13F720(UnkObj13F720 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    glColor4f(arg3, arg3, arg3, arg2);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, arg0->mTexture1CC);
    glBegin(GL_TRIANGLE_STRIP);
    f32 lo = arg1 + 0.001953125f;
    f32 hi = (1.0f - arg1) + 0.001953125f;
    glTexCoord2f(lo, hi);
    glVertex3f(0.0f, 0.0f, arg4);
    glTexCoord2f(hi, hi);
    glVertex3f(1000.0f, 0.0f, arg4);
    glTexCoord2f(lo, lo);
    glVertex3f(0.0f, 1000.0f, arg4);
    glTexCoord2f(hi, lo);
    glVertex3f(1000.0f, 1000.0f, arg4);
    glEnd();
    glDisable(GL_TEXTURE_2D);
}

void ArrayPushBack1BB250(int, int *); // 0x001BB250
extern int data_0025E5C4;

struct UnkNamed13FA30
{
    char pad00[0x10];
    char mName10[0x20]; // 0x10
};

// A qsort comparison: by the name at +0x10 of the objects two entries point to.
int ActionStrcmp13FA30(UnkNamed13FA30 **a, UnkNamed13FA30 **b)
{
    return strcmp((*a)->mName10, (*b)->mName10);
}

void Action1BB250(int arg0, int arg1)
{
    int value;

    value = arg1;
    ArrayPushBack1BB250(data_0025E5C4, &value);
}

int IsLevelKind0OutsideModes3And4_155508();         // 0x00155508
void ActionPhysicsClear119120(int);     // 0x00119120
void MarkFlag388If0155558(int);     // 0x00155558

struct UnkCtx13FDF0
{
    char pad00[0x364];
    int mField364; // 0x364
};

struct UnkData13FDF0
{
    char pad00[0x20A];
    s16 mField20A; // 0x20A
};

struct UnkObj13FDF0
{
    int mField00; // 0x00
    int mField04; // 0x04
};

extern UnkCtx13FDF0 *gGameCtx262250;
extern UnkData13FDF0 *data_0025E5DC;

void func_0013FDF0(UnkObj13FDF0 *arg0, int arg1)
{
    if (gGameCtx262250->mField364 != 0 && IsLevelKind0OutsideModes3And4_155508() != 0)
    {
        arg0->mField04 = arg1;
        ActionPhysicsClear119120(arg1);
        MarkFlag388If0155558(1);
        if (data_0025E5DC != 0)
            data_0025E5DC->mField20A = 1;
    }
}

void DestroyMemCardDialog158678(void *, int);                 // 0x00158678
extern "C" void _$_13FETrickSub164(int, int);     // 0x00188FC0
struct UnkObj140FA8;
void Destroy140A40(void **, int);                 // 0x00140A40
void Destroy140FA8(UnkObj140FA8 *, int);          // 0x00140FA8
void Release198F38(void *);                       // 0x00198F38
void CleanupDialog1309E0(void *);                 // 0x001309E0
struct UnkObj187E78;
void Destroy187EE8(UnkObj187E78 *, int);          // 0x00187EE8
extern "C" void _$_8FESlider(int, int);           // 0x00187DD0
void DestroySoundEffect141950(void *, int);                 // 0x00141950
void Destroy11A820(void *);                       // 0x0011A820
void ActionMemFree191E40(void *);                       // 0x00191E40
void SceneRootDestroy198210(int);                          // 0x00198210
void MemFree1BD978(void *);                       // 0x001BD978

struct UnkSub13C000
{
    void *mField00; // 0x00 (0xF0)
    char pad04[0x1C];
    void *mField20; // 0x20 (0x110)
};

struct UnkObj13C000
{
    char pad00[0x10];
    void *mDialogs10[4];       // 0x10..0x1C
    char pad20[0x20];
    UnkObj187E78 *mField40;    // 0x40
    UnkObj187E78 *mField44;    // 0x44
    int mSlider48;             // 0x48
    int mSlider4C;             // 0x4C
    int mFlag50;               // 0x50
    char pad54[0x20];
    u32 mCount74;              // 0x74
    char pad78[0x78];
    void *mArrF0[8];           // 0xF0..0x10C
    void *mArr110[4];          // 0x110..0x11C
    int mField120;             // 0x120
    void *mArr124[0x20];       // 0x124
    int mTrickSub1A4;          // 0x1A4
    void **mField1A8;          // 0x1A8
    UnkObj140FA8 *mField1AC;   // 0x1AC
    char pad1B0[0x18];
    void *mField1C8;           // 0x1C8
    int mTex1CC;               // 0x1CC
    char pad1D0[0x04];
    void *mField1D4;           // 0x1D4
};

void func_0013C000(void *arg0Void)
{
    UnkObj13C000 *arg0 = (UnkObj13C000 *)arg0Void;
    if (arg0->mField1D4 != 0)
        DestroyMemCardDialog158678(arg0->mField1D4, 3);
    if (arg0->mTrickSub1A4 != 0)
        _$_13FETrickSub164(arg0->mTrickSub1A4, 3);
    if (arg0->mField1A8 != 0)
        Destroy140A40(arg0->mField1A8, 3);
    if (arg0->mField1AC != 0)
        Destroy140FA8(arg0->mField1AC, 3);
    Release198F38(arg0->mField1C8);
    CleanupDialog1309E0(arg0->mDialogs10[0]);
    CleanupDialog1309E0(arg0->mDialogs10[1]);
    CleanupDialog1309E0(arg0->mDialogs10[2]);
    CleanupDialog1309E0(arg0->mDialogs10[3]);
    if (arg0->mField40 != 0)
        Destroy187EE8(arg0->mField40, 3);
    if (arg0->mField44 != 0)
        Destroy187EE8(arg0->mField44, 3);
    if (arg0->mSlider48 != 0)
        _$_8FESlider(arg0->mSlider48, 3);
    if (arg0->mSlider4C != 0)
        _$_8FESlider(arg0->mSlider4C, 3);
    do
    {
        for (u32 i = 0; i < arg0->mCount74; i++)
        {
            if (arg0->mArr124[i] != 0)
                DestroySoundEffect141950(arg0->mArr124[i], 3);
        }
        if (arg0->mFlag50 != 0)
        {
            for (u32 i = 0; i < arg0->mCount74; i++)
            {
                UnkSub13C000 *p = (UnkSub13C000 *)&arg0->mArrF0[i];
                if (p->mField20 != 0)
                    Destroy11A820(p->mField20);
                if (p->mField00 != 0)
                    ActionMemFree191E40(p->mField00);
            }
        }
        glDeleteTextures(1, &arg0->mTex1CC);
    } while (0);
    SceneRootDestroy198210(arg0->mField120);
    MemFree1BD978(arg0);
}

struct UnkObj1397E0B;
void func_00118B50(int);                 // 0x00118B50
void ActionPhysicsClear119140(UnkObj1397E0B *);     // 0x00119140

void func_0013FE68(UnkObj13FDF0 *arg0)
{
    int h = arg0->mField04;
    if (h != 0)
    {
        func_00118B50(h);
        ActionPhysicsClear119140((UnkObj1397E0B *) arg0->mField04);
        arg0->mField04 = 0;
        if (data_0025E5DC != 0)
            data_0025E5DC->mField20A = 0;
    }
}

struct UnkObj1190B8;
extern "C" void *__builtin_new(unsigned int);
void *MemAlloc1BD958(int);
void *InitAnimCamObject118478(void *, int, int, int);
void Destroy1190B8(UnkObj1190B8 *, int);
int Action182F88(int);
void func_00126540(int, int, int);
u8 Action1830A0(int);
void AddNameTableEntry126620(int, int, int, int);
extern char data_0013FEB8;

#ifdef NON_MATCHING
// 63/101 diffs at 0x0013FA80: saved register allocation ($s0-$s7) and tmp[i] pointer walk
void *func_0013FA80(char *arg0)
{
    *(int *)(4 + arg0) = arg0[0] = 0;
    int count = Action1830A0(7);
    int sz1;
    sz1 = (count & 0xFF) * 4;
    arg0[1] = count;
    void **tmp = (void **)MemAlloc1BD958(sz1);
    int i;
    memset(tmp, 0, sz1);
    int sz2;
    func_00126540(7, (int)tmp, (u8)arg0[1]);
    sz2 = (u8)arg0[1] * 4;
    void **arr = (void **)MemAlloc1BD958(sz2);
    *(void ***)(8 + arg0) = arr;
    memset(arr, 0, sz2);
    i = 0;
    while (i < (int)(u8)arg0[1])
    {
        int id = Action182F88(*(int *)((char *)(tmp[i]) + 4));
        while (1)
        {
            void *item = tmp[i];
            if (id)
            {
                (*(void ***)(arg0 + 8))[i] = (InitAnimCamObject118478(__builtin_new(0x60), id, 0, 0));
                if (!(*(u16 *)(((char *)(*(void ***)(arg0 + 8))[i]) + 0x4A) & 0x40))
                {
                    count = *(int *)item;
                    if (count)
                        do { AddNameTableEntry126620(count, (int)arg0, (int)&data_0013FEB8, (int)((char *)(*(void ***)(arg0 + 8))[i])); } while (0);
                }
                else
                {
                    do {
                        if (0 != ((char *)(*(void ***)(arg0 + 8))[i]))
                            Destroy1190B8((UnkObj1190B8 *)((char *)(*(void ***)(8 + arg0))[i]), 3);
                    } while (0);
                    do { (*(void ***)(arg0 + 8))[i] = 0; } while (0);
                }
            }
            else
            {
                (*(void ***)(arg0 + 8))[i] = 0;
            }
            break;
        }
        i++;
    }
    MemFree1BD978(tmp);
    return arg0;
}
#endif

void func_00118730(void *);
void func_00141FD8(void *, int, int, Vec3f *, Vec3f *, int, int);
void *GetSoundEffects142320();
void PlaceCameraAndBuildMatrices191F80(void *, Mat4x4f *, Mat4x4f *);

void func_0013FCC8(char *arg0)
{
    Mat4x4f sp0;
    f32 sp40[8];
    f32 sp60[8];
    void *p4 = *(void **)(arg0 + 4);
    if (p4 != 0)
    {
        func_00118730(p4);
        char *s2 = (char *)GetSoundEffects142320();
        char *s0 = *(char **)(*(char **)(arg0 + 4) + 0x18);
        PlaceCameraAndBuildMatrices191F80(s0, &sp0, (Mat4x4f *)sp40);
        func_00141FD8(s2, 0, (int)(s0 + 4), (Vec3f *)sp60, (Vec3f *)sp40, 0, 1);
        *(int *)(s2 + 0x204) = 1;
        if (*(u16 *)(*(char **)(arg0 + 4) + 0x4A) & 0x20)
            func_0013FE68((UnkObj13FDF0 *)arg0);
    }
}

struct UnkObj13FC20
{
    u8 pad00;
    u8 mCount01; // 0x01
    u16 pad02;
    int pad04;
    void **mArr08; // 0x08
};

void MemFree1BD978(void *);
extern "C" void __builtin_delete(void *);

void DestroyItems13FC20(UnkObj13FC20 *arg0, int arg1)
{
    for (int i = 0; i < arg0->mCount01; i++)
    {
        void *p = arg0->mArr08[i];
        if (p != 0)
        {
            Destroy1190B8((UnkObj1190B8 *)p, 3);
            arg0->mArr08[i] = 0;
        }
    }
    MemFree1BD978(arg0->mArr08);
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkSub13FEB8
{
    char mPad00[0x18];
    int mField18;
};

struct UnkObj13FEB8
{
    int mField00;
    UnkSub13FEB8 *mField04;
};

#ifdef NON_MATCHING
// 0x0013FEB8: 1 of 50 differs: `lb` for the `lw` of the state. With an int the compiler loads the pointer once and the rest changes.
void func_0013FEB8(UnkObj13FEB8 *arg0, UnkSub13FEB8 *arg1)
{
    s8 v;
    if (arg0->mField04)
        v = (int)arg0->mField04->mField18;
    else
        v = 0;
    if (v)
    {
        if (arg0->mField04)
        {
            func_00118B50((int)arg0->mField04);
            ActionPhysicsClear119140((UnkObj1397E0B *)arg0->mField04);
            arg0->mField04 = 0;
            if (data_0025E5DC)
                data_0025E5DC->mField20A = 0;
        }
    }
    else
    {
        if (gGameCtx262250->mField364 && IsLevelKind0OutsideModes3And4_155508())
        {
            arg0->mField04 = arg1;
            ActionPhysicsClear119120((int)arg1);
            MarkFlag388If0155558(1);
            if (data_0025E5DC)
                data_0025E5DC->mField20A = 1;
        }
    }
}
#endif

extern "C" void ClearTwoFields140028__12UnkObj140028(void *); // 0x00140028
u32 HashStringCRC32(const char *); // 0x001B1CD0

void ParseAnimCam13FF80(UnkParser *arg0, char *arg1, char *arg2)
{
    char sp0[0x40];
    char sp40[0x40];
    ClearTwoFields140028__12UnkObj140028(arg1);
    arg0->ReadString1C2C78("name", arg2);
    if (arg0->ReadString1C2C78("animcamera", sp0) != 0)
    {
        *(u32 *)(arg1 + 4) = HashStringCRC32(sp0);
    }
    if (arg0->ReadString1C2C78("action", sp40) != 0)
    {
        *(u32 *)(arg1 + 0) = HashStringCRC32(sp40);
    }
}

extern "C" void Draw188930__13FETrickSub164(int); // 0x00188930
void DrawBegin19A640(); // 0x0019A640
void DrawEnd19A6B0(); // 0x0019A6B0
int *GetPlayerPad155F98(int); // 0x00155F98
extern "C" void BlurCapturedFrame13D8F0(void *); // 0x0013D8F0
extern "C" void DrawGoalList13E068(void *); // 0x0013E068
extern "C" void DrawMenu13E420(void *, int, void *, f32, f32); // 0x0013E420
extern "C" void DrawOptionsMenu13E638(void *, int, void *, f32, f32); // 0x0013E638
extern "C" void DrawCharacters13E9A8(void *); // 0x0013E9A8
extern "C" void DrawScooters13EBD0(void *); // 0x0013EBD0
extern "C" void func_0013F938(void *); // 0x0013F938
extern "C" void func_00140038(int); // 0x00140038
extern "C" void func_00140B98(int); // 0x00140B98
const char *GetText151D40(u16); // 0x00151D40
extern "C" void func_00158330__FPvi(int, int); // 0x00158330
extern "C" void DrawScene19AB00(int); // 0x0019AB00

void func_0013DCE8(char *arg0, f32 fparg0, f32 fparg1)
{
    char sp0[0x80];
    DrawScene19AB00(*(int *)(arg0 + 0x120));
    DrawBegin19A640();
    BlurCapturedFrame13D8F0(arg0);
    DrawEnd19A6B0();
    switch (*(u32 *)arg0)
    {
    default:
        func_00140038(*(int *)(arg0 + 0x1A8));
        break;
    case 11:
        func_00140B98(*(int *)(arg0 + 0x1AC));
        break;
    case 10:
        func_00158330__FPvi(*(int *)(arg0 + 0x1D4), 0);
        break;
    case 0:
        if (*(int *)(arg0 + 8) == -1)
        {
            DrawMenu13E420(arg0, *(int *)(arg0 + 0x10), *(void **)(arg0 + 0x1C8), fparg0, fparg1);
            if (*(int *)((char *)gGameCtx262250 + 0x1C) >= 2)
            {
                DrawBegin19A640();
                glDisable(0xB71);
                glDepthMask(0);
                sprintf(sp0, GetText151D40(0x10E), *(int *)(arg0 + 0x28) + 1);
                TEXT_ADD_ALIGN(*(TextObj **)(arg0 + 0x1C8), 0x22);
                TEXT_SET_RGBA(*(TextObj **)(arg0 + 0x1C8), 0x80808080);
                TEXT_SET_POS(*(TextObj **)(arg0 + 0x1C8), 500.0f, 800.0f, 0.0f);
                f32 s_ = 1.0f;
                (*(TextObj **)(arg0 + 0x1C8))->mScale1C.Set(s_, s_, s_);
                TEXT_SET_STRING(*(TextObj **)(arg0 + 0x1C8), sp0);
                DrawText19B758(*(TextObj **)(arg0 + 0x1C8));
                glEnable(0xB71);
                glDepthMask(1);
                DrawEnd19A6B0();
            }
        }
        break;
    case 1:
        if (*(int *)(arg0 + 8) == -1)
            DrawMenu13E420(arg0, *(int *)(arg0 + 0x18), *(void **)(arg0 + 0x1C8), fparg0, fparg1);
        break;
    case 9:
        if (*(int *)(arg0 + 8) == -1)
        {
            func_0013F938(arg0);
            DrawMenu13E420(arg0, *(int *)(arg0 + 0x1C), *(void **)(arg0 + 0x1C8), fparg0, fparg1);
        }
        break;
    case 3:
        DrawGoalList13E068(arg0);
        break;
    case 4:
        DrawCharacters13E9A8(arg0);
        break;
    case 5:
        DrawScooters13EBD0(arg0);
        break;
    case 6:
        if (*(int *)(arg0 + 8) == -1)
            DrawOptionsMenu13E638(arg0, *(int *)(arg0 + 0x14), *(void **)(arg0 + 0x1C8), fparg0, fparg1);
        break;
    case 7:
        Draw188930__13FETrickSub164(*(int *)(arg0 + 0x1A4));
        break;
    }

    u32 var_s1 = 0;
    u32 var_s2 = 0;
    if (*(u32 *)(arg0 + 0x74) != 0)
    {
        do
        {
            if (*GetPlayerPad155F98(var_s1) == 0)
                var_s2 = var_s1 + 1;
            var_s1++;
        } while (var_s1 < *(u32 *)(arg0 + 0x74));
    }
    if (var_s2 != 0)
    {
        DrawBegin19A640();
        TEXT_SET_RGBA(*(TextObj **)(arg0 + 0x1C8), 0x66005973);
        (*(TextObj **)(arg0 + 0x1C8))->mScale1C.Set(0.65f, 0.65f, 1.0f);
        sprintf(sp0, GetText151D40(0x11E), var_s2);
        TEXT_ADD_ALIGN(*(TextObj **)(arg0 + 0x1C8), 2);
        do { (*(TextObj **)(arg0 + 0x1C8))->mAlign00 &= ~0x20; } while (0);
        TEXT_SET_POS(*(TextObj **)(arg0 + 0x1C8), 500.0f, 750.0f, 0.0f);
        TEXT_SET_STRING(*(TextObj **)(arg0 + 0x1C8), sp0);
        DrawText19B758(*(TextObj **)(arg0 + 0x1C8));
        DrawEnd19A6B0();
    }
}

void DrawPlayerNumber13F848(char *arg0)
{
    char sp0[128];
    if (*(int *)((char *)gGameCtx262250 + 0x1C) >= 2)
    {
        DrawBegin19A640();
        glDisable(0xB71);
        glDepthMask(0);
        sprintf(sp0, GetText151D40(0x10E), *(int *)(arg0 + 0x28) + 1);
        TEXT_ADD_ALIGN(*(TextObj **)(arg0 + 0x1C8), 0x22);
        TEXT_SET_RGBA(*(TextObj **)(arg0 + 0x1C8), 0x80808080);
        TEXT_SET_POS(*(TextObj **)(arg0 + 0x1C8), 500.0f, 800.0f, 0.0f);
        f32 s_ = 1.0f;
        (*(TextObj **)(arg0 + 0x1C8))->mScale1C.Set(s_, s_, s_);
        TEXT_SET_STRING(*(TextObj **)(arg0 + 0x1C8), sp0);
        DrawText19B758(*(TextObj **)(arg0 + 0x1C8));
        glEnable(0xB71);
        glDepthMask(1);
        DrawEnd19A6B0();
    }
}

int GetSubField1813FDD0(UnkObj13FEB8 *arg0)
{
    if (arg0->mField04 != 0)
        return arg0->mField04->mField18;
    return 0;
}

extern int data_00265880;
int ClassifySpherePlanes1B5A68(int, void *);

#ifdef NON_MATCHING
// 0x0013EED8: 201 of 242 diffs (static global base $s1)
void HashTableForEachGlobal1418B8(void (*cb)(int, int)); // 0x001418B8
void Action1BB250(int, int); // 0x001BB250
extern "C" void SortArray1BB3E0__12UnkObj1BB3E0i(void *, int);
extern "C" void *ArrayGetElement1BB098__FPvi(void *, int);
extern "C" int PlaySoundStereo143568__FP12UnkRes143438ff(void *, f32, f32);
void func_00143758(int); // 0x00143758
extern int data_0025E5C0;
extern int data_0025E5C4;
extern int data_0025E5C8;
extern int data_0025E5CC;
extern int data_0025E5D0;
extern int data_0025E5D4;
extern f32 data_0025E5D8;
int func_0013EED8(void *arg0, f32 fparg0)
{
    char *elem;
    int step;
    s16 ret = 0;
    switch (data_0025E5C0)
    {
    case 0:
        data_0025E5D4 = 0;
        data_0025E5CC = data_0025E5D0 = 0;
        data_0025E5C8 = -1;
        data_0025E5D8 = 0.0f;
        data_0025E5C4 = (int)ArrayCreate1BB0E0(4);
        HashTableForEachGlobal1418B8(Action1BB250);
        SortArray1BB3E0__12UnkObj1BB3E0i((void *)data_0025E5C4, (int)ActionStrcmp13FA30);
        data_0025E5C0 += 1;
        return ret;
    case 1:
        {
            char *v0 = *(char **)((char *)arg0 + 0xC);
            int s2 = *(int *)(v0 + 0x20);
            int s3 = *(int *)(v0 + 0x1C);
            { int gone = 0; do { } while (gone); }
            if (*(int *)(v0 + 0x18) & 0x50000000)
                data_0025E5D8 += fparg0;
            else
                data_0025E5D8 = 0.0f;
            if (s3 & 0x100000)
            {
                ret = 1;
                s3 |= 0x200000;
            }
            if (data_0025E5D0)
            {
                if (s3 & 0x80000)
                    data_0025E5D0 = 0;
                if (!(0 <= s3))
                {
                    data_0025E5D4 = ((data_0025E5D4 - 1) < 0) ? 0 : (data_0025E5D4 - 1);
                }
                if (0x20000000 & s3)
                {
                    data_0025E5D4 = (!((data_0025E5D4 + 1) > 1)) ? (data_0025E5D4 + 1) : 1;
                }
                __typeof__((!(s2 & 0x10000000) ? 0 : -1)) tmp1 = (!(0x10000000 & s2) ? 0 : -1);
                if (s2 & 0x40000000)
                    s2 = 1;
                else
                    s2 = tmp1;
                if (s2)
                {
                    elem = *(char **)ArrayGetElement1BB098__FPvi((void *)data_0025E5C4, data_0025E5CC);
                    switch (data_0025E5D4)
                    {
                    case 0:
                        *(u16 *)(elem + 0xC) += FloatToInt(data_0025E5D8 * 40.0f + 0.5f) * s2;
                        break;
                    case 1:
                        *(u16 *)(0xE + elem) = *(u16 *)(elem + 0xE) + (FloatToInt(10.0f * data_0025E5D8 + 1.0f) * s2);
                        break;
                    }
                }
            }
            else
            {
                step = FloatToInt(data_0025E5D8 * 5.0f + 1.0f);
                if (0x10000000 & s2)
                    data_0025E5CC = (data_0025E5CC + step) % ((DynArray1BB0D0 *)data_0025E5C4)->GetCount();
                if (s2 & 0x40000000)
                {
                    data_0025E5CC = (data_0025E5CC + (((DynArray1BB0D0 *)data_0025E5C4)->GetCount()) - step) % ((DynArray1BB0D0 *)data_0025E5C4)->GetCount();
                }
                if (0x80000 & s3)
                    data_0025E5D0 = 1;
            }
            if (s3 & 0x200000)
            {
                if (data_0025E5C8 != -1)
                {
                    func_00143758(data_0025E5C8);
                    data_0025E5C8 = -1;
                }
            }
            if (0x40000 & s3)
            {
                void *elem;
                elem = *(void **)ArrayGetElement1BB098__FPvi((void *)data_0025E5C4, data_0025E5CC);
                if (data_0025E5C8 != -1)
                {
                    func_00143758(data_0025E5C8);
                    data_0025E5C8 = -1;
                }
                data_0025E5C8 = PlaySoundStereo143568__FP12UnkRes143438ff(elem, 1.0f, 1.0f);
            }
            return ret;
        }
    default:
        return 0;
    }
}
#endif

void func_0013F938(char *arg0)
{
    int ids[3] = {0x12E, 0x130, 0x12F};
    DrawBegin19A640();
    glDisable(0xB71);
    glDepthMask(0);
    TEXT_SET_RGBA(*(TextObj **)(arg0 + 0x1C8), 0x80808080);
    TEXT_ADD_ALIGN(*(TextObj **)(arg0 + 0x1C8), 2);
    {
        TextObj *text = *(TextObj **)(arg0 + 0x1C8);
        f32 s_ = 1.0f;
        text->mScale1C.Set(s_, s_, s_);
    }
    (*(TextObj **)(arg0 + 0x1C8))->mPos04.Set(500.0f, 600.0f, 0.0f);
    TEXT_SET_STRING(*(TextObj **)(arg0 + 0x1C8), GetText151D40(ids[*(int *)(arg0 + 0x1B0)]));
    DrawText19B758(*(TextObj **)(arg0 + 0x1C8));
    glDepthMask(1);
    glEnable(0xB71);
    DrawEnd19A6B0();
}

struct UnkSphere13FD80
{
    f32 x, y, z, r;
};

// Tests a sphere of radius 2.5 against the planes.
int TestSphereAgainstPlanes13FD80(int arg0, f32 *arg1)
{
    UnkSphere13FD80 s;
    do
    {
    s.x = arg1[0];
    s.y = arg1[1];
    s.z = arg1[2];
    } while (0);
    do
    {
    s.r = 2.5f;
    } while (0);
    return ClassifySpherePlanes1B5A68((int)&data_00265880, &s);
}

extern "C" {
void func_001982D0__Fii(int, int);
void DrawAnimModel119560__FPvii(void *, int, int);
u16 *GetCharacterTextIds155F30__Fv();
}
extern f32 data_00265800[];
extern f32 data_00265840[];

struct UnkObj13E9A8
{
    char pad00[0x74];
    u32 mCount74;          // 0x74
    char pad78[0x30];
    u16 mCharacters[0x24]; // 0xA8
    int mListsF0[8];       // 0xF0
    void *mModels110[4];   // 0x110
    int mField120;         // 0x120
    char pad124[0xA4];
    TextObj *mText1C8;     // 0x1C8
};

#ifdef NON_MATCHING
// 0x0013E9A8: 137 instructions, as the game; only the order of two loads before the loop differs
// Draws the title of the screen and, for each player, the model and the name of the character.
extern "C" void DrawCharacters13E9A8(void *arg0Void)
{
    UnkObj13E9A8 *arg0 = (UnkObj13E9A8 *)arg0Void;
    DrawBegin19A640();
    TextObj *text = arg0->mText1C8;
    TEXT_ADD_ALIGN(text, 0x22);
    TEXT_SET_RGBA(text, 0x80808080);
    text->mPos04.Set(500.0f, 900.0f, 0.0f);
    text->mScale1C.Set(1.5f, 1.5f, 1.0f);
    TEXT_SET_STRING(text, GetText151D40(0x59));
    DrawText19B758(text);
    DrawEnd19A6B0();
    glMatrixMode(0x1701);
    glPushMatrix();
    glMatrixMode(0x1700);
    glPushMatrix();
    int i = 0;
    if (arg0->mCount74 != 0)
    {
        u32 colour = 0x80808080;
        do
        {
            void **slot = &arg0->mModels110[i];
            u16 *who = &arg0->mCharacters[i];
            func_001982D0__Fii(arg0->mField120, *(int *)(slot - 8));
            glMatrixMode(0x1701);
            glLoadMatrixf(data_00265800);
            glMatrixMode(0x1700);
            glLoadMatrixf(data_00265840);
            if (*slot != 0)
                DrawAnimModel119560__FPvii(*slot, 0, 1);
            arg0->mText1C8->mAlign00 |= 0x22;
            arg0->mText1C8->mColor28 = colour;
            arg0->mText1C8->mPos04.Set(0.0f, 0.3f, 1.0f);
            arg0->mText1C8->mScale1C.Set(0.003f, 0.003f, 1.0f);
            TEXT_SET_STRING(arg0->mText1C8, GetText151D40(GetCharacterTextIds155F30__Fv()[*who * 2]));
            DrawText19B758(arg0->mText1C8);
            i++;
        } while (i < arg0->mCount74);
    }
    glMatrixMode(0x1701);
    glPopMatrix();
    glMatrixMode(0x1700);
    glPopMatrix();
}
#endif

extern "C" {
int FindResourceOfType0_126280__Fi(int);
void SetAllEntries196430__FPvT0(int, int);
void DrawModel196110__FPv(int);
u16 *GetScooterTextIds1561C8__Fv();
}

struct UnkModels13EBD0
{
    int mPart00;
    int mPart04;
};

struct UnkScooterDef13EBD0
{
    char pad00[0x1DC];
    int mSkins1DC[1];
};

struct UnkObj13EBD0
{
    char pad00[0x24];
    f32 mTime24;
    char pad28[0x4C];
    u32 mCount74;
    char pad78[0x78];
    int mListsF0[12];
    int mField120;
    char pad124[0x10];
    UnkScooterDef13EBD0 *mScooters134[10];
    UnkModels13EBD0 mModels15C[6];
    u16 mScooters18C[4];
    u16 mSkins194[4];
    char pad19C[0x2C];
    TextObj *mText1C8;
};

// Draws the title of the screen and, for each player, the two parts of the scooter turning with its skin, and its name.
void DrawScooters13EBD0(UnkObj13EBD0 *arg0)
{
    DrawBegin19A640();
    TextObj *text = arg0->mText1C8;
    TEXT_ADD_ALIGN(text, 0x22);
    TEXT_SET_RGBA(text, 0x80808080);
    text->mPos04.Set(500.0f, 900.0f, 0.0f);
    text->mScale1C.Set(1.5f, 1.5f, 1.0f);
    TEXT_SET_STRING(text, GetText151D40(0x131));
    DrawText19B758(text);
    DrawEnd19A6B0();
    glMatrixMode(0x1701);
    glPushMatrix();
    glMatrixMode(0x1700);
    glPushMatrix();
    for (u32 i = 0; i < arg0->mCount74; i++)
    {
        func_001982D0__Fii(arg0->mField120, arg0->mListsF0[i]);
        glMatrixMode(0x1701);
        glLoadMatrixf(data_00265800);
        glMatrixMode(0x1700);
        glLoadMatrixf(data_00265840);
        glPushMatrix();
        glRotatef(arg0->mTime24 * 100.0f, 0.0f, 1.0f, 0.0f);
        if (arg0->mModels15C[i].mPart00 != 0 && arg0->mModels15C[i].mPart04 != 0)
        {
            int skin = FindResourceOfType0_126280__Fi(arg0->mScooters134[arg0->mScooters18C[i]]->mSkins1DC[arg0->mSkins194[i]]);
            SetAllEntries196430__FPvT0(arg0->mModels15C[i].mPart00, skin);
            SetAllEntries196430__FPvT0(arg0->mModels15C[i].mPart04, skin);
            DrawModel196110__FPv(arg0->mModels15C[i].mPart00);
            glTranslatef(0.0f, 0.46f, 0.3f);
            DrawModel196110__FPv(arg0->mModels15C[i].mPart04);
        }
        glPopMatrix();
        TEXT_ADD_ALIGN(arg0->mText1C8, 0x22);
        TEXT_SET_RGBA(arg0->mText1C8, 0x80808080);
        arg0->mText1C8->mPos04.Set(0.0f, 0.3f, 1.0f);
        TEXT_SET_SCALE(arg0->mText1C8, 0.003f, 0.003f, 1.0f);
        TEXT_SET_STRING(arg0->mText1C8, GetText151D40(GetScooterTextIds1561C8__Fv()[arg0->mScooters18C[i] * 2]));
        DrawText19B758(arg0->mText1C8);
    }
    glMatrixMode(0x1701);
    glPopMatrix();
    glMatrixMode(0x1700);
    glPopMatrix();
}

struct UnkMenuLine13E420
{
    int mFlags00;
    u16 mText04;
    char pad06[0xA];
};

struct UnkMenu13E420
{
    int mTitle00;
    int mField04;
    int mCurrent08;
    int mCount0C;
    UnkMenuLine13E420 *mLines10;
};

// Draws a menu: the title and the lines that are not hidden, with the current one brighter.
extern "C" void DrawMenu13E420(void *arg0, int menuInt, void *textVoid, f32 x, f32 y)
{
    UnkMenu13E420 *menu = (UnkMenu13E420 *)menuInt;
    TextObj *text = (TextObj *)textVoid;
    DrawBegin19A640();
    glDisable(0xB71);
    glDepthMask(0);
    int title = menu->mTitle00;
    TEXT_ADD_ALIGN(text, 0x22);
    TEXT_SET_RGBA(text, 0x80808080);
    text->mPos04.Set(500.0f, 900.0f, 0.0f);
    text->mScale1C.Set(1.5f, 1.5f, 1.0f);
    TEXT_SET_STRING(text, GetText151D40(title));
    DrawText19B758(text);
    f32 step = -50.0f;
    f32 left = x + 10.0f;
    y += 10.0f;
    for (int i = 0; i < menu->mCount0C; i++)
    {
        UnkMenuLine13E420 *line = &menu->mLines10[i];
        if (line->mFlags00 & 4)
            continue;
        if (i == menu->mCurrent08)
            TEXT_SET_RGBA(text, 0x80808080);
        else if (line->mFlags00 & 2)
            TEXT_SET_RGBA(text, 0x26262626);
        else
            TEXT_SET_RGBA(text, 0x40404040);
        do
        {
            text->mAlign00 &= ~0x22;
        } while (0);
        text->mPos04.Set(left, y, 0.0f);
        text->mScale1C.Set(0.75f, 0.75f, 1.0f);
        TEXT_SET_STRING(text, GetText151D40(line->mText04));
        DrawText19B758(text);
        y += step;
    }
    glEnable(0xB71);
    glDepthMask(1);
    DrawEnd19A6B0();
}

struct UnkObj140B98
{
    TextObj *mText00;
    void *mBody04;
    int mModel08;
    int mModel0C;
    f32 mTime10;
    int mNumber14;
};

int AnyFieldSet1C41555C0(); // 0x001555C0

// The two locals make the constants load before the pointer.
#define SET_SCALE_140B98(text, xy) { f32 z_ = 1.0f; f32 xy_ = (xy); (text)->mScale1C.Set(xy_, xy_, z_); }

// Draws the text of the screen (a number, or how many of the eight flags of the context are set) and its two models.
extern "C" void func_00140B98(int arg0Int)
{
    UnkObj140B98 *arg0 = (UnkObj140B98 *)arg0Int;
    {
        char buf[0x40];
        DrawBegin19A640();
        int mode = *(int *)gGameCtx262250;
        if ((mode == 4) ? 1 : (mode == 5))
        {
            if (arg0->mNumber14 == 99)
                strcpy(buf, GetText151D40(0x1DB));
            else
                sprintf(buf, GetText151D40(0x1DA), arg0->mNumber14 + 1);
            TEXT_ADD_ALIGN(arg0->mText00, 2);
            TEXT_SET_POS(arg0->mText00, 500.0f, 800.0f, 0.0f);
            SET_SCALE_140B98(arg0->mText00, 1.0f)
            TEXT_SET_STRING(arg0->mText00, buf);
            DrawText19B758(arg0->mText00);
        }
        else
        {
            TEXT_ADD_ALIGN(arg0->mText00, 2);
            TEXT_SET_POS(arg0->mText00, 500.0f, 800.0f, 0.0f);
            SET_SCALE_140B98(arg0->mText00, 1.0f)
            TEXT_SET_STRING(arg0->mText00, GetText151D40(0x1D7));
            DrawText19B758(arg0->mText00);
            int set = 0;
            for (int i = 0; i < 8; i++)
            {
                if (((int *)((char *)gGameCtx262250 + 0x4D4))[i] != 0)
                    set++;
            }
            if (set < 8)
                sprintf(buf, GetText151D40(0x1D8), set);
            else if (AnyFieldSet1C41555C0() != 0)
                strcpy(buf, GetText151D40(0x1D9));
            else
                buf[0] = 0;
            arg0->mText00->mPos04.Set(500.0f, 200.0f, 0.0f);
            SET_SCALE_140B98(arg0->mText00, 0.9f)
            TEXT_SET_STRING(arg0->mText00, buf);
            DrawText19B758(arg0->mText00);
        }
        DrawEnd19A6B0();
    }
    Mat4x4f mat;
    Mat4x4f inverse;
    PlaceCameraAndBuildMatrices191F80(arg0->mBody04, &mat, &inverse);
    glPushMatrix();
    glLoadMatrixf((f32 *)&mat);
    glRotatef(90.0f, 0.0f, 0.0f, 1.0f);
    glRotatef(90.0f, 1.0f, 0.0f, 0.0f);
    if (arg0->mModel08 != 0)
    {
        glPushMatrix();
        glRotatef(arg0->mTime10 * 100.0f, 1.0f, 0.0f, 0.0f);
        DrawModel196110__FPv(arg0->mModel08);
        glPopMatrix();
    }
    if (arg0->mModel0C != 0)
        DrawModel196110__FPv(arg0->mModel0C);
    glPopMatrix();
}

extern "C" char *GetCurrentTrackName155AD8__Fv();
extern "C" void func_00188000__FPiPcff(void *, f32, f32, void *);
extern "C" void Draw187AB8__8FESliderff(void *, f32, f32);

extern "C" int GetCount__14UnkArray1BB0D0(void *);
extern "C" void *ArrayGetElement1BB098__FPvi(void *, int);
extern int data_0025E5CC;
extern int data_0025E5D0;
extern int data_0025E5D4;

struct UnkOptions13E638
{
    char pad00[0x40];
    void *mChoice40;
    void *mChoice44;
    void *mSlider48;
    void *mSlider4C;
    char pad50[0x178];
    TextObj *mText1C8;
};

struct UnkOptionLine13E638
{
    int mFlags00;
    u16 mText04;
    int mKind08;
    int mField0C;
};

// Draws the options menu: the title and one line per option, with the name of the music track, a choice or a slider.
extern "C" void DrawOptionsMenu13E638(void *objVoid, int menuInt, void *textVoid, f32 x, f32 y)
{
    char buf[0x80];
    UnkOptions13E638 *obj = (UnkOptions13E638 *)objVoid;
    UnkMenu13E420 *menu = (UnkMenu13E420 *)menuInt;
    TextObj *text = (TextObj *)textVoid;
    DrawBegin19A640();
    glDisable(0xB71);
    glDepthMask(0);
    int title = menu->mTitle00;
    TEXT_ADD_ALIGN(text, 0x22);
    TEXT_SET_RGBA(text, 0x80808080);
    text->mPos04.Set(500.0f, 900.0f, 0.0f);
    text->mScale1C.Set(1.5f, 1.5f, 1.0f);
    TEXT_SET_STRING(text, GetText151D40(title));
    DrawText19B758(text);
    f32 step = -50.0f;
    f32 left = x + 10.0f;
    y += 10.0f;
    for (int i = 0; i < menu->mCount0C; i++)
    {
        UnkOptionLine13E638 *line = &((UnkOptionLine13E638 *)menu->mLines10)[i];
        if (i == menu->mCurrent08)
            TEXT_SET_RGBA(text, 0x80808080);
        else
            TEXT_SET_RGBA(text, 0x40404040);
        do
        {
            text->mAlign00 &= ~0x22;
        } while (0);
        text->mPos04.Set(left, y, 0.0f);
        text->mScale1C.Set(0.75f, 0.75f, 1.0f);
        switch (line->mKind08)
        {
        case 7:
            if (GetCurrentTrackName155AD8__Fv() != 0 && *(int *)((char *)gGameCtx262250 + 0x380) != 0)
            {
                const char *format = GetText151D40(line->mText04);
                sprintf(buf, format, GetCurrentTrackName155AD8__Fv() + 0x20);
            }
            else
            {
                const char *format = GetText151D40(line->mText04);
                sprintf(buf, format, GetText151D40(0x11A));
            }
            TEXT_SET_STRING(text, buf);
            DrawText19B758(text);
            break;
        case 8:
            TEXT_SET_STRING(text, GetText151D40(line->mText04));
            DrawText19B758(text);
            func_00188000__FPiPcff(obj->mChoice40, left + text->mWidth34 + 10.0f, y, text);
            break;
        case 9:
            TEXT_SET_STRING(text, GetText151D40(line->mText04));
            DrawText19B758(text);
            Draw187AB8__8FESliderff(obj->mSlider48, left + text->mWidth34 + 25.0f, y - 7.5f);
            break;
        case 10:
            TEXT_SET_STRING(text, GetText151D40(line->mText04));
            DrawText19B758(text);
            Draw187AB8__8FESliderff(obj->mSlider4C, left + text->mWidth34 + 25.0f, y - 7.5f);
            break;
        case 11:
            TEXT_SET_STRING(text, GetText151D40(line->mText04));
            DrawText19B758(text);
            func_00188000__FPiPcff(obj->mChoice44, left + obj->mText1C8->mWidth34 + 10.0f, y, text);
            break;
        default:
            TEXT_SET_STRING(text, GetText151D40(line->mText04));
            DrawText19B758(text);
            break;
        }
        y += step;
    }
    glEnable(0xB71);
    glDepthMask(1);
    DrawEnd19A6B0();
}

struct UnkSound13F288
{
    char pad00[0xC];
    u16 mPitch0C;
    u16 mVolume0E;
    char mName10[1];
};

// The nested do { } while (0) decide which registers the coordinates get.
#define DRAW_TEXT_13F288(text, str, x, y, color) \
    do \
    { \
        TEXT_SET_STRING(text, str); \
        TEXT_SET_POS(text, x, y, 0.0f); \
        do { (text)->mColor28 = (color); } while (0); \
    } while (0); \
    DrawText19B758(text)

// Draws the sound effect editor: fifteen lines of the list around the chosen one, with number, name, rate and
// volume, and the value being edited in another colour.
extern "C" void DrawSoundEditor13F288(void *objVoid)
{
    char number[0x10];
    char rate[0x10];
    char volume[0x10];
    UnkOptions13E638 *obj = (UnkOptions13E638 *)objVoid;
    DrawBegin19A640();
    glDisable(0xB71);
    glDepthMask(0);
    TEXT_SET_RGBA(obj->mText1C8, 0x80808080);
    TEXT_ADD_ALIGN(obj->mText1C8, 0x22);
    TEXT_SET_POS(obj->mText1C8, 500.0f, 900.0f, 0.0f);
    f32 scale = 0.75f;
    do { } while (0);
    obj->mText1C8->mScale1C.Set(scale, scale, 1.0f);
    TEXT_SET_STRING(obj->mText1C8, "sfx editor");
    DrawText19B758(obj->mText1C8);
    if (data_0025E5C4 != 0)
    {
        int count = GetCount__14UnkArray1BB0D0((void *)data_0025E5C4);
        f32 x = 50.0f;
        f32 y = 800.0f;
        f32 step = -54.0f;
        f32 left;
        int first = data_0025E5CC - 7;
        first = first > -1 ? first : 0;
        int end = first + 15;
        int last = count;
        if (end < last)
            last = end;
        do { obj->mText1C8->mAlign00 &= ~0x22; } while (0);
        obj->mText1C8->mScale1C.Set(0.75f, 0.75f, 1.0f);
        for (int i = first; i < last; i++)
        {
            UnkSound13F288 *sound = *(UnkSound13F288 **)ArrayGetElement1BB098__FPvi((void *)data_0025E5C4, i);
            sprintf(number, "%d", i);
            sprintf(rate, "%d", sound->mPitch0C * 48000 / 4096);
            sprintf(volume, "%d", sound->mVolume0E);
            int numberColor;
            int nameColor;
            int rateColor;
            int volumeColor;
            if (i == data_0025E5CC)
            {
                if (data_0025E5D0 != 0)
                {
                    do { numberColor = 0x80008080; } while (0);
                    do { nameColor = 0x80008080; } while (0);
                    do { rateColor = 0x80606060; } while (0);
                    do { volumeColor = 0x80606060; } while (0);
                    switch (data_0025E5D4)
                    {
                    case 0:
                        do { rateColor = 0x80404080; } while (0);
                        break;
                    case 1:
                        do { volumeColor = 0x80404080; } while (0);
                        break;
                    }
                }
                else
                {
                    do { numberColor = 0x80606060; } while (0);
                    do { nameColor = 0x80606060; } while (0);
                    do { rateColor = 0x80606060; } while (0);
                    do { volumeColor = 0x80606060; } while (0);
                }
            }
            else
            {
                do { numberColor = 0x80191919; } while (0);
                do { nameColor = 0x80191919; } while (0);
                do { rateColor = 0x80191919; } while (0);
                do { volumeColor = 0x80191919; } while (0);
            }
            left = 50.0f;
            DRAW_TEXT_13F288(obj->mText1C8, number, left, y, numberColor);
            left = x + 100.0f;
            DRAW_TEXT_13F288(obj->mText1C8, sound->mName10, left, y, nameColor);
            left = x + 550.0f;
            DRAW_TEXT_13F288(obj->mText1C8, rate, left, y, rateColor);
            left = x + 750.0f;
            DRAW_TEXT_13F288(obj->mText1C8, volume, left, y, volumeColor);
            y += step;
        }
    }
    glEnable(0xB71);
    glDepthMask(1);
    DrawEnd19A6B0();
}

struct UnkGoals13E068
{
    char pad00[0x30];
    int mAmount30;
    int mLeft34;
    int mLeft38;
    int mLeft3C;
    char pad40[0x188];
    TextObj *mText1C8;
};

extern "C" int GetGoalDone155070__Fii(int goal, int level);
extern "C" char *func_00231624__Fv(const char *, int);
extern u16 data_0025E550[][7];

#define LEVEL_13E068 (*(int *)((char *)gGameCtx262250 + 0x14))

static inline u16 GoalText13E068(int level, int goal)
{
    return data_0025E550[level][goal];
}

static inline int IsGoalDone13E068(int goal)
{
    return GetGoalDone155070__Fii(goal, LEVEL_13E068);
}

// Draws the title and the seven goals of the level, with a mark for those that are done. A text of two lines takes two rows.
extern "C" void DrawGoalList13E068(void *objVoid)
{
    char line[0x80];
    UnkGoals13E068 *obj = (UnkGoals13E068 *)objVoid;
    DrawBegin19A640();
    glDisable(0xB71);
    glDepthMask(0);
    TextObj *text = obj->mText1C8;
    TEXT_ADD_ALIGN(text, 0x22);
    TEXT_SET_RGBA(text, 0x80808080);
    text->mPos04.Set(500.0f, 900.0f, 0.0f);
    text->mScale1C.Set(1.5f, 1.5f, 1.0f);
    TEXT_SET_STRING(text, GetText151D40(0x11F));
    DrawText19B758(text);
    f32 x = 100.0f;
    f32 y = 700.0f;
    f32 step = -50.0f;
    for (u32 i = 0; i < 7; i++)
    {
        TEXT_SET_RGBA(obj->mText1C8, 0x80808080);
        obj->mText1C8->mScale1C.Set(0.75f, 0.75f, 1.0f);
        sprintf(line, "%s - ", IsGoalDone13E068(i) ? "\x80\x16" : "\x80\x15");
        do { obj->mText1C8->mAlign00 &= ~0x22; } while (0);
        obj->mText1C8->mPos04.Set(x, y, 0.0f);
        TEXT_SET_STRING(obj->mText1C8, line);
        DrawText19B758(obj->mText1C8);
        switch (i)
        {
        case 0:
            sprintf(line, GetText151D40(data_0025E550[LEVEL_13E068][i]), obj->mAmount30);
            break;
        case 1:
            sprintf(line, GetText151D40(GoalText13E068(LEVEL_13E068, 1)), GetGoalDone155070__Fii(1, LEVEL_13E068) ? 5 : obj->mLeft3C);
            break;
        case 4:
            sprintf(line, GetText151D40(GoalText13E068(LEVEL_13E068, 4)), GetGoalDone155070__Fii(4, LEVEL_13E068) ? 2 : obj->mLeft38);
            break;
        case 6:
            sprintf(line, GetText151D40(GoalText13E068(LEVEL_13E068, 6)), GetGoalDone155070__Fii(6, LEVEL_13E068) ? 3 : obj->mLeft34);
            break;
        default:
            sprintf(line, GetText151D40(data_0025E550[LEVEL_13E068][i]));
            break;
        }
        do { obj->mText1C8->mAlign00 &= ~0x22; } while (0);
        obj->mText1C8->mPos04.Set(x + 90.0f, y, 0.0f);
        TEXT_SET_STRING(obj->mText1C8, line);
        DrawText19B758(obj->mText1C8);
        if (func_00231624__Fv(line, '\n') != 0)
            y += step;
        y += step;
    }
    glEnable(0xB71);
    glDepthMask(1);
    DrawEnd19A6B0();
}

struct UnkCapture13D8F0
{
    char pad00[0x1CC];
    unsigned int mTexture1CC;
    int mFrames1D0;
};

static inline void Color13D8F0(f32 r, f32 g, f32 b, f32 a)
{
    glColor4f(r, g, b, a);
}

// The captured frame over the whole screen. Inline: the game loads every constant again for each call.
static inline void DrawFrame13D8F0(UnkCapture13D8F0 *obj, f32 lo, f32 hi, f32 z)
{
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, obj->mTexture1CC);
    glBegin(5);
    glTexCoord2f(lo, hi);
    glVertex3f(0.0f, 0.0f, z);
    glTexCoord2f(hi, hi);
    glVertex3f(1000.0f, 0.0f, z);
    glTexCoord2f(lo, lo);
    glVertex3f(0.0f, 1000.0f, z);
    glTexCoord2f(hi, lo);
    glVertex3f(1000.0f, 1000.0f, z);
    glEnd();
    glDisable(GL_TEXTURE_2D);
}

// Draws the captured frame as the background, at half brightness. In the first twelve frames it is blurred first: the
// frame and a slightly smaller half transparent copy are drawn and captured again.
extern "C" void BlurCapturedFrame13D8F0(void *objVoid)
{
    UnkCapture13D8F0 *obj = (UnkCapture13D8F0 *)objVoid;
    glDepthMask(0);
    if (obj->mFrames1D0 < 12)
    {
        int viewport[4];
        glGetIntegerv(0xBA2, viewport);
        glViewport(0, 0, 0x100, 0x100);
        Color13D8F0(1.0f, 1.0f, 1.0f, 1.0f);
        DrawFrame13D8F0(obj, 0.001953125f, 1.001953125f, -950.0f);
        glEnable(0xBE2);
        Color13D8F0(1.0f, 1.0f, 1.0f, 0.5f);
        DrawFrame13D8F0(obj, 0.004953125f, 0.998953125f, -950.0f);
        glDisable(0xBE2);
        glBindTexture(GL_TEXTURE_2D, obj->mTexture1CC);
        glCopyTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 0, 0, 0x100, 0x100);
        glViewport(viewport[0], viewport[1], viewport[2], viewport[3]);
    }
    Color13D8F0(0.5f, 0.5f, 0.5f, 1.0f);
    DrawFrame13D8F0(obj, 0.001953125f, 1.001953125f, -900.0f);
    glDepthMask(1);
}
