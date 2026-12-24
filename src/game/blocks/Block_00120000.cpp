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

#ifdef NON_MATCHING
// ParseScooter1206F8 (0x001206F8, 3372 B): 845 insns vs 843 in GAME.
// Switch cases 2..31 (with case 2, 20, 22, 24: break;) and body opcodes match
// from +0x160 to +0x9C8. Remaining diffs:
//  - 6x Cos1B19E8(0.0f) hoists 0.0f into $f20 (+1 insn) and shifts loop
//    alignment causing a .align 3 nop at +0x14C (+1 insn); GAME emits mtc1 $zero, $f12 per call.
//  - $s6/$s7 swap ("name" vs sp80), $s3/$s4 swap in cases 23..27, lbu vs lw for sp114 in case 21.
extern UnkKeyword data_0025A288[];
extern "C" int strncmp(const char *, const char *, int); // 0x00231D50
void func_0011FAA0(void *, u32); // 0x0011FAA0
void ReadBool1C2860(UnkParser *, const char *, void *); // 0x001C2860
extern "C" int ReadInt1C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *); // 0x001C2D90
extern "C" const char **func_00127038__Fv(); // 0x00127038
u32 HashStringCRC32(const char *); // 0x001B1CD0
f32 Cos1B19E8(f32); // 0x001B19E8
f32 Sin1B1910(f32); // 0x001B1910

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
        u32 crc = HashStringCRC32(arg2);
        memset(arg1, 0, 0x518);
        *(u32 *)(arg1 + 0x40) = crc;
        *(f32 *)(arg1 + 0x9C) = Cos1B19E8(0.0f);
        *(f32 *)(arg1 + 0x98) = Cos1B19E8(0.0f);
        *(f32 *)(arg1 + 0xA4) = Cos1B19E8(0.0f);
        *(f32 *)(arg1 + 0xA8) = Cos1B19E8(0.0f);
        *(f32 *)(arg1 + 0xC4) = Cos1B19E8(0.0f);
        *(f32 *)(arg1 + 0xCC) = Cos1B19E8(0.0f);
    }
    else
    {
        func_0011FAA0(arg1, HashStringCRC32(arg2));
    }
    strcpy(arg1, arg2);
    int done = 0;
    char *var_s3;
    char *var_s5;
    int var_s4;
    const char **names;
    while (arg0->mEof102C == 0 && done == 0)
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
                u32 crc = HashStringCRC32(sp0);
                UnkObj121A88 *o = (UnkObj121A88 *)arg1;
                o->mEntries188[o->mCount184].mType00 = (s8)sp114;
                o->mEntries188[o->mCount184].mValue04 = crc;
                o->mCount184 = o->mCount184 + 1;
            }
            break;
        case 23:
            {
                arg0->ReadString1C2C78("type", sp0);
                var_s4 = 1;
                arg0->ReadString1C2C78("name", sp80);
                names = func_00127038__Fv();
                var_s3 = arg1 + 0x204;
                var_s5 = arg1 + 0x264;
                while (*names != 0)
                {
                    if (strcmp(sp0, *names) == 0)
                        goto block_49;
                    names++;
                    var_s4 = (var_s4 + 1) & 0xFF;
                }
            }
            break;
        case 25:
            {
                arg0->ReadString1C2C78("type", sp0);
                var_s4 = 1;
                arg0->ReadString1C2C78("name", sp80);
                names = func_00127038__Fv();
                var_s3 = arg1 + 0x2C4;
                var_s5 = arg1 + 0x324;
                while (*names != 0)
                {
                    if (strcmp(sp0, *names) == 0)
                        goto block_49;
                    names++;
                    var_s4 = (var_s4 + 1) & 0xFF;
                }
            }
            break;
        case 26:
            {
                arg0->ReadString1C2C78("type", sp0);
                var_s4 = 1;
                arg0->ReadString1C2C78("name", sp80);
                names = func_00127038__Fv();
                var_s3 = arg1 + 0x384;
                var_s5 = arg1 + 0x3E4;
                while (*names != 0)
                {
                    if (strcmp(sp0, *names) == 0)
                        goto block_49;
                    names++;
                    var_s4 = (var_s4 + 1) & 0xFF;
                }
            }
            break;
        case 27:
            {
                arg0->ReadString1C2C78("type", sp0);
                var_s4 = 1;
                arg0->ReadString1C2C78("name", sp80);
                names = func_00127038__Fv();
                var_s3 = arg1 + 0x444;
                var_s5 = arg1 + 0x4A4;
                while (*names != 0)
                {
                    if (strcmp(sp0, *names) == 0)
                        goto block_49;
                    names++;
                    var_s4 = (var_s4 + 1) & 0xFF;
                }
                break;
            block_49:
                {
                    int *cnt = (int *)(var_s3 + var_s4 * 4);
                    if (*cnt <= 0)
                    {
                        *(u32 *)(var_s5 + (*cnt + var_s4) * 4) = HashStringCRC32(sp80);
                        *cnt += 1;
                    }
                }
            }
            break;
        case 28:
            arg0->ReadString1C2C78("name", sp0);
            if (*(int *)(arg1 + 0x504) <= 0)
            {
                *(u32 *)(arg1 + *(int *)(arg1 + 0x504) * 4 + 0x508) = HashStringCRC32(sp0);
                *(int *)(arg1 + 0x504) += 1;
            }
            break;
        case 29:
            arg0->ReadString1C2C78("name", sp0);
            if (*(int *)(arg1 + 0x50C) <= 0)
            {
                *(u32 *)(arg1 + *(int *)(arg1 + 0x50C) * 4 + 0x510) = HashStringCRC32(sp0);
                *(int *)(arg1 + 0x50C) += 1;
            }
            break;
        case 30:
            if (*(u32 *)(arg1 + 0x1D8) < 0xAU)
            {
                arg0->ReadString1C2C78("name", sp0);
                struct UnkScooter30 { char pad00[0x1D8]; u32 mCount1D8; u32 mArr1DC[10]; };
                UnkScooter30 *s = (UnkScooter30 *)arg1;
                s->mArr1DC[s->mCount1D8++] = HashStringCRC32(sp0);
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
#endif

extern "C" void glColor3f(f32, f32, f32);
extern "C" void glBegin(int);
extern "C" void glVertex3f(f32, f32, f32);
extern "C" void glEnd(void);

void func_00121AB8(f32 x, f32 y, f32 w)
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
void func_0014FB08__FPvii(void *, int, int);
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
        func_0014FB08__FPvii(player, FindPickupDef__FPCc("objplayercollision"), 0);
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
