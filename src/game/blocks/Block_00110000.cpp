#include "common/types.h"

#include "common/libc.h"

#include "game/GameCtx.h"

#include "game/Parser.h"

#include "game/UnkCommon.h"

void SpawnGlassImpactSounds10F550(int); // 0x0010F550

// UnkObj110020 (0x00110020): no RTTI; its layout is the fields these methods use.
struct UnkObj110020
{
    char field_0x0[0xA8];
    int mFieldA8;         // 0xA8

    void Method110020();  // 0x00110020
};

// UnkObj111EB8 (0x00111EB8..0x00111ED0): no RTTI; its layout is the fields these methods use.
struct UnkObj111EB8
{
    char field_0x0[0x68];
    int mFlag68;         // 0x68

    void SetFlag68();  // 0x00111EB8
    void ClearFlag68();  // 0x00111EC8
    int GetField68();     // 0x00111ED0
};

void func_00136C20(int, f32); // 0x00136C20

struct UnkObj112140
{
    char field_0x0[0x8];
    void *mField08;  // 0x08
    char field_0xC[0x10];
    f32 mField1C;    // 0x1C

    void Method112140(); // 0x00112140
};

void func_001BCAC0(int); // 0x001BCAC0

struct UnkObj1121A0
{
    char field_0x0[0x70];
    int mField70; // 0x70
};

struct FEScreenDef
{
    char mName[0x460];
};

struct FEScreenTable
{
    int mField00;          // 0x00
    int mField04;          // 0x04
    int mField08;          // 0x08
    char field_0x0C[0x118];
    int mCount124;         // 0x124
    FEScreenDef mDefs128[1]; // 0x128
};

struct UnkObj111ED8
{
    char pad00[0x68];
    int mField68;  // 0x68
    void *mField6C; // 0x6C
};

s16 ParseScreenItemCommand113238(const char *); // 0x00113238
void ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
extern UnkKeyword data_00259E78[]; // 0x00259E78

struct UnkMeshEntry113338
{
    u32 mMeshCRC00;       // 0x00
    u32 mMeshSelectCRC04; // 0x04
    u32 mMeshDisableCRC08;// 0x08
    u32 mAnimCRC0C;       // 0x0C
};

struct UnkCmdEntry113338
{
    s16 mFlag00;   // 0x00 (0x118)
    s16 mCmd02;    // 0x02 (0x11A)
    u32 mNameCRC04;// 0x04 (0x11C)
    f32 mData08;   // 0x08 (0x120)
};

struct UnkItem113338
{
    char mName00[0x20];               // 0x00
    f32 mInTime20;                    // 0x20
    f32 mOutTime24;                   // 0x24
    f32 mScaleWidth28;                // 0x28
    f32 mScaleHeight2C;               // 0x2C
    f32 mColour30[3];                 // 0x30
    u32 mMeshCRC3C;                   // 0x3C
    u32 mAnimCRC40;                   // 0x40
    int mNumMeshes44;                 // 0x44
    UnkMeshEntry113338 mMeshes48[10]; // 0x48 (to 0xE8)
    f32 mScaleWidthE8;                // 0xE8
    f32 mScaleHeightEC;               // 0xEC
    f32 mColourF0[3];                 // 0xF0
    f32 mHilightFC[3];                // 0xFC
    f32 mDisable108[3];               // 0x108
    s16 mNumCmds114;                  // 0x114
    char pad116[0x02];
    UnkCmdEntry113338 mCmds118[70];   // 0x118 (to 0x460)
};

struct UnkObj113338
{
    char pad00[0x124];
    int mCount124;             // 0x124
    UnkItem113338 mItems128[1];// 0x128
};

struct UnkLink112160
{
    char pad00[0x14];
    void **mField14;
};

struct UnkObj112160
{
    char pad00[0x70];
    UnkLink112160 *mField70;
};

void func_00111C00();

UnkLink112160 *func_001BC6A8(void (*)(), int);

struct UnkObj1190B8;

extern "C" void _$_7FESub08(void *, int);

void Release198F38(void *);

void func_001190B8(UnkObj1190B8 *, int);

void func_00158678(void *, int);

struct UnkItem112028
{
    int mField00;
    void *mSub04;
    int mField08;
};

// Functions of 0x00110000..0x00113FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0010EF48(); // 0x0010EF48

void Action10EF48()
{
    func_0010EF48();
}

void UnkObj110020::Method110020()
{
    SpawnGlassImpactSounds10F550(mFieldA8);
}

void UnkObj111EB8::SetFlag68()
{
    mFlag68 = 1;
}

void UnkObj111EB8::ClearFlag68()
{
    mFlag68 = 0;
}

int UnkObj111EB8::GetField68()
{
    return mFlag68;
}

int func_001433F8(void *);               // 0x001433F8
void func_001431D8(void *);              // 0x001431D8
void *func_00143100(const char *, int);  // 0x00143100
void func_001432A0(void *, f32);         // 0x001432A0

void UpdateMenuMusic111ED8(UnkObj111ED8 *arg0, int arg1)
{
    if (arg0->mField68 != 0)
    {
        if (arg0->mField6C != 0)
        {
            if (func_001433F8(arg0->mField6C) != 0)
                func_001431D8(arg0->mField6C);
        }
        else if (arg1 != 0)
        {
            void *snd = func_00143100("BGM:pean_hip", 4);
            arg0->mField6C = snd;
            if (snd != 0)
                func_001432A0(snd, gGameCtx262250->mMusicVolume);
        }
    }
}

void func_00143270(void *); // 0x00143270
void func_00143170(void *, int); // 0x00143170

void func_00111F60(UnkObj111ED8 *arg0)
{
    if (arg0->mField6C != 0)
    {
        func_00143270(arg0->mField6C);
        func_00143170(arg0->mField6C, 4);
        arg0->mField6C = 0;
    }
}

void func_00112028(int, char *arg0)
{
    int i;
    if (*(UnkItem112028 **)(arg0 + 0x78) != 0)
    {
        for (i = 0; i < *(int *)(arg0 + 0x74); i++)
        {
            void *sub = (*(UnkItem112028 **)(arg0 + 0x78))[i].mSub04;
            if (sub != 0)
                _$_7FESub08(sub, 3);
        }
        UnkItem112028 *arr2 = *(UnkItem112028 **)(arg0 + 0x78);
        if (arr2 != 0)
            delete[] arr2;
    }
    UnkObj1190B8 *p7C = *(UnkObj1190B8 **)(arg0 + 0x7C);
    if (p7C != 0)
        func_001190B8(p7C, 3);
    void *p6C = *(void **)(arg0 + 0x6C);
    if (p6C != 0)
        func_00143170(p6C, 4);
    Release198F38(*(void **)(arg0 + 0x84));
    void *p80 = *(void **)(arg0 + 0x80);
    if (p80 != 0)
        func_00158678(p80, 3);
    char *p5C = *(char **)(arg0 + 0x5C);
    if (p5C != 0)
    {
        char *vt = *(char **)(p5C + 0x160);
        ((void (*)(char *, int))(*(int *)(vt + 0xC)))(p5C + *(s16 *)(vt + 8), 3);
    }
}

void func_00112120(UnkObj112140 *arg0, int arg1)
{
    func_00136C20(arg1, arg0->mField1C);
}

void UnkObj112140::Method112140()
{
    mField08 = (void *)func_00112120;
}

void Nop112150()
{
}

void Nop112158()
{
}

void func_00112160(int arg0, UnkObj112160 *arg1)
{
    UnkLink112160 *p = func_001BC6A8(func_00111C00, 0xB8);
    arg1->mField70 = p;
    if (p != 0)
        *p->mField14 = arg1;
}

void Action1BCAC0At1121A0(int, UnkObj1121A0 *arg1)
{
    if (arg1->mField70 != 0)
        func_001BCAC0(arg1->mField70);
}

void ParseScreenItem113338(UnkObj113338 *arg0, UnkParser *parser, const char *name)
{
    char sp0[0x80];
    char sp80[0x80];
    char sp100[0x80];
    char sp180[0x80];

    if (arg0->mCount124 < 0x12)
    {
        int done = 0;
        UnkItem113338 *item = &arg0->mItems128[arg0->mCount124];
        strcpy(item->mName00, name);
        item->mNumMeshes44 = 0;
        item->mNumCmds114 = 0;
        parser->ReadFloat1C3270("intime", &item->mInTime20);
        parser->ReadFloat1C3270("outtime", &item->mOutTime24);

        while (!parser->mEof102C && !done)
        {
            parser->NextKeyword1C1D28(data_00259E78);
            switch (parser->mToken14)
            {
            case 6:
                parser->ReadFloat1C3270("scalewidth", &item->mScaleWidth28);
                parser->ReadFloat1C3270("scaleheight", &item->mScaleHeight2C);
                ReadFloat3_1C34C8(parser, "colour", &item->mColour30[0], &item->mColour30[1], &item->mColour30[2]);
                break;
            case 7:
                parser->ReadString1C2C78("mesh", sp0);
                parser->ReadString1C2C78("anim", sp80);
                item->mMeshCRC3C = HashStringCRC32(sp0);
                item->mAnimCRC40 = HashStringCRC32(sp80);
                break;
            case 8:
                parser->ReadFloat1C3270("scalewidth", &item->mScaleWidthE8);
                parser->ReadFloat1C3270("scaleheight", &item->mScaleHeightEC);
                ReadFloat3_1C34C8(parser, "colour", &item->mColourF0[0], &item->mColourF0[1], &item->mColourF0[2]);
                ReadFloat3_1C34C8(parser, "hilight", &item->mHilightFC[0], &item->mHilightFC[1], &item->mHilightFC[2]);
                ReadFloat3_1C34C8(parser, "disable", &item->mDisable108[0], &item->mDisable108[1], &item->mDisable108[2]);
                break;
            case 9:
                if (item->mNumMeshes44 < 10)
                {
                    parser->ReadString1C2C78("mesh", sp0);
                    parser->ReadString1C2C78("meshselect", sp80);
                    parser->ReadString1C2C78("meshdisable", sp100);
                    parser->ReadString1C2C78("anim", sp180);
                    item->mMeshes48[item->mNumMeshes44].mMeshCRC00 = HashStringCRC32(sp0);
                    item->mMeshes48[item->mNumMeshes44].mMeshSelectCRC04 = HashStringCRC32(sp80);
                    item->mMeshes48[item->mNumMeshes44].mMeshDisableCRC08 = HashStringCRC32(sp100);
                    item->mMeshes48[item->mNumMeshes44].mAnimCRC0C = HashStringCRC32(sp180);
                    item->mNumMeshes44++;
                }
                break;
            case 10:
                if (item->mNumCmds114 < 0x46)
                {
                    parser->ReadString1C2C78("name", sp0);
                    parser->ReadString1C2C78("cmd", sp80);
                    item->mCmds118[item->mNumCmds114].mNameCRC04 = HashStringCRC32(sp0);
                    item->mCmds118[item->mNumCmds114].mCmd02 = ParseScreenItemCommand113238(sp80);
                    parser->ReadFloat1C3270("data", &item->mCmds118[item->mNumCmds114].mData08);
                    item->mCmds118[item->mNumCmds114].mFlag00 = 1;
                    item->mNumCmds114++;
                }
                break;
            case 11:
                if (item->mNumCmds114 < 0x46)
                {
                    parser->ReadString1C2C78("name", sp0);
                    parser->ReadString1C2C78("cmd", sp80);
                    item->mCmds118[item->mNumCmds114].mNameCRC04 = HashStringCRC32(sp0);
                    item->mCmds118[item->mNumCmds114].mCmd02 = ParseScreenItemCommand113238(sp80);
                    parser->ReadFloat1C3270("data", &item->mCmds118[item->mNumCmds114].mData08);
                    item->mCmds118[item->mNumCmds114].mFlag00 = 0;
                    item->mNumCmds114++;
                }
                break;
            case 12:
                done = 1;
                break;
            default:
                parser->SkipKeyword1C2C10();
                break;
            }
        }
        arg0->mCount124++;
    }
}

void func_001139C0(FEScreenTable *table)
{
    table->mCount124 = 0;
    table->mField08 = 0;
    table->mField00 = 0;
    table->mField04 = 0;
}

void *FindScreenDef113B48(void *arg0, const char *name)
{
    FEScreenTable *table = (FEScreenTable *)arg0;
    void *found = 0;
    for (int i = 0; i < table->mCount124; i++)
    {
        if (strcmp(table->mDefs128[i].mName, name) == 0)
        {
            found = &table->mDefs128[i];
            break;
        }
    }
    return found;
}

#include "game/FEScreen.h"
void CreateScreen1101A8(void *, int); // 0x001101A8

struct UnkObj111FA8
{
    char pad00[0x4];
    int mField04;         // 0x04
    int mStack08[20];     // 0x08
    int mCount58;         // 0x58
    FEScreen *mScreen5C;  // 0x5C
    int mNext60;          // 0x60
};

void func_00111FA8(UnkObj111FA8 *arg0, int arg1, int arg2)
{
    if (arg1 != 0x16 && arg2 != 0)
    {
        arg0->mStack08[arg0->mCount58] = arg0->mField04;
        arg0->mCount58++;
    }
    FEScreen *s = arg0->mScreen5C;
    if (s != 0 && arg0->mCount58 > 0)
    {
        arg0->mNext60 = arg1;
        arg0->mField04 = 0x17;
        s->SetField3C_1();
        return;
    }
    arg0->mNext60 = arg1;
    ((void (*)(void *))CreateScreen1101A8)(arg0);
}

extern "C" void func_00130638__FiiP12UnkArg130638(int, int, void *, void *);

void func_00110040(char *arg0)
{
    struct Arr64 { int pad[2]; int count; int arr[1]; };
    for (int i = 0; i < (*(FEScreen **)(arg0 + 0x5C))->GetCount44(); i++)
    {
        char *item = (char *)(*(FEScreen **)(arg0 + 0x5C))->GetItem48(i);
        for (int j = 0; j < (*(Arr64 **)(arg0 + 0x64))->count; j++)
        {
            if ((*(Arr64 **)(arg0 + 0x64))->arr[j] == *(int *)(item + 4))
            {
                int val = -1;
                switch (*(s16 *)(item + 2))
                {
                default:
                    val = 8;
                    break;
                case 5:
                    val = 9;
                    break;
                case 0:
                    val = 0xB;
                    break;
                case 2:
                    val = 0xC;
                    break;
                case 3:
                    val = 0xD;
                    break;
                case 1:
                    val = 0xA;
                    break;
                case 6:
                    *(int *)(*(char **)(arg0 + 0x78) + j * 0xC + 8) = 0;
                    break;
                case 7:
                    *(int *)(*(char **)(arg0 + 0x78) + j * 0xC + 8) = 1;
                    break;
                }
                if (val >= 0)
                {
                    struct { int a; int b; float c; } tmp;
                    tmp.b = val;
                    tmp.a = 0;
                    tmp.c = *(float *)(item + 8);
                    func_00130638__FiiP12UnkArg130638(*(int *)(*(char **)(arg0 + 0x78) + j * 0xC + 4), val, &tmp, item);
                }
                break;
            }
        }
    }
    (*(FEScreen **)(arg0 + 0x5C))->ClearCount44();
}

extern "C" int func_00153050__FPv(void *);

