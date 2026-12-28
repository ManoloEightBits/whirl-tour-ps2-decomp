#include "common/types.h"

#include "common/libc.h"
#include "game/ObjDef.h"
#include "game/Parser.h"

struct PickupDef;

// Functions of 0x00124000..0x00127FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int CreateNameTables12D120();                         // 0x0012D120
void PushFourWords12D248(int, int, int, int, int); // 0x0012D248
int CountResources182CF0(int, int, int);            // 0x00182CF0
void ForEachLoadedTable182D98(int, int, int, int);      // 0x00182D98
int FindResource182E20(int, int, int);            // 0x00182E20
int func_00182E98(int, int, int, int, int);  // 0x00182E98
void ReleaseResourcesByTag1832A8(int, int);                // 0x001832A8
int GetRemaining183580(int);                      // 0x00183580
extern int data_0025DC60;

extern int data_0025DC64;

void StepSequence12CEA8(int, void *, int);              // 0x0012CEA8
void CallMatchingEntries12D2F0(int, u32, int, void *);         // 0x0012D2F0
void StepActiveSequences12D398(int);                  // 0x0012D398
struct UnkObj182F88;

extern const char *data_0025DC68[]; // names of the kinds of ground: "stone", "conc", "concg", "metalh", ...

struct UnkObj12D0F0
{
    void ClearArrays12D0F0(); // 0x0012D0F0
    void Destroy12D178(); // 0x0012D178
};

extern int data_0025DC60;

struct UnkObj183480
{
    int GetField8(); // 0x00183578
};

int CopyEntriesFromBothTables183018(int, int, int, int, int); // 0x00183018

// NON_MATCHING 8/13: the game copies `a` into $t0 (the fifth argument) first, before the other moves; ours does it
// last (a local copy, `a + 0` and the order of the temporaries did not change it).

extern int data_0025DC60;

int func_00182E98(int, int, int, int, int);

int GetResourceField8_126068()
{
    int ret = 0;
    if (data_0025DC60 != 0)
        ret = ((UnkObj183480 *)data_0025DC60)->GetField8();
    return ret;
}

int GetResourceRemaining1260A0()
{
    int var_v1;

    var_v1 = 0;
    if (data_0025DC60 != 0)
    {
        var_v1 = GetRemaining183580(data_0025DC60);
    }
    return var_v1;
}

void ReleaseResources126138(int arg0)
{
    if (data_0025DC60 != 0)
    {
        ReleaseResourcesByTag1832A8(data_0025DC60, arg0);
    }
}

int CountResourcesOfType126168(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = CountResources182CF0(data_0025DC60, arg0, 0x2710);
    }
    return var_v0;
}

void func_00126198(int arg0, int arg1, int arg2)
{
    if (data_0025DC60 != 0)
    {
        ForEachLoadedTable182D98(data_0025DC60, arg0, arg1, arg2);
    }
}

int FindResource1261D0(int arg0, int arg1)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, arg0, arg1);
    }
    return var_v0;
}

int func_00126208(int a, int b, int c, int d)
{
    int r = 0;
    if (data_0025DC60 != 0)
        r = func_00182E98(data_0025DC60, a, b, c, d);
    return r;
}

int FindResourceOfType13126250(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0xD, arg0);
    }
    return var_v0;
}

int FindResourceOfType0_126280(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0, arg0);
    }
    return var_v0;
}

int FindResourceOfType5_1262B0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 5, arg0);
    }
    return var_v0;
}

int FindResourceOfType3_1262E0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 3, arg0);
    }
    return var_v0;
}

int FindResourceOfType10_126310(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0xA, arg0);
    }
    return var_v0;
}

int FindResourceOfType16_126340(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0x10, arg0);
    }
    return var_v0;
}

int FindResourceOfType12_126370(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0xC, arg0);
    }
    return var_v0;
}

int FindResourceOfType11_1263A0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0xB, arg0);
    }
    return var_v0;
}

int FindResourceOfType8_1263D0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 8, arg0);
    }
    return var_v0;
}

int FindResourceOfType15_126400(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = FindResource182E20(data_0025DC60, 0xF, arg0);
    }
    return var_v0;
}

int func_00126430(int arg0, int arg1, int arg2)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E98(data_0025DC60, 8, arg0, arg1, arg2);
    }
    return var_v0;
}

void func_00182F88(UnkObj182F88 *, int);             // 0x00182F88
PickupDef *FindInEitherBundle182FD0(UnkObj182F88 *, const char *); // 0x00182FD0
int CountInBothBundles1830A0(UnkObj182F88 *, int);             // 0x001830A0
void func_001830F0(int, int, int);        // 0x001830F0
void func_001831F8(int, int, int, const char *);   // 0x001831F8

void RequestFontSet126470(int arg0, int arg1)
{
    if (data_0025DC60 != 0)
    {
        func_001831F8(data_0025DC60, arg0, arg1, "db_fontset");
    }
}

u32 HashStringCRC32(const char *); // 0x001B1CD0
int FindLoadedResource182F38(int, u32);       // 0x00182F38

int FindFont1264A8(const char *name)
{
    int ret = 0;
    if (data_0025DC60 != 0)
        ret = FindLoadedResource182F38(data_0025DC60, HashStringCRC32(name));
    return ret;
}

void Action182F88(int arg0)
{
    func_00182F88((UnkObj182F88 *)data_0025DC60, arg0);
}

// Looks a pickup type's definition up by name in the definition database (data_0025DC60).
PickupDef *FindPickupDef(const char *name)
{
    return FindInEitherBundle182FD0((UnkObj182F88 *)data_0025DC60, name);
}

void Action1830A0(int arg0)
{
    CountInBothBundles1830A0((UnkObj182F88 *)data_0025DC60, arg0);
}

void GetResourceNameAt1265A0(int arg0, int arg1)
{
    func_001830F0(data_0025DC60, arg0, arg1);
}

void DestroyNameTables1265D0()
{
    if (data_0025DC64 != 0)
    {
        ((UnkObj12D0F0 *)data_0025DC64)->ClearArrays12D0F0();
        if (data_0025DC64 != 0)
        {
            ((UnkObj12D0F0 *)data_0025DC64)->Destroy12D178();
            data_0025DC64 = 0;
        }
    }
}

void AddNameTableEntry126620(int arg0, int arg1, int arg2, int arg3)
{
    if (data_0025DC64 == 0)
    {
        data_0025DC64 = CreateNameTables12D120();
    }
    PushFourWords12D248(data_0025DC64, arg0, arg1, arg2, arg3);
}

void RemoveMatchingEntries12D278(int, int);             // 0x0012D278

void RemoveSequenceEntries1266A0(int arg0)
{
    if (data_0025DC64 != 0)
    {
        RemoveMatchingEntries12D278(data_0025DC64, arg0);
    }
}

void SendScriptEvent(u32 eventCrc, int arg1, void *arg2)
{
    if (data_0025DC64 != 0)
    {
        CallMatchingEntries12D2F0(data_0025DC64, eventCrc, arg1, arg2);
    }
}

void StepGlobalSequence126708(void *arg0, int arg1)
{
    if (data_0025DC64 != 0)
    {
        StepSequence12CEA8(data_0025DC64, arg0, arg1);
    }
}

void Action12D398()
{
    if (data_0025DC64 != 0)
    {
        StepActiveSequences12D398(data_0025DC64);
    }
}

char *StrCat151D70(char *, const char *);                              // 0x00151D70
int func_001AFE38(const char *);                                       // 0x001AFE38
int GetGroupMaskByName16EFC8(const char *);                                       // 0x0016EFC8
int func_00128780(const char *);                                       // 0x00128780
int strstr(const char *, const char *);
int ReadBool1C2860(UnkParser *, const char *, void *);                 // 0x001C2860
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
int ReadFloat4_1C3610(char *, char *, f32 *, f32 *, f32 *, f32 *);     // 0x001C3610
extern UnkKeyword data_0025DCC8[]; // 0: "objects", 1: "object", 2: "physical", ...

// Reads an "object" block into `def`. `name` gets its name, the class followed by the type.
void ParseObjDef126760(UnkObjDef *def, char *name, UnkParser *parser)
{
    UnkString80 cls;
    UnkString80 type;
    UnkString80 text;
    UnkString80 text2;
    parser->ReadString1C2C78("class", cls);
    int done = 0;
    parser->ReadString1C2C78("type", type);
    strcpy(name, cls);
    StrCat151D70(name, type);
    int classId = func_001AFE38(cls);
    u32 typeCrc = HashStringCRC32(type);
    def->Init(name, classId, typeCrc);
    while (parser->mEof102C == 0 && !done)
    {
        NextKeyword(parser, data_0025DCC8);
        switch (parser->mToken14)
        {
        case 2: // "physical"
        {
            int isStatic, phantom, ball, manageIntruders, ramp;
            f32 mass, friction, restitution, velDamp, radius;
            f32 rotX, rotY, rotZ;
            f32 inertiaX, inertiaY, inertiaZ, inertiaW;
            f32 centerX, centerY, centerZ;
            ReadBool1C2860(parser, "static", &isStatic);
            ReadBool1C2860(parser, "phantom", &phantom);
            parser->ReadFloat1C3270("mass", &mass);
            parser->ReadFloat1C3270("friction", &friction);
            parser->ReadFloat1C3270("restitution", &restitution);
            parser->ReadFloat1C3270("veldamp", &velDamp);
            ReadFloat3_1C34C8(parser, "rotdamp", &rotX, &rotY, &rotZ);
            ReadFloat4_1C3610((char *)parser, "inertia", &inertiaX, &inertiaY, &inertiaZ, &inertiaW);
            ReadBool1C2860(parser, "ball", &ball);
            parser->ReadFloat1C3270("radius", &radius);
            ReadBool1C2860(parser, "manageintruders", &manageIntruders);
            ReadBool1C2860(parser, "ramp", &ramp);
            int hasCenter = ReadFloat3_1C34C8(parser, "masscenter", &centerX, &centerY, &centerZ);
            int flags = ball ? UnkObjDef::ACTIVE | UnkObjDef::BALL : UnkObjDef::ACTIVE;
            flags |= isStatic != 0;
            if (phantom)
                flags |= UnkObjDef::PHANTOM;
            if (inertiaW != 0.0f)
                flags |= UnkObjDef::INERTIA_FLAG;
            if (manageIntruders)
                flags |= UnkObjDef::MANAGE_INTRUDERS;
            if (hasCenter)
                flags |= UnkObjDef::MASS_CENTER;
            if (ramp)
                flags |= UnkObjDef::RAMP;
            def->mFlags28 = flags;
            def->SetDamping(velDamp, rotX, rotY, rotZ);
            def->SetInertia(inertiaX, inertiaY, inertiaZ);
            def->SetMassCenter(centerX, centerY, centerZ);
            def->SetFriction(friction, restitution);
            def->SetMass(mass);
            def->SetRadius(radius);
            break;
        }
        case 4: // "constraint"
        {
            f32 stiffness;
            parser->ReadString1C2C78("type", text);
            parser->ReadFloat1C3270("stiffness", &stiffness);
            if (strstr(text, "hinge") == (int)text.mChars)
            {
                f32 x, y, z;
                ReadFloat3_1C34C8(parser, "axis", &x, &y, &z);
                Vec3f axis;
                axis.x = x;
                axis.y = y;
                axis.z = z;
                def->AddConstraint(UnkConstraintDef::HINGE, stiffness, &axis);
            }
            else if (strstr(text, "socket") == (int)text.mChars)
            {
                Vec3f axis;
                axis.x = 0.0f;
                axis.y = 0.0f;
                axis.z = 0.0f;
                def->AddConstraint(UnkConstraintDef::SOCKET, stiffness, &axis);
            }
            else if (strstr(text, "spring") == (int)text.mChars)
            {
                f32 damping;
                parser->ReadFloat1C3270("damping", &damping);
                Vec3f axis;
                axis.x = damping;
                axis.y = 0.0f;
                axis.z = 0.0f;
                def->AddConstraint(UnkConstraintDef::SPRING, stiffness, &axis);
            }
            break;
        }
        case 5: // "ground"
        {
            const char **names = data_0025DC68;
            u8 ground = 1;
            parser->ReadString1C2C78("type", text);
            while (*names)
            {
                if (strcmp(text, *names) == 0)
                {
                    def->SetGround(ground);
                    break;
                }
                ground++;
                names++;
            }
            break;
        }
        case 3: // "visual"
            parser->ReadString1C2C78("visible", text);
            def->AddFlags(strcmp(text, "always") ? 0 : UnkObjDef::ALWAYS_VISIBLE);
            break;
        case 6: // "collision"
        {
            int active;
            if (ReadBool1C2860(parser, "active", &active))
            {
                if (active)
                    def->AddFlags(UnkObjDef::ACTIVE);
                else
                    def->RemoveFlags(UnkObjDef::ACTIVE);
            }
            break;
        }
        case 7: // "friend"
            parser->ReadString1C2C78("class", text);
            def->mFriends64 |= GetGroupMaskByName16EFC8(text);
            break;
        case 8: // "enemy"
        {
            UnkString80 eventOut;
            UnkString80 action;
            parser->ReadString1C2C78("class", text);
            parser->ReadString1C2C78("event", text2);
            parser->ReadString1C2C78("eventout", eventOut);
            parser->ReadString1C2C78("action", action);
            int enemyClass = GetGroupMaskByName16EFC8(text);
            def->mEnemies68 |= enemyClass;
            if (strlen(text2) || strlen(eventOut) || strlen(action))
            {
                int in = strlen(text2) ? func_00128780(text2) : 0;
                int out = strlen(eventOut) ? func_00128780(eventOut) : 0;
                def->AddEnemy(enemyClass, in, out, HashStringCRC32(action));
            }
            break;
        }
        case 9: // "sounds"
            parser->ReadFloat1C3270("radius", &def->mSoundRadiusF0);
            def->mSoundRadiusF0 = def->mSoundRadiusF0 >? 1.0f;
            break;
        case 10: // "sound"
        {
            parser->ReadString1C2C78("class", text);
            parser->ReadString1C2C78("sfx", text2);
            int sfxClass = GetGroupMaskByName16EFC8(text);
            UnkSfxDef sfx;
            sfx.mSfx00 = HashStringCRC32(text2);
            sfx.mClass04 = sfxClass;
            def->AddSfx(&sfx);
            break;
        }
        case 11: // "psys"
        {
            parser->ReadString1C2C78("name", text);
            void *psys = FindPickupDef(text);
            if (psys)
                def->AddPsys(psys);
            break;
        }
        case 12: // "siblingdesc"
            parser->ReadString1C2C78("name", text);
            def->mSiblingCrc70 = HashStringCRC32(text);
            break;
        case 13: // "/object"
            done = 1;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
}

// The names of the kinds of ground.
void *GetGlobal25DC68_127038()
{
    return data_0025DC68;
}

void UnkSfxDef::Set127048(int cls, u32 sfx)
{
    mSfx00 = sfx;
    mClass04 = cls;
}

void UnkConstraintDef::Set127058(int type, f32 stiffness, const Vec3f *axis)
{
    Set(type, stiffness, axis);
}

void UnkObjDef::Init1270C0(const char *name, int cls, u32 type)
{
    Init(name, cls, type);
}

// Copies mNumSfxF4 bytes and not that many sounds: a mistake of the game.
void UnkObjDef::CopySfx127270(const UnkObjDef *other)
{
    mNumSfxF4 = other->mNumSfxF4;
    memcpy(mSfxF8, other->mSfxF8, mNumSfxF4);
}

void UnkObjDef::AddFlags1272A0(int flags)
{
    AddFlags(flags);
}

void UnkObjDef::RemoveFlags1272B0(int flags)
{
    RemoveFlags(flags);
}

void UnkObjDef::SetDamping1272C8(f32 vel, f32 x, f32 y, f32 z)
{
    SetDamping(vel, x, y, z);
}

void UnkObjDef::SetInertia1272E0(f32 x, f32 y, f32 z)
{
    SetInertia(x, y, z);
}

void UnkObjDef::SetMassCenter1272F8(f32 x, f32 y, f32 z)
{
    SetMassCenter(x, y, z);
}

void UnkObjDef::SetFriction127310(f32 friction, f32 restitution)
{
    SetFriction(friction, restitution);
}

void UnkObjDef::SetMass127320(f32 mass)
{
    SetMass(mass);
}

void UnkObjDef::SetRadius127328(f32 radius)
{
    SetRadius(radius);
}

void UnkObjDef::AddConstraint127350(int type, f32 stiffness, const Vec3f *axis)
{
    AddConstraint(type, stiffness, axis);
}

void UnkObjDef::AddEnemy1273D8(int cls, int event, int eventOut, int action)
{
    AddEnemy(cls, event, eventOut, action);
}

void UnkObjDef::AddSfx127408(const UnkSfxDef *sfx)
{
    AddSfx(sfx);
}

void UnkObjDef::AddPsys127438(void *psys)
{
    AddPsys(psys);
}

void UnkObjDef::SetGround127458(s8 ground)
{
    SetGround(ground);
}

extern void *gWorldDb25DD40;
extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" void CreateResourceMgr125F38__Fv(void *, void *);
extern "C" void QueueAssetLoad125FA8__FiPCcii(int, const char *, int, void *);
extern "C" void RegisterWorld128730__FPCci(int, int);
extern "C" void InitPads198F58__Fi(int);
extern "C" void func_001BB1B0__FPvi(int, int);
extern "C" void SetStr27B538__FPCc(const char *);
extern "C" void SetStr27B5B8__FPCc(const char *);
extern "C" void SetStr27B638__FPCc(const char *);
extern "C" void *func_001BC9D0__FPvi(void *, int);
extern "C" int CreateAssetTable1BEB60__Fi(int);
extern "C" int func_001BECE0(int, int, int);
struct UnkTask127460;
struct UnkWorldDb127460;
extern "C" void CreateFonts127460(UnkTask127460 *, UnkWorldDb127460 *);
extern "C" void InitWorldDb1285B0__FPcPi();
extern "C" void Action127848__Fiiii();
extern "C" void ForEachTableEntryA_183A70__FPc();
extern "C" void ForEachTableEntryB_183AF8__FPc();
extern "C" void CleanupWorldDb128678__FiP12UnkObj128678();

void CopyObjDef1271A8(UnkObjDef *dst, const UnkObjDef *src)
{
    *dst = *src;
}

extern int data_0025DC60;
int GetSub34IfType2Or3_1835A8(int);
int GetFirstWord1835D0(int);
int GetResourceSub34_1260D8()
{
    if (data_0025DC60 != 0)
        return GetSub34IfType2Or3_1835A8(data_0025DC60);
    return 0;
}
int GetResourceType126108()
{
    if (data_0025DC60 != 0)
        return GetFirstWord1835D0(data_0025DC60);
    return 0;
}

void func_001BB250(int, void *);
void PushFourWords12D248(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    int sp[4];
    sp[0] = arg1;
    sp[1] = arg2;
    sp[2] = arg3;
    sp[3] = arg4;
    func_001BB250(*(int *)arg0, sp);
}

#ifdef NON_MATCHING
// 46/99 diffs: WorldDb init + RegisterWorld loop scheduling
void CreateWorldDb1276B8(int arg0, int *arg1)
{
    struct WorldDb {
        int mFlags00;
        int mField04;
        int mField08;
        int mField0C;
        int mField10;
        int mField14;
        void *mObj18;
    };
    struct WorldObj {
        void *mFn08;
        s8 m00;
        void *mFn0C;
        s16 m04;
        s32 m10;
        WorldDb *mDb14;
    };
    if (gWorldDb25DD40)
        return;
    WorldObj *obj = (WorldObj *)func_001BC9D0__FPvi((void *)InitWorldDb1285B0__FPcPi, 0x1C);
    if (!obj)
        return;
    WorldDb *db = obj->mDb14;
    gWorldDb25DD40 = db;
    db->mField04 = db->mFlags00 = 0;
    int arr;
    db->mField08 = 0;
    arr = ArrayCreate1BB0E0__Fi(0x18E4);
    db->mField10 = arr;
    func_001BB1B0__FPvi(arr, 0x32);
    for (s8 gone = 0; gone; gone = 0) ;
    arr = CreateAssetTable1BEB60__Fi(3);
    db->mField14 = arr;
    __typeof__(func_001BECE0(arr, 0x28, 0xA0)) tmp1 = func_001BECE0(arr, 0x28, 0xA0);
    tmp1;
    do {
        db->mObj18 = obj;
        db->mFlags00 |= ((arg0 != 0));
    } while (0);
    while (*arg1)
    {
        RegisterWorld128730__FPCci(arg1[0], arg1[1]);
        arg1 += 2;
    }
    InitPads198F58__Fi(0x40000);
    CreateResourceMgr125F38__Fv((void *)ForEachTableEntryA_183A70__FPc, (void *)ForEachTableEntryB_183AF8__FPc);
    SetStr27B538__FPCc("");
    SetStr27B5B8__FPCc("");
    const char *script;
    SetStr27B638__FPCc("");
    if (1 & db->mFlags00)
    {
        SetStr27B538__FPCc("cdrom0:");
        script = "data/scripts/system.ddf";
    }
    else
    {
        script = "data/scripts/system.ddf";
        do { SetStr27B538__FPCc("host0:"); } while (0);
    }
    QueueAssetLoad125FA8__FiPCcii(0, script, (int)Action127848__Fiiii, db);
    do {
        obj->mFn0C = (void *)CleanupWorldDb128678__FiP12UnkObj128678;
    } while (0);
    obj->mFn08 = (void *)CreateFonts127460;
}
#endif

#ifdef NON_MATCHING
// 0x00126540: 5/13 diffs — $t0/$a1 scheduling for duplicated arg0.
void func_00126540(int arg0, int arg1, int arg2)
{
    CopyEntriesFromBothTables183018(data_0025DC60, arg0, arg1, arg2, arg0);
}
#endif

extern "C" {
int FontCreate1BAAB0__FPCciiiiii(const char *, int, int, int, int, int, int);
void FontSetPage1BABF8__FP10Font1BAB90iiiiiii(int, int, int, int, int, int, int, int);
int CreateGameTask129370__FP14DynArray1BB0D0ii(int, int, int);
void Nop1285A8__Fv();
}

struct UnkFontPage127460
{
    u16 mFirst00; // 0x00
    u8 mField02;  // 0x02
    u8 mField03;  // 0x03
    int mRes04;   // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

struct UnkFontDef127460
{
    char mName00[0x20];            // 0x00
    u32 mNumPages20;               // 0x20
    UnkFontPage127460 mPages24[2]; // 0x24
};

struct UnkFontDefs127460
{
    UnkFontDef127460 mDefs00[3];
};

extern const UnkFontDefs127460 data_002853A0; // "font_background", ...

struct UnkWorldDb127460
{
    int mFlags00;   // 0x00
    u32 mFrames04;  // 0x04
    int mField08;   // 0x08
    int mTask0C;    // 0x0C
    int mField10;   // 0x10
};

struct UnkTask127460
{
    char pad00[8];
    void *mFn08; // 0x08
};

// Waits until nothing is left to load and 36 frames have gone by; then creates the three fonts and the game's task.
extern "C" void CreateFonts127460(UnkTask127460 *task, UnkWorldDb127460 *db)
{
    db->mFrames04++;
    if (GetResourceField8_126068() == 0 && db->mFrames04 >= 0x24)
    {
        UnkFontDefs127460 defs = data_002853A0;
        int fonts[3];
        for (u32 i = 0; i < 3; i++)
        {
            UnkFontDef127460 *def = &defs.mDefs00[i];
            for (u32 j = 0; j < def->mNumPages20; j++)
            {
                UnkFontPage127460 *page = &def->mPages24[j];
                if (j == 0)
                    fonts[i] = FontCreate1BAAB0__FPCciiiiii(def->mName00, FindResourceOfType0_126280(page->mRes04), page->mRes04, page->mField02, page->mField03, page->mField08, page->mField0C);
                else
                    FontSetPage1BABF8__FP10Font1BAB90iiiiiii(fonts[i], page->mFirst00, FindResourceOfType0_126280(page->mRes04), page->mRes04, page->mField02, page->mField03, page->mField08, page->mField0C);
            }
        }
        for (u32 k = 0; k < 3; k++)
        {
            if (fonts[k] != 0)
                RequestFontSet126470(0x2710, fonts[k]);
        }
        db->mTask0C = CreateGameTask129370__FP14DynArray1BB0D0ii(db->mField10, db->mField08, 0);
        do {
            task->mFn08 = (void *)Nop1285A8__Fv;
        } while (0);
    }
}
