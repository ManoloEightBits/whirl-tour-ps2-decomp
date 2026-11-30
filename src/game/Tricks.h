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

// Trick entry (0x50 bytes) in the 81-entry table at 0x0025ABC0 (filled by func_00124750).
struct UnkTrickDef
{
    char mName00[32];      // 0x00: "name"
    int mField20;          // 0x20
    int mField24;          // 0x24
    int mScore28;          // 0x28: "score"
    f32 mAngleFs2C;        // 0x2C: "anglefs"
    f32 mAngleBs30;        // 0x30: "anglebs"
    int mField34;          // 0x34
    int mField38;          // 0x38
    int mField3C;          // 0x3C
    int mNext40;           // 0x40: "next"
    int mPrev44;           // 0x44: "prev"
    int mReverseFs48;      // 0x48: "reversefs"
    int mReverseBs4C;      // 0x4C: "reversebs"
};

// 0x40-byte entry in the table at 0x0025C510 (accessed by GetTrickSeq1258F8, GetTrickSequenceLastStep125910).
struct UnkTrickSeq
{
    int mSteps00[16];      // 0x00 (mSteps00[1] is the step count)
};

// Trick state struct passed to 0x00125DC0..0x00125DF8.
struct UnkTrickState
{
    u8 mSub00[0x4E];       // 0x00
    u8 mSub4E[0x4E];       // 0x4E
    u8 mSub9C[0x4E];       // 0x9C
    u8 mSubEA[0x4E];       // 0xEA

    void Action124A28();   // 0x00125DC0
    void *GetPtr00();      // 0x00125DE0
    void *GetPtr4E();      // 0x00125DE8
    void *GetPtr9C();      // 0x00125DF0
    void *GetPtrEA();      // 0x00125DF8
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
int CalcHoldBonus125718(int arg0, f32 arg1); // 0x00125718
int GetHealthBonus1257B8();                 // 0x001257B8
int GetAttackScore1257E0();                 // 0x001257E0
int GetAttackKill125808();                 // 0x00125808
int GetComboScore125830();                 // 0x00125830
int GetComboKill125858();                 // 0x00125858
int FindTrickByName125880(const char *name); // 0x00125880: index of the trick with this name, or -1
UnkTrickSeq *GetTrickSeq1258F8(int idx); // 0x001258F8
int GetTrickSequenceLastStep125910(int idx);          // 0x00125910
const char *GetTrickName125940(int idx);  // 0x00125940
int func_00125968(int idx);          // 0x00125968
int func_00125998(int idx);          // 0x00125998
int GetTrickScore1259C8(int idx);          // 0x001259C8
int GetTrickPrev1259F8(int idx);          // 0x001259F8
f32 GetTrickAngleFs125A28(int idx);          // 0x00125A28
f32 GetTrickAngleBs125A58(int idx);          // 0x00125A58
int func_00125A88(int idx);          // 0x00125A88
int func_00125AB8(int idx);          // 0x00125AB8
int GetTrickReverseFs125AE8(int idx);          // 0x00125AE8
int GetTrickReverse125B18(int idx);          // 0x00125B18
int func_00125B58(int idx);          // 0x00125B58
int GetTrickNext125B88(int idx);          // 0x00125B88
int func_00125BB8(int idx);          // 0x00125BB8
int func_00125BD0(int idx);          // 0x00125BD0
int func_00125BE8(int idx);          // 0x00125BE8
int func_00125C00(int idx);          // 0x00125C00
void func_00125E00(u8 *arg0, int arg1, u32 arg2, int arg3); // 0x00125E00
int func_00125E50(s8 *arg0, u32 arg1); // 0x00125E50
void func_00125F38();                // 0x00125F38
void func_00125F70();                // 0x00125F70
void QueueAssetLoad125FA8(int arg0, const char *arg1, int arg2, int arg3); // 0x00125FA8

#endif
