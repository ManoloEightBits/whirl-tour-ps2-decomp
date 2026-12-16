#include "common/libc.h"
#include "common/ftoi.h"

#include "game/Tricks.h"
#include "game/TrickSave.h"

extern UnkKeyword data_0025DC28[]; // "trickscores", "scoring", "trick", "/trickscores", "tricklist", "/tricklist"
int ParseTrickSequence124280(const char *sequence);  // 0x00124280: parses a "sequence" string
void UnlockTrick124A28(UnkTrickState *state, int trick); // 0x00124A28

void *FindPickupDef(const char *);

void DrawModel196110(void *model); // 0x00196110
extern "C" void *func_00182258();

extern "C" void func_00183480(void *);

extern "C" void func_001834A0(void *, int, const char *, int, int);

void StrCat3_1B92F8(char *dst, const char *a, const char *b, const char *c);

extern "C" int strstr(const char *, const char *);

extern UnkTrickScores data_0025A398;

extern UnkKeyword data_0025A638[];

extern f32 data_0025A624; // "health_bonus"
extern f32 data_0025A628; // "attack" -> "score"
extern f32 data_0025A62C; // "attack" -> "kill"
extern f32 data_0025A630; // "combo" -> "score"
extern f32 data_0025A634; // "combo" -> "kill"
extern UnkTrickDef data_0025ABC0[NUM_TRICKS];

extern UnkTrickSeq data_0025C510[];

extern int data_0025D9C8[];

extern int data_0025D9F0[];

extern int *data_0025DBD8[]; // sequences to try for each group of tricks

extern int data_0025DC00[];  // and how many

extern void *data_0025DC60;

void StrCat151D70(char *, const char *);               // 0x00151D70
int ReadBool1C2860(UnkParser *, const char *, void *); // 0x001C2860

// StrCat151D70 through an inline function: GetTrickSequenceText1244D0 only matches with one. Each argument then takes one
// instruction less while GCC optimizes the loop, and it moves all twelve string addresses out of it instead of ten.
static inline void AddText(char *text, const char *more)
{
    StrCat151D70(text, more);
}

// FindTrickByName125880, which the game also has expanded in place in the functions before it.
static inline int FindTrick(const char *name)
{
    int found = -1;
    int i = 0;
    do
    {
        if (strcmp(GetTrickName125940(i), name) == 0)
            found = i;
        i++;
    } while (found == -1 && i < NUM_TRICKS);
    return found;
}

void func_00125D00(UnkTrickState *obj);

// 0x00125CD8
UnkTrickState::~UnkTrickState()
{
}

// 0x00125FA8

// 0x00123CD0
void ParseTrickScores123CD0(UnkParser *parser)
{
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    int done = 0;
    int section = 0;

    while (!parser->mEof102C && !done)
    {
        parser->NextKeyword1C1D28(data_0025A638);
        switch (parser->mToken14)
        {
        case 14:
            done = 1;
            break;
        case 0:
            if (parser->ReadFloat1C3270("max", &sp0))
                data_0025A398.mSickMax00 = sp0;
            if (parser->ReadFloat1C3270("dec", &sp0))
                data_0025A398.mSickDec04 = sp0;
            break;
        case 1:
            if (parser->ReadFloat1C3270("max", &sp4))
                data_0025A398.mAdrenalineMax08 = sp4;
            if (parser->ReadFloat1C3270("dec", &sp4))
                data_0025A398.mAdrenalineDec0C = sp4;
            break;
        case 3:
            parser->ReadFloat1C3270("value", &sp8);
            switch (section)
            {
            case 2:
                data_0025A398.mSpinMultipliers14[data_0025A398.mSpinMultCount10++] = sp8;
                break;
            case 9:
                data_0025A398.mTrickDegradMult204[data_0025A398.mTrickDegradCount200++] = sp8;
                break;
            }
            break;
        case 5:
            parser->ReadFloat1C3270("value", &spC);
            switch (section)
            {
            case 4:
                data_0025A398.mSpinSwitchBonus90[data_0025A398.mSpinSwitchCount8C++] = spC;
                break;
            case 6:
                data_0025A398.mTrickVarBonus10C[data_0025A398.mTrickVarCount108++] = spC;
                break;
            case 7:
                data_0025A398.mSickVarBonus188[data_0025A398.mSickVarCount184++] = spC;
                break;
            }
            break;
        case 2:
            section = 2;
            data_0025A398.mSpinMultCount10 = 0;
            break;
        case 4:
            section = 4;
            data_0025A398.mSpinSwitchCount8C = 0;
            break;
        case 6:
            section = 6;
            data_0025A398.mTrickVarCount108 = 0;
            break;
        case 7:
            section = 7;
            data_0025A398.mSickVarCount184 = 0;
            break;
        case 9:
            section = 9;
            data_0025A398.mTrickDegradCount200 = 0;
            break;
        case 8:
            if (parser->ReadFloat1C3270("interval", &sp10))
                data_0025A398.mHoldInterval27C = sp10;
            if (parser->ReadFloat1C3270("multiplier", &sp10))
                data_0025A398.mHoldMultiplier280 = sp10;
            if (parser->ReadFloat1C3270("increase_interval", &sp10))
                data_0025A398.mHoldIncreaseInterval284 = sp10;
            if (parser->ReadFloat1C3270("increase_multiplier", &sp10))
                data_0025A398.mHoldIncreaseMultiplier288 = sp10;
            break;
        case 10:
            if (parser->ReadFloat1C3270("value", &sp14))
                data_0025A624 = sp14;
            break;
        case 11:
            break;
        case 12:
            if (parser->ReadFloat1C3270("score", &sp18))
                data_0025A628 = sp18;
            if (parser->ReadFloat1C3270("kill", &sp18))
                data_0025A62C = sp18;
            break;
        case 13:
            if (parser->ReadFloat1C3270("score", &sp1C))
                data_0025A630 = sp1C;
            if (parser->ReadFloat1C3270("kill", &sp1C))
                data_0025A634 = sp1C;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
}

#ifdef NON_MATCHING
// 93 of 97 instructions match. In the game both branches of the lock test compute
// &mUnlocked000[idx] into $v0, so reorg merges them into the bnez delay slot, and the 1 goes in
// $v1. Computing the pointer once after strcmp (below) gives that shape and fixes `list` ($s5)
// and the sequence buffer ($s4), but GCC ties the pointer to $s0 (idx * 4 dies there) instead of
// $v0. A plain if/else gets the pointer into $v1 and swaps $s4/$s5 (39 differences); a ternary or
// a value variable compiles to sltu without branches (94 instructions). Case 2 must come first.
// An inline setter called in each branch leaves only $s4/$s5 swapped (9 differences): `list` then has one reference too
// many for its priority. Inline wrappers of the readers and of the clearing loop change nothing.
void ParseTrickList1240F8(UnkParser *p, UnkTrickList *list, char *name)
{
    for (int i = 0; i < NUM_TRICKS; i++)
    {
        list->mSequence144[i] = -1;
        list->mUnlocked000[i] = 0;
    }
    p->ReadString1C2C78("name", name);
    int done = 0;
    while (p->mEof102C == 0 && !done)
    {
        p->NextKeyword1C1D28(data_0025DC28);
        switch (p->mToken14)
        {
        case 2: // trick
        {
            char trick[64];
            char sequence[16];
            char lock[16];
            p->ReadString1C2C78("name", trick);
            p->ReadString1C2C78("sequence", sequence);
            p->ReadString1C2C78("lock", lock);
            int seq = ParseTrickSequence124280(sequence);
            int idx = FindTrickByName125880(trick);
            if (idx >= 0)
            {
                list->mSequence144[idx] = seq;
                int r = strcmp(lock, "yes");
                int *unlocked = &list->mUnlocked000[idx];
                if (r == 0)
                    *unlocked = 0;
                else
                    *unlocked = 1;
            }
            break;
        }
        case 5: // /tricklist
            done = 1;
            break;
        default:
            p->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

// 0x001255C8
f32 GetSickMeterMax1255C8()
{
    return data_0025A398.mSickMax00;
}

// 0x001255D8
f32 GetSickMeterDec1255D8()
{
    return data_0025A398.mSickDec04;
}

// 0x001255E8
f32 GetAdrenalineMeterMax1255E8()
{
    return data_0025A398.mAdrenalineMax08;
}

// 0x001255F8
f32 GetAdrenalineMeterDec1255F8()
{
    return data_0025A398.mAdrenalineDec0C;
}

// 0x00125608
f32 GetSpinMultiplier125608(u32 idx)
{
    u32 maxIdx = data_0025A398.mSpinMultCount10 - 1;
    if (idx < maxIdx)
        maxIdx = idx;
    return data_0025A398.mSpinMultipliers14[maxIdx];
}

// 0x00125630
int GetSpinSwitchBonus125630(int idx)
{
    u32 maxIdx = data_0025A398.mSpinSwitchCount8C - 1;
    if ((u32)idx < maxIdx)
        maxIdx = idx;
    return FloatToInt(data_0025A398.mSpinSwitchBonus90[maxIdx]);
}

// 0x00125670
int GetTrickVariationBonus125670(int idx)
{
    u32 maxIdx = data_0025A398.mTrickVarCount108 - 1;
    if ((u32)idx < maxIdx)
        maxIdx = idx;
    return FloatToInt(data_0025A398.mTrickVarBonus10C[maxIdx]);
}

// 0x001256B0
int GetSickVariationBonus1256B0(int idx)
{
    u32 maxIdx = data_0025A398.mSickVarCount184 - 1;
    if ((u32)idx < maxIdx)
        maxIdx = idx;
    return FloatToInt(data_0025A398.mSickVarBonus188[maxIdx]);
}

// 0x001256F0
f32 GetTrickDegradationMultiplier1256F0(u32 idx)
{
    u32 maxIdx = data_0025A398.mTrickDegradCount200 - 1;
    if (idx < maxIdx)
        maxIdx = idx;
    return data_0025A398.mTrickDegradMult204[maxIdx];
}

#ifdef NON_MATCHING
// 0x00125718
// Same 40 instructions; 8 are in another order, all in the block before the loop. The game sets the zero that the loop
// compares with ($f6) before `timer` ($f2) and the score, and loads `mult` in the branch delay slot. Without
// the barrier (do { } while (0)) the address of data_0025A398 moves up to the start and 36 differ. Tried: the five initial
// assignments in every useful order with the barrier around each group, an explicit zero, a pointer to the table,
// while / do-while / for loops.
int CalcHoldBonus125718(int arg0, f32 arg1)
{
    f32 total = 0.0f;
    f32 timer;
    do
    {
        timer = 0.0f;
    } while (0);
    f32 score = arg0;
    f32 mult = data_0025A398.mHoldMultiplier280;
    while (arg1 > 0.0f)
    {
        arg1 -= data_0025A398.mHoldInterval27C;
        timer += 1.0f;
        total += score * mult;
        if (timer >= data_0025A398.mHoldIncreaseInterval284)
        {
            timer = 0.0f;
            mult += data_0025A398.mHoldIncreaseMultiplier288;
        }
    }
    return FloatToInt(total);
}
#endif

// 0x001257B8
int GetHealthBonus1257B8()
{
    return FloatToInt(data_0025A624);
}

// 0x001257E0
int GetAttackScore1257E0()
{
    return FloatToInt(data_0025A628);
}

// 0x00125808
int GetAttackKill125808()
{
    return FloatToInt(data_0025A62C);
}

// 0x00125830
int GetComboScore125830()
{
    return FloatToInt(data_0025A630);
}

// 0x00125858
int GetComboKill125858()
{
    return FloatToInt(data_0025A634);
}

// 0x00125880
int FindTrickByName125880(const char *name)
{
    int found = -1;
    int i = 0;
    do
    {
        if (strcmp(GetTrickName125940(i), name) == 0)
            found = i;
        i++;
    } while (found == -1 && i < NUM_TRICKS);
    return found;
}

// 0x001258F8
UnkTrickSeq *GetTrickSeq1258F8(int idx)
{
    return &data_0025C510[idx];
}

// 0x00125910
int GetTrickSequenceLastStep125910(int idx)
{
    return data_0025C510[idx].mSteps00[data_0025C510[idx].mSteps00[1] + 1];
}

// 0x00125940
const char *GetTrickName125940(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mName00;
    return 0;
}

// 0x00125968
int func_00125968(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField20;
    return -1;
}

// 0x00125998
int GetTrickScore125998(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mScore24;
    return 0;
}

// 0x001259C8
int func_001259C8(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField28;
    return 0;
}

// 0x001259F8
int func_001259F8(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField44;
    return 0;
}

// 0x00125A28
f32 GetTrickAngleBs125A28(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mAngleBs2C;
    return 0.0f;
}

// 0x00125A58
f32 GetTrickAngleFs125A58(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mAngleFs30;
    return 0.0f;
}

// 0x00125A88
int GetTrickPrev125A88(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mPrev38;
    return -1;
}

// 0x00125AB8
int GetTrickNext125AB8(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mNext34;
    return -1;
}

// 0x00125AE8
int func_00125AE8(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField48;
    return 0;
}

// 0x00125B18
int func_00125B18(int idx)
{
    if ((u32)idx < NUM_TRICKS)
    {
        if (data_0025ABC0[idx].mField4C != 0)
            return data_0025ABC0[idx].mField4C;
        return data_0025ABC0[idx].mField48;
    }
    return 0;
}

// 0x00125B58
int GetTrickReverseBs125B58(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mReverseBs3C;
    return 0;
}

// 0x00125B88
int GetTrickReverseFs125B88(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mReverseFs40;
    return 0;
}

// 0x00125BB8
int func_00125BB8(int idx)
{
    return data_0025D9C8[idx];
}

// 0x00125BD0
int func_00125BD0(int idx)
{
    return data_0025D9F0[idx];
}

// 0x00125BE8
int *func_00125BE8(int idx)
{
    return data_0025DBD8[idx];
}

// 0x00125C00
int func_00125C00(int idx)
{
    return data_0025DC00[idx];
}

// 0x00125C18
UnkTrickState::UnkTrickState(const char *name)
{
    if (name == 0)
        mList1A0 = (UnkTrickList *)FindPickupDef("tricklist_default");
    else
        mList1A0 = (UnkTrickList *)FindPickupDef(name);
    mField138 = 0;
    mField13C = 0;
    mField140 = 0;
    mField144 = 0;
    mField148 = 0;
    for (int i = 0; i < 0x4E; i++)
    {
        mSub00[i] = -1;
        mSub4E[i] = -1;
        mSub9C[i] = -1;
        mSubEA[i] = -1;
    }
    for (int i = 0; i < NUM_TRICKS; i++)
        mUnlocked14C[i] = 0;
    func_00125D00(this);
}

// 0x00125D00
void func_00125D00(UnkTrickState *obj)
{
{
    obj->mField138 = 0;
    obj->mField13C = 0;
    obj->mField140 = 0;
    obj->mField144 = 0;
    obj->mField148 = 0;
    for (int i = 0; i < 0x4E; i++)
    {
        obj->mSub00[i] = -1;
        obj->mSub4E[i] = -1;
        obj->mSub9C[i] = -1;
        obj->mSubEA[i] = -1;
    }
    int i = NUM_TRICKS - 1;
    u8 *p = &obj->mUnlocked14C[i];
    do
    {
        *p-- = 0;
        i--;
    } while (i >= 0);
    if (obj->mList1A0 != 0)
    {
        for (i = 0; i < NUM_TRICKS; i++)
        {
            if (obj->mList1A0->mUnlocked000[i] != 0)
                UnlockTrick124A28(obj, i);
        }
    }
}
}

// 0x00125DC0
void UnkTrickState::Action124A28(int trick)
{
    UnlockTrick124A28(this, trick);
}

// 0x00125DE0
void *UnkTrickState::GetPtr00()
{
    return mSub00;
}

// 0x00125DE8
void *UnkTrickState::GetPtr4E()
{
    return mSub4E;
}

// 0x00125DF0
void *UnkTrickState::GetPtr9C()
{
    return mSub9C;
}

// 0x00125DF8
void *UnkTrickState::GetPtrEA()
{
    return mSubEA;
}

// 0x00125E00
void func_00125E00(u8 *arg0, int arg1, u32 arg2, int arg3)
{
    u8 *base;
    switch (arg2)
    {
    case 0:
    case 1:
    case 2:
    default:
        base = arg0;
        break;
    case 3:
    case 4:
        base = arg0 + 0x4E;
        break;
    case 5:
        base = arg0 + 0x9C;
        break;
    case 6:
        base = arg0 + 0xEA;
        break;
    }
    base[arg1] = arg3;
}

// 0x00125E50
int func_00125E50(s8 *arg0, u32 arg1)
{
{
    s8 *base = 0;
    int cat = (arg1 < NUM_TRICKS) ? data_0025ABC0[arg1].mField20 : -1;
    switch (cat)
    {
    case 0:
    case 1:
    case 2:
        base = arg0;
        break;
    case 3:
    case 4:
        base = arg0 + 0x4E;
        break;
    case 5:
        base = arg0 + 0x9C;
        break;
    case 6:
        base = arg0 + 0xEA;
        break;
    case 7:
    default:
        break;
    }
    if (base != 0)
    {
        s8 *ptr = base;
        for (int i = 0; i < 0x4E; i++, ptr++)
        {
            if (*ptr == (int)arg1)
                return i;
        }
        return -1;
    }
    return -1;
}
}

// 0x00125F08
void UnkObj125F::Nop125F08()
{
}

// 0x00125F10
void UnkObj125F::Nop125F10()
{
}

// 0x00125F18
void UnkObj125F::Action196110()
{
    DrawModel196110(this);
}

// 0x00125F38
void func_00125F38()
{
    if (data_0025DC60 == 0)
        data_0025DC60 = func_00182258();
}

// 0x00125F70
void func_00125F70()
{
    if (data_0025DC60 != 0)
    {
        func_00183480(data_0025DC60);
        data_0025DC60 = 0;
    }
}

#ifdef NON_MATCHING
// Stack frame is 0x170 vs 0x160 because GCC CSEs ".ddf" and ".ps2" into $s registers.
// 0x00125FA8
void QueueAssetLoad125FA8(int arg0, const char *arg1, int arg2, int arg3)
{
    if (data_0025DC60 == 0)
        return;
    char buf[256];
    if (strstr(arg1, ".ddf") != 0)
        StrCat3_1B92F8(buf, arg1, ".ps2", ".ps2");
    else
        StrCat3_1B92F8(buf, arg1, ".ps2", ".ddf");
    func_001834A0(data_0025DC60, arg0, buf, arg2, arg3);
}
#endif

// 0x00125FA8
void QueueAssetLoad125FA8(int arg0, const char *arg1, int arg2, int arg3)
{
    char sp0[0x100];
    if (data_0025DC60 != 0)
    {
        if (strstr(arg1, ".ddf") != 0)
            StrCat3_1B92F8(sp0, arg1, "", "");
        else
            StrCat3_1B92F8(sp0, arg1, "", ".ps2");
        func_001834A0(data_0025DC60, arg0, sp0, arg2, arg3);
    }
}

// Copies a character's tricks to a saved game.
void SaveTricks124D18(UnkTrickState *obj, TrickSave *save)
{
    memcpy(save->mSub00, obj->mSub00, sizeof(save->mSub00));
    memcpy(save->mSub4E, obj->mSub4E, sizeof(save->mSub4E));
    memcpy(save->mSub9C, obj->mSub9C, sizeof(save->mSub9C));
    memcpy(save->mSubEA, obj->mSubEA, sizeof(save->mSubEA));
    memcpy(save->mTricks138, obj->mUnlocked14C, sizeof(save->mTricks138));
}

// And back.
void LoadTricks125170(UnkTrickState *obj, TrickSave *save)
{
    memcpy(obj->mSub00, save->mSub00, sizeof(save->mSub00));
    memcpy(obj->mSub4E, save->mSub4E, sizeof(save->mSub4E));
    memcpy(obj->mSub9C, save->mSub9C, sizeof(save->mSub9C));
    memcpy(obj->mSubEA, save->mSubEA, sizeof(save->mSubEA));
    memcpy(obj->mUnlocked14C, save->mTricks138, sizeof(save->mTricks138));
}

// 0x00124280: the number of the sequence that `text` describes ("ul, s": steps separated by spaces or commas), or -1
int ParseTrickSequence124280(const char *text)
{
    int steps[10];
    if (text[0] == 0)
        return -1;
    for (int i = 0; i < 10; i++)
        steps[i] = 0;
    int count = 0;
    u32 i = 0;
    int pressed = 0;
    for (; i <= strlen(text); i++)
    {
        switch (text[i])
        {
        case 'u':
            steps[count] |= STEP_UP;
            pressed = 1;
            break;
        case 'd':
            steps[count] |= STEP_DOWN;
            pressed = 1;
            break;
        case 'l':
            steps[count] |= STEP_LEFT;
            pressed = 1;
            break;
        case 'r':
            steps[count] |= STEP_RIGHT;
            pressed = 1;
            break;
        case 'x':
            steps[count] |= STEP_CROSS;
            pressed = 1;
            break;
        case 'c':
            steps[count] |= STEP_CIRCLE;
            pressed = 1;
            break;
        case 't':
            steps[count] |= STEP_TRIANGLE;
            pressed = 1;
            break;
        case 's':
            steps[count] |= STEP_SQUARE;
            pressed = 1;
            break;
        case ' ':
        case ',':
        case 0:
            if (pressed && count < 10)
            {
                count++;
                pressed = 0;
            }
            break;
        }
    }
    if (count == 0)
        return -1;
    int found = -1;
    int seq = 0;
    do
    {
        int same = 1;
        int *s = GetTrickSeq1258F8(seq)->mSteps00;
        int n = s[1];
        for (int i = 0; i < n; i++)
        {
            if (s[i + 2] != steps[i])
            {
                same = 0;
                break;
            }
        }
        if (same)
            found = seq;
        seq++;
    } while (found == -1 && seq < NUM_TRICK_SEQUENCES);
    return found;
}

// 0x001244D0: the steps of a sequence as text, one button of the font (0x80 and a number) per step
void GetTrickSequenceText1244D0(char *text, int seq)
{
    int count = data_0025C510[seq].mSteps00[1];
    text[0] = 0;
    for (int i = 2; i < count + 2; i++)
    {
        switch (data_0025C510[seq].mSteps00[i])
        {
        case STEP_UP:
            AddText(text, "\x80\x03");
            break;
        case STEP_DOWN:
            AddText(text, "\x80\x07");
            break;
        case STEP_LEFT:
            AddText(text, "\x80\x01");
            break;
        case STEP_RIGHT:
            AddText(text, "\x80\x05");
            break;
        case STEP_UP | STEP_LEFT:
            AddText(text, "\x80\x02");
            break;
        case STEP_UP | STEP_RIGHT:
            AddText(text, "\x80\x04");
            break;
        case STEP_DOWN | STEP_LEFT:
            AddText(text, "\x80\x08");
            break;
        case STEP_DOWN | STEP_RIGHT:
            AddText(text, "\x80\x06");
            break;
        case STEP_SQUARE:
            AddText(text, "\x80\x0A");
            break;
        case STEP_CIRCLE:
            AddText(text, "\x80\x0C");
            break;
        case STEP_TRIANGLE:
            AddText(text, "\x80\x0B");
            break;
        case STEP_CROSS:
            AddText(text, "\x80\x09");
            break;
        }
    }
}

// 0x00124750: the tricks script: "trickscores" and "trick" blocks, up to "/trickscores"
void ParseTricks124750(UnkParser *p)
{
    int done = 0;
    while (p->mEof102C == 0 && !done)
    {
        p->NextKeyword1C1D28(data_0025DC28);
        switch ((u32)p->mToken14)
        {
        case 1: // scoring
            ParseTrickScores123CD0(p);
            break;
        case 2: // trick
        {
            char name[64];
            char next[64];
            char prev[64];
            int score;
            f32 angleFs;
            f32 angleBs;
            int reverseFs;
            int reverseBs;
            p->ReadString1C2C78("name", name);
            p->ReadInt1C2D90("score", (u8 *)&score);
            p->ReadFloat1C3270("anglefs", &angleFs);
            p->ReadFloat1C3270("anglebs", &angleBs);
            p->ReadString1C2C78("next", next);
            p->ReadString1C2C78("prev", prev);
            ReadBool1C2860(p, "reversefs", &reverseFs);
            ReadBool1C2860(p, "reversebs", &reverseBs);
            int idx = FindTrick(name);
            if (idx >= 0)
            {
                data_0025ABC0[idx].mScore24 = score;
                data_0025ABC0[idx].mAngleBs2C = angleBs * 0.017453294f;
                data_0025ABC0[idx].mAngleFs30 = angleFs * 0.017453294f;
                data_0025ABC0[idx].mNext34 = FindTrick(next);
                data_0025ABC0[idx].mPrev38 = FindTrick(prev);
                data_0025ABC0[idx].mReverseFs40 = reverseFs;
                data_0025ABC0[idx].mReverseBs3C = reverseBs;
            }
            break;
        }
        case 0: // trickscores
            break;
        case 3: // /trickscores
            done = 1;
            break;
        default:
            p->SkipKeyword1C2C10();
            break;
        }
    }
}

// func_00125968 and func_001259C8, which UnlockTrick124A28 has expanded in place.
static inline int TrickKind(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField20;
    return -1;
}

static inline int TrickField28(int idx)
{
    if (idx >= 0 && idx < NUM_TRICKS)
        return data_0025ABC0[idx].mField28;
    return 0;
}

// The inline call matters: with the access written in place GCC keeps the exit block of the search inside the loop.
static inline int GroupSequence(int group, int i)
{
    return data_0025DBD8[group][i];
}

// 0x00124A28: gives the character a trick: puts it in the table of its kind, at the sequence that the trick list says
// (or, if that one is taken, at the first free one of its group), and counts it
void UnlockTrick124A28(UnkTrickState *state, int trick)
{
    if (state->mList1A0 == 0)
        return;
    int seq = state->mList1A0->mSequence144[trick];
    if (seq >= 0)
    {
        s8 *table = 0;
        int group = -1;
        switch ((u32)TrickKind(trick))
        {
        case 0:
        case 1:
        case 2:
            group = TrickField28(trick) ? 7 : 2;
            table = state->mSub00;
            break;
        case 3:
            group = TrickField28(trick) ? 5 : 0;
            table = state->mSub4E;
            break;
        case 4:
            group = TrickField28(trick) ? 6 : 1;
            table = state->mSub4E;
            break;
        case 5:
            group = TrickField28(trick) ? 8 : 3;
            table = state->mSub9C;
            break;
        case 6:
            group = TrickField28(trick) ? 9 : 4;
            table = state->mSubEA;
            break;
        case 7:
            break;
        }
        if (table != 0)
        {
            s8 *slot = &table[seq];
            if (*slot == -1)
            {
                *slot = trick;
            }
            else
            {
                int placed = 0;
                for (int i = 0; i < data_0025DC00[group]; i++)
                {
                    s8 *other = &table[GroupSequence(group, i)];
                    if (*other == -1)
                    {
                        *other = trick;
                        placed = 1;
                        break;
                    }
                }
                if (!placed)
                    table[seq] = trick;
            }
        }
    }
    state->mUnlocked14C[trick] = 1;
    if (TrickField28(trick))
    {
        switch (TrickKind(trick))
        {
        case 0:
        case 1:
            state->mField138++;
            break;
        case 5:
            state->mField13C++;
            break;
        case 3:
            state->mField140++;
            break;
        case 4:
            state->mField144++;
            break;
        case 6:
            state->mField148++;
            break;
        }
    }
}
