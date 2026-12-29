#include "common/ftoi.h"
#include "common/types.h"

#include "common/libc.h"

#include "game/GL.h"

#include "game/Parser.h"

#include "game/UnkCommon.h"

void EndTask1BCAC0(int);    // 0x001BCAC0
void MemFree1BD978(void *); // 0x001BD978
int IsState31BFAC0(int);    // 0x001BFAC0

void PhysicsRelease1F3A70(void *); // 0x001F3A70

// UnkObj1804E8 (0x001804E8..0x00180558, just before ScootCtrl): no RTTI; a float and two physics
// objects that Destroy releases.
struct UnkObj1804E8
{
    f32 mField00;    // 0x0
    void *mPhys04;   // 0x4
    void *mPhys08;   // 0x8

    void Destroy();          // 0x001804E8
    void SubField00(f32 v);  // 0x00180548
    f32 GetField00();        // 0x00180558
};

// UnkObj180EA8 (0x00180EA8): no RTTI; its layout is the fields these methods use.
struct UnkObj180EA8
{
    char field_0x0[0x4C];
    void *mField4C;       // 0x4C

    void Destroy180EA8();  // 0x00180EA8
};

// Resource182AC8 (0x00182AC8): no RTTI; its layout is the fields these methods use.
struct Resource182AC8
{
    char field_0x0[0x10];
    int mField10;                // 0x10
    char field_0x14[0x80];
    int *mField94;               // 0x94

    int *GetFontByCrc182AC8(int arg1); // 0x00182AC8
};

// UnkObj182CD0 (0x00182CD0): no RTTI; its layout is the fields these methods use.
struct UnkObj182CD0
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    void Method182CD0(); // 0x00182CD0
};

// UnkObj1832A0 (0x001832A0): no RTTI; its layout is the fields these methods use.
struct UnkObj1832A0
{
    char field_0x0[0x444];
    int mField444;         // 0x444

    int GetField444();     // 0x001832A0
};

// UnkObj183480 (0x00183480..0x00183578): no RTTI; its layout is the fields these methods use.
struct UnkObj183480
{
    char field_0x0[0x4];
    int mField4;         // 0x4
    int mField8;         // 0x8

    void EndOwnTask183480(); // 0x00183480
    int GetField8();     // 0x00183578
};

struct UnkObj1835A8
{
    int mType00;        // 0x00
    char pad04[0x30];
    int mSub34;         // 0x34: a sub-object (size unknown)
};

struct UnkBox1810C8
{
    Vec3f mMin; // 0x00
    Vec3f mMax; // 0x0C
};

struct StreamReq1BFAF0
{
    int GetSize08(); // 0x001BFAF8
};

struct UnkObj182B80
{
    char pad00[0x08];
    StreamReq1BFAF0 *mField08; // 0x08
    int mField0C;           // 0x0C
    int mField10;           // 0x10
    char pad14[0x0C];
    u8 mSub20[4];           // 0x20
};

struct AssetBundle1B9
{
    int FindInTable0(int);                             // 0x001B97C0
    int FindInTable3(int);                             // 0x001B9888
    int FindInTable5(int);                             // 0x001B9838
    int FindInTable8(int);                             // 0x001B9810
    int FindInTable(int idx, int a);               // 0x001B9748
    int FindInTableEx(int idx, int a, int b, int c); // 0x001B9780
};

struct Resource182A68
{
    char pad00[0x10];
    int mField10;         // 0x10
    char pad14[0x80];
    AssetBundle1B9 *mScene94; // 0x94
};

void func_001BF820(int, void *, void *); // 0x001BF820

struct UnkObj182CA8
{
    char pad00[0x8];
    int mField08;  // 0x08
    int mField0C;  // 0x0C
    int mField10;  // 0x10
    int mField14;  // 0x14
};

void ResetFourArrays185578(int); // 0x00185578

struct UnkObj180198
{
    char pad00[0x20C];
    int mField20C; // 0x20C
};

struct ModelData1B7
{
    static void FixupPointers1B7B08(); // 0x001B7B08
};

void ListRemove1BD360(void *);           // 0x001BD360
void AssetBundleDestroy1B93D0(void *);           // 0x001B93D0
struct Font1BAB90;

void FontDestroy1BAB90(Font1BAB90 *);   // 0x001BAB90
void MemFree1BD978(void *);           // 0x001BD978

struct Resource1829B8
{
    int mNext00;     // 0x00
    int mPrev04;     // 0x04
    char pad08[0x06];
    u16 mRefCount0E;       // 0x0E
    int mKind10;      // 0x10
    char pad14[0x80];
    void *mData94;    // 0x94
};

struct UnkElem183BA0
{
    int mField00; // 0x00
    int mField04; // 0x04
};

UnkElem183BA0 *GetElemAddr1B0EF8(void *, u32); // 0x001B0EF8

struct UnkObj183BA0
{
    char pad00[0x34];
    u16 mCount34; // 0x34
};

void func_001BEFA0(void *, int, int); // 0x001BEFA0

struct AssetBundle182B40
{
    char pad00[0x0C];
    void *mArr0C[1]; // 0x0C
};

void CloseFileRequest1BFB00(int); // 0x001BFB00

struct UnkObj182BC8
{
    char pad00[0x08];
    int mField08; // 0x08
    char pad0C[0x0C];
    int mField18; // 0x18
    int mField1C; // 0x1C
};

int ParseSwitchCommand181B18(const char *);   // 0x00181B18
int KindFromHash12E848(int);            // 0x0012E848
extern UnkKeyword data_002635B0[]; // 0x002635B0

struct ActionObjEntry
{
    u32 mNameCRC00; // 0x00
    int mCmd04;     // 0x04
    f32 mData08;    // 0x08
    int mStage0C;   // 0x0C
};

struct ActionCallEntry
{
    u32 mNameCRC00; // 0x00
    int mStage04;   // 0x04
};

struct ActionDesc
{
    char mName00[0x20];          // 0x00
    s16 mType20;                 // 0x20
    char pad22[0x02];
    int mNumStages24;            // 0x24
    u16 mNumObjs28;              // 0x28
    u16 mNumCalls2A;             // 0x2A
    ActionObjEntry mObjs2C[42];  // 0x2C (to 0x2CC)
    char pad2CC[0x20];
    ActionCallEntry mCalls2EC[1]; // 0x2EC
};

struct UnkObj182F88
{
    char pad00[0x440];
    int mField440; // 0x440
    int mField444; // 0x444
};

extern "C" int func_0012CCB0__10AI_VehiclePv(int, int);        // 0x0012CCB0
int FindInAllTablesByName12CD20(int, const char *);                           // 0x0012CD20
extern "C" int GetTableCount12CE38__FP12UnkObj12CE38i(int, int);      // 0x0012CE38

void func_00182F88(UnkObj182F88 *arg0, int arg1)
{
    if (func_0012CCB0__10AI_VehiclePv(arg0->mField440, arg1) == 0)
        func_0012CCB0__10AI_VehiclePv(arg0->mField444, arg1);
}

struct UnkObj1820C0
{
    char pad00[0x20];
    s16 mField20;
    char pad22[0x06];
    s16 mField28;
    s16 mField2A;

    void Init1820C0(const char *name, int v); // 0x001820C0
};

struct UnkObj180520Inner
{
    char pad00[0xB0];
    f32 mFieldB0; // 0xB0
    f32 mFieldB4; // 0xB4
    f32 mFieldB8; // 0xB8
};

struct UnkObj180520Src
{
    char pad00[0x9C];
    UnkObj180520Inner *mField9C; // 0x9C
};

struct UnkObj180520
{
    char pad00[0x04];
    UnkObj180520Src *mField04; // 0x04
};

struct AssetTable1BEAD0
{
    int GetCount08(); // 0x001BEAD0
};

struct Resource182AF8
{
    char pad00[0x10];
    int mField10;                  // 0x10
    char pad14[0x80];
    struct AssetBundle182AF8 *mField94; // 0x94
};

struct AssetBundle182AF8
{
    char pad00[0x0C];
    AssetTable1BEAD0 *mArr0C[1]; // 0x0C
};

int CalcHoldBonus125718(f32, int); // 0x00125718

struct UnkObj185FD8Out
{
    f32 mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

struct UnkObj185FD8
{
    char pad00[0x2A4];
    f32 mField2A4; // 0x2A4
    char pad2A8[0x04];
    int mField2AC; // 0x2AC
    int mField2B0; // 0x2B0
};

// NON_MATCHING: 2 of 26 differ: the game loads $f12 before $a0 for the call. Tried float local before the test, after the stores, barrier, do-while around stores.

void DeleteTexture19A618(int arg0);

void DestroySoundByCRC141220(int arg0);

void RemoveDuplicateTrackKeys1AEC78(float);

struct AnimModel
{
    void Action1B88F0(); // 0x0011A4D0
    void Action1B8908(); // 0x0011A4F0
};

class SoundEffect
{
public:
    void Release141A18();
};

void func_0011A590(void *);

void func_00185918(void *);

struct Obj180130A
{
    char pad00[4];
    unsigned int mField04;
};

struct Obj180130B
{
    char pad00[0x1A0];
    AnimModel *mField1A0;
    char pad1A4[0x7C];
    int mField220;
    char pad224[0x134];
    SoundEffect *mField358;
    char pad35C[0x1A4];
    void *mField500;
};

int GetTableCount12CE38(int, int);

int GetTableDataAt12CE68(int, int, int);

int CopyAssetTableEntries12CDA0(int, int, int, int);

#include "common/libc.h"

#include "game/Parser.h"

struct UnkTableEntry183A70
{
    int mIdx;
    int mVal;
};

extern UnkTableEntry183A70 data_002A4D18[];

extern UnkTableEntry183A70 data_002A4CA8[];

struct UnkObj1BDC18;

struct UnkObj12CAD0;

void RingReset1BDC18(UnkObj1BDC18 *, int); // 0x001BDC18
void ResetLevelTable12CB58(UnkObj12CAD0 *);      // 0x0012CB58

void func_00180130(Obj180130A *arg0, Obj180130B *arg1)
{
    do { arg0->mField04 = arg0->mField04 & 0xFFFDFFFF; } while (0);
    arg1->mField220 = -1;
    arg1->mField1A0->Action1B88F0();
    arg1->mField1A0->Action1B8908();
    func_0011A590(arg1->mField1A0);
    func_00185918(arg1->mField500);
    arg1->mField358->Release141A18();
}

void ResetFourArrays180198(int unused, UnkObj180198 *arg1)
{
    ResetFourArrays185578(arg1->mField20C);
}

void UnkObj1804E8::Destroy()
{
    PhysicsRelease1F3A70(mPhys08);
    PhysicsRelease1F3A70(mPhys04);
    MemFree1BD978(this);
}

void GetVelocity180520(UnkObj180520 *arg0, Vec3f *arg1)
{
    do {
    UnkObj180520Inner *t = arg0->mField04->mField9C;
    arg1->x = t->mFieldB0;
    arg1->y = t->mFieldB4;
    arg1->z = t->mFieldB8;
    } while (0);
}

void UnkObj1804E8::SubField00(f32 v)
{
    mField00 -= v;
}

f32 UnkObj1804E8::GetField00()
{
    return mField00;
}

void UnkObj180EA8::Destroy180EA8()
{
    MemFree1BD978(mField4C);
    MemFree1BD978(this);
}

// Functions of 0x00180000..0x00183FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void LoadSound141148(int, int); // 0x00141148
void UploadTexture19A370();         // 0x0019A370
f32 Sin1B1910(f32);           // 0x001B1910
f32 Cos1B19E8(f32);           // 0x001B19E8

int GetPtr30_180ED8(int arg0)
{
    return arg0 + 0x30;
}

int GetPtr50_180EE0(int arg0)
{
    return arg0 + 0x50;
}

void Nop180EE8()
{
}

void DrawDebugBox180EF0(f32 x, f32 y, f32 z)
{
    f32 x0 = x * -0.5f;
    f32 y0 = y * -0.5f;
    f32 z0 = z * -0.5f;
    glColor3f(1.0f, 0.0f, 0.0f);
    f32 x1 = x0 + x;
    f32 y1 = y0 + y;
    f32 z1 = z0 + z;
    glBegin(3);
    glVertex3f(x0, y0, z0);
    glVertex3f(x1, y0, z0);
    glVertex3f(x1, y0, z1);
    glVertex3f(x0, y0, z1);
    glVertex3f(x0, y0, z0);
    glEnd();
    glBegin(3);
    glVertex3f(x0, y1, z0);
    glVertex3f(x1, y1, z0);
    glVertex3f(x1, y1, z1);
    glVertex3f(x0, y1, z1);
    glVertex3f(x0, y1, z0);
    glEnd();
    glBegin(1);
    glVertex3f(x0, y0, z0);
    glVertex3f(x0, y1, z0);
    glVertex3f(x1, y0, z0);
    glVertex3f(x1, y1, z0);
    glVertex3f(x1, y0, z1);
    glVertex3f(x1, y1, z1);
    glVertex3f(x0, y0, z1);
    glVertex3f(x0, y1, z1);
    glEnd();
}

// Draws a wireframe axis-aligned bounding box (min/max).
void DrawWireBox1810C8(UnkBox1810C8 *box)
{
    glBegin(3);
    Vec3f *max = &box->mMax;
    glVertex3f(box->mMin.x, box->mMin.y, box->mMin.z);
    glVertex3f(box->mMax.x, box->mMin.y, box->mMin.z);
    glVertex3f(box->mMax.x, box->mMin.y, max->z);
    glVertex3f(box->mMin.x, box->mMin.y, max->z);
    glVertex3f(box->mMin.x, box->mMin.y, box->mMin.z);
    glEnd();
    glBegin(3);
    glVertex3f(box->mMin.x, max->y, box->mMin.z);
    glVertex3f(box->mMax.x, max->y, box->mMin.z);
    glVertex3f(box->mMax.x, max->y, max->z);
    glVertex3f(box->mMin.x, max->y, max->z);
    glVertex3f(box->mMin.x, max->y, box->mMin.z);
    glEnd();
    glBegin(1);
    glVertex3f(box->mMin.x, box->mMin.y, box->mMin.z);
    glVertex3f(box->mMin.x, max->y, box->mMin.z);
    glVertex3f(box->mMax.x, box->mMin.y, box->mMin.z);
    glVertex3f(box->mMax.x, max->y, box->mMin.z);
    glVertex3f(box->mMax.x, box->mMin.y, max->z);
    glVertex3f(box->mMax.x, max->y, max->z);
    glVertex3f(box->mMin.x, box->mMin.y, max->z);
    glVertex3f(box->mMin.x, max->y, max->z);
    glEnd();
}

// Draws a wireframe sphere as three orthogonal circles.
void DrawWireSphere181800(f32 x, f32 y, f32 z, f32 r, f32 segs)
{
    if (segs <= 0.1f)
        segs = 0.1f;
    glBegin(3);
    f32 a = 0.0f;
    do
    {
        glVertex3f(x + r * Cos1B19E8(a), y, z + r * Sin1B1910(a));
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    a = 0.0f;
    do
    {
        glVertex3f(x + r * Cos1B19E8(a), y + r * Sin1B1910(a), z);
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    a = 0.0f;
    do
    {
        glVertex3f(x, y + r * Sin1B1910(a), z + r * Cos1B19E8(a));
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    glEnd();
}

int ActionDesc_ParseXML(ActionDesc *desc, const char *name, UnkParser *parser)
{
    char typeStr[0x100];
    char objName[0x100];
    char cmdStr[0x100];
    char dataStr[0x100];
    f32 dataVal;
    int hasStages;

    parser->ReadString1C2C78("name", (char *)name);
    parser->ReadString1C2C78("type", typeStr);

    s16 type;
    if (strcmp(typeStr, "startup") == 0)
        type = 1;
    else if (strcmp(typeStr, "trigger") == 0)
        type = 2;
    else if (strcmp(typeStr, "once") == 0)
        type = 3;
    else
        type = 0;

    hasStages = 0;
    strncpy(desc->mName00, name, 0x20);
    int stage = 0;
    desc->mType20 = type;
    desc->mNumObjs28 = 0;
    desc->mNumCalls2A = 0;
    int done = 0;

    while (!parser->mEof102C && !done)
    {
        parser->NextKeyword1C1D28(data_002635B0);
        switch (parser->mToken14)
        {
        case 2: // "stage"
            hasStages = 1;
            break;
        case 3: // "objects"
            break;
        case 6:
            stage++;
            break;
        case 4:
            parser->ReadString1C2C78("name", objName);
            parser->ReadString1C2C78("cmd", cmdStr);
            parser->ReadFloat1C3270("data", &dataVal);
            if (strlen(objName) != 0 && strlen(cmdStr) != 0)
            {
                int cmd = ParseSwitchCommand181B18(cmdStr);
                if (cmd == 0x13)
                {
                    parser->ReadString1C2C78("data", dataStr);
                    dataVal = (f32)KindFromHash12E848(HashStringCRC32(dataStr));
                }
                u32 crc = HashStringCRC32(objName);
                ActionObjEntry *e = &desc->mObjs2C[desc->mNumObjs28++];
                e->mNameCRC00 = crc;
                e->mCmd04 = cmd;
                e->mData08 = dataVal;
                e->mStage0C = stage;
            }
            else
            {
                if (strlen(objName) == 0)
                    printf("error : ActionDesc_ParseXML() : Action '%s', object has no name\n", name);
                if (strlen(cmdStr) == 0)
                    printf("error : ActionDesc_ParseXML() : Action '%s', object '%s', has no command\n", name, objName);
            }
            break;
        case 5:
            parser->ReadString1C2C78("name", objName);
            if (strlen(objName) != 0)
            {
                desc->mCalls2EC[desc->mNumCalls2A].mStage04 = stage;
                u32 crc = HashStringCRC32(objName);
                desc->mCalls2EC[desc->mNumCalls2A++].mNameCRC00 = crc;
            }
            else
            {
                printf("error : ActionDesc_ParseXML() : Action '%s', call has no name\n", name);
            }
            break;
        case 7:
            done = 1;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }

    int ok = 1;
    if (hasStages != 0)
    {
        desc->mNumStages24 = stage;
        if (stage == 0)
        {
            ok = 0;
            printf("error : ActionDesc_ParseXML() : Action '%s' has stages messed up\n", name);
        }
    }
    else
    {
        desc->mNumStages24 = 1;
    }
    return ok;
}

void UnkObj1820C0::Init1820C0(const char *name, int v)
{
    strncpy((char *)this, name, 0x20);
    mField20 = v;
    mField28 = 0;
    mField2A = 0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void SetFirstWord1821A0(int *arg0, int arg1)
{
    *arg0 = arg1;
}

int func_00128780(const char *); // 0x00128780

int EventDescParseXML1821A8(int *arg0, char *arg1, UnkParser *arg2)
{
    char sp0[0x100];
    int ret = 0;
    arg2->ReadString1C2C78("name", arg1);
    arg2->ReadString1C2C78("function", sp0);
    if (strlen(arg1) != 0 && strlen(sp0) != 0)
    {
        ret = 1;
        *arg0 = func_00128780(sp0);
    }
    else
    {
        printf("error : EventDesc_ParseXML() : Event '%s' needs function name\n", arg1);
    }
    return ret;
}

void ResourceRelease1829B8(Resource1829B8 *arg0, void (*arg1)(void *, int), int arg2)
{
    if (--arg0->mRefCount0E == 0 || arg2 != 0)
    {
        if (arg0->mNext00 != 0 || arg0->mPrev04 != 0)
        {
            ListRemove1BD360(arg0);
        }
        if (arg0->mKind10 == 0)
        {
            if (arg1 != 0)
                arg1(arg0->mData94, 0);
            AssetBundleDestroy1B93D0(arg0->mData94);
        }
        if (arg0->mKind10 == 1)
        {
            FontDestroy1BAB90((Font1BAB90 *)arg0->mData94);
        }
        MemFree1BD978(arg0);
    }
}

int ResourceFindInTable182A68(Resource182A68 *arg0, int idx, int a)
{
    int ret = 0;
    if (arg0->mField10 == 0)
        ret = arg0->mScene94->FindInTable(idx, a);
    return ret;
}

int ResourceFindInTableEx182A98(Resource182A68 *arg0, int idx, int a, int b, int c)
{
    int ret = 0;
    if (arg0->mField10 == 0)
        ret = arg0->mScene94->FindInTableEx(idx, a, b, c);
    return ret;
}

int *Resource182AC8::GetFontByCrc182AC8(int arg1)
{
    int *temp_v1;
    int *var_a1;

    var_a1 = NULL;
    if (mField10 == 1)
    {
        temp_v1 = mField94;
        var_a1 = ((arg1 ^ *temp_v1) == 0) ? temp_v1 : NULL;
    }
    return var_a1;
}

int ResourceGetTableCount182AF8(Resource182AF8 *arg0, int arg1)
{
    int result = 0;
    if (arg0->mField10 == 0)
    {
        AssetTable1BEAD0 *obj = arg0->mField94->mArr0C[arg1];
        if (obj != 0)
            result = obj->GetCount08();
    }
    return result;
}

void func_00182B40(Resource1829B8 *arg0, int arg1, int arg2, int arg3)
{
    if (arg0->mKind10 == 0)
    {
        void *p = ((AssetBundle182B40 *)arg0->mData94)->mArr0C[arg1];
        if (p != 0)
            func_001BEFA0(p, arg2, arg3);
    }
}

StreamReq1BFAF0 *OpenFileRequest1BF6E8(void *); // 0x001BF6E8

int OpenStream182B80(UnkObj182B80 *arg0)
{
    StreamReq1BFAF0 *p = OpenFileRequest1BF6E8(arg0->mSub20);
    arg0->mField08 = p;
    arg0->mField0C = p->GetSize08();
    arg0->mField10 = 0;
    return arg0->mField08 != 0;
}

void CloseStream182BC8(UnkObj182BC8 *arg0)
{
    CloseFileRequest1BFB00(arg0->mField08);
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField08 = 0;
}

void func_00182CA8(UnkObj182CA8 *arg0)
{
    func_001BF820(arg0->mField08, &arg0->mField14, &arg0->mField0C);
}

void UnkObj182CD0::Method182CD0()
{
    IsState31BFAC0(mField8);
}

void FindInEitherBundle182FD0(UnkObj182F88 *arg0, const char *arg1)
{
    if (FindInAllTablesByName12CD20(arg0->mField440, arg1) == 0)
        FindInAllTablesByName12CD20(arg0->mField444, arg1);
}

int CopyEntriesFromBothTables183018(int arg0, int arg1, int arg2, int arg3)
{
    int n = CopyAssetTableEntries12CDA0(*(int *)(arg0 + 0x440), arg1, arg2, arg3);
    int m = 0;
    if (n < arg3)
    {
        m = CopyAssetTableEntries12CDA0(*(int *)(arg0 + 0x444), arg1, arg2 + n * 4, arg3 - n);
    }
    return n + m;
}

int CountInBothBundles1830A0(UnkObj182F88 *arg0, int arg1)
{
    int a = GetTableCount12CE38__FP12UnkObj12CE38i(arg0->mField440, arg1);
    return a + GetTableCount12CE38__FP12UnkObj12CE38i(arg0->mField444, arg1);
}

void func_001830F0(int arg0, int arg1, int arg2)
{
    if (GetTableDataAt12CE68(*(int *)(arg0 + 0x440), arg1, arg2) == 0)
    {
        GetTableDataAt12CE68(*(int *)(arg0 + 0x444), arg1, (arg2 - GetTableCount12CE38(*(int *)(arg0 + 0x440), arg1)) + 1);
    }
}

int UnkObj1832A0::GetField444()
{
    return mField444;
}

void ReleaseResourcesByTag1832A8(int arg0, int arg1)
{
    Resource1829B8 *cur = *(Resource1829B8 **)(arg0 + 0x434);
    Resource1829B8 *next = (Resource1829B8 *)cur->mNext00;
    while (next != 0)
    {
        int tag = *(int *)((char *)cur + 8);
        if ((arg1 == 0 && tag != 0x2710) || tag == arg1)
        {
            void (*cb)(void *, int) = *(void (**)(void *, int))(arg0 + 0x44C);
            int force = (arg1 == 0);
            if (--cur->mRefCount0E == 0 || force != 0)
            {
                if (cur->mNext00 != 0 || cur->mPrev04 != 0)
                {
                    ListRemove1BD360(cur);
                }
                if (cur->mKind10 == 0)
                {
                    if (cb != 0)
                    {
                        cb(cur->mData94, 0);
                    }
                    AssetBundleDestroy1B93D0(cur->mData94);
                }
                if (cur->mKind10 == 1)
                {
                    FontDestroy1BAB90((Font1BAB90 *)cur->mData94);
                }
                MemFree1BD978(cur);
            }
        }
        cur = next;
        next = (Resource1829B8 *)next->mNext00;
    }
    if (arg1 == 0)
    {
        u32 *obj = *(u32 **)(arg0 + 0x10);
        u32 val = *(u32 *)(arg0 + 8);
        u32 limit = *obj;
        *(int *)(arg0 + 0xC) = 0;
        if (val < limit)
            limit = val;
        u32 rem = val - limit;
        *(u32 *)(arg0 + 8) = rem;
        ((void (*)(void *))RingReset1BDC18)(obj);
        ResetLevelTable12CB58(*(UnkObj12CAD0 **)(arg0 + 0x440));
    }
}

void UnkObj183480::EndOwnTask183480()
{
    EndTask1BCAC0(mField4);
}

int UnkObj183480::GetField8()
{
    return mField8;
}

// The sub-object at +0x34 when the type at +0x00 is 2 or 3, else null.
void *GetSub34IfType2Or3_1835A8(UnkObj1835A8 *obj)
{
    if ((u32)(obj->mType00 - 2) < 2U)
    {
        return &obj->mSub34;
    }
    return 0;
}

int GetFirstWord1835D0(int *arg0)
{
    return *arg0;
}

int func_00183A68()
{
    return 1;
}

void ForEachTableEntryA_183A70(char *arg0)
{
    void **arr = (void **)(arg0 + 0xC);
    u32 i;
    for (i = 0; i < 0xE; i++)
    {
        int a1 = data_002A4CA8[i].mVal;
        int off = data_002A4CA8[i].mIdx * 4;
        void *v = *(void **)((char *)arr + off);
        if (a1 != 0 && v != 0)
            func_001BEFA0(v, a1, (int)arg0);
    }
}

void ForEachTableEntryB_183AF8(char *arg0)
{
    void **arr = (void **)(arg0 + 0xC);
    u32 i;
    for (i = 0; i < 0xC; i++)
    {
        int a1 = data_002A4D18[i].mVal;
        int off = data_002A4D18[i].mIdx * 4;
        void *v = *(void **)((char *)arr + off);
        if (a1 != 0 && v != 0)
            func_001BEFA0(v, a1, (int)arg0);
    }
}

int UploadTextureStep183B80()
{
    UploadTexture19A370();
    return 1;
}

int ResolveElementRefs183BA0(UnkObj183BA0 *arg0, int unused1, int unused2, AssetBundle1B9 *arg3)
{
    for (u32 i = 0; i < arg0->mCount34; i++)
    {
        UnkElem183BA0 *elem = GetElemAddr1B0EF8(arg0, i);
        elem->mField04 = arg3->FindInTable0(elem->mField04);
    }
    return 1;
}

int DeleteTextureResource183C20(int arg0, int arg1)
{
    DeleteTexture19A618(arg1);
    return 1;
}

int LoadSoundResource183C40(int arg0, int arg1)
{
    LoadSound141148(arg1, arg0);
    return 1;
}

int DestroySoundResource183C68(int arg0, int arg1)
{
    DestroySoundByCRC141220(arg1);
    return 1;
}

int Return1_183C88()
{
    return 1;
}

int RemoveDuplicateKeysStep183C90()
{
    RemoveDuplicateTrackKeys1AEC78(0.0f);
    return 1;
}

int FixupModelResource183CB8()
{
    ModelData1B7::FixupPointers1B7B08();
    return 1;
}

int Return1_183D58()
{
    return 1;
}

int Return1_183E88()
{
    return 1;
}

// 0x00185FD8: keeps the longest hold: when the hold time at +0x2A4 beats the stored one, it stores it, the value at
// +0x2B0 and the points at +0x2AC plus CalcHoldBonus125718 of them (which takes the float first).
void UpdateBestHold185FD8(UnkObj185FD8 *arg0, UnkObj185FD8Out *arg1)
{
    if (arg1->mField00 < arg0->mField2A4)
    {
        arg1->mField00 = arg0->mField2A4;
        arg1->mField04 = arg0->mField2B0;
        arg1->mField08 = arg0->mField2AC + CalcHoldBonus125718(arg0->mField2A4, arg0->mField2AC);
    }
}

struct UnkObj1803C8
{
    f32 mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

struct UnkObjDef;
struct UnkObj1D5430 { char pad[0x170]; };
extern void *data_00259F30;
int func_00116560(UnkObjDef *, const Vec3f *, const Vec4f *, int);
void *CreateConstraintLocal1D5430(void *, UnkObj1D5430 *);
extern "C" {
int InitConstraintTemplate1D4410(UnkObj1D5430 *);
void func_001D4560(UnkObj1D5430 *, int, Vec3f *, Vec3f *, int, int, int, int);
}

UnkObj1803C8 *func_001803C8(UnkObjDef *arg0, const Vec3f *arg1, const Vec4f *arg2, const Vec3f *arg3, const Vec4f *arg4, int arg5, int arg6)
{
    UnkObj1803C8 *obj = (UnkObj1803C8 *)MemAlloc1BD958(0xC);
    if (obj != 0)
    {
        UnkObj1D5430 sp0;
        Vec3f sp170;
        Vec3f sp180;
        obj->mField00 = 1.0f;
        obj->mField04 = func_00116560(arg0, arg1, arg2, arg5);
        obj->mField08 = func_00116560(arg0, arg3, arg4, arg6);
        InitConstraintTemplate1D4410(&sp0);
        Vec3f *p2 = &sp180;
        *(int *)&sp170.x = 0;
        *(int *)&sp170.y = 0;
        *(int *)&sp170.z = 0;
        *(int *)&p2->x = 0;
        p2->y = 1.0f;
        *(int *)&sp180.z = 0;
        func_001D4560(&sp0, obj->mField08, &sp170, p2, 3, 2, obj->mField04, 0);
        CreateConstraintLocal1D5430(data_00259F30, &sp0);
    }
    return obj;
}

void strlwr(char *); // 0x00231B48
int OpenFileRequest1BF6E8(const char *); // 0x001BF6E8
void CloseFileRequest1BFB00(int); // 0x001BFB00

struct UnkObj182C00
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mField08;     // 0x08
    int mField0C;     // 0x0C
    int mField10;     // 0x10
    int mField14;     // 0x14
    int mField18;     // 0x18
    int mField1C;     // 0x1C
    char mName20[32]; // 0x20
};

#ifdef NON_MATCHING
// 0x00182C00: 3 instructions apart: the game returns $s3 (the 1) on both paths with no movz.
int func_00182C00(UnkObj182C00 *arg0, int arg1, const char *arg2, int arg3, int arg4)
{
    int ok = 1;
    arg0->mField04 = arg1;
    arg0->mField00 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField08 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = arg3;
    arg0->mField1C = arg4;
    strcpy(arg0->mName20, arg2);
    strlwr(arg0->mName20);
    StreamReq1BFAF0 *req = (StreamReq1BFAF0 *)OpenFileRequest1BF6E8(arg2);
    if (req)
    {
        arg0->mField0C = req->GetSize08();
        CloseFileRequest1BFB00((int)req);
    }
    if (!req)
        return ok;
    return ok;
}
#endif

struct UnkObj12CBA0;
void DestroyLevelTable12CBA0(UnkObj12CBA0 *); // 0x0012CBA0
void func_001BDCA0(void *);         // 0x001BDCA0

void func_00182398(void *arg0, char *arg1)
{
    if (*(int *)arg1 == 3)
    {
        char *sub = arg1 + 0x14;
        CloseFileRequest1BFB00(*(int *)(sub + 8));
        *(int *)(sub + 8) = 0;
        *(int *)(sub + 0x18) = 0;
    do { *(int *)(sub + 0x1C) = 0; } while (0);
    }

    Resource1829B8 *res = *(Resource1829B8 **)(arg1 + 0x434);
    for (Resource1829B8 *next = (Resource1829B8 *)res->mNext00; next != 0; res = next, next = (Resource1829B8 *)next->mNext00)
    {
        if (*(int *)((char *)res + 8) != 0x2710)
        {
            void (*cb)(void *, int) = *(void (**)(void *, int))(arg1 + 0x44C);
            res->mRefCount0E--;
            if (res->mNext00 != 0 || res->mPrev04 != 0)
            {
                ListRemove1BD360(res);
            }
            if (res->mKind10 == 0)
            {
                if (cb != 0)
                {
                    cb(res->mData94, 0);
                }
                AssetBundleDestroy1B93D0(res->mData94);
            }
            if (res->mKind10 == 1)
            {
                FontDestroy1BAB90((Font1BAB90 *)res->mData94);
            }
            MemFree1BD978(res);
        }
    }

    u32 *p10 = *(u32 **)(arg1 + 0x10);
    u32 n = *p10;
    *(int *)(arg1 + 0xC) = 0;
    if (*(u32 *)(arg1 + 8) < n)
    {
        n = *(u32 *)(arg1 + 8);
    }
    *(u32 *)(arg1 + 8) -= n;
    do { RingReset1BDC18((UnkObj1BDC18 *)p10, *(u32 *)(arg1 + 8)); } while (0);
    ResetLevelTable12CB58(*(UnkObj12CAD0 **)(arg1 + 0x440));
    func_001BDCA0(*(void **)(arg1 + 0x10));
    DestroyLevelTable12CBA0(*(UnkObj12CBA0 **)(arg1 + 0x440));
    DestroyLevelTable12CBA0(*(UnkObj12CBA0 **)(arg1 + 0x444));
    MemFree1BD978(arg1);
}

struct AnimClip1B7
{
    int GetCount48();                      // 0x001B7D50
    int GetEntry54(int idx);               // 0x001B7D58
    int GetEntry58(int idx);               // 0x001B7D68
    int GetField50();                      // 0x001B7D78
    void SetEntry54(int idx, int val);     // 0x001B7F48
    void SetEntry58(int idx, int val);     // 0x001B7F58
    void SetField50(int v);                // 0x001B7F90
};
struct AssetTable1BEAD8;
int AssetTableGetData1BEAD8(AssetTable1BEAD8 *, int, int *, int *); // 0x001BEAD8
void func_001B7F98(AnimClip1B7 *); // 0x001B7F98

int func_00183D60(AnimClip1B7 *arg0, int arg1, int arg2, char *arg3)
{
    if (*(AssetTable1BEAD8 **)(arg3 + 0x2C) != 0)
    {
        int id = 0;
        int f50 = arg0->GetField50();
        if (f50 != -1)
        {
            id = AssetTableGetData1BEAD8(*(AssetTable1BEAD8 **)(arg3 + 0x2C), f50, 0, 0);
        }
        arg0->SetField50(id);
        for (int i = 0; i < arg0->GetCount48(); i++)
        {
            int e54 = arg0->GetEntry54(i);
            id = 0;
            if (e54 != -1)
            {
                id = AssetTableGetData1BEAD8(*(AssetTable1BEAD8 **)(arg3 + 0x2C), e54, 0, 0);
            }
            arg0->SetEntry54(i, id);
            int e58 = arg0->GetEntry58(i);
            id = 0;
            if (e58 != -1)
            {
                id = AssetTableGetData1BEAD8(*(AssetTable1BEAD8 **)(arg3 + 0x2C), e58, 0, 0);
            }
            arg0->SetEntry58(i, id);
        }
    }
    func_001B7F98(arg0);
    return 1;
}

void Mat4x4TransformPoint1B3928(void *, f32 *, int);

void func_00180880(void *arg0Void, void *arg1Void, int arg2)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    ((void (*)(void *, void *, f32 *))Mat4x4TransformPoint1B3928)((void *)arg2, arg1Void, (f32 *)arg0);
    Vec3f *v = (Vec3f *)(arg0 + 0xC);
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    *(f32 *)(arg0 + 0x1C) = *(f32 *)(arg1 + 0x14) * 0.5f;
    *(f32 *)(arg0 + 0x18) = *(f32 *)(arg1 + 0x10) * 0.5f;
    u8 *dst = (u8 *)(arg0 + 0x23);
    f32 *src = (f32 *)(arg1 + 0x18);
    for (u32 i = 0; i < 4U; i++)
    {
        do
        {
            dst[i * 4 - 3] = (u8)(int)(src[i * 3 + 0] * 128.0f);
            dst[i * 4 - 2] = (u8)(int)(src[i * 3 + 1] * 128.0f);
        } while (0);
        dst[i * 4 - 1] = (u8)(int)(src[i * 3 + 2] * 128.0f);
        do
        {
            dst[i * 4] = 0x80;
        } while (0);
    }
}

struct LNode1BD260;
void ListAddTail1BD240(int, LNode1BD260 *);

struct Node183158
{
    int m0;
    int m4;
    int m8;
    s16 mC;
    u16 mE;
    int m10;
    char m14[0x80];
    int m94;
    void *operator new(u32 sz) throw() { return (void *)MemAlloc1BD958(sz); }
    Node183158(int a1, int a2, const char *a3)
    {
        m4 = 0;
        do { m0 = 0; } while (0);
        m8 = a1;
        mC = 0;
        m10 = 0;
        mE = 1;
        strncpy(m14, a3, 0x7F);
        m94 = a2;
    }
};

// 0x00183158
void AddResourceNode183158(int arg0, int arg1, int arg2, const char *arg3)
{
    Node183158 *v0 = new Node183158(arg1, arg2, arg3);
    if (v0 != 0)
    {
        ListAddTail1BD240(arg0 + 0x434, (LNode1BD260 *)v0);
    }
}

struct Node1831F8
{
    int m0;
    int m4;
    int m8;
    s16 mC;
    u16 mE;
    int m10;
    char m14[0x80];
    int m94;
    void *operator new(u32 sz) throw() { return (void *)MemAlloc1BD958(sz); }
    Node1831F8(int a1, int a2, const char *a3, int a4)
    {
        m4 = 0;
        do { m0 = 0; } while (0);
        m8 = a1;
        m10 = a4;
        mC = 0;
        strncpy(m14, a3, 0x7F);
        mE = a4;
        m94 = a2;
    }
};

#ifdef NON_MATCHING
// 0x001831F8: 9 of 41 differ: $s3 and $s4 swapped (the 1 passed to the constructor and arg2). Tried do/while around each store.
void func_001831F8(int arg0, int arg1, int arg2, const char *arg3)
{
    int one = 1;
    Node1831F8 *v0 = new Node1831F8(arg1, arg2, arg3, one);
    if (v0 != 0)
    {
        ListAddTail1BD240(arg0 + 0x434, (LNode1BD260 *)v0);
    }
}
#endif

int HasOnlyOneTable1835D8(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    int ret = 0;
    int used = 0;
    for (u32 i = 0; i < 0x11U; i++)
    {
        AssetTable1BEAD0 *a0 = ((AssetTable1BEAD0 **)(arg0 + 0xC))[i];
        if (a0 != 0)
            if (a0->GetCount08() > 0)
                used++;
    }
    if (used == 1)
    {
        if (*(int *)(arg0 + 0x44) != 0)
            ret = used;
    }
    return ret;
}

struct UnkObj182918
{
    int mField00;
    int mField04;
    int mField08;
    short mField0C;
    short mField0E;
    int mField10;
    char mName14[0x80];
    int mField94;
};

UnkObj182918 *CreateResource182918(int arg0, int arg1, int arg2, const char *arg3)
{
    UnkObj182918 *obj = (UnkObj182918 *)MemAlloc1BD958(0x98);
    if (obj != 0)
    {
        do {
            obj->mField04 = 0;
            obj->mField00 = 0;
        } while (0);
        obj->mField08 = arg0;
        obj->mField0C = 0;
        obj->mField10 = arg1;
        obj->mField0E = 1;
        strncpy(obj->mName14, arg3, 0x7F);
        if (arg1 == 0)
            obj->mField94 = arg2;
        else if (arg1 == 1)
            obj->mField94 = arg2;
    }
    return obj;
}

struct UnkObj1B91D8
{
    u16 GetField2(); // 0x001B91D8
};

struct UnkElem1B9260
{
    char pad00[0x40];
    int mField40; // 0x40
};

UnkElem1B9260 *GetElemAddr1B9260(int, int); // 0x001B9260

int ResolveTable3Refs183CD8(UnkObj1B91D8 *arg0, int unused1, int unused2, AssetBundle1B9 *arg3)
{
    int i = 0;
    while (i < arg0->GetField2())
    {
        UnkElem1B9260 *elem = GetElemAddr1B9260((int)arg0, i);
        i++;
        elem->mField40 = arg3->FindInTable3(elem->mField40);
    }
    return 1;
}

int Action182F88(int);                         // 0x001264F0
void *SkipStreamEntry1B0310(void *);           // 0x001B0310
void Mat4x4FromQuat1B3BE8(void *, void *, void *);    // 0x001B3BE8
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, int);        // 0x001B39A8

struct UnkElem183670
{
    int mField00;
    Vec3f mPos04;
    Vec3f mPos10;
    Vec3f mPos1C;
    Vec3f mPos28;
};

int func_00183670(char *arg0, int unused1, int unused2, AssetBundle1B9 *arg3)
{
    *(int *)(arg0 + 0x14) = Action182F88(*(int *)(arg0 + 0x14));
    u32 end = (u32)(arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60));
    u32 cur = (u32)(arg0 + 0x60);
    if (cur < end)
    {
        do
        {
            switch (*(u32 *)cur)
            {
            case 0:
            case 1:
                *(int *)(cur + 8) = arg3->FindInTable3(*(int *)(cur + 8));
                break;
            case 2:
                *(int *)(cur + 8) = arg3->FindInTable5(*(int *)(cur + 8));
                break;
            case 7:
            {
                int *p = (int *)(cur + 8);
                p[2] = arg3->FindInTable5(p[2]);
                p[1] = arg3->FindInTable3(p[1]);
                break;
            }
            }
            cur = (u32)SkipStreamEntry1B0310((void *)cur);
        } while (cur < end);
    }
    if (*(int *)(arg0 + 4) == 3)
    {
        int t = KindFromHash12E848(*(int *)(arg0 + 8));
        if (t == 0xC || t == 0xA || t == 0xB)
        {
            u8 *trk = (u8 *)arg3->FindInTable8(*(int *)(arg0 + 0));
            if (trk != 0)
            {
                Mat4x4f sp0;
                Mat4x4FromQuat1B3BE8(&sp0, arg0 + 0x24, arg0 + 0x18);
                for (u32 i = 0; i < *(u16 *)(trk + 0xC); i++)
                {
                    UnkElem183670 *e = (UnkElem183670 *)(trk + (i * trk[1] * 4 + 0x10));
                    Vec3f tmp;
                    Vec3f *p1 = &e->mPos04;
                    Vec3f *p2 = &e->mPos10;
                    Vec3f *p3 = &e->mPos1C;
                    Vec3f *p4 = &e->mPos28;
                    ((void (*)(void *, void *, Vec3f *))Mat4x4TransformPoint1B3928)(&sp0, p1, &tmp);
                    p1->x = tmp.x;
                    p1->y = tmp.y;
                    p1->z = tmp.z;
                    ((void (*)(void *, void *, Vec3f *))Mat4x4TransformPoint1B3928)(&sp0, p2, &tmp);
                    p2->x = tmp.x;
                    p2->y = tmp.y;
                    p2->z = tmp.z;
                    ((void (*)(void *, void *, Vec3f *))Mat4x4TransformPoint1B3928)(&sp0, p3, &tmp);
                    p3->x = tmp.x;
                    p3->y = tmp.y;
                    p3->z = tmp.z;
                    ((void (*)(void *, void *, Vec3f *))Mat4x4RotateVec1B39A8)(&sp0, p4, &tmp);
                    p4->x = tmp.x;
                    p4->y = tmp.y;
                    p4->z = tmp.z;
                }
            }
        }
    }
    return 1;
}

struct Entry2635E8
{
    char name[0x40];
    u16 id;
    u16 pad;
};

extern "C" {
char *GetTrickName125940__Fi(int);
char *GetText151D40__FUs(u16);
void ReadString1C2C78__9UnkParserPCcPc(void *, const char *, char *);
void ReadInt1C2D90__9UnkParserPCcPUc(void *, const char *, int *);
extern Entry2635E8 data_002635E8[];
}

int RetainResourceByName1833F8(char *arg0, char *arg1)
{
    int ret = 0;
    char *s0 = *(char **)(arg0 + 0x434);
    while (1)
    {
        char *s1 = *(char **)s0;
        if (s1 == 0)
            break;
        if (*(int *)(s0 + 8) == *(int *)(arg1 + 4) && strcmp(s0 + 0x14, arg1 + 0x20) == 0)
        {
            ret = ++(*(u16 *)(s0 + 0xE));
            break;
        }
        s0 = s1;
    }
    return ret;
}

void QueueEntry182100(void *arg0, int arg1, int arg2, int arg3, f32 fparg0)
{
    struct Elem { int a; int b; f32 c; int d; };
    Elem *e = &((Elem *)((char *)arg0 + 0x2C))[(*(u16 *)((char *)arg0 + 0x28))++];
    e->d = arg1;
    do { e->a = arg2; } while (0);
    e->b = arg3;
    e->c = fparg0;
}

int CreateLevelTable12CAD0(int);              // 0x0012CAD0
void *func_001BC9D0(void *, int);    // 0x001BC9D0
void func_001BD228(void *);          // 0x001BD228
int func_001BDC30(int, int);         // 0x001BDC30
void func_00182398(void *, char *);  // 0x00182398
void func_001824F8(void);            // 0x001824F8
extern "C" int GetSize08__15StreamReq1BFAF0(void *); // 0x001BFAF8
extern char data_002A4C80[];

void *func_00182258(int arg0, int arg1)
{
    u8 *p = (u8 *)MemAlloc1BD958(0x450);
    if (p != 0)
    {
        *(int *)p = 0;
        *(int *)(p + 8) = 0;
        *(int *)(p + 0xC) = 0;
        u8 *s3 = p + 0x14;
        u8 *s1 = p + 0x34;
        *(int *)(p + 0x10) = func_001BDC30(0x64, 0x420);
        *(int *)(p + 0x14) = 0;
        *(int *)(s3 + 0xC) = 0;
        *(int *)(s3 + 0x10) = 0;
        *(int *)(s3 + 4) = 0;
        *(int *)(s3 + 8) = 0;
        *(int *)(s3 + 0x14) = 0;
        *(int *)(s3 + 0x18) = 0;
        *(int *)(s3 + 0x1C) = 0;
        strcpy((char *)s1, data_002A4C80);
        strlwr((char *)s1);
        void *req = (void *)OpenFileRequest1BF6E8(data_002A4C80);
        if (req != 0)
        {
            *(int *)(s3 + 0xC) = GetSize08__15StreamReq1BFAF0(req);
            CloseFileRequest1BFB00((int)req);
        }
        func_001BD228(p + 0x434);
        *(void **)(p + 4) = func_001BC9D0((void *)func_001824F8, 0);
        *(int *)(p + 0x440) = CreateLevelTable12CAD0(0x64000);
        do { *(int *)(p + 0x444) = CreateLevelTable12CAD0(0xC800); } while (0);
        do {
            *(int *)(p + 0x448) = arg0;
            *(int *)(p + 0x44C) = arg1;
        } while (0);
        *(void **)(*(u8 **)(p + 4) + 0xC) = (void *)func_00182398;
        *(u8 **)(*(u8 **)(p + 4) + 0x14) = p;
    }
    return p;
}

void QueueAnimById11A3E0(void *, int);     // 0x0011A3E0
f32 func_00174448(void *, void *);   // 0x00174448
void MatFromUpAndHeading184858(void *, void *, void *); // 0x00184858
extern "C" f32 fmodf(f32, f32); // 0x002475A8

struct UnkItem180E70
{
    char pad00[0x8];
    f32 mField08; // 0x08
};

// Order for qsort: by mField08, from the lowest.
int CompareByField08_180E70(const UnkItem180E70 *arg0, const UnkItem180E70 *arg1)
{
    return FloatToInt((arg0->mField08 - arg1->mField08) * 1000.0f);
}

void ResetLevelTable12CB58(int);                        // 0x0012CB58
void RingReset1BDC18(u32 *, u32);                 // 0x001BDC18

static inline int Find182E98(Resource182A68 *r, int a, int b, int c, int out)
{
    if (*(int *)((char *)r + 0x10) != 0)
        return 0;
    return ((int (*)(void *, int, int, int, int))ResourceFindInTableEx182A98)(*(void **)((char *)r + 0x94), a, b, c, out);
}

#ifdef NON_MATCHING
// 0x00182E98: 21/36 diffs — inline FindInTableEx vs helper call.
int func_00182E98(void *arg0, int arg1, int arg2, int arg3, int arg4)
{
    Resource182A68 *cur = *(Resource182A68 **)((char *)arg0 + 0x434);
    Resource182A68 *next = *(Resource182A68 **)cur;
    int total = 0;
    while (next != 0)
    {
        total += Find182E98(cur, arg1, arg2, arg3, arg4 + total * 4);
        cur = next;
        next = *(Resource182A68 **)cur;
    }
    return total;
}
#endif

int *FindLoadedResource182F38(void *arg0, u32 arg1)
{
    Resource182AC8 *cur = *(Resource182AC8 **)((char *)arg0 + 0x434);
    int *ret = 0;
    for (; *(void **)cur != 0; cur = *(Resource182AC8 **)cur)
    {
        int *found = 0;
        if (cur->mField10 == 1)
        {
            int *f = cur->mField94;
            found = ((arg1 ^ (u32)*f) == 0) ? f : 0;
        }
        ret = found;
        if (ret != 0)
        {
            break;
        }
    }
    return ret;
}

int FindResource182E20(void *arg0, int arg1, int arg2)
{
    Resource182A68 *cur = *(Resource182A68 **)((char *)arg0 + 0x434);
    int ret = 0;
    while (1)
    {
        Resource182A68 *next = *(Resource182A68 **)cur;
        if (next == 0)
        {
            break;
        }
        int found = 0;
        if (cur->mField10 == 0)
        {
            found = cur->mScene94->FindInTable(arg1, arg2);
        }
        ret = found;
        if (ret != 0)
        {
            break;
        }
        cur = next;
    }
    return ret;
}

void func_00181248(char *arg0)
{
    Mat4x4f sp0;
    Vec3f *v0 = (Vec3f *)(arg0 + 0xC);
    Vec3f *v1 = (Vec3f *)(arg0 + 0x1C);
    Vec3f *v2 = (Vec3f *)(arg0 + 0x2C);
    f32 s0 = *(f32 *)(arg0 + 0x18) + *(f32 *)(arg0 + 0x18);
    f32 s1 = *(f32 *)(arg0 + 0x28) + *(f32 *)(arg0 + 0x28);
    f32 s2 = *(f32 *)(arg0 + 0x38) + *(f32 *)(arg0 + 0x38);
    do {
        sp0.row[0].x = s0 * v0->x;
        sp0.row[0].y = s0 * v0->y;
        sp0.row[0].z = s0 * v0->z;
        sp0.row[0].w = 0.0f;
    } while (0);
    do {
        sp0.row[1].x = s1 * v1->x;
        sp0.row[1].y = s1 * v1->y;
        sp0.row[1].z = s1 * v1->z;
        sp0.row[1].w = 0.0f;
    } while (0);
    do {
        sp0.row[2].x = s2 * v2->x;
        sp0.row[2].y = s2 * v2->y;
        sp0.row[2].z = s2 * v2->z;
        sp0.row[2].w = 0.0f;
    } while (0);
    do {
        sp0.row[3].x = *(f32 *)(arg0 + 0);
        sp0.row[3].y = *(f32 *)(arg0 + 4);
        sp0.row[3].z = *(f32 *)(arg0 + 8);
        sp0.row[3].w = 1.0f;
    } while (0);
    glPushMatrix();
    glMultMatrixf((const f32 *)&sp0);
    glBegin(3);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(0.5f, -0.5f, -0.5f);
    glVertex3f(0.5f, -0.5f, 0.5f);
    glVertex3f(-0.5f, -0.5f, 0.5f);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glEnd();
    glBegin(3);
    glVertex3f(-0.5f, 0.5f, -0.5f);
    glVertex3f(0.5f, 0.5f, -0.5f);
    glVertex3f(0.5f, 0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, -0.5f);
    glEnd();
    glBegin(1);
    glVertex3f(-0.5f, -0.5f, -0.5f);
    glVertex3f(-0.5f, 0.5f, -0.5f);
    glVertex3f(0.5f, -0.5f, -0.5f);
    glVertex3f(0.5f, 0.5f, -0.5f);
    glVertex3f(0.5f, -0.5f, 0.5f);
    glVertex3f(0.5f, 0.5f, 0.5f);
    glVertex3f(-0.5f, -0.5f, 0.5f);
    glVertex3f(-0.5f, 0.5f, 0.5f);
    glEnd();
    glPopMatrix();
}

#ifdef NON_MATCHING
// 0x00180060: 47 of 55 words differ
void func_00180060(int arg0, char *arg1)
{
    Vec3f sp0;
    Vec3f *v0;
    sp0.y = -1.0f;
    sp0.x = 0.0f;
    sp0.z = 0.0f;
    __typeof__(func_00174448(arg1, &sp0)) tmp1 = func_00174448(arg1, &sp0);
    *(f32 *)(arg1 + 0x98) = tmp1;
    Vec3f sp10;
    QueueAnimById11A3E0(*(void **)(0x1A0 + arg1), 0x67);
    *(int *)(arg1 + 0x18) &= (((~0x800)));
    do {
        __typeof__((*(char **)(arg1 + 0x1CC))) tmp4 = (*(char **)(arg1 + 0x1CC));
        __typeof__((*(char **)(arg1 + 0x1CC))) tmp3 = tmp4;
        *(int *)(4 + (*(char **)(arg1 + 0x1CC))) = *(int *)(tmp3 + 4) & (~7);
    } while (0);
    Vec4f sp10_4;
    v0 = (Vec3f *)(0xD4 + arg1);
    sp10.x = v0->x;
    sp10_4.x = sp10.x;
    do {
        for (s8 gone = 0; gone; gone = 0) ;
        sp10.z = v0->z;
    } while (0);
    sp10.y = v0->y;
    __typeof__(sp10.y) tmp2 = sp10.y;
    for (u8 gone = 0; !(gone >= 0); gone++) ;
    sp10_4.z = sp10.z;
    f32 w;
    w = fmodf(*(f32 *)(arg1 + 0x98), 6.2831855f);
    sp10_4.w = w;
    sp10_4.y = tmp2;
    do {
        MatFromUpAndHeading184858(arg1 + 0xE0, &sp10_4, 0x78 + arg1);
        do { } while (0);
    } while (0);
    func_00185918(*(void **)(0x500 + arg1));
    *(int *)(arg1 + 0x5DC) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x00183E90: 154/218 diffs — regalloc/stack layout of GapDesc_ParseXML.
int ParseGap183E90(void *arg0, char *arg1, void *arg2)
{
    int ok;
    char typeStr[64];
    char nameStr[64];
    char catapultStr[64];
    char actionStr[64];
    char onewayStr[64];
    char onceStr[64];
    int id;
    s16 idx;
    int points;
    char trickStr[64];
    ok = 0;

    ReadInt1C2D90__9UnkParserPCcPUc(arg2, "id", &id);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "type", typeStr);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "name", nameStr);
    ReadInt1C2D90__9UnkParserPCcPUc(arg2, "points", &points);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "trick", trickStr);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "action", actionStr);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "catapult", catapultStr);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "once", onceStr);
    ReadString1C2C78__9UnkParserPCcPc(arg2, "oneway", onewayStr);

    ok = 0;
    if (strlen(trickStr))
    {
        int found = 0;
        __typeof__(found) tmp2 = found;
        do
        {
            if (strcmp(trickStr, GetTrickName125940__Fi(ok)) != 0)
                ok++;
            else
                found = 1;
        } while (!tmp2 && ok < 0x51);
        if (!found)
        {
            ok = -1;
            printf("error : GapDesc_ParseXML() : Couldn't find trick '%s' while parsing gap descriptor id %d\n", trickStr, id);
        }
    }
    else
    {
        ok = -1;
    }

    if (id & 1)
    {
        printf("error : GapDesc_ParseXML() : Gap ID %d is odd number. Gap Descriptor is ignored\n", id);
        return ok;
    }

    sprintf(arg1, "gap_%d", id);

    ok = 0;
    s32 actionCrc;
    ok = 1;
    actionCrc = 0;
    if (strlen(actionStr))
        actionCrc = HashStringCRC32(actionStr);

    __typeof__(idx) tmp3 = idx;
    if (strcmp(typeStr, "air") == 0)
        ok = 0;
    else if (strcmp(typeStr, "rail") == 0)
        ok = 1;
    else if (strcmp(typeStr, "manual") == 0)
        ok = 2;
    else if (strcmp(typeStr, "wallride") == 0)
        ok = 3;
    else if (strcmp(typeStr, "any") == 0)
        ok = 4;

    do { } while (0);
    *(int *)((char *)arg0 + 4) = ok;
    *(int *)((char *)arg0 + 0xC) = points;
    *(int *)((char *)arg0 + 0x110) = ok;
    *(int *)((char *)arg0 + 0x114) = actionCrc;
    *(int *)((char *)arg0 + 0) = id;
    *(int *)((char *)arg0 + 8) = 0;

    const char *srcName;
    __typeof__(ok) tmp1 = ok;
    u32 i = 0;
    while (1)
    {
        if (i < 0x75U)
        {
            tmp3 = i;
            i += 1;
            if (strcmp(nameStr, data_002635E8[tmp3].name) == 0)
            {
                srcName = GetText151D40__FUs(data_002635E8[tmp3].id);
                break;
            }
        }
        else
        {
            srcName = nameStr;
            break;
        }
    }

    __typeof__(strncpy((char *)arg0 + 0x10, srcName, 0x100)) tmp5 = strncpy((char *)arg0 + 0x10, srcName, 0x100);
    __typeof__(strncpy((char *)arg0 + 0x10, srcName, 0x100)) tmp4 = tmp5;
    tmp4;
    *((char *)arg0 + 0x10F) = 0;

    if (strcmp(catapultStr, "yes") == 0)
        *(int *)((char *)arg0 + 8) |= (2);
    if (strcmp(onceStr, "yes") == 0)
        *(int *)((char *)arg0 + 8) |= 1;
    do {
        if (strcmp(onewayStr, "yes") == 0)
            *(int *)((char *)arg0 + 8) |= (4);
    } while (0);

    return tmp1;
}
#endif

struct Model182CF0
{
    char pad00[0xC];
    AssetTable1BEAD0 *mTables0C[1];
};

struct Node182CF0
{
    Node182CF0 *mNext00;
    Node182CF0 *mPrev04;
    int mLevel08;
    int mField0C;
    int mHidden10;
    char pad14[0x80];
    Model182CF0 *mModel94;

    int Count(int which)
    {
        if (mHidden10 == 0 && mModel94->mTables0C[which] != 0)
            return mModel94->mTables0C[which]->GetCount08();
        return 0;
    }
};

// Adds up the entries of a table over the nodes of a level or higher.
int CountResources182CF0(int arg0, int which, int level)
{
    int total = 0;
    Node182CF0 *n = *(Node182CF0 **)(arg0 + 0x434);
    Node182CF0 *next = n->mNext00;
    while (next != 0)
    {
        if (level >= n->mLevel08)
            {
            int c = 0;
            if (n->mHidden10 == 0)
            {
                AssetTable1BEAD0 *table = n->mModel94->mTables0C[which];
                if (table != 0)
                    c = table->GetCount08();
            }
            total += c;
        }
        n = next;
        next = next->mNext00;
    }
    return total;
}

// "startup" 1, "trigger" 2, "once" 3, anything else 0.
int ParseEventType182130(const char *arg0)
{
    if (strcmp(arg0, "startup") == 0)
        return 1;
    if (strcmp(arg0, "trigger") == 0)
        return 2;
    if (strcmp(arg0, "once") == 0)
        return 3;
    return 0;
}

// The view of the fractal: its size in pixels, its scale, its corner and its steps.
extern f32 data_00263590;
extern f32 data_00263594;
extern f32 data_00263598;
extern f32 data_0026359C;
extern f32 data_002635A0;
extern f32 data_002635A4;
extern f32 data_002635A8;
extern f32 data_002635AC;

struct UnkColors1814A0
{
    Vec3f mColors[16];
};

extern UnkColors1814A0 data_002A4918;

#ifdef NON_MATCHING
// Draws a Mandelbrot set point by point, coloured by the number of iterations; the two arguments move and scale it.
// 0x001814A0: 205 instructions against 215: the game computes the squares again inside the loop and copies the start values.
void DrawMandelbrot1814A0(f32 dx, f32 dy)
{
    f32 x;
    f32 y;
    s32 n;
    UnkColors1814A0 colors = data_002A4918;
    data_002635A0 += dx * 5.0f;
    data_0026359C += dy * 10.0f;
    data_00263598 += dx * 5.0f;
    data_002635A4 -= 5.0f * dy;
    glBegin(0);
    y = data_002635A4 + data_002635AC;
    do { } while (0);
    if (y < data_00263594 + data_002635A4)
    {
        __typeof__(y) tmp2 = y;
        do {
            do {
                x = data_002635A8 + data_002635A0;
            } while (0);
            while (x < data_002635A0 + data_00263590)
            {
                f32 cy;
                __typeof__(x) tmp1 = x;
                f32 zy;
                __typeof__(x) tmp5 = x;
                x /= data_00263598;
                zy = (y / data_0026359C);
                cy = tmp2 / data_0026359C;
                tmp5 -= 2.0f;
                n = 0;
                while (1) { break; }
                while (x * x + zy * 11.0f > zy && n++ < 111)
                {
                    zy = (x * 2.0f) * zy + cy;
                    __typeof__(zy) tmp3 = zy;
                    x = tmp1;
                    x = x * x - tmp3 * tmp3 - x + 2.0f;
                }
                __typeof__(x) tmp4 = x;
                glColor3fv(&colors.mColors[n & 0xF].x);
                glVertex3f(10.0f * (x - data_002635A0) + 100.0f, (y - data_002635A4) * 20.0f + 100.0f, 0.0f);
                tmp4 = (data_002635A8) + x;
            }
            y += data_002635AC;
        } while (y < data_00263594 + data_002635A4);
    }
    glEnd();
}
#endif

// The same sphere with twenty segments.
void DrawWireSphere20_181998(f32 x, f32 y, f32 z, f32 r)
{
    f32 segs = 20.0f;
    glBegin(3);
    f32 a = 0.0f;
    do
    {
        glVertex3f(x + r * Cos1B19E8(a), y, z + r * Sin1B1910(a));
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    a = 0.0f;
    do
    {
        glVertex3f(x + r * Cos1B19E8(a), y + r * Sin1B1910(a), z);
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    a = 0.0f;
    do
    {
        glVertex3f(x, y + r * Sin1B1910(a), z + r * Cos1B19E8(a));
        a += 6.2831855f / segs;
    } while (a <= 6.2831855f);
    glEnd();
}

struct UnkObj182D98
{
    char pad00[0xC];
    void *mArr0C[1];
};

void ForEachLoadedTable182D98(char *arg0, int arg1, int arg2, int arg3)
{
    char *cur = *(char **)(arg0 + 0x434);
    char *next = *(char **)cur;
    while (next != 0)
    {
        if (*(int *)(cur + 0x10) == 0)
        {
            void *p = (*(UnkObj182D98 **)(cur + 0x94))->mArr0C[arg1];
            if (p != 0)
                func_001BEFA0(p, arg2, arg3);
        }
        cur = next;
        next = *(char **)next;
    }
}

int strcmp(const char *, const char *);

// Number of a command of the "switch" objects of the world scripts; 0x14 if the word is not one.
int ParseSwitchCommand181B18(const char *word)
{
    if (strcmp(word, "timer") == 0)
        return 1;
    else if (strcmp(word, "die") == 0)
        return 2;
    else if (strcmp(word, "toggle") == 0)
        return 3;
    else if (strcmp(word, "on") == 0)
        return 4;
    else if (strcmp(word, "off") == 0)
        return 5;
    else if (strcmp(word, "open") == 0)
        return 6;
    else if (strcmp(word, "close") == 0)
        return 7;
    else if (strcmp(word, "start") == 0)
        return 8;
    else if (strcmp(word, "stop") == 0)
        return 9;
    else if (strcmp(word, "setat") == 0)
        return 0xA;
    else if (strcmp(word, "playfwd") == 0)
        return 0xC;
    else if (strcmp(word, "playbwd") == 0)
        return 0xD;
    else if (strcmp(word, "playto") == 0)
        return 0xB;
    else if (strcmp(word, "switch1") == 0)
        return 0xE;
    else if (strcmp(word, "switch2") == 0)
        return 0xF;
    else if (strcmp(word, "switch3") == 0)
        return 0x10;
    else if (strcmp(word, "switch4") == 0)
        return 0x11;
    else if (strcmp(word, "switch5") != 0)
        return strcmp(word, "grindtype") != 0 ? 0x14 : 0x13;
    return 0x12;
}

extern "C" int RingPush1BDB20__FP15RingQueue1BDB20Pv(void *, void *); // 0x001BDBA0

struct UnkRequest1834A0
{
    int mField00;
    int mField04;
    int mField08;
    int mSize0C;
    int mField10;
    int mField14;
    int mField18;
    int mField1C;
    char mName20[0x400];

    bool Init(int id, const char *name, int arg3, int arg4)
    {
        bool ret = true;
        mField04 = id;
        mField00 = 0;
        mSize0C = 0;
        mField10 = 0;
        mField08 = 0;
        mField14 = 0;
        mField18 = arg3;
        mField1C = arg4;
        strcpy(mName20, name);
        strlwr(mName20);
        StreamReq1BFAF0 *req = (StreamReq1BFAF0 *)OpenFileRequest1BF6E8(name);
        if (req != 0)
        {
            mSize0C = req->GetSize08();
            CloseFileRequest1BFB00((int)req);
        }
        return ret;
    }
};

struct UnkQueue1834A0
{
    char pad00[8];
    int mCount08;
    int mBytes0C;
    void *mRing10;
};

// Queues a file to load and adds its size to the total.
#ifdef NON_MATCHING
// 0x001834A0: 48 of 53 instructions; the game keeps the 1 that Init returns in $s3 and tests it (same problem as 0x00182C00).
extern "C" void func_001834A0(UnkQueue1834A0 *queue, int id, const char *name, int arg3, int arg4)
{
    UnkRequest1834A0 request;
    if (request.Init(id, name, arg3, arg4))
    {
        if (RingPush1BDB20__FP15RingQueue1BDB20Pv(queue->mRing10, &request))
        {
            queue->mCount08++;
            queue->mBytes0C += request.mSize0C;
        }
    }
}
#endif

extern "C" {
void *FindInTable9__14AssetBundle1B9i(void *, int);
int FindInTable0__14AssetBundle1B9i(void *, int);
void func_001A0460__FPii(int, void *);
void *func_001B07C8(void *, int);
}

struct UnkTexUser1838D0
{
    char mPad00[8];
    int mCount08;
    int *mUsers0C[1];
};

struct UnkMesh1838D0
{
    char mPad00[8];
    char *mField08;
    char *mField0C;
    char *mField10;
    char *mField14;
    char mPad18[0x30];
    char *mField48;
    int mParts4C[32];
    int mCountCC;
    char mPadD0[0x10];
    int mTexturesE0[1];
};

struct UnkGlobals277140
{
    char mPad0000[0x1FFC];
    int mDefault1FFC;
};

extern UnkGlobals277140 data_00277140;

// Prepares a loaded mesh: turns its offsets into pointers and its texture numbers into textures.
int FixupMeshPointers1838D0(char *data, int arg1, int arg2, void *bundle)
{
    int i;
    UnkMesh1838D0 *mesh = (UnkMesh1838D0 *)data;
    int count = mesh->mCountCC;
    mesh->mField48 = data + (int)mesh->mField48;
    mesh->mField08 = data + (int)mesh->mField08;
    mesh->mField14 = data + (int)mesh->mField14;
    if (mesh->mField10 != 0)
        mesh->mField10 = data + (int)mesh->mField10;
    if (mesh->mField0C != 0)
        mesh->mField0C = data + (int)mesh->mField0C;
    for (i = 0; i < count; i++)
    {
        UnkTexUser1838D0 *user = (UnkTexUser1838D0 *)FindInTable9__14AssetBundle1B9i(bundle, mesh->mTexturesE0[i]);
        if (user != 0)
            user->mUsers0C[user->mCount08++] = &mesh->mTexturesE0[i];
    }
    for (i = 0; i < count; i++)
    {
        mesh->mParts4C[i] = (int)data + mesh->mParts4C[i];
        func_001A0460__FPii(mesh->mParts4C[i], mesh->mField48);
    }
    mesh->mField08 = mesh->mField48;
    for (i = 0; i < count; i++)
        mesh->mTexturesE0[i] = FindInTable0__14AssetBundle1B9i(bundle, mesh->mTexturesE0[i]);
    for (i = 0; i < count; i++)
    {
        if (mesh->mTexturesE0[i] == 0)
            mesh->mTexturesE0[i] = data_00277140.mDefault1FFC;
        ((int *)mesh->mTexturesE0[i])[4] = 0;
    }
    return 1;
}

struct UnkShape180968
{
    Vec3f mPos00;
    char mPad0C[0xC];
    f32 mWidth18;
    f32 mHeight1C;
    char mPad20[0x10];
};

struct UnkEntry180968
{
    int mType00;
    int mSize04;
    int mData08[1];
};

struct UnkStream180968
{
    char mPad00[0x18];
    f32 mPos18[3];
    f32 mRot24[4];
    char mPad34[0xC];
    f32 mRadius40;
    char mPad44[0x18];
    int mWords5C;
    int mEntries60[1];
};

struct UnkGroup180968
{
    f32 mMat00[12];
    Vec3f mPos30;
    f32 mField3C;
    int mField40;
    void *mField44;
    int mCount48;
    UnkShape180968 *mShapes4C;
    Vec3f mCentre50;
    f32 mRadius5C;
};

static inline void Set180968(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline f32 Distance180968(Vec3f *diff, const Vec3f *a, const Vec3f *b)
{
    Set180968(diff, a->x - b->x, a->y - b->y, a->z - b->z);
    return sqrtf(diff->x * diff->x + diff->y * diff->y + diff->z * diff->z);
}

// Makes a group of shapes from its stream: counts the entries of type 8, makes one shape from each and finds the radius of
// the sphere that holds them all.
UnkGroup180968 *CreateShapeGroupFromStream180968(UnkStream180968 *stream, int arg1)
{
    int count = 0;
    for (UnkEntry180968 *entry = (UnkEntry180968 *)stream->mEntries60; entry < (UnkEntry180968 *)&stream->mEntries60[stream->mWords5C];
         entry = (UnkEntry180968 *)SkipStreamEntry1B0310(entry))
    {
        if (entry->mType00 == 8)
            count++;
    }
    UnkGroup180968 *group = (UnkGroup180968 *)func_001BD558(0x60, 4);
    if (group != 0)
    {
        Mat4x4FromQuat1B3BE8(group, stream->mRot24, stream->mPos18);
        group->mField44 = func_001B07C8(stream, 0);
        group->mField40 = 0;
        group->mCount48 = count;
        group->mShapes4C = (UnkShape180968 *)MemAlloc1BD958(count * sizeof(UnkShape180968));
        UnkShape180968 *shape = group->mShapes4C;
        f32 radius = stream->mRadius40;
        for (UnkEntry180968 *entry = (UnkEntry180968 *)stream->mEntries60; entry < (UnkEntry180968 *)&stream->mEntries60[stream->mWords5C];
             entry = (UnkEntry180968 *)SkipStreamEntry1B0310(entry))
        {
            if (entry->mType00 == 8)
            {
                int *data = entry->mData08;
                func_00180880(shape, data, (int)group);
                if (group->mField40 == 0)
                    group->mField40 = data[3];
                Vec3f diff;
                f32 reach = Distance180968(&diff, &shape->mPos00, &group->mPos30) + sqrtf(shape->mHeight1C * shape->mHeight1C + shape->mWidth18 * shape->mWidth18);
                if (reach > radius)
                    radius = reach;
                shape++;
            }
        }
        const Vec3f *pos = &group->mPos30;
        Set180968(&group->mCentre50, pos->x, pos->y, pos->z);
        group->mRadius5C = radius;
    }
    return group;
}

extern "C" {
void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, void *);
void DrawModel196110__FPv(void *);
}

struct UnkPair180280
{
    int mPad00;
    int mObjects04[2];
};

// Draws a model at each of the two physics objects of a pair.
void DrawPairModels180280(UnkPair180280 *arg0, void *first, void *second)
{
    Vec3f pos;
    Vec4f rot;
    f32 mat[16];
    Vec4f q0;
    Vec3f at0;
    GetObjectTransformNow1F3F30__FiPvT1(arg0->mObjects04[0], &q0, &at0);
    do
    {
        pos.x = at0.x;
        pos.y = at0.y;
        pos.z = at0.z;
    } while (0);
    do
    {
        rot.x = q0.x;
        rot.y = q0.y;
        rot.z = q0.z;
        rot.w = -q0.w;
    } while (0);
    Mat4x4FromQuat1B3BE8__FPvii(mat, &rot, &pos);
    glPushMatrix();
    glMultMatrixf(mat);
    DrawModel196110__FPv(first);
    glPopMatrix();
    Vec4f q1;
    Vec3f at1;
    GetObjectTransformNow1F3F30__FiPvT1(arg0->mObjects04[1], &q1, &at1);
    do
    {
        pos.x = at1.x;
        pos.y = at1.y;
        pos.z = at1.z;
    } while (0);
    do
    {
        rot.x = q1.x;
        rot.y = q1.y;
        rot.z = q1.z;
        rot.w = -q1.w;
    } while (0);
    Mat4x4FromQuat1B3BE8__FPvii(mat, &rot, &pos);
    glPushMatrix();
    glMultMatrixf(mat);
    DrawModel196110__FPv(second);
    glPopMatrix();
}

extern "C" {
void *AssetBundleNew1B9380__Fv();
u32 GetBytesDone0C__15StreamReq1BFAF0(int);
int GetCount08__16AssetTable1BEAD0(int);
int IsSpavHeader1B9588__FPCc(void *);
void ListAddTail1BD240__FiP11LNode1BD260(void *, void *);
void LoadLevelData12BBB0__Fiii(int, void *, int);
int RingPop1BDB20__FP15RingQueue1BDB20Pv(int, void *);
void func_001A7BD0__FiPv(int, void *);
void func_001B95F0__FPcPv(void *, void *);
int func_001BF6E8__FPv(const void *);
int func_001BFAC0__Fi(int);
int strcmp(const char *, const char *);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, unsigned int);
char *strstr__FPScT0(char *, const char *);
extern char data_002A4C80[];
extern char data_002A4C88[];
}

#ifdef NON_MATCHING
struct Node1824F8
{
    int mNext;
    int mPrev;
    int mId;
    s16 mField0C;
    s16 mRefCount;
    int mField10;
    char mName[0x80];
    void *mBundle;
    void *operator new(unsigned int sz) { return (void *)MemAlloc1BD958(sz); }
    Node1824F8(int id, char *path)
    {
        mPrev = 0;
        mNext = 0;
        mId = id;
        mRefCount = 1;
        mField0C = 0;
        mField10 = 0;
        strncpy(mName, path, 0x7F);
    }
};

extern "C" void func_001824F8__Fv(int, char *arg1)
{
    switch (*(u32 *)arg1)
    {
    case 0:
    default:
    {
        char *req = arg1 + 0x14;
        *(int *)(req + 0x0) = 0;
        *(int *)(req + 0xC) = 0;
        *(int *)(req + 0x10) = 0;
        *(int *)(req + 0x4) = 0;
        *(int *)(req + 0x8) = 0;
        *(int *)(req + 0x14) = 0;
        *(int *)(req + 0x18) = 0;
        *(int *)(req + 0x1C) = 0;
        strcpy(arg1 + 0x34, data_002A4C80);
        strlwr(arg1 + 0x34);
        int freq = func_001BF6E8__FPv(data_002A4C80);
        if (freq)
        {
            *(int *)(req + 0xC) = GetSize08__15StreamReq1BFAF0((void *)freq);
            CloseFileRequest1BFB00(freq);
        }
        *(u32 *)arg1 = 1;
        break;
    }
    case 1:
    {
        struct { u8 pad0[8]; u8 mField08; u8 pad1[0x2F]; } tmp;
        func_001A7BD0__FiPv(0, &tmp);
        if (tmp.mField08 == 0)
        {
            char *req = arg1 + 0x14;
            if (RingPop1BDB20__FP15RingQueue1BDB20Pv(*(int *)(arg1 + 0x10), req))
            {
                if (*(int *)(arg1 + 0x14) & 1)
                {
                    *(u32 *)arg1 = 4;
                    break;
                }
                int found = 0;
                char *node = *(char **)(arg1 + 0x434);
                for (char *next = *(char **)node; next != 0; node = next, next = *(char **)node)
                {
                    if (*(int *)(node + 8) == *(int *)(req + 4) && !strcmp(node + 0x14, req + 0x20))
                    {
                        *(u16 *)(node + 0xE) += 1;
                        found = *(u16 *)(node + 0xE);
                        break;
                    }
                }
                if (found == 0)
                    *(u32 *)arg1 = 2;
                else
                    *(u32 *)arg1 = 4;
            }
        }
        break;
    }
    case 2:
    {
        char *req = arg1 + 0x14;
        int freq = func_001BF6E8__FPv(arg1 + 0x34);
        *(int *)(req + 8) = freq;
        *(int *)(req + 0xC) = GetSize08__15StreamReq1BFAF0((void *)freq);
        *(int *)(req + 0x10) = 0;
        if (*(int *)(req + 8))
        {
            if (*(int *)(arg1 + 0x20) == 0)
            {
                CloseFileRequest1BFB00(*(int *)(req + 8));
                *(int *)(req + 8) = 0;
                *(int *)(req + 0x18) = 0;
                *(int *)(req + 0x1C) = 0;
                *(u32 *)arg1 = 4;
            }
            else
            {
                func_001BF820(*(int *)(req + 8), arg1 + 0x28, arg1 + 0x20);
                *(u32 *)arg1 = 3;
            }
        }
        else
        {
            *(u32 *)arg1 = 4;
        }
        break;
    }
    case 3:
    {
        char *req = arg1 + 0x14;
        *(u32 *)(arg1 + 0x24) = GetBytesDone0C__15StreamReq1BFAF0(*(int *)(arg1 + 0x1C));
        if (func_001BFAC0__Fi(*(int *)(req + 8)))
        {
            if (*(void **)(arg1 + 0x28))
            {
                char *path = arg1 + 0x34;
                if (strstr__FPScT0(path, data_002A4C88))
                {
                    if (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))
                        (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))(arg1, *(void **)(arg1 + 0x28), *(int *)(arg1 + 0x20), *(int *)(arg1 + 0x30));
                    else
                        LoadLevelData12BBB0__Fiii(*(int *)(arg1 + 0x440), *(void **)(arg1 + 0x28), *(int *)(arg1 + 0x20));
                    MemFree1BD978(*(void **)(arg1 + 0x28));
                }
                else if (IsSpavHeader1B9588__FPCc(*(void **)(arg1 + 0x28)))
                {
                    char *bundle = (char *)AssetBundleNew1B9380__Fv();
                    func_001B95F0__FPcPv(bundle, *(void **)(arg1 + 0x28));
                    if (*(void (**)(void *, int))(arg1 + 0x448))
                        (*(void (**)(void *, int))(arg1 + 0x448))(bundle, 0);
                    if (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))
                        (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))(arg1, bundle, *(int *)(arg1 + 0x20), *(int *)(arg1 + 0x30));
                    int destroy = 0;
                    int nonempty = 0;
                    int *tbl = (int *)(bundle + 0xC);
                    for (u32 i = 0; i < 0x11; i++, tbl++)
                    {
                        if (*tbl && GetCount08__16AssetTable1BEAD0(*tbl) > 0)
                            nonempty++;
                    }
                    if (nonempty == 1 && *(int *)(bundle + 0x44) != 0)
                        destroy = 1;
                    if (destroy)
                        AssetBundleDestroy1B93D0(bundle);
                    else
                    {
                        int id = *(int *)(arg1 + 0x18);
                        Node1824F8 *node = new Node1824F8(id, path);
                        if (node)
                        {
                            node->mBundle = bundle;
                            ListAddTail1BD240__FiP11LNode1BD260(arg1 + 0x434, node);
                        }
                    }
                }
                else
                {
                    if (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))
                        (*(void (**)(void *, void *, int, int))(arg1 + 0x2C))(arg1, *(void **)(arg1 + 0x28), *(int *)(arg1 + 0x20), *(int *)(arg1 + 0x30));
                }
            }
            CloseFileRequest1BFB00(*(int *)(req + 8));
            *(int *)(req + 8) = 0;
            *(int *)(req + 0x18) = 0;
            *(int *)(req + 0x1C) = 0;
            *(u32 *)arg1 = 4;
        }
        break;
    }
    case 4:
    {
        u32 a = *(u32 *)(arg1 + 0xC);
        u32 b = *(u32 *)(arg1 + 0x24);
        *(u32 *)arg1 = 1;
        *(int *)(arg1 + 8) -= 1;
        if (a < b) b = a;
        *(u32 *)(arg1 + 0xC) = a - b;
        *(u32 *)(arg1 + 0x24) = 0;
        break;
    }
    }
}
#endif

struct UnkSprite180B98
{
    Vec3f mPos00;
    Vec3f mOffset0C;
    f32 mWidth18;
    f32 mHeight1C;
    u8 mColors20[4][4];
};

struct UnkSorted180B98
{
    Vec3f mPos00;
    int mIndex0C;
};

struct UnkSprites180B98
{
    f32 mMat00[16];
    int mTexture40;
    int mModel44;
    int mCount48;
    UnkSprite180B98 *mSprites4C;
};

extern "C" void Mat4x4TransformPoint1B3928__FPvPfi(void *, void *, void *);
extern "C" void *func_001BF530__Fi(int);
extern f32 data_00265840[];

static inline void Add180B98(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->x + b->x, a->y + b->y, a->z + b->z);
}

// Draws a model and then its sprites, sorted from far to near.
void DrawModelAndSprites180B98(void *arg0Void)
{
    UnkSprites180B98 *arg0 = (UnkSprites180B98 *)arg0Void;
    int i;
    glPushMatrix();
    glMultMatrixf(arg0->mMat00);
    DrawModel196110__FPv((void *)arg0->mModel44);
    UnkSprite180B98 *sprite = arg0->mSprites4C;
    UnkSorted180B98 *sorted = (UnkSorted180B98 *)func_001BF530__Fi(arg0->mCount48 * 16);
    for (i = 0; i < arg0->mCount48; i++)
    {
        sorted[i].mIndex0C = i;
        Mat4x4TransformPoint1B3928__FPvPfi(data_00265840, sprite, &sorted[i]);
        sprite++;
    }
    qsort(sorted, arg0->mCount48, 16, (int (*)(const void *, const void *))CompareByField08_180E70);
    glLoadIdentity();
    glEnable(0xDE1);
    glEnable(0xBE2);
    glDepthMask(0);
    glBindTexture(0xDE1, arg0->mTexture40);
    glBegin(4);
    for (i = 0; i < arg0->mCount48; i++)
    {
        UnkSprite180B98 *s = &arg0->mSprites4C[sorted[i].mIndex0C];
        f32 w = s->mWidth18;
        f32 h = s->mHeight1C;
        Vec3f p;
        Add180B98(&p, &sorted[i].mPos00, &s->mOffset0C);
        glColor4ubv(s->mColors20[0]);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(p.x - w, p.y - h, p.z);
        glColor4ubv(s->mColors20[1]);
        glTexCoord2f(1.0f, 0.0f);
        glVertex3f(p.x + w, p.y - h, p.z);
        glColor4ubv(s->mColors20[3]);
        glTexCoord2f(0.0f, 1.0f);
        glVertex3f(p.x - w, p.y + h, p.z);
        glColor4ubv(s->mColors20[1]);
        glTexCoord2f(1.0f, 0.0f);
        glVertex3f(p.x + w, p.y - h, p.z);
        glColor4ubv(s->mColors20[2]);
        glTexCoord2f(1.0f, 1.0f);
        glVertex3f(p.x + w, p.y + h, p.z);
        glColor4ubv(s->mColors20[3]);
        glTexCoord2f(0.0f, 1.0f);
        glVertex3f(p.x - w, p.y + h, p.z);
    }
    glEnd();
    glDisable(0xDE1);
    glDisable(0xBE2);
    glDepthMask(1);
    glPopMatrix();
}

extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
extern "C" void func_001F47D0__FiP5Vec3fT1(int, Vec3f *, Vec3f *);

#ifdef NON_MATCHING
void func_001801B8(UnkObj1803C8 *arg0, const Vec3f *arg1)
{
    f32 sp0[3];
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[3];
    GetObjectTransformNow1F3F30__FiPvT1(arg0->mField08, sp20, sp30);
    sp0[0] = sp30[0];
    sp0[1] = sp30[1];
    sp0[2] = sp30[2];
    sp10[0] = sp20[0];
    sp10[1] = sp20[1];
    sp10[2] = sp20[2];
    sp10[3] = -sp20[3];
    sp20[0] = sp0[0];
    sp20[1] = sp0[1];
    sp20[2] = sp0[2];
    sp30[0] = arg1->x * 4.0f;
    sp30[1] = 7.0f;
    sp30[2] = arg1->z * 4.0f;
    func_001F47D0__FiP5Vec3fT1(arg0->mField08, (Vec3f *)sp20, (Vec3f *)sp30);
}
#endif
