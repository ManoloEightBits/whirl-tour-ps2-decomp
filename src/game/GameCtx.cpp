#pragma implementation
#include "common/types.h"
#include "game/GameCtx.h"
#include "game/FEScreen.h"
#include "common/libc.h"

// The game context (GameCtx, gGameCtx262250): its life cycle, the mode tests and each level's progress
// (0x00153C10..0x001566F8, after the constructor at 0x00152528). Functions not understood yet keep
// address names.

void ResetTrickState125D00(UnkTrickState *); // 0x00125D00
void QueueAssetLoad125FA8(int, const char *, int, int); // 0x00125FA8
void ReleaseResources126138(int);        // 0x00126138
const char *GetText151D40(u16); // 0x00151D40
void UnlockAllCharacters153AD8();           // 0x00153AD8
void UnlockAllLevels155238();   // 0x00155238
void UnlockBonusLevels155250();           // 0x00155250
void UnlockRaceLevels155280();           // 0x00155280
void UnlockAllScooters156158();           // 0x00156158
void ResetGameSetup152610();           // 0x00152610
void ResetGameProgress152770(const char *); // 0x00152770
int func_00150948();            // 0x00150948
void func_0014C4E8(int);        // 0x0014C4E8
void AddEntryAndSort14C970(void *, int, void *); // 0x0014C970
void SetContextField35C_154E80(int);        // 0x00154E80
int IsLevelAllowedInKind21557C8(u32);         // 0x001557C8
void ClearLevelRecord154CF8(GameCtxSub5AC *, int); // 0x00154CF8
int CompareFloatsDescending155B48(f32 *, f32 *); // 0x00155B48
extern const char *const gLevelNames261C70[];      // "castle", "themepark", ... "tibet"
extern const int gLevelMenuIds2A2C50[];
extern const char *const gCharacterNames261C50[];  // "gavin", "niki", ... "marcus"
extern const int gCharacterTextIds2A2C30[];        // the characters' names in the text table
extern const char *const gScooterModels261C90[];   // "scooter_model_1" .. "scooter_model_10"
extern const int gScooterTextIds2A2C70[];          // the scooters' names in the text table
extern const int data_002A2C98[];                  // one per level, -1 for Movie set
extern const int data_002A2CB8[];                  // one per level, -1 for Movie set
extern const int data_002A2CD8[8][7];
extern const int gUnlockGoals261CB8[];
extern FEPad *gFEPads2659A0[4];

extern "C" void *__builtin_new(u32);
int *FindPickupDef(const char *); // 0x00126518

GameCtx::GameCtx()
{
    mField48 = FindPickupDef("tracklist");
    mNumTracks50 = *mField48;
    if (*mField48 > 0)
    {
        mBGMTable384 = new BGMInfo[*mField48];
        for (int i = 0; i < *mField48; i++)
        {
            mBGMTable384[i].mName00 = (char *)mField48 + 4 + i * 0x74;
        }
    }
    for (int i = 0; i < 10; i++)
    {
        mObjs334[i] = new UnkTrickState(0);
    }
    mSub5AC = new GameCtxSub5AC[8];
}


// Creates the context once (at start-up) and fills it (ResetGameSetup152610).
// Marks collectible n of the level being played as found, counts all of them again and unlocks one more
// scooter per 20 (mNewScooter118 tells the front end).
void UnlockScooterGlobal(int n)
{
    int i;
    gGameCtx262250->mScooterParts3E8[gGameCtx262250->mLevel14][n] = 1;
    gGameCtx262250->mScooterPartsTotal488 = 0;
    for (int level = 0; level < 8; level++)
    {
        for (i = 0; i < 20; i++)
        {
            if (gGameCtx262250->mScooterParts3E8[level][i])
                gGameCtx262250->mScooterPartsTotal488++;
        }
    }
    int count = gGameCtx262250->mScooterPartsTotal488 / 20;
    for (i = 0; i <= count; i++)
    {
        if (!gGameCtx262250->mScootersUnlocked48C[i])
        {
            gGameCtx262250->mScootersUnlocked48C[i] = 1;
            gGameCtx262250->mNewScooter118 = 1;
        }
    }
}

void CreateGameCtx154C10()
{
    if (gGameCtx262250 == 0)
    {
        gGameCtx262250 = new GameCtx;
        ResetGameSetup152610();
    }
}

void DestroyGameCtx154C58()
{
    if (gGameCtx262250 != 0)
    {
        delete gGameCtx262250;
        gGameCtx262250 = 0;
    }
}

void ActionMemset154DE0(void *p)
{
    memset(p, 0, 0x74);
}

// 0x00152610
void ResetGameSetup152610()
{
    gGameCtx262250->mField10 = 180.0f;
    gGameCtx262250->mMode00 = 6;
    gGameCtx262250->mCount1C = 1;
    gGameCtx262250->mLevel14 = 0;
    gGameCtx262250->mLevelKind18 = 0;
    gGameCtx262250->mCharacterCount50C = 0;
    gGameCtx262250->mField0C = 0;
    ResetGameProgress152770("NONAME");
    SetContextField35C_154E80(func_00150948());
    for (u32 i = 0; i < 8U; i++)
    {
        ClearLevelRecord154CF8(&gGameCtx262250->mSub5AC[i], IsLevelAllowedInKind21557C8(i));
    }
    for (u32 i = 0; i < 2U; i++)
    {
        func_0014C4E8((int)((char *)&gGameCtx262250->mSub5B0 + i * 0x98));
    }
    AddEntryAndSort14C970(&gGameCtx262250->mSub5B0, 0xA411, (void *)"roar");
    AddEntryAndSort14C970(&gGameCtx262250->mSub5B0, 0xA33C, (void *)"niall");
    AddEntryAndSort14C970(&gGameCtx262250->mSub5B0, 0x9DC1, (void *)"ryan");
    AddEntryAndSort14C970(&gGameCtx262250->mSub5B0, 0x87C8, (void *)"ty");
    gGameCtx262250->mField1DC = 1;
    gGameCtx262250->mField1E0 = 1;
    gGameCtx262250->mField1E4 = 1;
}

// The seconds of the "Versus time" option (2 player options); out of range gives 10.
f32 GetVersusTime154EA8(int index)
{
    switch (index)
    {
    default:
    case 0:
        return 10.0f;
    case 1:
        return 20.0f;
    case 2:
        return 30.0f;
    case 3:
        return 45.0f;
    case 4:
        return 60.0f;
    case 5:
        return 90.0f;
    case 6:
        return 120.0f;
    case 7:
        return 150.0f;
    case 8:
        return 180.0f;
    case 9:
        return 240.0f;
    case 10:
        return 300.0f;
    }
}

// The number of Versus time choices.
int GetVersusTimeCount154F80()
{
    return 11;
}

void UnlockAll155030()
{
    UnlockAllLevels155238();
    UnlockBonusLevels155250();
    UnlockRaceLevels155280();
    UnlockAllCharacters153AD8();
    UnlockAllScooters156158();
}

void ActionStrlen155A28()
{
    strlen(GetText151D40(0x82));
}

int GetSize134C_156300()
{
    return 0x134C;
}

int GetSize2490_156308()
{
    return 0x2490;
}

void func_001566B8(int arg0)
{
    ReleaseResources126138(arg0 + 0x65);
}

void func_001566D8(int arg0)
{
    ReleaseResources126138(arg0 + 0x3E9);
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int IsLevelAllowedInKind21557C8(u32 arg0)
{
    int var_v1;

    var_v1 = 0;
    switch (arg0)
    {
    case 0:
    case 2:
        var_v1 = 0;
        break;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        var_v1 = 1;
        break;
    }
    return var_v1;
}

int CompareDescending155B20(int *arg0, int *arg1)
{
    int temp_a0;
    int temp_v1;

    temp_a0 = *arg0;
    temp_v1 = *arg1;
    if (temp_a0 >= temp_v1)
    {
        return (temp_v1 >= temp_a0) ? 0 : -1;
    }
    return 1;
}


s8 GetGoalDone155070(int goal, int level)
{
    return gGameCtx262250->mLevels228[level].mGoalDone04[goal];
}

// The goals done in all eight levels.
int GetTotalGoals1550F8()
{
    int n = 0;
    for (int i = 0; i < 8; i++)
        n += gGameCtx262250->mLevels228[i].mGoals00;
    return n;
}

int ModeHasBonusLevels1552B0()
{
    int temp_v1;
    int var_a1;

    temp_v1 = gGameCtx262250->mMode00;
    var_a1 = 0;
    if ((temp_v1 == 2) || (temp_v1 == 0))
    {
        var_a1 = 1;
    }
    return var_a1;
}

int LevelHasRace1552E0(int arg0)
{
    int temp_v0;
    int var_a1;

    var_a1 = 0;
    if (arg0 != 7)
    {
        temp_v0 = gGameCtx262250->mMode00;
        if (temp_v0 != 5)
        {
            var_a1 = temp_v0 != 1;
        }
    }
    return var_a1;
}

int IsNotMode4Or5155808()
{
    return (u32) (gGameCtx262250->mMode00 - 4) >= 2U;
}

int IsNotMode1Or21559D0()
{
    return (u32) (gGameCtx262250->mMode00 - 1) >= 2U;
}

int IsMode0Or2Or31559F0()
{
    int temp_v1;
    int var_a0;

    temp_v1 = gGameCtx262250->mMode00;
    var_a0 = 0;
    if ((temp_v1 == 0) || (temp_v1 == 3) || (temp_v1 == 2))
    {
        var_a0 = 1;
    }
    return var_a0;
}

int IsMode0Or31560C0()
{
    int temp_v1;
    int var_a0;

    temp_v1 = gGameCtx262250->mMode00;
    var_a0 = 0;
    if ((temp_v1 == 0) || (temp_v1 == 3))
    {
        var_a0 = 1;
    }
    return var_a0;
}

void SetLevelFlag155368()
{
    if (gGameCtx262250->mLevelKind18 == 0 &&
        (gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3 || gGameCtx262250->mMode00 == 7))
        gGameCtx262250->mLevelFlags3A0[gGameCtx262250->mLevel14] = 1;
}

int GetLevelFlag1553C0()
{
    return gGameCtx262250->mLevelFlags3A0[gGameCtx262250->mLevel14];
}

void SetLevelBit1553E0(int n)
{
    if (gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3 || gGameCtx262250->mMode00 == 7)
        gGameCtx262250->mLevelBits3C0[gGameCtx262250->mLevel14][n] = 1;
}

s8 GetLevelBit155438(int n)
{
    return gGameCtx262250->mLevelBits3C0[gGameCtx262250->mLevel14][n];
}

int IsNormalLevelNot7_155460()
{
    int result = 0;
    if ((gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3 || gGameCtx262250->mMode00 == 6 ||
         gGameCtx262250->mMode00 == 7) && gGameCtx262250->mLevelKind18 == 0)
        result = gGameCtx262250->mLevel14 != 7;
    return result;
}

int IsNormalLevelMode1554B8()
{
    int result = 0;
    if (gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3 || gGameCtx262250->mMode00 == 6 ||
        gGameCtx262250->mMode00 == 7)
        result = gGameCtx262250->mLevelKind18 == 0;
    return result;
}

void func_001532C8()
{
    gGameCtx262250->mArr4F4[1] = 1;
    gGameCtx262250->mArr1C4[1] = 1;
    gGameCtx262250->mScootersUnlocked48C[9] = 1;
    for (int i = 0; i < 5; i++)
        gGameCtx262250->mScooterColors573[9][i] = 1;
    int sum = 0;
    for (int i = 0; i < 7; i++)
        sum += gGameCtx262250->mLevels228[i].mGoals00;
    if (sum >= 49)
    {
        gGameCtx262250->mArr4F4[2] = 1;
        gGameCtx262250->mArr1C4[2] = 1;
    }
    gGameCtx262250->mArr4F4[5] = 1;
    gGameCtx262250->mArr1C4[5] = 1;
}

int IsLevelKind0OutsideModes3And4_155508()
{
    int result = 0;
    if ((u32)(gGameCtx262250->mMode00 - 3) >= 2)
        result = gGameCtx262250->mLevelKind18 == 0;
    return result;
}

int IsFlag388Set1155538(int n)
{
    return gGameCtx262250->mFlags388[n] == 1;
}

void MarkFlag388If0155558(int n)
{
    if (gGameCtx262250->mFlags388[n] == 0)
        gGameCtx262250->mFlags388[n] = 1;
}

// The levels' file names.
const char *const *GetLevelNames1551F0()
{
    return gLevelNames261C70;
}

const int *GetLevelMenuIds155228()
{
    return gLevelMenuIds2A2C50;
}

void UnlockAllLevels155238()
{
    gGameCtx262250->mMaxLevel39C = 7;
}

void UnlockBonusLevels155250()
{
    for (int i = 0; i < 8; i++)
        gGameCtx262250->mBonusOpen4B4[i] = 1;
}

void UnlockRaceLevels155280()
{
    for (int i = 0; i < 8; i++)
        gGameCtx262250->mRaceOpen52C[i] = 1;
}

void SetFlag388To2155588(int n)
{
    gGameCtx262250->mFlags388[n] = 2;
}

int AnyFieldSet1C41555C0()
{
    int any = 0;
    for (int i = 0; i < 6; i++)
    {
        if (gGameCtx262250->mArr1C4[i] != 0)
            any = 1;
    }
    return any;
}

int func_00155740()
{
    int result = 0;
    if (gGameCtx262250->mMode00 != 6)
        result = gGameCtx262250->mField1E4 != 0;
    return result;
}

int IsRaceLevel155828()
{
    return gGameCtx262250->mLevelKind18 == 1;
}

int func_00155840()
{
    int result = 0;
    if (gGameCtx262250->mLevelKind18 != 1)
    {
        switch ((u32)gGameCtx262250->mMode00)
        {
        default:
        case 0:
        case 2:
        case 3:
        case 6:
        case 7:
            result = 1;
            break;
        case 1:
        case 5:
            result = 0;
            break;
        case 4:
            result = gGameCtx262250->mVersusDegradation;
            break;
        }
    }
    return result;
}

int IsNotLevelKind1155970()
{
    return gGameCtx262250->mLevelKind18 != 1;
}

int func_00155988()
{
    int result = 0;
    if ((gGameCtx262250->mMode00 != 1 && gGameCtx262250->mLevelFlags3A0[gGameCtx262250->mLevel14] == 0) ||
        gGameCtx262250->mLevelKind18 == 2)
        result = 1;
    return result;
}

// The name of the playlist track playing, when it is a valid, enabled one.
char *GetCurrentTrackName155AD8()
{
    int track = gGameCtx262250->mTrack4C;
    if (track >= 0 && track < gGameCtx262250->mNumTracks50)
    {
        if (gGameCtx262250->mBGMTable384[track].mFlag04 != 0)
            return gGameCtx262250->mBGMTable384[track].mName00;
    }
    return 0;
}


// Per level, the goals done (GetLevelGoals1550D8 is at 0x001550D8).
int GetLevelGoals1550D8(int level)
{
    return gGameCtx262250->mLevels228[level].mGoals00;
}

int GetContextField1DC155EC0()
{
    return gGameCtx262250->mField1DC;
}

// Each player's choices (FECharacterScreen, FEScooterScreen) and controller.
void SetPlayerCharacter155ED0(int player, int character, int arg2)
{
    gGameCtx262250->mCharacter288[player] = character;
    gGameCtx262250->mArr2B0[player] = arg2;
}

const char *GetCharacterName155EF0(int player)
{
    return gCharacterNames261C50[gGameCtx262250->mCharacter288[player]];
}

const char *const *GetCharacterNames155F20()
{
    return gCharacterNames261C50;
}

const int *GetCharacterTextIds155F30()
{
    return gCharacterTextIds2A2C30;
}

void SetPlayerScooter155F40(int player, int model, int arg2)
{
    gGameCtx262250->mScooterModel2D8[player] = model;
    gGameCtx262250->mArr2E4[player] = arg2;
}

s8 GetPlayerScooter155F68(int player)
{
    return gGameCtx262250->mScooterModel2D8[player];
}

void SetPlayerPad155F80(int player, int pad)
{
    gGameCtx262250->mPad20[player] = pad;
}

FEPad *GetPlayerPad155F98(int player)
{
    return gFEPads2659A0[gGameCtx262250->mPad20[player]];
}

int GetPlayerPadIndex155FC8(int player)
{
    return gGameCtx262250->mPad20[player];
}

int GetCharacterCount155FE0()
{
    return gGameCtx262250->mCharacterCount50C;
}

// Unlocks character n once; how many are unlocked goes into every player's mArr30C.
void UnlockCharacter155FF0(int n)
{
    if (gGameCtx262250->mCharacterOpen510[n] == 0)
    {
        gGameCtx262250->mCharacterOpen510[n] = 1;
        gGameCtx262250->mCharacterCount50C++;
        for (int i = 0; i < 10; i++)
            gGameCtx262250->mArr30C[i] = gGameCtx262250->mCharacterCount50C;
    }
}

int GetKind1LevelTable2A2C98156050()
{
    if (gGameCtx262250->mLevelKind18 == 1)
        return data_002A2C98[gGameCtx262250->mLevel14];
    return -1;
}

int GetKind1LevelTable2A2CB8156088()
{
    if (gGameCtx262250->mLevelKind18 == 1)
        return data_002A2CB8[gGameCtx262250->mLevel14];
    return -1;
}

// Whether collectible n of the level being played has been found.
s8 GetScooterPart1560F0(int n)
{
    return gGameCtx262250->mScooterParts3E8[gGameCtx262250->mLevel14][n];
}

// The collectibles found in a level (of 20).
int GetLevelScooters156118(int level)
{
    int count = 0;
    for (int i = 0; i < 20; i++)
    {
        if (gGameCtx262250->mScooterParts3E8[level][i])
            count++;
    }
    return count;
}

void UnlockAllScooters156158()
{
    for (int i = 0; i < 10; i++)
    {
        gGameCtx262250->mScootersUnlocked48C[i] = 1;
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mScooterColors573[i][j] = 1;
    }
}

const char *const *GetScooterModels1561B8()
{
    return gScooterModels261C90;
}

const int *GetScooterTextIds1561C8()
{
    return gScooterTextIds2A2C70;
}

const char *GetScooterModel1561D8(int player)
{
    return gScooterModels261C90[gGameCtx262250->mScooterModel2D8[player]];
}

void func_001562E8()
{
    gGameCtx262250->mField5A8 = 1;
    gGameCtx262250->mField11C = 1;
}

void SetGlobal261C4C_151D20(int);          // 0x00151D20
int GetSoundEffects142320();              // 0x00142320
void SetFxVolume1425E0(int, f32);     // 0x001425E0
extern int data_0025E5DC;
extern const int data_002A2DB8[];
extern const int data_002A2DD8[];

void SetContextField35C_154E80(int arg0)
{
    gGameCtx262250->mField35C = arg0;
    SetGlobal261C4C_151D20(arg0);
}

void SetFxVolume154F88(f32 vol)
{
    gGameCtx262250->mFxVolume = vol;
    if (data_0025E5DC != 0)
        SetFxVolume1425E0(GetSoundEffects142320(), vol);
}

int GetLevelTable2A2DB8155198()
{
    return data_002A2DB8[gGameCtx262250->mLevel14];
}

void ClearLevelArr1041551C0()
{
    for (int i = 6; i >= 0; i--)
        gGameCtx262250->mArr104[i] = 0;
    gGameCtx262250->mField120 = 0;
}

const char *GetLevelName155200()
{
    return gLevelNames261C70[gGameCtx262250->mLevel14];
}

int IsRaceWon155310(int level)
{
    if (level < 6)
        return gGameCtx262250->mCharacterOpen510[data_002A2CB8[level]];
    if (level == 6)
        return gGameCtx262250->mField54C;
    return 0;
}

int GetTable2A2DD81555A8(int idx)
{
    return data_002A2DD8[idx];
}

void SetAllField4F4155658()
{
    for (int i = 0; i < 6; i++)
        gGameCtx262250->mArr4F4[i] = 1;
    gGameCtx262250->mField5A8 = 1;
}

void UnlockCostume153CE8(int arg0, int arg1, int arg2)
{
    if (gGameCtx262250->mCostumeOpen550[arg0][arg1] == 0)
    {
        gGameCtx262250->mCostumeOpen550[arg0][arg1] = 1;
        if (gGameCtx262250->mField120 < 10)
        {
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField00 = 1;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField04 = arg0;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField08 = arg1;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField0C = arg2;
            gGameCtx262250->mField120++;
        }
    }
}

void UnlockScooterColor153D80(int arg0, int arg1, int arg2)
{
    if (gGameCtx262250->mScooterColors573[arg0][arg1] == 0)
    {
        gGameCtx262250->mScooterColors573[arg0][arg1] = 1;
        if (gGameCtx262250->mField120 < 10)
        {
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField00 = 0;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField04 = arg0;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField08 = arg1;
            gGameCtx262250->mEvents124[gGameCtx262250->mField120].mField0C = arg2;
            gGameCtx262250->mField120++;
        }
    }
}

int func_001556F8()
{
{
    int ret = 0;
    int mode = gGameCtx262250->mMode00;
    if (mode != 1 && mode != 6 && mode != 5)
    {
        if (gGameCtx262250->mLevelKind18 != 1)
            ret = 1;
    }
    return ret;
}
}

int func_001558A8()
{
{
    int ret = 0;
    int mode = gGameCtx262250->mMode00;
    if (mode != 1 && mode != 6 && mode != 5)
    {
        if (gGameCtx262250->mLevelKind18 != 1)
            ret = 1;
    }
    return ret;
}
}

int HasTwoOrMorePlayers155940()
{
{
    int mode = gGameCtx262250->mMode00;
    if (mode == 5)
        return 0;
    return gGameCtx262250->mCount1C >= 2;
}
}

int CompareFloatsDescending155B48(f32 *arg0, f32 *arg1)
{
    if (*arg0 < *arg1)
        return 1;
    if (*arg1 < *arg0)
        return -1;
    return 0;
}

int CompareFloatsAscending155B80(f32 *arg0, f32 *arg1)
{
    if (*arg0 < *arg1)
        return -1;
    if (*arg1 < *arg0)
        return 1;
    return 0;
}

int IsNotMode1Or4Or5155BB8()
{
{
    int ret = 0;
    int mode = gGameCtx262250->mMode00;
    if (mode != 1 && mode != 4 && mode != 5)
        ret = 1;
    return ret;
}
}

void QueueScooterAssets154A70(u32 arg0)
{
    int id = arg0 + 0x3E9;
    switch (arg0)
    {
    case 0:
        QueueAssetLoad125FA8(id, "DATA:scoot_01", 0, 0);
        break;
    case 1:
        QueueAssetLoad125FA8(id, "DATA:scoot_02", 0, 0);
        break;
    case 2:
        QueueAssetLoad125FA8(id, "DATA:scoot_03", 0, 0);
        break;
    case 3:
        QueueAssetLoad125FA8(id, "DATA:scoot_04", 0, 0);
        break;
    case 4:
        QueueAssetLoad125FA8(id, "DATA:scoot_05", 0, 0);
        break;
    case 5:
        QueueAssetLoad125FA8(id, "DATA:scoot_06", 0, 0);
        break;
    case 6:
        QueueAssetLoad125FA8(id, "DATA:scoot_07", 0, 0);
        break;
    case 7:
        QueueAssetLoad125FA8(id, "DATA:scoot_08", 0, 0);
        break;
    case 8:
        QueueAssetLoad125FA8(id, "DATA:scoot_09", 0, 0);
        break;
    case 9:
        QueueAssetLoad125FA8(id, "DATA:scoot_10", 0, 0);
        break;
    }
}

void ClearLevelRecord154CF8(GameCtxSub5AC *p, int arg1)
{
{
    int i;
    memset(p, 0, 0xB8);
    for (i = 0; i < 4; i++)
        ActionMemset154DE0(&p->mSubB8[i]);
    memset(p->mArr288, 0, 0xB8);
    for (i = 0; i < 8; i++)
        p->mArr288[i].mField04 = 1e9f;
    ActionMemset154DE0(&p->mSub340);
    memset(p->mArr3B4, 0, 0xB8);
    if (arg1 != 0)
    {
        for (i = 0; i < 8; i++)
            p->mArr3B4[i].mField04 = 1e9f;
    }
}
}

void SetPadFlags154E00(int arg0)
{
    gGameCtx262250->mField368 = arg0;
    if (arg0 != 0)
    {
        for (int i = 0; i < 4; i++)
            do { gFEPads2659A0[i]->mFlags04 |= 2; } while (0);
    }
    else
    {
        for (int i = 0; i < 4; i++)
            do { gFEPads2659A0[i]->mFlags04 &= ~2; } while (0);
    }
}

void ResetAllTrickStates154FD8()
{
    for (int i = 0; i < 10; i++)
        ResetTrickState125D00(gGameCtx262250->mObjs334[i]);
}

const char *GetLevelText155090(int arg0)
{
    return GetText151D40(data_002A2CD8[gGameCtx262250->mLevel14][arg0]);
}

int GetGoalsToUnlock155130()
{
    if (gGameCtx262250->mMaxLevel39C >= 6)
        return 0;
    int sum = 0;
    for (int i = 0; i < 8; i++)
        sum += gGameCtx262250->mLevels228[i].mGoals00;
    return gUnlockGoals261CB8[gGameCtx262250->mMaxLevel39C] - sum;
}

int TakeFirstField1C41555F8()
{
    int ret = -1;
    for (int i = 0; i < 6; i++)
    {
        if (gGameCtx262250->mArr1C4[i] != 0)
        {
            gGameCtx262250->mArr1C4[i] = 0;
            ret = i;
            break;
        }
    }
    return ret;
}

void MarkBonusWon155690()
{
    if (gGameCtx262250->mBonusWon4D4[gGameCtx262250->mLevel14] == 0)
    {
        gGameCtx262250->mBonusWon4D4[gGameCtx262250->mLevel14] = 1;
        int all = 1;
        for (int i = 0; i < 8; i++)
        {
            if (gGameCtx262250->mBonusWon4D4[i] == 0)
                all = 0;
        }
        if (all != 0)
        {
            gGameCtx262250->mArr4F4[3] = 1;
            gGameCtx262250->mArr1C4[3] = 1;
        }
    }
}

void UnlockThreeTracks155A50()
{
    int unlocked = 0;
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
    {
        if (unlocked < 3)
        {
            if (gGameCtx262250->mBGMTable384[i].mUnlocked05 == 0)
            {
                gGameCtx262250->mBGMTable384[i].mUnlocked05 = 1;
                gGameCtx262250->mBGMTable384[i].mFlag04 = 1;
                unlocked++;
            }
        }
    }
}

void func_00155C58(int arg0, int arg1, int arg2, f32 arg3)
{
    GameCtxSub74 *sub;
    if (gGameCtx262250->mLevelKind18 == 0)
        sub = &gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSubB8[arg0];
    else if (gGameCtx262250->mLevelKind18 == 2)
        return;
    else if (arg0 == 0)
        sub = &gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSub340;
    else
        return;
    sub->mArr04[3].mField08 = arg2;
    sub->mArr04[3].mField00 = arg3;
    sub->mArr04[3].mField04 = arg1;
    strcpy(sub->mArr04[3].mName0C, gGameCtx262250->mName1E8);
    qsort(sub->mArr04, 4, sizeof(GameCtxSub1C), (int (*)(const void *, const void *))CompareFloatsDescending155B48);
    int n = sub->mCount00 + 1;
    sub->mCount00 = (n < 4) ? n : 3;
}

int GetLevelRecordCount155D30(int arg0)
{
    if (gGameCtx262250->mLevelKind18 == 0)
        return gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSubB8[arg0].mCount00;
    if (gGameCtx262250->mLevelKind18 == 2)
        return 0;
    if (arg0 == 0)
        return gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSub340.mCount00;
    return 0;
}

int func_00155768()
{
    int ret = 1;
    switch (gGameCtx262250->mLevelKind18)
    {
    case 0:
        break;
    case 1:
        ret = 0;
        break;
    case 2:
        ret = IsLevelAllowedInKind21557C8(gGameCtx262250->mLevel14) == 0;
        break;
    }
    return ret;
}

int GetLevelRecordField0_155BF0()
{
    if (gGameCtx262250->mLevelKind18 == 0)
        return gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mField00;
    if (gGameCtx262250->mLevelKind18 == 2)
        return gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mArr3B4[0].mField00;
    return gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mArr288[0].mField00;
}

void SaveOptions156200()
{
    gGameCtx262250->mFieldF4 = gGameCtx262250->mField35C;
    gGameCtx262250->mActionCameras = gGameCtx262250->mField364;
    gGameCtx262250->mVibration = gGameCtx262250->mField368;
    gGameCtx262250->mBalanceMeter = gGameCtx262250->mField36C;
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
        gGameCtx262250->mTracks54[i] = gGameCtx262250->mBGMTable384[i].mFlag04;
}

void RestoreOptions156270()
{
    gGameCtx262250->mField35C = gGameCtx262250->mFieldF4;
    gGameCtx262250->mField364 = gGameCtx262250->mActionCameras;
    gGameCtx262250->mField368 = gGameCtx262250->mVibration;
    gGameCtx262250->mField36C = gGameCtx262250->mBalanceMeter;
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
        gGameCtx262250->mBGMTable384[i].mFlag04 = gGameCtx262250->mTracks54[i];
}

void QueueCharacterAssets1565F0(u32 arg0)
{
    int id = arg0 + 0x65;
    switch (arg0)
    {
    case 0:
        QueueAssetLoad125FA8(id, "DATA:char_0", 0, 0);
        break;
    case 1:
        QueueAssetLoad125FA8(id, "DATA:char_1", 0, 0);
        break;
    case 2:
        QueueAssetLoad125FA8(id, "DATA:char_2", 0, 0);
        break;
    case 3:
        QueueAssetLoad125FA8(id, "DATA:char_3", 0, 0);
        break;
    case 4:
        QueueAssetLoad125FA8(id, "DATA:char_4", 0, 0);
        break;
    case 5:
        QueueAssetLoad125FA8(id, "DATA:char_5", 0, 0);
        break;
    case 6:
        QueueAssetLoad125FA8(id, "DATA:char_6", 0, 0);
        break;
    }
}

struct UnkUnlockEntry153810
{
    int mA;
    int mB;
};

extern UnkUnlockEntry153810 data_00261CD0[8][8];
extern UnkUnlockEntry153810 data_00261ED0[8][8];

// 0x00153810
void func_00153810(int arg0, int arg1)
{
    if (gGameCtx262250->mLevelKind18 == 0)
    {
        int m = gGameCtx262250->mMode00;
        int ok = (m != 1 && m != 4 && m != 5) ? 1 : 0;
        if (ok != 0 && gGameCtx262250->mMode00 != 2)
        {
            int i = 0;
            int thresh = arg1 * 2;
            do
            {
                int val = i + 2;
                if (arg0 >= thresh)
                {
                    if (data_00261CD0[gGameCtx262250->mLevel14][i].mA >= 0)
                    {
                        UnlockCostume153CE8(data_00261CD0[gGameCtx262250->mLevel14][i].mA,
                                      data_00261CD0[gGameCtx262250->mLevel14][i].mB, val);
                    }
                    if (data_00261ED0[gGameCtx262250->mLevel14][i].mA >= 0)
                    {
                        UnlockScooterColor153D80(data_00261ED0[gGameCtx262250->mLevel14][i].mA,
                                      data_00261ED0[gGameCtx262250->mLevel14][i].mB, val);
                    }
                }
                i++;
                thresh += arg1;
            } while (i < 8);
        }
    }
}

int IsNormalLevelMode1558F0()
{
    int result = 0;
    if (gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3 || gGameCtx262250->mMode00 == 6 ||
        gGameCtx262250->mMode00 == 7)
        result = gGameCtx262250->mLevelKind18 == 0;
    return result;
}

// The records of every level, for the memory card.
void SaveRecords156310(RecordsSave *save)
{
    save->mRecords0000 = *(GameCtxRecords *)gGameCtx262250->mSub5AC;
    save->mSub2360 = gGameCtx262250->mSub5B0;
}

int LoadRecords156478(RecordsSave *save)
{
    *(GameCtxRecords *)gGameCtx262250->mSub5AC = save->mRecords0000;
    gGameCtx262250->mSub5B0 = save->mSub2360;
    return 1;
}

const char *GetTrickName125940(int idx); // 0x00125940

// The texts of entry `index` of one of the level's trick records: name, number, trick and score.
void GetRecordTexts155DA0(int arg0, int index, char *name, char *number, char *trick, char *score)
{
    GameCtxSub74 *sub;
    if (gGameCtx262250->mLevelKind18 == 0)
        sub = &gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSubB8[arg0];
    else if (gGameCtx262250->mLevelKind18 == 2)
        return;
    else if (arg0 == 0)
        sub = &gGameCtx262250->mSub5AC[gGameCtx262250->mLevel14].mSub340;
    else
        return;
    strcpy(name, sub->mArr04[index].mName0C);
    sprintf(number, "%d", sub->mArr04[index].mField08);
    strcpy(trick, GetTrickName125940(sub->mArr04[index].mField04));
    sprintf(score, "%.2f", sub->mArr04[index].mField00);
}

int CRC32Update1B1C78(int crc, u8 *data, int size); // 0x001B1C78
void SaveTricks124D18(UnkTrickState *, TrickSave *); // 0x00124D18
void LoadTricks125170(UnkTrickState *, TrickSave *); // 0x00125170

// Fills a saved game from the context.
void SaveGame153E10(GameSave *save)
{
    save->mCrc0004 = 0;
    save->mField0000 = 1;
    strcpy(save->mName0008, gGameCtx262250->mName1E8);
    memcpy(save->mLevels0048, gGameCtx262250->mLevels228, sizeof(save->mLevels0048));
    for (int i = 0; i < 10; i++)
    {
        save->mCharacter00A8[i] = gGameCtx262250->mCharacter288[i];
        save->mArr00D0[i] = gGameCtx262250->mArr2B0[i];
        save->mScooterModel00F8[i] = gGameCtx262250->mScooterModel2D8[i];
        save->mArr0104[i] = gGameCtx262250->mArr2E4[i];
        save->mArr012C[i] = gGameCtx262250->mArr30C[i];
        SaveTricks124D18(gGameCtx262250->mObjs334[i], &save->mTricks0154[i]);
    }
    save->mField10B0 = gGameCtx262250->mField35C;
    save->mField10B4 = gGameCtx262250->mField360;
    save->mField10B8 = gGameCtx262250->mField364;
    save->mField10BC = gGameCtx262250->mField368;
    save->mField10C0 = gGameCtx262250->mField36C;
    save->mVersusTime10C4 = gGameCtx262250->mVersusTime;
    save->mVersusDegradation10C8 = gGameCtx262250->mVersusDegradation;
    save->mFxVolume10CC = gGameCtx262250->mFxVolume;
    save->mMusicVolume10D0 = gGameCtx262250->mMusicVolume;
    save->mInGameMusic10D4 = gGameCtx262250->mInGameMusic;
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
    {
        save->mBGM10D8[i].mFlag00 = gGameCtx262250->mBGMTable384[i].mFlag04;
        save->mBGM10D8[i].mUnlocked01 = gGameCtx262250->mBGMTable384[i].mUnlocked05;
    }
    memcpy(save->mFlags1128, gGameCtx262250->mFlags388, sizeof(save->mFlags1128));
    save->mMaxLevel113C = gGameCtx262250->mMaxLevel39C;
    memcpy(save->mScootersUnlocked122C, gGameCtx262250->mScootersUnlocked48C, sizeof(save->mScootersUnlocked122C));
    for (int i = 0; i < 8; i++)
    {
        save->mLevelFlags1140[i] = gGameCtx262250->mLevelFlags3A0[i];
        for (int j = 0; j < 5; j++)
            save->mLevelBits1160[i][j] = gGameCtx262250->mLevelBits3C0[i][j];
        for (int j = 0; j < 20; j++)
            save->mScooterParts1188[i][j] = gGameCtx262250->mScooterParts3E8[i][j];
        save->mBonusOpen1254[i] = gGameCtx262250->mBonusOpen4B4[i];
        save->mRaceOpen1274[i] = gGameCtx262250->mBonusWon4D4[i];
        save->mRaceOpen12CC[i] = gGameCtx262250->mRaceOpen52C[i];
    }
    save->mScooterPartsTotal1228 = gGameCtx262250->mScooterPartsTotal488;
    save->mField12EC = gGameCtx262250->mField54C;
    memcpy(save->mArr1294, gGameCtx262250->mArr4F4, sizeof(save->mArr1294));
    save->mCharacterCount12AC = gGameCtx262250->mCharacterCount50C;
    for (int i = 0; i < 7; i++)
        save->mCharacterOpen12B0[i] = gGameCtx262250->mCharacterOpen510[i];
    memcpy(save->mCostumeOpen12F0, gGameCtx262250->mCostumeOpen550, sizeof(save->mCostumeOpen12F0));
    memcpy(save->mScooterColors1313, gGameCtx262250->mScooterColors573, sizeof(save->mScooterColors1313));
    save->mField1348 = gGameCtx262250->mField5A8;
    save->mCrc0004 = CRC32Update1B1C78(0, (u8 *)save, sizeof(GameSave));
}

// Reads a saved game into the context; returns 0 when its CRC is wrong.
int LoadGame154400(GameSave *save)
{
    int crc = save->mCrc0004;
    save->mCrc0004 = 0;
    if (CRC32Update1B1C78(0, (u8 *)save, sizeof(GameSave)) != crc)
        return 0;
    strcpy(gGameCtx262250->mName1E8, save->mName0008);
    memcpy(gGameCtx262250->mLevels228, save->mLevels0048, sizeof(save->mLevels0048));
    for (int i = 0; i < 10; i++)
    {
        gGameCtx262250->mCharacter288[i] = save->mCharacter00A8[i];
        gGameCtx262250->mArr2B0[i] = save->mArr00D0[i];
        gGameCtx262250->mScooterModel2D8[i] = save->mScooterModel00F8[i];
        gGameCtx262250->mArr2E4[i] = save->mArr0104[i];
        gGameCtx262250->mArr30C[i] = save->mArr012C[i];
        LoadTricks125170(gGameCtx262250->mObjs334[i], &save->mTricks0154[i]);
    }
    {
        int value = save->mField10B0;
        gGameCtx262250->mField35C = value;
        SetGlobal261C4C_151D20(value);
    }
    gGameCtx262250->mField360 = save->mField10B4;
    gGameCtx262250->mField364 = save->mField10B8;
    int value = save->mField10BC;
    gGameCtx262250->mField368 = value;
    if (value != 0)
    {
        for (int i = 0; i < 4; i++)
            do { gFEPads2659A0[i]->mFlags04 |= 2; } while (0);
    }
    else
    {
        for (int i = 0; i < 4; i++)
            do { gFEPads2659A0[i]->mFlags04 &= ~2; } while (0);
    }
    gGameCtx262250->mField36C = save->mField10C0;
    gGameCtx262250->mVersusTime = save->mVersusTime10C4;
    gGameCtx262250->mVersusDegradation = save->mVersusDegradation10C8;
    gGameCtx262250->mFxVolume = save->mFxVolume10CC;
    gGameCtx262250->mMusicVolume = save->mMusicVolume10D0;
    gGameCtx262250->mInGameMusic = save->mInGameMusic10D4;
    for (int i = 0; i < gGameCtx262250->mNumTracks50; i++)
    {
        gGameCtx262250->mBGMTable384[i].mFlag04 = save->mBGM10D8[i].mFlag00;
        gGameCtx262250->mBGMTable384[i].mUnlocked05 = save->mBGM10D8[i].mUnlocked01;
    }
    memcpy(gGameCtx262250->mFlags388, save->mFlags1128, sizeof(save->mFlags1128));
    gGameCtx262250->mMaxLevel39C = save->mMaxLevel113C;
    memcpy(gGameCtx262250->mScootersUnlocked48C, save->mScootersUnlocked122C, sizeof(save->mScootersUnlocked122C));
    for (int i = 0; i < 8; i++)
    {
        gGameCtx262250->mLevelFlags3A0[i] = save->mLevelFlags1140[i];
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mLevelBits3C0[i][j] = save->mLevelBits1160[i][j];
        for (int j = 0; j < 20; j++)
            gGameCtx262250->mScooterParts3E8[i][j] = save->mScooterParts1188[i][j];
        gGameCtx262250->mBonusOpen4B4[i] = save->mBonusOpen1254[i];
        gGameCtx262250->mBonusWon4D4[i] = save->mRaceOpen1274[i];
        gGameCtx262250->mRaceOpen52C[i] = save->mRaceOpen12CC[i];
    }
    gGameCtx262250->mScooterPartsTotal488 = save->mScooterPartsTotal1228;
    gGameCtx262250->mField54C = save->mField12EC;
    memcpy(gGameCtx262250->mArr4F4, save->mArr1294, sizeof(save->mArr1294));
    gGameCtx262250->mCharacterCount50C = save->mCharacterCount12AC;
    for (int i = 0; i < 7; i++)
        gGameCtx262250->mCharacterOpen510[i] = save->mCharacterOpen12B0[i];
    memcpy(gGameCtx262250->mCostumeOpen550, save->mCostumeOpen12F0, sizeof(save->mCostumeOpen12F0));
    memcpy(gGameCtx262250->mScooterColors573, save->mScooterColors1313, sizeof(save->mScooterColors1313));
    gGameCtx262250->mField5A8 = save->mField1348;
    return 1;
}

void ResetAllTrickStates154FD8();
void SaveOptions156200();
void SetPlayerPad155F80(int, int);
const int *GetCharacterTextIds155F30();

// What BGMInfo::mName00 points to, only the field that says that the track is locked at the start.
struct UnkTrackDef152770
{
    char mPad00[0x70];
    int mLocked70;
};

// Starts a new game for a player: nothing unlocked but the first character, scooter and costume, and the default options.
void ResetGameProgress152770(const char *name)
{
    int i;
    int player;
    strcpy(gGameCtx262250->mName1E8, name);
    ResetAllTrickStates154FD8();
    gGameCtx262250->mMaxLevel39C = 0;
    gGameCtx262250->mCharacterCount50C = 0;
    for (int i = 0; i < 8; i++)
    {
        gGameCtx262250->mLevelFlags3A0[i] = 0;
        gGameCtx262250->mLevels228[i].mGoals00 = 0;
        for (int j = 0; j < 7; j++)
            gGameCtx262250->mLevels228[i].mGoalDone04[j] = 0;
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mLevelBits3C0[i][j] = 0;
        for (int j = 0; j < 20; j++)
            gGameCtx262250->mScooterParts3E8[i][j] = 0;
        gGameCtx262250->mScooterPartsTotal488 = 0;
        gGameCtx262250->mBonusOpen4B4[i] = 0;
        gGameCtx262250->mBonusWon4D4[i] = 0;
        gGameCtx262250->mRaceOpen52C[i] = 0;
    }
    gGameCtx262250->mField54C = 0;
    for (i = 0; i < 1; i++)
        gGameCtx262250->mCharacterOpen510[i] = 1;
    for (i = 1; i < 7; i++)
        gGameCtx262250->mCharacterOpen510[i] = 0;
    for (i = 0; i < 7; i++)
    {
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mCostumeOpen550[i][j] = 0;
        gGameCtx262250->mCostumeOpen550[i][0] = 1;
    }
    for (int i = 0; i < 10; i++)
    {
        gGameCtx262250->mScootersUnlocked48C[i] = 0;
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mScooterColors573[i][j] = 0;
        gGameCtx262250->mScooterColors573[i][0] = 1;
    }
    gGameCtx262250->mScootersUnlocked48C[0] = 1;
    for (i = 0; i < gGameCtx262250->mNumTracks50; i++)
    {
        gGameCtx262250->mBGMTable384[i].mUnlocked05 = ((UnkTrackDef152770 *)gGameCtx262250->mBGMTable384[i].mName00)->mLocked70 == 0;
        gGameCtx262250->mBGMTable384[i].mFlag04 = gGameCtx262250->mBGMTable384[i].mUnlocked05;
    }
    gGameCtx262250->mTrack4C = -1;
    gGameCtx262250->mField120 = 0;
    for (int i = 0; i < 7; i++)
        gGameCtx262250->mArr104[i] = 0;
    for (int i = 0; i < 6; i++)
    {
        gGameCtx262250->mArr4F4[i] = 0;
        gGameCtx262250->mArr1C4[i] = 0;
    }
    gGameCtx262250->mArr4F4[0] = 1;
    for (player = 0; player < 10; player++)
    {
        gGameCtx262250->mCharacter288[player] = 0;
        gGameCtx262250->mScooterModel2D8[player] = 0;
        gGameCtx262250->mArr2B0[player] = 0;
        gGameCtx262250->mArr2E4[player] = 0;
        gGameCtx262250->mArr30C[player] = 0;
    }
    gGameCtx262250->mField360 = 1;
    gGameCtx262250->mField364 = 1;
    SetPadFlags154E00(1);
    gGameCtx262250->mVersusTime = 4;
    gGameCtx262250->mField36C = 1;
    gGameCtx262250->mVersusDegradation = 0;
    gGameCtx262250->mFxVolume = 1.0f;
    gGameCtx262250->mMusicVolume = 1.0f;
    gGameCtx262250->mInGameMusic = 1;
    SaveOptions156200();
    for (int i = 0; i < 5; i++)
        gGameCtx262250->mFlags388[i] = 0;
    for (player = 0; player < 10; player++)
        SetPlayerPad155F80(player, player % 4);
    gGameCtx262250->mField5A8 = 0;
}

struct GameCtxEvents152DA8
{
    GameCtxEvent124 mEvents[9];
};

// Writes the two lines of the next message to show (what was unlocked, or the next event) and removes it from the list.
// Returns 0 when there is none.
extern "C" int func_00152DA8(char *title, char *text)
{
    int i = 0;
    int found = 0;
    while (i < 7 && !found)
    {
        if (gGameCtx262250->mArr104[i] != 0)
            found = 1;
        else
            i++;
    }
    if (found)
    {
        gGameCtx262250->mArr104[i] = 0;
        switch (i)
        {
        case 0:
            strcpy(title, GetText151D40(0x8A));
            break;
        case 1:
            strcpy(title, GetText151D40(0x8B));
            break;
        case 2:
            strcpy(title, GetText151D40(0x8C));
            break;
        case 3:
            strcpy(title, GetText151D40(0x8D));
            break;
        case 4:
            break;
        case 5:
            strcpy(title, GetText151D40(0x8E));
            break;
        case 6:
            strcpy(title, GetText151D40(0x92));
            break;
        default:
            strcpy(title, "This is a bug!");
            break;
        }
        *text = 0;
        return 1;
    }
    if (gGameCtx262250->mField120 != 0)
    {
        sprintf(title, GetText151D40(0x8F), gGameCtx262250->mEvents124[0].mField0C);
        if (gGameCtx262250->mEvents124[0].mField00 != 0)
            sprintf(text, GetText151D40(0x90), GetText151D40(GetCharacterTextIds155F30()[gGameCtx262250->mEvents124[0].mField04]));
        else
            sprintf(text, GetText151D40(0x91), gGameCtx262250->mEvents124[0].mField04 + 1);
        *(GameCtxEvents152DA8 *)&gGameCtx262250->mEvents124[0] = *(GameCtxEvents152DA8 *)&gGameCtx262250->mEvents124[1];
        gGameCtx262250->mField120--;
        return 1;
    }
    return 0;
}

// Goes to the next track of the playlist that is on and returns its name, or 0 if there is none.
#ifdef NON_MATCHING
// 0x00153360: same shape as 0x00153408; the game keeps a zero in a register for the division test.
const char *func_00153360()
{
    if (!gGameCtx262250->mNumTracks50)
        return 0;
    GameCtx *ctx;
    BGMInfo *table;
    ctx = gGameCtx262250;
    int count;
    count = ctx->mNumTracks50;
    __typeof__(count) tmp3 = count;
    do { } while (0);
    __typeof__(count) tmp1 = count;
    while (count <= count)
    {
        table = ctx->mBGMTable384;
        ctx->mTrack4C = (1 + ctx->mTrack4C) % tmp1;
        __typeof__(table) tmp2 = table;
        count++;
        if (tmp2[ctx->mTrack4C].mFlag04)
        {
            if (!(count > gGameCtx262250->mNumTracks50))
                return gGameCtx262250->mBGMTable384[gGameCtx262250->mTrack4C].mName00;
            break;
        }
    }
    for (s8 gone = 0; gone; gone = 0) ;
    tmp3 = 0;
    return 0;
}
#endif

// The same, going back.
#ifdef NON_MATCHING
// 0x00153408: 8 lines: the first exit of the loop goes to the last return in the game, and a zero is kept in a register.
const char *func_00153408()
{
    if (!gGameCtx262250->mNumTracks50)
        return 0;
    do {
    } while (0);
    int count;
    GameCtx *ctx = gGameCtx262250;
    count = ctx->mNumTracks50;
    s32 tries = 0;
    int back = count - 1;
    BGMInfo *table = ctx->mBGMTable384;
    do
    {
        if (tries > count)
            return 0;
    next:
        tries += 1;
        ctx->mTrack4C = (ctx->mTrack4C + back) % count;
    } while (!table[ctx->mTrack4C].mFlag04);
    if (tries > gGameCtx262250->mNumTracks50)
        return 0;
    return gGameCtx262250->mBGMTable384[gGameCtx262250->mTrack4C].mName00;
    goto next;
}
#endif

// Unlocks all the characters with their costumes, and the tricks of each level for the ten players.
void UnlockAllCharacters153AD8()
{
    for (int i = 0; i < 7; i++)
    {
        gGameCtx262250->mCharacterOpen510[i] = 1;
        for (int j = 0; j < 5; j++)
            gGameCtx262250->mCostumeOpen550[i][j] = 1;
    }
    gGameCtx262250->mCharacterCount50C = 6;
    for (int i = 0; i < 10; i++)
        gGameCtx262250->mArr30C[i] = gGameCtx262250->mCharacterCount50C;
    for (int i = 0; i < 8; i++)
    {
        if (data_002A2C98[i] >= 0)
        {
            for (int j = 0; j < 10; j++)
                gGameCtx262250->mObjs334[j]->Action124A28(data_002A2C98[i]);
        }
    }
}
