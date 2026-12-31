#include "common/types.h"
#include "common/ftoi.h"
#include "common/libc.h"

#include "game/Parser.h"

#include "game/UnkCommon.h"

// UnkObj13B240 (0x0013B240): no RTTI; its layout is the fields these methods use.
struct UnkObj13B240
{
    char field_0x0[0x18];
    f32 mField18;          // 0x18
    char field_0x1C[0x30];
    u8 *mField4C;          // 0x4C

    void Method13B240();   // 0x0013B240
};

struct UnkObj1397E0A
{
    char pad00[0x03];
    s8 mField03; // 0x03
};

struct UnkObj1397E0B
{
    char pad00[0x4A];
    u16 mField4A; // 0x4A
};

struct UnkData1397F8
{
    char pad00[0x20A];
    u16 mField20A; // 0x20A
};

extern UnkData1397F8 *data_0025E5DC;

struct UnkInner1398E0
{
    char pad00[0x18];
    int mField18; // 0x18
};

struct UnkEntry1398E0
{
    int mField00;
    UnkInner1398E0 *mInner04;
};

struct UnkObj1398E0
{
    char pad00[0x01];
    s8 mIdx01;               // 0x01
    char pad02[0x1A];
    UnkEntry1398E0 *mArr1C;  // 0x1C
};

// Synthesized from m2c (0x00139720)
struct UnkObj139720
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void ClearFields0_4_8_139720();
};

struct UnkNode;
struct UnkObj168338;

void ResetNode194F90(UnkNode *); // 0x00194F90
void DrawParticleNode193100(UnkNode *); // 0x00193100
void func_00168338(UnkObj168338 *); // 0x00168338

struct UnkSub13B270
{
    char pad00[0x3C];
    u8 mCount3C; // 0x3C
};

struct UnkObj13B270
{
    char pad00[0x18];
    f32 mField18;          // 0x18
    char pad1C[0x20];
    UnkSub13B270 *mSub3C;  // 0x3C
    char pad40[0x8];
    UnkNode **mNodes48;    // 0x48
    UnkObj168338 *mField4C; // 0x4C
};

void EvalPositionTrack118B50(int); // 0x00118B50

struct UnkElem139858
{
    int mField00; // 0x00
    int mField04; // 0x04
};

struct UnkObj139858
{
    u8 mFlags00;             // 0x00
    s8 mField01;             // 0x01
    u8 mCount02;             // 0x02
    u8 mField03;             // 0x03
    char pad04[0x18];
    UnkElem139858 *mArr1C;   // 0x1C
};

struct AI_Vehicle
{
    void *func_0012CCB0(void *); // 0x0012CCB0
};

struct UnkObj13B400
{
    char pad00[0x3C];
    u8 mCount3C;      // 0x3C
    char pad3D[0x03];
    void *mField40;   // 0x40
    void *mArr44[1];  // 0x44
};

struct UnkObj13AF38
{
    u32 mAnimCameraCRC00;       // 0x00
    u32 mStartCRC04;            // 0x04
    u32 mEndCRC08;              // 0x08
    f32 mShakeFactor0C;         // 0x0C
    f32 mInvFadeToTime10;       // 0x10
    f32 mInvFadeFromTime14;     // 0x14
    Vec3f mFountainOffset18;    // 0x18
    Vec3f mLightningOffset24;   // 0x24
    Vec3f mFadeColor30;         // 0x30
    s8 mCount3C;                // 0x3C
    char pad3D[0x03];
    u32 mLightningEmitterCRC40; // 0x40
    u32 mArr44[1];              // 0x44
};

void InitActionParams13B480(UnkObj13AF38 *); // 0x0013B480
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
extern UnkKeyword data_0025E3B8[]; // 0x0025E3B8

struct UnkCtx262250
{
    char pad00[0x14];
    int mField14;
    int mLevelKind18;
};

extern UnkCtx262250 *gGameCtx262250;

struct Sub139640 { u16 v[11]; };

struct Tbl139640 { Sub139640 r[3]; };

extern Tbl139640 data_0025E1A8[];

int GetText151D40(u16); // 0x00151D40

struct UnkElem139640
{
    int *mPtr00;
    int mPad04;
};

// Functions of 0x00138000..0x0013BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DrawNodes13B300(UnkObj13B270 *); // 0x0013B300

void Nop138918()
{
}

void Nop138920()
{
}

void Nop138928()
{
}

void ParseObjective138930(UnkParser *parser, UnkObj139720 *arg1, char *arg2)
{
    char sp0[64];
    char sp40[64];
    char sp80[64];

    arg1->ClearFields0_4_8_139720();
    parser->ReadString1C2C78("name", arg2);
    if (parser->ReadString1C2C78("animcamera", sp0))
        *(int *)((char *)arg1 + 4) = HashStringCRC32(sp0);
    if (parser->ReadString1C2C78("objective", sp40))
    {
        if (strcmp("highscore", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 0;
        else if (strcmp("switches", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 1;
        else if (strcmp("geomod", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 2;
        else if (strcmp("trick", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 3;
        else if (strcmp("transmitter", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 5;
        else if (strcmp("bgm", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 6;
        else if (strcmp("boss1", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 7;
        else if (strcmp("boss2", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 8;
        else if (strcmp("secret", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 9;
        else if (strcmp("level", sp40) == 0)
            *(int *)((char *)arg1 + 8) = 10;
        else
            *(int *)((char *)arg1 + 8) = 0;
    }
    if (parser->ReadString1C2C78("action", sp80))
        *(int *)arg1 = HashStringCRC32(sp80);
}

int GetGoalText139640(char *arg0)
{
    int idx = 0;
    UnkElem139640 *arr = *(UnkElem139640 **)(arg0 + 0x1C);
    switch (arr[*(s8 *)(arg0 + 1)].mPtr00[2])
    {
    case 0: idx = 0; break;
    case 1: idx = 1; break;
    case 2: idx = 2; break;
    case 3: idx = 3; break;
    case 5: idx = 4; break;
    case 6: idx = 5; break;
    case 4:
    case 7: idx = 6; break;
    case 8: idx = 7; break;
    case 9: idx = 8; break;
    case 10: idx = 9; break;
    }
    return GetText151D40(data_0025E1A8[gGameCtx262250->mField14].r[gGameCtx262250->mLevelKind18].v[idx]);
}

void UnkObj139720::ClearFields0_4_8_139720()
{
    mField00 = 0;
    mField04 = 0;
    mField08 = 0;
}

void func_001397E0(UnkObj1397E0A *arg0, UnkObj1397E0B *arg1)
{
    arg1->mField4A |= 0x20;
    arg0->mField03 = 0;
}

void ActionPhysicsClear119140(UnkObj1397E0B *); // 0x00119140

void FinishAndClearPhysics1397F8(u8 *arg0, UnkObj1397E0B *arg1)
{
    ActionPhysicsClear119140(arg1);
    arg1->mField4A |= 0x20;
    *arg0 |= 0x80;
    if (data_0025E5DC != 0)
        data_0025E5DC->mField20A = 0;
}

void func_00139858(UnkObj139858 *arg0)
{
    arg0->mField01 = -1;
    arg0->mField03 = 0;
    arg0->mFlags00 &= 0x7F;
    for (int i = 0; i < arg0->mCount02; i++)
    {
        int p = arg0->mArr1C[i].mField04;
        if (p != 0)
            EvalPositionTrack118B50(p);
    }
}

int GetCurrentItemField181398E0(UnkObj1398E0 *arg0)
{
    s8 idx = arg0->mIdx01;
    if (idx != -1)
        return arg0->mArr1C[idx].mInner04->mField18;
    return 0;
}

// 0x0013AF38: 119 of 191 diffs — $s1/$s2 swap (parser vs arg1) and 3 insns.
void ParseAftermatch13AF38(UnkParser *parser, UnkObj13AF38 *arg1, char *arg2)
{
    char sp0[0x40];
    char sp40[0x40];
    char sp80[0x20];
    char spA0[0x20];
    f32 sp140;
    f32 sp144;
    f32 sp148;
    f32 sp14C;
    f32 sp150;
    f32 sp154;
    f32 sp158;
    f32 sp15C;
    f32 sp160;
    f32 sp164;
    f32 sp168;
    f32 sp16C;

    u8 count = 0;
    int done = 0;
    parser->ReadString1C2C78("name", arg2);
    parser->ReadString1C2C78("animcamera", sp0);
    parser->ReadString1C2C78("lightningemitter", sp40);
    InitActionParams13B480(arg1);
    arg1->mAnimCameraCRC00 = HashStringCRC32(sp0);
    arg1->mLightningEmitterCRC40 = HashStringCRC32(sp40);

    while (!parser->mEof102C && !done)
    {
        parser->NextKeyword1C1D28(data_0025E3B8);
        switch (parser->mToken14)
        {
        case 0:
            if (parser->ReadFloat1C3270("shakefactor", &sp140))
                arg1->mShakeFactor0C = sp140;
            if (parser->ReadFloat1C3270("fadetotime", &sp144))
                arg1->mInvFadeToTime10 = 1.0f / sp144;
            if (parser->ReadFloat1C3270("fadefromtime", &sp148))
                arg1->mInvFadeFromTime14 = 1.0f / sp148;
            if (ReadFloat3_1C34C8(parser, "fadecolor", &sp14C, &sp150, &sp154))
            {
                arg1->mFadeColor30.Set(sp14C, sp150, sp154);
            }
            if (ReadFloat3_1C34C8(parser, "fountainoffset", &sp158, &sp15C, &sp160))
            {
                arg1->mFountainOffset18.Set(sp158, sp15C, sp160);
            }
            if (ReadFloat3_1C34C8(parser, "lightningoffset", &sp164, &sp168, &sp16C))
            {
                arg1->mLightningOffset24.Set(sp164, sp168, sp16C);
            }
            break;
        case 1:
            if (parser->ReadString1C2C78("start", sp80))
                arg1->mStartCRC04 = HashStringCRC32(sp80);
            if (parser->ReadString1C2C78("end", spA0))
                arg1->mEndCRC08 = HashStringCRC32(spA0);
            break;
        case 2:
            break;
        case 3:
            {
                char spC0_buf[0x80] = "";
                parser->ReadString1C2C78("name", spC0_buf);
                arg1->mArr44[count] = HashStringCRC32(spC0_buf);
                count++;
            }
            break;
        case 4:
            arg1->mCount3C = count;
            break;
        case 5:
            done = 1;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
}

void UnkObj13B240::Method13B240()
{
    u8 *tmp;

    tmp = mField4C;
    *tmp &= 0xFE;
    mField18 = (f32) (mField18 - 0.2f);
}

void func_0013B270(void *arg0, int arg1)
{
    UnkObj13B270 *obj = (UnkObj13B270 *)arg0;
    u32 idx = arg1 & 0xFF;
    if (idx < obj->mSub3C->mCount3C)
    {
        UnkNode *node = obj->mNodes48[idx];
        if (node != 0)
            ResetNode194F90(node);
    }
    obj->mField18 = obj->mField18 - 0.2f;
}

void Action13B300(UnkObj13B270 *arg0)
{
    DrawNodes13B300(arg0);
}

void ResolveNodePointers13B400(AI_Vehicle *arg0, UnkObj13B400 *arg1)
{
    for (int i = 0; i < arg1->mCount3C; i++)
    {
        arg1->mArr44[i] = arg0->func_0012CCB0(arg1->mArr44[i]);
    }
    arg1->mField40 = arg0->func_0012CCB0(arg1->mField40);
}

struct UnkElem139730
{
    int pad00;
    void *mField04; // 0x04
};

struct UnkObj139730
{
    u8 pad00[2];
    u8 mCount02; // 0x02
    u8 pad03;
    char pad04[0x18];
    UnkElem139730 *mArr1C; // 0x1C
    void *mField20; // 0x20
};

struct UnkObj1190B8;
void Destroy1190B8(UnkObj1190B8 *, int);
void MemFree1BD978(void *);
void Release198F38(void *);
extern "C" void __builtin_delete(void *);

void DestroyItems139730(UnkObj139730 *arg0, int arg1)
{
    for (int i = 0; i < arg0->mCount02; i++)
    {
        void *p = arg0->mArr1C[i].mField04;
        if (p != 0)
        {
            Destroy1190B8((UnkObj1190B8 *)p, 3);
            arg0->mArr1C[i].mField04 = 0;
        }
    }
    MemFree1BD978(arg0->mArr1C);
    Release198F38(arg0->mField20);
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

void InitActionParams13B480(UnkObj13AF38 *arg0)
{
    Vec3f *v30 = &arg0->mFadeColor30;
    Vec3f *v18 = &arg0->mFountainOffset18;
    Vec3f *v24 = &arg0->mLightningOffset24;
    arg0->mAnimCameraCRC00 = 0;
    arg0->mShakeFactor0C = 0.1f;
    arg0->mStartCRC04 = 0;
    arg0->mEndCRC08 = 0;
    arg0->mCount3C = 0;
    arg0->mInvFadeToTime10 = 1.0f;
    arg0->mInvFadeFromTime14 = 1.0f;
    v30->x = 1.0f;
    v30->y = 1.0f;
    v30->z = 1.0f;
    v18->x = 0.0f;
    v18->y = 0.0f;
    v18->z = 0.0f;
    v24->x = 0.0f;
    v24->y = 0.0f;
    v24->z = 0.0f;
    arg0->mLightningEmitterCRC40 = 0;
    for (u8 i = 0; i < 4; i++)
    {
        arg0->mArr44[i] = 0;
    }
}

void DrawNodes13B300(UnkObj13B270 *arg0)
{
    for (u8 i = 0; i < arg0->mSub3C->mCount3C && arg0->mNodes48[i] != 0; i++)
    {
        DrawParticleNode193100(arg0->mNodes48[i]);
    }
    func_00168338(arg0->mField4C);
}

extern "C" void Destroy194EC0__12UnkObj194EC0(int); // 0x00194EC0
extern "C" void DestroySoundEffect141950__FPvi(int, int); // 0x00141950
extern "C" void DestroyItemArray168270(int, int); // 0x00168270

void func_00139FB8(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    if ((*(u8 *)arg0 & 0x40) == 0)
    {
        UnkObj1190B8 *p40 = *(UnkObj1190B8 **)(arg0 + 0x40);
        if (p40 != 0)
            Destroy1190B8(p40, 3);
        void *p20 = *(void **)(arg0 + 0x20);
        if (p20 != 0)
            Release198F38(p20);
        for (u8 i = 0; i < *(u8 *)(*(char **)(arg0 + 0x3C) + 0x3C) && (*(int **)(arg0 + 0x48))[i] != 0; i++)
        {
            Destroy194EC0__12UnkObj194EC0((*(int **)(arg0 + 0x48))[i]);
            (*(int **)(arg0 + 0x48))[i] = 0;
        }
        MemFree1BD978(*(void **)(arg0 + 0x48));
        int p4C = *(int *)(arg0 + 0x4C);
        if (p4C != 0) DestroyItemArray168270(p4C, 3);
        int p50 = *(int *)(arg0 + 0x50);
        if (p50 != 0) DestroySoundEffect141950__FPvi(p50, 3);
        int p54 = *(int *)(arg0 + 0x54);
        if (p54 != 0) DestroySoundEffect141950__FPvi(p54, 3);
        int p58 = *(int *)(arg0 + 0x58);
        if (p58 != 0) DestroySoundEffect141950__FPvi(p58, 3);
        int p5C = *(int *)(arg0 + 0x5C);
        if (p5C != 0) DestroySoundEffect141950__FPvi(p5C, 3);
    }
    if (arg1 & 1)
        delete arg0;
}

extern "C" void *__builtin_new(u32);               // 0x00100BE8
int Action1830A0(int);                             // 0x00126578
int func_00126540(int, int, int);                 // 0x00126540
int Action182F88(int);                             // 0x001264F0
UnkObj1190B8 *InitAnimCamObject118478(void *, int, int, int); // 0x00118478
s8 GetGoalDone155070(int, int);                    // 0x00155070
s8 GetLevelFlag1553C0();                                // 0x001553C0
void *FindFont1264A8(const char *);                // 0x001264A8
int *CreateTextObj198E48(void *, const char *, f32, f32, f32); // 0x00198E48

struct Entry138B30
{
    void *mPtr00;          // 0x00
    UnkObj1190B8 *mObj04;  // 0x04
};

struct UnkScreen138B30
{
    s8 mField00;
    s8 mField01;
    u8 mCount02;
    s8 mField03;
    s8 mField04;
    char mPad05[3];
    s8 mGoals08[7];
    s8 mGoal0F;
    s8 mGoal10;
    s8 mFlag11;
    s8 mField12;
    int mField14;
    int mField18;
    Entry138B30 *mEntries1C;
    int *mText20;
};

static inline int IsBit6Clear138B30(UnkObj1190B8 *o)
{
    return !((*(u16 *)((char *)o + 0x4A) >> 6) & 1);
}

// 0x00138B30: 10 instructions apart: the registers of the two walking values of the first loop are swapped.
void *func_00138B30(char *arg0, int arg1)
{
    UnkScreen138B30 *scr = (UnkScreen138B30 *)arg0;
    scr->mField00 = 0;
    scr->mField18 = scr->mField03 = 0;
    scr->mField04 = 0;
    scr->mField01 = -1;
    scr->mField14 = arg1;
    scr->mCount02 = Action1830A0(8);
    u32 size = scr->mCount02 * 4;
    void **arr = (void **)MemAlloc1BD958(size);
    memset(arr, 0, size);
    func_00126540(8, (int)arr, scr->mCount02);
    size = 8 * scr->mCount02;
    scr->mEntries1C = (Entry138B30 *)MemAlloc1BD958(size);
    memset(scr->mEntries1C, 0, size);
    for (int i = 0; scr->mCount02 > i; i++)
    {
        int def = Action182F88(*(int *)((char *)arr[i] + 4));
        if (def)
        {
            Entry138B30 *entry = (Entry138B30 *)(i * 8 + (int)scr->mEntries1C);
            entry->mObj04 = InitAnimCamObject118478(__builtin_new(0x60), def, 0, 0);
            if (IsBit6Clear138B30(scr->mEntries1C[i].mObj04))
            {
                scr->mEntries1C[i].mPtr00 = arr[i];
                continue;
            }
            if (scr->mEntries1C[i].mObj04)
                Destroy1190B8(scr->mEntries1C[i].mObj04, 3);
        }
        do {
            do {
                scr->mEntries1C[i].mObj04 = 0;
                scr->mEntries1C[i].mPtr00 = 0;
            } while (0);
        } while (0);
    }
    MemFree1BD978(arr);
    for (u8 i = 0; i < 7; i++)
        scr->mGoals08[i] = GetGoalDone155070(i, gGameCtx262250->mField14);
    scr->mGoal0F = GetGoalDone155070(4, gGameCtx262250->mField14);
    scr->mGoal10 = GetGoalDone155070(4, gGameCtx262250->mField14);
    scr->mFlag11 = GetLevelFlag1553C0();
    scr->mField12 = 0;
    int *text = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    scr->mText20 = text;
    do { *text |= 2; } while (0);
    return arg0;
}

struct TextObj;
void DrawText19B758(TextObj *);
extern "C" {
void glDisable(int);
void glEnable(int);
void glDepthMask(int);
int sprintf(char *, const char *, ...);
}

void CreateNumberText138820(f32 fparg0, f32 fparg1, int arg0, int arg1, f32 fparg2)
{
    char sp0[0x20];
    sprintf(sp0, "%d", arg1);
    int *v0 = CreateTextObj198E48(FindFont1264A8("font_body"), sp0, fparg0, fparg1, 0.0f);
    *(f32 *)((char *)v0 + 0x1C) = fparg2;
    Vec3f *v0_2 = (Vec3f *)((char *)v0 + 0x1C);
    v0_2->y = 1.0f;
    v0_2->z = 1.0f;
    if (v0 != 0)
    {
        if (arg0 != 0)
        {
            do { *v0 |= 0x20; } while (0);
        }
        else
        {
            do { *v0 |= 0x21; } while (0);
        }
        glDisable(0xB71);
        glDepthMask(0);
        DrawText19B758((TextObj *)v0);
        glEnable(0xB71);
        glDepthMask(1);
        Release198F38(v0);
    }
}

int GoalStateChanged139910(u8 *arg0)
{
    int s4 = 0;
    u8 *p = arg0 + 8;
    for (u8 i = 0; i < 7; i++)
    {
        if (p[i] != GetGoalDone155070(i, gGameCtx262250->mField14))
        {
            s4 = 1;
        }
    }
    if (arg0[0xF] != GetGoalDone155070(4, gGameCtx262250->mField14) ||
        arg0[0x10] != GetGoalDone155070(4, gGameCtx262250->mField14) ||
        arg0[0x11] != GetLevelFlag1553C0())
    {
        s4 = 1;
    }
    return s4;
}

extern "C" void AddToDrawList150FD0__FiPvN21(int, void *, void *, void *);

struct UnkSub13B398
{
    char pad00[0x9C];
    virtual void D0();
    virtual void D1();
    virtual void D2();
    virtual void D3();
    virtual void *GetPtr();
};

#ifdef NON_MATCHING
void func_0013B398(void *arg0Void)
{
    char *arg0;
    arg0 = (char *)arg0Void;
    __typeof__((*(UnkSub13B398 **)(arg0 + 0x44))) tmp1 = (*(UnkSub13B398 **)(arg0 + 0x44));
    do {
        { int gone = 0; do { } while (gone); }
        AddToDrawList150FD0__FiPvN21(1, (void *)Action13B300, arg0, (tmp1->GetPtr()));
    } while (0);
}
#endif

void DrawBegin19A640();
void DrawEnd19A6B0();
void DrawTrickPanel13ACC0(void *);

struct UnkText13ABD8
{
    int mFlags00;
    f32 mX04;
    f32 mY08;
    int mZ0C;
    char pad10[0x0C];
    f32 mScaleX1C;
    f32 mScaleY20;
    f32 mScaleZ24;
    char pad28[0x08];
    int mText30;
};

struct UnkObj13ABD8
{
    u8 mFlags00;
    u8 mType01;
    char pad02[0x1E];
    UnkText13ABD8 *mText20;
};

void func_0013ABD8(UnkObj13ABD8 *arg0)
{
    struct Txt {
        int mFlags00;
        Vec3f mPos04;
        char pad10[0x0C];
        Vec3f mScale1C;
        char pad28[0x08];
        int mText30;
    };
    u8 flags = arg0->mFlags00;
    if (!(flags & 0x20))
    {
        switch (arg0->mType01)
        {
        case 3:
            if (flags & 1)
            {
                DrawBegin19A640();
                do { ((Txt *)arg0->mText20)->mFlags00 |= 2; } while (0);
                ((Txt *)arg0->mText20)->mPos04.Set(500.0f, 200.0f, 0.0f);
                ((Txt *)arg0->mText20)->mScale1C.Set(1.0f, 1.0f, 1.0f);
                do { ((Txt *)arg0->mText20)->mText30 = GetText151D40(0x10B); } while (0);
                DrawText19B758((TextObj *)arg0->mText20);
                DrawEnd19A6B0();
            }
            break;
        case 5:
            DrawTrickPanel13ACC0(arg0);
            break;
        }
    }
}

extern "C" {
void glBegin(unsigned int);
void glEnd(void);
void glBindTexture(unsigned int, unsigned int);
void glColor4f(float, float, float, float);
void glPushMatrix(void);
void glPopMatrix(void);
void glTranslatef(float, float, float);
void glTexCoord2f(float, float);
void glVertex3f(float, float, float);
}

void func_00138210(float x, float y, float w, float h, float t, float r, float g, float b)
{
    glDisable(0xB71);
    glDepthMask(0);
    glEnable(0xBE2);
    glEnable(0xDE1);
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glBindTexture(0xDE1, 0x99FA879C);
    glBegin(5);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(w, 0.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(0.0f, h, 0.0f);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(w, h, 0.0f);
    glEnd();
    glColor4f(r, g, b, 1.0f);
    glBindTexture(0xDE1, 0x09F7EC67);
    glBegin(5);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(w, 0.0f, 0.0f);
    glTexCoord2f(1.0f - t, 0.0f);
    glVertex3f(0.0f, h * t, 0.0f);
    glTexCoord2f(1.0f - t, 1.0f);
    glVertex3f(w, h * t, 0.0f);
    glEnd();
    glPopMatrix();
    glEnable(0xB71);
    glDepthMask(1);
    glDisable(0xBE2);
    glDisable(0xDE1);
}

extern "C" {
void glDepthMask(int);
void glColor4f(f32, f32, f32, f32);
void glPushMatrix();
void glTranslatef(f32, f32, f32);
void glTexCoord2f(f32, f32);
void glVertex3f(f32, f32, f32);
void glEnd();
void glPopMatrix();
}

void DrawNumber138458(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, int arg0, int arg1)
{
    char sp0[16];

    glDisable(0xB71);
    glDepthMask(0);
    glEnable(0xBE2);
    glEnable(0xDE1);
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(fparg0, fparg1, 0.0f);
    glBindTexture(0xDE1, arg0);
    glBegin(5);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(fparg2, 0.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(0.0f, fparg3, 0.0f);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(fparg2, fparg3, 0.0f);
    glEnd();
    glDisable(0xDE1);
    glDisable(0xBE2);
    sprintf(sp0, "%d", arg1);
    int *txt = CreateTextObj198E48(FindFont1264A8("font_body"), sp0, fparg2 + 5.0f, fparg3 * 0.5f, 0.0f);
    if (txt != 0)
    {
        do { *txt |= 0x20; } while (0);
        DrawText19B758((TextObj *)txt);
        Release198F38(txt);
    }
    glPopMatrix();
    glEnable(0xB71);
    glDepthMask(1);
}

void Mat4x4Identity1B38D0(void *);      // 0x001B38D0
void Mat4x4RotX1B40A0(void *, f32);     // 0x001B40A0
void Mat4x4Copy1B3900(void *, void *); // 0x001B3900

static inline void SetPos13A9E8(Mat4x4f *m, const Vec3f &p)
{
    m->row[3].x = p.x;
    m->row[3].y = p.y;
    m->row[3].z = p.z;
    m->row[3].w = 1.0f;
}

static inline void AddPos13A9E8(Mat4x4f *m, const Vec3f &p)
{
    m->row[3].x += p.x;
    m->row[3].y += p.y;
    m->row[3].z += p.z;
}

#ifdef NON_MATCHING
// 37/54 diffs: Vec3f row[3] scheduling before Mat4x4Copy
// 2026-12-23: the body was rewritten; 18 of 55 words differ (counts above are older).
void func_0013A9E8(char *arg0)
{
    Mat4x4f sp0;
    Mat4x4Identity1B38D0(&sp0);
    Mat4x4RotX1B40A0(&sp0, -1.5707964f);
    char *a1 = *(char **)(arg0 + 0x44);
    char *vt = *(char **)(a1 + 0x9C);
    Vec3f *pos = (*(Vec3f *(**)(void *))(0x2C + vt))(a1 + *(s16 *)(vt + 0x28));
    do { } while (0);
    SetPos13A9E8(&sp0, *pos);
    AddPos13A9E8(&sp0, *(Vec3f *)(*(char **)(arg0 + 0x3C) + 0x24));
    Mat4x4Copy1B3900(*(char **)(arg0 + 0x4C) + 0x10, &sp0);
    **(u8 **)(arg0 + 0x4C) |= 1;
    *(f32 *)(arg0 + 0x18) += 0.2f;
}
#endif

#ifdef NON_MATCHING
// 0x0013AAC8: 11 of 67 lines: the game loads the three parts of the offset before it adds any of them. Tried 60 forms.
void func_0013AAC8(char *arg0, u8 arg1)
{
    Mat4x4f sp0;
    Mat4x4Identity1B38D0(&sp0);
    Mat4x4RotX1B40A0(&sp0, 1.5707964f);
    char *temp_v1 = *(char **)((*(char **)(arg0 + 0x44)) + 0x9C);
    f32 *temp_v0 = ((f32 *(*)(char *))*(void **)(temp_v1 + 0x2C))((*(char **)(arg0 + 0x44)) + *(s16 *)(0x28 + temp_v1));
    f32 temp_f2 = temp_v0[0];
    sp0.row[3].x = temp_f2;
    f32 temp_f3 = temp_v0[1];
    sp0.row[3].y = temp_f3;
    f32 temp_f1 = temp_v0[2];
    sp0.row[3].w = 1.0f;
    do
    {
        sp0.row[3].z = temp_f1;
    } while (0);
    temp_v0 = (f32 *)((*(char **)(arg0 + 0x3C)) + 0x18);
    do {
        sp0.row[3].x = temp_f2 + temp_v0[0];
        sp0.row[3].z = temp_f1 + temp_v0[2];
    } while (0);
    sp0.row[3].y = temp_f3 + (temp_v0[1]);
    if ((u32)arg1 < *(u8 *)((*(char **)(arg0 + 0x3C)) + 0x3C))
    {
        if ((((char **)*(int *)(arg0 + 0x48))[arg1]))
        {
            Mat4x4Copy1B3900((((char **)*(int *)(arg0 + 0x48))[arg1]) + 0x30, &sp0);
            char *temp_a0 = ((char **)*(int *)(0x48 + arg0))[arg1];
            *(f32 *)(temp_a0 + 0x70) = *(f32 *)(*(char **)(temp_a0 + 0x10) + 0x4C);
        }
    }
    do
    {
        *(f32 *)(0x18 + arg0) += 0.2f;
    } while (0);
}
#endif

#ifdef NON_MATCHING
// 0x00138648: 78 of 116 words differ
void func_00138648(int arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    char sp0[32];
    char sp20[2] = " ";
    f32 sp30[6] = { -140.0f, -85.0f, -30.0f, 0.0f, 40.0f, 90.0f };
    int mins = arg0 / 60;
    sprintf(sp0, "%3d:%02d", mins >= 1000 ? 999 : mins, arg0 % 60);
    int *txt = CreateTextObj198E48(FindFont1264A8("font_header"), sp20, fparg0, fparg1, 0.0f);
    if (txt != 0)
    {
        txt[0] |= 0x22;
        do
        {
            txt[0x28 / 4] = ((int)(fparg4 * 128.0f) << 16) | ((int)(fparg3 * 128.0f) << 8) | 0x80000000 | (int)(fparg2 * 128.0f);
        } while (0);
        f32 *s1 = sp30;
        char *s3 = (char *)(txt + 1);
        do
        {
            for (u32 i = 0; i < 6U; i++)
            {
                sp20[0] = sp0[i];
                *(f32 *)s3 = fparg0 + *s1++;
                *(int *)(s3 + 8) = 0;
                *(f32 *)(s3 + 4) = fparg1;
                DrawText19B758((TextObj *)txt);
            }
            Release198F38(txt);
        } while (0);
    }
}
#endif

extern "C" int func_00126430__Fiii(int, int, int);
extern "C" int CreateParticleNode194DE0__Fi(int);
extern "C" int func_00168170__FPvi(void *, int);
// The radius comes before the position here: SetupTransformation1399F8 only matches with this argument order.
extern "C" int __11SoundEffectifPC5Vec3fiff(void *, int, f32, const Vec3f *, int, f32, f32);

struct UnkTrack1399F8
{
    u8 mType00;
    u8 mStride01;
    char pad02[0xA];
    u16 mCount0C;
    f32 mKeys10[1];
};

static inline f32 LastKey1399F8(const UnkTrack1399F8 *t)
{
    return *(const f32 *)((t->mCount0C - 1) * t->mStride01 * 4 + (int)t + 0x10);
}

static inline const Vec3f *GetPos1399F8(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return (*(const Vec3f *(**)(void *))(vt + 0x2C))(obj + *(s16 *)(vt + 0x28));
}

static inline int IsValid1399F8(const char *obj)
{
    return ((*(u16 *)(obj + 0x4A) >> 6) ^ 1) & 1;
}

struct UnkDef1399F8
{
    char pad00[0x3C];
    u8 mCount3C;
    char pad3D[7];
    int mCRCs44[8];
};

// Sets up the transformation: model, animation tracks, particle nodes, lightning and four sounds.
void *SetupTransformation1399F8(char *arg0, char *arg1, int arg2, int arg3)
{
    *(int *)(arg0 + 0x1C) = arg2;
    *(char **)(arg0 + 0x44) = arg1;
    if (arg3 != 0)
        *(u8 *)arg0 = 0x20;
    else
        *(u8 *)arg0 = 0;
    *(u8 *)(arg0 + 1) = 0;
    *(int *)(arg0 + 0x14) = 0;
    *(int *)(arg0 + 0x18) = 0;
    *(s16 *)(arg0 + 2) = 0;
    *(s16 *)(arg0 + 4) = 0;
    *(s16 *)(arg0 + 6) = 0;
    *(int *)(arg0 + 8) = 0;
    *(int *)(arg0 + 0xC) = 0;
    *(f32 *)(arg0 + 0x10) = 0.0f;
    *(int *)(arg0 + 0x40) = 0;
    *(int *)(arg0 + 0x50) = 0;
    *(int *)(arg0 + 0x54) = 0;
    *(int *)(arg0 + 0x58) = 0;
    *(int *)(arg0 + 0x5C) = 0;
    u8 count = Action1830A0(9);
    int size = count * 4;
    char **defs = (char **)MemAlloc1BD958(size);
    memset(defs, 0, size);
    func_00126540(9, (int)defs, count);
    *(char **)(arg0 + 0x3C) = defs[0];
    MemFree1BD978(defs);
    if (count != 0)
    {
        int crc = **(int **)(arg0 + 0x3C);
        if (crc != 0)
        {
            int model = Action182F88(crc);
            if (model != 0)
            {
                if (arg3 != 0)
                {
                    *(UnkObj1190B8 **)(arg0 + 0x40) = InitAnimCamObject118478(__builtin_new(0x60), model, 0, 0);
                    *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 1;
                }
                else
                {
                    *(UnkObj1190B8 **)(arg0 + 0x40) = InitAnimCamObject118478(__builtin_new(0x60), model, 0, (int)GetPos1399F8(arg1));
                    *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 2;
                    *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 0x100;
                    *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 0x400;
                    *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 1;
                    Vec3f *dir = (Vec3f *)(*(char **)(arg0 + 0x40) + 0x28);
                    dir->x = 0.0f;
                    dir->y = 1.0f;
                    dir->z = 0.0f;
                }
                if (!IsValid1399F8(*(char **)(arg0 + 0x40)))
                {
                    if (*(UnkObj1190B8 **)(arg0 + 0x40) != 0)
                        Destroy1190B8(*(UnkObj1190B8 **)(arg0 + 0x40), 3);
                    *(int *)(arg0 + 0x40) = 0;
                    *(u8 *)arg0 |= 0x40;
                }
            }
            else
            {
                *(u8 *)arg0 |= 0x40;
            }
        }
        if ((*(u8 *)arg0 & 0x40) == 0)
        {
            UnkTrack1399F8 *tracks[5];
            int n;
            *(int *)(arg0 + 0x34) = 0;
            *(int *)(arg0 + 0x30) = 0;
            *(int *)(arg0 + 0x38) = 0;
            if (arg3 != 0)
                n = func_00126430__Fiii(HashStringCRC32("male_morphescape"), 5, (int)tracks);
            else
                n = func_00126430__Fiii(HashStringCRC32("male_morphsquash"), 5, (int)tracks);
            for (int i = 0; i < n; i++)
            {
                if (tracks[i]->mType00 == 0xC || tracks[i]->mType00 == 0xD)
                {
                    *(UnkTrack1399F8 **)(arg0 + 0x34) = tracks[i];
                    *(f32 *)(arg0 + 0x10) = LastKey1399F8(tracks[i]) >? *(f32 *)(arg0 + 0x10);
                }
                if (tracks[i]->mType00 == 1 || tracks[i]->mType00 == 5 || tracks[i]->mType00 == 7)
                {
                    *(UnkTrack1399F8 **)(arg0 + 0x30) = tracks[i];
                    *(f32 *)(arg0 + 0x10) = LastKey1399F8(tracks[i]) >? *(f32 *)(arg0 + 0x10);
                }
                if (tracks[i]->mType00 == 0xA)
                {
                    *(UnkTrack1399F8 **)(arg0 + 0x38) = tracks[i];
                    *(f32 *)(arg0 + 0x10) = LastKey1399F8(tracks[i]) >? *(f32 *)(arg0 + 0x10);
                }
            }
            *(int **)(arg0 + 0x20) = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
            int bytes = (*(UnkDef1399F8 **)(arg0 + 0x3C))->mCount3C * 4;
            *(void **)(arg0 + 0x48) = (void *)MemAlloc1BD958(bytes);
            memset(*(void **)(arg0 + 0x48), 0, bytes);
            for (u8 i = 0; i < (*(UnkDef1399F8 **)(arg0 + 0x3C))->mCount3C && (*(UnkDef1399F8 **)(arg0 + 0x3C))->mCRCs44[i] != 0; i++)
            {
                (*(int **)(arg0 + 0x48))[i] = CreateParticleNode194DE0__Fi((*(UnkDef1399F8 **)(arg0 + 0x3C))->mCRCs44[i]);
                ResetNode194F90((UnkNode *)(*(int **)(arg0 + 0x48))[i]);
            }
            *(int *)(arg0 + 0x4C) = func_00168170__FPvi(__builtin_new(0x60), *(int *)(*(char **)(arg0 + 0x3C) + 0x40));
            *(int *)(arg0 + 0x50) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), *(int *)(*(char **)(arg0 + 0x3C) + 4), 1000.0f, GetPos1399F8(arg1), 0, 1.0f, 1.0f);
            *(int *)(arg0 + 0x54) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), *(int *)(*(char **)(arg0 + 0x3C) + 8), 1000.0f, GetPos1399F8(arg1), 0, 1.0f, 1.0f);
            *(int *)(arg0 + 0x58) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), HashStringCRC32("monster_transform"), 1000.0f, GetPos1399F8(arg1), 0, 1.0f, 1.0f);
            *(int *)(arg0 + 0x5C) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), HashStringCRC32("monster_explode"), 1000.0f, GetPos1399F8(arg1), 0, 1.0f, 1.0f);
        }
    }
    else
    {
        *(u8 *)arg0 |= 0x40;
    }
    return arg0;
}

extern "C" void func_0010B048__FPc(char *);
extern "C" void ActionPhysicsClear119120__Fi(int);
extern "C" void CopyVec20ToSubPos10119160__FP12UnkObj119120(int);
extern "C" void CopyVec24ToSubPos04119198__FP12UnkObj119120(int);
extern "C" void ActionPhysicsClear119140__FP13UnkObj1397E0B(int);
extern "C" void EnableScooterField170__6Player(int);
extern "C" void DisableScooterField170__6Player(int);
extern "C" int GetScooterField1A0__6Player(int);
extern "C" void SetScooterVec174__6Playerfff(int, f32, f32, f32);
extern "C" void SetScooterField180__6Playerf(int, f32);
extern "C" void Action17EDF0__6Playeri(int, int);
extern "C" void Action17EE28__6Playeri(int, int);
extern "C" void EvalCurve1AF368__FPUcPUsii(int, void *, void *, Vec3f *);
extern "C" void CollectTrackFlags1AFA08__FiPUsPiff(int, void *, int *, f32, f32);
extern "C" void Start1419A0__11SoundEffecti(int, int);
extern "C" void SetVec70__9AnimModelfff(int, f32, f32, f32);
extern "C" void SetField6C__9AnimModelf(int, f32);
extern "C" void SetField7C_001__9AnimModel(int);
extern "C" void SetField7C_1__9AnimModel(int);
extern "C" void ClearField7C__9AnimModel(int);
extern "C" void func_0010BCE0__FP12UnkObj10BCE0(int);
extern "C" void func_00118730__FPv(int, f32);
extern "C" void UpdateParticleEmitter192820__FPvf(int, f32);
extern "C" void func_00167878(int, f32);
extern "C" char *func_00142320__Fv();
extern "C" void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(int, void *, void *);
extern "C" void func_00141FD8__FPviiP5Vec3fT3ii(char *, int, int, void *, void *, int, int);
extern "C" void SetFieldsACB01BC438__FPvff(int *, f32, f32);
void func_0013A9E8(char *); // 0x0013A9E8
void func_0013AAC8(char *, u8); // 0x0013AAC8
extern char *gFEPad2659B0;
extern int *gFEPads2659A0[];

static inline void SetPos13A118(char *obj, const Vec3f *v)
{
    Vec3f *out = *(Vec3f **)obj;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

static inline void StartFade13A118(char *obj, f32 to)
{
    *(int *)(obj + 0x28) |= 4;
    *(f32 *)(obj + 0x308) = 0.0f;
    *(f32 *)(obj + 0x30C) = 0.0f;
    *(f32 *)(obj + 0x310) = 0.0f;
    *(f32 *)(obj + 0x314) = to;
}

// Runs it each frame: +0x01 is the step, `events` the bits the event track fired.
void RunTransformation13A118(char *arg0, char *arg1, f32 fparg0)
{
    Vec3f scale;
    Vec3f rot;
    Mat4x4f mat;
    Vec4f sp60[2];
    Vec4f sp80[2];
    int events;
    int skip = *(int *)(gFEPad2659B0 + 0x1C) & 0x80000;
    switch (*(u8 *)(arg0 + 1))
    {
    case 0:
        func_0010B048__FPc(*(char **)(arg0 + 0x44));
        ActionPhysicsClear119120__Fi(*(int *)(arg0 + 0x40));
        SetPos13A118(arg0 + 0x50, GetPos1399F8(*(char **)(arg0 + 0x44)));
        SetPos13A118(arg0 + 0x54, GetPos1399F8(*(char **)(arg0 + 0x44)));
        SetPos13A118(arg0 + 0x58, GetPos1399F8(*(char **)(arg0 + 0x44)));
        SetPos13A118(arg0 + 0x5C, GetPos1399F8(*(char **)(arg0 + 0x44)));
        *(u8 *)(arg0 + 1) += 1;
        break;
    case 1:
        *(f32 *)(arg0 + 0x14) = 1.0f;
        CopyVec20ToSubPos10119160__FP12UnkObj119120(*(int *)(arg0 + 0x40));
        CopyVec24ToSubPos04119198__FP12UnkObj119120(*(int *)(arg0 + 0x40));
        *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) &= ~1;
        *(u8 *)(arg0 + 1) += 1;
        break;
    case 2:
        *(int *)(arg1 + 0x28) |= 4;
        do {
        *(f32 *)(arg1 + 0x308) = 0.0f;
        *(f32 *)(arg1 + 0x30C) = 0.0f;
        *(f32 *)(arg1 + 0x310) = 0.0f;
        *(f32 *)(arg1 + 0x314) = *(f32 *)(arg0 + 0x14);
        } while (0);
        if (*(f32 *)(arg0 + 0x14) <= *(f32 *)(arg1 + 0x308))
        {
            do {
                *(u32 *)(arg1 + 0x28) &= ~4u;
            } while (0);
            *(u8 *)(arg0 + 1) += 1;
            *(f32 *)(arg0 + 0x14) = 1.0f;
            EnableScooterField170__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
        }
        else if (skip)
        {
            *(u8 *)arg0 |= 0x80;
        }
        break;
    case 3:
        events = 0;
        if (*(int *)(arg0 + 0x30) != 0)
        {
            EvalCurve1AF368__FPUcPUsii(*(int *)(arg0 + 0x30), arg0 + 2, arg0 + 8, &rot);
        }
        else
        {
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = 0.0f;
        }
        if (*(int *)(arg0 + 0x34) != 0)
        {
            EvalCurve1AF368__FPUcPUsii(*(int *)(arg0 + 0x34), arg0 + 4, arg0 + 8, &scale);
        }
        else
        {
            scale.z = scale.y = scale.x = 1.0f;
        }
        if (*(int *)(arg0 + 0x38) != 0)
        {
            CollectTrackFlags1AFA08__FiPUsPiff(*(int *)(arg0 + 0x38), arg0 + 6, &events, *(f32 *)(arg0 + 8), *(f32 *)(arg0 + 0xC));
        }
        *(f32 *)(arg0 + 0xC) = *(f32 *)(arg0 + 8);
        *(f32 *)(arg0 + 8) += fparg0 * 4800.0f;
        if (events & 2)
            func_0013A9E8(arg0);
        if (events & 4)
            ((UnkObj13B240 *)arg0)->Method13B240();
        if (events & 8)
        {
            func_0013AAC8(arg0, 0);
            Start1419A0__11SoundEffecti(*(int *)(arg0 + 0x5C), 0);
        }
        if (events & 0x10)
            func_0013B270(arg0, 0);
        if (events & 0x20)
            func_0013AAC8(arg0, 1);
        if (events & 0x40)
            func_0013B270(arg0, 1);
        if (events & 0x80)
            func_0013AAC8(arg0, 2);
        if (events & 0x100)
            func_0013B270(arg0, 2);
        if (events & 0x200)
            func_0013AAC8(arg0, 3);
        if (events & 0x400)
            func_0013B270(arg0, 3);
        if (events & 0x800)
        {
            int anim = GetScooterField1A0__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
            SetVec70__9AnimModelfff(anim, 0.0f, 1.0f, 1.0f);
            SetField6C__9AnimModelf(anim, -*(f32 *)(*(char **)(arg0 + 0x3C) + 0x10));
            SetField7C_001__9AnimModel(anim);
        }
        if (events & 0x1000)
        {
            SetField6C__9AnimModelf(GetScooterField1A0__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110)), *(f32 *)(*(char **)(arg0 + 0x3C) + 0x14));
        }
        if (events & 0x2000)
        {
            ClearField7C__9AnimModel(GetScooterField1A0__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110)));
        }
        if (events & 0x4000)
        {
            DisableScooterField170__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
            const Vec3f *pos = GetPos1399F8(*(char **)(arg0 + 0x44));
            Vec3f *home = (Vec3f *)(arg0 + 0x24);
            home->x = pos->x;
            home->y = pos->y;
            home->z = pos->z;
            *(Vec3f **)(*(char **)(arg0 + 0x40) + 0x24) = home;
            *(u8 *)(*(char **)(arg0 + 0x40) + 0x49) = 0;
            func_0010BCE0__FP12UnkObj10BCE0(*(int *)(arg0 + 0x44));
            int anim = GetScooterField1A0__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
            SetVec70__9AnimModelfff(anim, 0.0f, 1.0f, 1.0f);
            SetField6C__9AnimModelf(anim, 0.0f);
            SetField7C_1__9AnimModel(anim);
            EnableScooterField170__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
        }
        if (events & 0x8000)
        {
            Action17EE28__6Playeri(*(int *)(*(char **)(arg0 + 0x44) + 0x110), 0);
            Start1419A0__11SoundEffecti(*(int *)(arg0 + 0x50), 0);
        }
        if (events & 0x10000)
        {
            Action17EDF0__6Playeri(*(int *)(*(char **)(arg0 + 0x44) + 0x110), 0);
            *(u8 *)arg0 |= 1;
            Start1419A0__11SoundEffecti(*(int *)(arg0 + 0x54), 0);
        }
        if (events & 0x20000)
            Start1419A0__11SoundEffecti(*(int *)(arg0 + 0x58), 0);
        if (*(f32 *)(arg0 + 8) > *(f32 *)(arg0 + 0x10))
        {
            *(f32 *)(arg0 + 0x18) = 0.0f;
            if ((*(u8 *)arg0 & 0x20) == 0)
                DisableScooterField170__6Player(*(int *)(*(char **)(arg0 + 0x44) + 0x110));
            *(u8 *)arg0 &= ~1;
            const Vec3f *pos = GetPos1399F8(*(char **)(arg0 + 0x44));
            *(const Vec3f **)(*(char **)(arg0 + 0x40) + 0x24) = pos;
            *(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) |= 8;
            *(u8 *)(arg0 + 1) += 1;
        }
        SetScooterVec174__6Playerfff(*(int *)(*(char **)(arg0 + 0x44) + 0x110), scale.x, scale.y, scale.z);
        SetScooterField180__6Playerf(*(int *)(*(char **)(arg0 + 0x44) + 0x110), rot.y);
        if (skip)
        {
            *(f32 *)(arg0 + 0x18) = 0.0f;
            *(u8 *)arg0 |= 0x80;
        }
        break;
    case 4:
        if ((*(u16 *)(*(char **)(arg0 + 0x40) + 0x4A) & 0x10) == 0)
        {
            *(int *)(*(char **)(arg0 + 0x44) + 0x20) &= ~0x2000;
            *(u8 *)(arg0 + 1) += 1;
        }
        else if (skip)
        {
            *(u8 *)arg0 |= 0x80;
        }
        break;
    case 5:
        if ((*(int *)(*(char **)(arg0 + 0x44) + 0x20) & 0x1000) || skip)
        {
            *(f32 *)(arg0 + 0x14) = 1.0f;
            *(u8 *)(arg0 + 1) += 1;
        }
        break;
    case 6:
        *(int *)(arg1 + 0x28) |= 4;
        do {
        *(f32 *)(arg1 + 0x308) = 0.0f;
        *(f32 *)(arg1 + 0x30C) = 0.0f;
        *(f32 *)(arg1 + 0x310) = 0.0f;
        *(f32 *)(arg1 + 0x314) = 1.0f - *(f32 *)(arg0 + 0x14);
        } while (0);
        if (*(f32 *)(arg0 + 0x14) <= *(f32 *)(arg1 + 0x308) || skip)
        {
            ActionPhysicsClear119140__FP13UnkObj1397E0B(*(int *)(arg0 + 0x40));
            *(u8 *)arg0 |= 0x80;
        }
        break;
    }
    func_00118730__FPv(*(int *)(arg0 + 0x40), fparg0);
    if (*(f32 *)(arg0 + 0x14) > 0.0f)
        *(f32 *)(arg0 + 0x14) -= fparg0;
    for (u8 i = 0; i < *(u8 *)(*(char **)(arg0 + 0x3C) + 0x3C) && (*(int **)(arg0 + 0x48))[i] != 0; i++)
        UpdateParticleEmitter192820__FPvf((*(int **)(arg0 + 0x48))[i], fparg0);
    func_00167878(*(int *)(arg0 + 0x4C), fparg0);
    char *fx = func_00142320__Fv();
    if (*(char **)(arg0 + 0x40) != 0)
    {
        int model = *(int *)(*(char **)(arg0 + 0x40) + 0x18);
        PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(model, &mat, sp60);
        func_00141FD8__FPviiP5Vec3fT3ii(fx, 0, model + 4, sp80, sp60, 0, 0);
    }
    *(int *)(fx + 0x204) = 1;
    if (*(f32 *)(arg0 + 0x18) >= 0.0f)
    {
        for (u8 i = 0; i < *(int *)((char *)gGameCtx262250 + 0x1C) && i < 4; i++)
        {
            if (*gFEPads2659A0[i] == 1)
                SetFieldsACB01BC438__FPvff(gFEPads2659A0[i], 0.1f, *(f32 *)(arg0 + 0x18) <? 1.0f);
        }
    }
}

extern "C" {
void GetTrickSequenceText1244D0__FPci(char *, int);
int func_00125E50__FPScUi(int, u32);
int GetTrickName125940__Fi(int);
void DrawText19B758__FPv(void *);
}

struct UnkVec13ACC0
{
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};

struct UnkText13ACC0
{
    int mFlags00;
    UnkVec13ACC0 mPos04;
    char mPad10[0xC];
    UnkVec13ACC0 mScale1C;
    char mPad28[8];
    char *mText30;
};

struct UnkScreen13ACC0
{
    char mPad00[0x1C];
    int mTrick1C;
    UnkText13ACC0 *mText20;
};

// Draws the panel of a trick: a tinted rectangle, the keys of the trick and its name.
#ifdef NON_MATCHING
// 0x0013ACC0: 43 lines: order of the prologue saves and registers of the text pointers and of the position constants.
void DrawTrickPanel13ACC0(void *arg0)
{
    UnkScreen13ACC0 *screen;
    screen = (UnkScreen13ACC0 *)arg0;
    char text[0x40];
    DrawBegin19A640();
    f32 x = 55.0f;
    f32 y;
    __typeof__(screen) tmp7 = screen;
    __typeof__(x) tmp5 = x;
    y = 155.0f;
    glDisable(0xB44);
    glEnable(0xBE2);
    __typeof__(y) tmp8 = y;
    glEnable(0xDE1);
    glColor4f(0.0f, 0.0f, 1.0f, 0.5f);
    glBindTexture(0xDE1, 0xCB3C4813);
    glBegin(5);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(25.0f, 25.0f, 0.0f);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(825.0f, 25.0f, 0.0f);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(25.0f, 273.88885f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(825.0f, 273.88885f, 0.0f);
    glEnd();
    glDisable(0xDE1);
    glDisable(0xBE2);
    glEnable(0xB44);
    GetTrickSequenceText1244D0__FPci(text, func_00125E50__FPScUi(*(int *)((char *)gGameCtx262250 + 0x334), tmp7->mTrick1C));
    tmp7->mText20->mPos04.Set(tmp5, tmp8, 0.0f);
    tmp7->mText20->mScale1C.Set(1.5f, 1.5f, 1.5f);
    do {
        tmp7->mText20->mText30 = text;
    } while (0);
    DrawText19B758__FPv(tmp7->mText20);
    tmp5 = 50.0f;
    tmp8 = 248.88885f;
    sprintf(text, ((const char *)GetText151D40(0x10C)), GetTrickName125940__Fi(tmp7->mTrick1C));
    do {
        tmp7->mText20->mFlags00 &= (~2);
    } while (0);
    tmp7->mText20->mPos04.Set(tmp5, tmp8, 0.0f);
    tmp7->mText20->mScale1C.Set(0.5f, 0.5f, 0.5f);
    do {
        tmp7->mText20->mText30 = text;
    } while (0);
    DrawText19B758__FPv(tmp7->mText20);
    DrawEnd19A6B0();
}
#endif

extern "C" f32 fmodf(f32, f32);

struct UnkText1393F8
{
    int mAlign00;
    Vec3f mPos04;
    Vec3f mOffset10;
    Vec3f mScale1C;
    u8 mRed28;
    u8 mGreen29;
    u8 mBlue2A;
    s8 mAlpha2B;
    int mPad2C;
    const char *mString30;
};

struct UnkGoal1393F8
{
    int mCount00;
    int mLeft04;
    f32 mTime08;
};

struct UnkHud1393F8
{
    u8 mFlags00;
    s8 mIndex01;
    char pad02[0x12];
    UnkGoal1393F8 *mGoal14;
    int mPad18;
    UnkElem139640 *mItems1C;
    UnkText1393F8 *mText20;
};

// Draws the text of the current goal, with its number or its time, and a second text over it when the flag 0x40 is set.
void DrawGoal1393F8(UnkHud1393F8 *arg0)
{
    char number[0x40];
    char text[0x100];
    if (arg0->mIndex01 != -1)
    {
        DrawBegin19A640();
        arg0->mText20->mPos04.Set(500.0f, 700.0f, 0.0f);
        arg0->mText20->mScale1C.Set(1.0f, 1.0f, 1.0f);
        switch (arg0->mItems1C[arg0->mIndex01].mPtr00[2])
        {
        case 0:
            sprintf(number, (const char *)GetGoalText139640((char *)arg0), arg0->mGoal14->mCount00);
            do { arg0->mText20->mString30 = number; } while (0);
            break;
        case 10:
            if (arg0->mGoal14->mLeft04 > 0)
                sprintf(text, (const char *)GetGoalText139640((char *)arg0), arg0->mGoal14->mLeft04);
            else
            {
                int minutes = (int)(arg0->mGoal14->mTime08 / 60.0f);
                int seconds = (int)fmodf(arg0->mGoal14->mTime08, 60.0f);
                sprintf(text, (const char *)GetGoalText139640((char *)arg0), minutes, seconds);
            }
            do { arg0->mText20->mString30 = text; } while (0);
            break;
        default:
            do { arg0->mText20->mString30 = (const char *)GetGoalText139640((char *)arg0); } while (0);
            break;
        }
        DrawText19B758((TextObj *)arg0->mText20);
        if (arg0->mFlags00 & 0x40)
        {
            s8 red, green, blue;
            do
            {
                red = (s8)arg0->mText20->mRed28;
                green = (s8)arg0->mText20->mGreen29;
                blue = (s8)arg0->mText20->mBlue2A;
            } while (0);
            do
            {
                arg0->mText20->mRed28 = 0xFF;
                arg0->mText20->mGreen29 = 0;
                arg0->mText20->mBlue2A = 0;
            } while (0);
            arg0->mText20->mPos04.Set(500.0f, 500.0f, 0.0f);
            arg0->mText20->mScale1C.Set(2.0f, 2.0f, 2.0f);
            do { arg0->mText20->mString30 = (const char *)GetText151D40(0x96); } while (0);
            DrawText19B758((TextObj *)arg0->mText20);
            arg0->mText20->mRed28 = red;
            arg0->mText20->mGreen29 = green;
            arg0->mText20->mBlue2A = blue;
        }
        DrawEnd19A6B0();
    }
}

#include "game/SoundEffect.h"

struct UnkText13B518
{
    int mFlags00;
    int mField04;
    int mType08;
    int mField0C;
};

struct UnkCtx13B518
{
    int mField00;
    int mField04;
    char mPad08[0x1C - 0x08];
    int mCount1C;
    char mPad20[0x288 - 0x20];
    int mCharacters288[10];
    int mArr2B0[13];
    int mArr2E4[10];
    char mPad30C[0x364 - 0x30C];
    int mField364;
    char mPad368[0x378 - 0x368];
    f32 mField378;
    f32 mField37C;
    int mField380;
    char mPad384[0x48C - 0x384];
    int mArr48C[33];
    int mArr510[7];
};

struct UnkView13B518
{
    int mField00;
    Vec3f mPos04;
    char mPad10[0x20 - 0x10];
    f32 mField20;
    f32 mField24;
    f32 mField28;
};

struct UnkScene13B518
{
    char mPad00[0xC0];
    f32 mColorC0[4];
};

struct UnkTexRef13B518
{
    int mField00;
    int mField04;
};

struct UnkScooter13B518
{
    char mPad00[0x18C];
    UnkTexRef13B518 mTex18C[2];
};

struct UnkTex13B518
{
    u32 mFlags00;
};

struct FESlider
{
    char field_0x00[0x18];

    FESlider(f32, f32 w, f32 h, f32, f32, f32, f32, f32, f32, void *); // 0x00187D30
};

extern "C" {
void *__builtin_new(unsigned int);
int CreateTextObj198E48__FPvPCcffi(int, const char *, f32, f32, f32);
UnkView13B518 *CreateObj3C191DD8__Ffff(f32, f32, f32);
int CreateAnimModel119AF8__Fi(int);
int CreateBodyText1409F0__FPi(void *);
int CreateDialog130960__FiiiPvi(int, int, int, void *, int);
int FindPickupDef__FPCc(const char *);
UnkTex13B518 *FindResourceOfType3_1262E0__Fi(int);
const char **GetCharacterNames155F20__Fv();
int GetField98__12UnkObj12F188(int);
int GetPlayerPad155F98__Fi(int);
int GetPlayerScooter155F68__Fi(int);
const char **GetScooterModels1561B8__Fv();
int Method12F1E0__12UnkObj12F1E0i(int, int);
void SetField18__12UnkObj130AC0i(int, int);
void SetField1C__12UnkObj130AC0i(int, int);
void SetField80__9AnimModeli(int, int);
void StrCat151D70__FPcPCc(char *, const char *);
int func_00140EC8__FP12UnkObj140EC8i(void *, int);
int IsNormalLevelNot7_155460__Fv();
int IsLevelKind0OutsideModes3And4_155508__Fv();
int IsMode0Or2Or31559F0__Fv();
int InitMemCardDialog1585F8__FP12UnkObj158860(void *);
int StartSaveRequest158790__FPviiii(int, int, int, int, int);
int InitMenuChoice187E78__FP12UnkObj187E78iiPvi(void *, int, int, void *, int, int);
void InitSceneLights197F60__FP14UnkScene197F60(void *);
UnkScene13B518 *CreateSceneRoot198090__Fi(int);
void *MemAllocAligned1BD558__Fii(int, int);
void glTexImage2D(int, int, int, int, int, int, int, int, void *);
void glTexParameteri(int, int, int);
extern UnkText13B518 data_0025E3F0[];
extern UnkText13B518 data_0025E440[];
extern UnkText13B518 data_0025E4A0[];
extern UnkText13B518 data_0025E4D0[];
struct UnkPair13B518
{
    int v[2];
};
extern UnkPair13B518 data_00288720;
extern UnkPair13B518 data_00288728;
}

struct UnkObj13B518
{
    int mField00;
    int mField04;
    int mField08;
    int mPad0C;
    int mDialogs10[4];
    int mField20;
    int mField24;
    int mPlayer28;
    int mKind2C;
    int mField30;
    int mField34;
    int mField38;
    int mField3C;
    int mChoices40[2];
    void *mSliders48[2];
    int mField50;
    int mCount54;
    int mCharacters58[7];
    u32 mCount74;
    int mSlots78[4];
    int mArr88[4];
    int mArr98[4];
    u16 mArrA8[4];
    u16 mArrB0[4];
    u16 mArrB8[4];
    u16 mArrC0[4];
    u16 mArrC8[4];
    u16 mArrD0[4];
    u16 mArrD8[4];
    int mArrE0[4];
    UnkView13B518 *mViewsF0[4];
    int mPads100[4];
    int mModels110[4];
    UnkScene13B518 *mScene120;
    void *mSounds124[4];
    int mScooters134[10];
    UnkTex13B518 *mTex15C[4][2];
    u16 mArr17C[4];
    u16 mArr184[4];
    u16 mArr18C[4];
    s16 mArr194[4];
    s16 mArr19C[4];
    int mField1A4;
    int mField1A8;
    int mField1AC;
    char mPad1B0[0x1C4 - 0x1B0];
    void *mFont1C4;
    int mText1C8;
    int mTexture1CC;
    int mField1D0;
    int mField1D4;
};

#define CTX13B518 ((UnkCtx13B518 *)gGameCtx262250)

static inline int GetCharacter13B518(int player)
{
    return CTX13B518->mCharacters288[player];
}

static inline f32 GetField37C13B518()
{
    return CTX13B518->mField37C;
}

static inline f32 GetField37813B518()
{
    return CTX13B518->mField378;
}

static inline int GetField2B0At13B518(int player)
{
    return CTX13B518->mArr2B0[player];
}

static inline int GetField2E4At13B518(int player)
{
    return CTX13B518->mArr2E4[player];
}

// 0x0013B518 (2,792 B): creates the character and scooter selection object: its menus, one view and one
// model per player, and the sounds.
extern "C" void *func_0013B518(int arg0, int arg1, int arg2, int kind, int arg4, int arg5, int arg6, int arg7, int arg8)
{
    UnkObj13B518 *o = (UnkObj13B518 *)MemAlloc1BD958(sizeof(UnkObj13B518));
    if (o)
    {
        u32 i;
        u32 m;
        int count = 1;
        int isMode5 = CTX13B518->mField00 == 5;
        o->mField08 = -1;
        o->mField1D4 = 0;
        o->mField04 = 0;
        if (!isMode5)
            count = CTX13B518->mCount1C;
        o->mCount74 = count;
        o->mPad0C = GetPlayerPad155F98__Fi(arg0);
        o->mKind2C = kind;
        o->mField1D0 = 0;
        o->mField24 = 0;
        o->mField1A4 = 0;
        o->mField50 = 1;
        o->mPlayer28 = arg0;
        o->mFont1C4 = FindFont1264A8("font_body");
        o->mText1C8 = CreateTextObj198E48__FPvPCcffi((int)o->mFont1C4, 0, 0.0f, 0.0f, 0.0f);
        o->mField30 = arg4;
        o->mField34 = arg5;
        o->mField38 = arg6;
        o->mField3C = arg7;
        o->mField1A8 = 0;
        o->mField1AC = 0;
        switch (o->mKind2C)
        {
        case 0:
        default:
            o->mField00 = 0;
            o->mField04 = 0;
            break;
        case 1:
            o->mField1A8 = CreateBodyText1409F0__FPi(__builtin_new(4));
            o->mField00 = 2;
            o->mField04 = 0;
            o->mField50 = 0;
            break;
        case 2:
            if (IsMode0Or2Or31559F0__Fv())
            {
                o->mField1D4 = InitMemCardDialog1585F8__FP12UnkObj158860(__builtin_new(0x50));
                StartSaveRequest158790__FPviiii(o->mField1D4, CTX13B518->mField04, 0, 0, 1);
                o->mField04 = 0;
                o->mField00 = 10;
            }
            else
            {
                o->mField00 = 1;
                o->mField04 = 0;
            }
            if (isMode5)
                o->mField50 = 0;
            break;
        case 3:
            o->mField1AC = func_00140EC8__FP12UnkObj140EC8i(__builtin_new(0x18), arg8);
            o->mField00 = 11;
            o->mField04 = 0;
            o->mField50 = 0;
            break;
        }
        o->mCount54 = 0;
        for (i = 0; i < 7; i++)
        {
            if (CTX13B518->mArr510[i])
            {
                char name[0x100];
                strcpy(name, "frontend_");
                StrCat151D70__FPcPCc(name, GetCharacterNames155F20__Fv()[i]);
                o->mCharacters58[i] = FindPickupDef__FPCc(name);
                o->mCount54++;
            }
            else
            {
                o->mCharacters58[i] = 0;
            }
        }
        for (i = 0; i < 10; i++)
        {
            if (CTX13B518->mArr48C[i])
                o->mScooters134[i] = FindPickupDef__FPCc(GetScooterModels1561B8__Fv()[i]);
            else
                o->mScooters134[i] = 0;
        }
        o->mField20 = arg1;
        if (o->mField50)
        {
            f32 step = 7.0f / IntToFloat(o->mCount74 + 1);
            f32 x = 3.5f - step;
            int n = 0;
            int slot = arg0;
            if (!isMode5)
                slot = 0;
            int j = 0;
            for (; j < GetField98__12UnkObj12F188(o->mField20); j++)
            {
                if (Method12F1E0__12UnkObj12F1E0i(o->mField20, j) == 0)
                {
                    o->mSlots78[n] = slot;
                    o->mArr88[n] = j;
                    o->mArr98[n] = 0;
                    o->mArrA8[n] = o->mArrB8[n] = GetCharacter13B518(slot);
                    o->mArrB0[n] = GetField2B0At13B518(slot);
                    o->mArrC0[n] = o->mArrB8[n];
                    o->mArrC8[n] = GetField2B0At13B518(slot);
                    o->mArrD0[n] = 0;
                    o->mArrD8[n] = 0;
                    o->mArrE0[n] = 0;
                    f32 zero = 0.0f;
                    o->mViewsF0[n] = CreateObj3C191DD8__Ffff(zero, zero, zero);
                    do { o->mViewsF0[n]->mField20 = 5.0f; } while (0);
                    do { o->mViewsF0[n]->mField28 = 1.2566371f; } while (0);
                    do { o->mViewsF0[n]->mField24 = 0.0f; } while (0);
                    o->mViewsF0[n]->mPos04.Set(x, 1.0f, 0.0f);
                    x -= step;
                    o->mPads100[n] = GetPlayerPad155F98__Fi(slot);
                    o->mModels110[n] = CreateAnimModel119AF8__Fi(o->mCharacters58[o->mArrA8[n]]);
                    SetField80__9AnimModeli(o->mModels110[n], o->mArrB0[n]);
                    o->mArr184[n] = o->mArr17C[n] = GetPlayerScooter155F68__Fi(slot);
                    o->mArr18C[n] = o->mArr17C[n];
                    o->mArr194[n] = GetField2E4At13B518(slot);
                    o->mArr19C[n] = GetField2E4At13B518(slot);
                    for (u32 k = 0; k < 2; k++)
                    {
                        o->mTex15C[n][k] = FindResourceOfType3_1262E0__Fi(((UnkScooter13B518 *)o->mScooters134[o->mArr18C[n]])->mTex18C[k].mField00);
                        if (o->mTex15C[n][k])
                        {
                            o->mTex15C[n][k]->mFlags00 |= 0x40;
                            do { o->mTex15C[n][k]->mFlags00 &= ~0x10; } while (0);
                        }
                    }
                    n++;
                    slot++;
                }
            }
        }
        o->mScene120 = CreateSceneRoot198090__Fi(0);
        do
        {
            o->mScene120->mColorC0[0] = 0.5f;
        } while (0);
        do
        {
            o->mScene120->mColorC0[1] = 0.5f;
        } while (0);
        do
        {
            o->mScene120->mColorC0[2] = 0.5f;
        } while (0);
        do
        {
            o->mScene120->mColorC0[3] = 1.0f;
        } while (0);
        InitSceneLights197F60__FP14UnkScene197F60(o->mScene120);
        {
            Vec3f pos;
            pos.Set(0.0f, 0.0f, 0.0f);
            for (m = 0; m < o->mCount74; m++)
                o->mSounds124[m] = new SoundEffect(0, 50.0f, &pos, 0, 1.0f, 1.0f);
        }
        for (m = 0; m < 5; m++)
        {
            switch (data_0025E3F0[m].mType08)
            {
            case 2:
                if (IsNormalLevelNot7_155460__Fv())
                    do { data_0025E3F0[m].mFlags00 &= ~4; } while (0);
                else
                    do { data_0025E3F0[m].mFlags00 |= 4; } while (0);
                break;
            case 11:
                if (IsLevelKind0OutsideModes3And4_155508__Fv())
                    do { data_0025E3F0[m].mFlags00 &= ~4; } while (0);
                else
                    do { data_0025E3F0[m].mFlags00 |= 4; } while (0);
                break;
            }
        }
        for (m = 0; m < 6; m++)
        {
            switch (data_0025E440[m].mType08)
            {
            case 3:
            case 4:
            case 15:
            case 16:
                if (o->mField50)
                    do { data_0025E440[m].mFlags00 &= ~4; } while (0);
                else
                    do { data_0025E440[m].mFlags00 |= 4; } while (0);
                break;
            }
        }
        o->mDialogs10[0] = CreateDialog130960__FiiiPvi(0x10D, 0, 5, data_0025E3F0, 0);
        SetField18__12UnkObj130AC0i(o->mDialogs10[0], HashStringCRC32("mnu_p1select"));
        SetField1C__12UnkObj130AC0i(o->mDialogs10[0], HashStringCRC32("mnu_p1select"));
        o->mDialogs10[2] = CreateDialog130960__FiiiPvi(0x124, 0, 3, data_0025E4A0, 0);
        SetField18__12UnkObj130AC0i(o->mDialogs10[2], HashStringCRC32("mnu_p1select"));
        SetField1C__12UnkObj130AC0i(o->mDialogs10[2], HashStringCRC32("mnu_p1select"));
        o->mDialogs10[3] = CreateDialog130960__FiiiPvi(0x12D, 0, 8, data_0025E4D0, 0);
        SetField18__12UnkObj130AC0i(o->mDialogs10[3], HashStringCRC32("mnu_p1select"));
        SetField1C__12UnkObj130AC0i(o->mDialogs10[3], HashStringCRC32("mnu_p1select"));
        o->mDialogs10[1] = CreateDialog130960__FiiiPvi(0x116, 0, 6, data_0025E440, 0);
        SetField18__12UnkObj130AC0i(o->mDialogs10[1], HashStringCRC32("mnu_p1select"));
        SetField1C__12UnkObj130AC0i(o->mDialogs10[1], HashStringCRC32("mnu_p1select"));
        {
            UnkPair13B518 texts = data_00288720;
            o->mChoices40[0] = InitMenuChoice187E78__FP12UnkObj187E78iiPvi(__builtin_new(0x10), CTX13B518->mField380 == 0, 2, &texts, HashStringCRC32("mnu_p1select"), (int)o->mFont1C4);
            UnkPair13B518 texts2 = data_00288728;
            o->mChoices40[1] = InitMenuChoice187E78__FP12UnkObj187E78iiPvi(__builtin_new(0x10), CTX13B518->mField364 == 0, 2, &texts2, HashStringCRC32("mnu_p1select"), (int)o->mFont1C4);
        }
        o->mSliders48[0] = new FESlider(GetField37C13B518(), 200.0f, 40.0f, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 1.0f, (void *)HashStringCRC32("mnu_p1select"));
        o->mSliders48[1] = new FESlider(GetField37813B518(), 200.0f, 40.0f, 1.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f, (void *)HashStringCRC32("mnu_p1select"));
        o->mTexture1CC = 0xBABEBABE;
        void *pixels = MemAllocAligned1BD558__Fii(0x400, 4);
        glBindTexture(0xDE1, o->mTexture1CC);
        glTexImage2D(0xDE1, 0, 3, 0x100, 0x100, 0, 0x1908, 0x1401, pixels);
        glTexParameteri(0xDE1, 0x2801, 0x2601);
        glTexParameteri(0xDE1, 0x2800, 0x2601);
        glTexParameteri(0xDE1, 0x2802, 0x2900);
        glTexParameteri(0xDE1, 0x2803, 0x2900);
        MemFree1BD978(pixels);
    }
    return o;
}

#ifdef NON_MATCHING
// 0x00138D78 (1,664 B): 112 aligned diffs (424/416 insns; +0x000..+0x0AC, switch cases and tail match).
// Remaining diffs are branch/register choices in the case-0 goal-selection loop and &= ~4u / float scheduling.
extern "C" {
int IsNormalLevelMode1554B8__Fv(void);
void func_00126708__FPvi(int, int);
void *GetSoundEffects142320__Fv(void);
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(int, void *, void *);
void MoveTrailPoint141FD8__FP14UnkTrail141FD8iP5Vec3fN22ii(void *, int, int, void *, void *, int, int);
}

extern char *gFEPad2659B4;

extern "C" void func_00138D78(UnkObj139858 *arg0, char *arg1, f32 dt)
{
    f32 matA[16];
    f32 matB[16];
    UnkObj1397E0B *cur = NULL;
    int padA = 0;
    if ((*(int *)(gFEPad2659B0 + 0x1C) & 0x80000) || (*(int *)(gFEPad2659B4 + 0x1C) & 0x80000))
        padA = 1;
    int padB = 0;
    if ((*(int *)(gFEPad2659B0 + 0x1C) & 0x08000000) || (*(int *)(gFEPad2659B4 + 0x1C) & 0x08000000))
        padB = 1;

    if (arg0->mField01 != -1)
        cur = (UnkObj1397E0B *)arg0->mArr1C[arg0->mField01].mField04;

    switch (arg0->mField03)
    {
    case 0:
        if (cur != NULL)
            ActionPhysicsClear119140(cur);
        arg0->mField01 = -1;
        {
            u8 *arr08 = (u8 *)arg0 + 8;
            int off = 0;
            for (int i = 0; i < (s32)arg0->mCount02 && arg0->mField01 == -1; i++, off += 8)
            {
                cur = *(UnkObj1397E0B **)((char *)arg0->mArr1C + off + 4);
                if (cur != NULL && !(cur->mField4A & 0x20))
                {
                    if ((u32)*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8) < 7 && IsNormalLevelMode1554B8__Fv())
                    {
                        if (arg0->mFlags00 & 0x40)
                        {
                            if (GetGoalDone155070(*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8), gGameCtx262250->mField14) &&
                                arr08[*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8)] == 0)
                                arg0->mField01 = i;
                        }
                        else if (GetGoalDone155070(*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8), gGameCtx262250->mField14) == 0)
                        {
                            arg0->mField01 = i;
                        }
                    }
                    else if (*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8) == 7 && IsNormalLevelMode1554B8__Fv())
                    {
                        if (!(arg0->mFlags00 & 0x40) && arr08[*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8)] == 0)
                        {
                            arg0->mField01 = i;
                            *((s8 *)arg0 + 4) = 1;
                        }
                    }
                    else if (*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8) == 8 && IsNormalLevelMode1554B8__Fv())
                    {
                        if (!(arg0->mFlags00 & 0x40) && arr08[*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8)] == 0)
                        {
                            arg0->mField01 = i;
                            *((s8 *)arg0 + 4) = 2;
                        }
                    }
                    else if (*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8) == 9 && IsNormalLevelMode1554B8__Fv())
                    {
                        if (arg0->mFlags00 & 0x40)
                        {
                            if (GetLevelFlag1553C0() && arr08[*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8)] == 0)
                                arg0->mField01 = i;
                        }
                        else if (GetLevelFlag1553C0() == 0)
                        {
                            arg0->mField01 = i;
                        }
                    }
                    else if (*(int *)(*(char **)((char *)arg0->mArr1C + off) + 8) == 10 && IsNormalLevelMode1554B8__Fv())
                    {
                        if (arg0->mFlags00 & 0x40)
                            arg0->mField01 = i;
                    }
                }
            }
        }
        *(f32 *)((char *)arg0 + 0x18) = 0.2f;
        if (arg0->mField01 == -1 || padB != 0)
        {
            arg0->mFlags00 |= 0x80;
            if (data_0025E5DC != NULL)
                data_0025E5DC->mField20A = 0;
        }
        else
        {
            if (data_0025E5DC != NULL)
                data_0025E5DC->mField20A = 1;
            arg0->mField03++;
            cur = (UnkObj1397E0B *)arg0->mArr1C[arg0->mField01].mField04;
            if (cur != NULL)
                ActionPhysicsClear119120__Fi((int)cur);
            if (arg0->mFlags00 & 0x40)
                func_00126708__FPvi(*(int *)arg0->mArr1C[arg0->mField01].mField00, 0);
        }
        break;

    case 1:
        *((s8 *)arg0 + 4) = 0;
        *(int *)(arg1 + 0x28) |= 4;
        *(f32 *)(arg1 + 0x308) = 0.0f;
        *(int *)(arg1 + 0x30C) = 0;
        *(int *)(arg1 + 0x310) = 0;
        *(f32 *)(arg1 + 0x314) = *(f32 *)((char *)arg0 + 0x18) * 5.0f;
        if (*(f32 *)((char *)arg0 + 0x18) <= *(f32 *)(arg1 + 0x308))
        {
            *(int *)(arg1 + 0x28) &= ~4;
            cur->mField4A &= ~1;
            arg0->mField03++;
        }
        else if (padB != 0)
            FinishAndClearPhysics1397F8((u8 *)arg0, cur);
        else if (padA != 0)
            func_001397E0((UnkObj1397E0A *)arg0, cur);
        break;

    case 2:
        if (cur != NULL)
        {
            char *trk = *(char **)((char *)cur + 0x44);
            f32 endT = *(f32 *)(((*(u16 *)(trk + 0xC) - 1) * *(u8 *)(trk + 1) * 4) + trk + 0x10);
            if ((endT - *(f32 *)(trk + 0x10) - *(f32 *)((char *)cur + 0x50)) <= 960.0f || padA != 0)
            {
                cur->mField4A |= 0x20;
                *(f32 *)((char *)arg0 + 0x18) = 0.2f;
                arg0->mField03++;
            }
            else if (padB != 0)
            {
                FinishAndClearPhysics1397F8((u8 *)arg0, cur);
            }
        }
        break;

    case 3:
        *(int *)(arg1 + 0x28) |= 4;
        *(f32 *)(arg1 + 0x308) = 0.0f;
        *(int *)(arg1 + 0x30C) = 0;
        *(int *)(arg1 + 0x310) = 0;
        *(f32 *)(arg1 + 0x314) = 1.0f - *(f32 *)((char *)arg0 + 0x18) * 5.0f;
        if (*(f32 *)((char *)arg0 + 0x18) <= *(f32 *)(arg1 + 0x308))
            arg0->mField03 = 0;
        else if (padB != 0)
            FinishAndClearPhysics1397F8((u8 *)arg0, cur);
        else if (padA != 0)
            func_001397E0((UnkObj1397E0A *)arg0, cur);
        break;
    }

    if (*(f32 *)((char *)arg0 + 0x18) > 0.0f)
        *(f32 *)((char *)arg0 + 0x18) -= dt;

    if (cur != NULL)
    {
        func_00118730__FPv((int)cur, dt);
        int cam = *(int *)((char *)cur + 0x18);
        void *se = GetSoundEffects142320__Fv();
        PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(cam, matA, matB);
        MoveTrailPoint141FD8__FP14UnkTrail141FD8iP5Vec3fN22ii(se, 0, cam + 4, &matB[8], matB, 0, 1);
        *(int *)((char *)se + 0x204) = 1;
    }
}
#endif
