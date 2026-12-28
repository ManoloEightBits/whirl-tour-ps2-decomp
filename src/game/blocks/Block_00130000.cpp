#include "common/types.h"

#include "common/libc.h"

#include "game/FEScreen.h"

#include "game/GameCtx.h"

// UnkObj130AC0 (0x00130AC0..0x00130AC8): no RTTI; its layout is the fields these methods use.
struct UnkObj130AC0
{
    char field_0x0[0x18];
    int mField18;              // 0x18
    int mField1C;              // 0x1C

    void SetField18(int v); // 0x00130AC0
    void SetField1C(int v); // 0x00130AC8
};

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

extern int data_0025E1A0;

extern int data_0025E1A4;

FESub08::~FESub08()
{
}

struct UnkObj131320
{
    char pad00[0x28];
    int mField28;         // 0x28
    void *mField2C;       // 0x2C
    char pad30[0x0C];
    char mField3C[0x40];  // 0x3C
    f32 mField7C;         // 0x7C
    char pad80[0x4A4];
    char mBuf524[0x100];  // 0x524
    char mBuf624[0x100];  // 0x624
    char mBuf724[0x100];  // 0x724
};

extern "C" void func_00130030();  // 0x00130030
int func_001BC9D0(void *, int);    // 0x001BC9D0

void StartKeySequenceTask1300F8()
{
    if (data_0025E1A0 == 0)
    {
        data_0025E1A0 = func_001BC9D0((void *)func_00130030, 0);
    }
}

struct UnkObj130938
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
    int mField1C;
};

struct UnkElem130B50
{
    int mFlags00; // 0x00
    char pad04[0x0C];
};

struct UnkObj130B50
{
    char pad00[0x10];
    UnkElem130B50 *mArr10; // 0x10
};

struct UnkEntry130090
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mField08;     // 0x08
    int mCount0C;     // 0x0C
    int mArr10[0x20]; // 0x10..0x8C
    int mField90;     // 0x90
    int mField94;     // 0x94
};

extern UnkEntry130090 data_002B11E8[];

extern int data_0025E1A4;

struct UnkObj102D68;

struct UnkElem102D68;

extern "C" void *__builtin_new(unsigned int);

int *FindPickupDef(const char *);

void func_00102D68(UnkObj102D68 *, UnkElem102D68 *, int);

int CreateCurveAgent1033E0(void *, int *, int, int *, int, int, u16);

int func_00106918(void *, int *, int, int *, int, int, int, f32);

int FindResourceOfType8_1263D0(int);

int Action182F88(int);

void func_00130008()
{
    data_0025E1A4 = 0;
}

void ClearKeySequences130018()
{
    data_0025E1A4 = 0;
    data_0025E1A0 = 0;
}

void InitKeySequence130050(UnkEntry130090 *arg0, int arg1, int arg2, int arg3, const int *arg4, int arg5, int arg6)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = 0;
    arg0->mCount0C = arg3;
    for (int i = 0; i < arg3; i++)
        arg0->mArr10[i] = arg4[i];
    arg0->mField90 = arg5;
    arg0->mField94 = arg6;
}

void AddKeySequence130090(int arg0, int arg1, int arg2, const int *arg3, int arg4, int arg5)
{
    UnkEntry130090 *e = &data_002B11E8[data_0025E1A4++];
    e->mField00 = arg0;
    e->mField04 = arg1;
    e->mField08 = 0;
    e->mCount0C = arg2;
    for (int i = 0; i < arg2; i++)
        e->mArr10[i] = arg3[i];
    e->mField90 = arg4;
    e->mField94 = arg5;
}

int FESub08::Method130608()
{
    int var_a1;
    int var_v1;

    var_v1 = mField04;
    var_a1 = 1;
    if (var_v1 > 0)
    {
        do
        {
            var_v1 -= 1;
            var_a1 = ((mField88 ^ 1) & 1) ? 0 : var_a1;
        } while (var_v1 != 0);
    }
    return var_a1;
}

int FESub08::Method130750()
{
    return mField88 & 1;
}

void InitFiveFields130938(UnkObj130938 *arg0, int a1, int a2, int a3, int a4, int a5)
{
    arg0->mField00 = a1;
    arg0->mField04 = a2;
    arg0->mField0C = a3;
    arg0->mField10 = a4;
    arg0->mField14 = a5;
    arg0->mField08 = 0;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
}

void *MemAlloc1BD958(int); // 0x001BD958

UnkObj130938 *CreateDialog130960(int arg0, int arg1, int arg2, void *arg3, int arg4)
{
    UnkObj130938 *obj = (UnkObj130938 *)MemAlloc1BD958(0x20);
    if (obj != 0)
    {
        obj->mField00 = arg0;
        obj->mField04 = arg1;
        obj->mField0C = arg2;
        obj->mField10 = (int)arg3;
        obj->mField14 = arg4;
        obj->mField08 = 0;
        obj->mField18 = 0;
        obj->mField1C = 0;
    }
    return obj;
}

// Functions of 0x00130000..0x00133FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFree1BD978(void *); // 0x001BD978

void CleanupDialog1309E0(void *arg0)
{
    MemFree1BD978(arg0);
}

void UnkObj130AC0::SetField18(int v)
{
    mField18 = v;
}

void UnkObj130AC0::SetField1C(int v)
{
    mField1C = v;
}

void ClearItemFlag2130B50(UnkObj130B50 *arg0, int arg1)
{
    arg0->mArr10[arg1].mFlags00 &= ~2;
}

#ifdef NON_MATCHING
// 67/97 diffs (arg0/off register allocation and inlined field loads)
void func_00131018(char *arg0, int arg1)
{
    int off = arg1 * 0x58 + 0xD74;
    if (strcmp(**(char ***)(arg0 + 8) + off, "") != 0)
    {
        int *def20 = FindPickupDef(**(char ***)(arg0 + 8) + off + 0x20);
        if (def20 != 0)
        {
            int a2 = Action182F88(*def20);
            if (a2 != 0)
            {
                int *def0 = FindPickupDef(**(char ***)(arg0 + 8) + off);
                if (def0 != 0)
                {
                    int a5 = FindResourceOfType8_1263D0(*(int *)(**(char ***)(arg0 + 8) + off + 0x40));
                    if (a5 != 0)
                    {
                        int obj;
                        if (*(u16 *)(**(char ***)(arg0 + 8) + off + 0x44) & 0x80)
                        {
                            obj = CreateCurveAgent1033E0(__builtin_new(0x1A0), def20, a2, def0, *(int *)(arg0 + 0x14), a5, *(u16 *)(**(char ***)(arg0 + 8) + off + 0x46));
                        }
                        else
                        {
                            char *base = **(char ***)(arg0 + 8) + off;
                            do { obj = func_00106918(__builtin_new(0x1A0), def20, a2, def0, *(int *)(arg0 + 0x14), a5, (int)(base + 0x48), *(f32 *)(base + 0x54)); } while (0);
                        }
                        if (obj != 0)
                            func_00102D68(*(UnkObj102D68 **)(arg0 + 0xC), (UnkElem102D68 *)obj, 3);
                    }
                }
            }
        }
    }
}
#endif

void *PlayVagStream143100(const char *, int); // 0x00143100
void StopStream143170(void *, int);        // 0x00143170
void SetStreamVolume1432A0(void *, f32);        // 0x001432A0
const char *func_00153360();            // 0x00153360
char *GetCurrentTrackName155AD8();      // 0x00155AD8

void func_00131320(UnkObj131320 *arg0, int arg1)
{
    if (gGameCtx262250->mInGameMusic != 0)
    {
        if (arg0->mField2C != 0)
        {
            StopStream143170(arg0->mField2C, 4);
            arg0->mField2C = 0;
        }
        const char *track = (arg1 != 0) ? func_00153360() : GetCurrentTrackName155AD8();
        if (track != 0)
        {
            void *snd = PlayVagStream143100(track + 0x60, 4);
            arg0->mField2C = snd;
            if (snd != 0)
                SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
            arg0->mField7C = 2.0f;
            strncpy(arg0->mBuf524, track, 0x100);
            strncpy(arg0->mBuf624, track + 0x20, 0x100);
            strncpy(arg0->mBuf724, track + 0x40, 0x100);
        }
        else
        {
            gGameCtx262250->mInGameMusic = 0;
        }
    }
    else
    {
        if (arg0->mField28 != 0 && arg0->mField3C[0] != 0)
        {
            if (arg0->mField2C != 0)
            {
                StopStream143170(arg0->mField2C, 4);
                arg0->mField2C = 0;
            }
            void *snd = PlayVagStream143100(arg0->mField3C, 4);
            arg0->mField2C = snd;
            if (snd != 0)
                SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
        }
        else if (arg0->mField2C != 0)
        {
            StopStream143170(arg0->mField2C, 4);
            arg0->mField2C = 0;
        }
    }
}

int IsMode0Or31560C0(); // 0x001560C0
int GetKind1LevelTable2A2CB8156088(); // 0x00156088
void func_00153170(); // 0x00153170
int AnyFieldSet1C41555C0(); // 0x001555C0

struct UnkObj12F188
{
    void RemoveFlags12F1A0(int); // 0x0012F1A0
};

struct UnkObj1325D0
{
    int mField00;          // 0x00
    int mField04;          // 0x04
    char pad08[0x0C];
    UnkObj12F188 *mObj14;  // 0x14
    char pad18[0xA0];
    int mFieldB8;          // 0xB8
    int mFieldBC;          // 0xBC
};

#ifdef NON_MATCHING
// 0x001325D0: still differs from the game.
void func_001325D0(UnkObj1325D0 *arg0)
{
    u8 ok = 0;
    if (gGameCtx262250->mLevelKind18 == 1 &&
        !(arg0->mFieldB8) &&
        IsMode0Or31560C0() &&
        arg0->mFieldBC &&
        (!gGameCtx262250->mCharacterOpen510[GetKind1LevelTable2A2CB8156088()] ||
         (gGameCtx262250->mLevel14 == 6 && !gGameCtx262250->mField54C)))
    {
        ok = 1;
    }
    __typeof__(arg0) tmp1 = arg0;
    u8 v0 = 0xD;
    if (ok)
    {
        func_00153170();
        arg0->mField04 = 0;
        v0 = 0xC;
        do { arg0->mObj14->RemoveFlags12F1A0(1); } while (0);
        arg0->mField00 = 6;
        arg0->mField04 = 0;
        return;
    }
    else
    {
        if (AnyFieldSet1C41555C0() == 0)
        {
            if (gGameCtx262250->mMode00 == 5)
            {
                tmp1->mField00 = v0;
                v0 = 0xD;
            }
        }
    }
}
#endif

void PlaySoundCRC141520(u32); // 0x00141520

int UpdateDialog130760(void *arg0Void, FEPad *arg1Void, int arg2)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    int var_v0 = -1;
    if (*(int *)(arg1 + 0x20) & 0x50000000)
    {
        int snd = *(int *)(arg0 + 0x18);
        if (snd != 0)
            PlaySoundCRC141520(snd);
        if (*(int *)(arg1 + 0x20) & 0x40000000)
        {
            int n = *(int *)(arg0 + 0xC);
            int i = 0;
            char *arr = *(char **)(arg0 + 0x10);
        loop1:
            int idx = (*(int *)(arg0 + 8) + n - 1) % n;
            *(int *)(arg0 + 8) = idx;
            i++;
            if ((*(int *)(arr + idx * 0x10) & 6) != 0 && i < n)
                goto loop1;
        }
        if (*(int *)(arg1 + 0x20) & 0x10000000)
        {
            do { } while (0);
            int n = *(int *)(arg0 + 0xC);
            int i = 0;
            char *arr = *(char **)(arg0 + 0x10);
            int idx;
        loop2:
            idx = (*(int *)(arg0 + 8) + 1) % n;
            *(int *)(arg0 + 8) = idx;
            i++;
            if ((*(int *)(arr + idx * 0x10) & 6) != 0 && i < n)
                goto loop2;
        }
    }
    int buttons = *(int *)(arg1 + 0x20);
    if (buttons & 0xA0000000)
    {
        if (buttons < 0)
            *(int *)(*(char **)(arg0 + 0x10) + *(int *)(arg0 + 8) * 0x10 + 0xC) -= 1;
        if (*(int *)(arg1 + 0x20) & 0x20000000)
            *(int *)(*(char **)(arg0 + 0x10) + *(int *)(arg0 + 8) * 0x10 + 0xC) += 1;
    }
    if (*(int *)(arg1 + 0x1C) & arg2)
    {
        int snd = *(int *)(arg0 + 0x1C);
        if (snd != 0)
            PlaySoundCRC141520(snd);
        var_v0 = *(int *)(*(char **)(arg0 + 0x10) + *(int *)(arg0 + 8) * 0x10 + 8);
    }
    return var_v0;
}

struct UnkObj12F2A8;
struct Player
{
    int SelectNodeOfField28_123208(); // 0x00123208
};

const char *GetCharacterName155EF0(int); // 0x00155EF0
int GetPlayerPad155F98(int);            // 0x00155F98
int Action182F88(int);                   // 0x001264F0
int func_00184F38(void *, void *, void *, int); // 0x00184F38
Player *CreatePlayer122790(int, void *, void *, void *, int, int, int, int, int, int, UnkTrickState *, int); // 0x00122790
void AddPlayer12F2A8(UnkObj12F2A8 *, int, int); // 0x0012F2A8
void func_00122EC8(Player *);          // 0x00122EC8
void func_001982D0(int, int);            // 0x001982D0

void func_001311B0(char *arg0, int arg1)
{
    char sp20[0x520];
    char sp540[0x520];

    char *p8 = *(char **)(arg0 + 8);
    int *def = FindPickupDef(GetCharacterName155EF0(arg1));
    if (def != 0)
    {
        int r = Action182F88(def[0x48 / 4]);
        if (r != 0 && func_00184F38(sp20, sp540, def, arg1) != 0)
        {
            int pos;
            if (gGameCtx262250->mMode00 == 5)
            {
                pos = *(int *)p8 + 0xD54;
            }
            else
            {
                pos = *(int *)p8 + ((arg1 != 0) ? 0xD64 : 0xD54);
            }
            int pad = GetPlayerPad155F98(arg1);
            int v2b0 = gGameCtx262250->mArr2B0[arg1];
            int v2e4 = gGameCtx262250->mArr2E4[arg1];
            UnkTrickState *v334 = gGameCtx262250->mObjs334[arg1];
            Player *pl = CreatePlayer122790(
                arg1, sp20, sp540, def, r, pos,
                pad, *(int *)(arg0 + 0x10),
                v2b0, v2e4, v334, 0);
            if (pl != 0)
            {
                AddPlayer12F2A8(*(UnkObj12F2A8 **)(arg0 + 0x14), (int)pl, 0);
                func_00122EC8(pl);
                func_001982D0(*(int *)(p8 + 0x1C), pl->SelectNodeOfField28_123208());
            }
        }
    }
}

int IsNotMode1Or4Or5155BB8();
int func_00155768();
void MarkBonusWon155690();
void func_001532C8();
extern "C" {
int GetField98__12UnkObj12F188(void *);
int GetFieldC4At12F1E0__12UnkObj12F1E0i(void *, int);
void *GetPlayer12F248__12UnkObj12F248i(void *, int);
void Action17F728__6Player(void *);
int GetScooterScore122E68__6Player(void *);
int GetScooterField500__6Player(void *);
void MergeEntries185C78__FP12UnkObj185C78T0(int, int);
f32 JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(void *);
void func_001534B0(int, f32);
void func_00186228(int);
}

void func_001326E0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    if (IsNotMode1Or4Or5155BB8() != 0)
    {
        int s3 = 0;
        int s4 = 0;
        for (int i = 0; i < GetField98__12UnkObj12F188(*(void **)(arg0 + 0x14)); i++)
        {
            if (GetFieldC4At12F1E0__12UnkObj12F1E0i(*(void **)(arg0 + 0x14), i) == 0)
            {
                void *v0 = GetPlayer12F248__12UnkObj12F248i(*(void **)(arg0 + 0x14), i);
                Action17F728__6Player(v0);
                s3 = (GetScooterScore122E68__6Player(v0) >= s3) ? GetScooterScore122E68__6Player(v0) : s3;
                if (s4 != 0)
                {
                    MergeEntries185C78__FP12UnkObj185C78T0(s4, GetScooterField500__6Player(v0));
                }
                else
                {
                    s4 = GetScooterField500__6Player(v0);
                }
            }
        }
        if ((gGameCtx262250->mLevelKind18 == 2 && func_00155768() != 0) || gGameCtx262250->mLevelKind18 == 0)
        {
            func_001534B0(s3, JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0 + 0x20));
            if (gGameCtx262250->mLevelKind18 == 2)
            {
                char *p28 = *(char **)(arg0 + 0x28);
                if (p28 != 0 && *(int *)(p28 + 4) < s3)
                {
                    MarkBonusWon155690();
                    *(int *)(arg0 + 0x118) = 1;
                }
            }
        }
        if (gGameCtx262250->mLevel14 == 7 && gGameCtx262250->mLevelKind18 == 0 &&
            (gGameCtx262250->mMode00 == 0 || gGameCtx262250->mMode00 == 3))
        {
            char *p28 = *(char **)(arg0 + 0x28);
            if (p28 != 0 && *(int *)p28 < s3)
            {
                func_001532C8();
            }
        }
        if (s4 != 0)
        {
            func_00186228(s4);
        }
    }
}

extern "C" void *__builtin_new(unsigned int);
extern "C" UnkElem102D68 *func_00159570(void *, int *, char *, char *, int *, const char *, const char *, const char *, f32, int, int);

// 105/143 diffs: switch/sprintf and $s-register allocation in ped difficulty spawner.
#ifdef NON_MATCHING
void func_00130B70(char *arg0, int arg1)
{
    char sp10[0x80];
    char sp90[0x80];
    int off = arg1 * 0x58 + 0xD74;
    if (strcmp(**(char ***)(arg0 + 8) + off, ""))
    {
        strcpy(sp10, **(char ***)(8 + arg0) + off);
        switch (gGameCtx262250->mField360)
        {
        case 0:
            sprintf(sp90, "%s_easy", **(char ***)(arg0 + 8) + off + 0x20);
            break;
        case 2:
            sprintf(sp90, "%s_hard", **(char ***)(arg0 + 8) + off + 0x20);
            break;
        case 1:
        default:
            sprintf(sp90, "%s", **(char ***)(arg0 + 8) + arg1 * 0x58 + 0xD94);
            break;
        }
        UnkElem102D68 *obj = 0;
        int *def1 = FindPickupDef(sp90);
        u32 off2 = arg1 * 0x58;
        int *def2 = FindPickupDef(**(char ***)(arg0 + 8) + (off2 + 0xD74));
        const char *s8 = (const char *)Action182F88(def1[2]);
        const char *s0 = (const char *)Action182F88(def1[0]);
        const char *s4 = (const char *)Action182F88(def1[1]);
        if (def2 != 0 && !(s0 == 0) && *s0 && s8 && s4 != 0)
        {
            obj = func_00159570(__builtin_new(0x220), def1, (**(char ***)(arg0 + 8)) + (off2 + 0xD74) + 0x48, sp10, def2, s8, s0, s4, *(f32 *)((**(char ***)(arg0 + 8)) + off2 + 0xDC8), *(int *)(*(char **)(arg0 + 0xC) + 0x10), *(int *)(arg0 + 0x14));
        }
        if (obj)
        {
            func_00102D68(*(UnkObj102D68 **)(arg0 + 0xC), obj, 1);
        }
    }
}
#endif

extern "C" int GetField98__12UnkObj12F188(void *);
extern "C" int GetScooterScore122E68__6Player(void *);
extern "C" void *GetPlayer12F248__12UnkObj12F248i(void *, int);
extern "C" void func_00122EC8__FP6Player(void *);
extern "C" void RemovePlayer12F2D8__FP13UnkList12F2D8P6Player(void *, void *);
extern "C" int ActionStrlen155A28__Fv();
extern "C" void SplitWholeAndFraction1BDE60__FP12UnkObj1BDCF8f(void *, f32);

void func_001323D8(char *arg0)
{
    struct Obj1323D8 {
        int m0;
        int m4;
        char pad8[0xC];
        void *m14;
        char pad18[0x8];
        char m20[0x60];
        int m80;
        int m84;
        int mArr88[10];
        int mB0;
    };
    Obj1323D8 *obj = (Obj1323D8 *)arg0;
    for (int i = 0; i < GetField98__12UnkObj12F188(obj->m14); i++)
    {
        func_00122EC8__FP6Player(GetPlayer12F248__12UnkObj12F248i(obj->m14, i));
    }
    if (gGameCtx262250->mMode00 == 5)
    {
        void *p = GetPlayer12F248__12UnkObj12F248i(obj->m14, 0);
        if (obj->m84 >= GetScooterScore122E68__6Player(p))
        {
            obj->mArr88[obj->m80] += 1;
            obj->m84 = 0;
        }
        else
        {
            obj->m84 = GetScooterScore122E68__6Player(p);
        }
        do
        {
            obj->m80 += 1;
            if (obj->m80 >= *(int *)((char *)gGameCtx262250 + 0x1C))
            {
                obj->m80 = 0;
            }
        } while (obj->mArr88[obj->m80] >= ActionStrlen155A28__Fv());
        int last = -1;
        int alive = 0;
        for (int i = 0; i < *(int *)((char *)gGameCtx262250 + 0x1C); i++)
        {
            if (obj->mArr88[i] < ActionStrlen155A28__Fv())
            {
                alive++;
                last = i;
            }
        }
        if (alive >= 2)
        {
            do {
                obj->m4 = 0;
                obj->m0 = 1;
            } while (0);
            RemovePlayer12F2D8__FP13UnkList12F2D8P6Player(obj->m14, GetPlayer12F248__12UnkObj12F248i(obj->m14, 0));
        }
        else
        {
            obj->mB0 = last;
            do {
                obj->m0 = 9;
                obj->m4 = 0;
            } while (0);
        }
        SplitWholeAndFraction1BDE60__FP12UnkObj1BDCF8f(obj->m20, 0.0f);
        return;
    }
    obj->m4 = 0;
    obj->m0 = 9;
}

extern "C" {
int Action17F718__6Player(void *);
int GetFieldD3__6Player(void *);
f32 GetScooterField70__6Player(void *);
int GetKeys__6Player(void *);
int GetNumBGMs__6Player(void *);
int GetGoalDone155070__Fii(int, int);
int GetLevelBit155438__Fi(int);
int GetLevelFlag1553C0__Fv();
const char *GetLevelText155090__Fi(int);
const char *GetText151D40__FUs(int);
void Method187AA0__12UnkObj1879D0i(void *, int);
void SetLevelBit1553E0__Fi(int);
void SetLevelFlag155368__Fv();
void StepGlobalSequence126708__FPvi(int, int);
void func_00152C28__Fi(int);
int func_00152DA8(char *, char *);
void func_00153810__Fii(int, int);
int GetLevelTable2A2DB8155198__Fv();
int IsNormalLevelNot7_155460__Fv();
int IsFlag388Set1155538__Fi(int);
void SetFlag388To2155588__Fi(int);
int GetTable2A2DD81555A8__Fi(int);
int func_001556F8__Fv();
int func_00155740__Fv();
void UnlockThreeTracks155A50__Fv();
}

struct UnkGoal131A30
{
    int mScore00;
    int mField04;
    f32 mTime08;
};

struct UnkGame131A30
{
    int mState00;
    int mStep04;
    char pad08[0xC];
    void *mPlayers14;
    char pad18[8];
    char mClock20[8];
    UnkGoal131A30 *mGoal28;
    char pad2C[0x3C];
    f32 mTimer68;
    char pad6C[4];
    f32 mTimer70;
    f32 mTimer74;
    char pad78[0x3C];
    int mWinnerB4;
    int mFieldB8;
    char padBC[4];
    int mFieldC0;
    int mGoal3C4;
    int mGoal2C8;
    int mGoal5CC;
    int mLettersD0[5];
    int mNewLetterE4;
    int mBitsE8[5];
    int mKeysFC;
    int mBgms100;
    int mTick104;
    void *mCounter108;
    void *mCounter10C;
    void *mCounter110;
    int mField114;
    int mField118;
    int mField11C;
    char pad120[4];
    char mText124[0x100];
    char mText224[0x100];
    char mText324[0x100];
    char mText424[0x100];
};

struct UnkCtx131A30
{
    int mMode00;
    char pad04[0x10];
    int mLevel14;
    int mKind18;
    char pad1C[0x46C];
    int mField488;
};

static inline UnkCtx131A30 *Ctx131A30()
{
    return (UnkCtx131A30 *)gGameCtx262250;
}

#define SET_STATE_131A30(game, state) \
    do \
    { \
        (game)->mStep04 = 0; \
        (game)->mState00 = (state); \
    } while (0)

// Shows the text of a goal of the level that has just been reached.
static inline void ShowGoal131A30(UnkGame131A30 *game, int goal)
{
    strcpy(game->mText224, GetLevelText155090__Fi(goal));
}

// Each frame of a game: decides whether it has ended (state +0x00), and marks the goals of the level that the players
// have reached, with the text that announces each one.
void UpdateGameGoals131A30(UnkGame131A30 *arg0, char *arg1)
{
    if (JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0->mClock20) > 3600.0f)
        SET_STATE_131A30(arg0, 9);
    if (Ctx131A30()->mKind18 == 1)
    {
        int all = 1;
        for (int i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
        {
            void *player = GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i);
            if (GetFieldD3__6Player(player) != 0)
            {
                func_00122EC8__FP6Player(player);
                if (arg0->mWinnerB4 == -1)
                {
                    arg0->mWinnerB4 = i;
                    arg0->mFieldB8 = GetFieldC4At12F1E0__12UnkObj12F1E0i(arg0->mPlayers14, i);
                }
                if (GetFieldC4At12F1E0__12UnkObj12F1E0i(arg0->mPlayers14, i) == 0 && arg0->mFieldC0 == 0)
                {
                    func_001534B0(0, JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0->mClock20));
                    arg0->mFieldC0 = 1;
                }
            }
            else if (GetFieldC4At12F1E0__12UnkObj12F1E0i(arg0->mPlayers14, i) == 0)
                all = 0;
        }
        if (all)
            SET_STATE_131A30(arg0, 5);
    }
    else
    {
        int done = 0;
        int others = 0;
        int i;
        if (func_001556F8__Fv() != 0)
        {
            int still = 1;
            if (Ctx131A30()->mMode00 == 5)
            {
                if (GetScooterField70__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, 0)) > 0.0f)
                    still = 0;
            }
            else
            {
                others = 1;
                for (i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
                {
                    if (GetScooterField70__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i)) > 0.0f)
                        still = 0;
                }
            }
            done = still;
        }
        if (func_00155740__Fv() != 0 && func_00155768() != 0)
        {
            if (JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0->mClock20) <= 0.0f)
            {
                int all = 1;
                for (i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
                {
                    void *player = GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i);
                    if (Action17F718__6Player(player) != 0)
                        func_00122EC8__FP6Player(player);
                    else
                        all = 0;
                }
                if (all)
                    done = 1;
            }
        }
        if (Ctx131A30()->mKind18 == 2 && func_00155768() == 0 && arg0->mField114 != 0)
        {
            done = 1;
            func_001534B0(0, JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0->mClock20));
            if (JoinWholeAndFraction1BDCE8__12UnkObj1BDCE8(arg0->mClock20) < arg0->mGoal28->mTime08)
            {
                MarkBonusWon155690();
                arg0->mField118 = 1;
            }
        }
        if (done)
        {
            if (Ctx131A30()->mMode00 == 4)
                SET_STATE_131A30(arg0, 7);
            else if (others)
            {
                *(f32 *)(arg1 + 0x20) = 2.0f;
                arg0->mStep04++;
            }
            else
                SET_STATE_131A30(arg0, 8);
        }
    }
    for (int i = 0; i < 5; i++)
    {
        if (IsFlag388Set1155538__Fi(i) != 0 && arg0->mTimer68 <= 0.0f)
        {
            SetFlag388To2155588__Fi(i);
            strcpy(arg0->mText124, GetText151D40__FUs((u16)GetTable2A2DD81555A8__Fi(i)));
            arg0->mTimer68 = 2.0f;
        }
    }
    if (arg0->mGoal28 != 0)
    {
        int best = 0;
        for (int i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
        {
            best = GetScooterScore122E68__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i)) < best
                       ? best
                       : GetScooterScore122E68__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i));
        }
        func_00153810__Fii(best, arg0->mGoal28->mScore00);
    }
    if (Ctx131A30()->mLevel14 == 7 && Ctx131A30()->mKind18 == 0 && (Ctx131A30()->mMode00 == 0 || Ctx131A30()->mMode00 == 3))
    {
        if (arg0->mGoal28 != 0)
        {
            for (int i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
            {
                if (GetScooterScore122E68__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i)) > arg0->mGoal28->mScore00 &&
                    arg0->mField11C == 0)
                {
                    arg0->mField11C = 1;
                    strcpy(arg0->mText224, GetText151D40__FUs(0xFA));
                    arg0->mTimer70 = 2.0f;
                }
            }
        }
    }
    int tick = Ctx131A30()->mField488 % 20;
    if (tick != arg0->mTick104)
    {
        if (tick != 0)
        {
            arg0->mTick104 = tick;
            Method187AA0__12UnkObj1879D0i(arg0->mCounter110, tick);
        }
        else
        {
            arg0->mTick104 = 0;
            Method187AA0__12UnkObj1879D0i(arg0->mCounter110, 20);
            *(int *)((char *)arg0->mCounter110 + 0xC) = 20;
        }
    }
    if (IsNormalLevelNot7_155460__Fv() != 0)
    {
        int goal = 5000;
        if (arg0->mGoal28 != 0)
            goal = arg0->mGoal28->mScore00;
        for (int i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
        {
            if (GetScooterScore122E68__6Player(GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i)) > goal &&
                GetGoalDone155070__Fii(0, Ctx131A30()->mLevel14) == 0)
            {
                func_00152C28__Fi(0);
                ShowGoal131A30(arg0, 0);
                arg0->mTimer70 = 2.0f;
            }
        }
        int keys = 0;
        int bgms = 0;
        for (int i = 0; i < GetField98__12UnkObj12F188(arg0->mPlayers14); i++)
        {
            void *player = GetPlayer12F248__12UnkObj12F248i(arg0->mPlayers14, i);
            keys += GetKeys__6Player(player);
            bgms += GetNumBGMs__6Player(player);
        }
        if (keys != arg0->mKeysFC)
        {
            arg0->mKeysFC = keys;
            Method187AA0__12UnkObj1879D0i(arg0->mCounter108, keys);
        }
        if (bgms != arg0->mBgms100)
        {
            arg0->mBgms100 = bgms;
            Method187AA0__12UnkObj1879D0i(arg0->mCounter10C, bgms);
        }
        int i;
        int letters = 0;
        for (i = 0; i < 5; i++)
        {
            if (arg0->mLettersD0[i] != 0)
                letters++;
        }
        if (arg0->mKeysFC >= 2 && GetLevelFlag1553C0__Fv() == 0)
        {
            SetLevelFlag155368__Fv();
            StepGlobalSequence126708__FPvi(0xC6584991, 0);
        }
        if (arg0->mKeysFC >= 2 && GetGoalDone155070__Fii(4, Ctx131A30()->mLevel14) == 0)
        {
            func_00152C28__Fi(4);
            ShowGoal131A30(arg0, 4);
            arg0->mTimer70 = 2.0f;
        }
        if (arg0->mBgms100 >= 3 && GetGoalDone155070__Fii(6, Ctx131A30()->mLevel14) == 0)
        {
            func_00152C28__Fi(6);
            UnlockThreeTracks155A50__Fv();
            ShowGoal131A30(arg0, 6);
            arg0->mTimer70 = 2.0f;
        }
        if (arg0->mGoal5CC != 0 && GetGoalDone155070__Fii(5, Ctx131A30()->mLevel14) == 0)
        {
            func_00152C28__Fi(5);
            ShowGoal131A30(arg0, 5);
            arg0->mTimer70 = 2.0f;
        }
        if (arg0->mGoal3C4 != 0 && GetGoalDone155070__Fii(3, Ctx131A30()->mLevel14) == 0)
        {
            func_00152C28__Fi(3);
            ShowGoal131A30(arg0, 3);
            arg0->mTimer70 = 2.0f;
        }
        if (arg0->mNewLetterE4 != 0 && GetGoalDone155070__Fii(1, Ctx131A30()->mLevel14) == 0)
        {
            arg0->mNewLetterE4 = 0;
            if (letters >= 5)
            {
                func_00152C28__Fi(1);
                ShowGoal131A30(arg0, 1);
            }
            else
                sprintf(arg0->mText224, GetText151D40__FUs((u16)GetLevelTable2A2DB8155198__Fv()), letters);
            arg0->mTimer70 = 2.0f;
        }
        if (arg0->mGoal2C8 != 0 && GetGoalDone155070__Fii(2, Ctx131A30()->mLevel14) == 0)
        {
            func_00152C28__Fi(2);
            ShowGoal131A30(arg0, 2);
            arg0->mTimer70 = 2.0f;
        }
        for (i = 0; i < 5; i++)
        {
            if (arg0->mBitsE8[i] != 0 && GetLevelBit155438__Fi(i) == 0)
                SetLevelBit1553E0__Fi(i);
        }
    }
    if (arg0->mTimer74 <= 0.0f)
    {
        if (func_00152DA8(arg0->mText324, arg0->mText424) != 0)
            arg0->mTimer74 = 2.0f;
    }
}

void func_001AFAE0(char *, u16 *, int, f32 *); // 0x001AFAE0

struct UnkTrack1304E8
{
    u8 mType00;
    u8 mStride01;
    u16 mFlags02;
    char pad04[8];
    u16 mCount0C;
    char pad0E[2];
    f32 mKeys10[1];

    f32 LastTime() { return *(f32 *)((char *)this + ((mCount0C - 1) * mStride01 * 4 + 0x10)); }
};

// Value of the last track of type 0xA, divided by the length of the longest track.
f32 FESub08::Method1304E8(int arg1)
{
    f32 value = 0.0f;
    f32 longest = value;
    if (((UnkTrack1304E8 **)mTracks08)[0] != 0)
        longest = ((UnkTrack1304E8 **)mTracks08)[0]->LastTime();
    u16 key = 0;
    for (int i = 0; i < mField04; i++)
    {
        UnkTrack1304E8 **tracks = (UnkTrack1304E8 **)mTracks08;
        if (tracks[i]->mType00 == 0xA)
            func_001AFAE0((char *)tracks[i], &key, arg1, &value);
        f32 length = tracks[i]->LastTime();
        longest = longest > length ? longest : length;
    }
    return value / longest;
}

int func_00126430(int, int, int); // 0x00126430
void func_001AFB60(char *, f32, f32); // 0x001AFB60
void Mat4x4FromQuat1B3BE8(void *, int, int); // 0x001B3BE8
f32 EvalCurve1AF368(u8 *, u16 *, int, int); // 0x001AF368
void CollectTrackFlags1AFA08(int, u16 *, int *, f32, f32); // 0x001AFA08
void func_001AFD38(void *, f32); // 0x001AFD38

// Loads the tracks of an animation and places it; it repeats if one of the tracks does.
#ifdef NON_MATCHING
// 0x00130138: 528 B, 44 lines: order of the saved registers; one more instruction in the game (+0x190).
FESub08::FESub08(int id, Vec3f *pos, Vec3f *rot)
{
    f32 last;
    int repeats;
    f32 start;
    start = 0.0f;
    int i = 0;
    f32 end = 0.0f;
    __typeof__(start) tmp5 = start;
    while (i < 3)
    {
        { int gone = 0; while (gone) gone = 0; }
        mTracks08[i] = 0;
        mKeys14[i] = 0;
        i++;
    }
    __typeof__(func_00126430(id, 3, (int)mTracks08)) tmp1 = func_00126430(id, 3, (int)mTracks08);
    mField04 = tmp1;
    i = repeats = 0;
    do {
        do {
            while (i < mField04)
            {
                UnkTrack1304E8 *track;
                track = (UnkTrack1304E8 *)mTracks08[i];
                last = track->LastTime();
                tmp5 = tmp5 < track->mKeys10[0] ? tmp5 : track->mKeys10[0];
                __typeof__(last) tmp4 = last;
                end = end > tmp4 ? end : tmp4;
                if ((0xC & track->mFlags02) >> 2 == 1 || 1 == (track->mFlags02 & 3))
                    repeats = 1;
                i += 1;
            }
            func_001AFB60((char *)&mField88, tmp5, end);
        } while (0);
        mField88 = mField88 & ((~1));
        do {
            *(f32 *)((char *)this + 0xA4) = (repeats) ? 0.0f : 1.0f;
            if (!(0 == pos))
            {
                mPos1C.x = pos->x;
                mPos1C.y = pos->y;
                __typeof__(pos->z) tmp2 = pos->z;
                mPos1C.z = tmp2;
            }
            else
            {
                mPos1C.x = 0.0f;
                mPos1C.y = 0.0f;
                mPos1C.z = 0.0f;
            }
            if (0 != rot)
            {
                __typeof__(((f32 *)rot)) tmp3 = ((f32 *)rot);
                mRot28[0] = tmp3[0];
                mRot28[1] = ((f32 *)rot)[1];
                mRot28[2] = ((f32 *)rot)[2];
                mRot28[3] = ((f32 *)rot)[3];
            }
            else
            {
                mRot28[0] = 0.0f;
                mRot28[1] = 0.0f;
                mRot28[2] = 0.0f;
                mRot28[3] = 1.0f;
            }
        } while (0);
        Mat4x4FromQuat1B3BE8(&mMatrix40, (int)mRot28, (int)&mPos1C);
        mFlags80 = *(int *)field_0x00 = 0;
        Update130348(0.0f);
    } while (0);
}
#endif

// Takes the tracks to the current time (position, rotation and events), advances it and builds the matrix.
#ifdef NON_MATCHING
// 0x00130348: 416 B, 23 lines: the game keeps &mKeys14 in a register for keys[i] of type 0xA, and not the constant 7.
void FESub08::Update130348(f32 dt)
{
    f32 time = *(f32 *)((char *)this + 0x8C);
    *(int *)field_0x00 = 0;
    for (int i = 0; i < mField04; i++)
    {
        long type = ((UnkTrack1304E8 *)mTracks08[i])->mType00;
        u16 *keys = mKeys14;
        if (1 == (((UnkTrack1304E8 *)mTracks08[i])->mType00) || type == 5 || type == 7)
        {
            EvalCurve1AF368((u8 *)mTracks08[i], &mKeys14[i], (int)&time, (int)&mPos1C);
            *(int *)field_0x00 = 1;
        }
        else if (type == 2 || 0xB == type || type == 3 || type == 8)
        {
            EvalCurve1AF368((u8 *)mTracks08[i], &mKeys14[i], (int)&time, (int)mRot28);
            *(int *)field_0x00 = 1;
        }
        else if (type == 0xA)
        {
            CollectTrackFlags1AFA08((int)mTracks08[i], &mKeys14[i], (int *)&mFlags80, time, *(f32 *)((char *)this + 0x90));
            mSound84 = *(int *)((char *)(4 * (mKeys14[i] * ((UnkTrack1304E8 *)mTracks08[i])->mStride01) + (int)((UnkTrack1304E8 *)mTracks08[i])) + 0x18);
        }
    }
    func_001AFD38(&mField88, dt);
    if (*(int *)field_0x00 != 0)
        Mat4x4FromQuat1B3BE8(&mMatrix40, (int)mRot28, (int)&mPos1C);
}
#endif

struct UnkScene131490
{
    char mPad00[0x28];
    u32 mFlags28;
    char mPad2C[0x28];
    int mField54;
    char mPad58[0x2B0];
    int mField308;
    int mField30C;
    int mField310;
    f32 mField314;
};

struct UnkLevel131490
{
    char *mBase00;
    int mFlags04;
    char mPad08[0x14];
    UnkScene131490 *mScene1C;
    void *mTasks20;
    char mPad24[0x10];
    int mField34;
    int mField38;
};

struct UnkObj131490
{
    int mState00;
    int mStep04;
    UnkLevel131490 *mLevel08;
    char *mAgents0C;
    int mField10;
    void *mPlayers14;
    UnkScene131490 *mScene18;
    int mField1C;
    char mClock20[0x60];
    int mField80;
    char mPad84[0x9C];
    int mFade120;
};

extern "C" {
int func_0012F1B8__FPvi(void *, int);
int GetSubField1813FDD0__FP12UnkObj13FEB8(int);
void TestSphereAgainstPlanes13FD80__FiPf(int, void *);
void *GetScooterPtr78__6Player(void *);
int SelectNodeOfField28_123208__6Player(void *);
void func_001982D0__Fii(UnkScene131490 *, int);
void SetViewport19AE48__Fiiiii(UnkScene131490 *, int, int, int, int);
void func_0012F120__FP13UnkList12F120(void *);
void func_0012EB98__Fv();
void DrawListAddQuadArray168E20__Fv();
void AddToDrawList150FD0__FiPvN21(int, void *, void *, void *);
void func_0014FD78__Fi(int);
void func_00150278__Fi(int);
void DrawScene19AB00(void *);
void func_0019AE90__Fv();
void func_001223A0(void *);
void func_001BDE60__FPvf(void *, f32);
f32 func_00153960();
void Action17E4A0__6Player(void *);
void Action17E490__6Player(void *);
void AddFlags12F190__12UnkObj12F188i(void *, int);
void RemoveFlags12F1A0__12UnkObj12F188i(void *, int);
UnkElem102D68 *func_00106F28__FP14UnkAgent106F28PfT1PcN33P5Vec3ffiiPi(void *, int *, int, int *, int *, int *, char *, char *, f32, int, void *, char *);
void AddNamedPair1B61D8__FP9Obj1B61D8PCcii(void *, const char *, void *, void *);
void FormatNumberedName10C108__FiPCcPv();
}

extern int data_002659D4;

// Creates the scooter rider number `index` of the level that the game drives, with the model of the chosen difficulty,
// and gives them the path to follow.
void CreateAIScooterRider130D98(UnkObj131490 *game, int index)
{
    char model[0x100];
    char name[0x20];
    char script[0x40];
    int off = index * 0x58 + 0xD74;
    if (strcmp(game->mLevel08->mBase00 + off, "") != 0)
    {
        switch (gGameCtx262250->mField360)
        {
        case 1:
        default:
            sprintf(model, "%s", (char *)(index * 0x58 + (int)game->mLevel08->mBase00) + 0xD94);
            break;
        case 0:
            sprintf(model, "%s_easy", game->mLevel08->mBase00 + off + 0x20);
            break;
        case 2:
            sprintf(model, "%s_hard", game->mLevel08->mBase00 + off + 0x20);
            break;
        }
        int *def = FindPickupDef(model);
        if (def != 0)
        {
            int off2 = index * 0x58;
            int off3 = off2 + 0xD74;
            sprintf(name, "%s_evil", game->mLevel08->mBase00 + off3);
            int *evil = FindPickupDef(name);
            int *rider = FindPickupDef(game->mLevel08->mBase00 + off3);
            if (rider != 0)
            {
                if (evil == 0)
                    evil = rider;
                sprintf(script, "scooter_ai_%s", game->mLevel08->mBase00 + off3);
                int *ai = FindPickupDef(script);
                if (ai != 0)
                {
                    int mdl = Action182F88(def[0]);
                    if (mdl != 0)
                    {
                        void *mem = __builtin_new(0x154);
                        char *target = game->mAgents0C + 0x14;
                        UnkElem102D68 *agent = func_00106F28__FP14UnkAgent106F28PfT1PcN33P5Vec3ffiiPi(mem, def, mdl, evil, rider, ai, game->mLevel08->mBase00 + off3, game->mLevel08->mBase00 + off3 + 0x48, *(f32 *)(game->mLevel08->mBase00 + off2 + 0xDC8), game->mField10, game->mPlayers14, target);
                        if (agent != 0)
                        {
                            func_00102D68((UnkObj102D68 *)game->mAgents0C, agent, 2);
                            AddPlayer12F2A8((UnkObj12F2A8 *)game->mPlayers14, *(int *)((char *)agent + 0x110), 1);
                            AddNamedPair1B61D8__FP9Obj1B61D8PCcii(game->mLevel08->mTasks20, "aiusepath", (void *)FormatNumberedName10C108__FiPCcPv, agent);
                        }
                    }
                }
            }
        }
    }
}

static inline void ClearFlags131490(UnkScene131490 *scene, u32 flags)
{
    scene->mFlags28 &= ~flags;
}

// Draws the game: one viewport of the screen for each player in it, and the common scene over the whole screen.
#ifdef NON_MATCHING
// 0x00131490: 744 B, 23 lines: order of the stores of the cell size, and registers of the flags mask.
void func_00131490(UnkObj131490 *game, int width, int height)
{
    UnkLevel131490 *level;
    void *player;
    int columns = 0;
    level = game->mLevel08;
    UnkScene131490 *scene;
    s8 rows;
    int i;
    for (i = 0; i < GetField98__12UnkObj12F188(game->mPlayers14); i++)
    {
        if (func_0012F1B8__FPvi(game->mPlayers14, i))
            columns++;
    }
    if (0 == columns)
        columns = 1;
    if (columns < 3)
    {
        rows = 1;
    }
    else if (5 > columns)
    {
        rows = columns = 2;
    }
    else
    {
        rows = columns = 1;
    }
    int w;
    w = width / columns;
    u32 h = height / rows;
    int stepX;
    stepX = w;
    int stepY = (height / rows);
    do {
        level->mScene1C->mFlags28 |= 0x700;
    } while (0);
    int cell = 0;
    for (i = 0; i < GetField98__12UnkObj12F188(game->mPlayers14); i++)
    {
        if (func_0012F1B8__FPvi(game->mPlayers14, i))
        {
            player = GetPlayer12F248__12UnkObj12F248i(game->mPlayers14, i);
            if (GetSubField1813FDD0__FP12UnkObj13FEB8(game->mFade120) && GetField98__12UnkObj12F188(game->mPlayers14) == 1)
            {
                func_001982D0__Fii(level->mScene1C, GetSubField1813FDD0__FP12UnkObj13FEB8(game->mFade120));
                TestSphereAgainstPlanes13FD80__FiPf(game->mFade120, GetScooterPtr78__6Player(player));
            }
            else
            {
                func_001982D0__Fii(level->mScene1C, SelectNodeOfField28_123208__6Player(player));
            }
            int row = cell / columns + 1;
            Vec3f pos;
            SetViewport19AE48__Fiiiii(level->mScene1C, stepX * (cell % columns), stepY * (rows - row), w, h);
            func_0012F120__FP13UnkList12F120(game->mPlayers14);
            func_0012EB98__Fv();
            DrawListAddQuadArray168E20__Fv();
            scene = game->mLevel08->mScene1C;
            if (0 != scene && (scene->mFlags28 & 1))
            {
                char *sky = (char *)scene + 0x2C;
                if (*(int *)(0x28 + sky))
                {
                    pos.x = 0.0f;
                    pos.y = 0.0f;
                    pos.z = 0.0f;
                    AddToDrawList150FD0__FiPvN21(0x400, (void *)func_0019AE90__Fv, sky, &pos);
                }
            }
            func_0014FD78__Fi(game->mLevel08->mField38);
            func_00150278__Fi(game->mLevel08->mField34);
            DrawScene19AB00(level->mScene1C);
            func_001223A0(player);
            do
            {
                level->mScene1C->mFlags28 &= 0xFFFFF8FF;
            } while (0);
            data_002659D4 = 1;
        }
        cell++;
    }
    SetViewport19AE48__Fiiiii(game->mScene18, 0, 0, width, height);
    do {
        game->mScene18->mFlags28 &= 0xFFFFF8FF;
        DrawScene19AB00(game->mScene18);
    } while (0);
}
#endif

struct UnkIds131778
{
    int mIds[5];
};

static inline void SetState131778(UnkObj131490 *game, int state)
{
    game->mState00 = state;
    game->mStep04 = 0;
}

// Starts a game: prepares the players, switches off the objects of the level already collected, and sets the clock.
#ifdef NON_MATCHING
// 0x00131778: 696 B, 44 lines: the three branches share only the stores of the state.
void func_00131778(UnkObj131490 *game)
{
    UnkScene131490 *scene;
    int i;
    UnkLevel131490 *level = game->mLevel08;
    if (gGameCtx262250->mMode00 == 5)
        func_001311B0((char *)game, game->mField80);
    if (!(!(func_001556F8__Fv())))
    {
        i = 0;
        while (i < GetField98__12UnkObj12F188(game->mPlayers14))
        {
            Action17E4A0__6Player(GetPlayer12F248__12UnkObj12F248i(game->mPlayers14, i));
            i++;
        }
    }
    else
    {
        for (int i = 0; i < GetField98__12UnkObj12F188(game->mPlayers14); i++)
            Action17E490__6Player(GetPlayer12F248__12UnkObj12F248i(game->mPlayers14, i));
    }
    if (GetLevelFlag1553C0__Fv())
        StepGlobalSequence126708__FPvi(0x92BC6117, 0);
    if (GetGoalDone155070__Fii(5, gGameCtx262250->mLevel14))
        StepGlobalSequence126708__FPvi(0xE18F5057, 0);
    if (GetGoalDone155070__Fii(1, gGameCtx262250->mLevel14))
        StepGlobalSequence126708__FPvi(0xEE7B45FF, 0);
    int ids[5] = { 0x0DF0F2AF, 0xB03A9E61, 0x6DAC47E4, 0x10DF41BC, 0xCD499839 };
    for (int i = 0; i < 5; i++)
    {
        if (GetLevelBit155438__Fi(i))
            StepGlobalSequence126708__FPvi(ids[i], 0);
    }
    if (func_00155768__Fv())
        func_001BDE60__FPvf(game->mClock20, func_00153960());
    else
        func_001BDE60__FPvf(game->mClock20, 0.0f);
    if (!(!game->mAgents0C))
        *(u32 *)(0x24 + game->mAgents0C) &= ~1;
    do {
        if (gGameCtx262250->mMode00 == 5)
        {
            AddFlags12F190__12UnkObj12F188i(game->mPlayers14, 1);
            SET_STATE_131A30(game, 3);
        }
        else if (level->mFlags04 & 0x10000000)
        {
            do {
                level->mFlags04 &= (~0x10000000);
            } while (0);
            AddFlags12F190__12UnkObj12F188i(game->mPlayers14, 1);
        }
        else
        {
            RemoveFlags12F1A0__12UnkObj12F188i(game->mPlayers14, 1);
            SET_STATE_131A30(game, 2);
            SET_STATE_131A30(game, 3);
        }
        game->mScene18->mFlags28 |= (4);
    } while (0);
    do {
        scene = game->mScene18;
        scene->mField308 = 0;
        scene->mField310 = scene->mField30C = 0;
        scene->mField314 = 1.0f;
    } while (0);
}
#endif

void UpdateKeySequences12FF60();

struct UnkTask130030
{
    int m00;
    int m04;
    void (*mUpdate08)();
    void (*mEnd0C)();
};

// Sets the two functions of the task that plays the key sequences.
extern "C" void func_00130030(void *arg0)
{
    do { ((UnkTask130030 *)arg0)->mUpdate08 = UpdateKeySequences12FF60; } while (0);
    ((UnkTask130030 *)arg0)->mEnd0C = ClearKeySequences130018;
}

void func_001AFC18(int, int, f32);

struct TimeKey1306B0
{
    int m00;
    int m04;
    f32 mTime08;
};

static inline void SetTime1306B0(FESub08 *arg0, int mode, const TimeKey1306B0 &key)
{
    func_001AFC18((int)&arg0->mField88, mode, key.mTime08);
}

void FESub08::Method1306B0()
{
    TimeKey1306B0 key;
    key.m04 = 0;
    key.mTime08 = 1.0f;
    key.m00 = 0;
    SetTime1306B0(this, 0, key);
}

void SetTrack5TimeToOne1306E8(FESub08 *arg0)
{
    TimeKey1306B0 key;
    key.m04 = 0;
    key.mTime08 = 1.0f;
    key.m00 = 0;
    SetTime1306B0(arg0, 5, key);
}

void FESub08::Method130720(f32 time)
{
    TimeKey1306B0 key;
    key.m04 = 0;
    key.mTime08 = time;
    key.m00 = 0;
    SetTime1306B0(this, 1, key);
}
