#include "common/types.h"

#include "common/libc.h"

void func_001BCAC0(int); // 0x001BCAC0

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

    void Method129CD8();  // 0x00129CD8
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

void func_001BCAC0(int); // 0x001BCAC0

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
void func_00126138(int);                      // 0x00126138
void func_00199030();                         // 0x00199030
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

void func_00128678(int unused, UnkObj128678 *arg1)
{
    arg1->mField0C->Method129CD8();
    arg1->mField10->Destroy();
    arg1->mField14->Destroy1BEC48();
    func_00126138(0x2710);
    func_00199030();
    func_001BBC50();
}

void DestroyWorldDb1286C8()
{
    if (gWorldDb25DD40 != 0)
    {
        func_001BCAC0(((UnkGlobal1286C8 *)gWorldDb25DD40)->mField18);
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

void func_001BDEB0(int, int, int *, int); // 0x001BDEB0

void func_00128730(const char *arg0, int arg1)
{
    int sp0 = arg1;
    if (gWorldDb25DD40 != 0)
    {
        int h = HashStringCRC32(arg0);
        func_001BDEB0(gWorldDb25DD40->mField14, h, &sp0, 4);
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
    f32 nx = x + (f32)((rand() % 101) - 50) * 0.004f;
    f32 dz = (f32)((rand() % 101) - 50) * 0.004f;
    u8 *p = arg0 + arg1 * 0x58;
    Vec3f *v = (Vec3f *)(p + 0xDBC);
    v->x = nx;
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

int *func_00129BB0(UnkObj129BB0 *arg0, int arg1)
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

void UnkObj129CD8::Method129CD8()
{
    func_001BCAC0(mField18);
}

int func_00198090(int);                // 0x00198090
void func_001983F0(int, void *, int);  // 0x001983F0
extern "C" void DrawUniverseDebugMenu129658();       // 0x00129658

void func_00129CF8(int arg0)
{
    int p = func_00198090(0);
    data_0025DE20 = p;
    func_001983F0(p, (void *)DrawUniverseDebugMenu129658, arg0);
}

void func_00129D40()
{
    SceneRootDestroy198210(data_0025DE20);
    data_0025DE20 = 0;
}

int func_00129D70(int arg0, const void *arg1, int arg2)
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
