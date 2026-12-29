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

    void SpawnGlassSounds110020();  // 0x00110020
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

void EndTask1BCAC0(int); // 0x001BCAC0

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
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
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

void InitFrontEnd111C00(void *, void *);

UnkLink112160 *CreateTask1BC6A8(void (*)(), int);

struct UnkObj1190B8;

extern "C" void _$_7FESub08(void *, int);

void Release198F38(void *);

void Destroy1190B8(UnkObj1190B8 *, int);

void DestroyMemCardDialog158678(void *, int);

struct UnkItem112028
{
    int mField00;
    void *mSub04;
    int mField08;
};

// Functions of 0x00110000..0x00113FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DrawFadingMesh10EF48(); // 0x0010EF48

void Action10EF48()
{
    DrawFadingMesh10EF48();
}

void UnkObj110020::SpawnGlassSounds110020()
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
void PlayStreamAtOptionVolume1431D8(void *);              // 0x001431D8
void *PlayVagStream143100(const char *, int);  // 0x00143100
void SetStreamVolume1432A0(void *, f32);         // 0x001432A0

void UpdateMenuMusic111ED8(UnkObj111ED8 *arg0, int arg1)
{
    if (arg0->mField68 != 0)
    {
        if (arg0->mField6C != 0)
        {
            if (func_001433F8(arg0->mField6C) != 0)
                PlayStreamAtOptionVolume1431D8(arg0->mField6C);
        }
        else if (arg1 != 0)
        {
            void *snd = PlayVagStream143100("BGM:pean_hip", 4);
            arg0->mField6C = snd;
            if (snd != 0)
                SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
        }
    }
}

void StopSoundStream143270(void *); // 0x00143270
void StopStream143170(void *, int); // 0x00143170

void StopStreamField6C111F60(UnkObj111ED8 *arg0)
{
    if (arg0->mField6C != 0)
    {
        StopSoundStream143270(arg0->mField6C);
        StopStream143170(arg0->mField6C, 4);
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
        Destroy1190B8(p7C, 3);
    void *p6C = *(void **)(arg0 + 0x6C);
    if (p6C != 0)
        StopStream143170(p6C, 4);
    Release198F38(*(void **)(arg0 + 0x84));
    void *p80 = *(void **)(arg0 + 0x80);
    if (p80 != 0)
        DestroyMemCardDialog158678(p80, 3);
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

void StartInitFrontEndTask112160(int arg0, UnkObj112160 *arg1)
{
    UnkLink112160 *p = CreateTask1BC6A8((void (*)())InitFrontEnd111C00, 0xB8);
    arg1->mField70 = p;
    if (p != 0)
        *p->mField14 = arg1;
}

void Action1BCAC0At1121A0(int, UnkObj1121A0 *arg1)
{
    if (arg1->mField70 != 0)
        EndTask1BCAC0(arg1->mField70);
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

void ClearScreenTable1139C0(FEScreenTable *table)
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

void PushScreenState111FA8(UnkObj111FA8 *arg0, int arg1, int arg2)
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

extern "C" int GetLevelNameCrc153050__FPv(void *);

#ifdef NON_MATCHING
// 49/50 diffs: gGameCtx262250 scheduling
void func_00110A90(char **arg0)
{
    *(int *)((char *)gGameCtx262250 + 0x1DC) = 0;
    u8 val;
    *(int *)(0x24 + (*(char **)(*arg0 + 0x6C))) |= 2;
    while (1) { break; }
    val = (*(int *)((char *)gGameCtx262250 + 0) == 5) ? HashStringCRC32("monstertrick") : GetLevelNameCrc153050__FPv((*(char **)(*arg0 + 0x6C)));
    *(int *)(*arg0 + 4) |= 0x20000000;
    *(int *)(*(char **)(*arg0 + 0x6C) + 0x28) = val;
    s8 mode = *(int *)((char *)gGameCtx262250 + 0);
    if (mode >= 0)
    {
        if (mode < 6)
            *(int *)((char *)gGameCtx262250 + 0xC) = 1;
        else if (7 == mode)
            *(int *)((char *)gGameCtx262250 + 0xC) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 72/90 diffs: parser switch & array scheduling
void func_001139D8(char *arg0, UnkParser *arg1)
{
    char sp0[0x80];
    s8 done = 0;
    char sp80[0x80];
    while (*(int *)((char *)arg1 + 0x102C) == 0 && !done)
    {
        arg1->NextKeyword1C1D28(data_00259E78);
        switch (*(u32 *)((char *)arg1 + 0x14))
        {
        case 4:
            done = 1;
            break;
        case 3:
            if (*(int *)(arg0 + 8) < 0x46)
            {
                arg1->ReadString1C2C78("name", sp0);
                *(int *)(0xC + arg0 + *(int *)(arg0 + 8) * 4) = HashStringCRC32(sp0);
                *(int *)(arg0 + 8) += 1;
            }
            break;
        case 2:
            arg1->ReadString1C2C78("eye", sp0);
            arg1->ReadString1C2C78("target", sp80);
            *(int *)(arg0 + 0) = HashStringCRC32(sp0);
            *(int *)(arg0 + 4) = HashStringCRC32(sp80);
            do
            {
                break;
            } while (0);
        default:
            arg1->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

struct Mat4x4f;
extern "C" {
void glMatrixMode(int);
void glPushMatrix();
void glPopMatrix();
void glLoadIdentity();
void glOrtho(f32, f32, f32, f32, f32, f32);
void glLoadMatrixf(const void *);
void glMultMatrixf(const void *);
void glEnable(int);
void glDisable(int);
}
void DrawBegin19A640();
void DrawEnd19A6B0();
void DrawModel196110(void *);
void DrawText19B758(void *);
const char *GetText151D40(u16);
void PlaceCameraAndBuildMatrices191F80(void *, Mat4x4f *, Mat4x4f *);

#ifdef NON_MATCHING
// 0x00111930: 75/177 diffs — TextObj macro scheduling and virtual call slot.
// 2026-12-23: the body was rewritten; 81 of 178 words differ (counts above are older).
void func_00111930(int arg0, void *arg1)
{
    struct Elem { void *m0; char *m4; int m8; };
    struct VObj {
        char pad[0x160];
        virtual void v0();
        virtual void v1();
        virtual void v2();
    };
    f32 m1[16];
    f32 m2[16];
    char buf[256];

    if (*(int *)((char *)arg1 + 4) == 0x18)
        return;

    if (*(Elem **)((char *)arg1 + 0x78) != 0)
    {
        glMatrixMode(0x1701);
        glPushMatrix();
        glLoadIdentity();
        glOrtho(-4.9388f, 4.9388f, -3.7302f, 3.7302f, -1000.0f, 100.0f);
        glMatrixMode(0x1700);
        glPushMatrix();
        PlaceCameraAndBuildMatrices191F80(*(void **)(*(char **)((char *)arg1 + 0x7C) + 0x18), (Mat4x4f *)m1, (Mat4x4f *)m2);
        glLoadMatrixf(m1);
        for (int i = 0; i < *(int *)((char *)arg1 + 0x74); i++)
        {
            if ((*(Elem **)((char *)arg1 + 0x78))[i].m8 != 0)
            {
                glPushMatrix();
                glMultMatrixf((*(Elem **)((char *)arg1 + 0x78))[i].m4 + 0x40);
                DrawModel196110((*(Elem **)((char *)arg1 + 0x78))[i].m0);
                glPopMatrix();
            }
        }
        (*(VObj **)((char *)arg1 + 0x5C))->v2();
        glMatrixMode(0x1701);
        glPopMatrix();
        glMatrixMode(0x1700);
        glPopMatrix();
    }

    if (*(int *)((char *)arg1 + 0x88) != -1)
    {
        DrawBegin19A640();
        do
        {
            glEnable(0xBE2);
        } while (0);
        {
            char *t = *(char **)((char *)arg1 + 0x84);
            f32 alpha = 0.0f >? *(f32 *)((char *)arg1 + 0x94);
            *(int *)(t + 0x28) = ((int)(alpha * 128.0f) << 24) | 0x808080;
        }
        do {
            char *t = *(char **)((char *)arg1 + 0x84);
            f32 *v = (f32 *)(t + 0x1C);
            v[0] = 0.6f;
            v[1] = 0.6f;
            v[2] = 1.0f;
        } while (0);
        do {
            char *t = *(char **)((char *)arg1 + 0x84);
            *(f32 *)(t + 0x04) = *(f32 *)((char *)arg1 + 0x90);
            f32 *v = (f32 *)(t + 0x04);
            v[1] = 187.0f;
            v[2] = 1.0f;
        } while (0);

        if (*(int *)((char *)arg1 + 0x88) == 0x53)
        {
            int frame = *(int *)((char *)gGameCtx262250 + 0x488);
            int rem = 20 - (frame % 20);
            if (frame < 0xA0)
            {
                if (rem >= 2)
                {
                    sprintf(buf, GetText151D40(0x51), rem);
                    *(const char **)(*(char **)((char *)arg1 + 0x84) + 0x30) = buf;
                }
                else
                {
                    do
                    {
                        *(const char **)(*(char **)((char *)arg1 + 0x84) + 0x30) = GetText151D40(0x52);
                    } while (0);
                }
            }
            else
            {
                *(const char **)(*(char **)((char *)arg1 + 0x84) + 0x30) = GetText151D40(0x53);
            }
        }
        else
        {
            *(const char **)(*(char **)((char *)arg1 + 0x84) + 0x30) = GetText151D40((u16)*(int *)((char *)arg1 + 0x88));
        }

        DrawText19B758(*(void **)((char *)arg1 + 0x84));
        glDisable(0xBE2);
        DrawEnd19A6B0();
    }
}
#endif

// "playto" 0, "setat" 1, "playfwd" 2, "playbwd" 3, "start" 4, "stop" 5, "off" 6, "on" 7, anything else -1.
s16 ParseScreenItemCommand113238(const char *arg0)
{
    if (strcmp(arg0, "start") == 0)
        return 4;
    if (strcmp(arg0, "stop") == 0)
        return 5;
    if (strcmp(arg0, "setat") == 0)
        return 1;
    if (strcmp(arg0, "playfwd") == 0)
        return 2;
    if (strcmp(arg0, "playbwd") == 0)
        return 3;
    if (strcmp(arg0, "playto") == 0)
        return 0;
    if (strcmp(arg0, "off") == 0)
        return 6;
    if (strcmp(arg0, "on") == 0)
        return 7;
    return -1;
}

extern "C" {
char *FindPickupDef__FPCc(const char *);
int FindResourceOfType5_1262B0__Fi(int);
int FindResourceOfType3_1262E0__Fi(int);
int GetScooterModels1561B8__Fv();
void PlaceCamera1918A0__FPvP7Mat4x4fT1(void *);
}

struct UnkVec113FA0
{
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};

struct UnkQuat113FA0
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct UnkCamera113FA0
{
    int mField00;
    UnkVec113FA0 mPos04;
    char mPad10[0x10];
    f32 mField20;
    int mField24;
    f32 mField28;
};
extern "C" UnkCamera113FA0 *CreateObj3C191DD8__Ffff(f32, f32, f32);
extern "C" int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(void *, UnkVec113FA0 *, UnkQuat113FA0 *, int);

struct UnkStat113FA0
{
    char *mDef00;
    int mBodies04[10];
    int mBoards2C[10];
    UnkCamera113FA0 *mCamera54;
    f32 mField58;
    int mFloor5C;
    int mField60;
    int mField64[10];
    int mPad8C[10];
};

// Makes the screen that compares the scooters: a flat floor, the ten models and a camera.
void *CreateObjStat113FA0()
{
    UnkStat113FA0 *stat = (UnkStat113FA0 *)MemAlloc1BD958(0xB4);
    if (stat != 0)
    {
        char *def = FindPickupDef__FPCc("objstat");
        int shape = FindResourceOfType5_1262B0__Fi(HashStringCRC32("ics | convex | flatground"));
        UnkVec113FA0 pos;
        UnkQuat113FA0 rot;
        f32 h = -2.0f;
        do { pos.x = 0.0f; pos.y = h; pos.z = 0.0f; } while (0);
        do {
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        rot.w = 1.0f;
        } while (0);
        stat->mFloor5C = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, &pos, &rot, shape);
        stat->mDef00 = FindPickupDef__FPCc("scootdummybouncy");
        stat->mField60 = 0;
        for (int i = 0; i < 10; i++)
            stat->mField64[i] = 0;
        for (int i = 0; i < 10; i++)
        {
            char *model = FindPickupDef__FPCc(((const char **)GetScooterModels1561B8__Fv())[i]);
            stat->mBodies04[i] = FindResourceOfType3_1262E0__Fi(*(int *)(model + 0x18C));
            stat->mBoards2C[i] = FindResourceOfType3_1262E0__Fi(*(int *)(model + 0x194));
        }
        stat->mCamera54 = CreateObj3C191DD8__Ffff(0.0f, -0.3f, -10.0f);
        stat->mCamera54->mField00 = 0;
        stat->mCamera54->mPos04.Set(0.0f, -0.3f, 0.0f);
        do { stat->mCamera54->mField20 = 7.0f; } while (0);
        stat->mCamera54->mField28 = 1.2566372f;
        PlaceCamera1918A0__FPvP7Mat4x4fT1(stat->mCamera54);
        stat->mField58 = 0.0f;
    }
    return stat;
}

extern "C" void *__builtin_new(unsigned int);
void func_00111930(int, void *);
extern "C" void AddSceneEntryKey7F_1983F0__FiPvi(int, void *, void *);
extern "C" char *FindPickupDef__FPCc(const char *);
extern "C" char *FindResourceOfType13126250__Fi(int);
extern "C" void *func_001B07C8(void *, int);
extern "C" void *InitAnimCamObject118478__FPviii(void *, void *, int, int);
extern "C" void *InitMemCardDialog1585F8__FP12UnkObj158860(void *);
extern "C" void *FindFont1264A8__FPCc(const char *);
extern "C" void *CreateTextObj198E48__FPvPCcffi(void *, const char *, f32, f32, f32);
extern "C" int AnyFieldSet1C41555C0__Fv();
#ifndef NON_MATCHING
extern "C" void CreateScreen1101A8__FPvi(void *);
#else
void CreateScreen1101A8(void *, int = 0);
#endif
extern "C" void SetField3C_1__8FEScreen(void *);
extern "C" void UpdateFrontEnd110B60__FPv(void *);

struct UnkTask111C00
{
    char pad00[8];
    void *mUpdate08;  // 0x08
    void *mDestroy0C; // 0x0C
};

struct UnkFrontDef111C00;
struct UnkFront111C00
{
    void *mOwner00;           // 0x00
    int mField04;             // 0x04
    char pad08[0x50];
    int mField58;             // 0x58
    void *mScreen5C;          // 0x5C
    int mField60;             // 0x60
    UnkFrontDef111C00 *mDef64; // 0x64
    int mField68;             // 0x68
    int mStream6C;            // 0x6C
    int mField70;             // 0x70
    int mNumItems74;          // 0x74
    UnkItem112028 *mItems78;  // 0x78
    void *mCamera7C;          // 0x7C
    void *mField80;           // 0x80
    void *mText84;            // 0x84
    int mField88;             // 0x88
    int mField8C;             // 0x8C
    f32 mField90;             // 0x90
    f32 mField94;             // 0x94
    char pad98[0x1C];
    int mFieldB4;             // 0xB4
};

struct UnkFrontDef111C00
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mCount08;     // 0x08
    int mModels0C[1]; // 0x0C
};

struct UnkCamDef111C00
{
    char mKind00;  // 0x00
    int mField04;  // 0x04
    int mField08;  // 0x08
    int mPair0C[2]; // 0x0C
};

static inline void OpenScreen111C00(UnkFront111C00 *front, int which)
{
    if (front->mScreen5C != 0 && front->mField58 > 0)
    {
        front->mField60 = which;
        front->mField04 = 0x17;
        SetField3C_1__8FEScreen(front->mScreen5C);
    }
    else
    {
        front->mField60 = which;
        CreateScreen1101A8__FPvi(front);
    }
}

// Sets up the front end: its models, the camera, the text object, and the first screen.
void InitFrontEnd111C00(void *arg0, void *arg1)
{
    UnkTask111C00 *task = (UnkTask111C00 *)arg0;
    UnkFront111C00 *front = (UnkFront111C00 *)arg1;
    AddSceneEntryKey7F_1983F0__FiPvi(*(int *)((char *)front->mOwner00 + 0x1C), (void *)func_00111930, front);
    do {
    task->mUpdate08 = (void *)UpdateFrontEnd110B60__FPv;
    } while (0);
    do {
    task->mDestroy0C = (void *)func_00112028;
    } while (0);
    front->mField58 = 0;
    front->mScreen5C = 0;
    front->mFieldB4 = 0;
    front->mDef64 = (UnkFrontDef111C00 *)FindPickupDef__FPCc("frontend");
    front->mField68 = 1;
    front->mStream6C = 0;
    front->mField70 = 0;
    front->mNumItems74 = front->mDef64->mCount08;
    if (front->mNumItems74 > 0)
    {
        front->mItems78 = new UnkItem112028[front->mNumItems74];
        for (int i = 0; i < front->mNumItems74; i++)
        {
            char *model = FindResourceOfType13126250__Fi(front->mDef64->mModels0C[i]);
            if (model != 0)
            {
                front->mItems78[i].mField00 = (int)func_001B07C8(model, 0);
                front->mItems78[i].mSub04 = new FESub08(front->mDef64->mModels0C[i], (Vec3f *)(model + 0x18), (Vec3f *)(model + 0x24));
                front->mItems78[i].mField08 = 0;
            }
        }
    }
    UnkCamDef111C00 cam;
    cam.mKind00 = 1;
    cam.mField04 = front->mDef64->mField00;
    cam.mField08 = front->mDef64->mField04;
    front->mCamera7C = InitAnimCamObject118478__FPviii(__builtin_new(0x60), &cam, 0, 0);
    front->mField80 = InitMemCardDialog1585F8__FP12UnkObj158860(__builtin_new(0x50));
    front->mText84 = CreateTextObj198E48__FPvPCcffi(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
    front->mField88 = -1;
    front->mField8C = -1;
    front->mField90 = 1000.0f;
    front->mField94 = 1.0f;
    switch (*(int *)((char *)gGameCtx262250 + 0xC))
    {
    case 0:
    default:
        OpenScreen111C00(front, 0);
        break;
    case 1:
        if (AnyFieldSet1C41555C0__Fv())
            OpenScreen111C00(front, 3);
        else
            OpenScreen111C00(front, 9);
        break;
    }
}

struct UnkFrontEnd1137A0
{
    u32 mEye00;
    u32 mTarget04;
    int mCount08;
    u32 mAnims0C[0x46];
    int mCount124;
};

#ifdef NON_MATCHING
// Reads the front end file: the camera and the animations of the background, and the screens.
// 18 lines: registers and order of the last stores.
void ParseFrontEnd1137A0(UnkFrontEnd1137A0 *arg0, UnkParser *arg1)
{
    char name[0x80];
    UnkString80 target;
    arg0->mCount124 = 0;
    s8 done = 0;
    arg0->mEye00 = arg0->mCount08 = 0;
    arg0->mTarget04 = 0;
    while (!arg1->mEof102C && !done)
    {
        arg1->NextKeyword1C1D28(data_00259E78);
        switch ((u32)arg1->mToken14)
        {
        case 1:
        {
            u8 end = 0;
            while (!arg1->mEof102C && !end)
            {
                arg1->NextKeyword1C1D28(data_00259E78);
                switch ((u32)arg1->mToken14)
                {
                case 3:
                    if (arg0->mCount08 < 0x46)
                    {
                        arg1->ReadString1C2C78("name", name);
                        u32 *anims = arg0->mAnims0C;
                        anims[arg0->mCount08] = HashStringCRC32(name);
                        arg0->mCount08 += 1;
                    }
                    break;
                case 2:
                    arg1->ReadString1C2C78("eye", name);
                    arg1->ReadString1C2C78("target", target);
                    { int gone = 0; do { } while (gone); }
                    arg0->mEye00 = HashStringCRC32(name);
                    arg0->mTarget04 = HashStringCRC32(target);
                    break;
                case 4:
                    end = 1;
                    break;
                default:
                    arg1->SkipKeyword1C2C10();
                    break;
                }
            }
            break;
        }
        case 5:
            arg1->ReadString1C2C78("name", name);
            ParseScreenItem113338((UnkObj113338 *)arg0, arg1, name);
            break;
        case 13:
            done = 1;
            break;
        case 0:
            break;
        default:
            arg1->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

extern "C" {
int GetVideoModeField14150A90__Fv();
int TakeFirstField1C41555F8__Fv();
void *__10FEMcScreenP7FEOwneriPv(void *, void *, int, void *);
void *__12FEQuitScreenP7FEOwner(void *, void *);
void *__11FEMovScreenP7FEOwneriii(void *, void *, int, int, int);
void *__13FEStartScreenP7FEOwner(void *, void *);
void *__8FEScreeniiP7FEOwner(void *, int, int, void *);
void CreateMenuA__8FEScreenPCii(void *, const int *, int);
void *__17FELoadStateScreenP7FEOwnerPvi(void *, void *, void *, int);
void *__18FENameSelectScreenP7FEOwneri(void *, void *, void *);
void *__14FEChooseScreenP7FEOwner(void *, void *);
void *__15FEMonsterScreenP7FEOwner(void *, void *);
void *__13FELevelScreenP7FEOwner(void *, void *);
void *__17FECharacterScreenP7FEOwner(void *, void *);
void *__15FEScooterScreenP7FEOwner(void *, void *);
void *__13FETrickScreenP7FEOwner(void *, void *);
void *__15FEOptionsScreenP7FEOwnerii(void *, void *, void *, int);
void *__16FEPlaylistScreenP7FEOwneri(void *, void *, void *);
}

extern int gNewLoadMenuIds259E00[];
extern int gMainMenuIds259E08[];
extern int gPlayLevelMenuIds259E28[];
extern int data_00259E38[];
extern int data_00259E48;
extern int data_00259E4C;
extern int data_00259E50;
extern int data_00259E54;
extern int data_00259E58;
extern int data_00259E5C;
extern int data_00259E60;
extern char data_00282030[];
extern char data_00282040[];
extern char data_00282050[];
extern char data_00282058[];
extern char data_00282070[];
extern char data_00282078[];
extern char data_00282080[];
extern char data_00282088[];
extern char data_00282090[];
extern char data_00282098[];
extern char data_002820A0[];
extern char data_002820B0[];
extern char data_002820B8[];
extern char data_002820C0[];
extern char data_002820C8[];
extern char data_002820D8[];
extern char data_002820E0[];
extern char data_002820F0[];
extern char data_002820F8[];

#ifdef NON_MATCHING
// 0x001101A8: 25 of 570 diffs (570/570 instructions); only the initial screen == 0x16 register, mField88/8C store order,
// and case 15 addu/beqz offsets differ.
// Creates the next frontend screen from the queued screen ID and updates menu music/state.
void CreateScreen1101A8(void *arg0Void, int arg1)
{
    u32 n;
    char *arg0 = (char *)arg0Void;
    int screen = *(int *)(arg0 + 0x60);
    if (!(screen != 0x16))
    {
        if (*(int *)(arg0 + 0x58) <= 0)
            return;
        n = *(int *)(arg0 + 0x58) - 1;
        *(int *)(arg0 + 0x58) = n;
        screen = *(int *)(arg0 + (n << 2) + 8);
    }
    __typeof__(screen) tmp1 = *(int *)(arg0 + 4) = screen;
    if (tmp1 != 0x18)
    {
        FEScreen *cur = *(FEScreen **)(arg0 + 0x5C);
        if (0 != (*(FEScreen **)(arg0 + 0x5C)))
            delete cur;
    }
    switch (screen)
    {
    case 0:
    case 22:
    case 23:
    case 24:
    default:
    {
        void *mem = __builtin_new(0x174);
        *(void **)(arg0 + 0x5C) = __10FEMcScreenP7FEOwneriPv(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282040), 0x64, *(void **)(arg0 + 0x80));
        *(int *)(arg0 + 0x88) = -1;
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 20:
    {
        void *mem = __builtin_new(0x174);
        *(void **)(arg0 + 0x5C) = __10FEMcScreenP7FEOwneriPv(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282050), 0xC8, *(void **)(arg0 + 0x80));
        *(int *)(arg0 + 0x88) = -1;
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 21:
    {
        void *mem = __builtin_new(0x174);
        *(void **)(arg0 + 0x5C) = __12FEQuitScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282058));
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 1:
    {
        void *s = *(void **)(arg0 + 0x6C);
        if (s != 0)
        {
            StopSoundStream143270(s);
            StopStream143170(*(void **)(arg0 + 0x6C), 4);
            *(void **)(arg0 + 0x6C) = 0;
        }
        void *mem = __builtin_new(0x19C);
        void *def = FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282070);
        *(void **)(arg0 + 0x5C) = __11FEMovScreenP7FEOwneriii(mem, def, 0, 0, GetVideoModeField14150A90__Fv());
        *(int *)(arg0 + 0x88) = -1;
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 2:
    {
        void *s = *(void **)(arg0 + 0x6C);
        if (s != 0)
        {
            StopSoundStream143270(s);
            StopStream143170(*(void **)(arg0 + 0x6C), 4);
            *(void **)(arg0 + 0x6C) = 0;
        }
        void *mem = __builtin_new(0x19C);
        __typeof__(FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282070)) tmp2 = FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282070);
        void *def = tmp2;
        int idx = (*(int *)(arg0 + 0x70))++;
        *(void **)(arg0 + 0x5C) = __11FEMovScreenP7FEOwneriii(mem, def, 1, idx, GetVideoModeField14150A90__Fv());
        *(int *)(arg0 + 0x8C) = *(int *)(arg0 + 0x88) = -1;
        break;
    }
    case 3:
    {
        void *s = *(void **)(arg0 + 0x6C);
        if (!(!s))
        {
            StopSoundStream143270(s);
            StopStream143170(*(void **)(arg0 + 0x6C), 4);
            *(void **)(arg0 + 0x6C) = 0;
        }
        void *mem = __builtin_new(0x19C);
        void *def = FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282070);
        *(void **)(0x5C + arg0) = __11FEMovScreenP7FEOwneriii(mem, def, 2, (TakeFirstField1C41555F8__Fv()), GetVideoModeField14150A90__Fv());
        *(int *)(arg0 + 0x8C) = *(int *)(arg0 + 0x88) = -1;
        break;
    }
    case 4:
    {
        if (*(int *)(arg0 + 0x68) != 0)
        {
            void *s = *(void **)(0x6C + arg0);
            if (0 != s)
            {
                if (func_001433F8(s) != 0)
                    PlayStreamAtOptionVolume1431D8(*(void **)(arg0 + 0x6C));
            }
            else
            {
                void *snd = PlayVagStream143100(data_00282030, 4);
                *(void **)(arg0 + 0x6C) = snd;
                if (0 != snd)
                    SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
            }
        }
        void *mem = __builtin_new(0x170);
        *(void **)(arg0 + 0x5C) = __13FEStartScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282078));
        *(int *)(arg0 + 0x8C) = *(int *)(0x88 + arg0) = -1;
        break;
    }
    case 5:
    {
        void *mem = __builtin_new(0x164);
        void *scr = __8FEScreeniiP7FEOwner(mem, 4, 0, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282080));
        *(void **)(arg0 + 0x5C) = scr;
        CreateMenuA__8FEScreenPCii(scr, gNewLoadMenuIds259E00, 2);
        *(int *)(arg0 + 0x8C) = 5;
        break;
    }
    case 7:
    {
        void *mem = __builtin_new(0x3E4);
        *(void **)(arg0 + 0x5C) = __17FELoadStateScreenP7FEOwnerPvi(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282088), *(void **)(arg0 + 0x80), 0);
        *(int *)(arg0 + 0x8C) = 0x23;
        break;
    }
    case 6:
    {
        void *mem = __builtin_new(0x3E4);
        *(void **)(arg0 + 0x5C) = __17FELoadStateScreenP7FEOwnerPvi(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282088), *(void **)(arg0 + 0x80), 1);
        *(int *)(arg0 + 0x8C) = 0x21;
        break;
    }
    case 8:
    {
        void *mem = __builtin_new(0x3A0);
        *(void **)(arg0 + 0x5C) = __18FENameSelectScreenP7FEOwneri(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282090), *(void **)(arg0 + 0x80));
        *(int *)(arg0 + 0x8C) = 0x1F;
        break;
    }
    case 9:
    {
        void *s = *(void **)(arg0 + 0x6C);
        *(int *)(arg0 + 0x68) = 1;
        if (s != 0)
        {
            if (func_001433F8(s) != 0)
                PlayStreamAtOptionVolume1431D8(*(void **)(arg0 + 0x6C));
        }
        else
        {
            void *snd = PlayVagStream143100(data_00282030, 4);
            *(void **)(arg0 + 0x6C) = snd;
            if (snd != 0)
                SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
        }
        void *mem = __builtin_new(0x164);
        void *scr = __8FEScreeniiP7FEOwner(mem, 0xA, 2, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_00282098));
        *(void **)(arg0 + 0x5C) = scr;
        CreateMenuA__8FEScreenPCii(scr, gMainMenuIds259E08, 8);
        *(int *)(0x8C + arg0) = -1;
        break;
    }
    case 10:
    {
        void *mem = __builtin_new(0x214);
        void *scr = __14FEChooseScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820A0));
        *(void **)(arg0 + 0x5C) = scr;
        CreateMenuA__8FEScreenPCii(scr, gPlayLevelMenuIds259E28, 4);
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 11:
    {
        void *mem = __builtin_new(0x164);
        void *scr = __8FEScreeniiP7FEOwner(mem, 0xE, 2, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820B0));
        *(void **)(arg0 + 0x5C) = scr;
        CreateMenuA__8FEScreenPCii(scr, data_00259E38, 3);
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    case 12:
    {
        void *mem = __builtin_new(0x168);
        *(void **)(arg0 + 0x5C) = __15FEMonsterScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820B8));
        *(int *)(arg0 + 0x8C) = 0x6A;
        break;
    }
    case 16:
    {
        void *mem = __builtin_new(0x180);
        *(void **)(arg0 + 0x5C) = __13FELevelScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820C0));
        *(int *)(arg0 + 0x8C) = 0x41;
        break;
    }
    case 17:
    {
        void *mem = __builtin_new(0x354);
        *(void **)(arg0 + 0x5C) = __17FECharacterScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820C8));
        *(int *)(arg0 + 0x8C) = 0x4E;
        break;
    }
    case 18:
    {
        void *mem = __builtin_new(0x2B8);
        *(void **)(arg0 + 0x5C) = __15FEScooterScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820D8));
        *(int *)(arg0 + 0x8C) = 0x53;
        break;
    }
    case 19:
    {
        void *mem = __builtin_new(0x178);
        *(void **)(0x5C + arg0) = __13FETrickScreenP7FEOwner(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820E0));
        *(int *)(0x8C + arg0) = 0x5B;
        break;
    }
    case 13:
    {
        void *s = *(void **)(arg0 + 0x6C);
        *(int *)(arg0 + 0x68) = 1;
        if (s != 0)
        {
            if (func_001433F8(s))
                PlayStreamAtOptionVolume1431D8(*(void **)(arg0 + 0x6C));
        }
        else
        {
            void *snd = PlayVagStream143100(data_00282030, 4);
            *(void **)(arg0 + 0x6C) = snd;
            if (snd != 0)
                SetStreamVolume1432A0(snd, gGameCtx262250->mMusicVolume);
        }
        void *mem = __builtin_new(0x270);
        *(void **)(arg0 + 0x5C) = __15FEOptionsScreenP7FEOwnerii(mem, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820F0), *(void **)(arg0 + 0x6C), *(int *)(arg0 + 0xB4));
        *(int *)(arg0 + 0x8C) = -1;
        *(int *)(arg0 + 0xB4) = 0;
        break;
    }
    case 14:
    {
        *(int *)(arg0 + 0x68) = 0;
        if ((*(void **)(arg0 + 0x6C)) != 0)
        {
            StopSoundStream143270((*(void **)(arg0 + 0x6C)));
            StopStream143170(*(void **)(arg0 + 0x6C), 4);
            *(void **)(arg0 + 0x6C) = 0;
        }
        *(void **)(arg0 + 0x5C) = __16FEPlaylistScreenP7FEOwneri((__builtin_new(0x198)), FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820F8), *(void **)(arg0 + 0x6C));
        *(int *)(arg0 + 0x8C) = 0x68;
        break;
    }
    case 15:
    {
        int items[7];
        *(void **)(arg0 + 0x5C) = __8FEScreeniiP7FEOwner((__builtin_new(0x164)), 0x10, 2, FindScreenDef113B48(*(void **)(arg0 + 0x64), data_002820B0));
        int n = 0;
        if (gGameCtx262250->mArr4F4[0] != 0)
        {
            *(int *)(arg0 + 0x98) = 0;
            items[0] = data_00259E48;
            n = 1;
        }
        if (gGameCtx262250->mArr4F4[4] != 0)
        {
            *(int *)(arg0 + (n << 2) + 0x98) = 1;
            items[n] = data_00259E4C;
            n += 1;
        }
        if (gGameCtx262250->mArr4F4[1] != 0)
        {
            *(int *)(arg0 + (n << 2) + 0x98) = 2;
            items[n] = data_00259E50;
            n += 1;
        }
        if (gGameCtx262250->mArr4F4[2] != 0)
        {
            *(int *)(arg0 + (n << 2) + 0x98) = 3;
            items[n] = data_00259E54;
            n++;
        }
        if (gGameCtx262250->mArr4F4[3] != 0)
        {
            *(int *)(arg0 + (n << 2) + 0x98) = 4;
            items[n] = data_00259E58;
            n += 1;
        }
        if (gGameCtx262250->mArr4F4[5] != 0)
        {
            *(int *)((n << 2) + arg0 + 0x98) = 5;
            items[n] = data_00259E5C;
            n++;
        }
        if (gGameCtx262250->mField5A8 != 0)
        {
            *(int *)(arg0 + (n << 2) + 0x98) = 6;
            items[n] = data_00259E60;
            n++;
        }
        CreateMenuA__8FEScreenPCii(*(void **)(arg0 + 0x5C), items, n);
        *(int *)(arg0 + 0x8C) = -1;
        break;
    }
    }
}
#endif
