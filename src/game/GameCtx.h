#ifndef WHIRL_TOUR_GAME_GAMECTX_H
#define WHIRL_TOUR_GAME_GAMECTX_H

// The game's code has an out-of-line copy of GameCtx's (inline) destructor besides the one expanded in
// DestroyGameCtx154C58: g++ emits it with #pragma interface here and #pragma implementation in
// GameCtx.cpp.
#pragma interface

#include "common/types.h"
#include "game/Tricks.h"
#include "game/TrickSave.h"

// The game's state that outlives a level (gGameCtx262250): the mode, the options, each level's
// progress and the playlist. Field names come from the menus that show them (TODO.md, item 7).

// A music track the playlist can play.
struct BGMInfo
{
    char *mName00;
    s8 mFlag04;
    s8 mUnlocked05;
    char pad06[2];
};

// One level's progress (12 bytes).
struct LevelProgress
{
    int mGoals00;       // 0x00: goals done, of 7
    s8 mGoalDone04[7];  // 0x04: each goal
    s8 pad0B;
};

struct GameCtxSub1C
{
    f32 mField00;
    int mField04;
    int mField08;
    char mName0C[0x10];
};

struct GameCtxSub74
{
    int mCount00;
    GameCtxSub1C mArr04[4];
};

struct GameCtxSub14
{
    int mField00;
    f32 mField04;
    u8 mPad08[0x0C];
};

struct GameCtxSub5AC
{
    int mField00;            // 0x000
    u8 mPad04[0xB4];         // 0x004
    GameCtxSub74 mSubB8[4];  // 0x0B8
    GameCtxSub14 mArr288[8]; // 0x288
    u8 mPad328[0x18];         // 0x328
    GameCtxSub74 mSub340;    // 0x340
    GameCtxSub14 mArr3B4[8]; // 0x3B4
    u8 mPad454[0x18];         // 0x454
};

// What GameCtx::mSub5B0 holds, only known to be copied as a whole.
struct GameCtxSub5B0
{
    int mWords[0x4C]; // 0x130 bytes
};

// The records of the 8 levels, as one block.
struct GameCtxRecords
{
    GameCtxSub5AC mLevels[8];
};

// The records file of the memory card (0x2490 bytes).
struct RecordsSave
{
    GameCtxRecords mRecords0000; // 0x0000: GameCtx::mSub5AC
    GameCtxSub5B0 mSub2360;      // 0x2360: GameCtx::mSub5B0
};

struct BGMSave
{
    s8 mFlag00;     // BGMInfo::mFlag04
    s8 mUnlocked01; // BGMInfo::mUnlocked05
};

// A saved game (0x134C bytes): SaveGame153E10 fills it from the GameCtx, LoadGame154400 reads it back.
struct GameSave
{
    int mField0000;               // 0x0000: 1
    int mCrc0004;                 // 0x0004: CRC32 of the whole block with this field at 0
    char mName0008[0x40];         // 0x0008
    LevelProgress mLevels0048[8]; // 0x0048
    int mCharacter00A8[10];       // 0x00A8
    int mArr00D0[10];             // 0x00D0
    s8 mScooterModel00F8[10];     // 0x00F8
    char pad0102[2];
    int mArr0104[10];             // 0x0104
    int mArr012C[10];             // 0x012C
    TrickSave mTricks0154[10];    // 0x0154
    char pad10AE[2];
    int mField10B0;               // 0x10B0: GameCtx::mField35C and the options after it
    int mField10B4;
    int mField10B8;
    int mField10BC;
    int mField10C0;
    int mVersusTime10C4;
    int mVersusDegradation10C8;
    f32 mFxVolume10CC;
    f32 mMusicVolume10D0;
    int mInGameMusic10D4;
    BGMSave mBGM10D8[40];         // 0x10D8
    int mFlags1128[5];            // 0x1128
    int mMaxLevel113C;            // 0x113C
    int mLevelFlags1140[8];       // 0x1140
    s8 mLevelBits1160[8][5];      // 0x1160
    s8 mScooterParts1188[8][20];  // 0x1188
    int mScooterPartsTotal1228;   // 0x1228
    int mScootersUnlocked122C[10]; // 0x122C
    int mBonusOpen1254[8];              // 0x1254
    int mRaceOpen1274[8];         // 0x1274
    int mArr1294[6];              // 0x1294
    int mCharacterCount12AC;               // 0x12AC
    int mCharacterOpen12B0[7];              // 0x12B0
    int mRaceOpen12CC[8];              // 0x12CC
    int mField12EC;               // 0x12EC
    s8 mCostumeOpen12F0[7][5];            // 0x12F0
    s8 mScooterColors1313[10][5];   // 0x1313
    char pad1345[3];
    int mField1348;               // 0x1348
};

struct GameCtxEvent124
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};

struct GameCtx
{
    int mMode00;             // 0x000: the game mode, 0..7. Likely 0 Story and 2 Arcade (the level select
                             // tests {0, 2}; collectibles, which only Story has, {0, 3}); 4 uses the
                             // Versus degradation option
    int mSlot04;             // 0x004
    int mField08;            // 0x008
    int mField0C;            // 0x00C
    f32 mField10;            // 0x010
    int mLevel14;            // 0x014: the level being played (0 Castle .. 7 Tibet)
    int mLevelKind18;        // 0x018: 0 normal, 1 race, 2 bonus ("to choose between normal, race, and bonus levels")
    int mCount1C;            // 0x01C
    int mPad20[10];          // 0x020: each player's controller, an index into gFEPads2659A0
    int *mField48;           // 0x048
    int mTrack4C;            // 0x04C: the playlist track playing
    int mNumTracks50;        // 0x050
    int mTracks54[40];       // 0x054: the playlist, on/off per track
    int mFieldF4;            // 0x0F4
    // Options (FEOptionsScreen::InitMenu16C6D8; the item order is the menu's, as seen in the game)
    int mActionCameras;      // 0x0F8: string 0x2C, on/off
    int mVibration;          // 0x0FC: string 0x2D, on/off
    int mBalanceMeter;       // 0x100: string 0x2E, on/off
    int mArr104[5];          // 0x104: messages to show, one flag each (0x00152DA8): next level, race level, bonus level, character unlocked
    int mNewScooter118;      // 0x118: set when collectibles unlock a scooter
    int mField11C;           // 0x11C
    u32 mField120;           // 0x120
    GameCtxEvent124 mEvents124[10]; // 0x124
    int mArr1C4[6];          // 0x1C4
    int mField1DC;           // 0x1DC
    int mField1E0;           // 0x1E0
    int mField1E4;           // 0x1E4
    char mName1E8[0x40];     // 0x1E8: the player's name, saved with the game and with each record
    LevelProgress mLevels228[8]; // 0x228: Castle, Theme park, Suburbia, City in the sky, Subway,
                                 // Deep water rig, Movie set, Tibet
    // Per player (FECharacterScreen and FEScooterScreen store the choices)
    int mCharacter288[10];   // 0x288: the character, an index into gCharacterNames261C50
    int mArr2B0[10];         // 0x2B0: set with the character
    s8 mScooterModel2D8[10]; // 0x2D8: the scooter, an index into gScooterModels261C90
    char pad2E2[2];
    int mArr2E4[10];         // 0x2E4: set with the scooter (a texture of FEScooterScreen)
    int mArr30C[10];         // 0x30C
    UnkTrickState *mObjs334[10]; // 0x334
    int mField35C;           // 0x35C
    int mField360;           // 0x360
    int mField364;           // 0x364
    int mField368;           // 0x368
    int mField36C;           // 0x36C
    int mVersusTime;         // 0x370: 2 player options, string 0x37, an index for GetVersusTime154EA8
    int mVersusDegradation;  // 0x374: string 0x38, on/off
    f32 mFxVolume;           // 0x378: audio options, string 0x34, a slider
    f32 mMusicVolume;        // 0x37C: string 0x35, a slider
    int mInGameMusic;        // 0x380: string 0x36, on/off
    BGMInfo *mBGMTable384;   // 0x384
    int mFlags388[5];        // 0x388
    int mMaxLevel39C;        // 0x39C: the last level unlocked (0: only Castle)
    int mLevelFlags3A0[8];   // 0x3A0: one per level
    s8 mLevelBits3C0[8][5];  // 0x3C0: five per level
    s8 mScooterParts3E8[8][20]; // 0x3E8: the 20 "Scooters" collectibles of each level
    int mScooterPartsTotal488;   // 0x488: collectibles found in all levels
    int mScootersUnlocked48C[10]; // 0x48C: one more per 20 collectibles
    int mBonusOpen4B4[8];    // 0x4B4: the bonus level is open (the 7 goals done; sets the flag of "Bonus level unlocked")
    int mBonusWon4D4[8];     // 0x4D4: the bonus level is won (its target score beaten; an icon in the level select)
    int mArr4F4[6];          // 0x4F4
    int mCharacterCount50C;  // 0x50C: how many of mCharacterOpen510 are set
    int mCharacterOpen510[7]; // 0x510: characters unlocked, by index into gCharacterNames261C50; the race of a level opens one
    int mRaceOpen52C[8];     // 0x52C: the race level is open (goals 5 and 6 done; sets the flag of "Race level unlocked")
    int mField54C;           // 0x54C
    s8 mCostumeOpen550[7][5];        // 0x550: character costumes unlocked (7 characters x 5)
    s8 mScooterColors573[10][5]; // 0x573: five per scooter (colors unlocked)
    char pad5A5[3];
    int mField5A8;           // 0x5A8: CreateScreen1101A8 adds a main-menu item when set
    GameCtxSub5AC *mSub5AC;  // 0x5AC
    GameCtxSub5B0 mSub5B0;   // 0x5B0: saved with the records

    GameCtx();               // 0x00152528
    ~GameCtx()               // 0x00154B68 (also expanded in DestroyGameCtx154C58)
    {
        if (*mField48 > 0)
            delete[] mBGMTable384;
        for (int i = 0; i < 10; i++)
        {
            if (mObjs334[i] != 0)
                delete mObjs334[i];
        }
        delete mSub5AC;
    }
};

extern GameCtx *gGameCtx262250; // 0x00262250


#endif /* WHIRL_TOUR_GAME_GAMECTX_H */
