#ifndef GAME_TRICKS_H
#define GAME_TRICKS_H

#include "common/types.h"
#include "game/Parser.h"

// Translation unit 0x00123CD0..: the "trickscores" and "tricklist" blocks of the tricks script
// (keywords in data_0025DC28). Names come from those keywords; the struct names are ours.

#define NUM_TRICKS 81 // the trick table at 0x0025ABC0 has 81 entries of 0x50 bytes

// Filled by a "tricklist" block (ParseTrickList1240F8).
struct UnkTrickList
{
    int mUnlocked000[NUM_TRICKS];  // 0x000: 0 when the entry has lock "yes", else 1
    int mSequence144[NUM_TRICKS];  // 0x144: ParseTrickSequence124280 of the "sequence" string, -1 if not listed
};

// Score settings table at 0x0025A398 (filled by ParseTrickScores123CD0, keywords @0x0025A638).
struct UnkTrickScores
{
    f32 mSickMax00;                  // 0x000: "sick_meter" -> "max"
    f32 mSickDec04;                  // 0x004: "sick_meter" -> "dec"
    f32 mAdrenalineMax08;            // 0x008: "adrenaline_meter" -> "max"
    f32 mAdrenalineDec0C;            // 0x00C: "adrenaline_meter" -> "dec"
    int mSpinMultCount10;            // 0x010
    f32 mSpinMultipliers14[30];      // 0x014: "spin_multipliers"
    int mSpinSwitchCount8C;          // 0x08C
    f32 mSpinSwitchBonus90[30];      // 0x090: "spin_switch_bonus"
    int mTrickVarCount108;           // 0x108
    f32 mTrickVarBonus10C[30];       // 0x10C: "trick_variation_bonus"
    int mSickVarCount184;            // 0x184
    f32 mSickVarBonus188[30];        // 0x188: "sick_variation_bonus"
    int mTrickDegradCount200;        // 0x200
    f32 mTrickDegradMult204[30];     // 0x204: "trick_degredation_multipliers"
    f32 mHoldInterval27C;            // 0x27C: "hold_bonus" -> "interval"
    f32 mHoldMultiplier280;          // 0x280: "hold_bonus" -> "multiplier"
    f32 mHoldIncreaseInterval284;    // 0x284: "hold_bonus" -> "increase_interval"
    f32 mHoldIncreaseMultiplier288;  // 0x288: "hold_bonus" -> "increase_multiplier"
};

// Trick entry (0x50 bytes) in the 81-entry table at 0x0025ABC0 (filled by ParseTricks124750).
struct UnkTrickDef
{
    char mName00[32];      // 0x00: "name"
    int mField20;          // 0x20
    int mScore24;          // 0x24: "score"
    int mField28;          // 0x28: nonzero for the tricks that UnkTrickState counts
    f32 mAngleBs2C;        // 0x2C: "anglebs", in radians
    f32 mAngleFs30;        // 0x30: "anglefs", in radians
    int mNext34;           // 0x34: "next", a trick number or -1
    int mPrev38;           // 0x38: "prev", a trick number or -1
    int mReverseBs3C;      // 0x3C: "reversebs"
    int mReverseFs40;      // 0x40: "reversefs"
    int mField44;          // 0x44
    int mField48;          // 0x48: list of ints
    int mField4C;          // 0x4C: list of ints
};

#define NUM_TRICK_SEQUENCES 78

// Steps of a trick sequence: bits of the pad (two directions can be pressed together). The comment gives the letter that
// ParseTrickSequence124280 reads.
enum
{
    STEP_CIRCLE = 0x00040000,   // c
    STEP_CROSS = 0x00080000,    // x
    STEP_TRIANGLE = 0x00100000, // t
    STEP_SQUARE = 0x00200000,   // s
    STEP_DOWN = 0x10000000,     // d
    STEP_RIGHT = 0x20000000,    // r
    STEP_UP = 0x40000000,       // u
    STEP_LEFT = (int)0x80000000 // l
};

// 0x40-byte entry in the table at 0x0025C510 (accessed by GetTrickSeq1258F8, GetTrickSequenceLastStep125910).
struct UnkTrickSeq
{
    int mSteps00[16];      // 0x00 (mSteps00[1] is the step count)
};

// The tricks one character has (GameCtx::mObjs334 holds one of each). The four tables give the trick of each input
// sequence, one per kind of trick.
struct UnkTrickState
{
    s8 mSub00[0x4E];             // 0x000
    s8 mSub4E[0x4E];             // 0x04E
    s8 mSub9C[0x4E];             // 0x09C
    s8 mSubEA[0x4E];             // 0x0EA
    int mField138;               // 0x138
    int mField13C;               // 0x13C
    int mField140;               // 0x140
    int mField144;               // 0x144
    int mField148;               // 0x148
    u8 mUnlocked14C[NUM_TRICKS]; // 0x14C
    char pad19D[3];              // 0x19D
    UnkTrickList *mList1A0;      // 0x1A0

    UnkTrickState(const char *name); // 0x00125C18: the name of a "tricklist", or 0 for the default one
    ~UnkTrickState();                // 0x00125CD8
    void Action124A28(int trick);          // 0x00125DC0
    void *GetPtr00();                // 0x00125DE0
    void *GetPtr4E();                // 0x00125DE8
    void *GetPtr9C();                // 0x00125DF0
    void *GetPtrEA();                // 0x00125DF8
};

// Wrapper object at 0x00125F08..0x00125F18.
struct UnkObj125F
{
    void Nop125F08();   // 0x00125F08
    void Nop125F10();   // 0x00125F10
    void Action196110();   // 0x00125F18
};

void ParseTrickList1240F8(UnkParser *p, UnkTrickList *list, char *name); // 0x001240F8: a "tricklist" block

f32 GetSickMeterMax1255C8();                 // 0x001255C8: the adrenaline cap
f32 GetSickMeterDec1255D8();                 // 0x001255D8
f32 GetAdrenalineMeterMax1255E8();                 // 0x001255E8
f32 GetAdrenalineMeterDec1255F8();                 // 0x001255F8
f32 GetSpinMultiplier125608(u32 idx);          // 0x00125608
int GetSpinSwitchBonus125630(int idx);          // 0x00125630
int GetTrickVariationBonus125670(int idx);          // 0x00125670
int GetSickVariationBonus1256B0(int idx);          // 0x001256B0
f32 GetTrickDegradationMultiplier1256F0(u32 idx);          // 0x001256F0
int CalcHoldBonus125718(f32 arg1, int arg0); // 0x00125718
int GetHealthBonus1257B8();                 // 0x001257B8
int GetAttackScore1257E0();                 // 0x001257E0
int GetAttackKill125808();                 // 0x00125808
int GetComboScore125830();                 // 0x00125830
int GetComboKill125858();                 // 0x00125858
int FindTrickByName125880(const char *name); // 0x00125880: index of the trick with this name, or -1
UnkTrickSeq *GetTrickSeq1258F8(int idx); // 0x001258F8
int GetTrickSequenceLastStep125910(int idx);          // 0x00125910
const char *GetTrickName125940(int idx);  // 0x00125940
int GetTrickField20125968(int idx);          // 0x00125968
int GetTrickScore125998(int idx);          // 0x00125998
int GetTrickField281259C8(int idx);          // 0x001259C8
int GetTrickField441259F8(int idx);          // 0x001259F8
f32 GetTrickAngleBs125A28(int idx);          // 0x00125A28
f32 GetTrickAngleFs125A58(int idx);          // 0x00125A58
int GetTrickPrev125A88(int idx);          // 0x00125A88
int GetTrickNext125AB8(int idx);          // 0x00125AB8
int GetTrickField48125AE8(int idx);          // 0x00125AE8
int GetTrickField4COr48125B18(int idx);          // 0x00125B18
int GetTrickReverseBs125B58(int idx);          // 0x00125B58
int GetTrickReverseFs125B88(int idx);          // 0x00125B88
int GetTable25D9C8125BB8(int idx);          // 0x00125BB8
int GetTable25D9F0125BD0(int idx);          // 0x00125BD0
int *GetTable25DBD8125BE8(int idx);          // 0x00125BE8
int GetTable25DC00125C00(int idx);          // 0x00125C00
void func_00125E00(u8 *arg0, int arg1, u32 arg2, int arg3); // 0x00125E00
int func_00125E50(s8 *arg0, u32 arg1); // 0x00125E50
void CreateResourceMgr125F38();                // 0x00125F38
void DestroyResourceMgr125F70();                // 0x00125F70
void QueueAssetLoad125FA8(int arg0, const char *arg1, int arg2, int arg3); // 0x00125FA8

struct TrickComboEntry
{
    int mTrick00; // 0x00
    int mField04; // 0x04
};

// The combo being made: its tricks and what they are worth.
struct TrickCombo
{
    struct UnkObj1875A0 *mField00; // 0x00: the text of the combo on the screen
    int mCount04;                  // 0x04: up to 40
    TrickComboEntry *mTricks08;    // 0x08
    int mTimesUsed0C[NUM_TRICKS];   // 0x0C: by trick
    int mMade150[NUM_TRICKS];      // 0x150: by trick, when func_00155840 allows it
    int mMultiplier294;            // 0x294: one more per trick
    int mSpin298;                  // 0x298
    int mScore29C;                 // 0x29C
    int mLastScore2A0;             // 0x2A0
    int mField2A4;                 // 0x2A4
    int mField2A8;                 // 0x2A8
    int mHoldScore2AC;             // 0x2AC
    int mLastTrick2B0;             // 0x2B0
    int mField2B4;                 // 0x2B4
    int mVariations2B8;            // 0x2B8: how many different tricks, for the variation bonus
    int mSick2BC;                  // 0x2BC: the bonus is the one of the sick meter
};

void AddComboTrick185E20(TrickCombo *combo, int trick); // 0x00185E20
int GetComboScore1860F0(TrickCombo *combo);             // 0x001860F0
void AddComboHit186080(TrickCombo *combo, int kill);    // 0x00186080
void EndCombo185B78(TrickCombo *combo, int landed);     // 0x00185B78

#endif
