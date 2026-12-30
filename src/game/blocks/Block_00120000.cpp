#include "common/types.h"
#include "common/libc.h"
#include "game/Parser.h"

struct UnkEntry121A88
{
    char mType00; // 0x00
    char pad01[3];
    int mValue04; // 0x04
};

struct UnkObj121A88
{
    char pad00[0x184];
    int mCount184;                // 0x184
    UnkEntry121A88 mEntries188[]; // 0x188
};

void AppendEntry188121A88(UnkObj121A88 *arg0, int arg1, char arg2)
{
    arg0->mEntries188[arg0->mCount184].mType00 = arg2;
    arg0->mEntries188[arg0->mCount184].mValue04 = arg1;
    arg0->mCount184 = arg0->mCount184 + 1;
}

struct UnkNames1206F8
{
    int mCounts00[24];
    u32 mIds60[24];
};

struct UnkScooterParams1206F8
{
    char mPad000[0x1D8];
    u32 mCount1D8;
    u32 mIds1DC[10];
    UnkNames1206F8 mNames204[4];
    int mCount504;
    u32 mIds508[1];
    int mCount50C;
    u32 mIds510[1];
};

extern UnkKeyword data_0025A288[];
extern "C" int strncmp(const char *, const char *, int); // 0x00231D50
void SetDefaultScooterParams11FAA0(void *, u32); // 0x0011FAA0
void ReadBool1C2860(UnkParser *, const char *, void *); // 0x001C2860
extern "C" int ReadInt1C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *); // 0x001C2D90
extern "C" const char **GetGlobal25DC68_127038__Fv(); // 0x00127038
u32 HashStringCRC32(const char *); // 0x001B1CD0
f32 Cos1B19E8(f32); // 0x001B19E8
f32 Sin1B1910(f32); // 0x001B1910


static inline void AddBone1206F8(UnkObj121A88 *o, int type, u32 crc)
{
    o->mEntries188[o->mCount184].mType00 = type;
    o->mEntries188[o->mCount184].mValue04 = crc;
    o->mCount184++;
}

static inline void InitParams1206F8(char *arg0, int arg1)
{
    memset(arg0, 0, 0x518);
    *(int *)(arg0 + 0x40) = arg1;
    *(f32 *)(arg0 + 0x9C) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0x98) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xA4) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xA8) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xC4) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xCC) = Cos1B19E8(0.0f);
}

// Reads a scooter from its script: its speeds, its angles (kept as sines and cosines), its bones and the names of its effects.
void ParseScooter1206F8(UnkParser *arg0, char *arg1, char *arg2)
{
    char sp0[0x80];
    char sp80[0x80];
    f32 sp100, sp104, sp108, sp10C, sp110;
    int sp114;

    arg0->ReadString1C2C78("name", arg2);
    if (strncmp(arg2, "scooter_model_", 0xE) == 0 ||
        strncmp(arg2, "scooter_diff_", 0xD) == 0 ||
        strncmp(arg2, "scooter_imp_", 0xC) == 0 ||
        strcmp(arg2, "scooter_sick") == 0)
    {
        InitParams1206F8(arg1, HashStringCRC32(arg2));
    }
    else
    {
        SetDefaultScooterParams11FAA0(arg1, HashStringCRC32(arg2));
    }
    strcpy(arg1, arg2);
    int done = 0;
    while (!arg0->mEof102C && !done)
    {
        arg0->NextKeyword1C1D28(data_0025A288);
        switch (arg0->mToken14)
        {
        case 2:
        case 20:
        case 22:
        case 24:
            break;
        case 7:
            arg0->ReadFloat1C3270("speed", (f32 *)(arg1 + 0xB0));
            break;
        case 8:
            arg0->ReadFloat1C3270("speed", (f32 *)(arg1 + 0x94));
            break;
        case 9:
            arg0->ReadFloat1C3270("acc", (f32 *)(arg1 + 0x90));
            arg0->ReadFloat1C3270("minspeed", (f32 *)(arg1 + 0x64));
            break;
        case 10:
            arg0->ReadFloat1C3270("mad", (f32 *)(arg1 + 0x154));
            arg0->ReadFloat1C3270("adrenaline", (f32 *)(arg1 + 0x158));
            break;
        case 14:
            arg0->ReadFloat1C3270("acc", (f32 *)(arg1 + 0x108));
            arg0->ReadFloat1C3270("accmax", (f32 *)(arg1 + 0x10C));
            arg0->ReadFloat1C3270("speedmax", (f32 *)(arg1 + 0x110));
            arg0->ReadFloat1C3270("deceleration", (f32 *)(arg1 + 0x104));
            arg0->ReadFloat1C3270("difficulty", (f32 *)(arg1 + 0x114));
            arg0->ReadFloat1C3270("speedmin", (f32 *)(arg1 + 0x118));
            arg0->ReadFloat1C3270("sidevel", (f32 *)(arg1 + 0x11C));
            arg0->ReadFloat1C3270("switchdelay", (f32 *)(arg1 + 0x120));
            arg0->ReadFloat1C3270("startacc", (f32 *)(arg1 + 0x124));
            break;
        case 6:
            arg0->ReadFloat1C3270("threshold", (f32 *)(arg1 + 0xE4));
            *(f32 *)(arg1 + 0xE4) = Sin1B1910(*(f32 *)(arg1 + 0xE4) * 0.017453294f);
            break;
        case 11:
            arg0->ReadFloat1C3270("maxspeed", (f32 *)(arg1 + 0xA0));
            arg0->ReadFloat1C3270("fwd", (f32 *)(arg1 + 0x98));
            arg0->ReadFloat1C3270("bwd", (f32 *)(arg1 + 0x9C));
            arg0->ReadFloat1C3270("align", (f32 *)(arg1 + 0xA4));
            arg0->ReadFloat1C3270("wall", (f32 *)(arg1 + 0xA8));
            arg0->ReadFloat1C3270("safetime", (f32 *)(arg1 + 0xAC));
            *(f32 *)(arg1 + 0x98) = Cos1B19E8(*(f32 *)(arg1 + 0x98) * 0.017453294f);
            *(f32 *)(arg1 + 0x9C) = Cos1B19E8(*(f32 *)(arg1 + 0x9C) * 0.017453294f);
            *(f32 *)(arg1 + 0xA4) = Cos1B19E8(*(f32 *)(arg1 + 0xA4) * 0.017453294f);
            *(f32 *)(arg1 + 0xA8) = Cos1B19E8(*(f32 *)(arg1 + 0xA8) * 0.017453294f);
            break;
        case 15:
            arg0->ReadFloat1C3270("acc", (f32 *)(arg1 + 0x128));
            arg0->ReadFloat1C3270("accmax", (f32 *)(arg1 + 0x12C));
            arg0->ReadFloat1C3270("speedmax", (f32 *)(arg1 + 0x130));
            arg0->ReadFloat1C3270("difficulty", (f32 *)(arg1 + 0x134));
            arg0->ReadFloat1C3270("switchdelay", (f32 *)(arg1 + 0x138));
            arg0->ReadFloat1C3270("startacc", (f32 *)(arg1 + 0x13C));
            arg0->ReadFloat1C3270("approachangle", (f32 *)(arg1 + 0x140));
            *(f32 *)(arg1 + 0x140) = Sin1B1910(*(f32 *)(arg1 + 0x140) * 0.017453294f);
            break;
        case 12:
            arg0->ReadFloat1C3270("acc", (f32 *)(arg1 + 0xEC));
            arg0->ReadFloat1C3270("accmax", (f32 *)(arg1 + 0xF0));
            arg0->ReadFloat1C3270("speedmax", (f32 *)(arg1 + 0xF4));
            arg0->ReadFloat1C3270("deceleration", (f32 *)(arg1 + 0xE8));
            arg0->ReadFloat1C3270("difficulty", (f32 *)(arg1 + 0xF8));
            arg0->ReadFloat1C3270("switchdelay", (f32 *)(arg1 + 0xFC));
            arg0->ReadFloat1C3270("startacc", (f32 *)(arg1 + 0x100));
            break;
        case 13:
            arg0->ReadString1C2C78("type", sp0);
            arg0->ReadFloat1C3270("speed", &sp100);
            arg0->ReadFloat1C3270("acc", &sp104);
            arg0->ReadFloat1C3270("jump", &sp108);
            arg0->ReadFloat1C3270("jump2", &sp10C);
            arg0->ReadFloat1C3270("jump3", &sp110);
            if (strcmp(sp0, "standing") == 0)
            {
                *(f32 *)(arg1 + 0x68) = sp100;
                *(f32 *)(arg1 + 0x6C) = sp104;
                *(f32 *)(arg1 + 0x70) = sp108;
                *(f32 *)(arg1 + 0x74) = sp10C;
                *(f32 *)(arg1 + 0x78) = sp110;
            }
            else if (strcmp(sp0, "crouching") == 0)
            {
                *(f32 *)(arg1 + 0x7C) = sp100;
                *(f32 *)(arg1 + 0x80) = sp104;
                *(f32 *)(arg1 + 0x84) = sp108;
                *(f32 *)(arg1 + 0x88) = sp10C;
                *(f32 *)(arg1 + 0x8C) = sp110;
            }
            break;
        case 16:
            arg0->ReadFloat1C3270("ramplaunch", (f32 *)(arg1 + 0x15C));
            arg0->ReadFloat1C3270("wedgelaunch", (f32 *)(arg1 + 0x160));
            break;
        case 4:
            arg0->ReadFloat1C3270("threshold", (f32 *)(arg1 + 0xB4));
            arg0->ReadFloat1C3270("launchspeed", (f32 *)(arg1 + 0xB8));
            arg0->ReadFloat1C3270("launchspeed2", (f32 *)(arg1 + 0xBC));
            arg0->ReadFloat1C3270("launchspeed3", (f32 *)(arg1 + 0xC0));
            arg0->ReadFloat1C3270("launchangle", (f32 *)(arg1 + 0xC4));
            arg0->ReadFloat1C3270("upspeed", (f32 *)(arg1 + 0xC8));
            arg0->ReadFloat1C3270("upangle", (f32 *)(arg1 + 0xCC));
            arg0->ReadFloat1C3270("uptime", (f32 *)(arg1 + 0xD4));
            *(f32 *)(arg1 + 0xB4) = Sin1B1910(*(f32 *)(arg1 + 0xB4) * 0.017453294f);
            *(f32 *)(arg1 + 0xC4) = Cos1B19E8(*(f32 *)(arg1 + 0xC4) * 0.017453294f);
            *(f32 *)(arg1 + 0xCC) = Cos1B19E8(*(f32 *)(arg1 + 0xCC) * 0.017453294f);
            break;
        case 17:
            arg0->ReadFloat1C3270("decreaserate", (f32 *)(arg1 + 0x170));
            arg0->ReadFloat1C3270("increase", (f32 *)(arg1 + 0x174));
            arg0->ReadFloat1C3270("increaserate", (f32 *)(arg1 + 0x178));
            arg0->ReadFloat1C3270("turnangle", (f32 *)(arg1 + 0x17C));
            ReadBool1C2860(arg0, "wheels", arg1 + 0x180);
            *(f32 *)(arg1 + 0x17C) *= 0.017453294f;
            break;
        case 18:
            arg0->ReadFloat1C3270("animspeed", (f32 *)(arg1 + 0x164));
            arg0->ReadFloat1C3270("inputwindow", (f32 *)(arg1 + 0x168));
            arg0->ReadFloat1C3270("landtime", (f32 *)(arg1 + 0x16C));
            break;
        case 5:
            arg0->ReadFloat1C3270("launchspeed", (f32 *)(arg1 + 0xD8));
            arg0->ReadFloat1C3270("launchspeed2", (f32 *)(arg1 + 0xDC));
            arg0->ReadFloat1C3270("launchspeed3", (f32 *)(arg1 + 0xE0));
            break;
        case 3:
            arg0->ReadFloat1C3270("groundacc", (f32 *)(arg1 + 0x4C));
            arg0->ReadFloat1C3270("airacc", (f32 *)(arg1 + 0x50));
            arg0->ReadFloat1C3270("ground", (f32 *)(arg1 + 0x44));
            arg0->ReadFloat1C3270("air", (f32 *)(arg1 + 0x48));
            arg0->ReadFloat1C3270("grounddec", (f32 *)(arg1 + 0x54));
            arg0->ReadFloat1C3270("airdec", (f32 *)(arg1 + 0x58));
            arg0->ReadFloat1C3270("radius", (f32 *)(arg1 + 0x5C));
            arg0->ReadFloat1C3270("delay", (f32 *)(arg1 + 0x60));
            *(f32 *)(arg1 + 0x50) *= 0.017453294f;
            *(f32 *)(arg1 + 0x4C) *= 0.017453294f;
            *(f32 *)(arg1 + 0x48) *= 0.017453294f;
            *(f32 *)(arg1 + 0x44) *= 0.017453294f;
            *(f32 *)(arg1 + 0x58) *= 0.017453294f;
            *(f32 *)(arg1 + 0x54) *= 0.017453294f;
            break;
        case 19:
            arg0->ReadFloat1C3270("deceleration", (f32 *)(arg1 + 0x144));
            arg0->ReadFloat1C3270("gravity", (f32 *)(arg1 + 0x148));
            arg0->ReadFloat1C3270("deflectang", (f32 *)(arg1 + 0x14C));
            arg0->ReadFloat1C3270("deflectdec", (f32 *)(arg1 + 0x150));
            *(f32 *)(arg1 + 0x14C) *= 0.017453294f;
            break;
        case 21:
            {
                arg0->ReadString1C2C78("name", sp0);
                ReadInt1C2D90__9UnkParserPCcPUc(arg0, "bone", (u8 *)&sp114);
                AddBone1206F8((UnkObj121A88 *)arg1, sp114, HashStringCRC32(sp0));
            }
            break;
        case 23:
        {
            arg0->ReadString1C2C78("type", sp0);
            u8 kind = 1;
            arg0->ReadString1C2C78("name", sp80);
            for (const char **names = GetGlobal25DC68_127038__Fv(); *names != 0; names++, kind++)
            {
                if (strcmp(sp0, *names) == 0)
                {
                    if (((UnkScooterParams1206F8 *)arg1)->mNames204[0].mCounts00[kind] < 1)
                    {
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[0].mIds60[((UnkScooterParams1206F8 *)arg1)->mNames204[0].mCounts00[kind] + kind] = HashStringCRC32(sp80);
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[0].mCounts00[kind]++;
                    }
                    break;
                }
            }
            break;
        }
        case 25:
        {
            arg0->ReadString1C2C78("type", sp0);
            u8 kind = 1;
            arg0->ReadString1C2C78("name", sp80);
            for (const char **names = GetGlobal25DC68_127038__Fv(); *names != 0; names++, kind++)
            {
                if (strcmp(sp0, *names) == 0)
                {
                    if (((UnkScooterParams1206F8 *)arg1)->mNames204[1].mCounts00[kind] < 1)
                    {
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[1].mIds60[((UnkScooterParams1206F8 *)arg1)->mNames204[1].mCounts00[kind] + kind] = HashStringCRC32(sp80);
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[1].mCounts00[kind]++;
                    }
                    break;
                }
            }
            break;
        }
        case 26:
        {
            arg0->ReadString1C2C78("type", sp0);
            u8 kind = 1;
            arg0->ReadString1C2C78("name", sp80);
            for (const char **names = GetGlobal25DC68_127038__Fv(); *names != 0; names++, kind++)
            {
                if (strcmp(sp0, *names) == 0)
                {
                    if (((UnkScooterParams1206F8 *)arg1)->mNames204[2].mCounts00[kind] < 1)
                    {
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[2].mIds60[((UnkScooterParams1206F8 *)arg1)->mNames204[2].mCounts00[kind] + kind] = HashStringCRC32(sp80);
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[2].mCounts00[kind]++;
                    }
                    break;
                }
            }
            break;
        }
        case 27:
        {
            arg0->ReadString1C2C78("type", sp0);
            u8 kind = 1;
            arg0->ReadString1C2C78("name", sp80);
            for (const char **names = GetGlobal25DC68_127038__Fv(); *names != 0; names++, kind++)
            {
                if (strcmp(sp0, *names) == 0)
                {
                    if (((UnkScooterParams1206F8 *)arg1)->mNames204[3].mCounts00[kind] < 1)
                    {
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[3].mIds60[((UnkScooterParams1206F8 *)arg1)->mNames204[3].mCounts00[kind] + kind] = HashStringCRC32(sp80);
                        ((UnkScooterParams1206F8 *)arg1)->mNames204[3].mCounts00[kind]++;
                    }
                    break;
                }
            }
            break;
        }
        case 28:
            arg0->ReadString1C2C78("name", sp0);
            if (((UnkScooterParams1206F8 *)arg1)->mCount504 < 1)
            {
                ((UnkScooterParams1206F8 *)arg1)->mIds508[((UnkScooterParams1206F8 *)arg1)->mCount504] = HashStringCRC32(sp0);
                ((UnkScooterParams1206F8 *)arg1)->mCount504++;
            }
            break;
        case 29:
            arg0->ReadString1C2C78("name", sp0);
            if (((UnkScooterParams1206F8 *)arg1)->mCount50C < 1)
            {
                ((UnkScooterParams1206F8 *)arg1)->mIds510[((UnkScooterParams1206F8 *)arg1)->mCount50C] = HashStringCRC32(sp0);
                ((UnkScooterParams1206F8 *)arg1)->mCount50C++;
            }
            break;
        case 30:
            if (((UnkScooterParams1206F8 *)arg1)->mCount1D8 < 10)
            {
                arg0->ReadString1C2C78("name", sp0);
                ((UnkScooterParams1206F8 *)arg1)->mIds1DC[((UnkScooterParams1206F8 *)arg1)->mCount1D8++] = HashStringCRC32(sp0);
            }
            break;
        case 31:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" void glColor3f(f32, f32, f32);
extern "C" void glBegin(int);
extern "C" void glVertex3f(f32, f32, f32);
extern "C" void glEnd(void);

void DrawOrangeBar121AB8(f32 x, f32 y, f32 w)
{
    f32 w100 = w * 100.0f;
    glColor3f(1.0f, 0.5f, 0.0f);
    f32 x2 = x + w100;
    glBegin(5);
    glVertex3f(x, y, 0.0f);
    f32 y2 = y - 30.0f;
    glVertex3f(x, y2, 0.0f);
    glVertex3f(x2, y, 0.0f);
    glVertex3f(x2, y2, 0.0f);
    glEnd();
}

void CopyStruct98_1219C0(void *arg0, void *arg1)
{
    struct Unk518 { char data[0x518]; };
    *(Unk518 *)arg0 = *(Unk518 *)arg1;
}

f32 Cos1B19E8(f32);
void func_00121930(char *arg0, int arg1)
{
    memset(arg0, 0, 0x518);
    *(int *)(arg0 + 0x40) = arg1;
    *(f32 *)(arg0 + 0x9C) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0x98) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xA4) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xA8) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xC4) = Cos1B19E8(0.0f);
    *(f32 *)(arg0 + 0xCC) = Cos1B19E8(0.0f);
}

struct UnkCopy1232C0 { int a[0x520 / 4]; };
void *func_001BD558(int, int); // 0x001BD558
int FindResourceOfType3_1262E0(int); // 0x001262E0
extern "C" void ClearCounts80_C8__12AnimModelDef(void *);
extern "C" void AddEntry84__12AnimModelDefiSc(void *, int, int);
extern "C" void AddEntryCC__12AnimModelDefi(void *, int);
void *AnimModelDefClone1232C0(UnkCopy1232C0 *arg0, char *arg1)
{
    UnkCopy1232C0 *def = (UnkCopy1232C0 *)func_001BD558(0x520, 4);
    if (def != 0)
    {
        *def = *arg0;
        ClearCounts80_C8__12AnimModelDef(def);
        for (u32 i = 0; i < *(u32 *)(arg1 + 0x184); i++)
        {
            char *entry = arg1 + 0x188 + i * 8;
            int id = FindResourceOfType3_1262E0(*(int *)(entry + 4));
            if (id != 0)
                AddEntry84__12AnimModelDefiSc(def, id, *(u8 *)entry);
        }
        for (u32 i = 0; i < *(u32 *)(arg1 + 0x1D8); i++)
        {
            AddEntryCC__12AnimModelDefi(def, *(int *)(arg1 + 0x1DC + i * 4));
        }
    }
    return def;
}

struct EnvObj;
struct UnkCameraCfg11F138;
extern "C" {
int FindPickupDef__FPCc(const char *);
void InitEnvObjWithDef14FB08__FPvii(void *, int, int);
void *MemAlloc1BD958__Fi(int);
int FindFont1264A8__FPCc(const char *);
int CreateTextObj198E48__FPvPCcfff(int, const char *, f32, f32, f32);
int CreateObjCamera11F138__FP18UnkCameraCfg11F138fff(int, f32, f32, f32);
f32 *GetPtr130__7Scooter(int);
f32 *GetPtr78__7Scooter(int);
char *GetField1D0__7Scooter(int);
void SetVec194__7ScooterP5Vec3f(int, void *);
void SetActorAndClear1D8__7ScooterPv(int, void *);
int func_001713F0(void *, int, void *, int, int, void *, int, int, int, int);
}

struct UnkVec122790
{
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    void Copy(const UnkVec122790 &v) { x = v.x; y = v.y; z = v.z; }
    void Scale(f32 k) { x *= k; y *= k; z *= k; }
};

struct UnkSlot122790
{
    int mField00;
    UnkVec122790 mPos04;
    int mField10;
    int mField14;
};

struct UnkList122790
{
    UnkVec122790 mPos00;
    int mField0C;
};

struct UnkPlayer122790
{
    char mObj00[0x18];
    int mField18;
    f32 mField1C;
    int mField20;
    int mField24;
    int mCamera28;
    int mScooter2C;
    int mPad30;
    int mNumber34;
    int mField38;
    int mField3C;
    int mField40;
    UnkList122790 mList44;
    int mPad54;
    UnkSlot122790 mSlots58[3];
    int mFieldA0;
    int mFieldA4;
    int mFieldA8;
    int mPadAC[3];
    int mFieldB8;
    int mFieldBC;
    UnkVec122790 mPosC0;
    int mFieldCC;
    char mFieldD0;
    char mFieldD1;
    char mFieldD2;
    char mFieldD3;
    int mFieldD4;
    int mFieldD8;
    int mTextDC;
    void *mModelE0;
};

static inline void *CloneModel122790(UnkCopy1232C0 *arg0, char *arg1)
{
    UnkCopy1232C0 *def = (UnkCopy1232C0 *)func_001BD558(0x520, 4);
    if (def != 0)
    {
        *def = *arg0;
        ClearCounts80_C8__12AnimModelDef(def);
        for (u32 i = 0; i < *(u32 *)(arg1 + 0x184); i++)
        {
            char *entry = arg1 + 0x188 + i * 8;
            int id = FindResourceOfType3_1262E0(*(int *)(entry + 4));
            if (id != 0)
                AddEntry84__12AnimModelDefiSc(def, id, *(u8 *)entry);
        }
        for (u32 i = 0; i < *(u32 *)(arg1 + 0x1D8); i++)
        {
            AddEntryCC__12AnimModelDefi(def, *(int *)(arg1 + 0x1DC + i * 4));
        }
    }
    return def;
}

// Makes a player: its copy of the model definition, its scooter, its camera and its text.
void *CreatePlayer122790(int number, char *actor, int arg2, UnkCopy1232C0 *model, int camera, f32 *pos, int pad, int arg7, int arg8, int arg9, void *tricks, int arg11)
{
    UnkPlayer122790 *player = (UnkPlayer122790 *)MemAlloc1BD958__Fi(0xE4);
    if (player != 0)
    {
        InitEnvObjWithDef14FB08__FPvii(player, FindPickupDef__FPCc("objplayercollision"), 0);
        player->mModelE0 = CloneModel122790(model, actor);
        player->mNumber34 = number;
        player->mScooter2C = func_001713F0(actor, arg2, player->mModelE0, pad, arg7, pos, arg8, arg9, (int)tricks, arg11);
        player->mField18 = 0;
        player->mField1C = 5.0f;
        player->mField20 = 0;
        player->mField24 = 0;
        if (camera != 0)
            player->mCamera28 = CreateObjCamera11F138__FP18UnkCameraCfg11F138fff(camera, pos[0], pos[1], pos[2]);
        else
            player->mCamera28 = 0;
        player->mPad30 = pad;
        player->mList44.mPos00.Set(0.0f, 0.0f, 0.0f);
        player->mField40 = -1;
        player->mList44.mField0C = 0;
        for (u8 i = 0; i < 3; i++)
        {
            player->mSlots58[i].mPos04.Set(0.0f, 0.0f, 0.0f);
            player->mSlots58[i].mField00 = -1;
            player->mSlots58[i].mField10 = 0;
        }
        player->mField38 = 0;
        player->mField3C = 0;
        player->mFieldA0 = 0;
        player->mFieldD2 = 0;
        player->mFieldA4 = 0;
        player->mFieldA8 = 0;
        player->mFieldD3 = 0;
        player->mFieldD4 = 0;
        player->mFieldCC = 0;
        player->mFieldD0 = 0;
        player->mFieldD1 = 0;
        player->mFieldD8 = 0;
        player->mFieldB8 = -1;
        UnkVec122790 dir;
        f32 *front = GetPtr130__7Scooter(player->mScooter2C);
        dir.Copy(*(UnkVec122790 *)front);
        UnkVec122790 *pdir = &dir;
        pdir->y = 0.0f;
        f32 length = sqrtf(pdir->x * pdir->x + pdir->z * pdir->z);
        f32 zero = pdir->y;
        if (length > 0.00001f)
            dir.Scale(1.0f / length);
        SetVec194__7ScooterP5Vec3f(player->mScooter2C, &dir);
        f32 *at = GetPtr78__7Scooter(player->mScooter2C);
        player->mPosC0.Copy(*(UnkVec122790 *)at);
        player->mFieldBC = 1;
        *(int *)(GetField1D0__7Scooter(player->mScooter2C) + 0xA8) = 0;
        SetActorAndClear1D8__7ScooterPv(player->mScooter2C, player);
        player->mTextDC = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, zero, zero, zero);
    }
    return player;
}

#ifdef NON_MATCHING
extern "C" {
void AddAdrenaline__6Playerf(void *, f32);
f32 ConsumeAdrenaline__6Playerf(void *, f32);
f32 FastAtan2_1B1048__Fff(f32, f32);
int GetField18__7Scooter(int);
f32 GetField28__9ObjCamera(int);
f32 GetField2C__9ObjCamera(int);
f32 GetMaxConstant1000__6Player(void *);
void *GetPtr194__7Scooter(int);
f32 *GetPtr84__7Scooter(int);
int GetScooterState17E4B8__7Scooter(int);
f32 GetStatFactor__6Player(void *);
int IsBoostInactive__6Player(void *);
int IsBoostUnavailable__6Player(void *);
int IsRaceLevel155828__Fv();
void QuatToMat1B3B48__FP7Mat4x4fPCf(f32 *, const void *);
void SetField28__9ObjCameraf(int, f32);
void SetField2C__9ObjCameraf(int, f32);
f32 fmodf(f32, f32);
void func_0011F408__FP12UnkObj11F408iPC7Mat4x4fPC12Vec3f_11F408if(int, int, void *, f32 *, void *, f32);
void func_00123488__6PlayerP5Vec3ff(void *, void *, f32);
f32 *FindNearestNodePosition170E28__FP5Vec3f(void *);
int func_00170F50__FPf(void *);
void func_0017D6D0__FP7Scooterf(int, f32);
f32 sqrtf(f32);
extern char *data_002659C4;
extern char *gGameCtx262250;
}

extern "C" void func_00121B88(char *arg0, f32 dt)
{
    if (dt != 0.0f)
    {
        int sc = *(int *)(arg0 + 0x2C);
        if (func_00170F50__FPf(GetPtr78__7Scooter(sc)))
            *(int *)(arg0 + 0xD8) = 1;
        if (*(int *)(arg0 + 0xD8))
        {
            *(int *)(arg0 + 0xD8) = 0;
            f32 *pt = FindNearestNodePosition170E28__FP5Vec3f(GetPtr78__7Scooter(sc));
            if (pt)
            {
                f32 mat[16];
                QuatToMat1B3B48__FP7Mat4x4fPCf(mat, pt + 3);
                func_00123488__6PlayerP5Vec3ff(arg0, pt, FastAtan2_1B1048__Fff(mat[8], mat[10]));
            }
        }
        func_0017D6D0__FP7Scooterf(sc, dt);
        f32 t1c = *(f32 *)(arg0 + 0x1C) - dt;
        *(f32 *)(arg0 + 0x1C) = (t1c > 0.0f) ? t1c : 0.0f;
        int st = GetScooterState17E4B8__7Scooter(sc);
        if (*(int *)(gGameCtx262250 + 0x18) == 1 && (st == 5 || st == 0xA || st == 0xD || st == 7))
        {
            f32 *vel = GetPtr84__7Scooter(sc);
            f32 *dir = (vel[0] * vel[0] + vel[1] * vel[1] + vel[2] * vel[2] > 1.0f) ? vel : (GetPtr130__7Scooter(sc) + 8);
            f32 dx = dir[0], dz = dir[2];
            f32 len = sqrtf(dx * dx + dz * dz);
            if (len > 0.00001f)
            {
                f32 inv = 1.0f / len;
                dx *= inv; dz *= inv;
            }
            f32 *fwd = (f32 *)GetPtr194__7Scooter(sc);
            int back = (fwd[0] * dx + fwd[2] * dz < -0.4f);
            if (back && *(f32 *)(arg0 + 0xCC) < 0.5f)
                *(f32 *)(arg0 + 0xCC) += dt;
            else if (!*(u8 *)(arg0 + 0xD0) || *(f32 *)(arg0 + 0xCC) <= 0.0f)
            {
                *(f32 *)(arg0 + 0xCC) = 0.0f;
                *(u8 *)(arg0 + 0xD0) = 0;
            }
            else
                *(f32 *)(arg0 + 0xCC) -= dt * 5.0f;
            if (*(f32 *)(arg0 + 0xCC) > 0.5f && !*(u8 *)(arg0 + 0xD0))
            {
                *(u8 *)(arg0 + 0xD0) = 1;
                *(u8 *)(arg0 + 0xD1) += 1;
            }
        }
        if (*(int *)(arg0 + 0x40) == -1 && *(int *)(arg0 + 0x24) == 1)
            *(int *)(arg0 + 0x24) = 0;
        char *opp = *(char **)(arg0 + 0x38);
        if (opp && IsRaceLevel155828__Fv())
        {
            f32 *pOpp = GetPtr78__7Scooter(*(int *)(opp + 0x2C));
            f32 *pMe = GetPtr78__7Scooter(sc);
            f32 dx = pOpp[0] - pMe[0], dy = pOpp[1] - pMe[1], dz = pOpp[2] - pMe[2];
            f32 *m = GetPtr130__7Scooter(sc) + 8;
            f32 dot = m[0] * (-dz) + m[1] * dy + m[2] * dx;
            if (sqrtf(dx * dx + dy * dy + dz * dz) <= 5.0f)
            {
                if (GetStatFactor__6Player(arg0) > 0.0f &&
                    ((IsBoostInactive__6Player(arg0) && dot >= 0.0f) || (IsBoostUnavailable__6Player(arg0) && dot <= 0.0f)))
                {
                    f32 mx = GetMaxConstant1000__6Player(arg0);
                    AddAdrenaline__6Playerf(arg0, ConsumeAdrenaline__6Playerf(opp, mx * GetStatFactor__6Player(arg0) * dt));
                }
                else if (GetStatFactor__6Player(opp) <= 0.0f)
                    ConsumeAdrenaline__6Playerf(opp, GetMaxConstant1000__6Player(opp) * dt);
            }
        }
    }
    if ((*(int *)(*(char **)(arg0 + 0x30) + 0x1C) & 0x04000000))
    {
        *(f32 *)(arg0 + 0x1C) = 5.0f;
        int m = (*(int *)(arg0 + 0x24) + 1) % 2;
        *(int *)(arg0 + 0x24) = m;
        if (m == 1)
        {
            int next = *(int *)(arg0 + 0x58);
            if (next == -1)
            {
                *(int *)(arg0 + 0x40) = -1;
                *(int *)(arg0 + 0x24) = 0;
            }
            else if (*(f32 *)(arg0 + 0x68) < *(f32 *)(arg0 + 0x50) || *(int *)(arg0 + 0x40) == -1)
            {
                for (int i = 0; i < 6; i++)
                    ((int *)(arg0 + 0x40))[i] = ((int *)(arg0 + 0x58))[i];
            }
        }
    }
    if (*(u8 *)(data_002659C4 + 0x5D) & 4)
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) + 1) % 3;
    int cam = *(int *)(arg0 + 0x28);
    if (cam)
    {
        int sc = *(int *)(arg0 + 0x2C);
        int flags = (GetField18__7Scooter(sc) >> 7) & 1;
        if (GetField18__7Scooter(sc) & 0x800)
            flags |= 0x80;
        f32 t18 = *(f32 *)(arg0 + 0x18) - dt;
        if (t18 < 0.0f) t18 = 0.0f;
        else if (t18 > 2.0f) t18 = 2.0f;
        *(f32 *)(arg0 + 0x18) = t18;
        if (t18 != 0.0f)
            flags |= 0x100;
        char *pad = *(char **)(arg0 + 0x30);
        f32 yaw = dt * (*(f32 *)(pad + 0x78) * 3.0f);
        f32 pitch = dt * (*(f32 *)(pad + 0x84) * 3.0f);
        if (yaw != 0.0f || pitch != 0.0f)
        {
            flags |= 0x100;
            *(f32 *)(arg0 + 0x18) = 2.0f;
        }
        if (flags & 0x100)
        {
            f32 ny = fmodf(GetField28__9ObjCamera(cam) + yaw + 6.2831855f, 6.2831855f);
            f32 np = GetField2C__9ObjCamera(cam) + pitch;
            if (np < 0.1f) np = 0.1f;
            else if (np > 1.9420351f) np = 1.9420351f;
            SetField28__9ObjCameraf(cam, ny);
            SetField2C__9ObjCameraf(cam, np);
        }
        switch (*(int *)(arg0 + 0x20))
        {
        case 2: flags |= 8; break;
        case 1: flags |= 0x10; break;
        case 0:
            if (*(int *)(arg0 + 0x24) == 1) flags |= 0x40;
            else { *(int *)(arg0 + 0x24) = 0; flags |= 4; }
            break;
        }
        if (GetScooterState17E4B8__7Scooter(sc) == 0xC || *(u8 *)(arg0 + 0xD3))
            flags |= 0x200;
        func_0011F408__FP12UnkObj11F408iPC7Mat4x4fPC12Vec3f_11F408if(cam, flags, GetPtr130__7Scooter(sc), GetPtr84__7Scooter(sc), arg0 + 0x44, dt);
    }
}
#endif

void DrawFillBox137838(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, const char *, int); // 0x00137838

extern "C" {
void DrawBegin19A640__Fv();
void DrawEnd19A6B0__Fv();
void DrawText19B758__FPv(void *);
const char *GetText151D40__FUs(u16);
void func_00172EE8(int, int);
int sprintf(char *, const char *, ...);
extern char data_00284D00[];
extern char data_00284D10[];
extern char *gGameCtx262250;
}

struct UnkText1223A0
{
    int flags;
    Vec3f pos;
    char pad10[0xC];
    Vec3f scale;
    union { u32 color; u8 rgba[4]; };
    int pad2C;
    const char *str;
    f32 width;
};

struct UnkTextIds1223A0
{
    int v[3];
};

struct UnkPlayerHud1223A0
{
    char pad0[0x24];
    int mField24;
    char pad28[4];
    int player;
    int pad30;
    int idx;
    char pad38[0x1C];
    f32 mField54;
    char pad58[0x78];
    u8 mFieldD0;
    u8 mFieldD1;
    u8 padD2;
    u8 mFieldD3;
    int mFieldD4;
    int padD8;
    UnkText1223A0 *text;
};

#define TEXT_SET_FLAG_1223A0(x_) do { o->text->flags |= (x_); } while (0)
#define TEXT_CLEAR_FLAG_1223A0(x_) do { o->text->flags &= ~(x_); } while (0)


extern "C" void func_001223A0(char *arg0)
{
    UnkPlayerHud1223A0 *o = (UnkPlayerHud1223A0 *)arg0;
    func_00172EE8(o->player, o->idx);
    DrawBegin19A640__Fv();
    char *ctx = (char *)gGameCtx262250;
    if (*(int *)(ctx + 0x18) == 1 && !o->mFieldD3)
    {
        f32 x;
        if (*(int *)ctx == 5 || *(int *)(ctx + 0x1C) == 1)
            x = 800.0f;
        else
            x = o->idx == 0 ? 100.0f : 800.0f;
        do { o->text->color = 0x80808080; } while (0);
        TEXT_SET_FLAG_1223A0(0x10);
        TEXT_CLEAR_FLAG_1223A0(0x20);
        o->text->scale.Set(2.0f, 2.0f, 1.0f);
        o->text->pos.Set(x, 800.0f, 0.0f);
        UnkTextIds1223A0 ids = *(UnkTextIds1223A0 *)data_00284D00;
        char buf[0x10];
        sprintf(buf, data_00284D10, o->mFieldD4 + 1);
        do { o->text->str = buf; } while (0);
        DrawText19B758__FPv(o->text);
        o->text->pos.Set(x + o->text->width, 800.0f, 0.0f);
        o->text->scale.Set(1.0f, 1.0f, 1.0f);
        do { o->text->str = GetText151D40__FUs(ids.v[o->mFieldD4]); } while (0);
        DrawText19B758__FPv(o->text);
    }
    if (o->mField24 == 1)
    {
        do { o->text->color = 0x80808080; } while (0);
        TEXT_SET_FLAG_1223A0(0x10);
        o->text->scale.Set(0.6f, 0.6f, 1.0f);
        o->text->pos.Set(50.0f, 715.0f, 0.0f);
        do { o->text->str = GetText151D40__FUs(0x89); } while (0);
        DrawText19B758__FPv(o->text);
        DrawFillBox137838(50.0f, 700.0f, 150.0f, 15.0f, o->mField54, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 30.0f, 0, 0);
    }
    if (o->mFieldD0)
    {
        do { o->text->rgba[0] = 0xFF; } while (0);
        do { o->text->rgba[1] = 0; } while (0);
        do { o->text->rgba[2] = 0; } while (0);
        do { o->text->rgba[3] = 0x80; } while (0);
        TEXT_SET_FLAG_1223A0(0x22);
        o->text->pos.Set(500.0f, 500.0f, 0.0f);
        u16 id;
        if (o->mFieldD1 < 5)
        {
            do { o->text->scale.Set(2.0f, 2.0f, 2.0f); } while (0);
            id = 0x1CD;
        }
        else if (o->mFieldD1 < 10)
        {
            do { o->text->scale.Set(1.4f, 1.4f, 1.4f); } while (0);
            id = 0x1CE;
        }
        else if (o->mFieldD1 < 20)
        {
            do { o->text->scale.Set(1.3f, 1.3f, 1.3f); } while (0);
            id = 0x1CF;
        }
        else
        {
            do { o->text->scale.Set(1.3f, 1.3f, 1.3f); } while (0);
            id = 0x1D0;
        }
        do { o->text->str = GetText151D40__FUs(id); } while (0);
        DrawText19B758__FPv(o->text);
    }
    DrawEnd19A6B0__Fv();
}

extern "C" f32 *GetPtr78__7Scooter(int);
extern "C" void *GetPtr194__7Scooter(int);

struct Racer122BC0
{
    char mPad00[0x2C];
    void *mScooter2C;
    char mPad30[0x88];
    int mCountB8;
    int mFieldBC;
    Vec3f mPosC0;

    int GetCount() { return mCountB8 - (mFieldBC == 0); }
};

static inline void SetSub122BC0(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

// Tells if the first player is ahead of the second: more points passed or, with the same number, further from the last one
// along the direction of the first.
int IsRacerAhead122BC0(void *arg0Void, void *arg1Void)
{
    Racer122BC0 *arg0 = (Racer122BC0 *)arg0Void;
    Racer122BC0 *arg1 = (Racer122BC0 *)arg1Void;
    int n0 = arg0->GetCount();
    int n1 = arg1->GetCount();
    if (n1 < n0)
        return 1;
    if (n0 < n1)
        return 0;
    Vec3f d0;
    Vec3f d1;
    Vec3f dir;
    SetSub122BC0(&d0, (Vec3f *)GetPtr78__7Scooter((int)arg0->mScooter2C), &arg0->mPosC0);
    SetSub122BC0(&d1, (Vec3f *)GetPtr78__7Scooter((int)arg1->mScooter2C), &arg1->mPosC0);
    Vec3f *v = (Vec3f *)GetPtr194__7Scooter((int)arg0->mScooter2C);
    dir.x = v->x;
    dir.y = v->y;
    dir.z = v->z;
    dir.y = 0.0f;
    d0.y = 0.0f;
    d1.y = 0.0f;
    if (d0.x * dir.x + d0.z * dir.z > d1.x * dir.x + d1.z * dir.z)
        return 1;
    return 0;
}
