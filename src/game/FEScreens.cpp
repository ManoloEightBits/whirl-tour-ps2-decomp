#pragma implementation "FEMovSub198.h"
#include "common/libc.h"
#include "game/GL.h"
#include "game/FEScreen.h"
#include "game/GameCtx.h"
#include "game/SoundEffect.h"

// FEPlaylistScreen reads the context through this (a fresh load each time).
static inline GameCtx *GetGameCtx()
{
    extern GameCtx *gGameCtx262250;
    return gGameCtx262250;
}

extern const int gOptionsMenuIds2627A8[];
extern const int gOptionsMenuKinds2627C8[];
extern const int gAudioMenuIds2627E8[];
extern const int gAudioMenuKinds262800[];
extern const int gTwoPlayerMenuIds262818[];
extern const int gTwoPlayerMenuKinds262828[];

extern const int gMonsterMenuIds259F10[];
extern int gMovCreditData282F68[];

void *FindFont1264A8(const char *name);
void Release198F38(void *);
void CleanupDialog1309E0(void *);
u32 HashStringCRC32(const char *str);
void PlaySoundCRC141520(u32 crc);
void DrawBegin19A640();
void DrawEnd19A6B0();
void func_00158330(void *, int);
int TrySetState1_1586D0(void *);
int StartSaveRequest158790(void *, int, int, int, int);
int IsIdle158860(void *);
int func_001433F8(void *);
void StopStream143170(void *, int);
void *PlayVagStream143100(const char *, int);
void SetStreamVolume1432A0(void *, f32);
void StopSoundStream143270(void *);
void Destroy11A820(void *);
int func_0011A470(void *);
int func_0011A570(void *);
void QueueAnimById11A3E0(void *, int);
void UpdateAnimModel119210(void *, f32);
void ActionMemFree191E40(void *);
void PhysicsRelease1F3A70(void *);
void MemFree1BD978(void *);
void *CreateTextObjList192130(int, f32, int, void *, void *);
void *CreateObjStat113FA0();
void DeleteMovieTextures197200(void *);
void DestroyFrameList192248(void *);
const int *GetLevelMenuIds155228();
const char *GetText151D40(u16 id);
char *StrCat151D70(char *dst, const char *src);
void ResetGameProgress152770(const char *);
void *CreateDialog130960(int, int, int, void *, int);
int UpdateDialog130760(void *, FEPad *, int);
extern "C" void SetField18__12UnkObj130AC0i(void *, int);
extern "C" void SetField1C__12UnkObj130AC0i(void *, int);
int func_00158710(void *, FELoadSlot *, int);
extern "C" int StartLoadRequest158810__FP12UnkObj158860i(void *, int);
extern int data_00262788;
void *FindResourceOfType3_1262E0(int);
void *FindResourceOfType0_126280(int id);
void DrawAnimModel119560(void *actor, int, int);
void PlaceCameraAndBuildMatrices191F80(void *cam, Mat4x4f *view, Mat4x4f *m);
void func_00191FD0(void *cam, Mat4x4f *proj);
void SetAllEntries196430(void *model, void *tex);
const int *GetCharacterTextIds155F30();
int GetPlayerPadIndex155FC8(int);
const int *GetScooterTextIds1561C8();
f32 GetVersusTime154EA8(int index);
void func_00196E38(void *movie);
void func_00192350(void *credits);
f32 Sin1B1910(f32 x);
void func_00121428(void *stats, TextObj *text, const char *title, f32 x, f32 y, f32, f32, f32, f32, f32, f32,
                   f32, f32, f32, f32);
void DrawModel196110(void *model);
extern FEPad *gFEPads2659A0[4];
UnkRes126250 *FindResourceOfType13126250(int);
int GetLevelGoals1550D8(int level);
int GetGoalsToUnlock155130();
int IsRaceWon155310(int level);
int GetLevelScooters156118(int level);
void func_00158140(void *, void *, int, int, f32, f32);
void SaveOptions156200();
void SetPlayerScooter155F40(int, int, int);
void DestroySoundEffect141950(void *, int);
void SetPlayerCharacter155ED0(int, int, int);

// The background of the memory card screen: two triangles in four colours.
void DrawMcBackground113BD0()
{
    f32 c0[3] = {0.4f, 0.6f, 1.0f};
    f32 c1[3] = {0.2f, 0.4f, 1.0f};
    f32 c2[3] = {0.4f, 0.6f, 1.0f};
    f32 c3[3] = {0.6f, 0.8f, 1.0f};
    glBegin(GL_TRIANGLE_STRIP);
    glColor3fv(c0);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glColor3fv(c1);
    glVertex3f(1000.0f, 0.0f, 0.0f);
    glColor3fv(c3);
    glVertex3f(0.0f, 1000.0f, 0.0f);
    glColor3fv(c1);
    glVertex3f(1000.0f, 0.0f, 0.0f);
    glColor3fv(c2);
    glVertex3f(1000.0f, 1000.0f, 0.0f);
    glColor3fv(c3);
    glVertex3f(0.0f, 1000.0f, 0.0f);
    glEnd();
}

// 1. FEMcScreen
FEMcScreen::FEMcScreen(FEOwner *owner, int mode, void *mc)
    : FEScreen(0, 3, owner)
{
    mMc16C = mc;
    mState168 = 900;
    mField164 = 0;
    mMode170 = mode;
    if (mode == 100 || mode == 200)
        mState168 = mode;
}

FEMcScreen::~FEMcScreen()
{
}

void FEMcScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    switch (mState168)
    {
    case 100:
        if (TrySetState1_1586D0(mMc16C))
            AdvanceState168();
        break;
    case 200:
        if (StartSaveRequest158790(mMc16C, gGameCtx262250->mSlot04, 0, 0, 0))
            AdvanceState168();
        break;
    case 101:
    case 201:
        if (IsIdle158860(mMc16C))
            mState168 = 900;
        break;
    case 900:
        mField164 = 1;
        break;
    }
}

void FEMcScreen::VirtSlot3()
{
    DrawBegin19A640();
    glDisable(GL_CULL_FACE);
    glDisable(GL_DEPTH_TEST);
    if (mMode170 != 200)
        DrawMcBackground113BD0();
    func_00158330(mMc16C, 1);
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_CULL_FACE);
    DrawEnd19A6B0();
}

int FEMcScreen::VirtSlot7()
{
    return mField164;
}

// 2. FEMonsterScreen
FEMonsterScreen::FEMonsterScreen(FEOwner *owner)
    : FEScreen(0x69, 2, owner)
{
    CreateMenuA(gMonsterMenuIds259F10, 3);
    mField40 = 1;
    mText164 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
}

FEMonsterScreen::~FEMonsterScreen()
{
    Release198F38(mText164);
}

void FEMonsterScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    if (gGameCtx262250->mCount1C >= 2)
        mMenu0C->EnableItem(0);
    else
        mMenu0C->DisableItem(0);
    if (gGameCtx262250->mCount1C < 10)
        mMenu0C->EnableItem(1);
    else
        mMenu0C->DisableItem(1);
    if (gGameCtx262250->mCount1C > 0)
        mMenu0C->EnableItem(2);
    else
        mMenu0C->DisableItem(2);
    if (mMenu0C->mState1C != 0 && mMenu0C->mSelected0C == 2)
    {
        gGameCtx262250->mCount1C--;
        mMenu0C->mState1C = 0;
    }
}

#ifdef NON_MATCHING
// 117 of 131 instructions differ: the game keeps two copies of gGameCtx262250's address (the loop test
// has its own) and all four constants (150, 350, 750, 50) in registers, which takes two more saved
// registers than this; loop forms (for/while, the max as if or ternary) and the text macros did not
// change it.
// Lists the last (up to) six entries: number, score (GetPlayerPadIndex155FC8) and name, 50 units apart.
void FEMonsterScreen::VirtSlot3()
{
    f32 y;
    s8 n;
    char number[0x40];
    char score[0x40];

    FEScreen::VirtSlot3();
    y = 530.0f;
    DrawBegin19A640();
    mText164->mScale1C.Set(0.6f, 0.65f, 1.0f);
    do {
        do {
            mText164->mColor28 = 0x80808080;
        } while (0);
    } while (0);
    n = gGameCtx262250->mCount1C - 6;
    for (int i = n >= 0 ? n : 0; i < gGameCtx262250->mCount1C; i++)
    {
        sprintf(number, GetText151D40(0x6B), i + 1);
        __typeof__(y) tmp1 = y;
        sprintf(score, GetText151D40(0x6C), GetPlayerPadIndex155FC8(i) + 1);
        mText164->mPos04.Set(150.0f, y, 0.0f);
        mText164->mString30 = number;
        DrawText19B758(mText164);
        mText164->mPos04.Set(350.0f, tmp1, 0.0f);
        do {
            mText164->mString30 = score;
        } while (0);
        DrawText19B758(mText164);
        mText164->mPos04.Set(750.0f, (530.0f), 0.0f);
        mText164->mString30 = GetText151D40(GetCharacterTextIds155F30()[gGameCtx262250->mCharacter288[i]]);
        do {
            DrawText19B758(mText164);
            __typeof__(y) tmp2 = y;
            tmp2 = tmp2 - ((50.0f));
        } while (0);
        }
    DrawEnd19A6B0();
}
#endif

// 3. FEPlaylistScreen
FEPlaylistScreen::FEPlaylistScreen(FEOwner *owner, int arg2)
    : FEScreen(0x67, 1, owner)
{
    mField180 = arg2;
    mField164 = 0;
    mSelected168 = 0;
    mCount16C = 0;
    mTimer18C = 0.0f;
    mBlink190 = 0;
    mStream194 = 0;
    mField178 = 0;
    mField17C = 0;
    mPlayingIdx188 = -1;
    mText184 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    mEnabled170 = new int[gGameCtx262250->mNumTracks50];
    mTracks174 = new int[gGameCtx262250->mNumTracks50];
    InitTracks112A78();
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
    {
        mEnabled170[i] = gGameCtx262250->mTracks54[i];
    }
}

FEPlaylistScreen::~FEPlaylistScreen()
{
    Release198F38(mText184);
    if (mStream194 != 0)
        StopStream143170(mStream194, 4);
    if (mEnabled170 != 0)
        delete[] mEnabled170;
    if (mTracks174 != 0)
        delete[] mTracks174;
}

void FEPlaylistScreen::InitTracks112A78()
{
    mCount16C = 0;
    for (int i = 0; i < GetGameCtx()->mNumTracks50; i++)
    {
        if (GetGameCtx()->mBGMTable384[i].mUnlocked05 != 0)
        {
            mTracks174[mCount16C] = i;
            mCount16C++;
        }
    }
}

void FEPlaylistScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    mTimer18C -= dt;
    if (mTimer18C <= 0.0f)
    {
        mBlink190++;
        mTimer18C = 0.5f;
    }
    if (mStream194 != 0 && func_001433F8(mStream194))
    {
        StopStream143170(mStream194, 4);
        mStream194 = 0;
        mPlayingIdx188 = -1;
    }
    int btns = gFEPad2659B0->mPressed20;
    if (btns & 0x50000000)
    {
        PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
        if (btns & 0x40000000)
        {
            int c = mCount16C - 1;
            mSelected168 = (mSelected168 + c) % mCount16C;
        }
        else if (btns & 0x10000000)
            mSelected168 = (mSelected168 + 1) % mCount16C;
    }
    else if (btns & 0x100000)
    {
        if (mField17C == 0)
        {
            mField17C = 1;
            PlaySoundCRC141520(HashStringCRC32("mnu_selectitem"));
        }
        for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
        {
            gGameCtx262250->mTracks54[i] = mEnabled170[i];
        }
    }
    else if (btns & (int)0xA0000000)
    {
        PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
        mEnabled170[mTracks174[mSelected168]] = !mEnabled170[mTracks174[mSelected168]];
    }
    else if (btns & 0x80000)
    {
        if (mStream194 != 0)
        {
            StopStream143170(mStream194, 4);
            mStream194 = 0;
        }
        if (mPlayingIdx188 != mSelected168 &&
            (mStream194 = PlayVagStream143100(gGameCtx262250->mBGMTable384[mTracks174[mSelected168]].mName00 + 0x60, 4)) != 0)
        {
            mPlayingIdx188 = mSelected168;
        }
        else
        {
            mPlayingIdx188 = -1;
        }
    }
}

#ifdef NON_MATCHING
// 245 of 250 instructions differ: register allocation ($s4/$s5/$f28) and loop/const hoisting.
void FEPlaylistScreen::VirtSlot3()
{
    FEScreen::VirtSlot3();
    DrawBegin19A640();
    do {
        mText184->mAlign00 &= (~0x22);
    } while (0);
    TEXT_SET_SCALE(mText184, 0.5f, 0.65f, 1.0f);
    char buf[512];
    TEXT_SET_STRING(mText184, buf);
    f32 x = 100.0f;
    f32 y = 730.0f;
    int count = mCount16C;
    int start;
    start = mSelected168 - 3;
    if (count - 7 < start)
        start = (mCount16C) - 7;
    if (start < 0)
        start = 0;
    int end = 7 + start;
    if (!(end <= count))
        end = (mCount16C);
    int i;
    i = start;
    while (!(i >= end))
    {
        __typeof__(y) tmp1 = y;
        const char *track = GetGameCtx()->mBGMTable384[(mTracks174[i])].mName00;
        int blink;
        blink = 0;
        const char *icon;
        if (i == mPlayingIdx188 && mStream194 != 0)
            blink = mBlink190 & 1;
        if (blink != 0)
            icon = "\x80\x17";
        else if (mEnabled170[(mTracks174[i])] != 0)
            icon = "\x80\x16";
        else
            icon = "\x80\x15";
        sprintf(buf, "%s %s - %s", icon, track, track + 0x20);
        if (i == mSelected168)
            TEXT_SET_RGBA(mText184, 0x80007080);
        else
            TEXT_SET_RGBA(mText184, 0x80808080);
        TEXT_SET_POS(mText184, x, y, 0.0f);
        DrawText19B758(mText184);
        if (i == mSelected168)
        {
            x = y - 54.0f - 10.0f;
            f32 y1;
            y1 = 15.0f + y;
            glEnable(GL_TEXTURE_2D);
            glBindTexture(GL_TEXTURE_2D, 0x6EFC709F);
            glEnable(GL_BLEND);
            glBlendFunc(1, 1);
            do {
                glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
            } while (0);
            glBegin(GL_TRIANGLE_STRIP);
            glTexCoord2f(0.0f, 0.0f);
            glVertex3f(x, x, 0.0f);
            glTexCoord2f(1.0f, 0.0f);
            do { glVertex3f(800.0f, (y - 54.0f - 10.0f), 0.0f); } while (0);
            glTexCoord2f(0.0f, 1.0f);
            glVertex3f(x, y1, 0.0f);
            glTexCoord2f(1.0f, 1.0f);
            glVertex3f(800.0f, y1, 0.0f);
            glEnd();
            glDisable(GL_BLEND);
            glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            glDisable(GL_TEXTURE_2D);
        }
        do {
            tmp1 = y + (-54.0f);
            i += 1;
        } while (0);
    }
    do {
        if (start > 0)
        {
            do {
                TEXT_SET_RGBA(mText184, 0x80668080);
            } while (0);
            TEXT_SET_STRING(mText184, "\x80\x03");
            TEXT_SET_POS(mText184, (100.0f), 784.0f, 0.0f);
            DrawText19B758(mText184);
        }
        if (end < count)
        {
            TEXT_SET_RGBA(mText184, 0x80668080);
            TEXT_SET_STRING(mText184, "\x80\x07");
            do {
                TEXT_SET_POS(mText184, (100.0f), 7 + 730.0f * -54.0f, 0.0f);
                DrawText19B758(mText184);
            } while (0);
        }
        DrawEnd19A6B0();
    } while (0);
}
#endif

int FEPlaylistScreen::VirtSlot7()
{
    return mField178;
}

int FEPlaylistScreen::VirtSlot8()
{
    return mField17C;
}

// 4. FEChooseScreen
const char *GetCharacterName155EF0(int player);
const char *GetScooterModel1561D8(int player);
void *FindPickupDef(const char *name);
void *CreateAnimModel119AF8(void *def);
void *CreateObj3C191DD8(f32 x, f32 y, f32 z);
void PlaceCamera1918A0(void *cam);

struct UnkFECam
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    char pad10[0x10];
    f32 mField20;
    f32 mField24;
    f32 mField28;
};

struct AnimModel
{
    void SetFields38_0_3C_1(); // 0x0011A3C0
    void SetField80(int v);    // 0x0011A248
};

#ifdef NON_MATCHING
// 115 of 129 instructions differ: register allocation ($fp/$s0..$s7) and mPairs190/mDefs1E0 strength reduction.
FEChooseScreen::FEChooseScreen(FEOwner *owner)
    : FEScreen(0x19, 2, owner)
{
    s32 i;
    __typeof__(gGameCtx262250->mCount1C) tmp3 = gGameCtx262250->mCount1C;
    UnkFECam *cam;
    __typeof__(gGameCtx262250->mCount1C) tmp2 = tmp3;
    mCount164 = tmp2;
    char name[128];
    i = 0;
    __typeof__(i) tmp5 = i;
    while (tmp5 < mCount164)
    {
        strcpy(name, "frontend_");
        __typeof__(StrCat151D70(name, GetCharacterName155EF0(tmp5))) tmp4 = StrCat151D70(name, GetCharacterName155EF0(tmp5));
        tmp4;
        AnimModel *actor;
        actor = (AnimModel *)CreateAnimModel119AF8(FindPickupDef(name));
        do {
            actor->SetFields38_0_3C_1();
            for (int gone = 0; gone < 0; gone++) ;
            mModels168[tmp5] = actor;
            ((AnimModel *)mModels168[tmp5])->SetField80(gGameCtx262250->mArr2B0[tmp5]);
        } while (0);
        UpdateAnimModel119210(mModels168[tmp5], 0.0f);
        FEChooseDef *def;
        def = (FEChooseDef *)FindPickupDef(GetScooterModel1561D8(tmp5));
        mDefs1E0[tmp5] = def;
        if (0 != def)
        {
            if ((u32)!(def->mCount184 < 2))
            {
                __typeof__(FindResourceOfType3_1262E0(def->mField18C)) tmp1 = FindResourceOfType3_1262E0(def->mField18C);
                mPairs190[tmp5].mModel00 = tmp1;
                __typeof__(FindResourceOfType3_1262E0(mDefs1E0[tmp5]->mField194)) tmp6 = FindResourceOfType3_1262E0(mDefs1E0[tmp5]->mField194);
                mPairs190[tmp5].mModel04 = tmp6;
                if (!(0 == mPairs190[tmp5].mModel00) && 0 != mPairs190[tmp5].mModel04)
                {
                    do {
                        *(u32 *)mPairs190[tmp5].mModel00 |= 0x40;
                    } while (0);
                    *(u32 *)mPairs190[tmp5].mModel04 |= 0x40;
                }
            }
            else
            {
                mPairs190[tmp5].mModel00 = 0;
                mPairs190[tmp5].mModel04 = 0;
            }
        }
        tmp5 = tmp5 + (1);
    }
    cam = (UnkFECam *)CreateObj3C191DD8(0.0f, 0.0f, -10.0f);
    cam->mField00 = 0.0f;
    mCam208 = cam;
    cam->mField08 = cam->mField04 = 0.0f;
    cam->mField0C = 0.0f;
    do {
        do {
            cam->mField20 = 5.0f;
        } while (0);
        mClosing20C = 0;
        cam->mField28 = 1.7278761f;
        PlaceCamera1918A0(mCam208);
    } while (0);
}
#endif

// Draws each player's character (mModels168) and, behind it, the two models of mPairs190 with the
// texture of the player's choice, through the screen's camera.
void FEChooseScreen::VirtSlot3()
{
    Mat4x4f view;
    Mat4x4f m40;
    Mat4x4f proj;

    FEScreen::VirtSlot3();
    PlaceCameraAndBuildMatrices191F80(mCam208, &view, &m40);
    func_00191FD0(mCam208, &proj);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadMatrixf(&proj.row[0].x);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadMatrixf(&view.row[0].x);
    for (int i = 0; i < mCount164; i++)
    {
        f32 x;
        f32 z;
        if (mCount164 == 1)
        {
            x = 1.0f;
            z = -0.6f;
        }
        else
        {
            x = 1.9f;
            if (i == 0)
                x = 0.7f;
            z = -1.5f;
        }
        glPushMatrix();
        glTranslatef(x, -0.8f, z);
        glRotatef(-30.0f, 0.0f, 1.0f, 0.0f);
        if (mModels168[i] != 0 && mClosing20C == 0)
            DrawAnimModel119560(mModels168[i], 0, 1);
        glPopMatrix();
        glPushMatrix();
        glTranslatef(x - 0.1f, -0.8f, z - 0.7f);
        glRotatef(-70.0f, 0.0f, 1.0f, 0.0f);
        if (mPairs190[i].mModel00 != 0)
        {
            void *tex = FindResourceOfType0_126280(mDefs1E0[i]->mTexIds1DC[gGameCtx262250->mArr2E4[i]]);
            if (tex != 0)
                SetAllEntries196430(mPairs190[i].mModel00, tex);
            DrawModel196110(mPairs190[i].mModel00);
        }
        if (mPairs190[i].mModel04 != 0)
        {
            void *tex = FindResourceOfType0_126280(mDefs1E0[i]->mTexIds1DC[gGameCtx262250->mArr2E4[i]]);
            glTranslatef(0.0f, 0.46f, 0.3f);
            if (tex != 0)
                SetAllEntries196430(mPairs190[i].mModel04, tex);
            DrawModel196110(mPairs190[i].mModel04);
        }
        glPopMatrix();
    }
    glPopMatrix();
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
}

FEChooseScreen::~FEChooseScreen()
{
    for (int i = 0; i < mCount164; i++)
    {
        if (mModels168[i] != 0)
            Destroy11A820(mModels168[i]);
    }
    ActionMemFree191E40(mCam208);
}

void FEChooseScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    for (int i = 0; i < mCount164; i++)
    {
        if (mModels168[i] != 0)
        {
            if (func_0011A470(mModels168[i]) && !func_0011A570(mModels168[i]))
            {
                QueueAnimById11A3E0(mModels168[i], 0x13001);
                QueueAnimById11A3E0(mModels168[i], 0x11002);
                QueueAnimById11A3E0(mModels168[i], 0x14001);
                QueueAnimById11A3E0(mModels168[i], 0x11002);
            }
            UpdateAnimModel119210(mModels168[i], dt);
        }
    }
}

int FEChooseScreen::VirtSlot5()
{
    if (mClosing20C != 0)
        return mCloseTimer210-- <= 0;
    if (mState38 == 3)
    {
        mClosing20C = 1;
        mCloseTimer210 = 5;
    }
    return 0;
}

// 5. FEMovScreen

FEMovScreen::FEMovScreen(FEOwner *owner, int a2, int a3, int a4)
    : FEScreen(0, 3, owner)
{
    mField164 = 0;
    mField168 = 0;
    mField170 = 0;
    mField16C = 0;
    mField184 = a4;
    mField188 = a3;
    mField18C = a2;
    mField178 = 0;
    mField17C = 1.0f;
    mField180 = 0;
    mCredits190 = 0;
    mSub198 = 0;
    mStream194 = 0;
    if (a2 == 2 && a3 == 5)
    {
        mCredits190 = CreateTextObjList192130(0x19, 100.0f, 0x94, gMovCreditData282F68, FindFont1264A8("font_body"));
        mField170 = 10;
        mStream194 = PlayVagStream143100("BGM:pean_hip", 4);
        SetStreamVolume1432A0(mStream194, 1.0f);
        mSub198 = (FEMovSub198 *)CreateObjStat113FA0();
    }
}

// Draws the movie (and a line of text over it while mField188/18C/180 say so), the 3D part
// (mSub198), the credits, and a black fade whose alpha follows sin((1 - mField17C) * pi).
void FEMovScreen::VirtSlot3()
{
    if (mField164 != 0 && mField16C != 0)
    {
        func_00196E38(mField164);
        if (mField188 != 0 && mField18C == 1 && mField180 != 0)
        {
            DrawBegin19A640();
            TEXT_ADD_ALIGN(mText14, 2);
            TEXT_SET_POS(mText14, 500.0f, 100.0f, 0.0f);
            TEXT_SET_STRING(mText14, GetText151D40(3));
            mText14->mScale1C.Set(0.5f, 0.5f, 1.0f);
            TEXT_SET_RGBA(mText14, 0x80808080);
            DrawText19B758(mText14);
            DrawEnd19A6B0();
        }
    }
    if (mSub198 != 0)
        mSub198->Draw114178();
    if (mCredits190 != 0)
    {
        DrawBegin19A640();
        func_00192350(mCredits190);
        DrawEnd19A6B0();
    }
    if (mField17C > 0.0f)
    {
        f32 alpha = Sin1B1910((1.0f - mField17C) * 3.1415927f);
        DrawBegin19A640();
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glBegin(GL_TRIANGLE_STRIP);
        glColor4f(0.0f, 0.0f, 0.0f, alpha);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        glDisable(GL_BLEND);
        DrawEnd19A6B0();
    }
}

FEMovScreen::~FEMovScreen()
{
    if (mField164 != 0)
    {
        DeleteMovieTextures197200(mField164);
        mField164 = 0;
    }
    if (mCredits190 != 0)
        DestroyFrameList192248(mCredits190);
    if (mSub198 != 0)
        mSub198->Destroy114C88();
    if (mStream194 != 0)
    {
        StopSoundStream143270(mStream194);
        StopStream143170(mStream194, 4);
    }
}

int FEMovScreen::VirtSlot7()
{
    return mField168;
}

// 6. FELoadStateScreen
FELoadStateScreen::FELoadStateScreen(FEOwner *owner, void *mc, int mode)
    : FEScreen(0x20, 1, owner)
{
    mText168 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    mTimer16C = 0.0f;
    mMode164 = mode;
    mField170 = 0;
    mField174 = 0;
    if (mode == 0)
        mTitleId28 = 0x22;
    for (u32 i = 0; i < 8; i++)
        mSlots17C[i].mState00 = 0;
    mMc3BC = mc;
    mState178 = 1;
    mDialog3C0 = 0;
}

FELoadStateScreen::~FELoadStateScreen()
{
    Release198F38(mText168);
    if (mDialog3C0 != 0)
        CleanupDialog1309E0(mDialog3C0);
}

void FELoadStateScreen::VirtSlot3()
{
    FEScreen::VirtSlot3();
    DrawBegin19A640();
    switch (mState178)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    case 6:
        if (mDialog3C0 != 0)
            func_00158140(mDialog3C0, mText168, 0, 0, 400.0f, 600.0f);
        break;
    }
    DrawEnd19A6B0();
    func_00158330(mMc3BC, 1);
}

int FELoadStateScreen::VirtSlot7()
{
    return mField174;
}

int FELoadStateScreen::VirtSlot8()
{
    return mField170;
}

void FELoadStateScreen::VirtSlot4()
{
}

void FELoadStateScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    mTimer16C += dt;
    for (int i = 0; i < 8; i++)
    {
        if (mSlots17C[i].mState00 != 0)
        {
            mTexts3C4[i] = mSlots17C[i].mName08;
        }
        else
        {
            mTexts3C4[i] = GetText151D40(0x1A8);
        }
        if (mMode164 == 1 && mMenu0C != 0)
        {
            if (mSlots17C[i].mState00 != 0)
            {
                mMenu0C->EnableItem(i);
            }
            else
            {
                mMenu0C->DisableItem(i);
            }
        }
    }

    switch (mState178)
    {
    case 0:
        if (mMenu0C == 0)
        {
            CreateMenuB(mTexts3C4, 8);
        }
        mMenu0C->SetTexts(mTexts3C4);
        if (mMenu0C->mState1C != 0)
        {
            mMenu0C->mState1C = 0;
            int sel = mMenu0C->mSelected0C;
            int slotState = mSlots17C[sel].mState00;
            gGameCtx262250->mSlot04 = sel;
            gGameCtx262250->mField08 = slotState;
            if (mMode164 == 1)
            {
                mState178 = 3;
            }
            else
            {
                if (mSlots17C[mMenu0C->mSelected0C].mState00 != 0)
                {
                    mDialog3C0 = CreateDialog130960(0x1A7, 0, 2, &data_00262788, 0);
                    SetField18__12UnkObj130AC0i(mDialog3C0, HashStringCRC32("mnu_p1select"));
                    SetField1C__12UnkObj130AC0i(mDialog3C0, HashStringCRC32("mnu_selectitem"));
                    *(int *)((char *)mDialog3C0 + 8) = 1;
                    mState178 = 6;
                }
                else
                {
                    mState178 = 5;
                }
            }
        }
        else if (mMenu0C->mAlt24 != 0)
        {
            mField170 = 1;
        }
        break;
    case 1:
        if (mMenu0C != 0)
        {
            DestroyMenu();
        }
        if (func_00158710(mMc3BC, mSlots17C, mMode164 == 0) != 0)
        {
            mState178 = 2;
        }
        break;
    case 2:
        if (IsIdle158860(mMc3BC) != 0)
        {
            if (mMode164 != 1)
            {
                mState178 = 0;
            }
            else
            {
                int empty = 1;
                for (int i = 0; i < 8; i++)
                {
                    if (mSlots17C[i].mState00 != 0)
                    {
                        empty = 0;
                    }
                }
                if (empty != 0)
                {
                    mField170 = 1;
                }
                else
                {
                    mState178 = 0;
                }
            }
        }
        break;
    case 3:
        if (StartLoadRequest158810__FP12UnkObj158860i(mMc3BC, mMenu0C->mSelected0C) != 0)
        {
            if (mMenu0C != 0)
            {
                DestroyMenu();
            }
            mState178 = 4;
        }
        break;
    case 4:
        if (IsIdle158860(mMc3BC) != 0)
        {
            int r = *(int *)((char *)mMc3BC + 0x10);
            if (r == 0)
            {
                mField174 = 1;
            }
            else if (r == 1)
            {
                mState178 = 0;
            }
        }
        break;
    case 5:
        mField174 = 1;
        break;
    case 6:
        if (mMenu0C != 0)
        {
            DestroyMenu();
        }
        switch (UpdateDialog130760(mDialog3C0, gFEPad2659B0, 0x80000))
        {
        case -1:
            break;
        case 0:
            mState178 = 0;
            CleanupDialog1309E0(mDialog3C0);
            mDialog3C0 = 0;
            break;
        case 1:
            mState178 = 5;
            CleanupDialog1309E0(mDialog3C0);
            mDialog3C0 = 0;
            break;
        }
        break;
    }
}

// 7. FELevelScreen
// Draws the selected level's information: the goals done there (string 0x42; each level has 7), how many
// more unlock the next level (0x43, when any), the "Scooters" collectibles found there (0x44, of 20),
// and an icon for the race won (IsRaceWon155310) and the bonus level won (mBonusWon4D4) while
// mArr174[1] / mArr174[2] are set; both are drawn with the glyph "\x80\x18" here.
extern "C" int ModeHasBonusLevels1552B0__Fv(int);
int LevelHasRace1552E0(int);
extern FEOwnerRec data_00262608[];
extern FEOwnerRec data_00262668[];
extern FEOwnerRec data_002626C8[];
extern FEOwnerRec data_002626F0[];
extern FEOwnerRec data_00262718[];
extern FEOwnerRec data_00262760[];

#ifdef NON_MATCHING
// 0x0016A450: 82 of 221 diffs — GetGameCtx() ordering and inner/outer if on mField10/mField14.
void FELevelScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    for (int i = 0; i <= GetGameCtx()->mMaxLevel39C; i++)
        mMenu0C->EnableItem(i);
    for (int i = GetGameCtx()->mMaxLevel39C + 1; i < 8; i++)
        mMenu0C->DisableItem(i);
    for (int i = 2; i >= 0; i--)
        mArr174[i] = 1;
    if (GetGameCtx()->mMaxLevel39C < mMenu0C->mSelected0C)
        mArr174[0] = 0;
    int sel = mMenu0C->mSelected0C;
    if (GetGameCtx()->mBonusOpen4B4[sel] == 0 || ModeHasBonusLevels1552B0__Fv(sel) == 0)
        mArr174[2] = 0;
    sel = mMenu0C->mSelected0C;
    if (GetGameCtx()->mRaceOpen52C[sel] == 0 || LevelHasRace1552E0(sel) == 0)
        mArr174[1] = 0;
    if (mField16C != mMenu0C->mSelected0C)
    {
        if (mArr174[mField168] == 0)
            mField168 = 0;
        if (mField16C >= 0)
        {
            AddItem48(&data_00262668[mField16C]);
            for (int i = 0; i < 3; i++)
                AddItem48(&data_002626F0[i]);
        }
        AddItem48(&data_00262608[mMenu0C->mSelected0C]);
        for (int i = 0; i < 3; i++)
        {
            if (mArr174[i] != 0)
                AddItem48(&data_002626C8[i]);
        }
        do { mField16C = mMenu0C->mSelected0C; } while (0);
    }
    char f10 = mMenu0C->mField10;
    if ((mMenu0C->mField10) != 0 || mMenu0C->mField14 != 0)
    {
        if (f10 != 0)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            do
            {
                mField168 = (mField168 + 2) % 3;
            } while (mArr174[mField168] == 0);
        }
        else if (mMenu0C->mField14)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            do
            {
                mField168 = (1 + mField168) % 3;
            } while (mArr174[mField168] == 0);
        }
    }
    if (mField170 != mField168)
    {
        if (mField170 >= 0)
            AddItem48(&data_00262760[mField170]);
        AddItem48(&data_00262718[mField168]);
        AddItem48(&data_00262718[mField168 + 3]);
        mField170 = mField168;
    }
}
#endif

void FELevelScreen::VirtSlot3()
{
    char line[0x40];
    char line2[0x80];

    FEScreen::VirtSlot3();
    DrawBegin19A640();
    if (mMenu0C->mSelected0C != 7)
    {
        sprintf(line, GetText151D40(0x42), GetLevelGoals1550D8(mMenu0C->mSelected0C));
        mText164->mPos04.Set(570.0f, 710.0f, 0.0f);
        mText164->mScale1C.Set(0.6f, 0.6f, 1.0f);
        TEXT_SET_RGBA(mText164, 0x80808080);
        TEXT_SET_STRING(mText164, line);
        DrawText19B758(mText164);
        int count = GetGoalsToUnlock155130();
        if (count > 0)
        {
            sprintf(line, GetText151D40(0x43), count);
            mText164->mPos04.Set(570.0f, 290.0f, 0.0f);
            TEXT_SET_STRING(mText164, line);
            DrawText19B758(mText164);
        }
    }
    sprintf(line2, GetText151D40(0x44), GetLevelScooters156118(mMenu0C->mSelected0C));
    mText164->mPos04.Set(570.0f, 660.0f, 0.0f);
    mText164->mScale1C.Set(0.6f, 0.6f, 1.0f);
    TEXT_SET_RGBA(mText164, 0x80808080);
    TEXT_SET_STRING(mText164, line2);
    DrawText19B758(mText164);
    mText164->mScale1C.Set(1.0f, 1.0f, 1.0f);
    TEXT_SET_RGBA(mText164, 0x80808080);
    TEXT_SET_STRING(mText164, "\x80\x18");
    if (mArr174[1] != 0 && IsRaceWon155310(mMenu0C->mSelected0C) != 0)
    {
        mText164->mPos04.Set(700.0f, 400.0f, 0.0f);
        DrawText19B758(mText164);
    }
    if (mArr174[2] != 0 && gGameCtx262250->mBonusWon4D4[mMenu0C->mSelected0C] != 0)
    {
        mText164->mPos04.Set(820.0f, 430.0f, 0.0f);
        DrawText19B758(mText164);
    }
    DrawEnd19A6B0();
}

FELevelScreen::FELevelScreen(FEOwner *owner)
    : FEScreen(0x40, 2, owner)
{
    CreateMenuA(GetLevelMenuIds155228(), 8);
    mField16C = -1;
    mField170 = -1;
    mText164 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    mField168 = 0;
    for (int i = 0; i < 3; i++)
        mArr174[i] = 1;
}

FELevelScreen::~FELevelScreen()
{
    Release198F38(mText164);
}

void FELevelScreen::UpdateLevels16A920()
{
    for (int i = 0; i <= gGameCtx262250->mMaxLevel39C; i++)
        mMenu0C->EnableItem(i);
    for (int i = gGameCtx262250->mMaxLevel39C + 1; i < 8; i++)
        mMenu0C->DisableItem(i);
}

#ifdef NON_MATCHING
// 0x0016A9C8: 5 of 8 instructions differ: the game reads mField168 and mSelected0C before the global.
static inline void SetLevelA(int kind, int level) { gGameCtx262250->mLevelKind18 = kind; gGameCtx262250->mLevel14 = level; }
void FELevelScreen::VirtSlot4()
{
    SetLevelA(mField168, mMenu0C->mSelected0C);
}
#endif

// FEMenu (0x0016AFB8..0x0016BC90, between FELoadStateScreen and FENameSelectScreen)
void FEMenu::Init()
{
    mSelected0C = 0;
    mField10 = 0;
    mField14 = 0;
    mAlt24 = 0;
    mField18 = 0;
    mState1C = 0;
    mField30 = 0;
    mField20 = -1;
    mField28 = 1;
    mSelectSound34 = HashStringCRC32("mnu_selectitem");
    mCancelSound38 = HashStringCRC32("mnu_cancel");
    mText2C = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    for (int i = 0; i < mCount04; i++)
    {
        mItems08[i].mDisabled100 = 0;
        mItems08[i].mModel104 = 0;
        mItems08[i].mModel10C = 0;
        mItems08[i].mModel108 = 0;
        mItems08[i].mSub110 = 0;
        mItems08[i].mTextWidth114 = 100.0f;
        if (i < mOwner00->mCount44)
        {
            mItems08[i].mModel104 = FindResourceOfType3_1262E0(mOwner00->mEntries48[i].mField00);
            mItems08[i].mModel108 = FindResourceOfType3_1262E0(mOwner00->mEntries48[i].mField04);
            mItems08[i].mModel10C = FindResourceOfType3_1262E0(mOwner00->mEntries48[i].mField08);
            UnkRes126250 *res = FindResourceOfType13126250(mOwner00->mEntries48[i].mField0C);
            if (res != 0)
                mItems08[i].mSub110 = new FESub08(mOwner00->mEntries48[i].mField0C, &res->mVec18, &res->mVec24);
            else
                mItems08[i].mSub110 = new FESub08(mOwner00->mEntries48[i].mField0C, 0, 0);
            if (mItems08[i].mSub110 != 0)
            {
                f32 v = mItems08[i].mSub110->Method1304E8(0xFFFF);
                mItems08[i].mSub110->Method130720(v);
            }
        }
    }
}

// Reads the pads (the first one, or all four), moves the selection (playing "mnu_p1select") and
// sets the confirm/cancel state; then updates each item's FESub08.
void FEMenu::Update(int allPads, int active, f32 dt)
{
    u32 held = gFEPads2659A0[0]->mButtons1C;
    u32 pressed = gFEPads2659A0[0]->mPressed20;
    if (allPads)
    {
        for (int p = 0; p < 4; p++)
        {
            held |= gFEPads2659A0[p]->mButtons1C;
            pressed |= gFEPads2659A0[p]->mPressed20;
        }
    }
    if (mState1C != 0 && held != 0)
        mField18 = 1;
    if (active)
    {
        if (pressed & 0x40000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mSelected0C = (mSelected0C + mCount04 - 1) % mCount04;
            SkipDisabledBackward();
        }
        if (pressed & 0x10000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mSelected0C = (mSelected0C + 1) % mCount04;
            SkipDisabledForward();
        }
        for (int p = 0; allPads ? p < 4 : p < 1; p++)
        {
            if ((gFEPads2659A0[p]->mButtons1C & 0x80000) && mItems08[mSelected0C].mDisabled100 == 0 &&
                mState1C == 0 && mField28 != 0)
            {
                if (mSelectSound34 != 0)
                    PlaySoundCRC141520(mSelectSound34);
                mState1C = 1;
                mField20 = p;
            }
        }
        if (held & 0x100000)
        {
            if (mCancelSound38 != 0)
                PlaySoundCRC141520(mCancelSound38);
            mAlt24 = 1;
        }
        else
        {
            mAlt24 = 0;
        }
        if ((int)pressed < 0)
            mField10 = 1;
        else
            mField10 = 0;
        if (pressed & 0x20000000)
            mField14 = 1;
        else
            mField14 = 0;
    }
    for (int i = 0; i < mCount04; i++)
    {
        if (mItems08[i].mSub110 != 0)
        {
            mItems08[i].mSub110->Update130348(dt);
            if (mItems08[i].mSub110->mFlags80 & 0x100)
                PlaySoundCRC141520(mItems08[i].mSub110->mSound84);
        }
    }
}

// Draws each item's models at its FESub08's matrix, then its text (turned to face the camera) in the
// owner's normal, selected or disabled colour.
#ifdef NON_MATCHING
// 7 of 175 instructions differ: the text pointer of the string and flag statements gets $v1/$a0 where
// the game has $a0/$v1. TEXT_SET_SCALE and TEXT_SET_COLOR (FEScreen.h) took it from 55 to 7; wrapping
// the string or the flag, or reordering them, did not help.
void FEMenu::Draw()
{
    for (int i = 0; i < mCount04; i++)
    {
        glPushMatrix();
        if (mItems08[i].mSub110 != 0)
            glMultMatrixf(&mItems08[i].mSub110->mMatrix40.row[0].x);
        if (mItems08[i].mDisabled100 != 0)
        {
            if (mItems08[i].mModel10C != 0)
                DrawModel196110(mItems08[i].mModel10C);
        }
        else
        {
            if (mItems08[i].mModel104 != 0)
                DrawModel196110(mItems08[i].mModel104);
            if (i == mSelected0C && mItems08[i].mModel108 != 0)
                DrawModel196110(mItems08[i].mModel108);
        }
        glPopMatrix();
    }
    for (int i = 0; i < mCount04; i++)
    {
        glPushMatrix();
        if (mItems08[i].mSub110 != 0)
            glMultMatrixf(&mItems08[i].mSub110->mMatrix40.row[0].x);
        glRotatef(-90.0f, 0.0f, 1.0f, 0.0f);
        glRotatef(-90.0f, 1.0f, 0.0f, 0.0f);
        TEXT_SET_POS(mText2C, 0.0f, 0.0f, 0.0f);
        TEXT_SET_SCALE(mText2C, mOwner00->mTextScaleE8, mOwner00->mTextScaleEC, 1.0f);
        mText2C->mString30 = mItems08[i].mText00;
        mText2C->mAlign00 |= 0x20;
        if (i == mSelected0C)
            TEXT_SET_COLOR(mText2C, mOwner00->mColourFC.x, mOwner00->mColourFC.y, mOwner00->mColourFC.z);
        else if (mItems08[i].mDisabled100 != 0)
            TEXT_SET_COLOR(mText2C, mOwner00->mColour108.x, mOwner00->mColour108.y, mOwner00->mColour108.z);
        else
            TEXT_SET_COLOR(mText2C, mOwner00->mColourF0.x, mOwner00->mColourF0.y, mOwner00->mColourF0.z);
        DrawText19B758(mText2C);
        mItems08[i].mTextWidth114 = mText2C->mWidth34;
        glPopMatrix();
    }
}
#endif

FEMenu::FEMenu(const char **strings, int count, FEOwner *owner)
{
    mCount04 = count;
    mItems08 = new FEMenuItem[count];
    for (int i = 0; i < mCount04; i++)
        strcpy(mItems08[i].mText00, strings[i]);
    mOwner00 = owner;
    Init();
}

FEMenu::FEMenu(const int *ids, int count, FEOwner *owner)
{
    mCount04 = count;
    mItems08 = new FEMenuItem[count];
    for (int i = 0; i < mCount04; i++)
        strcpy(mItems08[i].mText00, GetText151D40(ids[i]));
    mOwner00 = owner;
    Init();
}

FEMenu::~FEMenu()
{
    for (int i = 0; i < mCount04; i++)
    {
        if (mItems08[i].mSub110 != 0)
            delete mItems08[i].mSub110;
    }
    if (mItems08 != 0)
        delete[] mItems08;
    Release198F38(mText2C);
}

void FEMenu::DisableItem(int idx)
{
    mItems08[idx].mDisabled100 = 1;
    if (idx == mSelected0C)
        SkipDisabledForward();
}

void FEMenu::EnableItem(int idx)
{
    mItems08[idx].mDisabled100 = 0;
}

// Moves the selection to the next item that is not disabled, wrapping around (at most once round).
void FEMenu::SkipDisabledForward()
{
    int sel = mSelected0C;
    FEMenuItem *items = mItems08;
    int n = 0;
    if (items[sel].mDisabled100 != 0)
    {
        if (mCount04 > 0)
        {
            do
            {
                sel = mSelected0C = (sel + 1) % mCount04;
                if (items[sel].mDisabled100 == 0)
                    break;
            } while (++n < mCount04);
        }
    }
}

void FEMenu::SkipDisabledBackward()
{
    int sel = mSelected0C;
    FEMenuItem *items = mItems08;
    int n = 0;
    if (items[sel].mDisabled100 != 0)
    {
        if (mCount04 > 0)
        {
            do
            {
                sel = mSelected0C = (sel - 1 + mCount04) % mCount04;
                if (items[sel].mDisabled100 == 0)
                    break;
            } while (++n < mCount04);
        }
    }
}

void FEMenu::Action16BAD8()
{
    for (int i = 0; i < mCount04; i++)
    {
        if (mItems08[i].mSub110 != 0)
            mItems08[i].mSub110->Method1306B0();
    }
    mField30 = 1;
}

Mat4x4f *FEMenu::GetItemMatrix(int idx)
{
    return &mItems08[idx].mSub110->mMatrix40;
}

f32 FEMenu::GetItemTextWidth(int idx)
{
    return mItems08[idx].mTextWidth114;
}

void FEMenu::SetTextIds(const int *ids)
{
    for (int i = 0; i < mCount04; i++)
        strcpy(mItems08[i].mText00, GetText151D40(ids[i]));
}

void FEMenu::SetTexts(const char **strings)
{
    for (int i = 0; i < mCount04; i++)
        strcpy(mItems08[i].mText00, strings[i]);
}

// 8. FENameSelectScreen
void FENameSelectScreen::VirtSlot2(f32 dt)
{
    FEScreen::VirtSlot2(dt);
    mField180 -= dt;
    if (mField180 <= 0.0f)
    {
        mField180 = 0.5f;
        mField184 = 1 - mField184;
    }

    switch (mField390)
    {
    case 0:
    {
        int btns = gFEPad2659B0->mPressed20;
        if (btns & 0x40000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mField16C--;
            if (mField16C < 0)
            {
                mField16C = mField174 / mField178;
                mField168 = mField16C * mField178 + mField170;
                if (mField168 >= mField174)
                {
                    mField16C--;
                }
            }
            mField168 = mField16C * mField178 + mField170;
        }
        else if (btns & 0x10000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mField16C++;
            if (mField16C >= mField174 / mField178)
            {
                mField168 = mField16C * mField178 + mField170;
                if (mField168 >= mField174)
                {
                    mField16C = 0;
                }
            }
            mField168 = mField16C * mField178 + mField170;
        }
        else if (btns & 0x80000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mField170--;
            if (mField170 < 0)
            {
                mField170 = mField178 - 1;
                mField168 = mField16C * mField178 + mField170;
                if (mField168 >= mField174)
                {
                    mField170 = (mField174 % mField178) - 1;
                }
            }
            mField168 = mField16C * mField178 + mField170;
        }
        else if (btns & 0x20000000)
        {
            PlaySoundCRC141520(HashStringCRC32("mnu_p1select"));
            mField170++;
            if (mField170 >= mField178)
            {
                mField170 = 0;
            }
            mField168 = mField16C * mField178 + mField170;
            if (mField168 >= mField174)
            {
                mField168 = mField16C * mField178;
                mField170 = 0;
            }
        }
        else
        {
            u32 cur = gFEPad2659B0->mButtons1C;
            if (cur & 0x80000)
            {
                if (mField168 == mField174 - 1)
                {
                    if (strlen(&mField188) != 0)
                    {
                        PlaySoundCRC141520(HashStringCRC32("mnu_selectitem"));
                        ResetGameProgress152770(&mField188);
                        mField390 = 1;
                    }
                }
                else if (mField168 == mField174 - 2)
                {
                    char *name = &mField188;
                    if (strlen(name) != 0)
                    {
                        PlaySoundCRC141520(HashStringCRC32("mnu_p2select"));
                        name[strlen(name) - 1] = 0;
                    }
                }
                else if (strlen(&mField188) < 0xB)
                {
                    PlaySoundCRC141520(HashStringCRC32("mnu_p2select"));
                    char buf[2];
                    buf[1] = 0;
                    buf[0] = mCharset288[mField168];
                    StrCat151D70(&mField188, buf);
                }
            }
            else if (cur & 0x200000)
            {
                char *name = &mField188;
                if (strlen(name) != 0)
                {
                    name[strlen(name) - 1] = 0;
                }
            }
            else if ((cur & 0x100000) && mField38C == 0)
            {
                mField38C = 1;
                PlaySoundCRC141520(HashStringCRC32("mnu_cancel"));
            }
        }
        return;
    }
    case 1:
        mField390 = 2;
        break;
    case 2:
        if (IsIdle158860((void *)mField39C) != 0 &&
            StartSaveRequest158790((void *)mField39C, gGameCtx262250->mSlot04, gGameCtx262250->mField08, 1, 1) != 0)
        {
            mField390 = 6;
        }
        break;
    case 6:
        if (IsIdle158860((void *)mField39C) != 0)
        {
            mField388 = 1;
        }
        break;
    }
}

#ifdef NON_MATCHING
// 0x0016C0D8: 3 of 257 lines: the game works out the address of the letter (&mCharset288[i]) before the division, ours next to its load.
// A pointer to the letter taken first turns into a pointer that steps with the loop.
void FENameSelectScreen::VirtSlot3()
{
    FEScreen::VirtSlot3();
    mField394 = 100.0f;
    mField398 = 75.0f;
    DrawBegin19A640();
    char buf[128];
    strcpy(buf, &mField188);
    if (mField184 != 0)
        StrCat151D70(buf, ".");
    mText164->mAlign00 &= ~0x22;
    TEXT_SET_POS(mText164, 350.0f, 720.0f, 0.0f);
    {
        f32 one = 1.0f;
        mText164->mScale1C.Set(one, one, one);
    }
    TEXT_SET_RGBA(mText164, 0x80808080);
    TEXT_SET_STRING(mText164, buf);
    DrawText19B758(mText164);
    do { mText164->mAlign00 |= 0x22; } while (0);
    do
    {
        for (int i = 0; i < mField174; i++)
        {
            buf[1] = 0;
            TEXT_SET_POS(mText164, 255.0f + (i % mField178) * mField394, 590.0f - (i / mField178) * mField398, 0.0f);
            buf[0] = mCharset288[i];
            TEXT_SET_STRING(mText164, buf);
            if (i == mField168)
            {
                TEXT_SET_RGBA(mText164, 0x80808080);
                TEXT_SET_SCALE(mText164, 1.3f, 1.3f, 1.0f);
            }
            else
            {
                TEXT_SET_RGBA(mText164, 0x80595959);
                TEXT_SET_SCALE(mText164, 0.9f, 0.9f, 1.0f);
            }
            DrawText19B758(mText164);
        }
    } while (0);
    f32 cx;
    cx = 255.0f + (mField168 % mField178) * mField394;
    f32 cy = 590.0f - (mField168 / mField178) * mField398;
    glColor4f(0.6f, 0.3f, 0.2f, 1.0f);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, 0x47AFE6C5);
    glEnable(GL_BLEND);
    glBlendFunc(1, 1);
    glBegin(GL_TRIANGLE_STRIP);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(cx - 60.0f, cy - 60.0f, 0.0f);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(cx + 60.0f, cy - 60.0f, 0.0f);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(cx - 60.0f, 60.0f + cy, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(cx + 60.0f, cy + 60.0f, 0.0f);
    glEnd();
    glDisable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glDisable(GL_TEXTURE_2D);
    DrawEnd19A6B0();
    if (mField390 == 6)
        func_00158330((void *)mField39C, 1);
}
#endif

FENameSelectScreen::FENameSelectScreen(FEOwner *owner, int arg2) : FEScreen(0x1E, 1, owner)
{
    memcpy(mCharset288, "ABCDEFGHIJKLMNOPQRSTUVWXYZ ][", 30);
    mField174 = strlen(mCharset288);
    mField178 = 6;
    mField17C = mField174 / 6 + ((mField174 % 6) != 0);
    mField168 = 0;
    mField16C = mField168 / 6;
    mField184 = 0;
    mField180 = 0;
    mField188 = 0;
    mField39C = arg2;
    mField388 = 0;
    mField38C = 0;
    mField390 = 0;
    mField170 = (mField16C == 0) ? 0 : 6;
    mField394 = 70.0f;
    mField398 = 80.0f;
    mText164 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
}

FENameSelectScreen::~FENameSelectScreen()
{
    Release198F38(mText164);
}

int FENameSelectScreen::VirtSlot7()
{
    return mField388;
}

int FENameSelectScreen::VirtSlot8()
{
    return mField38C;
}

// 9. FEOptionsScreen
#ifdef NON_MATCHING
// 166 of 186 instructions differ: the game's frame has 0x100 bytes of locals (as here) but one more
// saved register ($fp), so its register allocation differs throughout; the text macros did not help.
// Draws each option's value right of its menu item: on/off (strings 0x27/0x28), a time as m:ss, a
// fixed string, or the option's bar (FESlider).
void FEOptionsScreen::VirtSlot3()
{
    char value[0x100];

    FEScreen::VirtSlot3();
    mText168->mScale1C.Set(mOwner00->mTextScaleE8, mOwner00->mTextScaleEC, 1.0f);
    {
        int gone = 0;
        do
        {
            mText168->mAlign00 |= 0x20;
        } while (gone);
    }
    int i;
    do {
        i = 0;
    } while (0);
    while (!(i >= mCount16C))
    {
        glPushMatrix();
        glMultMatrixf(&mMenu0C->GetItemMatrix(i)->row[0].x);
        do { } while (0);
        glRotatef(-90.0f, 0.0f, 1.0f, 0.0f);
        glRotatef(-90.0f, 1.0f, 0.0f, 0.0f);
        if (mMenu0C->mSelected0C == i)
            mText168->SetColor(mOwner00->mColourFC.x, mOwner00->mColourFC.y, mOwner00->mColourFC.z);
        else
            mText168->SetColor(mOwner00->mColourF0.x, mOwner00->mColourF0.y, mOwner00->mColourF0.z);
        switch (mKinds170[i])
        {
        case 1:
            sprintf(value, "%s", GetText151D40(!(mValues1C0[i]) ? 0x28 : 0x27));
            mText168->mString30 = value;
            DrawText19B758(mText168);
            break;
        case 3:
        {
            DrawText19B758(mText168);
            int t;
            do {
                do { } while (0);
            } while (0);
            t = (int)GetVersusTime154EA8(mValues1C0[i]);
            sprintf(value, "%d:%02d", t / 60, t % 60);
            mText168->mString30 = value;
            break;
        }
        do { mText168->mPos04.Set(mMenu0C->GetItemTextWidth(i) + 0.1f, 0.0f, 0.0f); } while (0);
        case 4:
            sprintf(value, "%s", GetText151D40(1));
            mText168->mString30 = value;
            DrawText19B758(mText168);
            break;
        case 2:
            mSliders210[i]->Draw187AB8(mMenu0C->GetItemTextWidth(i) + 0.1f, 0.1f);
            break;
        }
        glPopMatrix();
        i = (1) + i;
    }
}
#endif

// Builds the options menu (mode 0), Audio options (1) or 2 player options (2): the items' string ids
// and kinds come from tables, the bars are made anew, and the values are read from the game context.
void FEOptionsScreen::InitMenu16C6D8(int mode)
{
    const int *kinds;
    const int *ids;

    mMode164 = mode;
    switch (mode)
    {
    case 0:
    default:
        mCount16C = 8;
        kinds = gOptionsMenuKinds2627C8;
        ids = gOptionsMenuIds2627A8;
        break;
    case 1:
        mCount16C = 5;
        kinds = gAudioMenuKinds262800;
        ids = gAudioMenuIds2627E8;
        break;
    case 2:
        mCount16C = 4;
        kinds = gTwoPlayerMenuKinds262828;
        ids = gTwoPlayerMenuIds262818;
        break;
    }
    CreateMenuA(ids, mCount16C);
    mMenu0C->mSelectSound34 = 0;
    mMenu0C->mCancelSound38 = 0;
    for (int i = 0; i < mCount16C; i++)
    {
        mKinds170[i] = kinds[i];
        mValues1C0[i] = 0;
        if (mSliders210[i] != 0)
        {
            delete mSliders210[i];
            mSliders210[i] = 0;
        }
        if (mKinds170[i] == 2)
            mSliders210[i] = new FESlider(0.0f, 1.4f, 0.25f, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 1.0f, 0);
    }
    switch (mode)
    {
    case 0:
    default:
        mValues1C0[0] = gGameCtx262250->mActionCameras;
        mValues1C0[1] = gGameCtx262250->mVibration;
        mValues1C0[2] = gGameCtx262250->mBalanceMeter;
        break;
    case 1:
        mValues1C0[0] = gGameCtx262250->mInGameMusic;
        mSliders210[2]->mValue10 = gGameCtx262250->mFxVolume;
        mSliders210[1]->mValue10 = gGameCtx262250->mMusicVolume;
        mFxVolume26C = gGameCtx262250->mFxVolume;
        break;
    case 2:
        mValues1C0[0] = gGameCtx262250->mVersusTime;
        mValues1C0[1] = gGameCtx262250->mVersusDegradation;
        break;
    }
}

FEOptionsScreen::FEOptionsScreen(FEOwner *owner, int a2, int a3)
    : FEScreen(0x29, 1, owner)
{
    mField264 = 0;
    mField268 = 0;
    for (int i = 0; i < 20; i++)
    {
        mKinds170[i] = 0;
        mValues1C0[i] = 0;
        mSliders210[i] = 0;
    }
    if (a3 != 0)
        SaveOptions156200();
    InitMenu16C6D8(0);
    mText168 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    mField260 = a2;
}

FEOptionsScreen::~FEOptionsScreen()
{
    Release198F38(mText168);
    for (int i = 0; i < mCount16C; i++)
    {
        if (mSliders210[i] != 0)
            delete mSliders210[i];
    }
}

int FEOptionsScreen::VirtSlot8()
{
    return mField264;
}

int FEOptionsScreen::VirtSlot7()
{
    return mField268;
}

// 10. FEScooterScreen
// Draws each player's scooter (two models, with the texture of the player's choice, turned by
// mSpin1BC) and its name, then the scooter's stats panel, through the screen's camera.
void FEScooterScreen::VirtSlot3()
{
    Mat4x4f view;
    Mat4x4f m60;
    Mat4x4f proj;

    FEScreen::VirtSlot3();
    PlaceCameraAndBuildMatrices191F80(mCam1B8, &view, &m60);
    func_00191FD0(mCam1B8, &proj);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadMatrixf(&proj.row[0].x);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadMatrixf(&view.row[0].x);
    for (int i = 0; i < mCount164; i++)
    {
        int side;
        f32 x0;
        f32 panelX;
        if (mCount164 >= 2)
        {
            x0 = 0.0f;
            panelX = 400.0f;
            side = i * 2 - 1;
        }
        else
        {
            x0 = -1.0f;
            panelX = 200.0f;
            side = 1;
        }
        glPushMatrix();
        glTranslatef(x0 + side * 0.7f, -0.9f, 0.0f);
        int sel = mArr260[i];
        mText2B4->mPos04.Set(0.0f, -0.2f, 0.0f);
        mText2B4->mScale1C.Set(0.003f, 0.003f, 1.0f);
        TEXT_SET_STRING(mText2B4, GetText151D40(GetScooterTextIds1561C8()[sel]));
        TEXT_ADD_ALIGN(mText2B4, 2);
        DrawText19B758(mText2B4);
        f32 angle = side * 40.0f;
        glRotatef(-mSpin1BC * angle, 0.0f, 1.0f, 0.0f);
        if (mPairs1E8[sel].mModel00 != 0)
        {
            void *tex = FindResourceOfType0_126280(mDefs1C0[sel]->mTexIds1DC[mArr238[i]]);
            if (tex != 0)
                SetAllEntries196430(mPairs1E8[sel].mModel00, tex);
            DrawModel196110(mPairs1E8[sel].mModel00);
        }
        if (mPairs1E8[sel].mModel04 != 0)
        {
            void *tex = FindResourceOfType0_126280(mDefs1C0[sel]->mTexIds1DC[mArr238[i]]);
            glTranslatef(0.0f, 0.46f, 0.3f);
            if (tex != 0)
                SetAllEntries196430(mPairs1E8[sel].mModel04, tex);
            DrawModel196110(mPairs1E8[sel].mModel04);
        }
        glPopMatrix();
        func_00121428(mDefs1C0[sel], mText2B4, 0, panelX + side * 350.0f, 750.0f, 4.0f, 8.0f, 0.5f, 2.0f, 1.0f,
                      2.0f, 3.0f, 17.0f, 0.5f, 2.0f);
    }
    glPopMatrix();
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
}

FEScooterScreen::~FEScooterScreen()
{
    ActionMemFree191E40(mCam1B8);
    Release198F38(mText2B4);
}

void FEScooterScreen::VirtSlot4()
{
    for (int i = 0; i < mCount164; i++)
        SetPlayerScooter155F40(mArr168[i], mArr260[i], mArr238[i]);
}

int FEScooterScreen::VirtSlot7()
{
    int ok = 1;
    for (int i = 0; i < mCount164; i++)
    {
        if (mReady288[i] == 0)
            ok = 0;
    }
    return ok;
}

int FEScooterScreen::VirtSlot8()
{
    return mField2B0;
}

// 11. FECharacterScreen
const char *const *GetCharacterNames155F20();
FEPad *GetPlayerPad155F98(int player);
void *Action182F88(int);
extern FEPad *data_002659B8;
extern FEPad *data_002659BC;

struct UnkIds168F98
{
    char pad00[0x50];
    int mIds50[7];
};

FECharacterScreen::FECharacterScreen(FEOwner *owner)
    : FEScreen(0x4D, 2, owner)
{
    if (gGameCtx262250->mMode00 == 5)
    {
        mCount164 = 1;
        int player = gGameCtx262250->mCount1C;
        mArr168[0] = player;
        mPads190[0] = GetPlayerPad155F98(player);
    }
    else
    {
        mCount164 = gGameCtx262250->mCount1C;
        for (int i = 0; i < mCount164; i++)
        {
            mArr168[i] = i;
            if (i == 0)
                mPads190[0] = gFEPad2659B0;
            else if (i == 1)
                mPads190[1] = gFEPad2659B4;
            else if (i == 2)
                mPads190[2] = data_002659B8;
            else if (i == 3)
                mPads190[3] = data_002659BC;
        }
    }
    mField318 = 0;
    mField31C = 0;
    for (int i = 0; i < 7; i++)
    {
        char name[256];
        strcpy(name, "frontend_");
        StrCat151D70(name, GetCharacterNames155F20()[i]);
        mDefs1B8[i] = (char *)FindPickupDef(name);
    }
    for (int i = 0; i < 7; i++)
        mStats1FC[i] = Action182F88(((UnkIds168F98 *)mDefs1B8[0])->mIds50[i]);
    for (int i = 0; i < mCount164; i++)
    {
        // Every array of the player is reached from the address of its mArr274.
        int *row = &mArr274[i];
#define AT_168F98(type, off) (*(type *)((char *)row + (off - 0x274)))
        AT_168F98(void *, 0x1D4) = CreateAnimModel119AF8(mDefs1B8[gGameCtx262250->mCharacter288[AT_168F98(int, 0x168)]]);
        AT_168F98(AnimModel *, 0x1D4)->SetFields38_0_3C_1();
        {
            GameCtx *ctx = gGameCtx262250;
            int player = AT_168F98(int, 0x168);
            AT_168F98(int, 0x274) = ctx->mArr2B0[player];
            AT_168F98(int, 0x29C) = ctx->mArr30C[player];
        }
        AT_168F98(AnimModel *, 0x1D4)->SetField80(AT_168F98(int, 0x274));
        UpdateAnimModel119210(AT_168F98(void *, 0x1D4), 0.0f);
        AT_168F98(int, 0x2C4) = gGameCtx262250->mCharacter288[AT_168F98(int, 0x168)];
        AT_168F98(int, 0x2EC) = 0;
        Helper169EF8(i);
        AT_168F98(int, 0x24C) = 0;
#undef AT_168F98
    }
    mCam314 = CreateObj3C191DD8(0.0f, 0.0f, -10.0f);
    *(int *)mCam314 = 0;
    ((Vec3f *)((char *)mCam314 + 4))->Set(0.0f, 0.0f, 0.0f);
    do { ((UnkFECam *)mCam314)->mField20 = 6.0f; } while (0);
    do { ((UnkFECam *)mCam314)->mField28 = 1.7278761f; } while (0);
    PlaceCamera1918A0(mCam314);
    Vec3f pos;
    {
        f32 zero = 0.0f;
        pos.Set(zero, zero, zero);
    }
    for (int i = 0; i < 10; i++)
        mSounds324[i] = new SoundEffect(0, 50.0f, &pos, 0, 1.0f, 1.0f);
    mText320 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    mClosing34C = 0;
}

// Draws each player's character and name, then the stats panel (func_00121428) of the character the
// player has chosen, through the screen's camera.
void FECharacterScreen::VirtSlot3()
{
    Mat4x4f view;
    Mat4x4f m60;
    Mat4x4f proj;
    char line[0x80];

    FEScreen::VirtSlot3();
    PlaceCameraAndBuildMatrices191F80(mCam314, &view, &m60);
    func_00191FD0(mCam314, &proj);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadMatrixf(&proj.row[0].x);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadMatrixf(&view.row[0].x);
    for (int i = 0; i < mCount164; i++)
    {
        glPushMatrix();
        int side;
        f32 x0;
        f32 panelX;
        if (mCount164 >= 2)
        {
            x0 = 0.0f;
            panelX = 400.0f;
            side = i * 2 - 1;
        }
        else
        {
            x0 = -1.0f;
            panelX = 200.0f;
            side = 1;
        }
        glTranslatef(x0 + side * 0.8f, -0.85f, 0.0f);
        glRotatef(side * -30.0f, 0.0f, 1.0f, 0.0f);
        if (mModels1D4[i] != 0 && mClosing34C == 0 && mArr24C[i] == 0)
            DrawAnimModel119560(mModels1D4[i], 0, 1);
        mText320->mPos04.Set(0.0f, 0.0f, 0.0f);
        mText320->mScale1C.Set(0.003f, 0.003f, 1.0f);
        TEXT_SET_STRING(mText320, GetText151D40(GetCharacterTextIds155F30()[mArr2C4[i]]));
        TEXT_ADD_ALIGN(mText320, 2);
        DrawText19B758(mText320);
        glPopMatrix();
        sprintf(line, GetText151D40(0x4F), mArr29C[i] + 1);
        func_00121428(mStats1FC[mArr29C[i]], mText320, line, panelX + side * 340.0f, 550.0f, -12.0f, 3.0f, -5.0f,
                      7.0f, 4.5f, 2.0f, -7.0f, 5.0f, 0.55f, 0.4f);
    }
    glPopMatrix();
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
}

FECharacterScreen::~FECharacterScreen()
{
    int i;
    for (i = 0; i < mCount164; i++)
    {
        if (mModels1D4[i] != 0)
            Destroy11A820(mModels1D4[i]);
    }
    ActionMemFree191E40(mCam314);
    for (i = 0; i < 10; i++)
    {
        if (mSounds324[i] != 0)
            DestroySoundEffect141950(mSounds324[i], 3);
    }
    Release198F38(mText320);
}

void FECharacterScreen::VirtSlot4()
{
    for (int i = 0; i < mCount164; i++)
    {
        SetPlayerCharacter155ED0(mArr168[i], mArr2C4[i], mArr274[i]);
        gGameCtx262250->mArr30C[mArr168[i]] = mArr29C[i];
    }
}

extern FEOwnerRec data_002624B8[][7];
extern FEOwnerRec data_00262560[][7];

void FECharacterScreen::Helper169EF8(int idx)
{
    int row = 0;
    if (mCount164 >= 2)
        row = (idx == 0);
    AddItem48(&data_002624B8[row][mArr2C4[idx]]);
}

void FECharacterScreen::Helper169F50(int idx)
{
    int row = 0;
    if (mCount164 >= 2)
        row = (idx == 0);
    AddItem48(&data_00262560[row][mArr2C4[idx]]);
}

int FECharacterScreen::Helper16A030()
{
    int ok = 1;
    for (int i = 0; i < mCount164; i++)
    {
        if (mReady2EC[i] == 0)
            ok = 0;
    }
    return ok;
}

int FECharacterScreen::VirtSlot5()
{
    if (mClosing34C != 0)
        return mCloseTimer350-- <= 0;
    if (mState38 == 3)
    {
        mClosing34C = 1;
        mCloseTimer350 = 5;
    }
    return 0;
}

int FECharacterScreen::VirtSlot6()
{
    if (mField318 != 0)
        return 1;
    int allLoaded = 1;
    for (int i = 0; i < mCount164; i++)
    {
        if (mModels1D4[i] != 0 && !func_0011A470(mModels1D4[i]))
            allLoaded = 0;
    }
    return allLoaded || mField31C != 0;
}

int FECharacterScreen::VirtSlot7()
{
    int ok = 1;
    for (int i = 0; i < mCount164; i++)
    {
        if (mReady2EC[i] == 0)
            ok = 0;
    }
    return ok;
}

int FECharacterScreen::VirtSlot8()
{
    return mField318;
}

#ifdef NON_MATCHING
// 303 aligned diffs (321/322 insns): GCC keeps 0.0f/30.0f/100.0f in saved float regs instead of x0..x3/y1b..y4b,
// and does not hoist &mPos04 ($s1) before mScale1C ($s2).
void func_00121428(void *stats, TextObj *text, const char *title, f32 x, f32 y,
                   f32 a0, f32 d0, f32 a1, f32 d1, f32 a2, f32 d2, f32 a3, f32 d3, f32 a4, f32 d4)
{
    f32 v0 = (a0 + *(f32 *)((char *)stats + 0x7C)) / d0;
    f32 v1 = (a1 + *(f32 *)((char *)stats + 0x84)) / d1;
    f32 v2 = (a2 - *(f32 *)((char *)stats + 0x5C)) / d2;
    f32 v3 = (a3 + *(f32 *)((char *)stats + 0x48)) / d3;
    f32 v4 = (a4 - *(f32 *)((char *)stats + 0x114)) / d4;
    f32 maxW = 0.0f;

    DrawBegin19A640();
    text->mAlign00 &= ~2;
    TEXT_SET_SCALE(text, 0.7f, 0.7f, 1.0f);
    TEXT_SET_POS(text, x, y, 0.0f);
    TEXT_SET_STRING(text, title);
    DrawText19B758(text);

    TEXT_SET_SCALE(text, 0.5f, 0.5f, 1.0f);

    f32 y0 = y - 50.0f;
    TEXT_SET_POS(text, x, y0, 0.0f);
    TEXT_SET_STRING(text, GetText151D40(0x54));
    DrawText19B758(text);
    maxW = (maxW < text->mWidth34) ? text->mWidth34 : maxW;

    f32 y1 = y - 90.0f;
    TEXT_SET_POS(text, x, y1, 0.0f);
    TEXT_SET_STRING(text, GetText151D40(0x55));
    DrawText19B758(text);
    maxW = (maxW < text->mWidth34) ? text->mWidth34 : maxW;

    f32 y2 = y - 130.0f;
    TEXT_SET_POS(text, x, y2, 0.0f);
    TEXT_SET_STRING(text, GetText151D40(0x56));
    DrawText19B758(text);
    maxW = (maxW < text->mWidth34) ? text->mWidth34 : maxW;

    f32 y3 = y - 170.0f;
    TEXT_SET_POS(text, x, y3, 0.0f);
    TEXT_SET_STRING(text, GetText151D40(0x57));
    DrawText19B758(text);
    maxW = (maxW < text->mWidth34) ? text->mWidth34 : maxW;

    f32 y4 = y - 210.0f;
    TEXT_SET_POS(text, x, y4, 0.0f);
    TEXT_SET_STRING(text, GetText151D40(0x58));
    DrawText19B758(text);
    maxW = (maxW < text->mWidth34) ? text->mWidth34 : maxW;

    f32 bx = x + maxW;

    do {
        f32 x1 = bx + v0 * 100.0f;
        f32 yb = y0 - 30.0f;
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(GL_TRIANGLE_STRIP);
        glVertex3f(bx, y0, 0.0f);
        glVertex3f(bx, yb, 0.0f);
        glVertex3f(x1, y0, 0.0f);
        glVertex3f(x1, yb, 0.0f);
        glEnd();
    } while (0);

    do {
        f32 x1 = bx + v1 * 100.0f;
        f32 yb = y1 - 30.0f;
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(GL_TRIANGLE_STRIP);
        glVertex3f(bx, y1, 0.0f);
        glVertex3f(bx, yb, 0.0f);
        glVertex3f(x1, y1, 0.0f);
        glVertex3f(x1, yb, 0.0f);
        glEnd();
    } while (0);

    do {
        f32 x1 = bx + v2 * 100.0f;
        f32 yb = y2 - 30.0f;
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(GL_TRIANGLE_STRIP);
        glVertex3f(bx, y2, 0.0f);
        glVertex3f(bx, yb, 0.0f);
        glVertex3f(x1, y2, 0.0f);
        glVertex3f(x1, yb, 0.0f);
        glEnd();
    } while (0);

    do {
        f32 x1 = bx + v3 * 100.0f;
        f32 yb = y3 - 30.0f;
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(GL_TRIANGLE_STRIP);
        glVertex3f(bx, y3, 0.0f);
        glVertex3f(bx, yb, 0.0f);
        glVertex3f(x1, y3, 0.0f);
        glVertex3f(x1, yb, 0.0f);
        glEnd();
    } while (0);

    do {
        f32 x1 = bx + v4 * 100.0f;
        f32 yb = y4 - 30.0f;
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(GL_TRIANGLE_STRIP);
        glVertex3f(bx, y4, 0.0f);
        glVertex3f(bx, yb, 0.0f);
        glVertex3f(x1, y4, 0.0f);
        glVertex3f(x1, yb, 0.0f);
        glEnd();
    } while (0);

    DrawEnd19A6B0();
}
#endif
