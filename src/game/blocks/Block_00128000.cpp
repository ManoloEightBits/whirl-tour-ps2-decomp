#include "common/types.h"
#include "game/Parser.h"
#include "common/ftoi.h"
#include "game/FEScreen.h"
#include "game/GameCtx.h"

#include "common/libc.h"

void EndTask1BCAC0(int); // 0x001BCAC0

// One "world" of the world script (section "world": name, description, class, leveltype, bgcolor, ambient,
// view_far, with the sections map, shadowmap, fog, level, objects, dataset, ddf, skybox, startpos and the
// bosses). ParseWorld1279C0 fills a local buffer of this layout and AddWorld128700 stores it. The
// address-named classes (WorldDef, WorldDef, WorldDef, WorldDef, WorldDef, WorldDef,
// WorldDef, WorldDef, WorldDef, WorldDef, WorldDef, WorldDef) were views of this
// one object (every call takes the same local buffer) and are folded here.
struct WorldSpawn
{
    char mName00[0x20];     // 0x00: "name"
    char mSettings20[0x20]; // 0x20: "settings"
    u32 mPathCrc40;         // 0x40: CRC32 of "path"
    u16 mFlags44;           // 0x44: entry type bits (boss 1, race 2, ped 3, car 0x84, zombie 5, 0x80)
    u16 mKey46;             // 0x46: "key"
    f32 mPos48[3];          // 0x48: "pos" (x and z get a random offset of +-0.2)
    f32 mHeading54;         // 0x54: "ori" in radians
};

struct WorldDef
{
    u32 mNameCrc00;               // 0x00: CRC32 of mName04
    char mName04[0x20];           // 0x04: "name"
    char mDescription24[0x80];    // 0x24: "description"
    char mLevelName0A4[0x20];     // 0xA4: section "level" -> "name"
    int mObjectsCountC4;          // 0xC4
    char mObjectsC8[4][0x20];     // 0xC8: section "objects" -> "name"
    int mDatasetCount148;         // 0x148
    char mDatasets14C[64][0x20];  // 0x14C: section "dataset" -> "name"
    int mDdfCount94C;             // 0x94C
    char mDdfs950[32][0x20];      // 0x950: section "ddf" -> "name"
    int mLevelTypeD50;            // 0xD50: "leveltype": normal 0, race 1, bonus 2
    f32 mStartPosD54[2][4];       // 0xD54: section "startpos": player1, player2 (x, y, z, heading in radians)
    WorldSpawn mSpawnsD74[32];    // 0xD74: bosses, races, peds, cars, zombies
    f32 mMapOffset1874[2];        // 0x1874: section "map" -> "offset"
    f32 mMapRatio187C;            // 0x187C: "ratio"
    u32 mMapNameCrc1880;          // 0x1880: CRC32 of "name"
    f32 mShadowWidth1884;         // 0x1884: section "shadowmap" -> "width"
    f32 mShadowHeight1888;        // 0x1888: second "width"
    u32 mShadowTexCrc188C;        // 0x188C: CRC32 of "texture"
    f32 mBgColor1890[3];          // 0x1890: "bgcolor" / 255
    f32 mAmbient189C[3];          // 0x189C: "ambient" / 255
    int mSkyboxCount18A8;         // 0x18A8
    int mSkyboxCrcs18AC[2];       // 0x18AC: CRC32 of the "skybox" names
    int mFogEnabled18B4;          // 0x18B4: set when a "fog" section is read
    f32 mFogStart18B8;            // 0x18B8: "start"
    f32 mFogEnd18BC;              // 0x18BC: "end"
    f32 mFogColor18C0[3];         // 0x18C0: "color" / 255
    f32 mViewFar18CC;             // 0x18CC: "view_far" (300 by default)
    int mField18D0;               // 0x18D0
    int mField18D4;               // 0x18D4
    int mField18D8;               // 0x18D8
    int mField18DC;               // 0x18DC
    int mField18E0;               // 0x18E0

    void SetBgColor(f32 fparg0, f32 fparg1, f32 fparg2);                       // 0x00128E08
    void SetAmbient(f32 fparg0, f32 fparg1, f32 fparg2);                       // 0x00128E18
    void SetFog(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4);   // 0x00128E28
    void SetViewFar(f32 fparg0);                                               // 0x00128E48
    void SetLevelType(int v);                                                  // 0x00128E50
    void SetMapNameCrc(int v);                                                 // 0x00129098
    void SetMapOffset(f32 fparg0, f32 fparg1);                                 // 0x001290A0
    void SetMapRatio(f32 fparg0);                                              // 0x001290B0
    void SetSpawnPathCrc(int idx, int val);                                    // 0x00128F38
    void SetSpawnKey(int idx, u16 val);                                        // 0x00129058
    void AddSkybox128DE8(int arg1);                                            // 0x00128DE8
};

// UnkObj129CD8 (0x00129CD8): no RTTI; its layout is the fields these methods use.
struct UnkObj129CD8
{
    char field_0x0[0x18];
    int mField18;         // 0x18

    void EndTaskField18129CD8();  // 0x00129CD8
};

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void SceneRootDestroy198210(int);  // 0x00198210
extern int data_0025DE20;

int HashStringCRC32(const char *);        // 0x001B1CD0
int *func_001BEE68(int, int, int);        // 0x001BEE68

struct WorldDb
{
    char pad00[0x14];
    int mField14; // 0x14
};

extern WorldDb *gWorldDb25DD40;

void EndTask1BCAC0(int); // 0x001BCAC0

struct UnkGlobal1286C8
{
    char pad00[0x18];
    int mField18; // 0x18
};

void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkGlobal128700
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct DynArray1BB0D0 { void Destroy(); int GetCount(); };    // 0x001BB168, 0x001BB0D0
struct AssetTable1BEC48 { void Destroy1BEC48(); }; // 0x001BEC48
void ReleaseResources126138(int);                      // 0x00126138
void ShutdownPads199030();                         // 0x00199030
void func_001BBC50();                         // 0x001BBC50

struct UnkObj128678
{
    char pad00[0xC];
    UnkObj129CD8 *mField0C;   // 0x0C
    DynArray1BB0D0 *mField10; // 0x10
    AssetTable1BEC48 *mField14;   // 0x14
};

struct StartPos128E58
{
    f32 x, y, z, w;
};

void LoadLevelData12BBB0(int, int, int); // 0x0012BBB0

struct UnkObj1832A0
{
    int GetField444(); // 0x001832A0
};

void QueueWorldObjects127848(int, int, int);

void ParseWorld1279C0(int, int, int);

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098

struct UnkObj129BB0
{
    char pad00[0x10];
    DynArray1BB0D0 *mArr10; // 0x10
};

int *func_00245E18(int);

void func_00246168(int *, int);

void func_002466B8(int *, int, int);

extern char data_00256280[];

extern char data_00256A40[];

extern char data_00256DF0[];

extern int data_0025DE28;

// Functions of 0x00128000..0x0012BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DestroyGameCtx154C58(); // 0x00154C58

void Nop1285A8()
{
}

void CleanupWorldDb128678(int unused, UnkObj128678 *arg1)
{
    arg1->mField0C->EndTaskField18129CD8();
    arg1->mField10->Destroy();
    arg1->mField14->Destroy1BEC48();
    ReleaseResources126138(0x2710);
    ShutdownPads199030();
    func_001BBC50();
}

void DestroyWorldDb1286C8()
{
    if (gWorldDb25DD40 != 0)
    {
        EndTask1BCAC0(((UnkGlobal1286C8 *)gWorldDb25DD40)->mField18);
        gWorldDb25DD40 = 0;
    }
}

void AddWorld128700(int *arg0)
{
    if (gWorldDb25DD40 != 0)
    {
        ArrayPushBack1BB250(((UnkGlobal128700 *)gWorldDb25DD40)->mField10, arg0);
    }
}

void AddKeyedBlock1BDEB0(int, int, int *, int); // 0x001BDEB0

void RegisterWorld128730(const char *arg0, int arg1)
{
    int sp0 = arg1;
    if (gWorldDb25DD40 != 0)
    {
        int h = HashStringCRC32(arg0);
        AddKeyedBlock1BDEB0(gWorldDb25DD40->mField14, h, &sp0, 4);
    }
}

int FindWorld128780(const char *arg0)
{
    WorldDb *g = gWorldDb25DD40;
    int ret = 0;
    if (g != 0)
    {
        int *p = func_001BEE68(g->mField14, HashStringCRC32(arg0), 0);
        if (p != 0)
            ret = *p;
    }
    return ret;
}

void Action127848(int arg0, int arg1, int arg2, int arg3)
{
    QueueWorldObjects127848(arg1, arg2, arg3);
}

void Action1279C0(int arg0, int arg1, int arg2, int arg3)
{
    ParseWorld1279C0(arg1, arg2, arg3);
}

void Action12BBB0At128AB8(UnkObj1832A0 *arg0, int arg1, int arg2)
{
    LoadLevelData12BBB0(arg0->GetField444(), arg1, arg2);
}

int HashStringCRC32(const char *); // 0x001B1CD0

// Sets an object's name and its CRC32.
void SetName128C80(WorldDef *obj, const char *name)
{
    strcpy(obj->mName04, name);
    obj->mNameCrc00 = HashStringCRC32(name);
}

void SetDescription128CC0(char *arg0, const char *arg1)
{
    strcpy(arg0 + 0x24, arg1);
}

void AddObjectsName128CE0(WorldDef *arg0, const char *arg1)
{
    if (strlen(arg1) != 0)
    {
        strcpy(arg0->mObjectsC8[arg0->mObjectsCountC4++], arg1);
    }
}

void SetLevelName128D38(char *arg0, const char *arg1)
{
    strcpy(arg0 + 0xA4, arg1);
}

void AddDataset128D58(WorldDef *arg0, const char *arg1)
{
    if (strlen(arg1) != 0)
    {
        strcpy(arg0->mDatasets14C[arg0->mDatasetCount148++], arg1);
    }
}

void AddDdf128DB0(WorldDef *arg0, const char *arg1)
{
    strcpy(arg0->mDdfs950[arg0->mDdfCount94C++], arg1);
}

void WorldDef::AddSkybox128DE8(int arg1)
{
    int temp_v1;

    temp_v1 = this->mSkyboxCount18A8;
    this->mSkyboxCrcs18AC[temp_v1] = arg1;
    this->mSkyboxCount18A8 = (int) (temp_v1 + 1);
}

void WorldDef::SetBgColor(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mBgColor1890[0] = fparg0;
    mBgColor1890[1] = fparg1;
    mBgColor1890[2] = fparg2;
}

void WorldDef::SetAmbient(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mAmbient189C[0] = fparg0;
    mAmbient189C[1] = fparg1;
    mAmbient189C[2] = fparg2;
}

void WorldDef::SetFog(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    mFogEnabled18B4 = 1;
    mFogStart18B8 = fparg0;
    mFogEnd18BC = fparg1;
    mFogColor18C0[0] = fparg2;
    mFogColor18C0[1] = fparg3;
    mFogColor18C0[2] = fparg4;
}

void WorldDef::SetViewFar(f32 fparg0)
{
    mViewFar18CC = fparg0;
}

void WorldDef::SetLevelType(int v)
{
    mLevelTypeD50 = v;
}

void SetStartPos128E58(WorldDef *arg0, int arg1, f32 x, f32 y, f32 z, f32 w)
{
    u8 *base = (u8 *)(arg1 * 0x10 + (int)arg0);
    *(f32 *)(base + 0xD54) = x;
    StartPos128E58 *v = (StartPos128E58 *)(base + 0xD54);
    v->y = y;
    v->z = z;
    v->w = w;
}

void SetSpawnName128E78(WorldDef *arg0, int arg1, const char *arg2)
{
    if (strlen(arg2) != 0)
        strcpy(arg0->mSpawnsD74[arg1].mName00, arg2);
}

void SetSpawnSettings128ED8(char *arg0, int arg1, const char *arg2)
{
    if (strlen(arg2) != 0)
    {
        strcpy((arg1 * 0x58) + arg0 + 0xD94, arg2);
    }
}

void WorldDef::SetSpawnPathCrc(int idx, int val)
{
    mSpawnsD74[idx].mPathCrc40 = val;
}

void AddSpawnFlags128F50(int arg0, int arg1, int arg2)
{
    u8 *p = (u8 *)((arg1 * 0x58) + arg0);
    *(u16 *)(p + 0xDB8) = *(u16 *)(p + 0xDB8) | (arg2 & 0xFF);
}

#ifdef NON_MATCHING
// 0x00128F70: 6 diffs — arg0/arg1 swapped in $s2/$s1 and 0xDBC folded into swc1 instead of addiu before lq $s2.
void SetSpawnPos128F70(u8 *arg0, int arg1, f32 x, f32 y, f32 z)
{
    f32 dz;
    f32 nx = x + (f32)((rand() % 101) - 50) * 0.004f;
    dz = (f32)((rand() % 101) - 50) * 0.004f;
    ((Vec3f *)((arg0 + arg1 * 0x58) + 0xDBC))->x = nx;
    Vec3f *v = (Vec3f *)((arg0 + arg1 * 0x58) + 0xDBC);
    v->y = y;
    v->z = z + dz;
}
#endif

void WorldDef::SetSpawnKey(int idx, u16 val)
{
    mSpawnsD74[idx].mKey46 = val;
}

void SetSpawnHeading129070(int arg0, int arg1, f32 deg)
{
    *(f32 *)((arg1 * 0x58) + arg0 + 0xDC8) = deg * 0.017453294f;
}

void WorldDef::SetMapNameCrc(int v)
{
    mMapNameCrc1880 = v;
}

void WorldDef::SetMapOffset(f32 fparg0, f32 fparg1)
{
    mMapOffset1874[0] = fparg0;
    mMapOffset1874[1] = fparg1;
}

void WorldDef::SetMapRatio(f32 fparg0)
{
    mMapRatio187C = fparg0;
}

void SetShadowMap1290B8(WorldDef *arg0, const char *arg1, f32 arg2, f32 arg3)
{
    u32 crc = HashStringCRC32(arg1);
    arg0->mShadowHeight1888 = arg3;
    arg0->mShadowWidth1884 = arg2;
    arg0->mShadowTexCrc188C = crc;
}

void func_00129108(WorldDef *arg0, int *arg1)
{
    arg0->mField18D0 = arg1[0];
    arg0->mField18E0 = arg1[1];
    arg0->mField18D4 = arg1[2];
    arg0->mField18DC = arg1[3];
    arg0->mField18D8 = arg1[4];
}

void Nop129138()
{
}

int *FindById129BB0(UnkObj129BB0 *arg0, int arg1)
{
    int *r = 0;
    int i = 0;
    while (i < arg0->mArr10->GetCount())
    {
        int *p = (int *)ArrayGetElement1BB098(arg0->mArr10, i);
        if (*p == arg1)
        {
            r = p;
            break;
        }
        i++;
    }
    return r;
}

void DestroyGameCtxWrap129CB8()
{
    DestroyGameCtx154C58();
}

void UnkObj129CD8::EndTaskField18129CD8()
{
    EndTask1BCAC0(mField18);
}

int CreateSceneRoot198090(int);                // 0x00198090
void AddSceneEntryKey7F_1983F0(int, void *, int);  // 0x001983F0
extern "C" void DrawUniverseDebugMenu129658(int, void *);       // 0x00129658

void CreateUniverseDebugMenu129CF8(int arg0)
{
    int p = CreateSceneRoot198090(0);
    data_0025DE20 = p;
    AddSceneEntryKey7F_1983F0(p, (void *)DrawUniverseDebugMenu129658, arg0);
}

void DestroyUniverseDebugMenu129D40()
{
    SceneRootDestroy198210(data_0025DE20);
    data_0025DE20 = 0;
}

int Vu1Copy129D70(int arg0, const void *arg1, int arg2)
{
    memcpy((void *) (arg0 + 0x11000000), arg1, arg2);
    return arg0 + arg2;
}

void func_00129DB0(void)
{
    int *p = func_00245E18(0);
    *p |= 0x40;
    func_00246168(p, (int)data_00256280 & 0x0FFFFFFF);
    func_002466B8(p, 0, 0xFF);
    data_0025DE28 = 0x160;
    memcpy((void *)0x11000B00, data_00256A40, data_00256DF0 - data_00256A40);
}

void func_0011D640(void *); // 0x0011D640
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
extern UnkKeyword data_0025DE30[];

#ifdef NON_MATCHING
// 0x0012A3A0: 140/494 diffs — stack alignment around 12-byte Vec3f locals (-0x100 vs -0xF0).
void func_0012A3A0(UnkParser *arg0, char *arg1, char *arg2)
{
    f32 *p;
    f32 v30[3];
    f32 sp5C, sp60, sp64, sp68;
    f32 sp44, sp48;
    f32 sp38, sp3C, sp40;
    f32 sp30, sp34;
    f32 sp1C;
    f32 v2F[3];
    f32 sp0, sp4, sp8, spC;
    f32 sp4C;

    u16 mode = 0;
    int done = 0;
    arg0->ReadString1C2C78("name", arg2);
    f32 sp20, sp24, sp28, sp2C;
    func_0011D640(arg1);
    __typeof__(arg2) tmp1 = arg2;
    strcpy(arg1, tmp1);
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_0025DE30);
        switch (arg0->mToken14)
        {
        case 0x2E:
            break;
        case 0x2F:
            if (ReadFloat3_1C34C8(arg0, "force", &v2F[0], &v2F[1], &v2F[2]) != 0)
            {
                f32 *p = (f32 *)(arg1 + 0x80);
                p[0] = v2F[0];
                p[1] = v2F[1];
                p[2] = v2F[2];
            }
            if (ReadFloat3_1C34C8(arg0, "max", &v2F[0], &v2F[1], &v2F[2]) != 0)
            {
                f32 *p;
                p = (f32 *)(arg1 + 0x8C);
                p[0] = v2F[0];
                p[1] = v2F[1];
                p[2] = v2F[2];
            }
            if (ReadFloat3_1C34C8(arg0, "damp", &v2F[0], &v2F[1], &v2F[2]))
            {
                f32 *p = (f32 *)(arg1 + 0x98);
                p[0] = v2F[0];
                p[1] = v2F[1];
                p[2] = v2F[2];
            }
            break;
        case 0x31:
            mode = 0;
            break;
        case 0x32:
            mode = 1;
            break;
        case 0x33:
            arg0->ReadFloat1C3270("range", &sp1C);
            mode = 2;
            *(f32 *)(arg1 + 0x158) = sp1C * sp1C;
            break;
        case 0x34:
            mode = 3;
            break;
        case 0x35:
            arg0->ReadFloat1C3270("speed", &sp24);
            arg0->ReadFloat1C3270("pos", &sp20);
            arg0->ReadFloat1C3270("factor", &sp28);
            arg0->ReadFloat1C3270("maxfactor", &sp2C);
            sp20 *= ((0.017453294f));
            switch (mode)
            {
            case 0:
                *(f32 *)(arg1 + 0xD0) = sp20;
                *(f32 *)(arg1 + 0xD4) = sp24;
                *(f32 *)(arg1 + 0xD8) = sp28;
                *(f32 *)(arg1 + 0xDC) = sp2C;
                break;
            case 1:
                *(f32 *)(arg1 + 0x12C) = sp20;
                *(f32 *)(arg1 + 0x130) = sp24;
                break;
            case 2:
                *(f32 *)(arg1 + 0x17C) = sp20;
                *(f32 *)(arg1 + 0x180) = sp24;
                *(f32 *)(arg1 + 0x184) = sp28;
                *(f32 *)(arg1 + 0x188) = sp2C;
                break;
            case 3:
                *(f32 *)(arg1 + 0x1BC) = sp20;
                *(f32 *)(arg1 + 0x1C0) = sp24;
                break;
            }
            break;
        case 0x36:
            arg0->ReadFloat1C3270("speed", &sp34);
            arg0->ReadFloat1C3270("pos", &sp30);
            sp30 *= ((0.017453294f));
            switch (mode)
            {
            case 0:
                *(f32 *)(arg1 + 0xE4) = sp34;
                *(f32 *)(arg1 + 0xE0) = sp30;
                break;
            case 1:
                *(f32 *)(arg1 + 0x134) = sp30;
                *(f32 *)(arg1 + 0x138) = sp34;
                break;
            case 2:
                *(f32 *)(arg1 + 0x18C) = sp30;
                *(f32 *)(arg1 + 0x190) = sp34;
                break;
            case 3:
                *(f32 *)(arg1 + 0x1C4) = sp30;
                *(f32 *)(arg1 + 0x1C8) = sp34;
                break;
            }
            break;
        case 0x37:
            arg0->ReadFloat1C3270("speed", &sp3C);
            arg0->ReadFloat1C3270("pos", &sp38);
            arg0->ReadFloat1C3270("factor", &sp40);
            switch (mode)
            {
            case 0:
                *(f32 *)(arg1 + 0xC4) = sp38;
                *(f32 *)(arg1 + 0xC8) = sp3C;
                *(f32 *)(arg1 + 0xCC) = sp40;
                break;
            case 1:
                *(f32 *)(arg1 + 0x120) = sp38;
                *(f32 *)(arg1 + 0x128) = sp3C;
                *(f32 *)(arg1 + 0x124) = sp40;
                break;
            case 2:
                *(f32 *)(arg1 + 0x170) = sp38;
                *(f32 *)(arg1 + 0x174) = sp3C;
                *(f32 *)(arg1 + 0x178) = sp40;
                break;
            case 3:
                *(f32 *)(arg1 + 0x1B0) = sp38;
                *(f32 *)(arg1 + 0x1B8) = sp3C;
                *(f32 *)(0x1B4 + arg1) = sp40;
                break;
            }
            break;
        case 0x38:
            arg0->ReadFloat1C3270("speed", &sp48);
            arg0->ReadFloat1C3270("pos", &sp44);
            switch (mode)
            {
            case 0:
                *(f32 *)(arg1 + 0xE8) = sp48;
                *(f32 *)(arg1 + 0xEC) = sp44;
                break;
            case 1:
                *(f32 *)(arg1 + 0x13C) = sp44;
                *(f32 *)(arg1 + 0x140) = sp48;
                break;
            case 2:
                *(f32 *)(arg1 + 0x194) = sp48;
                *(f32 *)(arg1 + 0x198) = sp44;
                break;
            case 3:
                *(f32 *)(0x1CC + arg1) = sp44;
                *(f32 *)(arg1 + 0x1D0) = sp48;
                break;
            }
            break;
        case 0x39:
            arg0->ReadFloat1C3270("pos1", &sp0);
            arg0->ReadFloat1C3270("pos2", &sp4);
            arg0->ReadFloat1C3270("pos3", &sp8);
            arg0->ReadFloat1C3270("pos4", &spC);
            arg0->ReadFloat1C3270("speed", &sp4C);
            switch (mode)
            {
            case 0:
                *(f32 *)(arg1 + 0x100) = sp4C;
                *(f32 *)(0xF4 + arg1) = sp4;
                *(f32 *)(arg1 + 0xF0) = sp0;
                *(f32 *)(arg1 + 0xF8) = sp8;
                *(f32 *)(arg1 + 0xFC) = spC;
                break;
            case 1:
                *(f32 *)(arg1 + 0x154) = sp4C;
                *(f32 *)(arg1 + 0x144) = sp0;
                *(f32 *)(arg1 + 0x148) = sp4;
                *(f32 *)(arg1 + 0x14C) = sp8;
                *(f32 *)(arg1 + 0x150) = spC;
                break;
            case 3:
                *(f32 *)(arg1 + 0x1E4) = sp4C;
                *(f32 *)(arg1 + 0x1D4) = sp0;
                *(f32 *)(arg1 + 0x1D8) = sp4;
                *(f32 *)(arg1 + 0x1DC) = sp8;
                *(f32 *)(arg1 + 0x1E0) = spC;
                break;
            }
            break;
        case 0x30:
            ReadFloat3_1C34C8(arg0, "offset", &v30[0], &v30[1], &v30[2]);
            arg0->ReadFloat1C3270("speed", &sp5C);
            arg0->ReadFloat1C3270("factor", &sp60);
            arg0->ReadFloat1C3270("lookfactor", &sp64);
            arg0->ReadFloat1C3270("lookspeed", &sp68);
            switch (mode)
            {
            case 0:
                {
                    f32 *p;
                    p = (f32 *)(arg1 + 0xB0);
                    __typeof__(v30[0]) tmp3 = v30[0];
                    p[0] = tmp3;
                    p[1] = v30[1];
                    p[2] = v30[2];
                }
                do { *(f32 *)(arg1 + 0xBC) = sp5C; } while (0);
                *(f32 *)(arg1 + 0xC0) = sp60;
                *(f32 *)(arg1 + 0x104) = sp64;
                *(f32 *)(arg1 + 0x108) = sp68;
                break;
            case 1:
                {
                    p = (f32 *)(arg1 + 0x10C);
                    p[0] = v30[0];
                    while (1) { break; }
                    p[1] = v30[1];
                    p[2] = v30[2];
                }
                *(f32 *)(arg1 + 0x118) = sp5C;
                *(f32 *)(0x11C + arg1) = sp60;
                break;
            case 2:
                {
                    p = (f32 *)(arg1 + 0xB0);
                    p[0] = v30[0];
                    __typeof__(v30[1]) tmp2 = v30[1];
                    p[2] = v30[2];
                    p[1] = tmp2;
                }
                *(f32 *)(arg1 + 0x16C) = sp60;
                *(f32 *)(arg1 + 0x168) = sp5C;
                break;
            case 3:
                {
                    p = (f32 *)(arg1 + 0x19C);
                    p[0] = v30[0];
                    p[1] = v30[1];
                    p[2] = v30[2];
                }
                *(f32 *)(0x1A8 + arg1) = sp5C;
                *(f32 *)(arg1 + 0x1AC) = sp60;
                break;
            }
            break;
        case 0x3A:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

extern "C" {
void InitPads198F58__Fi(int);
void CreateResourceMgr125F38__Fv(void *, void *);
void SetStr27B538__FPCc(const char *);
void SetStr27B5B8__FPCc(const char *);
void SetStr27B638__FPCc(const char *);
void QueueAssetLoad125FA8__FiPCcii(int, const char *, void *, void *);
void ForEachTableEntryA_183A70__FPc();
void ForEachTableEntryB_183AF8__FPc();
void CreateFonts127460();
}

void InitWorldDb1285B0(char *arg0, int *arg1)
{
    InitPads198F58__Fi(0x40000);
    CreateResourceMgr125F38__Fv((void *)ForEachTableEntryA_183A70__FPc, (void *)ForEachTableEntryB_183AF8__FPc);
    SetStr27B538__FPCc("");
    SetStr27B5B8__FPCc("");
    SetStr27B638__FPCc("");
    if (*arg1 & 1)
        SetStr27B538__FPCc("cdrom0:");
    else
        SetStr27B538__FPCc("host0:");
    do { QueueAssetLoad125FA8__FiPCcii(0, "data/scripts/system.ddf", (void *)Action127848, arg1); } while (0);
    *(void **)(arg0 + 8) = (void *)CreateFonts127460;
}

#ifdef NON_MATCHING
// 0x00128AF8: 61/98 diffs — float constant order and WorldSpawn loop indexing.
// 2026-12-23: the body was rewritten; 16 of 98 words differ (counts above are older).
void func_00128AF8(WorldDef *arg0, const char *arg1, const char *arg2, int arg3)
{
    arg0->mAmbient189C[2] = (0.3f);
    arg0->mFogStart18B8 = 20.0f;
    arg0->mFogEnd18BC = 1000.0f;
    arg0->mMapRatio187C = 0.5f;
    arg0->mField18D8 = arg3;
    arg0->mViewFar18CC = 300.0f;
    arg0->mNameCrc00 = 0;
    arg0->mBgColor1890[0] = 0.0f;
    arg0->mBgColor1890[1] = 0.0f;
    do
    {
        arg0->mBgColor1890[2] = 0.0f;
        arg0->mAmbient189C[0] = (0.3f);
    } while (0);
    arg0->mAmbient189C[1] = (0.3f);
    arg0->mFogEnabled18B4 = 0;
    arg0->mFogColor18C0[0] = 0.0f;
    arg0->mFogColor18C0[1] = 0.0f;
    arg0->mFogColor18C0[2] = 0.0f;
    arg0->mSkyboxCount18A8 = 0;
    arg0->mField18D0 = 0;
    arg0->mField18D4 = 0;
    arg0->mField18DC = 0;
    arg0->mField18E0 = 0;
    arg0->mDatasetCount148 = 0;
    arg0->mObjectsCountC4 = 0;
    arg0->mLevelName0A4[0] = 0;
    arg0->mDdfCount94C = 0;
    arg0->mMapNameCrc1880 = 0;
    arg0->mMapOffset1874[0] = 0.0f;
    arg0->mMapOffset1874[1] = 0.0f;
    arg0->mShadowWidth1884 = 0.0f;
    arg0->mShadowHeight1888 = 0.0f;
    arg0->mShadowTexCrc188C = 0;
    arg0->mLevelTypeD50 = 0;
    arg0->mStartPosD54[0][0] = 0.0f;
    arg0->mStartPosD54[0][1] = 0.0f;
    arg0->mStartPosD54[0][2] = 0.0f;
    arg0->mStartPosD54[0][3] = 0.0f;
    arg0->mStartPosD54[1][0] = 0.0f;
    arg0->mStartPosD54[1][1] = 0.0f;
    do { arg0->mStartPosD54[1][2] = 0.0f; } while (0);
    arg0->mStartPosD54[1][3] = 0.0f;
    for (u32 i = 0; i < 32U; i++)
    {
        WorldSpawn *s = &arg0->mSpawnsD74[i];
        f32 *pos = s->mPos48;
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        s->mHeading54 = 0.0f;
        s->mFlags44 = 0;
        s->mKey46 = 0;
        s->mPathCrc40 = 0;
        s->mName00[0] = 0;
        s->mSettings20[0] = 0;
    }
    strcpy(arg0->mName04, arg1);
    arg0->mNameCrc00 = HashStringCRC32(arg1);
    if (strlen(arg2) != 0)
    {
        strcpy(arg0->mDatasets14C[arg0->mDatasetCount148++], arg2);
    }
}
#endif

struct UnkTable8;
struct AnimModelDef
{
    void SetField78(f32 v);              // 0x0011AB78
    void SetField7C(UnkTable8 *v);       // 0x0011AB80
    void AddEntry98(int id);             // 0x0011ABC8
    void AddEntry50(int val);            // 0x0011AC20
};

char *StrCat151D70(char *, const char *);                  // 0x00151D70
void func_0011AA28(char *, int, int, int, const char *);  // 0x0011AA28
void SetSlotNameHashes11AB00(void *, u32, int, int, int);           // 0x0011AB00
UnkTable8 *FindPickupDef(const char *);                   // 0x00126518

int ParseAnimModel129FD0(UnkParser *arg0, AnimModelDef *arg1, char *arg2)
{
    char mesh[0x80] = "";
    char limbs[0x80] = "";
    char sp100[0x80] = "";
    char skeleton[0x80] = "";
    char cls[0x80] = "";
    char buf1[0x80];
    char buf2[0x80];
    f32 speed;
    int ret = 0;

    arg0->ReadString1C2C78("class", cls);
    if (strlen(cls) != 0)
    {
        StrCat151D70(cls, "_");
    }
    arg0->ReadString1C2C78("name", arg2);
    arg0->ReadString1C2C78("mesh", mesh);
    arg0->ReadString1C2C78("limbs", limbs);
    arg0->ReadString1C2C78("skeleton", skeleton);
    strcpy(sp100, mesh);
    func_0011AA28((char *)arg1, (int)mesh, (int)sp100, (int)limbs, skeleton);
    strcpy((char *)arg1, arg2);
    for (int i = 1; i < 3; i++)
    {
        sprintf(buf1, "%s_lod%d", mesh, i);
        sprintf(buf2, "%s_lod%d", limbs, i);
        SetSlotNameHashes11AB00(arg1, i, (int)buf1, (int)buf1, (int)buf2);
    }

    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_0025DE30);
        switch (arg0->mToken14)
        {
        case 45:
            arg0->ReadString1C2C78("name", buf1);
            *(int *)((char *)arg1 + 0x48) = HashStringCRC32(buf1);
            break;
        case 28:
            arg0->ReadString1C2C78("name", buf1);
            arg1->AddEntry50(HashStringCRC32(buf1));
            break;
        case 35:
        {
            arg0->ReadString1C2C78("name", buf1);
            if (arg0->ReadFloat1C3270("speed", &speed) == 0)
            {
                speed = 1.0f;
            }
            UnkTable8 *def = FindPickupDef(buf1);
            if (def != 0)
            {
                arg1->SetField78(speed);
                arg1->SetField7C(def);
            }
            else
            {
                printf("** Could not find animation set '%s' for character '%s'\n", buf1, arg2);
            }
            break;
        }
        case 36:
        {
            arg0->ReadString1C2C78("name", buf1);
            UnkTable8 *def = FindPickupDef(buf1);
            if (def != 0)
            {
                *(UnkTable8 **)((char *)arg1 + 0x51C) = def;
            }
            break;
        }
        case 39:
        case 40:
            break;
        case 41:
            arg0->ReadString1C2C78("name", buf1);
            arg1->AddEntry98(HashStringCRC32(buf1));
            break;
        case 42:
            arg0->ReadString1C2C78("text", (char *)arg1 + 0x11C);
            break;
        case 43:
            ret = 1;
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
    return ret;
}

struct ActionDesc;
int ActionDesc_ParseXML(ActionDesc *, const char *, UnkParser *); // 0x00181D50
struct UnkObjDef;
void ParseObjDef126760(UnkObjDef *, char *, UnkParser *); // 0x00126760
void *MemAllocAligned1BD558(int, int);             // 0x001BD558
void SelectHeap1BD9A8(int);                           // 0x001BD9A8
void AddKeyedBlock1BDEB0(int, int, void *, int);         // 0x001BDEB0
int CreateAssetTable1BEB60(int);                            // 0x001BEB60

void func_0012B9C8(char *arg0, UnkParser *arg1)
{
    char name[0x80];
    char sp80[0x118];
    char sp1A0[0x314];
    void *sp4C0;
    void *sp4C4;

    int done = 0;
    while (arg1->mEof102C == 0 && done == 0)
    {
        arg1->NextKeyword1C1D28(data_0025DE30);
        switch (arg1->mToken14)
        {
        case 18:
        case 24:
            break;
        case 26:
            done = 1;
            break;
        case 25:
        {
            ParseObjDef126760((UnkObjDef *)sp80, name, arg1);
            int crc = HashStringCRC32(name);
            SelectHeap1BD9A8(*(int *)(arg0 + 0x94));
            *(int *)(arg0 + 0) += 1;
            *(int *)(arg0 + 4) += 0x118;
            sp4C0 = MemAllocAligned1BD558(0x118, 6);
            if (sp4C0 != 0)
            {
                memcpy(sp4C0, sp80, 0x118);
                if (*(int *)(arg0 + 8) == 0)
                {
                    *(int *)(arg0 + 8) = CreateAssetTable1BEB60(3);
                }
                AddKeyedBlock1BDEB0(*(int *)(arg0 + 8), crc, &sp4C0, 4);
            }
            SelectHeap1BD9A8(0);
            break;
        }
        case 19:
            if (ActionDesc_ParseXML((ActionDesc *)sp1A0, name, arg1) != 0)
            {
                int crc = HashStringCRC32(name);
                SelectHeap1BD9A8(*(int *)(arg0 + 0x94));
                *(int *)(arg0 + 0) += 1;
                *(int *)(arg0 + 4) += 0x314;
                sp4C4 = MemAllocAligned1BD558(0x314, 6);
                if (sp4C4 != 0)
                {
                    memcpy(sp4C4, sp1A0, 0x314);
                    if (*(int *)(arg0 + 0x68) == 0)
                    {
                        *(int *)(arg0 + 0x68) = CreateAssetTable1BEB60(3);
                    }
                    AddKeyedBlock1BDEB0(*(int *)(arg0 + 0x68), crc, &sp4C4, 4);
                }
                SelectHeap1BD9A8(0);
            }
            break;
        default:
            arg1->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" int GetCount__14UnkArray1BB0D0(void *);
void *ArrayGetElement1BB098(void *, int);
int HashStringCRC32(const char *);

struct UnkObj129C30
{
    char pad00[0x10];
    void *mArr10;
};

int *FindEntryByNameCRC129C30(UnkObj129C30 *arg0, const char *arg1)
{
    int *ret = 0;
    int crc = HashStringCRC32(arg1);
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mArr10); i++)
    {
        int *elem = (int *)ArrayGetElement1BB098(arg0->mArr10, i);
        if (*elem == crc)
        {
            ret = elem;
            break;
        }
    }
    return ret;
}

extern UnkKeyword data_0025DD48[];
extern "C" UnkParser *func_001C2B30(UnkParser *, f32);
extern "C" int func_001BB570__FPCcT0(const char *, const char *);

extern int gUniverseDebugMenuIndex25DE24; // 0x0025DE24
extern f32 data_0025E724;
extern f32 data_0025E728;
extern "C" void DrawScene19AB00(int);              // 0x0019AB00
void SetViewport19AE48(int, int, int, int, int); // 0x0019AE48

struct UniverseDebugMenu129938
{
    char pad00[0x4];
    WorldDef *mWorld04; // 0x04: the one chosen
    char pad08[0x8];
    void *mWorlds10;    // 0x10
};

// The menu that lists every world: two buttons move the cursor and a third one chooses.
int UpdateUniverseDebugMenu129938(UniverseDebugMenu129938 *arg0)
{
    int ret = 0;
    SetViewport19AE48(data_0025DE20, 0, 0, FloatToInt(data_0025E724), FloatToInt(data_0025E728));
    DrawScene19AB00(data_0025DE20);
    int count = GetCount__14UnkArray1BB0D0(arg0->mWorlds10);
    int buttons = gFEPad2659B0->mButtons1C;
    if (buttons & 0x40000000)
        gUniverseDebugMenuIndex25DE24--;
    if (buttons & 0x10000000)
        gUniverseDebugMenuIndex25DE24++;
    gUniverseDebugMenuIndex25DE24 = (gUniverseDebugMenuIndex25DE24 + count) % count;
    if (buttons & 0x80000)
    {
        arg0->mWorld04 = (WorldDef *)ArrayGetElement1BB098(arg0->mWorlds10, gUniverseDebugMenuIndex25DE24);
        gGameCtx262250->mLevelKind18 = arg0->mWorld04->mLevelTypeD50;
        ret = arg0->mWorld04->mField18D8 != 0;
    }
    return ret;
}

extern "C" UnkParser *func_001C2B30__FP12UnkObj1C3A00iif(void *, int, int, f32);

struct UnkParserMem1287D8 : UnkParser
{
    char mRest[0x4030 - sizeof(UnkParser)];
};

#ifdef NON_MATCHING
// Reads a script of file paths and loads each path under its name.
// Close (43 lines): the game does not keep the address of path in a register; its sibling ParsePaths1287D8 matches with this form. Tried: two calls, a struct for both texts, labels, nested ifs.
void ParsePaths128950(const char *text)
{
    UnkParserMem1287D8 *p;
    char path[0x200];
    char name[0x100];
    UnkParserMem1287D8 parser;
    p = &parser;
    func_001C2B30(p, 1.0f);
    while (!p->mEof102C)
    {
        p->NextKeyword1C1D28(data_0025DD48);
        { int gone = 0; while (gone) gone = 0; }
        switch ((u32)p->mToken14)
        {
        case 1:
            break;
        case 2:
            p->ReadString1C2C78("name", name);
            break;
        case 3:
            do { } while (0);
            if (p->ReadString1C2C78("path_ps2", path) == 0)
            {
                if (p->ReadString1C2C78("path_all", path) == 0)
                    break;
                do { } while (0);
            }
            func_001BB570__FPCcT0(name, path);
            break;
        default:
            p->SkipKeyword1C2C10();
            break;
        }
    }
}

#endif

extern "C" int ParseGoal1844B0__FP13UnkGoal1844B0PcP15UnkParser1844B0(void *, char *, UnkParser *);
extern "C" int ParseGap183E90__FPvPcT0(void *, char *, UnkParser *);
extern "C" int EventDescParseXML1821A8__FPiPcP9UnkParser(int *, char *, UnkParser *);
extern "C" void ParseFountain12AB58(UnkParser *, void *, char *);
extern "C" void ParseAreaFountain1945A8(UnkParser *, void *, char *);
extern "C" void ParseLightning167188(UnkParser *, void *, char *);
extern "C" void ParseLightningEmitter167FB8__FP9UnkParserP12UnkObj1683F8Pc(UnkParser *, void *, char *);
extern "C" void ResolveField0C1683C8__FP10AI_VehicleP12UnkObj1683C8(void *, void *);
extern "C" void ParseAnimCams118F30(UnkParser *, void *, char *);
extern "C" void ParseObjective138930__FP9UnkParserP12UnkObj139720Pc(UnkParser *, void *, char *);
extern "C" void ParseAnimCam13FF80__FP9UnkParserPcT1(UnkParser *, void *, char *);
extern "C" void ParseAftermatch13AF38__FP9UnkParserP12UnkObj13AF38Pc(UnkParser *, void *, char *);
extern "C" void ResolveNodePointers13B400__FP10AI_VehicleP12UnkObj13B400(void *, void *);
extern "C" void ParseFlock161F38__FP9UnkParserP14FlockDef161F38Pc(UnkParser *, void *, char *);
extern "C" void ParseEffects143898(UnkParser *, void *, char *);
extern "C" void ParseNameFile143780__FP9UnkParserPcT1(UnkParser *, void *, char *);
extern "C" void ParseSound143AB8__FP15UnkParser143AB8P14UnkSound143AB8Pc(UnkParser *, void *, char *);

struct UnkTable12B000
{
    int mCount00;
    int mSize04;
    int mLists08[35];
    int mHeap94;
};

// The body of AddLevelTableEntry12CBD8 (0x0012CBD8), expanded here for each kind of entry.
static inline void *AddEntry12B000(UnkTable12B000 *table, int kind, int crc, const void *data, int size)
{
    void *copy;
    SelectHeap1BD9A8(table->mHeap94);
    table->mCount00++;
    table->mSize04 += size;
    copy = MemAllocAligned1BD558(size, 6);
    if (copy != 0)
    {
        memcpy(copy, data, size);
        if (table->mLists08[kind] == 0)
            table->mLists08[kind] = CreateAssetTable1BEB60(3);
        AddKeyedBlock1BDEB0(table->mLists08[kind], crc, &copy, 4);
    }
    SelectHeap1BD9A8(0);
    return copy;
}

// Reads a level file (keywords at data_0025DE30) and stores one table entry per element.
void ParseLevelFile12B000(UnkTable12B000 *arg0, UnkParser *arg1)
{
    int done = 0;
    while (arg1->mEof102C == 0 && done == 0)
    {
        arg1->NextKeyword1C1D28(data_0025DE30);
        switch (arg1->mToken14)
        {
        case 1:
        case 10:
        case 12:
        case 16:
        case 18:
        case 20:
        case 59:
        case 61:
        case 63:
        case 86:
        case 94:
        case 96:
        case 98:
            break;
        case 22:
            done = 1;
            break;
        case 15: // "levelsettings"
        {
            char data[0x30];
            char name[0x80];
            if (ParseGoal1844B0__FP13UnkGoal1844B0PcP15UnkParser1844B0(data, name, arg1) != 0)
                AddEntry12B000(arg0, 34, HashStringCRC32(name), data, 0x30);
            break;
        }
        case 17: // "gap"
        {
            char data[0x118];
            char name[0x100];
            if (ParseGap183E90__FPvPcT0(data, name, arg1) != 0)
                AddEntry12B000(arg0, 23, HashStringCRC32(name), data, 0x118);
            break;
        }
        case 19: // "action"
        {
            char data[0x314];
            char name[0x80];
            if (ActionDesc_ParseXML((ActionDesc *)data, name, arg1) != 0)
                AddEntry12B000(arg0, 24, HashStringCRC32(name), data, 0x314);
            break;
        }
        case 21: // "event"
        {
            int data;
            char name[0x80];
            if (EventDescParseXML1821A8__FPiPcP9UnkParser(&data, name, arg1) != 0)
                AddEntry12B000(arg0, 25, HashStringCRC32(name), &data, 4);
            break;
        }
        case 87: // "fountain"
        {
            char name[0x100];
            char data[0x184];
            ParseFountain12AB58(arg1, data, name);
            AddEntry12B000(arg0, 19, HashStringCRC32(name), data, 0x184);
            break;
        }
        case 92: // "areafountain"
        {
            char name[0x100];
            char data[0xCC];
            ParseAreaFountain1945A8(arg1, data, name);
            AddEntry12B000(arg0, 20, HashStringCRC32(name), data, 0xCC);
            break;
        }
        case 95: // "lightning"
        {
            char name[0x80];
            char data[0x38];
            ParseLightning167188(arg1, data, name);
            AddEntry12B000(arg0, 21, HashStringCRC32(name), data, 0x38);
            break;
        }
        case 97: // "lightningemitter"
        {
            char name[0x80];
            char data[0x10];
            ParseLightningEmitter167FB8__FP9UnkParserP12UnkObj1683F8Pc(arg1, data, name);
            ResolveField0C1683C8__FP10AI_VehicleP12UnkObj1683C8(arg0, data);
            AddEntry12B000(arg0, 22, HashStringCRC32(name), data, 0x10);
            break;
        }
        case 60: // "animcam"
        {
            char name[0x80];
            char data[0x14];
            ParseAnimCams118F30(arg1, data, name);
            AddEntry12B000(arg0, 6, HashStringCRC32(name), data, 0x14);
            break;
        }
        case 62: // "flyby"
        {
            char name[0x80];
            char data[0xC];
            ParseObjective138930__FP9UnkParserP12UnkObj139720Pc(arg1, data, name);
            AddEntry12B000(arg0, 8, HashStringCRC32(name), data, 0xC);
            break;
        }
        case 64: // "actioncam"
        {
            char name[0x80];
            char data[8];
            ParseAnimCam13FF80__FP9UnkParserPcT1(arg1, data, name);
            AddEntry12B000(arg0, 7, HashStringCRC32(name), data, 8);
            break;
        }
        case 65: // "aftermatch"
        {
            char name[0x80];
            char data[0x54];
            ParseAftermatch13AF38__FP9UnkParserP12UnkObj13AF38Pc(arg1, data, name);
            ResolveNodePointers13B400__FP10AI_VehicleP12UnkObj13B400(arg0, data);
            AddEntry12B000(arg0, 9, HashStringCRC32(name), data, 0x54);
            break;
        }
        case 2: // "flock"
        {
            char data[0x100];
            char name[0x100];
            ParseFlock161F38__FP9UnkParserP14FlockDef161F38Pc(arg1, data, name);
            AddEntry12B000(arg0, 29, HashStringCRC32(name), data, 0x100);
            break;
        }
        case 11: // "effect"
        {
            char data[0xC];
            char name[0x100];
            ParseEffects143898(arg1, data, name);
            AddEntry12B000(arg0, 30, HashStringCRC32(name), data, 0xC);
            break;
        }
        case 13: // "ambientarea"
        {
            char data[0x20];
            char name[0x100];
            ParseNameFile143780__FP9UnkParserPcT1(arg1, data, name);
            AddEntry12B000(arg0, 31, HashStringCRC32(name), data, 0x20);
            break;
        }
        case 99: // "ambientsfx"
        {
            char data[0xC];
            char name[0x100];
            ParseSound143AB8__FP15UnkParser143AB8P14UnkSound143AB8Pc(arg1, data, name);
            AddEntry12B000(arg0, 32, HashStringCRC32(name), data, 0xC);
            break;
        }
        default:
            arg1->SkipKeyword1C2C10();
            break;
        }
    }
}

typedef void (*TaskFunc129370)();

struct UnkState129370
{
    int mField00;
    int mField04;
    int mField08;
    int mLevel0C;
    DynArray1BB0D0 *mLevels10;
    int mField14;
    void *mTask18;
    int mField1C;
};

struct UnkTask129370
{
    char pad00[0xC];
    TaskFunc129370 mDestroy0C;
    char pad10[4];
    UnkState129370 *mState14;
};

struct UnkSeqs129370
{
    int mKeys[7][20];
};

extern const UnkSeqs129370 data_00287148;
extern int data_00258F2C;
void CreateGameCtx154C10();
UnkTask129370 *func_001BC9D0(void *, int);
void StartKeySequenceTask1300F8();
void AddKeySequence130090(int, int, int, const int *, int, int);
extern "C" void UpdateUniverseTask129140();
extern "C" void func_00129A58();

static inline int *FindLevel129370(UnkState129370 *state, int id)
{
    int *r = 0;
    int i = 0;
    while (i < state->mLevels10->GetCount())
    {
        int *p = (int *)ArrayGetElement1BB098(state->mLevels10, i);
        if (*p == id)
        {
            r = p;
            break;
        }
        i++;
    }
    return r;
}

static inline void SetMusic129370(int on)
{
    gGameCtx262250->mInGameMusic = on;
}

// Starts the task of a game: creates its context, checks that the level asked for exists (the first one otherwise) and
// registers the seven key sequences.
UnkState129370 *CreateGameTask129370(DynArray1BB0D0 *arg0, int arg1, int arg2)
{
    UnkState129370 *state = 0;
    UnkTask129370 *task = func_001BC9D0((void *)UpdateUniverseTask129140, 0x20);
    if (task != 0)
    {
        state = task->mState14;
        state->mLevel0C = arg1;
        state->mLevels10 = arg0;
        state->mField14 = arg2;
        state->mField00 = 0;
        state->mField04 = 0;
        state->mField08 = 0;
        CreateGameCtx154C10();
        do {
        do
        {
            int music = data_00258F2C;
            gGameCtx262250->mInGameMusic = music;
        } while (0);
        state->mTask18 = task;
        task->mDestroy0C = (TaskFunc129370)DestroyGameCtxWrap129CB8;
        } while (0);
        if (FindLevel129370(state, state->mLevel0C) == 0)
            state->mLevel0C = *(int *)ArrayGetElement1BB098(state->mLevels10, 0);
        state->mField1C = 0;
        StartKeySequenceTask1300F8();
        UnkSeqs129370 seqs = data_00287148;
        AddKeySequence130090(0, (int)gFEPad2659B0, 16, seqs.mKeys[0], (int)func_00129A58, 0);
        AddKeySequence130090(1, (int)gFEPad2659B0, 10, seqs.mKeys[1], (int)func_00129A58, 0);
        AddKeySequence130090(2, (int)gFEPad2659B0, 12, seqs.mKeys[2], (int)func_00129A58, 0);
        AddKeySequence130090(3, (int)gFEPad2659B0, 20, seqs.mKeys[3], (int)func_00129A58, 0);
        AddKeySequence130090(4, (int)gFEPad2659B0, 10, seqs.mKeys[4], (int)func_00129A58, 0);
        AddKeySequence130090(5, (int)gFEPad2659B0, 10, seqs.mKeys[5], (int)func_00129A58, 0);
        AddKeySequence130090(6, (int)gFEPad2659B0, 13, seqs.mKeys[6], (int)func_00129A58, 0);
    }
    return state;
}

void UnlockAllLevels155238();
void UnlockBonusLevels155250();
void UnlockRaceLevels155280();
void UnlockAllCharacters153AD8();
void UnlockAllScooters156158();
void SetLevelBit1553E0(int);
void SetLevelFlag155368();
void func_00152C28(int);
void func_00155658();
void StepGlobalSequence126708(void *, int);

struct UnkNames129A58
{
    const char *mNames00[5];
};
extern const UnkNames129A58 data_00287100; // "action_geomod1".."action_geomod5"

// The cheat codes: each key sequence calls it with its number.
extern "C" void func_00129A58(u32 code)
{
    switch (code)
    {
    case 0:
        UnlockAllLevels155238();
        break;
    case 1:
        UnlockBonusLevels155250();
        break;
    case 2:
        UnlockRaceLevels155280();
        break;
    case 3:
        UnlockAllCharacters153AD8();
        break;
    case 4:
        UnlockAllScooters156158();
        break;
    case 5:
    {
        UnkNames129A58 names = data_00287100;
        for (int i = 0; i < 5; i++)
        {
            SetLevelBit1553E0(i);
            StepGlobalSequence126708((void *)HashStringCRC32(names.mNames00[i]), 0);
        }
        for (int j = 0; j < 7; j++)
            func_00152C28(j);
        SetLevelFlag155368();
        StepGlobalSequence126708((void *)HashStringCRC32("secret_open"), 0);
        break;
    }
    case 6:
        func_00155658();
        break;
    }
}

extern "C" {
char *strstr(const char *, const char *);
void DrawBegin19A640__Fv();
void DrawEnd19A6B0__Fv();
void SetTwoFloats2659E0199458__Fff(f32, f32);
void SetClearColor1994D0__Fffff(f32, f32, f32, f32);
void PrintTextAt199358__FffPCce(f32, f32, const char *, ...);
void glColor4f(f32, f32, f32, f32);
void glBegin(int);
void glVertex3f(f32, f32, f32);
void glEnd();
}

struct UnkMenu129658
{
    char pad00[0x10];
    DynArray1BB0D0 *mWorlds10; // 0x10
};

#ifdef NON_MATCHING
// 0x00129658: 185 instructions against 183
// Draws the list of universes, with a bar behind the chosen one.
extern "C" void DrawUniverseDebugMenu129658(int, void *arg1)
{
    f32 high;
    __typeof__(arg1) tmp1 = arg1;
    UnkMenu129658 *menu = (UnkMenu129658 *)tmp1;
    DrawBegin19A640__Fv();
    __typeof__(menu) tmp3 = menu;
    SetTwoFloats2659E0199458__Fff(20.0f, 20.0f);
    SetClearColor1994D0__Fffff(1.0f, 1.0f, 1.0f, 1.0f);
    PrintTextAt199358__FffPCce(125.0f, 950.0f, "universe debug tmp3 rev.0.5");
    f32 low = (gUniverseDebugMenuIndex25DE24 + 1) * -30.0f + -5.0f + 850.0f;
    do {
        high = low - -30.0f;
    } while (0);
    { int gone = 0; while (gone) gone = 0; }
    __typeof__(low) tmp2 = low;
    glColor4f(0.2f, 0.3f, 0.4f, 0.4f);
    glBegin(4);
    glVertex3f(885.0f, low, 0.0f);
    glVertex3f(85.0f, low, 0.0f);
    glVertex3f(85.0f, high, 0.0f);
    glVertex3f(885.0f, low, 0.0f);
    glVertex3f(885.0f, high, 0.0f);
    glVertex3f(85.0f, high, 0.0f);
    glEnd();
    int count = menu->mWorlds10->GetCount();
    low = 850.0f;
    int i = 0;
    if (count > i)
    {
        do {
            char *world = (char *)ArrayGetElement1BB098(menu->mWorlds10, i);
            if (i == gUniverseDebugMenuIndex25DE24)
                SetClearColor1994D0__Fffff(1.0f, 1.0f, 1.0f, 1.0f);
            else
                SetClearColor1994D0__Fffff(0.5f, 0.5f, 0.5f, 1.0f);
            if (strstr(world + 4, "------------"))
                PrintTextAt199358__FffPCce(50.0f, low += -30.0f, "  ------------------------", " ");
            else
                PrintTextAt199358__FffPCce(50.0f, tmp2 += -30.0f, "  %s - %s", 4 + world, world + 0x24);
            i++;
        } while (!(count <= i));
    }
    DrawEnd19A6B0__Fv();
}
#endif

extern "C" void ClearCount00__12UnkTable11A8(void *);
extern "C" void AddEntry__12UnkTable11A8if(void *, int, f32);
extern "C" int FindResourceOfType12_126370__Fi(int);

static inline int ReadFloatOr129E40(UnkParser *p, const char *key, f32 *out, f32 other)
{
    int ok = p->ReadFloat1C3270(key, out);
    if (ok == 0)
        *out = other;
    return ok;
}

#ifdef NON_MATCHING
// 0x00129E40: 99 instructions in the game; it moves three more constants out of the loop (1.0f, 31 and 38) and spills the first ones.
// Tried: inline helpers for the name, the number and the keyword, UnkString80, the 1.0f in a local, other case orders
// Reads the list of animations of a table, each with its speed.
int ParseAnimTable129E40(UnkParser *arg0, void *table, char *owner)
{
    char name[0x80];
    f32 speed;
    arg0->ReadString1C2C78("name", owner);
    s8 done = 0;
    ClearCount00__12UnkTable11A8(table);
    while (!arg0->mEof102C && !done)
    {
        switch ((u32)arg0->mToken14)
        {
        case 38:
        {
            strcpy(name, "");
            arg0->ReadString1C2C78("name", name + strlen(name));
            ReadFloatOr129E40(arg0, "speed", &speed, 1.0f);
            int anim = FindResourceOfType12_126370__Fi(HashStringCRC32(name));
            if (anim)
                AddEntry__12UnkTable11A8if(table, anim, speed);
            else
                printf("** Could not find skelanim '%s' for character '%s'\n", name, owner);
            break;
        }
        arg0->NextKeyword1C1D28(data_0025DE30);
        case 37:
            break;
        case 31:
            while (1)
            {
                done = 1;
                break;
                break;
            }
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
    return 1;
}
#endif

extern "C" {
int GetCount__14UnkArray1BB0D0(void *);
void *ArrayGetElement1BB098__FPvi__FPvi(void *, int);
void ResetGroupNames16EF60__Fv();
int CreateGlobeScene136910__Fi(int *);
int GetContextField1DC155EC0__Fv();
void CreateUniverseDebugMenu129CF8__Fi(void *);
int UpdateUniverseDebugMenu129938__FP23UniverseDebugMenu129938(void *);
void DestroyUniverseDebugMenu129D40__Fv(void *);
}

struct UnkUniverseTask129140
{
    u32 mState00;
    int *mUniverse04;
    int mScene08;
    int mWanted0C;
    void *mUniverses10;
    char pad14[8];
    int mMenu1C;
};

struct UnkUniverseInput129140
{
    char pad00[0x24];
    int mFlags24;
    u32 mWanted28;
};

static inline int *FindUniverse129140(UnkUniverseTask129140 *task, int id)
{
    int *found = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(task->mUniverses10); i++)
    {
        int *universe = (int *)ArrayGetElement1BB098__FPvi__FPvi(task->mUniverses10, i);
        if (*universe == id)
        {
            found = universe;
            break;
        }
    }
    return found;
}

// Task that chooses the universe: looks it up, creates its scene, attends to the requests for another one and runs its debug menu.
extern "C" void UpdateUniverseTask129140(UnkUniverseInput129140 *arg0, UnkUniverseTask129140 *arg1)
{
    switch (arg1->mState00)
    {
    case 0:
        arg1->mUniverse04 = FindUniverse129140(arg1, arg1->mWanted0C);
        if (arg1->mMenu1C != 0)
            arg1->mState00 = 3;
        else
            arg1->mState00 = 2;
        break;
    case 2:
        ResetGroupNames16EF60__Fv();
        arg1->mScene08 = CreateGlobeScene136910__Fi(arg1->mUniverse04);
        arg1->mState00 = 1;
        break;
    case 1:
        if (arg0->mFlags24 & 1)
        {
            if (arg0->mFlags24 & 2)
            {
                u32 id = arg0->mWanted28;
                if (id < 2)
                    arg1->mUniverse04 = FindUniverse129140(arg1, arg1->mWanted0C);
                else
                    arg1->mUniverse04 = FindUniverse129140(arg1, id);
            }
            else
                arg1->mUniverse04 = FindUniverse129140(arg1, arg1->mWanted0C);
            if (GetContextField1DC155EC0__Fv() != 0)
                arg1->mState00 = 3;
            else
                arg1->mState00 = 2;
            do { arg0->mFlags24 &= ~3; } while (0);
        }
        break;
    case 3:
        CreateUniverseDebugMenu129CF8__Fi(arg1);
        arg1->mState00 = 4;
        break;
    case 4:
        if (UpdateUniverseDebugMenu129938__FP23UniverseDebugMenu129938(arg1) != 0)
        {
            DestroyUniverseDebugMenu129D40__Fv(arg1);
            arg1->mState00 = 2;
        }
        break;
    }
}

extern UnkKeyword data_0025DD48[]; // 0x0025DD48

// Reads a script of file paths and loads each path under its name.
void ParsePaths1287D8(int text, int size)
{
    UnkParserMem1287D8 parser;
    UnkParserMem1287D8 *p = &parser;
    char name[0x100];
    char path[0x200];
    func_001C2B30__FP12UnkObj1C3A00iif(p, text, size, 1.0f);
    while (p->mEof102C == 0)
    {
        p->NextKeyword1C1D28(data_0025DD48);
        switch ((u32)p->mToken14)
        {
        case 1:
            break;
        case 2:
            p->ReadString1C2C78("name", name);
            break;
        case 3:
            if (p->ReadString1C2C78("path_ps2", path) != 0 || p->ReadString1C2C78("path_all", path) != 0)
                func_001BB570__FPCcT0(name, path);
            break;
        default:
            p->SkipKeyword1C2C10();
            break;
        }
    }
}

#ifdef NON_MATCHING
extern "C" {
int GetByteSize11A8D0__12UnkTable11A8(void *);
void NextKeyword1C1D28__9UnkParserPC10UnkKeyword(void *, void *);
void ParseAISound161AE8__FP9UnkParserP12UnkObj161EE8Pc(void *, void *, char *);
int ParseAnimModel129FD0__FP9UnkParserP12AnimModelDefPc(void *, void *, char *);
void ParseAttack158FD0__FP9UnkParserPcT1(void *, void *, char *);
void ParseBoss15DD70__FP9UnkParserPcT1(void *, void *, char *);
void ParseDef11AD28__9PickupDefPcP9UnkParser(void *, char *, void *);
void ParsePed1062A8__FP9UnkParserP12UnkObj106DF8Pc(void *, void *, char *);
void ParseScooter1206F8__FP9UnkParserPcT1(void *, void *, char *);
void ParseTrickList1240F8__FP9UnkParserP12UnkTrickListPc(void *, void *, char *);
void ParseTricks124750__FP9UnkParser(void *);
int ReadFloat1C3270__9UnkParserPCcPf(void *, const char *, f32 *);
void ReadString1C2C78__9UnkParserPCcPc(void *, const char *, char *);
void SkipKeyword1C2C10__9UnkParser(void *);
void func_0010B338(void *, void *, char *);
void func_0010B5C8(void *, void *, int *, char *, int);
void func_0010DB48(void *, void *, char *);
void func_0010E558__10AI_VehicleP8UnkObj58(void *, void *);
void func_001137A0(void *, void *);
void func_00118F30(void *, void *, char *);
int ParseCharSounds119FB0(void *, void *, char *);
int func_00129E40(void *, void *, char *);
void func_0012A3A0__FP9UnkParserPcT1(void *, void *, char *);
void func_0012AB58(void *, void *, char *);
void func_0012B000(void *, void *);
void func_0012B9C8__FPcP9UnkParser(void *, void *);
void func_00141280__FiPCcif(int, const char *, int, f32);
void func_00159458__FP10AI_VehicleP12UnkObj159458(void *, void *);
void func_0015F5F0__FP10AI_VehicleP12UnkObj15F5F0(void *, void *);
void func_001613C0(void *, void *, char *);
void func_00167188(void *, void *, char *);
void func_00184668(void *, char *, void *);
void func_001945A8(void *, void *, char *);
void *func_001BD558__Fii(int, int);
int func_001BEB60__Fi(int);
struct UnkParser *func_001C2B30__FP12UnkObj1C3A00iif(void *, int, int, f32);
void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);
int strcmp(const char *, const char *);
extern char data_00287418[];
extern char data_002878E0[];
extern char data_00287D58[];
extern char data_00287D60[];
extern char data_00287D68[];
extern char data_00287D78[];
extern char data_00287D80[];
}

static inline void StoreEntry12BBB0(char *db, int tableOff, int hash, void *buf, int size)
{
    SelectHeap1BD9A8(*(int *)(db + 0x94));
    *(int *)db += 1;
    *(int *)(db + 4) += size;
    void *mem = func_001BD558__Fii(size, 6);
    if (mem)
    {
        memcpy(mem, buf, size);
        int tbl = *(int *)(db + tableOff);
        if (!tbl)
        {
            tbl = func_001BEB60__Fi(3);
            *(int *)(db + tableOff) = tbl;
        }
        AddKeyedBlock1BDEB0(tbl, hash, &mem, 4);
    }
    SelectHeap1BD9A8(0);
}

extern "C" void LoadLevelData12BBB0__Fiii(char *db, int data, int size)
{
    char parser[0x4030];
    char name[0x80];
    char buf[0x8000];
    func_001C2B30__FP12UnkObj1C3A00iif(parser, data, size, 1.0f);
    while (!*(int *)(parser + 0x102C))
    {
        NextKeyword1C1D28__9UnkParserPC10UnkKeyword(parser, data_0025DE30);
        switch (*(u32 *)(parser + 0x14))
        {
        case 0x17: func_0012B9C8__FPcP9UnkParser(db, parser); break;
        case 0x4:
            ParseTrickList1240F8__FP9UnkParserP12UnkTrickListPc(parser, buf, name);
            StoreEntry12BBB0(db, 0x78, HashStringCRC32(name), buf, 0x288);
            break;
        case 0x5: ParseTricks124750__FP9UnkParser(parser); break;
        case 0x7:
            func_00184668(buf, name, parser);
            StoreEntry12BBB0(db, 0x74, HashStringCRC32(name), buf, 0x2D54);
            break;
        case 0x9:
            ParseDef11AD28__9PickupDefPcP9UnkParser(buf, name, parser);
            StoreEntry12BBB0(db, 0x70, HashStringCRC32(name), buf, 0xA0);
            break;
        case 0xE: func_0012B000(db, parser); break;
        case 0x1C:
            ParseScooter1206F8__FP9UnkParserPcT1(parser, buf, name);
            StoreEntry12BBB0(db, 0xC, HashStringCRC32(name), buf, 0x518);
            break;
        case 0x1E:
            if (func_00129E40(parser, buf, name))
                StoreEntry12BBB0(db, 0x14, HashStringCRC32(name), buf, GetByteSize11A8D0__12UnkTable11A8(buf));
            break;
        case 0x20:
            if (ParseCharSounds119FB0(parser, buf, name))
                StoreEntry12BBB0(db, 0x18, HashStringCRC32(name), buf, 0x140);
            break;
        case 0x22:
            if (ParseAnimModel129FD0__FP9UnkParserP12AnimModelDefPc(parser, buf, name))
                StoreEntry12BBB0(db, 0x10, HashStringCRC32(name), buf, 0x520);
            break;
        case 0x2D:
            func_0012A3A0__FP9UnkParserPcT1(parser, buf, name);
            StoreEntry12BBB0(db, 0x1C, HashStringCRC32(name), buf, 0x1E8);
            break;
        case 0x3C:
            func_00118F30(parser, buf, name);
            StoreEntry12BBB0(db, 0x20, HashStringCRC32(name), buf, 0x14);
            break;
        case 0x44:
            ParseBoss15DD70__FP9UnkParserPcT1(parser, buf, name);
            func_0015F5F0__FP10AI_VehicleP12UnkObj15F5F0(db, buf);
            StoreEntry12BBB0(db, 0x30, HashStringCRC32(name), buf, 0x20C);
            break;
        case 0x46:
            func_0010B338(parser, buf, name);
            StoreEntry12BBB0(db, 0x34, HashStringCRC32(name), buf, 0x28);
            break;
        case 0x49:
        {
            int sz = 0;
            memset(buf, 0x58, 0x1000);
            func_0010B5C8(parser, buf, &sz, name, 0);
            StoreEntry12BBB0(db, 0x44, HashStringCRC32(name), buf, sz);
            break;
        }
        case 0x48:
        {
            int sz = 0;
            memset(buf, 0x58, 0x1000);
            func_0010B5C8(parser, buf, &sz, name, 1);
            StoreEntry12BBB0(db, 0x44, HashStringCRC32(name), buf, sz);
            break;
        }
        case 0x4B:
            ParseAttack158FD0__FP9UnkParserPcT1(parser, buf, name);
            func_00159458__FP10AI_VehicleP12UnkObj159458(db, buf);
            StoreEntry12BBB0(db, 0x48, HashStringCRC32(name), buf, 0x58);
            break;
        case 0x4D:
            func_001613C0(parser, buf, name);
            StoreEntry12BBB0(db, 0x4C, HashStringCRC32(name), buf, 0x3C);
            break;
        case 0x4F:
            ParseAISound161AE8__FP9UnkParserP12UnkObj161EE8Pc(parser, buf, name);
            StoreEntry12BBB0(db, 0x50, HashStringCRC32(name), buf, 0xC4);
            break;
        case 0x51:
            ParsePed1062A8__FP9UnkParserP12UnkObj106DF8Pc(parser, buf, name);
            StoreEntry12BBB0(db, 0x38, HashStringCRC32(name), buf, 0x38);
            break;
        case 0x53:
            func_0010DB48(parser, buf, name);
            func_0010E558__10AI_VehicleP8UnkObj58(db, buf);
            StoreEntry12BBB0(db, 0x3C, HashStringCRC32(name), buf, 0x70);
            break;
        case 0x57:
            func_0012AB58(parser, buf, name);
            StoreEntry12BBB0(db, 0x54, HashStringCRC32(name), buf, 0x184);
            break;
        case 0x5C:
            func_001945A8(parser, buf, name);
            StoreEntry12BBB0(db, 0x58, HashStringCRC32(name), buf, 0xCC);
            break;
        case 0x0:
            func_001137A0(buf, parser);
            StoreEntry12BBB0(db, 0x8C, HashStringCRC32(data_00287418), buf, 0x4FE8);
            break;
        case 0x5F:
            func_00167188(parser, buf, name);
            StoreEntry12BBB0(db, 0x5C, HashStringCRC32(name), buf, 0x38);
            break;
        case 0x65:
        {
            char kind[0x80];
            f32 vol;
            ReadString1C2C78__9UnkParserPCcPc(parser, data_002878E0, name);
            ReadString1C2C78__9UnkParserPCcPc(parser, data_00287D58, buf);
            ReadString1C2C78__9UnkParserPCcPc(parser, data_00287D60, kind);
            if (!ReadFloat1C3270__9UnkParserPCcPf(parser, data_00287D68, &vol))
                vol = 1.0f;
            if (name[0] && buf[0])
            {
                if (!strcmp(kind, data_00287D78))
                    func_00141280__FiPCcif(HashStringCRC32(name), buf, 2, vol);
                else if (!strcmp(kind, data_00287D80))
                    func_00141280__FiPCcif(HashStringCRC32(name), buf, 3, vol);
            }
            break;
        }
        default:
            SkipKeyword1C2C10__9UnkParser(parser);
            break;
        }
    }
}

extern "C" {
void ReadFloat2_1C3390__FPcT0PfT2(void *, const char *, f32 *, f32 *);
void ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(void *, const char *, f32 *, f32 *, f32 *);
void ReadInt1C2D90__9UnkParserPCcPUc(void *, const char *, int *);
void ReadString1C2C78__9UnkParserPCcPc(void *, const char *, char *);
void func_00195810(void *);
void *memset(void *, int, unsigned int);
int strcmp(const char *, const char *);
char *strcpy(char *, const char *);
extern char data_00287640[];
extern char data_002878E0[];
extern char data_002878F0[];
extern u8 data_00287930;
extern char data_00287A08[];
extern char data_00287AC8[];
extern char data_00287AD8[];
extern char data_00287AE8[];
extern char data_00287AF0[];
extern char data_00287AF8[];
extern char data_00287B00[];
extern char data_00287B08[];
extern char data_00287B10[];
extern char data_00287B18[];
extern char data_00287B20[];
extern char data_00287B30[];
extern char data_00287B40[];
extern char data_00287B50[];
extern char data_00287B60[];
extern char data_00287B70[];
extern char data_00287B78[];
extern char data_00287B88[];
}

extern "C" void func_0012AB58(void *arg0_, void *arg1_, char *arg2) __asm__("ParseFountain12AB58");
extern "C" void func_0012AB58(void *arg0_, void *arg1_, char *arg2)
{
    char *arg0 = (char *)arg0_;
    char *arg1 = (char *)arg1_;
    int done = 0;
    char buf[0x100];
    ReadString1C2C78__9UnkParserPCcPc(arg0, data_002878E0, buf);
    func_00195810(arg1);
    strcpy(arg1, arg2);
    while (!done && !*(int *)(arg0 + 0x102C))
    {
        NextKeyword1C1D28__9UnkParserPC10UnkKeyword(arg0, data_0025DE30);
        switch (*(u32 *)(arg0 + 0x14))
        {
        case 0x5B:
            done = 1;
            break;
        case 0x58:
            buf[0] = data_00287930;
            memset(buf + 1, 0, 0xFF);
            ReadString1C2C78__9UnkParserPCcPc(arg0, data_002878E0, buf);
            *(int *)(arg1 + 0x180) = HashStringCRC32(buf);
            break;
        case 0x59:
        {
            int i0;
            f32 f0, f1, a[3], b[3], c[2], d[2], e0, e1;
            ReadInt1C2D90__9UnkParserPCcPUc(arg0, data_00287A08, &i0);
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_00287AC8, &f0);
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002878F0, &f1);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287AD8, &a[0], &a[1], &a[2]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287AE8, &b[0], &b[1], &b[2]);
            ReadFloat2_1C3390__FPcT0PfT2(arg0, data_00287AF0, &c[0], &c[1]);
            ReadFloat2_1C3390__FPcT0PfT2(arg0, data_00287AF8, &d[0], &d[1]);
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_00287B00, &e0);
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_00287B08, &e1);
            *(int *)(arg1 + 0x104) = i0;
            *(f32 *)(arg1 + 0x108) = f1;
            *(f32 *)(arg1 + 0x10C) = a[0]; *(f32 *)(arg1 + 0x110) = a[1]; *(f32 *)(arg1 + 0x114) = a[2];
            *(f32 *)(arg1 + 0x118) = b[0]; *(f32 *)(arg1 + 0x11C) = b[1]; *(f32 *)(arg1 + 0x120) = b[2];
            *(f32 *)(arg1 + 0x13C) = f0;
            *(f32 *)(arg1 + 0x170) = c[0]; *(f32 *)(arg1 + 0x174) = c[1];
            *(f32 *)(arg1 + 0x178) = d[0]; *(f32 *)(arg1 + 0x17C) = d[1];
            *(f32 *)(arg1 + 0x134) = e0; *(f32 *)(arg1 + 0x138) = e1;
            break;
        }
        case 0x5A:
        {
            f32 p[3], r, q0[3], q1[3], q2[3], q3[3];
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287B10, &p[0], &p[1], &p[2]);
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_00287B18, &r);
            ReadString1C2C78__9UnkParserPCcPc(arg0, data_00287B20, buf);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287B30, &q0[0], &q0[1], &q0[2]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287B40, &q1[0], &q1[1], &q1[2]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287B50, &q2[0], &q2[1], &q2[2]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_00287B60, &q3[0], &q3[1], &q3[2]);
            *(f32 *)(arg1 + 0x124) = p[0]; *(f32 *)(arg1 + 0x128) = p[1]; *(f32 *)(arg1 + 0x12C) = p[2];
            *(f32 *)(arg1 + 0x140) = q0[0]; *(f32 *)(arg1 + 0x144) = q0[1]; *(f32 *)(arg1 + 0x148) = q0[2];
            *(f32 *)(arg1 + 0x14C) = q1[0]; *(f32 *)(arg1 + 0x150) = q1[1]; *(f32 *)(arg1 + 0x154) = q1[2];
            *(f32 *)(arg1 + 0x158) = q2[0]; *(f32 *)(arg1 + 0x15C) = q2[1]; *(f32 *)(arg1 + 0x160) = q2[2];
            *(f32 *)(arg1 + 0x164) = q3[0]; *(f32 *)(arg1 + 0x168) = q3[1]; *(f32 *)(arg1 + 0x16C) = q3[2];
            *(f32 *)(arg1 + 0x130) = r;
            int flags = *(int *)(arg1 + 0x100) & ~0xC;
            if (!strcmp(buf, data_00287B70)) *(int *)(arg1 + 0x100) = flags;
            else if (!strcmp(buf, data_00287640)) *(int *)(arg1 + 0x100) = flags | 4;
            else if (!strcmp(buf, data_00287B78)) *(int *)(arg1 + 0x100) = flags | 8;
            else if (!strcmp(buf, data_00287B88)) *(int *)(arg1 + 0x100) = flags | 0xC;
            else *(int *)(arg1 + 0x100) = flags;
            break;
        }
        default:
            SkipKeyword1C2C10__9UnkParser(arg0);
            break;
        }
    }
}
#endif
