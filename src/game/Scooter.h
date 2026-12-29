#ifndef GAME_SCOOTER_H
#define GAME_SCOOTER_H

#include "common/types.h"

// The scooter state pointed to by Player at +0x2C (health, adrenaline, boosts). No vtable, so no
// RTTI name: "Scooter" is ours. Earlier versions called it ScootCtrl, which is a different,
// small class (the scooter's IVP controller, see Controllers.h).
// Method and field names are ours (hypotheses from usage in Player and Pickup subclasses);
// offsets and instruction shapes are proven by the binary.
// Pointed to by Scooter+0x208.
struct UnkScooterState
{
    int mState00;  // 0x00: TakeDamage does nothing in states 4 and 6
    u32 mFlags04;  // 0x04: TakeDamage does nothing with 0x02400000 set, and sets 0x02000000
    char field_0x08[0x1C];
    int mField24;  // 0x24: cleared by TakeDamage
};

// Scooter settings, pointed to by Scooter+0x1C0. Field names are the keys of the "scooter" script block,
// read by the parser 0x001206F8 (sections material, turning, ramp, wedge, ground, autostraight, autoturn,
// brake, combo, land, manual, grind, lip, race, slide, tricks, wall, ...; tools/analysis/keyword_fields.py).
// Keys that repeat (acc, accmax, speedmax, startacc, ...) keep the offset in the name until the section
// of each is known. mField68 and mField7C are not read by that parser.
struct UnkScooterParams1C0
{
    char field_0x000[0x44];
    f32 mGround44;                  // 0x044 "ground"
    f32 mAir48;                     // 0x048 "air"
    f32 mGroundAcc4C;               // 0x04C "groundacc"
    f32 mAirAcc50;                  // 0x050 "airacc"
    f32 mGroundDec54;               // 0x054 "grounddec"
    f32 mAirDec58;                  // 0x058 "airdec"
    f32 mRadius5C;                  // 0x05C "radius"
    f32 mDelay60;                   // 0x060 "delay"
    f32 mMinSpeed64;                // 0x064 "minspeed"
    f32 mField68;                   // 0x068
    char field_0x06C[0x10];
    f32 mField7C;                   // 0x07C
    char field_0x080[0x10];
    f32 mAcc90;                     // 0x090 "acc"
    f32 mSpeed94;                   // 0x094 "speed"
    f32 mFwd98;                     // 0x098 "fwd"
    f32 mBwd9C;                     // 0x09C "bwd"
    f32 mMaxSpeedA0;                // 0x0A0 "maxspeed"
    f32 mAlignA4;                   // 0x0A4 "align"
    f32 mWallA8;                    // 0x0A8 "wall"
    f32 mSafeTimeAC;                // 0x0AC "safetime"
    f32 mSpeedB0;                   // 0x0B0 "speed"
    f32 mThresholdB4;               // 0x0B4 "threshold"
    f32 mLaunchSpeedB8;             // 0x0B8 "launchspeed"
    f32 mLaunchSpeed2BC;            // 0x0BC "launchspeed2"
    f32 mLaunchSpeed3C0;            // 0x0C0 "launchspeed3"
    f32 mLaunchAngleC4;             // 0x0C4 "launchangle"
    f32 mUpSpeedC8;                 // 0x0C8 "upspeed"
    f32 mUpAngleCC;                 // 0x0CC "upangle"
    char field_0x0D0[0x4];
    f32 mUpTimeD4;                  // 0x0D4 "uptime"
    f32 mLaunchSpeedD8;             // 0x0D8 "launchspeed"
    f32 mLaunchSpeed2DC;            // 0x0DC "launchspeed2"
    f32 mLaunchSpeed3E0;            // 0x0E0 "launchspeed3"
    f32 mThresholdE4;               // 0x0E4 "threshold"
    f32 mDecelerationE8;            // 0x0E8 "deceleration"
    f32 mAccEC;                     // 0x0EC "acc"
    f32 mAccMaxF0;                  // 0x0F0 "accmax"
    f32 mSpeedMaxF4;                // 0x0F4 "speedmax"
    f32 mDifficultyF8;              // 0x0F8 "difficulty"
    f32 mSwitchDelayFC;             // 0x0FC "switchdelay"
    f32 mStartAcc100;               // 0x100 "startacc"
    f32 mDeceleration104;           // 0x104 "deceleration"
    f32 mAcc108;                    // 0x108 "acc"
    f32 mAccMax10C;                 // 0x10C "accmax"
    f32 mSpeedMax110;               // 0x110 "speedmax"
    f32 mDifficulty114;             // 0x114 "difficulty"
    f32 mSpeedMin118;               // 0x118 "speedmin"
    f32 mSideVel11C;                // 0x11C "sidevel"
    f32 mSwitchDelay120;            // 0x120 "switchdelay"
    f32 mStartAcc124;               // 0x124 "startacc"
    f32 mAcc128;                    // 0x128 "acc"
    f32 mAccMax12C;                 // 0x12C "accmax"
    f32 mSpeedMax130;               // 0x130 "speedmax"
    f32 mDifficulty134;             // 0x134 "difficulty"
    f32 mSwitchDelay138;            // 0x138 "switchdelay"
    f32 mStartAcc13C;               // 0x13C "startacc"
    f32 mApproachAngle140;          // 0x140 "approachangle"
    f32 mDeceleration144;           // 0x144 "deceleration"
    f32 mGravity148;                // 0x148 "gravity"
    f32 mDeflectAng14C;             // 0x14C "deflectang"
    f32 mDeflectDec150;             // 0x150 "deflectdec"
    f32 mMad154;                    // 0x154 "mad"
    f32 mAdrenaline158;             // 0x158 "adrenaline"
    f32 mRampLaunch15C;             // 0x15C "ramplaunch"
    f32 mWedgeLaunch160;            // 0x160 "wedgelaunch"
    f32 mAnimSpeed164;              // 0x164 "animspeed"
    f32 mInputWindow168;            // 0x168 "inputwindow"
    f32 mLandTime16C;               // 0x16C "landtime"
    f32 mDecreaseRate170;           // 0x170 "decreaserate"
    f32 mIncrease174;               // 0x174 "increase"
    f32 mIncreaseRate178;           // 0x178 "increaserate"
    f32 mTurnAngle17C;              // 0x17C "turnangle"
    int mWheels180;                 // 0x180 "wheels": UpdateSlide17C960 draws a trail at each side
    char field_0x184[0x200];
    int mNumLandSounds384[0x18];    // 0x384: how many sounds HandleLanding1775C0 starts, by the byte 0x6F of Scooter+0x190
    int mLandSounds3E4[0x18];       // 0x3E4: their ids, from the same index on
    int mNumGrindSounds444[0x18];   // 0x444: how many sounds func_0017A910 starts, by the field 0xBE of the path
    int mGrindSounds4A4[0x18];      // 0x4A4: their ids, from the same index on
    int mField504;                  // 0x504
    int mField508;                  // 0x508
    int mField50C;                  // 0x50C
};

struct UnkScooterSub1CC_24
{
    char field_0x00[0x90];
    f32 mField90;  // 0x90
    f32 mField94;  // 0x94
    f32 mField98;  // 0x98
};

struct UnkScooterSub1CC
{
    char field_0x00[0x24];
    UnkScooterSub1CC_24 *mSub24; // 0x24
};

struct TrickCombo; // Tricks.h

struct UnkScooterArgC
{
    char field_0x00[0x0C];
    int mField0C;  // 0x0C
};

class Scooter
{
public:
    void CreatePlayerCollision(int arg1, Vec3f *arg2); // 0x0017E170
    void Method17E298();                     // 0x0017E298
    int GetField18();                        // 0x0017E438
    f32 GetField70();                        // 0x0017E440
    int GetScore17E448();                        // 0x0017E448
    void SetStateFlag1000017E450();                    // 0x0017E450
    void ClearStateFlag1000017E468();                    // 0x0017E468
    int GetStateFlag1000017E478();                     // 0x0017E478
    void SetFlag18_8_17E490();                    // 0x0017E490
    void ClearFlag18_8_17E4A0();                    // 0x0017E4A0
    int GetScooterState17E4B8();                     // 0x0017E4B8
    void ClearField9C();                     // 0x0017E4C8
    int HasField52C_17E4D0();                     // 0x0017E4D0
    void SetManualBalance17E4E0(f32 v);                 // 0x0017E4E0
    void SetGrindBalance17E4E8(f32 v);                 // 0x0017E4E8
    void SetLipBalance17E4F0(f32 v);                 // 0x0017E4F0
    void SetFieldCC(int v);                  // 0x0017E4F8
    void SetFieldC8(f32 v);                  // 0x0017E500
    f32 GetBoostedSpeed17E508();                     // 0x0017E508
    f32 GetSpinBoost17E558();                     // 0x0017E558
    f32 GetJumpBoost17E588();                     // 0x0017E588
    f32 GetBalanceBoost17E5B8();                     // 0x0017E5B8
    f32 GetScaledParam7C17E5E8();                     // 0x0017E5E8
    f32 GetScaledParam6817E640();                     // 0x0017E640
    f32 GetBoostedMinSpeed17E698();                     // 0x0017E698
    int GetField504();                       // 0x0017E6F0
    int GetField508();                       // 0x0017E6F8
    int GetField50C();                       // 0x0017E700
    void ClearFields50C_508();               // 0x0017E708
    f32 ScaleRampLaunch(f32 v);              // 0x0017E718
    f32 ScaleWedgeLaunch(f32 v);             // 0x0017E758
    f32 RandomStartAcc124();                 // 0x0017E798
    f32 RandomStartAcc100();                 // 0x0017E810
    f32 RandomStartAcc13C();                 // 0x0017E888
    Vec3f *GetPtr194();                      // 0x0017E900
    void SetVec194(Vec3f *v);                // 0x0017E908
    int GetField500();                       // 0x0017E928
    void SetActorAndClear1D8(void *actor);   // 0x0017E930
    f32 GetStatFactor();                     // 0x0017E958
    int IsBoostInactive();                   // 0x0017EA08
    int IsBoostUnavailable();                // 0x0017EA18
    void SetBoostField62C(f32 val);          // 0x0017EA28
    void SetBoostField630(f32 val);          // 0x0017EA30
    void ApplySpecialAction(int mode);       // 0x0017EA38
    void TakeDamage(f32 amount);             // 0x0017EAA0: mHealth -= amount * 100 (boss attacks pass the attack's +0x10)
    void func_0017EB48();                    // 0x0017EB48
    void AddHealth(f32 percent);             // 0x0017EB90
    void AddSpeedBoost(f32 amount, f32 dur); // 0x0017EBC0
    void AddSpinBoost(f32 amount, f32 dur);  // 0x0017EBD0
    void AddJumpBoost(f32 amount, f32 dur);  // 0x0017EBE0
    void AddBalanceBoost(f32 amount, f32 dur); // 0x0017EBF0
    int GetField1D0();                       // 0x0017EC00
    int GetField1CC();                       // 0x0017EC08
    f32 GetField90();                        // 0x0017EC10
    void *GetPtr84();                        // 0x0017EC18
    void *GetPtr130();                       // 0x0017EC20
    void *GetPtrE0();                        // 0x0017EC28
    f32 GetField98();                        // 0x0017EC30
    void SetField180(f32 val);               // 0x0017EC38
    void EnableField170();                   // 0x0017EC40
    void DisableField170();                  // 0x0017EC50
    void SetVec174(f32 x, f32 y, f32 z);     // 0x0017EC58
    Vec3f *GetPtr78();                       // 0x0017EC68
    void *GetField1A0();                     // 0x0017EC70
    int IsGrounded();                        // 0x0017EC78
    int HasAdrenaline();                     // 0x0017ECA0
    f32 AddAdrenaline(f32 amount);           // 0x0017ECC8: capped at GetSickMeterMax1255C8(), returns the excess
    f32 ConsumeAdrenaline(f32 amount);       // 0x0017ED28
    void QueueAnimById17ED58(int arg);              // 0x0017ED58
    void QueueAnimsById17ED78(const int *list);  // 0x0017ED78
    void func_0017EDD0();                     // 0x0017EDD0
    void func_0017EDF0(int flag);             // 0x0017EDF0
    void func_0017EE28(int flag);             // 0x0017EE28
    void ResetAllNodes17EE60();                     // 0x0017EE60
    void PlayRandomSound17EF30();                     // 0x0017EF30
    void Action1850D0(int seq);              // 0x0017F4C8: hands trick sequence seq to mField20C
    void SetFields280And27C_17F500(int a, int b);        // 0x0017F500
    void ResetField518_17F568();                    // 0x0017F568
    void AddTrickToCombo17F690(int arg);             // 0x0017F690
    int IsComboEmpty17F718();                     // 0x0017F718
    void AddTrickToCombo17F790(UnkScooterArgC *arg); // 0x0017F790
    f32 func_0017F820();                     // 0x0017F820
    void AddToCoreVec9017F898(f32 x, f32 y, f32 z); // 0x0017F898
    int Method17F8F0(f32 v);                 // 0x0017F8F0: 0x4F or 0x50 when v < mField90 and mField20C accepts trick sequence 0x27 or 0x26, else -1
    int IsWithinLandTime();                  // 0x0017F970: true if current trick anim is within mLandTime16C of end

    char field_0x000[0x18];
    u32 mFlags18;              // 0x018
    char field_0x01C[0x4C];
    void *mGround68;           // 0x068: non-null while touching the ground (IsGrounded)
    int mScore6C;              // 0x06C: score of the run (a combo adds here when it ends, func_00173950)
    f32 mHealth;               // 0x070 (capped at 100.0f in AddHealth)
    f32 mAdrenaline;           // 0x074
    Vec3f mPos78;              // 0x078: a position (Player::func_00123488 subtracts it)
    char mBlock84[0x0C];       // 0x084
    f32 mField90;              // 0x090
    f32 mField94;              // 0x094
    f32 mField98;              // 0x098
    f32 mField9C;              // 0x09C
    char field_0x0A0[0x28];
    f32 mFieldC8;              // 0x0C8
    int mFieldCC;              // 0x0CC
    char field_0x0D0[0x10];
    char mBlockE0[0x50];       // 0x0E0
    char mBlock130[0x40];      // 0x130
    int mField170;             // 0x170
    f32 mVec174X;              // 0x174
    f32 mVec174Y;              // 0x178
    f32 mVec174Z;              // 0x17C
    f32 mField180;             // 0x180
    char field_0x184[0x10];
    Vec3f mVec194;             // 0x194
    void *mField1A0;           // 0x1A0
    char field_0x1A4[4];
    void *mField1A8;           // 0x1A8: passed to SetFieldsACB01BC438 with 0.1f, 1.0f
    char field_0x1AC[0x14];
    UnkScooterParams1C0 *mParams1C0; // 0x1C0
    char field_0x1C4[8];
    int mField1CC;             // 0x1CC
    int mField1D0;             // 0x1D0
    int mField1D4;             // 0x1D4
    struct IVP_Real_Object_Stub *mPhysObj1D8; // 0x1D8
    void *mField1DC;           // 0x1DC: IP_RotCtrl *
    char field_0x1E0[0x28];
    UnkScooterState *mState208; // 0x208
    void *mField20C;           // 0x20C: Action1850D0 hands it a trick sequence
    int mField210;             // 0x210: GetStatFactor passes it to GetTrickField20125968 (3 or 4 gives 1.0)
    int mField214;             // 0x214
    char field_0x218[0x0C];
    int mNumQueued224;         // 0x224: tricks waiting in mQueued228 (func_00173E60 adds and takes them)
    int mQueued228[10];        // 0x228
    int mQueuedSteps250[10];   // 0x250: the last step of the sequence of each one
    char field_0x278[4];
    int mField27C;             // 0x27C
    int mField280;             // 0x280
    int mCounts284[0x18];              // 0x284
    struct UnkNode *mNodes2E4[0x18];   // 0x2E4
    struct SoundEffect *mField344[1]; // 0x344
    struct SoundEffect *mField348[1]; // 0x348
    struct SoundEffect *mField34C[1]; // 0x34C: the sounds of the grind
    struct SoundEffect *mField350[1]; // 0x350
    struct SoundEffect *mField354[1]; // 0x354
    struct SoundEffect *mField358;    // 0x358
    int mField35C;                    // 0x35C
    char field_0x360[0x4];
    int mField364;                    // 0x364
    void *mField368;           // 0x368
    int mField36C;             // 0x36C: set to 1 by TakeDamage
    struct SoundEffect *mField370; // 0x370
    char field_0x374[0x188];
    int mField4FC;             // 0x4FC: last step of the sequence of the current trick (FindEnteredTrick)
    TrickCombo *mCombo500;     // 0x500: the combo being made
    int mField504;             // 0x504
    int mField508;             // 0x508
    int mField50C;             // 0x50C
    f32 mField510;             // 0x510
    int mField514;             // 0x514
    int mField518;             // 0x518
    char field_0x51C[0x10];
    int mField52C;             // 0x52C
    char field_0x530[0x14];
    f32 mManualBalance544;             // 0x544: vertical balance (manual; UpdateManual17A0A0)
    char field_0x548[0x10];
    f32 mGrindBalance558;             // 0x558: horizontal balance (grind; func_0017A910)
    char field_0x55C[0x60];
    f32 mLipBalance5BC;             // 0x5BC: vertical balance (lip; UpdateLip17BC88)
    char field_0x5C0[0x68];
    int mBoostState;           // 0x628
    f32 mField62C;             // 0x62C
    f32 mField630;             // 0x630
    f32 mField634;             // 0x634
    f32 mField638;             // 0x638
    f32 mSpeedBoostAmount;     // 0x63C
    f32 mSpinBoostAmount;      // 0x640
    f32 mJumpBoostAmount;      // 0x644
    f32 mBalanceBoostAmount;   // 0x648
    f32 mSpeedBoostDuration;   // 0x64C
    f32 mSpinBoostDuration;    // 0x650
    f32 mJumpBoostDuration;    // 0x654
    f32 mBalanceBoostDuration; // 0x658
};

#endif
