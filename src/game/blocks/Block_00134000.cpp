#include "common/types.h"
#include "common/libc.h"
#include "game/FEScreen.h"
#include "game/GL.h"

struct UnkObj136FD8
{
    char pad00[0x70];
    int mField70; // 0x70
};

void EndTask1BCAC0(int); // 0x001BCAC0

// UnkObj135A50 (0x00135A50..0x00135B48): no RTTI; its layout is the fields these methods use.
struct UnkObj135A50
{
    char field_0x0[0xC4];
    int mFlagC4;          // 0xC4
    int mFlagC8;          // 0xC8
    int mFlagCC;          // 0xCC
    char field_0xD0[0x44];
    int mFlag114;         // 0x114

    void SetFlagC4();   // 0x00135A50
    void SetFlagC8();   // 0x00135A60
    void SetFlagCC();   // 0x00135AD8
    void SetFlag114();   // 0x00135B48
};

// UnkObj136B90 (0x00136B90): no RTTI; its layout is the fields these methods use.
struct UnkObj136B90
{
    f32 mFrom0;                                           // 0x0
    f32 mTo4;                                           // 0x4
    f32 mDuration8;                                           // 0x8
    f32 mRateC;                                           // 0xC
    f32 mElapsed10;                                          // 0x10
    f32 mCurrent14;                                          // 0x14

    void SetRamp136B90(f32 fparg0, f32 fparg1, f32 fparg2); // 0x00136B90
};

// UnkObj136D78 (0x00136D78): no RTTI; its layout is the fields these methods use.
struct UnkObj136D78
{
    char field_0x0[0x6C];
    int mField6C;         // 0x6C

    void EndTaskField6C136D78();  // 0x00136D78
};

struct UnkObj136FC0
{
    char pad00[0x08];
    void *mField08; // 0x08
};

struct UnkSub137818
{
    char pad00[0x28];
    u32 mField28; // 0x28
};

struct UnkObj137818
{
    char pad00[0x1C];
    UnkSub137818 *mField1C; // 0x1C
};

struct UnkObj136E80;

typedef void (*UnkCb136E80)(int, UnkObj136E80 *);

struct UnkSub136E80
{
    char pad00[0x18E0];
    UnkCb136E80 mCb18E0; // 0x18E0
};

struct UnkObj136E80
{
    UnkSub136E80 *mSub00; // 0x00
    char pad04[0x68];
    int mField6C;          // 0x6C
};

// Synthesized from m2c (0x00136D98)
struct UnkObj136D98
{
    char pad00[0x24];
    u32 mCount24; // 0x24
    int mItems28[1]; // 0x28
    void PushBack3_136D98(int arg1);
};

void DeleteGlobalElems12EAF8();             // 0x0012EAF8
void FreeQuadArrayList168D28();             // 0x00168D28
void Release198F38(void *);       // 0x00198F38
void StopStream143170(void *, int);  // 0x00143170
void FreePlayerList12F470(void *);       // 0x0012F470
struct UnkObj12E7D8 { void EndTaskField1412E7D8(); }; // 0x0012E7D8
void func_0013C000(void *);       // 0x0013C000
void SceneRootDestroy198210(int);          // 0x00198210
void DestroyAgentLists101E58(void *, int);  // 0x00101E58
void DestroyItems139730(void *, int);  // 0x00139730
void func_00139FB8(void *, int);  // 0x00139FB8
void DestroyItems13FC20(void *, int);  // 0x0013FC20
void func_00187A00(void *, int);  // 0x00187A00

struct UnkObj134530
{
    char pad00[0xC];
    void *mField0C;           // 0x0C
    UnkObj12E7D8 *mField10;   // 0x10
    void *mField14;           // 0x14
    int mField18;             // 0x18
    int mField1C;             // 0x1C
    char pad20[0xC];
    void *mField2C;           // 0x2C
    char pad30[0x34];
    void *mField64;           // 0x64
    char pad68[0x4];
    void *mField6C;           // 0x6C
    char pad70[0x8];
    void *mField78;           // 0x78
    char pad7C[0x40];
    void *mFieldBC;           // 0xBC
    char padC0[0x48];
    void *mField108;          // 0x108
    void *mField10C;          // 0x10C
    void *mField110;          // 0x110
    char pad114[0xC];
    void *mField120;          // 0x120
};

struct UnkObj135A70
{
    char pad00[0xE8];
    int mArrE8[5]; // 0xE8
};

struct UnkObj1359D0
{
    char pad00[0xD0];
    int mArrD0[5]; // 0xD0
    int mFieldE4;  // 0xE4
};

struct UnkObj1BDCE8
{
    f32 JoinWholeAndFraction1BDCE8(); // 0x001BDCE8
};

#include "game/GameCtx.h"

int IsMode0Or31560C0();   // 0x001560C0
int GetKind1LevelTable2A2CB8156088();   // 0x00156088

struct UnkObj135CE8
{
    char pad00[0xB8];
    int mFieldB8;
    int mFieldBC;
};

#include "common/libc.h"

void *PlayVagStream143138(const char *, int, int, int); // 0x00143138
void SetStreamVolume1432A0(void *, f32);                  // 0x001432A0

struct UnkName135D98
{
    char pad00[0x10];
    char mName10[1];
};

struct UnkObj135D98
{
    char pad00[0x28];
    UnkName135D98 *mField28;
    void *mField2C;
    char pad30[0xC];
    char mBuf3C[1];
};

// NON_MATCHING 31/39: the game keeps arg0 in $s0 and the strcpy result in $s1 (shared with arg1), computes buf+0x3C once; ours swaps $s0/$s1 (hoisted buf, name locals, discarded return tried).

struct UnkLink135FE8
{
    char pad00[0x14];
    int *mField14;
};

struct UnkObj135FE8
{
    char pad00[0x70];
    UnkLink135FE8 *mField70;
};

void func_00134678();

UnkLink135FE8 *CreateTask1BC6A8(void (*)(), int);

struct UnkObj1360C0
{
    char pad00[0x64];
    int mField64; // 0x64
};

int GetLevelNameCrc153050(void *); // 0x00153050

struct UnkSub135F78
{
    char pad00[0x24];
    int mField24; // 0x24
    int mField28; // 0x28
};

struct UnkInner135F78
{
    char pad00[0x4];
    u32 mField04; // 0x04
    char pad08[0x64];
    UnkSub135F78 *mField6C; // 0x6C
};

struct UnkObj135F78
{
    char pad00[0x8];
    UnkInner135F78 *mField08; // 0x08
};

void SetSoundPitch143398(void *);   // 0x00143398
void Action1424C8();          // 0x001424C8

struct UnkInner135E48
{
    char pad00[0x4];
    u32 mField04; // 0x04
};

struct UnkObj135E48
{
    char pad00[0x8];
    UnkInner135E48 *mField08; // 0x08
    char pad0C[0x20];
    void *mField2C;           // 0x2C
    char pad30[0x4];
    s16 mField34;             // 0x34
    s16 mField36;             // 0x36
    int mField38;             // 0x38
};

void func_00136C50_f(f32) __asm__("func_00136C50__Fif");

struct UnkObj131320;

void func_00131320(UnkObj131320 *, int); // 0x00131320
void Action142568();                     // 0x00142540
void SetStreamVolume1432A0(void *, f32);         // 0x001432A0
void SetSoundPitch1433C8(void *);              // 0x001433C8

struct UnkGameCtx135ED8
{
    char pad_00[0x4C];
    int mField4C;
    char pad_50[0x32C];
    f32 mField37C;
    int mField380;
};

struct UnkSub135ED8_8
{
    int mField00;
    u32 mRest04 : 31;
    u32 mFlag04 : 1;
};

struct UnkObj135ED8
{
    char pad_00[0x8];
    UnkSub135ED8_8 *mSub08;
    char pad_0C[0x20];
    void *mField2C;
    char pad_30[0x4];
    s16 mField34;
    s16 mField36;
    int mField38;
};

void func_00134530(int unused, UnkObj134530 *arg1)
{
    DeleteGlobalElems12EAF8();
    FreeQuadArrayList168D28();
    if (arg1->mField6C != 0)
        Release198F38(arg1->mField6C);
    if (arg1->mField2C != 0)
        StopStream143170(arg1->mField2C, 4);
    if (arg1->mField14 != 0)
        FreePlayerList12F470(arg1->mField14);
    if (arg1->mField10 != 0)
        arg1->mField10->EndTaskField1412E7D8();
    if (arg1->mField64 != 0)
        func_0013C000(arg1->mField64);
    if (arg1->mField18 != 0)
        SceneRootDestroy198210(arg1->mField18);
    if (arg1->mField1C != 0)
        SceneRootDestroy198210(arg1->mField1C);
    if (arg1->mField0C != 0)
        DestroyAgentLists101E58(arg1->mField0C, 3);
    if (arg1->mField78 != 0)
        DestroyItems139730(arg1->mField78, 3);
    if (arg1->mFieldBC != 0)
        func_00139FB8(arg1->mFieldBC, 3);
    if (arg1->mField120 != 0)
        DestroyItems13FC20(arg1->mField120, 3);
    if (arg1->mField108 != 0)
        func_00187A00(arg1->mField108, 3);
    if (arg1->mField10C != 0)
        func_00187A00(arg1->mField10C, 3);
    if (arg1->mField110 != 0)
        func_00187A00(arg1->mField110, 3);
}

void func_001359D0(UnkObj1359D0 *arg0, int unused, int arg2)
{
    int idx = 0;
    switch (arg2)
    {
    case 14:
        idx = 0;
        break;
    case 15:
        idx = 1;
        break;
    case 16:
        idx = 2;
        break;
    case 17:
        idx = 3;
        break;
    case 18:
        idx = 4;
        break;
    }
    if (arg0->mArrD0[idx] == 0)
    {
        arg0->mArrD0[idx] = 1;
        arg0->mFieldE4 = 1;
    }
}

void UnkObj135A50::SetFlagC4()
{
    mFlagC4 = 1;
}

void UnkObj135A50::SetFlagC8()
{
    mFlagC8 = 1;
}

void SetSlotByKey135A70(UnkObj135A70 *arg0, int unused, int arg2)
{
    int idx = 0;
    switch (arg2)
    {
    case 14:
        idx = 0;
        break;
    case 15:
        idx = 1;
        break;
    case 16:
        idx = 2;
        break;
    case 17:
        idx = 3;
        break;
    case 18:
        idx = 4;
        break;
    }
    arg0->mArrE8[idx] = 1;
}

void UnkObj135A50::SetFlagCC()
{
    mFlagCC = 1;
}

void AddTime1BDCF8(void *, f32); // 0x001BDCF8
void SplitWholeAndFraction1BDE60(int); // 0x001BDE60
extern "C" void SplitWholeAndFraction1BDE60__Fi(void *, f32); // 0x001BDE60: sets the value to 0 and its rate to the float
// 0x00135AE8: resets the value at arg0+0x20 when it went below zero, then advances it by *arg3. The reset passes
// 0.0f, which is why the game keeps the zero of the compare in $f12.
void AdvanceTimer135AE8(int arg0, int, int, f32 *arg3)
{
    UnkObj1BDCE8 *o = (UnkObj1BDCE8 *) (arg0 + 0x20);
    if (o->JoinWholeAndFraction1BDCE8() < 0.0f)
        SplitWholeAndFraction1BDE60__Fi(o, 0.0f);
    AddTime1BDCF8(o, *arg3);
}

void UnkObj135A50::SetFlag114()
{
    mFlag114 = 1;
}

// Functions of 0x00134000..0x00137FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001562E8();    // 0x001562E8
void Nop136FB8();    // 0x00136FB8
void AddTime1BDCF8(void *, f32); // 0x001BDCF8

void Action1562E8()
{
    func_001562E8();
}

int IsKind1CharacterClosed135CE8(UnkObj135CE8 *arg0)
{
    int r = 0;
    if (gGameCtx262250->mLevelKind18 == 1)
    {
        if (arg0->mFieldB8 == 0)
        {
            if (IsMode0Or31560C0() != 0)
            {
                if (arg0->mFieldBC != 0)
                {
                    int idx = GetKind1LevelTable2A2CB8156088();
                    GameCtx *g = gGameCtx262250;
                    if (g->mCharacterOpen510[idx] == 0 || (g->mLevel14 == 6 && g->mField54C == 0))
                        r = 1;
                }
            }
        }
    }
    return r;
}

void PlayMusicStream135D98(UnkObj135D98 *arg0, const char *arg1)
{
    if (arg0->mField2C != 0)
    {
        StopStream143170(arg0->mField2C, 4);
        arg0->mField2C = 0;
    }
    char *name;
    if (arg1 != 0)
    {
        char *buf = arg0->mBuf3C;
        strcpy(buf, arg1);
        name = buf;
    }
    else
    {
        char *buf = arg0->mBuf3C;
        { int gone = 0; do { } while (gone); }
        strcpy(buf, arg0->mField28->mName10);
        name = buf;
    }
    void *snd = PlayVagStream143138(name, 4, rand(), 1);
    arg0->mField2C = snd;
    if (snd != 0)
        SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
}

void func_00135E48(UnkObj135E48 *arg0, int arg1)
{
    void *x = arg0->mField2C;
    int m = gGameCtx262250->mInGameMusic;
    arg0->mField34 = m;
    int t = gGameCtx262250->mTrack4C;
    arg0->mField36 = t;
    if (x != 0 && arg1 != 0)
    {
        SetSoundPitch143398(x);
        arg0->mField38 = 1;
    }
    else if (gGameCtx262250->mInGameMusic == 0)
        arg0->mField38 = 1;
    Action1424C8();
    do { arg0->mField08->mField04 |= 0x80000000; } while (0);
}

void func_00135ED8(UnkObj135ED8 *arg0, int arg1)
{
    if (arg1 != 0)
    {
        if (arg0->mField2C != 0 &&
            arg0->mField34 == ((UnkGameCtx135ED8 *)gGameCtx262250)->mField380 &&
            arg0->mField36 == ((UnkGameCtx135ED8 *)gGameCtx262250)->mField4C)
        {
            SetStreamVolume1432A0(arg0->mField2C, ((UnkGameCtx135ED8 *)gGameCtx262250)->mField37C);
            SetSoundPitch1433C8(arg0->mField2C);
        }
        else
        {
            func_00131320((UnkObj131320 *)arg0, 0);
        }
        arg0->mField38 = 0;
    }
    Action142568();
    do { arg0->mSub08->mFlag04 = 0; } while (0);
}

void SelectLevel135F78(UnkObj135F78 *arg0, int arg1, int arg2)
{
    gGameCtx262250->mLevel14 = arg1;
    gGameCtx262250->mLevelKind18 = arg2;
    gGameCtx262250->mField1DC = 0;
    UnkSub135F78 *s = arg0->mField08->mField6C;
    do { s->mField24 |= 2; } while (0);
    int r = GetLevelNameCrc153050(s);
    do { arg0->mField08->mField6C->mField28 = r; } while (0);
    arg0->mField08->mField04 |= 0x20000000;
}

void StartTask135FE8(int arg0, UnkObj135FE8 *arg1)
{
    UnkLink135FE8 *p = CreateTask1BC6A8(func_00134678, 0x824);
    arg1->mField70 = p;
    if (p != 0)
        p->mField14[2] = (int)arg1;
}

void QueueAssetLoad125FA8(int, const char *, int, int); // 0x00125FA8
void QueueCharacterAssets1565F0(unsigned int);          // 0x001565F0
int GetPlayerScooter155F68(int);                        // 0x00155F68
void QueueScooterAssets154A70(unsigned int);            // 0x00154A70

void LoadSkel136028()
{
    int i = 0;
    QueueAssetLoad125FA8(0, "DATA:skel_m", 0, 0);
    if (gGameCtx262250->mCount1C > 0)
    {
        do
        {
            QueueCharacterAssets1565F0(gGameCtx262250->mCharacter288[i]);
            int s = GetPlayerScooter155F68(i);
            i++;
            QueueScooterAssets154A70(s);
        } while (i < gGameCtx262250->mCount1C);
    }
}

void func_0013DCE8(int, f32, f32); // 0x0013DCE8

void func_001360C0(int unused, UnkObj1360C0 *arg1)
{
    if (arg1->mField64 != 0)
        func_0013DCE8(arg1->mField64, 200.0f, 500.0f);
}

void UnkObj136B90::SetRamp136B90(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mElapsed10 = 0.0f;
    mFrom0 = fparg0;
    mTo4 = fparg1;
    mDuration8 = fparg2;
    mCurrent14 = fparg0;
    if (fparg2 != mElapsed10)
    {
        mRateC = (f32) ((fparg1 - fparg0) / fparg2);
        return;
    }
    mCurrent14 = fparg1;
    mRateC = (f32) (fparg1 - fparg0);
}

void func_00136C20(int arg0, f32 arg1)
{
    if (*(int *)(arg0 + 4) < 0)
        arg1 = 0.0f;
    *(f32 *)(arg0 + 0x14) = arg1;
    func_00136C50_f(arg1);
}

void Action1BDCF8(int arg0, f32 dt)
{
    AddTime1BDCF8((void *)(arg0 + 0xC), dt);
}

void Action1BDE60(int arg0)
{
    SplitWholeAndFraction1BDE60(arg0 + 0xC);
}

void UnkObj136D78::EndTaskField6C136D78()
{
    EndTask1BCAC0(mField6C);
}

void UnkObj136D98::PushBack3_136D98(int arg1)
{
    u32 temp_v1;

    temp_v1 = this->mCount24;
    if (temp_v1 < 3U)
    {
        this->mItems28[temp_v1] = arg1;
        this->mCount24 = (u32) (temp_v1 + 1);
    }
}

void StopAndDestroyAllSounds141470();   // 0x00141470
void ReleaseResources126138(int); // 0x00126138

void func_00136E80(UnkObj136E80 *arg0)
{
    UnkCb136E80 cb = arg0->mSub00->mCb18E0;
    if (cb != 0)
        cb(arg0->mField6C, arg0);
    StopAndDestroyAllSounds141470();
    ReleaseResources126138(0);
}

void Nop136FB8()
{
}

void SetNopCallback136FC0(UnkObj136FC0 *arg0)
{
    arg0->mField08 = (void *)Nop136FB8;
}

void Nop136FD0()
{
}

void EndTask1BCAC0(int); // 0x001BCAC0

void Action1BCAC0At136FD8(int unused, UnkObj136FD8 *arg1)
{
    int p = arg1->mField70;
    if (p != 0)
        EndTask1BCAC0(p);
}

void ClearChildBit28_137818(UnkObj137818 *arg0)
{
    arg0->mField1C->mField28 &= 0xFFFFFFFE;
}

void PrintTextAt199358(f32, f32, const char *, ...); // 0x00199358
void SetTwoFloats2659E0199458(f32, f32);                    // 0x00199458
void SetClearColor1994D0(f32, f32, f32, f32);          // 0x001994D0

// A w x h box at (x, y) filled to `fill` (across, or upwards when flags & 1) with a gradient from (r0, g0, b0)
// to (r1, g1, b1), a black outline, and `label` printed at (tx, ty) when there is one.
void DrawFillBox137838(f32 x, f32 y, f32 w, f32 h, f32 fill, f32 r0, f32 g0, f32 b0, f32 r1, f32 g1, f32 b1, f32 tx, f32 ty,
                       const char *label, int flags)
{
    glDisable(GL_DEPTH_TEST);
    glDepthMask(0);
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glBegin(GL_TRIANGLES);
    if (flags & 1)
    {
        f32 top = fill * h;
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(w, 0.0f, 0.0f);
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, top, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(w, 0.0f, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(w, top, 0.0f);
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, top, 0.0f);
    }
    else
    {
        f32 right = fill * w;
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(right, 0.0f, 0.0f);
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, h, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(right, 0.0f, 0.0f);
        glColor3f(r1, g1, b1);
        glVertex3f(right, h, 0.0f);
        glColor3f(r0, g0, b0);
        glVertex3f(0.0f, h, 0.0f);
    }
    glEnd();
    glBegin(GL_LINE_STRIP);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex3f(0.0f, h, 0.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex3f(w, h, 0.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex3f(w, 0.0f, 0.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glEnd();
    if (label != 0)
    {
        glTranslatef(tx, ty, 0.0f);
        SetTwoFloats2659E0199458(10.0f, 10.0f);
        SetClearColor1994D0(0.0f, 0.0f, 0.0f, 1.0f);
        PrintTextAt199358(0.0f, 0.0f, label);
    }
    glPopMatrix();
    glEnable(GL_DEPTH_TEST);
    glDepthMask(1);
}

struct UnkObj1BCAC0;
struct SceneRoot198158;
void EndTaskChildren1BCBB8(UnkObj1BCAC0 *); // 0x001BCBB8
extern "C" void SplitWholeAndFraction1BDE60__Fi(void *, f32); // 0x001BDE60
void DestroyItemLists1B6358(int); // 0x001B6358
void Action1974D8At14EC80(int); // 0x0014EC80
void Action1974D8At14E9B0(int); // 0x0014E9B0
void DestroyGlobalArrays171178(); // 0x00171178
void DestroySoundEffects142368(); // 0x00142368
void SilenceAllChannels141420(); // 0x00141420
void DestroyNameTables1265D0(); // 0x001265D0
void SceneRootClear198158(SceneRoot198158 *); // 0x00198158
extern "C" int ResetPhysicsEnv115F58__Fv(int); // 0x00115F58
void func_001515B8(int, f32, f32); // 0x001515B8
void StopAndDestroyAllSounds141470(); // 0x00141470
void ReleaseResources126138(int); // 0x00126138
void SceneRootDestroy198210(SceneRoot198158 *); // 0x00198210
extern "C" void DestroyPhysicsEnv115BB0__Fv(int); // 0x00115BB0

struct UnkSub136EC0
{
    char pad00[0x18DC];
    void (*mCb18DC)(UnkObj1BCAC0 *); // 0x18DC
    void (*mCb18E0)(UnkObj1BCAC0 *, void *); // 0x18E0
};

struct UnkObj136EC0
{
    UnkSub136EC0 *mSub00; // 0x00
    char pad04[0x08];
    char mField0C[0x0C];  // 0x0C
    int mField18;         // 0x18
    SceneRoot198158 *mRoot1C; // 0x1C
    int mField20;         // 0x20
    char pad24[0x10];
    int mField34;         // 0x34
    int mField38;         // 0x38
    char pad3C[0x30];
    UnkObj1BCAC0 *mObj6C; // 0x6C
};

extern "C" void func_00136EC0__FP12UnkObj136EC0(void *, UnkObj136EC0 *arg0)
{
    if (arg0->mSub00->mCb18DC != 0)
    {
        arg0->mSub00->mCb18DC(arg0->mObj6C);
    }
    EndTaskChildren1BCBB8(arg0->mObj6C);
    SplitWholeAndFraction1BDE60__Fi(arg0->mField0C, 0.0f);
    DestroyItemLists1B6358(arg0->mField20);
    arg0->mField20 = 0;
    Action1974D8At14EC80(arg0->mField34);
    Action1974D8At14E9B0(arg0->mField38);
    DestroyGlobalArrays171178();
    DestroySoundEffects142368();
    SilenceAllChannels141420();
    DestroyNameTables1265D0();
    SceneRootClear198158(arg0->mRoot1C);
    int v = ResetPhysicsEnv115F58__Fv(arg0->mField18);
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField18 = v;
    func_001515B8(0, 1.0f, 1.0f);
    if (arg0->mSub00->mCb18E0 != 0)
    {
        arg0->mSub00->mCb18E0(arg0->mObj6C, arg0);
    }
    StopAndDestroyAllSounds141470();
    ReleaseResources126138(0);
    SceneRootDestroy198210(arg0->mRoot1C);
    DestroyPhysicsEnv115BB0__Fv(arg0->mField18);
}

int FindResourceOfType3_1262E0(int); // 0x001262E0

struct UnkSub137730_00
{
    char pad00[0x1890];
    f32 mField1890; // 0x1890
    f32 mField1894; // 0x1894
    f32 mField1898; // 0x1898
    char pad189C[0x0C];
    u32 mCount18A8; // 0x18A8
    int mArr18AC[1]; // 0x18AC
};

struct UnkSub137730_1C
{
    char pad00[0x28];
    u32 mFlags28;   // 0x28
    char pad2C[0x28];
    int mCount54;   // 0x54
    int mArr58[1];  // 0x58
    char pad5C[0x58];
    f32 mFieldB4;   // 0xB4
    f32 mFieldB8;   // 0xB8
    f32 mFieldBC;   // 0xBC
};

struct UnkObj137730
{
    UnkSub137730_00 *mSub00; // 0x00
    char pad04[0x18];
    UnkSub137730_1C *mSub1C; // 0x1C
};

void func_00137730(UnkObj137730 *arg0)
{
    UnkSub137730_00 *s2 = arg0->mSub00;
    do {
        arg0->mSub1C->mFieldB4 = s2->mField1890;
        arg0->mSub1C->mFieldB8 = s2->mField1894;
        arg0->mSub1C->mFieldBC = s2->mField1898;
    } while (0);
    do { arg0->mSub1C->mFlags28 &= ~1; } while (0);
    for (u32 i = 0; i < s2->mCount18A8; i++)
    {
        UnkSub137730_1C *s0 = arg0->mSub1C;
        int v = FindResourceOfType3_1262E0(s2->mArr18AC[i]);
        if (v != 0)
        {
            do { s0->mArr58[s0->mCount54++] = v; } while (0);
            arg0->mSub1C->mFlags28 |= 1;
        }
    }
}

void EndGameTaskChildren136DC0(UnkObj136EC0 *arg0)
{
    if (arg0->mSub00->mCb18DC != 0)
    {
        ((void (*)(UnkObj1BCAC0 *, void *))arg0->mSub00->mCb18DC)(arg0->mObj6C, arg0);
    }
    EndTaskChildren1BCBB8(arg0->mObj6C);
    SplitWholeAndFraction1BDE60__Fi(arg0->mField0C, 0.0f);
    DestroyItemLists1B6358(arg0->mField20);
    arg0->mField20 = 0;
    Action1974D8At14EC80(arg0->mField34);
    Action1974D8At14E9B0(arg0->mField38);
    DestroyGlobalArrays171178();
    DestroySoundEffects142368();
    SilenceAllChannels141420();
    DestroyNameTables1265D0();
    SceneRootClear198158(arg0->mRoot1C);
    int v = ResetPhysicsEnv115F58__Fv(arg0->mField18);
    arg0->mField38 = 0;
    arg0->mField34 = 0;
    arg0->mField18 = v;
    func_001515B8(0, 1.0f, 1.0f);
}

struct UnkObj135B78_8
{
    char *mBase00;
    char mPad04[0x34];
    int mField38;
};

struct UnkObj135B78
{
    char mPad00[0x08];
    UnkObj135B78_8 *mField08;
    void *mField0C;
    int mField10;
    int mField14;
};

extern "C" int strcmp(const char *, const char *);
extern "C" void *__builtin_new(unsigned int);
int *FindPickupDef(const char *);
int FindResourceOfType8_1263D0(int);
int func_0010C278(void *, int *, int, u16, int, int, int);
void func_00102D68(void *, int, int);

void func_00135B78(UnkObj135B78 *arg0, int arg1)
{
    int off = arg1 * 0x58;
    int baseOff = off + 0xD74;
    if (strcmp(arg0->mField08->mBase00 + baseOff, "") != 0)
    {
        int *def = FindPickupDef(arg0->mField08->mBase00 + baseOff + 0x20);
        int mdl = FindResourceOfType8_1263D0(def[3]);
        if (mdl != 0)
        {
            int obj = func_0010C278(__builtin_new(0x140), def, mdl, *(u16 *)(arg0->mField08->mBase00 + off + 0xDBA), arg0->mField14, arg0->mField10, arg0->mField08->mField38);
            if (obj != 0)
            {
                func_00102D68(arg0->mField0C, obj, 4);
            }
        }
    }
}

struct UnkObj135C50_1C
{
    char mPad00[0x28];
    int mFlags28;
    char mPad2C[0x28];
    int mField54;
};

struct UnkObj135C50_8
{
    char mPad00[0x1C];
    UnkObj135C50_1C *mObj1C;
    char mPad20[0x14];
    int mField34;
    int mField38;
};

struct UnkObj135C50
{
    char mPad00[0x08];
    UnkObj135C50_8 *mObj08;
    char mPad0C[0x08];
    void *mPtr14;
};

extern "C" void func_0012F120__FP13UnkList12F120(void *);
void func_0012EB98();
void DrawListAddQuadArray168E20();
void AddToDrawList150FD0(int, void *, void *, void *);
void func_0014FD78(int);
void func_00150278(int);
extern void func_0019AE90();

void func_00135C50(UnkObj135C50 *arg0)
{
    Vec3f sp0;
    func_0012F120__FP13UnkList12F120(arg0->mPtr14);
    func_0012EB98();
    DrawListAddQuadArray168E20();
    UnkObj135C50_1C *s = arg0->mObj08->mObj1C;
    if (s != 0 && (s->mFlags28 & 1))
    {
        char *s2 = (char *)s + 0x2C;
        if (*(int *)(s2 + 0x28) != 0)
        {
            sp0.x = 0.0f;
            sp0.y = 0.0f;
            sp0.z = 0.0f;
            AddToDrawList150FD0(0x400, (void *)func_0019AE90, s2, &sp0);
        }
    }
    func_0014FD78(arg0->mObj08->mField38);
    func_00150278(arg0->mObj08->mField34);
}

int GetResourceField8_126068();
int GetResourceRemaining1260A0();
void func_001360F8(void *);
void StartLevel136A68(void *);
extern "C" void *func_001BC9D0__FPvi(int, int);

void func_00136628(char *arg0, char *arg1)
{
    switch (*(u32 *)(arg1 + 8))
    {
    case 0:
        *(u32 *)(arg1 + 8) = 1;
        break;
    case 1:
    {
        if (strlen(*(char **)arg1 + 0xA4) != 0)
        {
            QueueAssetLoad125FA8(0, *(char **)arg1 + 0xA4, 0, 0);
        }
        u32 i;
        for (i = 0; i < *(u32 *)(*(char **)arg1 + 0xC4); i++)
        {
            QueueAssetLoad125FA8(0, *(char **)arg1 + 0xC8 + i * 0x20, 0, 0);
        }
        for (i = 0; i < (u32)*(int *)(*(char **)arg1 + 0x148); i++)
        {
            QueueAssetLoad125FA8(0, *(char **)arg1 + 0x14C + i * 0x20, 0, 0);
        }
        void (*cb)(int, char *) = *(void (**)(int, char *))(*(char **)arg1 + 0x18D0);
        if (cb != 0)
        {
            cb(*(int *)(arg1 + 0x6C), arg1);
        }
        for (i = 0; i < *(u32 *)(*(char **)arg1 + 0x94C); i++)
        {
            QueueAssetLoad125FA8(0, *(char **)arg1 + 0x950 + i * 0x20, 0, 0);
        }
        struct Sub40 { f32 f0; int f4; f32 f8; f32 fC; int f10; f32 f14; } *s3 = (Sub40 *)(arg1 + 0x40);
        s3->f0 = 1.5f;
        s3->f4 = 0;
        s3->f10 = 0;
        s3->f8 = 1.5f;
        s3->f14 = 1.5f;
        s3->fC = -1.0f;
        *(int *)(arg1 + 0x5C) = GetResourceField8_126068();
        *(int *)(arg1 + 0x60) = GetResourceRemaining1260A0();
        *(u32 *)(arg1 + 8) = 2;
        break;
    }
    case 2:
        func_00136C20((int)arg1, *(f32 *)(arg0 + 0x1C));
        func_001360F8(arg1);
        if (GetResourceField8_126068() == 0)
        {
            *(u32 *)(arg1 + 8) = 3;
        }
        break;
    case 3:
    {
        do { StartLevel136A68(arg1); } while (0);
        int a0 = *(int *)(*(char **)arg1 + 0x18D8);
        if (a0 != 0)
        {
            *(char **)((char *)func_001BC9D0__FPvi(a0, 0) + 0x14) = arg1;
        }
        *(u32 *)(arg1 + 8) = 5;
        break;
    }
    case 5:
        if (*(int *)(arg1 + 4) & 0x40000000)
        {
            *(int *)(arg1 + 4) &= 0xFFFFFF;
            do { *(int *)(arg1 + 4) |= 0x10000000; } while (0);
            EndGameTaskChildren136DC0((UnkObj136EC0 *)arg1);
            *(u32 *)(arg1 + 8) = 3;
        }
        if (*(int *)(arg1 + 4) & 0x20000000)
        {
            do { *(int *)(arg0 + 0x24) |= 1; } while (0);
        }
        if (*(int *)(arg0 + 0x24) & 1)
        {
            char *p10 = *(char **)(arg0 + 0x10);
            if (*(int *)(arg0 + 0x24) & 2)
            {
                if (p10 != 0)
                {
                    *(int *)(p10 + 0x24) |= *(int *)(arg0 + 0x24);
                    *(int *)(*(char **)(arg0 + 0x10) + 0x28) = *(int *)(arg0 + 0x28);
                }
            }
            else if (p10 != 0)
            {
                do { *(int *)(p10 + 0x24) |= *(int *)(arg0 + 0x24); } while (0);
            }
            EndTask1BCAC0((int)arg0);
        }
        break;
    }
}

int FindResourceOfType15_126400(int);
extern "C" void func_00195A30(void *, int);
extern "C" void InitSceneLights197F60(void *);

struct UnkLight137000
{
    u32 mOn00 : 1;
    u32 mRest00 : 31;
    char mPad04[0x40];
};

struct UnkScene137000
{
    char mPad00[0xD0];
    UnkLight137000 mLightsD0[8];
};

void SetupSceneLights137000(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    if ((*(char **)(arg0 + 0x1C)) == 0)
        return;
    func_001515B8(FindResourceOfType15_126400(*(int *)((*(char **)arg0) + 0x188C)), *(f32 *)((*(char **)arg0) + 0x1884), *(f32 *)((*(char **)arg0) + 0x1888));
    do
    {
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xB4) = *(f32 *)((*(char **)arg0) + 0x1890);
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xB8) = *(f32 *)((*(char **)arg0) + 0x1894);
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xBC) = *(f32 *)((*(char **)arg0) + 0x1898);
    } while (0);
    do
    {
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xC0) = *(f32 *)((*(char **)arg0) + 0x189C);
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xC4) = *(f32 *)((*(char **)arg0) + 0x18A0);
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xC8) = *(f32 *)((*(char **)arg0) + 0x18A4);
    } while (0);
    *(f32 *)((*(char **)(arg0 + 0x1C)) + 0xCC) = 1.0f;
    if (*(u32 *)(arg0 + 0x24) != 0)
    {
        u32 i;
        char *light;
        for (i = 0; i < *(u32 *)(arg0 + 0x24); i++)
        {
            light = (char *)&((UnkScene137000 *)(*(char **)(arg0 + 0x1C)))->mLightsD0[i];
            func_00195A30(light, ((int *)(arg0 + 0x28))[i]);
            Vec3f *v = (Vec3f *)(light + 4);
            v->x = -v->x;
            v->y = -v->y;
            v->z = -v->z;
            do
            {
                *(int *)(light + 0x14) = 0;
                *(int *)(light + 0x18) = 0;
                *(int *)(light + 0x1C) = 0;
                *(int *)(light + 0x34) = 0;
                *(int *)(light + 0x38) = 0;
                *(int *)(light + 0x3C) = 0;
            } while (0);
            ((UnkLight137000 *)light)->mOn00 = 1;
        }
        for (; i < 8; i++)
        {
            light = (char *)&((UnkScene137000 *)(*(char **)(arg0 + 0x1C)))->mLightsD0[i];
            *(u32 *)light &= 0xFFFFFFFE;
        }
    }
    else
        InitSceneLights197F60((*(char **)(arg0 + 0x1C)));
    char *d = (*(char **)arg0);
    if (*(int *)(d + 0x18B4) == 0)
    return;
    do
    {
        do
        {
            *(f32 *)((*(char **)(arg0 + 0x1C)) + 0x300) = *(f32 *)(d + 0x18B8);
        } while (0);
        *(f32 *)((*(char **)(arg0 + 0x1C)) + 0x304) = *(f32 *)(d + 0x18BC);
    } while (0);
    do {
    char *s = (*(char **)(arg0 + 0x1C));
    char *d2 = (char *)d;
    *(f32 *)(s + 0x2F0) = *(f32 *)(d2 + 0x18C0);
    *(f32 *)(s + 0x2F4) = *(f32 *)(d2 + 0x18C4);
    *(f32 *)(s + 0x2F8) = *(f32 *)(d2 + 0x18C8);
    *(f32 *)(s + 0x2FC) = 1.0f;
} while (0);
*(int *)((*(char **)(arg0 + 0x1C)) + 0x28) |= 2;

}

extern "C" {
void SetNodeKey1BCD80(void *, int);
}
void func_00136628(char *, char *);
u32 HashStringCRC32(const char *);
int FindResourceOfType3_1262E0(int);
int CreateSceneRoot198090(int);
f32 GetVideoModeField18150AB8();
int CreatePhysicsEnv115908(f32);

void *CreateGlobeScene136910(int arg0)
{
    char *v0 = (char *)func_001BC9D0__FPvi((int)&func_00136628, 0x74);
    char *s0;
    s0 = 0;
    if (v0)
    {
        SetNodeKey1BCD80(v0, 0xBB8);
        s0 = *(char **)(v0 + 0x14);
        *(int *)(s0 + 0x0) = arg0;
        *(int *)(s0 + 0x8) = *(int *)(s0 + 0x4) = 0;
        SplitWholeAndFraction1BDE60__Fi(s0 + 0xC, 0.0f);
        do { *(f32 *)(s0 + 0x14) = 0.016666668f; } while (0);
        *(int *)(s0 + 0x24) = 0;
        for (u32 i = 0; i < 3; i++)
        {
            *(int *)(s0 + 0x28 + i * 4) = 0;
        }
        *(int *)(s0 + 0x18) = 0;
        f32 *v = (f32 *)(s0 + 0x40);
        f32 zero = 0.0f;
        *(int *)(s0 + 0x1C) = 0;
        v[0] = zero;
        *(int *)(s0 + 0x34) = 0;
        *(int *)(s0 + 0x20) = *(int *)(s0 + 0x38) = 0;
        v[2] = v[1] = zero;
        v[4] = zero;
        v[3] = zero;
        v[5] = zero;
        *(int *)(s0 + 0x3C) = 0;
        *(int *)(s0 + 0x60) = *(int *)(s0 + 0x5C) = 0;
        *(f32 *)(s0 + 0x58) = zero;
        *(int *)(s0 + 0x64) = FindResourceOfType3_1262E0(HashStringCRC32("mesh | data | ls_globe"));
        *(int *)(s0 + 0x68) = FindResourceOfType3_1262E0(HashStringCRC32("mesh | data | ls_ring"));
        *(void **)(s0 + 0x6C) = 0;
        *(int *)(s0 + 0x70) = 0;
        *(int *)(s0 + 0x1C) = CreateSceneRoot198090(0);
        do {
            *(int *)(s0 + 0x18) = CreatePhysicsEnv115908(GetVideoModeField18150AB8());
            do {
                *(char **)(s0 + 0x6C) = v0;
            } while (0);
            *(void **)(v0 + 0xC) = (void *)&func_00136EC0__FP12UnkObj136EC0;
        } while (0);
    }
    return s0;
}

struct UnkObj134EB0
{
    char pad00[0x6C];
    TextObj *mText6C;       // 0x6C
    char pad70[0x0C];
    f32 mTimer7C;           // 0x7C
    char pad80[0x4A4];
    char mText524[0x100];   // 0x524
    char mText624[0x100];   // 0x624
    char mText724[0x100];   // 0x724
};

void DrawTimedMessage134EB0(UnkObj134EB0 *arg0)
{
    if (arg0->mTimer7C > 0.0f)
    {
        arg0->mText6C->mAlign00 &= ~0x22;
        TEXT_SET_POS(arg0->mText6C, 50.0f, 190.0f, 0.0f);
        f32 s = 0.7f;
        TEXT_SET_SCALE(arg0->mText6C, s, s, s);
        arg0->mText6C->mString30 = arg0->mText524;
        DrawText19B758(arg0->mText6C);
        TEXT_SET_POS(arg0->mText6C, 50.0f, 140.0f, 0.0f);
        TEXT_SET_SCALE(arg0->mText6C, s, s, s);
        arg0->mText6C->mString30 = arg0->mText624;
        DrawText19B758(arg0->mText6C);
        Vec3f *pos = (Vec3f *)&arg0->mText6C->mPos04;
        pos->x = 50.0f;
        pos->y = 90.0f;
        pos->z = 0.0f;
        f32 s2 = 0.6f;
        TEXT_SET_SCALE(arg0->mText6C, s2, s2, s2);
        arg0->mText6C->mString30 = arg0->mText724;
        DrawText19B758(arg0->mText6C);
    }
}

void func_00137FF0(float x, float y, float w, float h, float t)
{
    glDisable(0xB44);
    glDisable(0xB71);
    glDepthMask(0);
    glEnable(0xBE2);
    glEnable(0xDE1);
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glBindTexture(0xDE1, 0x3457ECF0);
    glBegin(5);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(w, 0.0f, 0.0f);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(0.0f, h, 0.0f);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(w, h, 0.0f);
    glEnd();
    glBindTexture(0xDE1, 0x5E5F18FF);
    glBegin(5);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(w, 0.0f, 0.0f);
    glTexCoord2f(0.0f, 1.0f - t);
    glVertex3f(0.0f, h * t, 0.0f);
    glTexCoord2f(1.0f, 1.0f - t);
    glVertex3f(w, h * t, 0.0f);
    glEnd();
    glPopMatrix();
    glEnable(0xB71);
    glDepthMask(1);
    glDisable(0xBE2);
    glDisable(0xDE1);
    glEnable(0xB44);
}

void func_00136C90(char *arg0, int arg1)
{
    struct Sub40 { f32 a, b, c, d, e, f; };
    *(int *)(arg0 + 4) = 0;
    *(int *)(arg0 + 8) = 0;
    *(int *)(arg0 + 0) = arg1;
    SplitWholeAndFraction1BDE60__Fi(arg0 + 0xC, 0.0f);
    do { *(f32 *)(arg0 + 0x14) = 0.016666668f; } while (0);
    *(int *)(arg0 + 0x24) = 0;
    for (u32 i = 0; i < 3; i++)
    {
        *(int *)(arg0 + 0x28 + i * 4) = 0;
    }
    Sub40 *s = (Sub40 *)(arg0 + 0x40);
    f32 z = 0.0f;
    *(int *)(arg0 + 0x18) = 0;
    s->a = z;
    *(int *)(arg0 + 0x1C) = 0;
    *(int *)(arg0 + 0x34) = 0;
    *(int *)(arg0 + 0x38) = 0;
    *(int *)(arg0 + 0x20) = 0;
    s->b = z;
    s->c = z;
    s->e = z;
    s->d = z;
    s->f = z;
    *(int *)(arg0 + 0x3C) = 0;
    *(int *)(arg0 + 0x5C) = 0;
    *(int *)(arg0 + 0x60) = 0;
    *(f32 *)(arg0 + 0x58) = z;
    *(int *)(arg0 + 0x64) = FindResourceOfType3_1262E0(HashStringCRC32("mesh | data | ls_globe"));
    *(int *)(arg0 + 0x68) = FindResourceOfType3_1262E0(HashStringCRC32("mesh | data | ls_ring"));
    *(int *)(arg0 + 0x6C) = 0;
    *(int *)(arg0 + 0x70) = 0;
}

void StepValueTowardLimit136BD0(f32 *arg0, f32 dt)
{
    f32 rate = arg0[3];
    arg0[4] += dt;
    f32 v = arg0[5] + rate * dt;
    arg0[5] = v;
    if (rate > 0.0f)
        arg0[5] = arg0[1] <? v;
    else
        arg0[5] = arg0[1] >? v;
}

#ifdef NON_MATCHING
// 0x00137BD8: 9/262 diffs (2 one-side-only) at glRotatef: 0.6108653f * 57.295776f order
void func_00137BD8(int arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    glDisable(0xB71); glDepthMask(0); f32 sx = 1.0f; f32 sy = 1.0f; glPushMatrix();
    glTranslatef(fparg0, fparg1, 0.0f);
    if (arg0 & 1) { sx = 1.33f; glRotatef(90.0f, 0.0f, 0.0f, 1.0f); } else { sy = 1.33f; }
    glEnable(0xDE1); glEnable(0xBE2);
    f32 w = 250.0f * sx; f32 sy62 = sy * 62.5f; f32 y0 = w * 0.625f; f32 t = sx * 31.25f; f32 hw = t * 0.5f;
    glColor4f(1.0f, 1.0f, 1.0f, 0.8f); glBindTexture(0xDE1, 0xAE9A9AA6);
    glBegin(5); glTexCoord2f(0.01f, 0.99f); glVertex3f((-0.5f * w), 0.0f, 0.0f); glTexCoord2f(0.99f, 0.99f); glVertex3f(0.0f, 0.0f, 0.0f); glTexCoord2f(0.01f, 0.01f); glVertex3f((-0.5f * w), sy62, 0.0f); glTexCoord2f(0.99f, 0.01f); glVertex3f(0.0f, sy62, 0.0f); glEnd();
    glBegin(5); glTexCoord2f(0.99f, 0.99f); glVertex3f(-0.0f, 0.0f, 0.0f); glTexCoord2f(0.01f, 0.99f); glVertex3f((w * 0.5f), 0.0f, 0.0f); glTexCoord2f(0.99f, 0.01f); glVertex3f(-0.0f, sy62, 0.0f); glTexCoord2f(0.01f, 0.01f); glVertex3f((w * 0.5f), sy62, 0.0f); glEnd();
    f32 a = fabsf(fparg3);
    if (0.5f >= a) glColor4f(1.0f, 1.0f, 1.0f - 2.0f * a, 0.8f); else glColor4f(1.0f, 1.0f - 2.0f * (a - 0.5f), 0.0f, 0.8f);
    glBindTexture(0xDE1, 0xE8CC775D); glTranslatef(0.0f, -y0, 0.0f);
    f32 deg = -(fparg3 * 0.6108653f);
    glRotatef(deg * 57.295776f, 0.0f, 0.0f, 1.0f);
    glBegin(5); glTexCoord2f(0.0f, 0.0f); glVertex3f((-hw), y0, 0.0f); glTexCoord2f(1.0f, 0.0f); glVertex3f(hw, y0, 0.0f); glTexCoord2f(0.0f, 1.0f); glVertex3f((-hw), (sy62 + y0), 0.0f); glTexCoord2f(1.0f, 1.0f); glVertex3f(hw, (sy62 + y0), 0.0f); glEnd();
    glDisable(0xDE1); glDisable(0xBE2); glPopMatrix(); glEnable(0xB71); glDepthMask(1);
}
#endif

#include "common/ftoi.h"
extern f32 data_0025E724;
extern f32 data_0025E728;
extern "C" f32 fmodf(f32, f32);
void SetViewport19AE48(int, int, int, int, int);
extern "C" void DrawScene19AB00(void *);
void func_001980E8(void *, f32);
void DrawModel196110(void *);
void DrawBegin19A640();
void DrawEnd19A6B0();

struct UnkVec1360F8
{
    f32 x, y, z;

    void Set(f32 a, f32 b, f32 c)
    {
        x = a;
        y = b;
        z = c;
    }
};

struct UnkCam1360F8
{
    char pad00[0x24];
    f32 mField24;
    f32 mField28;
};

struct UnkLight1360F8
{
    int mFlags00;
    UnkVec1360F8 mPos04;
    f32 mField10;
    UnkVec1360F8 mVec14;
    f32 mField20;
    UnkVec1360F8 mVec24;
    f32 mField30;
    UnkVec1360F8 mVec34;
};

struct UnkScene1360F8
{
    char pad00[0x74];
    UnkCam1360F8 *mCam74;
    UnkCam1360F8 mCam78;
    char padA4[0xC0 - 0xA4];
    f32 mColorC0[4];
    UnkLight1360F8 mLightD0;
};

struct UnkFade1360F8
{
    int mField00;
    f32 mEnd04;
    f32 mField08;
    f32 mSpeed0C;
    f32 mTime10;
    f32 mValue14;

    void Step(f32 dt)
    {
        mTime10 += dt;
        mValue14 += mSpeed0C * dt;
        if (mSpeed0C > 0.0f)
            mValue14 = mValue14 < mEnd04 ? mValue14 : mEnd04;
        else
            mValue14 = mValue14 > mEnd04 ? mValue14 : mEnd04;
    }
};

struct UnkObj1360F8
{
    char pad00[8];
    int mState08;
    char pad0C[8];
    f32 mDelta14;
    char pad18[4];
    UnkScene1360F8 *mScene1C;
    char pad20[0x20];
    UnkFade1360F8 mFade40;
    f32 mAngle58;
    int mField5C;
    int mTotal60;
    void *mModel64;
    void *mModel68;
};

static inline f32 Fraction1360F8(int left, int total)
{
    return 1.0f - (f32)left / (f32)total;
}

#ifdef NON_MATCHING
// 0x001360F8: 330 instructions against 332: the light and camera setup, and one int that goes through a general register.
// Tried: the setup inline, vectors with a setter, do-while(0) around each part, the bars as an inline function.
void func_001360F8(void *arg0)
{
    UnkScene1360F8 *scene;
    UnkObj1360F8 *self;
    UnkLight1360F8 *l;
    UnkCam1360F8 *cam;
    f32 done;
    self = (UnkObj1360F8 *)arg0;
    SetViewport19AE48((int)self->mScene1C, 0, 0, FloatToInt(data_0025E724), FloatToInt(data_0025E728));
    DrawScene19AB00(self->mScene1C);
    func_001980E8(self->mScene1C, self->mDelta14);
    if (self->mState08 != 2)
        return;
    scene = self->mScene1C;
    l = &scene->mLightD0;
    UnkVec1360F8 *pos;
    do {
        pos = &l->mPos04;
    } while (0);
    pos->z = 1.0f;
    pos->y = 0.0f;
    pos->x = 0.0f;
    l->mField10 = 0.0f;
    l->mVec24.y = l->mVec24.x = 1.0f;
    l->mVec24.z = 1.0f;
    l->mVec14.x = 0.0f;
    l->mVec14.y = 0.0f;
    do {
        l->mVec14.z = 0.0f;
        do {
            l->mVec34.x = 0.0f;
            l->mVec34.z = 0.0f;
        } while (0);
        l->mVec34.y = 0.0f;
    } while (0);
    l->mFlags00 |= ((1));
    self->mScene1C->mColorC0[0] = 0.0f;
    self->mScene1C->mColorC0[1] = 0.0f;
    self->mScene1C->mColorC0[2] = 0.0f;
    self->mScene1C->mColorC0[3] = 0.0f;
    cam = !(0 != self->mScene1C->mCam74) ? &self->mScene1C->mCam78 : self->mScene1C->mCam74;
    for (s8 gone = 0; gone < 0; gone++) ;
    do {
        cam->mField24 = 0.0f;
        cam->mField28 = 1.5707964f;
    } while (0);
    if (self->mModel64 && self->mModel68)
    {
        do
        {
            self->mAngle58 = fmodf(self->mAngle58 - 36.0f * self->mDelta14, 360.0f);
            glPushMatrix();
            glRotatef(self->mAngle58, 0.0f, 1.0f, 0.0f);
            DrawModel196110(self->mModel64);
            glPushMatrix();
            glPopMatrix();
            glRotatef(90.0f, 1.0f, 0.0f, 0.0f);
            DrawModel196110(self->mModel68);
            glPopMatrix();
        } while (0);
        done = Fraction1360F8(GetResourceRemaining1260A0(), self->mTotal60);
        glDisable(0xB71);
        glEnable(0xDE1);
        glEnable(0xBE2);
        glBindTexture(0xDE1, 0x3E786764);
        glBegin(5);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f);
        glVertex3f(-20.0f, -5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(1.0f, 1.0f);
        glVertex3f(20.0f, -5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(-20.0f, 5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(1.0f, 0.0f);
        glVertex3f(20.0f, 5.0f, 0.0f);
        glEnd();
        glBindTexture(0xDE1, 0xCFD2084A);
        glBegin(5);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(0.0f, 1.0f);
        glVertex3f(-20.0f, -5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, done);
        glTexCoord2f(done, 1.0f);
        glVertex3f(40.0f * done + -20.0f, -5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(-20.0f, 5.0f, 0.0f);
        glColor4f(1.0f, 1.0f, 1.0f, done);
        glTexCoord2f(done, 0.0f);
        glVertex3f(done * 40.0f + -20.0f, 5.0f, 0.0f);
        glEnd();
        glDisable(0xBE2);
        glDisable(0xDE1);
        glEnable(0xB71);
    }
    self->mFade40.Step(self->mDelta14);
    f32 alpha;
    alpha = self->mFade40.mValue14 > 0.0f ? self->mFade40.mValue14 : 0.0f;
    alpha = alpha < 1.0f ? alpha : 1.0f;
    DrawBegin19A640();
    glEnable(0xBE2);
    glColor4f(0.0f, 0.0f, 0.0f, alpha);
    glBegin(5);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glVertex3f(1000.0f, 0.0f, 0.0f);
    glVertex3f(0.0f, 1000.0f, 0.0f);
    glVertex3f(1000.0f, 1000.0f, 0.0f);
    glEnd();
    glDisable(0xBE2);
    DrawEnd19A6B0();
}
#endif

struct Level136A68
{
    char pad00[0x18CC];
    f32 mField18CC;
    char pad18D0[4];
    void (*mStart18D4)(int, void *);
};

struct Game136A68
{
    Level136A68 *mLevel00;
    char pad04[8];
    char mTimer0C[0x10];
    char *mScene1C;
    int mField20;
    char pad24[0x10];
    int mField34;
    int mField38;
    char pad3C[0x30];
    int mField6C;
};

void func_001BDE60(void *, f32);
int InitObj25E73C_1513F8();
void Nop138918(void *);
int CountResourcesOfType126168(int);
void func_00126198(int, void (*)(), void *);
int CreateLevelNode137230(void *, int, int, void *);
void SetupSceneLights137000(void *);
void func_00137730(UnkObj137730 *);
void *func_00142320(); // makes the object at 0x0025E5DC the first time and returns it
int CreateStaticEnvNode14CDC0(int);
void func_0014D2E0(int);
int CreateDynamicEnvNode14EB68(int);
void ClearNodeArrays1712D0();
void func_00198330(void *, int);
int CreateTextLog1B6218(int, int, int);

// 0x00136A68: starts the level: its timer, two pools for as many things as options 7 and 13 ask, and the level's own start function.
void StartLevel136A68(void *arg0)
{
    Game136A68 *game = (Game136A68 *)arg0;
    func_001BDE60(game->mTimer0C, 0.0f);
    func_00137730((UnkObj137730 *)arg0);
    int count = 10 > CountResourcesOfType126168(7) ? 10 : CountResourcesOfType126168(7);
    count = count > CountResourcesOfType126168(13) ? count : CountResourcesOfType126168(13);
    game->mField20 = CreateTextLog1B6218(20, 80, 20);
    Nop138918(arg0);
    game->mField38 = CreateStaticEnvNode14CDC0(count);
    game->mField34 = CreateDynamicEnvNode14EB68(count);
    ClearNodeArrays1712D0();
    func_00126198(13, (void (*)())CreateLevelNode137230, arg0);
    func_0014D2E0(game->mField38);
    func_00198330(game->mScene1C, InitObj25E73C_1513F8());
    SetupSceneLights137000(arg0);
    do { *(f32 *)(game->mScene1C + 0x70) = game->mLevel00->mField18CC; } while (0);
    func_00142320();
    if (game->mLevel00->mStart18D4 != 0)
    {
        do { game->mLevel00->mStart18D4(game->mField6C, arg0); } while (0);
    }
}

extern "C" {
void func_00138648__Fifffff(int, f32, f32, f32, f32, f32);
int GetField98__12UnkObj12F188(void *);
const char *GetText151D40__FUs(u16);
int GetFieldC4At12F1E0__12UnkObj12F1E0i(void *, int);
f32 *func_0012F258__FPvi(void *, int);
void DrawGoal1393F8(void *);
void func_0013ABD8__FP12UnkObj13ABD8(void *);
int func_00155740__Fv();
int func_00155A28__Fv();
void DrawSlidingNumber187A28__FP12UnkObj187A28(void *);
f32 fmodf(f32, f32);
}

#define HUD(type, off) (*(type *)((char *)arg1 + (off)))
#define HUD_TEXT HUD(TextObj *, 0x6C)
#define CTX(off) (*(int *)((char *)gGameCtx262250 + (off)))

struct UnkHud135000
{
    char pad00[0x80];
    int mPlayer80;       // 0x80
    int mPoints84;       // 0x84
    int mLetters88[4];   // 0x88: how many letters each player has
};

void func_00135000(int arg0, void *arg1);
void func_001328C8();

#ifdef NON_MATCHING
// 0x00135000: 18 lines of 628 differ: the order of the arguments of the three HUD_TIME calls and of the two sprintf.
void func_00135000(int arg0, void *arg1)
{
// forms
#define HUD_CENTER() do { HUD_TEXT->mAlign00 |= 2; } while (0)
#define HUD_SCALE(x, y, z) do { f32 s_ = x; HUD_TEXT->mScale1C.Set(s_, s_, z); } while (0)
#define HUD_SCALE1(s) do { f32 s_ = s; HUD_TEXT->mScale1C.Set(s_, s_, s_); } while (0)
#define HUD_POS(x, y, z) TEXT_SET_POS(HUD_TEXT, x, y, z)
#define HUD_SCALE5(x, y, z) HUD_TEXT->mScale1C.Set(x, y, z)
#define HUD_POS5(x, y, z) HUD_TEXT->mPos04.Set(x, y, z)
#define HUD_TIME(x, y, r, g, b) do { f32 y_ = y; f32 r_ = r; f32 g_ = g; f32 b_ = b; func_00138648__Fifffff(FloatToInt(time->JoinWholeAndFraction1BDCE8()), x, y_, r_, g_, b_); } while (0)
// end
    DrawBegin19A640();
    glDisable(0xB71);
    switch (HUD(int, 0))
    {
    case 10:
    case 11:
    case 12:
    case 15:
        break;
    default:
        DrawTimedMessage134EB0((UnkObj134EB0 *)arg1);
        if (CTX(0x18) == 0)
        {
            DrawSlidingNumber187A28__FP12UnkObj187A28(HUD(void *, 0x108));
            DrawSlidingNumber187A28__FP12UnkObj187A28(HUD(void *, 0x10C));
            DrawSlidingNumber187A28__FP12UnkObj187A28(HUD(void *, 0x110));
        }
        if (HUD(f32, 0x68) > 0.0f)
        {
            HUD_CENTER();
            HUD_POS(500.0f, 800.0f, 0.0f);
            HUD_SCALE1(0.6f);
            HUD_TEXT->mString30 = (char *)arg1 + 0x124;
            DrawText19B758(HUD_TEXT);
        }
        if (HUD(f32, 0x70) > 0.0f)
        {
            HUD_CENTER();
            HUD_POS(500.0f, 700.0f, 0.0f);
            HUD_SCALE1(0.75f);
            HUD_TEXT->mString30 = (char *)arg1 + 0x224;
            DrawText19B758(HUD_TEXT);
        }
        if (HUD(f32, 0x74) > 0.0f)
        {
            HUD_CENTER();
            HUD_POS(500.0f, 600.0f, 0.0f);
            HUD_SCALE1(1.0f);
            HUD_TEXT->mString30 = (char *)arg1 + 0x324;
            DrawText19B758(HUD_TEXT);
            HUD_POS(500.0f, 530.0f, 0.0f);
            HUD_SCALE(0.8f, 0.8f, 1.0f);
            HUD_TEXT->mString30 = (char *)arg1 + 0x424;
            DrawText19B758(HUD_TEXT);
        }
        if (func_00155740__Fv() != 0 && HUD(int, 0) == 4)
        {
            UnkObj1BDCE8 *time = (UnkObj1BDCE8 *)((char *)arg1 + 0x20);
            if (time->JoinWholeAndFraction1BDCE8() > 0.0f)
            {
                if (time->JoinWholeAndFraction1BDCE8() > 3570.0f)
                {
                    HUD_CENTER();
                    HUD_POS(500.0f, 750.0f, 0.0f);
                    HUD_SCALE1(1.0f);
                    do { HUD_TEXT->mString30 = GetText151D40__FUs(0x1CC); } while (0);
                    if (fmodf(time->JoinWholeAndFraction1BDCE8(), 0.5f) > 0.25f)
                    {
                        HUD_TEXT->mColor28 = 0x80191980;
                        HUD_TIME(500.0f, 860.0f, 1.0f, 0.2f, 0.2f);
                    }
                    else
                    {
                        HUD_TEXT->mColor28 = 0x80808080;
                        HUD_TIME(500.0f, 860.0f, 1.0f, 1.0f, 1.0f);
                    }
                    DrawText19B758(HUD_TEXT);
                }
                else
                {
                    HUD_TIME(500.0f, 860.0f, 1.0f, 1.0f, 1.0f);
                }
            }
            else
            {
                func_00138648__Fifffff(0, 500.0f, 860.0f, 1.0f, 1.0f, 1.0f);
            }
        }
        if (CTX(0) == 5)
        {
            char line[0x80];
            do { HUD_TEXT->mAlign00 &= ~2; } while (0);
            char letters[0x40];
            HUD_TEXT->mScale1C.Set(0.7f, 0.7f, 1.0f);
            HUD_POS5(50.0f, 930.0f, 0.0f);
            sprintf(line, GetText151D40__FUs(0x81), HUD(int, 0x80) + 1);
            while (1) { break; }
            HUD_TEXT->mString30 = line;
            DrawText19B758(HUD_TEXT);
            if (HUD(int, 0x84) >= 0)
            {
                HUD_POS5(50.0f, 880.0f, 0.0f);
                HUD_SCALE5(0.6f, 0.7f, 1.0f);
                sprintf(line, GetText151D40__FUs(0x83), HUD(int, 0x84));
                do {
                    HUD_TEXT->mString30 = line;
                } while (0);
                DrawText19B758(HUD_TEXT);
            }
            strcpy(letters, GetText151D40__FUs(0x82));
            for (int i = ((UnkHud135000 *)arg1)->mLetters88[HUD(int, 0x80)]; i < func_00155A28__Fv(); i++)
            {
                letters[i] = '-';
            }
            HUD_POS5(50.0f, 830.0f, 0.0f);
            HUD_SCALE5(0.7f, 0.7f, 1.0f);
            do { HUD_TEXT->mString30 = letters; } while (0);
            DrawText19B758(HUD_TEXT);
        }
        if (CTX(0x18) == 1 && *(int *)(*HUD(char **, 8) + 0x1880))
        {
            f32 left;
            f32 bottom;
            if (CTX(0) == 5 || CTX(0x1C) == 1)
            {
                left = 50.0f;
                bottom = 581.42224f;
            }
            else
            {
                left = 400.0f;
                bottom = 461.42224f;
            }
            f32 aspect = 1.2444444f;
            glDisable(0xB71);
            glDisable(0xB44);
            glEnable(0xBE2);
            glEnable(0xDE1);
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
            glBindTexture(0xDE1, *(int *)(*HUD(char **, 8) + 0x1880));
            glBegin(5);
            glTexCoord2f(0.0f, 1.0f);
            glVertex3f(left, bottom, 0.0f);
            glTexCoord2f(1.0f, 1.0f);
            glVertex3f(left + 256.0f, bottom, 0.0f);
            glTexCoord2f(0.0f, 0.0f);
            glVertex3f(left, bottom + 318.57776f, 0.0f);
            glTexCoord2f(1.0f, 0.0f);
            glVertex3f(left + 256.0f, bottom + 318.57776f, 0.0f);
            glEnd();
            for (int i = 0; i < GetField98__12UnkObj12F188(HUD(void *, 0x14)); i++)
            {
                if (GetFieldC4At12F1E0__12UnkObj12F1E0i(HUD(void *, 0x14), i) != 0)
                {
                    glBindTexture(0xDE1, 0xC1BF4F4D);
                }
                else if (!i)
                {
                    glBindTexture(0xDE1, 0x5FB01A72);
                }
                else
                {
                    glBindTexture(0xDE1, 0x181060A2);
                }
                f32 x = (func_0012F258__FPvi(HUD(void *, 0x14), i)[2] + *(f32 *)(*HUD(char **, 8) + 0x1874)) * *(f32 *)(*HUD(char **, 8) + 0x187C) + left;
                f32 y = (func_0012F258__FPvi(HUD(void *, 0x14), i)[0] + *(f32 *)(*HUD(char **, 8) + 0x1878)) * *(f32 *)(*HUD(char **, 8) + 0x187C) * aspect + bottom;
                glBegin(5);
                glTexCoord2f(0.0f, 0.0f);
                glVertex3f(x - 8.0f, y + 8.0f, 0.0f);
                glTexCoord2f(1.0f, 0.0f);
                glVertex3f(x + 8.0f, y + 8.0f, 0.0f);
                glTexCoord2f(0.0f, 1.0f);
                glVertex3f(x - 8.0f, y - 8.0f, 0.0f);
                glTexCoord2f(1.0f, 1.0f);
                glVertex3f(x + 8.0f, y - 8.0f, 0.0f);
                glEnd();
            }
            glDisable(0xDE1);
            glDisable(0xBE2);
            glEnable(0xB44);
            glEnable(0xB71);
        }
        break;
    case 2:
    case 9:
        DrawTimedMessage134EB0((UnkObj134EB0 *)arg1);
        DrawGoal1393F8(HUD(void *, 0x78));
        break;
    case 6:
        func_0013ABD8__FP12UnkObj13ABD8(HUD(void *, 0xBC));
        break;
    }
    glEnable(0xB71);
    DrawEnd19A6B0();
}

#endif

extern "C" {
void Action12D398__Fv();
int Action1830A0__Fi(int);
void AddTailIf1982F0__Fii(int, int);
int CreateAimGrSceneObj103220__Fi(void *);
int CreateTextObj198E48__FPvPCcfff(int, const char *, f32, f32, f32);
int FindFont1264A8__FPCc(const char *);
int GetField28__6Player(int);
int GetPlayer12F248__12UnkObj12F248i(int, int);
int Method1879D0__12UnkObj1879D0iffff(void *, int, f32, f32, f32, f32);
void SetField20FromOneBased11F568__9ObjCamerai(int, int);
void *__builtin_new(unsigned int);
void *func_00101D08__FPcf(void *, f32);
void func_00102D68__FPvii(void *, void *, int);
int FindElemOfKind2102DF8__FP12UnkObj102DF8(void *);
void *func_0010C278__FPvPiisiii(void *, void *, int, u16, int, int, int);
void SetPartsField38_11F6A0__FP14UnkOwner11F6A0f(int, f32);
char *SelectNodeOfField28_123208__6Player(int);
void func_00126620__Fiiii(int, void *, void *, int);
int func_0012E0E0__Fiiif(int, int, int, f32);
void CreateMgr12EAA0__Fv();
int CreateSceneNodeF0_12F4E0__Fv();
void func_00130B70__FPci(void *, int);
void CreateAIScooterRider130D98__FP12UnkObj131490i(void *, int);
void CreateLevelEntry131018__FPci(void *, int);
void func_001311B0__FPci(void *, int);
int InitGoalScreen138B30__FPci(void *, void *);
u8 *SetupTransformation1399F8__FPcT0ii(void *, int, int, int);
int func_0013FA80__FPc(void *);
f32 func_00152B58__Fv();
void ClearLevelArr1041551C0__Fv();
int IsNotMode4Or5155808__Fv();
int func_00155988__Fv();
int IsNotMode1Or21559D0__Fv();
int GetKind1LevelTable2A2C98156050__Fv();
void CreateQuadArrayList168CD8__Fv();
void InitSceneLights197F60(void *);
void AddSceneEntryKey7F_1983F0__FP13UnkList1986D8ii(void *, void *, void *);
int printf(const char *, ...);
void srand__Fi(int);
int strcmp(const char *, const char *);
char *strcpy(char *, const char *);
extern char SetFlag114__12UnkObj135A50[];
extern char SetFlagC4__12UnkObj135A50[];
extern char SetFlagC8__12UnkObj135A50[];
extern char SetFlagCC__12UnkObj135A50[];
extern f32 gMaxFrameRate25E72C;
}

struct UnkNode134678
{
    char mName00[0x20];
    char mDef20[0x24];
    u16 mKind44 : 4;
    u16 mRest44 : 12;
    u16 mField46;
    char mPad48[0x10];
};

struct UnkLevelData134678
{
    char mPad00[0xD74];
    UnkNode134678 mNodes[0x20];
};

struct UnkLevel134678
{
    UnkLevelData134678 *mData00;
    char mPad04[0x18];
    int mField1C;
    char mPad20[0x14];
    int mField34;
    int mField38;
};

struct UnkLights134678
{
    char mPad00[0xC0];
    f32 mRed;
    f32 mGreen;
    f32 mBlue;
    f32 mAlpha;
};

struct UnkLevelDef134678
{
    char mPad00[0xC];
    f32 mScale0C;
    char mName10[1];
};

struct UnkDef134678
{
    char mPad00[0xC];
    int mModel0C;
};

struct UnkAim134678
{
    char mPad00[0x24];
    int mFlags24;

    void SetFlag1() { mFlags24 |= 1; }
};

struct UnkObj134678_BC
{
    u8 mLow : 6;
    u8 mBit6 : 1;
    u8 mBit7 : 1;

    int IsBit6Clear() const { return !mBit6; }
};

struct UnkView134678
{
    char mPad00[0x38];
    f32 mField38;
};

struct UnkTask134678
{
    char mPad00[0x8];
    void (*mUpdate08)();
    void (*mField0C)();
};

struct UnkGame134678
{
    int mField00;
    int mField04;
    UnkLevel134678 *mLevel08;
    UnkAim134678 *mAim0C;
    int mField10;
    int mPlayers14;
    char *mField18;
    UnkLights134678 *mField1C;
    char mTimer20[0x8];
    UnkLevelDef134678 *mDef28;
    int mField2C;
    f32 mField30;
    char mPad34[0x4];
    int mField38;
    char mName3C[0x20];
    int mField5C;
    int mField60;
    int mField64;
    int mField68;
    int mField6C;
    int mField70;
    int mField74;
    int mField78;
    f32 mField7C;
    int mField80;
    int mField84;
    int mField88[10];
    int mFieldB0;
    int mFieldB4;
    int mFieldB8;
    UnkObj134678_BC *mFieldBC;
    int mFieldC0;
    int mFieldC4;
    int mFieldC8;
    int mFieldCC;
    int mFieldD0[5];
    int mFieldE4;
    int mFieldE8[5];
    int mFieldFC;
    int mField100;
    int mField104;
    int mField108;
    int mField10C;
    int mField110;
    int mField114;
    int mField118;
    int mField11C;
    int mField120;
    char mField124[0x100];
    char mField224[0x100];
    char mField324[0x100];
    char mField424[0x100];
};

// Starts a level: the object of the game, its text and lights, the events of the scripts, the players and the nodes of the level.
extern "C" void func_00134678__Fv(char *arg0, char *arg1)
{
    UnkGame134678 *game = (UnkGame134678 *)arg1;
    UnkTask134678 *task = (UnkTask134678 *)arg0;
    *(int *)&game->mField7C = 0;
    game->mField2C = 0;
    game->mField38 = 0;
    game->mField60 = 0;
    game->mFieldC0 = 0;
    game->mField114 = 0;
    game->mField118 = 0;
    game->mField11C = 0;
    game->mFieldB8 = 1;
    game->mFieldB4 = -1;
    game->mField5C = -1;
    game->mFieldB0 = -1;
    game->mField30 = 1.0f;
    func_001BDE60(game->mTimer20, game->mField7C);
    game->mFieldC4 = 0;
    game->mFieldC8 = 0;
    game->mFieldCC = 0;
    game->mFieldE4 = 0;
    for (int i = 0; i < 5; i++)
    {
        game->mFieldD0[i] = 0;
        game->mFieldE8[i] = 0;
    }
    ClearLevelArr1041551C0__Fv();
    gMaxFrameRate25E72C = func_00152B58__Fv();
    game->mField6C = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
    func_00126620__Fiiii(HashStringCRC32("objective_switch"), game, (void *)func_001359D0, 0);
    func_00126620__Fiiii(HashStringCRC32("objective_trick"), game, SetFlagC4__12UnkObj135A50, 0);
    func_00126620__Fiiii(HashStringCRC32("objective_geomod"), game, SetFlagC8__12UnkObj135A50, 0);
    func_00126620__Fiiii(HashStringCRC32("geomod_done"), game, (void *)SetSlotByKey135A70, 0);
    func_00126620__Fiiii(HashStringCRC32("transmitter_done"), game, SetFlagCC__12UnkObj135A50, 0);
    func_00126620__Fiiii(HashStringCRC32("add_time"), game, (void *)AdvanceTimer135AE8, 0);
    func_00126620__Fiiii(HashStringCRC32("bonus_completed"), game, SetFlag114__12UnkObj135A50, 0);
    func_00126620__Fiiii(HashStringCRC32("unlocklunarlander"), game, (void *)Action1562E8, 0);
    game->mField18 = (char *)CreateSceneRoot198090(0);
    AddSceneEntryKey7F_1983F0__FP13UnkList1986D8ii(game->mField18, (void *)func_00135000, game);
    game->mField1C = (UnkLights134678 *)CreateSceneRoot198090(0);
    do
    {
        game->mField1C->mRed = 0.5f;
        game->mField1C->mGreen = 0.5f;
        game->mField1C->mBlue = 0.5f;
    } while (0);
    game->mField1C->mAlpha = 1.0f;
    InitSceneLights197F60(game->mField1C);
    AddSceneEntryKey7F_1983F0__FP13UnkList1986D8ii(game->mField1C, (void *)func_001360C0, game);
    game->mDef28 = (UnkLevelDef134678 *)FindPickupDef("level");
    if (game->mDef28)
    {
        if (game->mDef28->mName10[0])
            strcpy(game->mName3C, game->mDef28->mName10);
        else
            game->mName3C[0] = 0;
    }
    game->mField00 = 0;
    game->mField04 = 0;
    CreateMgr12EAA0__Fv();
    CreateQuadArrayList168CD8__Fv();
    game->mPlayers14 = CreateSceneNodeF0_12F4E0__Fv();
    game->mField10 = func_0012E0E0__Fiiif(game->mLevel08->mField34, game->mLevel08->mField38, game->mLevel08->mField1C, game->mDef28 ? game->mDef28->mScale0C : 0.75f);
    game->mField70 = 0;
    game->mField224[0] = 0;
    game->mField74 = 0;
    game->mField324[0] = 0;
    game->mField424[0] = 0;
    game->mField64 = 0;
    game->mField68 = 0;
    game->mField124[0] = 0;
    srand__Fi(100);
    if (IsNotMode4Or5155808__Fv())
    {
        game->mAim0C = (UnkAim134678 *)func_00101D08__FPcf(__builtin_new(0x2C), 1.0f);
        game->mAim0C->SetFlag1();
        int node = CreateAimGrSceneObj103220__Fi(game->mAim0C);
        AddTailIf1982F0__Fii(game->mLevel08->mField1C, node);
    }
    else
        game->mAim0C = 0;
    game->mField108 = Method1879D0__12UnkObj1879D0iffff(__builtin_new(0x28), 0x83CAEE07, 50.0f, 625.0f, 75.0f, 75.0f);
    game->mField10C = Method1879D0__12UnkObj1879D0iffff(__builtin_new(0x28), 0x9F10F67A, 50.0f, 525.0f, 75.0f, 75.0f);
    game->mField110 = Method1879D0__12UnkObj1879D0iffff(__builtin_new(0x28), 0x98D4A62B, 50.0f, 425.0f, 75.0f, 75.0f);
    game->mFieldFC = 0;
    game->mField100 = 0;
    game->mField104 = gGameCtx262250->mScooterPartsTotal488 % 20;
    do { task->mUpdate08 = func_001328C8; } while (0);
    do { task->mField0C = (void (*)())func_00134530; } while (0);
    if (gGameCtx262250->mMode00 == 5)
    {
        game->mField80 = 0;
        game->mField84 = -1;
        for (int i = 0; i < gGameCtx262250->mCount1C; i++)
            game->mField88[i] = 0;
    }
    else
    {
        int i;
        for (i = 0; i < gGameCtx262250->mCount1C; i++)
            func_001311B0__FPci(game, i);
        int p = GetPlayer12F248__12UnkObj12F248i(game->mPlayers14, 0);
        f32 fov = gGameCtx262250->mCount1C == 2 ? ((UnkView134678 *)SelectNodeOfField28_123208__6Player(p))->mField38 * 0.5f
                                                 : ((UnkView134678 *)SelectNodeOfField28_123208__6Player(p))->mField38;
        for (i = 0; i < GetField98__12UnkObj12F188((void *)game->mPlayers14); i++)
        {
            p = GetPlayer12F248__12UnkObj12F248i(game->mPlayers14, i);
            SetPartsField38_11F6A0__FP14UnkOwner11F6A0f(GetField28__6Player(p), fov);
            SetField20FromOneBased11F568__9ObjCamerai(GetField28__6Player(p), gGameCtx262250->mCount1C);
        }
        if (game->mAim0C)
        {
            for (u32 i = 0; i < 0x20; i++)
            {
                switch (game->mLevel08->mData00->mNodes[i].mKind44)
                {
                default:
                    printf("*** WARNING: unknown ai type found...\n");
                    break;
                case 0:
                    break;
                case 1:
                    if (func_00155988__Fv())
                        func_00130B70__FPci(game, i);
                    break;
                case 2:
                    if (IsNotMode1Or21559D0__Fv())
                        CreateAIScooterRider130D98__FP12UnkObj131490i(game, i);
                    break;
                case 3:
                    CreateLevelEntry131018__FPci(game, i);
                    break;
                case 4:
                    if (strcmp(game->mLevel08->mData00->mNodes[i].mName00, ""))
                    {
                        UnkDef134678 *def = (UnkDef134678 *)FindPickupDef(game->mLevel08->mData00->mNodes[i].mDef20);
                        int res = FindResourceOfType8_1263D0(def->mModel0C);
                        if (res)
                        {
                            void *obj = func_0010C278__FPvPiisiii(__builtin_new(0x140), def, res, game->mLevel08->mData00->mNodes[i].mField46, game->mPlayers14, game->mField10, game->mLevel08->mField38);
                            if (obj)
                                func_00102D68__FPvii(game->mAim0C, obj, 4);
                        }
                    }
                    break;
                }
            }
        }
    }
    if (game->mDef28)
        game->mField78 = InitGoalScreen138B30__FPci(__builtin_new(0x24), game->mDef28);
    else
        game->mField78 = InitGoalScreen138B30__FPci(__builtin_new(0x24), 0);
    game->mFieldBC = 0;
    if (Action1830A0__Fi(9) > 0 && game->mAim0C && FindElemOfKind2102DF8__FP12UnkObj102DF8(game->mAim0C))
    {
        game->mFieldBC = (UnkObj134678_BC *)SetupTransformation1399F8__FPcT0ii(__builtin_new(0x60), FindElemOfKind2102DF8__FP12UnkObj102DF8(game->mAim0C), GetKind1LevelTable2A2C98156050__Fv(), gGameCtx262250->mLevel14 == 6);
        if (!game->mFieldBC->IsBit6Clear())
        {
            if (game->mFieldBC)
                func_00139FB8(game->mFieldBC, 3);
            game->mFieldBC = 0;
        }
    }
    game->mField120 = func_0013FA80__FPc(__builtin_new(0xC));
    Action12D398__Fv();
}
#undef HUD
#undef HUD_TEXT
#undef CTX

#include "game/Pickup.h"

extern "C" {
int GetGoalDone155070__Fii(int, int);
int GetScooterPart1560F0__Fi(int);
void func_0014DCF0__FP12UnkMgr14F298Pii(void *, void *, void *);
void func_0014DE38(void *, void *, void *);
void func_0014EDD8__FP12UnkObj14EDD8iP12UnkArg14EDD8i(void *, void *, int, int);
void func_0014F298__FP12UnkMgr14F298Pii(void *, void *, void *);
void AppendNewEntry14F3D0__FPvPci(void *, void *, void *);
void AddPoolObject14F4B0__FP12UnkMgr14F4B0Pii(void *, void *, void *);
void func_0014F778__FPciii(void *, void *, void *, int);
void func_0014F858__FP12UnkObj14EDD8iii(void *, void *, void *, int);
void func_0014F960__FPciPC5Vec3fi(void *, void *, void *, int);
void func_0014FA38__FP12UnkObj14FA38ii(void *, void *, void *);
void func_0014FA78__FP12UnkObj14FA78P12UnkVec14FA78(void *, void *);
int IsNormalLevelNot7_155460__Fv();
int func_001558A8__Fv();
int IsNormalLevelMode1558F0__Fv();
void AddNodePosition170BF8__FPv(void *);
int func_001B0960__FPv(void *);
}

// Creates the object of a node of the level. The names of the special ones are CRC-32 values of a lower-case word: "psys" 0x2B3D4BB0,
// "halo" 0x8286F985, "bgm" 0xADAD26D9, "health" 0xCEDA2313, "scooter" 0x43D2208B, "transmitter" 0xB55559ED, "restart" 0xE7F92207,
// "speed", "spin", "jump", "balance", "timer". The shape of the search tree shows two more names that do nothing, one between
// 0x84D74EF6 and 0xA7B30616 and one after 0xF75E5E50. They leave no other trace: any value in those ranges gives the same code.
int CreateLevelNode137230(void *arg0Void, int arg1, int arg2, void *arg3Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg3 = (char *)arg3Void;
    switch (*(u32 *)(arg0 + 4))
    {
    case 0:
    {
        char *p14 = *(char **)(arg0 + 0x14);
        if (p14 != 0)
        {
            if (*(int *)(p14 + 0x28) & 1)
                AppendNewEntry14F3D0__FPvPci(*(void **)(arg3 + 0x38), arg0, p14);
            else
                func_0014F298__FP12UnkMgr14F298Pii(*(void **)(arg3 + 0x34), arg0, p14);
        }
        break;
    }
    case 10:
    {
        void *p14 = *(void **)(arg0 + 0x14);
        if (p14 != 0)
        {
            u32 id = *(u32 *)(arg0 + 8);
            if (id == 0x3A3BEC8C || id == 0xA332BD36 || id == 0xD4358DA0)
            {
                if (GetGoalDone155070__Fii(5, gGameCtx262250->mLevel14) == 0)
                    func_0014DCF0__FP12UnkMgr14F298Pii(*(void **)(arg3 + 0x34), arg0, p14);
            }
            else
            {
                func_0014DCF0__FP12UnkMgr14F298Pii(*(void **)(arg3 + 0x34), arg0, p14);
            }
        }
        break;
    }
    case 2:
    {
        void *p14 = *(void **)(arg0 + 0x14);
        if (p14 != 0)
            AddPoolObject14F4B0__FP12UnkMgr14F4B0Pii(*(void **)(arg3 + 0x38), arg0, p14);
        break;
    }
    case 1:
    {
        void *p14 = *(void **)(arg0 + 0x14);
        if (p14 != 0)
            func_0014DE38(*(void **)(arg3 + 0x38), arg0, p14);
        break;
    }
    case 4:
    {
        switch (*(u32 *)(arg0 + 8))
        {
        case 0xB929120E:
            func_0014F960__FPciPC5Vec3fi(*(void **)(arg3 + 0x38), arg0 + 0x24, arg0 + 0x18, *(int *)arg0);
            break;
        case 0x2B3D4BB0:
            func_0014F778__FPciii(*(void **)(arg3 + 0x38), arg0 + 0x24, arg0 + 0x18, *(int *)arg0);
            break;
        case 0xF75E5E50:
            func_0014F858__FP12UnkObj14EDD8iii(*(void **)(arg3 + 0x38), arg0 + 0x24, arg0 + 0x18, *(int *)arg0);
            break;
        case 0x8286F985:
            func_0014EDD8__FP12UnkObj14EDD8iP12UnkArg14EDD8i(*(void **)(arg3 + 0x34), arg0 + 0x18, func_001B0960__FPv(arg0), *(int *)arg0);
            break;
        case 0x6C23501E:
            func_0014FA78__FP12UnkObj14FA78P12UnkVec14FA78(*(void **)(arg3 + 0x38), arg0 + 0x18);
            break;
        case 0xADAD26D9:
            if (IsNormalLevelNot7_155460__Fv() != 0 && GetGoalDone155070__Fii(6, gGameCtx262250->mLevel14) == 0)
                new BGMPickup((PickupSpawnInfo *)arg0);
            break;
        case 0xCEDA2313:
            if (func_001558A8__Fv() != 0)
                new HealthPickup((PickupSpawnInfo *)arg0);
            break;
        case 0x43D2208B:
            if (IsNormalLevelMode1558F0__Fv() != 0 && GetScooterPart1560F0__Fi(*(int *)(arg0 + 0x10)) == 0)
                new ScooterPickup((PickupSpawnInfo *)arg0);
            break;
        case 0xB55559ED:
            if (IsNormalLevelNot7_155460__Fv() != 0)
                GetGoalDone155070__Fii(5, gGameCtx262250->mLevel14);
            break;
        case 0xE7F92207:
            AddNodePosition170BF8__FPv(arg0);
            break;
        case 0xF26FEF6:
            new SpeedPickup((PickupSpawnInfo *)arg0);
            break;
        case 0x120A248F:
            new SpinPickup((PickupSpawnInfo *)arg0);
            break;
        case 0xA7B30616:
            new JumpPickup((PickupSpawnInfo *)arg0);
            break;
        case 0xACF41FFE:
            new BalancePickup((PickupSpawnInfo *)arg0);
            break;
        case 0x6AD0DE1A:
            new TimerPickup((PickupSpawnInfo *)arg0);
            break;
        case 0x84D74EF6:
        case 0x2FC17303:
        case 0x22FA439A:
        case 0x90000000: // not the real value: see above
        case 0xFFFFFFFF: // not the real value: see above
            break;
        }
        break;
    }
    case 5:
    {
        void *p14 = *(void **)(arg0 + 0x14);
        if (p14 != 0)
            func_0014FA38__FP12UnkObj14FA38ii(*(void **)(arg3 + 0x38), arg0, p14);
        break;
    }
    case 7:
    {
        int *flags = (int *)(arg0 + 0x68);
        if (!(*flags & 2))
            ((UnkObj136D98 *)arg3)->PushBack3_136D98((int)flags);
        break;
    }
    case 3:
    case 6:
    case 8:
    case 9:
        break;
    }
    return 1;
}
