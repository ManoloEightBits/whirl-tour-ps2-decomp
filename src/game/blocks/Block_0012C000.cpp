#include "common/ftoi.h"
#include "common/types.h"

// Functions of 0x0012C000..0x0012FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void Nop12E5F8()
{
}

int GetPtr10_12ECB8(int arg0)
{
    return arg0 + 0x10;
}

void ArrayClear1BB128(int);    // 0x001BB128
void ArrayDestroy1BB168(int);    // 0x001BB168
void EndTask1BCAC0(int);    // 0x001BCAC0
void MemFree1BD978(void *); // 0x001BD978

// UnkObj12D0F0 (0x0012D0F0..0x0012D178): no RTTI; its layout is the fields these methods use.
struct UnkObj12D0F0
{
    int mArray0;         // 0x0
    int mArray4;         // 0x4

    void ClearArrays12D0F0(); // 0x0012D0F0
    void Destroy12D178(); // 0x0012D178
};

void UnkObj12D0F0::ClearArrays12D0F0()
{
    ArrayClear1BB128(mArray0);
    ArrayClear1BB128(mArray4);
}

void UnkObj12D0F0::Destroy12D178()
{
    ArrayClear1BB128(mArray0);
    ArrayClear1BB128(mArray4);
    ArrayDestroy1BB168(mArray0);
    ArrayDestroy1BB168(mArray4);
    MemFree1BD978(this);
}

// UnkObj12E408 (0x0012E408..0x0012E428): no RTTI; its layout is the fields these methods use.
struct UnkObj12E408
{
    char field_0x0[0xD0];
    int mFlagsD0;         // 0xD0
    char field_0xD4[0x4];
    int mFieldD8;         // 0xD8
    int mFieldDC;         // 0xDC

    int GetFieldDCIfFlag2_12E408();   // 0x0012E408
    int GetFieldD8IfFlag1_12E428();   // 0x0012E428
};

int UnkObj12E408::GetFieldDCIfFlag2_12E408()
{
    if (mFlagsD0 & 2)
    {
        return mFieldDC;
    }
    return 0;
}

int UnkObj12E408::GetFieldD8IfFlag1_12E428()
{
    if (mFlagsD0 & 1)
    {
        return mFieldD8;
    }
    return 0;
}

// UnkObj12E7D8 (0x0012E7D8): no RTTI; its layout is the fields these methods use.
struct UnkObj12E7D8
{
    char field_0x0[0x14];
    int mField14;         // 0x14

    void EndTaskField1412E7D8();  // 0x0012E7D8
};

void UnkObj12E7D8::EndTaskField1412E7D8()
{
    EndTask1BCAC0(mField14);
}

// UnkObj12F188 (0x0012F188..0x0012F1A0): no RTTI; its layout is the fields these methods use.
struct UnkObj12F188
{
    char field_0x0[0x94];
    int mFlags94;                // 0x94
    int mField98;                // 0x98

    int GetField98();            // 0x0012F188
    void AddFlags12F190(int arg1); // 0x0012F190
    void RemoveFlags12F1A0(int arg1); // 0x0012F1A0
};

int UnkObj12F188::GetField98()
{
    return mField98;
}

void UnkObj12F188::AddFlags12F190(int arg1)
{
    mFlags94 |= arg1;
}

void UnkObj12F188::RemoveFlags12F1A0(int arg1)
{
    mFlags94 &= ~arg1;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void ArrayPushBack1BB250(int, int *); // 0x001BB250
extern int data_0025E19C;

int func_0012ECC0()
{
    return data_0025E19C + 0x10;
}

void PushEntry12EEB8(int *arg0, int arg1)
{
    int sp0;

    sp0 = arg1;
    ArrayPushBack1BB250(*arg0, &sp0);
}

void *MemAlloc1BD958(int);          // 0x001BD958
void *ArrayCreate1BB0E0(int);       // 0x001BB0E0
void FillNamesOfType2412D1C0(UnkObj12D0F0 *); // 0x0012D1C0

UnkObj12D0F0 *CreateNameTables12D120()
{
    UnkObj12D0F0 *p = (UnkObj12D0F0 *)MemAlloc1BD958(8);
    if (p != 0)
    {
        p->mArray0 = (int)ArrayCreate1BB0E0(0x10);
        p->mArray4 = (int)ArrayCreate1BB0E0(0xC);
        FillNamesOfType2412D1C0(p);
    }
    return p;
}

struct UnkObj12EAA0
{
    void *mField00; // 0x00
    char pad04[0x0C];
    u8 mSub10[0x40]; // 0x10
    int mField50;    // 0x50
    char pad54[0x0C];
};

void *__builtin_new(u32); // 0x00100BE8
void Mat4x4Identity1B38D0(void *); // 0x001B38D0

void CreateMgr12EAA0()
{
    if (data_0025E19C == 0)
    {
        UnkObj12EAA0 *p = (UnkObj12EAA0 *)__builtin_new(0x60);
        p->mField00 = ArrayCreate1BB0E0(4);
        Mat4x4Identity1B38D0(p->mSub10);
        data_0025E19C = (int)p;
        p->mField50 = 0;
    }
}

struct UnkObj12E280
{
    char pad00[0x40];
    u8 mSub40[0x80]; // 0x40
    u8 *mFieldC0;    // 0xC0
};

f32 EvalCurve1AF368(u8 *, u16 *, int, int); // 0x001AF368
void Mat4x4TransformPoint1B3928(void *, f32 *, int);   // 0x001B3928

void EvalCurveWorldPos12E280(UnkObj12E280 *arg0, int arg1, u16 *arg2, int arg3)
{
    f32 sp0;
    EvalCurve1AF368(arg0->mFieldC0, arg2, arg1, (int)&sp0);
    Mat4x4TransformPoint1B3928(arg0->mSub40, &sp0, arg3);
}

struct UnkObj12FE80
{
    char pad00[0x2C];
    void *mField2C; // 0x2C
};

void __builtin_delete(void *); // 0x00100C08

void Destroy12FE80(UnkObj12FE80 *arg0, int arg1)
{
    MemFree1BD978(arg0->mField2C);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj12D0B8
{
    const char *mStr00;
    u32 mCrc04;
    int mField08;
};

u32 HashStringCRC32(const char *); // 0x001B1CD0

void SetNameAndCrc12D0B8(UnkObj12D0B8 *arg0, const char *arg1)
{
    arg0->mStr00 = arg1;
    arg0->mCrc04 = HashStringCRC32(arg1);
    arg0->mField08 = 0;
}

struct Heap1BD870
{
    void SetFlagBit1(); // 0x001BD8B8
    void *GetBase08(); // 0x001BD8C8
};

struct UnkObj12CBA0
{
    char pad00[0x94];
    Heap1BD870 *mField94; // 0x94
};

void DestroyLevelTable12CBA0(UnkObj12CBA0 *arg0)
{
    MemFree1BD978(arg0->mField94->GetBase08());
    MemFree1BD978(arg0);
}

struct AssetTable1BEAD0
{
    int GetCount08(); // 0x001BEAD0
};

struct UnkObj12CE38
{
    char pad00[8];
    AssetTable1BEAD0 *mArr08[1];
};

int GetTableCount12CE38(UnkObj12CE38 *arg0, int arg1)
{
    AssetTable1BEAD0 *obj = arg0->mArr08[arg1];
    int ret = 0;
    if (obj != 0)
        ret = obj->GetCount08();
    return ret;
}

// Synthesized from m2c (0x0012F1E0)
struct UnkObj12F1E0
{
    char pad00[0xC4];
    int mArrC4[1]; // 0xC4
    int GetFieldC4At12F1E0(int arg1);
};

int UnkObj12F1E0::GetFieldC4At12F1E0(int arg1)
{
    return this->mArrC4[arg1];
}

// Synthesized from m2c (0x0012F248)
struct UnkObj12F248
{
    char pad00[0x9C];
    int mArr9C[1]; // 0x9C
    int GetPlayer12F248(int arg1);
};

int UnkObj12F248::GetPlayer12F248(int arg1)
{
    return this->mArr9C[arg1];
}

struct Player
{
    int GetScooterPtr84();  // 0x00122DA8
    int Action17E478();     // 0x00122EE8
    int IsScooterState4();  // 0x00122F08
    void Destroy123258();   // 0x00123258
};

void func_00122DC8(Player *); // 0x00122DC8
void MoveObjectsAlongCurves12DE00(int, f32); // 0x0012DE00

void func_0012F258(UnkObj12F248 *arg0, int arg1)
{
    func_00122DC8((Player *)arg0->mArr9C[arg1]);
}

void GetPlayerScooterPtr8412F280(UnkObj12F248 *arg0, int arg1)
{
    ((Player *)arg0->mArr9C[arg1])->GetScooterPtr84();
}

struct UnkObj12E7B8
{
    char pad00[0x1C];
    f32 mField1C; // 0x1C
};

void ActionMoveObjectsAlongCurves12E7B8(UnkObj12E7B8 *arg0, int arg1)
{
    MoveObjectsAlongCurves12DE00(arg1, arg0->mField1C);
}

struct DynArray1BB0D0 { void Destroy(); }; // 0x001BB168
void MemFree1BD978(void *);               // 0x001BD978
struct SceneRoot198158;
void SceneRootRemoveByOwner1984B8(SceneRoot198158 *, int);  // 0x001984B8
struct UnkObj12E7F8
{
    DynArray1BB0D0 *mField00; // 0x00
    char pad04[0x4];
    void *mField08;           // 0x08
    char pad0C[0xC];
    SceneRoot198158 *mField18;   // 0x18
};

void func_0012E7F8(int unused, UnkObj12E7F8 *arg1)
{
    arg1->mField00->Destroy();
    if (arg1->mField08 != 0)
        MemFree1BD978(arg1->mField08);
    SceneRootRemoveByOwner1984B8(arg1->mField18, (int)(void *)Nop12E5F8);
}

void *MemAlloc1BD958(int); // 0x001BD958

Heap1BD870 *HeapInit1BD7D8(void *, int); // 0x001BD7D8

struct UnkObj12CAD0
{
    int mArr00[0x25]; // 0x00..0x90
    Heap1BD870 *mField94; // 0x94
};

UnkObj12CAD0 *CreateLevelTable12CAD0(int arg0)
{
    UnkObj12CAD0 *obj = (UnkObj12CAD0 *)MemAlloc1BD958(0x98);
    if (obj != 0)
    {
        Heap1BD870 *sub = HeapInit1BD7D8(MemAlloc1BD958(arg0), arg0);
        sub->SetFlagBit1();
        obj->mField94 = sub;
        obj->mArr00[0] = 0;
        obj->mArr00[1] = 0;
        for (int i = 0x22; i >= 0; i--)
        {
            obj->mArr00[i + 2] = 0;
        }
    }
    return obj;
}

extern "C" void *__builtin_new(unsigned int);
void Mat4x4Identity1B38D0(void *);     // 0x001B38D0
void func_0012EBF8(void *);     // 0x0012EBF8
void func_0012ED40(void *, f32); // 0x0012ED40
void PushEntry12EEB8(int *, int); // 0x0012EEB8

struct UnkMgr12EB98
{
    void *mArr00;   // 0x00
    char pad04[0x0C];
    u8 mSub10[0x40]; // 0x10
    int mField50;   // 0x50
    char pad54[0x0C];
};

static inline UnkMgr12EB98 *GetMgr12EB98()
{
    if (data_0025E19C == 0)
    {
        UnkMgr12EB98 *p = (UnkMgr12EB98 *)__builtin_new(0x60);
        p->mArr00 = ArrayCreate1BB0E0(4);
        Mat4x4Identity1B38D0(p->mSub10);
        p->mField50 = 0;
        data_0025E19C = (int)p;
    }
    return (UnkMgr12EB98 *)data_0025E19C;
}

void func_0012EB98()
{
    func_0012EBF8(GetMgr12EB98());
}

void UpdateGlobalSpinningItems12ECD0(f32 arg0)
{
    func_0012ED40(GetMgr12EB98(), arg0);
}

struct Pickup;

void AddPickup12EE48(Pickup *arg0)
{
    PushEntry12EEB8((int *)GetMgr12EB98(), (int)arg0);
}

void SampleTrackFn041AF3F8(u8 *, int, Vec4f *); // 0x001AF3F8
void SampleTrackFn081AF480(u8 *, int, Vec4f *); // 0x001AF480
f32 SampleTrackQuat281AF508(u8 *, int, Vec4f *); // 0x001AF508
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, int); // 0x001B39A8

void SampleTrack04World12E2D8(UnkObj12E280 *arg0, int arg1, int arg2)
{
    Vec4f sp0;
    SampleTrackFn041AF3F8(arg0->mFieldC0, arg1, &sp0);
    Mat4x4RotateVec1B39A8(arg0->mSub40, &sp0, arg2);
}

void SampleTrack08World12E320(UnkObj12E280 *arg0, int arg1, int arg2)
{
    Vec4f sp0;
    SampleTrackFn081AF480(arg0->mFieldC0, arg1, &sp0);
    Mat4x4RotateVec1B39A8(arg0->mSub40, &sp0, arg2);
}

void SampleTrack28World12E368(UnkObj12E280 *arg0, int arg1, int arg2)
{
    Vec4f sp0;
    SampleTrackQuat281AF508(arg0->mFieldC0, arg1, &sp0);
    Mat4x4RotateVec1B39A8(arg0->mSub40, &sp0, arg2);
}

void HeapReset1BD818(Heap1BD870 *); // 0x001BD818

void ResetLevelTable12CB58(UnkObj12CAD0 *arg0)
{
    HeapReset1BD818(arg0->mField94);
    arg0->mArr00[0] = 0;
    arg0->mArr00[1] = 0;
    for (int i = 0x22; i >= 0; i--)
    {
        arg0->mArr00[i + 2] = 0;
    }
}

struct UnkObj12F2A8
{
    char pad00[0x98];
    int mCount98;   // 0x98
    int mArr9C[10]; // 0x9C
    int mArrC4[10]; // 0xC4
};

void AddPlayer12F2A8(UnkObj12F2A8 *arg0, int arg1, int arg2)
{
    arg0->mArrC4[arg0->mCount98] = arg2;
    arg0->mArr9C[arg0->mCount98++] = arg1;
}

struct UnkObj12D0A0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};

void SetFourFields12D0A0(UnkObj12D0A0 *arg0, int a, int b, int c, int d)
{
    arg0->mField00 = a;
    arg0->mField04 = b;
    arg0->mField08 = c;
    arg0->mField0C = d;
}

// Finds the entry (0x200 bytes each) whose first word is `key`, in an array with its count next to it.
struct UnkTable12E600
{
    char pad00[0x98];
    int mCount98;
    int mCount9C;
    int *mEntries9C_A0;

    int *Find12E600(int key); // 0x0012E600
};

int *UnkTable12E600::Find12E600(int key)
{
    if (key != 0)
    {
        int n = mCount9C;
        int i = 0;
        int zero = 0; // a temporary for the constant: it moves the count and the counter to the game's registers
        if (n > zero)
        {
            u8 *p = (u8 *)mEntries9C_A0;
            for (;;)
            {
                i++;
                if (*(int *)p == key)
                    return (int *)p;
                p += 0x80;
                if (i >= n)
                    break;
            }
        }
    }
    return 0;
}

struct UnkObj12E640
{
    char field_0x0[0x98];
    int mCount98;
    char (*mItems9C)[0xD0];
};

int *FindItemById12E640(UnkObj12E640 *arg0, int arg1)
{
    if (arg1 != 0)
    {
        int n = arg0->mCount98;
        if (n > 0)
        {
            int *p = (int *) arg0->mItems9C;
            int i = 0;
            do
            {
                i++;
                if (*p == arg1)
                    return p;
                p = (int *) ((char *) p + 0xD0);
            } while (i < n);
        }
    }
    return 0;
}

struct UnkRing130A00Entry
{
    u32 mFlags0;
    char pad4[0xC];
};

struct UnkRing130A00
{
    char pad0[8];
    int mIndex8;
    int mCountC;
    UnkRing130A00Entry *mEntries10;
};

void NextEntry130A00(UnkRing130A00 *arg0)
{
    int i = 0;
    int n = arg0->mCountC;
    do
    {
        arg0->mIndex8 = (arg0->mIndex8 + 1) % n;
        i++;
    } while ((arg0->mEntries10[arg0->mIndex8].mFlags0 & 6) && i < n);
}

void PrevEntry130A60(UnkRing130A00 *arg0)
{
    int i = 0;
    int n = arg0->mCountC;
    do
    {
        arg0->mIndex8 = (arg0->mIndex8 + n - 1) % n;
        i++;
    } while ((arg0->mEntries10[arg0->mIndex8].mFlags0 & 6) && i < n);
}

int func_0012F1F0(UnkObj12F248 *arg0, int arg1)
{
    int r = 0;
    if (((Player *) arg0->mArr9C[arg1])->Action17E478() == 0)
        r = ((Player *) arg0->mArr9C[arg1])->IsScooterState4() == 0;
    return r;
}

// 3/31: GCC keeps the zero that the division check compares with in $t1, outside the loop; the game uses $zero. Loop forms, hoisted n and locals tried.
void DisableRingEntry130AD0(UnkRing130A00 *arg0, int arg1)
{
    do { arg0->mEntries10[arg1].mFlags0 |= 2; } while (0);
    if (arg0->mIndex8 == arg1)
    {
        int i = 0;
        int n = arg0->mCountC;
        UnkRing130A00Entry *entries = arg0->mEntries10;
    again:
        arg0->mIndex8 = (arg0->mIndex8 + 1) % n;
        i++;
        if ((entries[arg0->mIndex8].mFlags0 & 6) && i < n)
            goto again;
    }
}

struct UnkObj12F398
{
    char pad00[0x98];
    int mCount98;
    int mIds9C[10];
    int mValsC4[10];
};

void RemovePlayerById12F398(UnkObj12F398 *arg0, int arg1)
{
    int i;
    for (i = 0; i < arg0->mCount98; i++)
    {
        int *p = &arg0->mIds9C[i];
        if (arg1 == *p)
        {
            int n = arg0->mCount98 - 1;
            arg0->mCount98 = n;
            if (n != i)
            {
                *p = arg0->mIds9C[n];
                p[10] = arg0->mValsC4[arg0->mCount98];
            }
        }
    }
}

void func_001AFC18(int, int, f32); // 0x001AFC18

struct UnkArg130638
{
    char pad00[8];
    f32 mField8;
};

void func_00130638(int arg0, int arg1, UnkArg130638 *arg2)
{
    int v;
    switch (arg1)
    {
    default:
        v = 5;
        break;
    case 8:
        v = 0;
        break;
    case 11:
        v = 1;
        break;
    case 12:
        v = 2;
        break;
    case 13:
        v = 3;
        break;
    case 10:
        v = 4;
        break;
    }
    func_001AFC18(arg0 + 0x88, v, arg2->mField8);
}

struct UnkAvg12FEC8
{
    char pad00[0xA];
    u8 mIndexA;
    u8 mCountB;
    char padC[0x1C];
    f32 mAvg28;
    f32 *mBuf2C;
};

void AddToAverage12FEC8(UnkAvg12FEC8 *arg0, f32 fparg0)
{
    f32 sum = 0.0f;
    u8 i;
    for (i = 0; i < arg0->mCountB; i++)
        sum += arg0->mBuf2C[i];
    f32 avg = (sum + fparg0) / (f32) (arg0->mCountB + 1);
    arg0->mAvg28 = avg;
    arg0->mBuf2C[arg0->mIndexA] = avg;
    arg0->mIndexA = (arg0->mIndexA + 1) % arg0->mCountB;
}

int func_0012F1B8(void *arg0, int arg1)
{
    char *p = (char *)arg0 + arg1 * 4;
    if (*(int *)(p + 0xC4) != 0)
        return *(int *)((char *)arg0 + 0x94) & 2;
    return *(int *)((char *)arg0 + 0x94) & 1;
}

struct AssetTable1BEAD8;
int *AssetTableGetData1BEAD8(AssetTable1BEAD8 *, int, int *, int *);

int GetTableDataAt12CE68(int arg0, int arg1, int arg2)
{
    AssetTable1BEAD8 *p = *(AssetTable1BEAD8 **)(arg0 + (arg1 << 2) + 8);
    if (p != 0)
        return *AssetTableGetData1BEAD8(p, arg2, 0, 0);
    return 0;
}

UnkMgr12EB98 *InitMgr12E9C0(UnkMgr12EB98 *arg0)
{
    arg0->mArr00 = ArrayCreate1BB0E0(4);
    Mat4x4Identity1B38D0(arg0->mSub10);
    arg0->mField50 = 0;
    return arg0;
}

void func_00123238(Player *); // 0x00123238

struct UnkList12F120
{
    char pad00[0x98];
    int mCount98;
    Player *mArr9C[1];
};

void func_0012F120(UnkList12F120 *arg0)
{
    for (int i = 0; i < arg0->mCount98; i++)
        func_00123238(arg0->mArr9C[i]);
}

void DestroyPlayers12F408(UnkList12F120 *arg0)
{
    for (int i = 0; i < arg0->mCount98; i++)
        arg0->mArr9C[i]->Destroy123258();
    arg0->mCount98 = 0;
}

void FreePlayerList12F470(UnkList12F120 *arg0)
{
    for (int i = 0; i < arg0->mCount98; i++)
        arg0->mArr9C[i]->Destroy123258();
    arg0->mCount98 = 0;
    MemFree1BD978(arg0);
}

struct UnkList12F2D8
{
    char pad00[0x98];
    int mCount98;
    Player *mArr9C[10];
    int mArrC4[10];
};

// 0x0012F2D8: drops arg1 from the player list (Player::Destroy123258 on it, then the last entry and its value at
// +0xC4 move into its slot). The plain indexed loop is what keeps the array base in $s4 as in the game.
void RemovePlayer12F2D8(UnkList12F2D8 *arg0, Player *arg1)
{
    int i;
    for (i = 0; i < arg0->mCount98; i++)
    {
        if (arg1 == arg0->mArr9C[i])
        {
            arg1->Destroy123258();
            arg0->mCount98--;
            if (arg0->mCount98 != i)
            {
                arg0->mArr9C[i] = arg0->mArr9C[arg0->mCount98];
                arg0->mArrC4[i] = arg0->mArrC4[arg0->mCount98];
            }
        }
    }
}

extern int data_0025E168[];
int GetTable25E168_12E9A8(int i)
{
    return data_0025E168[i];
}

void *MemAllocAligned1BD558(int, int);              // 0x001BD558
void InitSceneNodeAt1973A0(int, f32, f32, f32);  // 0x001973A0

struct UnkObj12F4E0
{
    char pad00[0x14];
    u16 mField14; // 0x14
    char pad16[0x7E];
    int mField94; // 0x94
    int mField98; // 0x98
};

UnkObj12F4E0 *CreateSceneNodeF0_12F4E0()
{
    UnkObj12F4E0 *obj = (UnkObj12F4E0 *)MemAllocAligned1BD558(0xF0, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0((int)obj, 0.0f, 0.0f, 0.0f);
        obj->mField14 |= 0x40;
        do { obj->mField98 = 0; obj->mField94 = 0; } while (0);
    }
    return obj;
}

int *func_001BEE68(int, int, int);   // 0x001BEE68

int FindInAllTablesByName12CD20(int arg0, const char *arg1)
{
    int i;
    u32 h = HashStringCRC32(arg1);
    for (i = 0; i < 0x23; i++)
    {
        int t = ((int *)(arg0 + 8))[i];
        if (t != 0)
        {
            int *p = func_001BEE68(t, h, 0);
            if (p != 0)
                return *p;
        }
    }
    return 0;
}

struct UnkTbl12E3B0
{
    char pad00[0x1];
    u8 mStride01;   // 0x01
    char pad02[0xA];
    u16 mCountC;    // 0x0C
    char pad0E[0x2];
    f32 mField10[1]; // 0x10
};

struct UnkObj12E3B0
{
    char pad00[0xC0];
    UnkTbl12E3B0 *mFieldC0; // 0xC0
};

int CompareTimeWithTrack12E3B0(UnkObj12E3B0 *arg0, f32 t)
{
    UnkTbl12E3B0 *tbl = arg0->mFieldC0;
    int r = 0;
    if (tbl != 0)
    {
        if (*(f32 *)((char *)tbl + (tbl->mCountC - 1) * tbl->mStride01 * 4 + 0x10) <= t)
            r = 1;
        else if (t < tbl->mField10[0])
            r = -1;
    }
    return r;
}

f32 Vec3Normalize1B50D8(Vec3f *); // 0x001B50D8

struct UnkRay12F8D8
{
    Vec3f mOrigin00; // 0x00
    Vec3f mDir0C;    // 0x0C
    f32 mLength18;   // 0x18
};

#ifdef NON_MATCHING
// 0x0012F8D8: left unfinished when the round was stopped; not compared further
void func_0012F8D8(UnkRay12F8D8 *arg0, Vec3f *arg1, Vec3f *arg2)
{
    Vec3f d;
    f32 len;
    __typeof__(arg2) tmp1 = arg2;
    d.x = arg2->x - arg1->x;
    d.y = tmp1->y - arg1->y;
    d.z = tmp1->z - arg1->z;
    len = Vec3Normalize1B50D8(&d);
    Vec3f *p;
    while (1) { break; }
    arg0->mOrigin00.x = arg1->x;
    p = &arg0->mDir0C;
    do { arg0->mOrigin00.y = arg1->y; } while (0);
    __typeof__(d.x) tmp2 = d.x;
    arg0->mOrigin00.z = arg1->z;
    arg0->mDir0C.x = tmp2;
    p->y = d.y;
    p->z = d.z;
    arg0->mLength18 = len;
}
#endif

struct UnkCheat12FF60
{
    int mField00;
    char *mPtr04;
    int mIdx08;
    int mCount0C;
    int mKeys10[32];
    void (*mFn90)(int, int);
    int mArg94;
};
extern int data_0025E1A4;
extern UnkCheat12FF60 data_002B11E8[];

void UpdateKeySequences12FF60(void)
{
    int i = 0;
    UnkCheat12FF60 *p = data_002B11E8;
    while (i < data_0025E1A4)
    {
        int key = *(int *)(p->mPtr04 + 0x1C);
        if (key != 0)
        {
            if (key == p->mKeys10[p->mIdx08])
            {
                p->mIdx08++;
                if (p->mIdx08 == p->mCount0C)
                {
                    p->mFn90(p->mField00, p->mArg94);
                    p->mIdx08 = 0;
                }
            }
            else
            {
                p->mIdx08 = 0;
            }
        }
        i++;
        p++;
    }
}

void func_0012F8D8(UnkRay12F8D8 *, Vec3f *, Vec3f *);
int RayHitsSphere12F718(int, UnkRay12F8D8 *);
f32 PointToSegmentDistSq184A98(Vec3f *, Vec3f *, int, f32 *);

int func_0012E448(char *arg0, int arg1, f32 *arg2, f32 *arg3)
{
    UnkRay12F8D8 sp0;
    f32 sp20;
    u32 i;
    int hit = 0;
    for (i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
    {
        u32 next = i + 1;
        u8 stride = *(u8 *)(arg0 + 1);
        f32 *p3 = (f32 *)(arg0 + ((i * stride * 4) + 0x10));
        f32 *p4 = (f32 *)(arg0 + (((i + 1) * stride * 4) + 0x10));
        Vec3f *v0 = (Vec3f *)(p3 + 1);
        Vec3f *v1 = (Vec3f *)(p4 + 1);
        func_0012F8D8(&sp0, v0, v1);
        if (RayHitsSphere12F718(arg1, &sp0) != 0)
        {
            hit = 1;
            *arg3 = PointToSegmentDistSq184A98(v0, v1, arg1, &sp20);
            *arg2 = p3[0] + sp20 * (p4[0] - p3[0]);
            break;
        }
    }
    return hit;
}

void SelectHeap1BD9A8(int); // 0x001BD9A8
void *func_001BD558(int, int); // 0x001BD558
int CreateAssetTable1BEB60(int); // 0x001BEB60
void AddKeyedBlock1BDEB0(int, int, void *, int); // 0x001BDEB0

struct UnkObj12CBD8
{
    int mCount00;      // 0x00
    int mSize04;       // 0x04
    int mArr08[35];    // 0x08
    int mField94;      // 0x94
};

void *AddLevelTableEntry12CBD8(UnkObj12CBD8 *arg0, int arg1, int arg2, const void *arg3, int arg4)
{
    void *sp0;
    SelectHeap1BD9A8(arg0->mField94);
    arg0->mCount00++;
    arg0->mSize04 += arg4;
    sp0 = func_001BD558(arg4, 6);
    if (sp0 != 0)
    {
        memcpy(sp0, arg3, arg4);
        if (arg0->mArr08[arg1] == 0)
            arg0->mArr08[arg1] = CreateAssetTable1BEB60(3);
        AddKeyedBlock1BDEB0(arg0->mArr08[arg1], arg2, &sp0, 4);
    }
    SelectHeap1BD9A8(0);
    return sp0;
}

void *GetSoundEffects142320();
int func_0012F1B8(void *, int);
extern "C" {
void func_00121B88(void *, f32);
char *SelectNodeOfField28_123208__6Player(void *);
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(void *, void *, void *);
void *GetField28__6Player(void *);
int GetField7C__9ObjCamera(void *);
void func_00141FD8__FPviiP5Vec3fT3ii(void *, int, void *, void *, void *, int, int);
int IsRacerAhead122BC0(void *, void *);
void SetFieldD4__6Playeri(void *, int);
}

#ifdef NON_MATCHING
// 0x0012EF78: 96/102 diffs; stack frame -0x160 vs -0x150 and sp84/sp90 register/spill layout.
void func_0012EF78(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    Mat4x4f sp0;
    Vec3f sp40;
    char pad4C[0x14];
    Vec3f sp60;
    char pad6C[0x14];
    int fp = 0;
    char *sp80 = (char *)GetSoundEffects142320();
    for (int i = 0; i < *(int *)(arg0 + 0x98); i++)
    {
        void **arr = (void **)(arg0 + 0x9C);
        func_00121B88(arr[i], fparg0);
        if (func_0012F1B8(arg0, i) != 0)
        {
            fp++;
            char *p = SelectNodeOfField28_123208__6Player(arr[i]);
            do { PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(p, &sp0, &sp40); } while (0);
            func_00141FD8__FPviiP5Vec3fT3ii(sp80, i, p + 4, &sp60, &sp40, GetField7C__9ObjCamera(GetField28__6Player(arr[i])), 0);
        }
        int s1 = 0;
        for (int j = 0; j < *(int *)(arg0 + 0x98); j++)
        {
            if (j != i)
            {
                if (IsRacerAhead122BC0(arr[j], arr[i]) != 0)
                {
                    s1++;
                }
            }
        }
        SetFieldD4__6Playeri(arr[i], s1);
    }
    if (fp > 0)
    {
        *(int *)(sp80 + 0x204) = fp;
    }
}
#endif

void *func_001BC9D0(void *, int);
int ArrayGrow1BB1B0(void *, int);
void AddSceneEntryKey7F_1983F0(int, void *, void *);
void func_00126198(int, void *, void *);
void *ArrayGetElement1BB098(void *, int);
extern "C" int GetCount__14UnkArray1BB0D0(void *);
extern "C" int CreateTrackFromDef12D618(void *, int, int, void *);
extern "C" void func_0012DA38(void *, void *);

void *func_0012E0E0(int arg0, int arg1, int arg2, f32 fparg0)
{
    char *temp_v0 = (char *)func_001BC9D0((void *)ActionMoveObjectsAlongCurves12E7B8, 0x20);
    char *var_s1 = 0;
    if (temp_v0 != 0)
    {
        var_s1 = *(char **)(temp_v0 + 0x14);
        void *arr = ArrayCreate1BB0E0(0xE0);
        *(void **)(var_s1 + 0) = arr;
        ArrayGrow1BB1B0(arr, 0x12C);
        *(int *)(var_s1 + 0xC) = arg0;
        *(int *)(var_s1 + 0x10) = arg1;
        *(f32 *)(var_s1 + 0x1C) = fparg0;
        *(int *)(var_s1 + 4) = 0;
        *(int *)(var_s1 + 8) = 0;
        *(int *)(var_s1 + 0x18) = arg2;
        AddSceneEntryKey7F_1983F0(arg2, (void *)Nop12E5F8, var_s1);
        *(char **)(var_s1 + 0x14) = temp_v0;
        func_00126198(0xD, (void *)CreateTrackFromDef12D618, var_s1);
        int temp_a0 = *(int *)(var_s1 + 4);
        if (temp_a0 != 0)
        {
            int var_s2 = 0;
            int var_s0 = 0;
            *(void **)(var_s1 + 8) = MemAlloc1BD958(temp_a0 * 4);
            while (var_s0 < GetCount__14UnkArray1BB0D0(*(void **)(var_s1 + 0)))
            {
                char *elem = (char *)ArrayGetElement1BB098(*(void **)(var_s1 + 0), var_s0);
                if (*(int *)(elem + 0xC4) != 0 || *(int *)(elem + 0xC8) != 0 || *(int *)(elem + 0x80) != 0)
                {
                    ((void **)(*(void **)(var_s1 + 8)))[var_s2++] = elem;
                }
                var_s0++;
            }
        }
        do { *(void **)(temp_v0 + 0xC) = (void *)func_0012E7F8; } while (0);
    }
    int var_s0_2 = 0;
    while (var_s0_2 < GetCount__14UnkArray1BB0D0(*(void **)(var_s1 + 0)))
    {
        func_0012DA38(var_s1, ArrayGetElement1BB098(*(void **)(var_s1 + 0), var_s0_2++));
    }
    return var_s1;
}

extern "C" void Destroy__14UnkArray1BB0D0(void *);
extern "C" void __builtin_delete(void *);

struct UnkElem12EA00
{
    char pad00[0x7C];
    virtual ~UnkElem12EA00();
};

void DeleteAllElems12EA00(void **arg0, int arg1)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*arg0); i++)
    {
        UnkElem12EA00 *elem = *(UnkElem12EA00 **)ArrayGetElement1BB098(*arg0, i);
        delete elem;
    }
    Destroy__14UnkArray1BB0D0(*arg0);
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

extern "C" int IsState4__6Pickup(void *);
void ArrayRemoveAtSwapLast1BB348(void *, int);

void RemoveElemsInState412EEE0(void **arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*arg0); i++)
    {
        UnkElem12EA00 *elem = *(UnkElem12EA00 **)ArrayGetElement1BB098(*arg0, i);
        if (IsState4__6Pickup(elem) != 0)
        {
            ArrayRemoveAtSwapLast1BB348(*arg0, i);
            i = -1;
            delete elem;
        }
    }
}

int SphereHitsHalfSegment12F628(f32 *arg0, f32 *arg1)
{
    Vec3f sp0;
    Vec3f sp10;
    int ret = 0;
    sp0.x = arg0[0] - arg1[0];
    sp0.y = arg0[1] - arg1[1];
    sp0.z = arg0[2] - arg1[2];
    f32 r = arg0[3];
    f32 sum = arg1[6] * 0.5f + r;
    if (sum * sum < sp0.x * sp0.x + sp0.y * sp0.y + sp0.z * sp0.z)
    {
    }
    else
    {
        f32 *d = arg1 + 3;
        sp10.x = d[1] * sp0.z - d[2] * sp0.y;
        sp10.y = d[2] * sp0.x - d[0] * sp0.z;
        sp10.z = d[0] * sp0.y - d[1] * sp0.x;
        if (sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z < r * r)
        {
            ret = 1;
        }
    }
    return ret;
}

extern "C" void *GetField50__9AnimModel(void *);
extern "C" char *GetField3C__13AnimPlayer1B8(void *);
extern "C" char *GetField44__13AnimPlayer1B8(void *);
extern "C" char *SkelGetEntryA1B6960__FPvi(void *, int);
extern "C" int Action1B6958__13AnimPlayer1B8i(void *);

int SphereHitsSegment12F548(f32 *arg0, f32 *arg1)
{
    Vec3f sp0;
    Vec3f sp10;
    int ret = 0;
    sp0.x = arg0[0] - arg1[0];
    sp0.y = arg0[1] - arg1[1];
    sp0.z = arg0[2] - arg1[2];
    f32 r = arg0[3];
    f32 sum = arg1[6] + r;
    if (sum * sum < sp0.x * sp0.x + sp0.y * sp0.y + sp0.z * sp0.z)
    {
    }
    else
    {
        f32 *d = arg1 + 3;
        sp10.x = d[1] * sp0.z - d[2] * sp0.y;
        sp10.y = d[2] * sp0.x - d[0] * sp0.z;
        sp10.z = d[0] * sp0.y - d[1] * sp0.x;
        if (sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z < r * r)
        {
            ret = 1;
        }
    }
    return ret;
}

void *FindElemOfKind812E578(void **arg0)
{
    void *ret = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*arg0); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(*arg0, i);
        if (*(u16 *)(elem + 0xBC) == 8)
        {
            ret = elem;
            break;
        }
    }
    return ret;
}

void *FindElemByFieldD412E680(void **arg0, int arg1)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*arg0); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(*arg0, i);
        if (*(int *)(elem + 0xD4) == arg1)
            return elem;
    }
    return 0;
}

void MakeProjectionMatrix12F7F8(f32 *m, const Vec3f *arg1, const Vec3f *arg2)
{
    do {
        m[0] = 1.0f - arg1->x * arg1->x;
        m[1] = -arg1->x * arg1->y;
        m[2] = -arg1->x * arg1->z;
        m[3] = 0.0f;
    } while (0);
    do {
        m[4] = -arg1->y * arg1->x;
        m[5] = 1.0f - arg1->y * arg1->y;
        m[6] = -arg1->y * arg1->z;
        m[7] = 0.0f;
    } while (0);
    do {
        m[8] = -arg1->z * arg1->x;
        m[9] = -arg1->z * arg1->y;
        m[10] = 1.0f - arg1->z * arg1->z;
        m[11] = 0.0f;
    } while (0);
    m[12] = arg2->x;
    m[13] = arg2->y;
    m[14] = arg2->z;
    m[15] = 1.0f;
}

struct UnkObj12CCB0
{
    char pad00[8];
    int mArr08[0x23];
};

extern "C" int func_0012CCB0__10AI_VehiclePv(UnkObj12CCB0 *arg0, int arg1)
{
    for (int i = 0; i < 0x23; i++)
    {
        if (arg0->mArr08[i] != 0)
        {
            int *res = func_001BEE68(arg0->mArr08[i], arg1, 0);
            if (res != 0)
            {
                return *res;
            }
        }
    }
    return 0;
}

struct UnkObj12E6F8
{
    char pad00[0xBC];
    s16 mFieldBC;         // 0xBC
    char padBE[0x12];
    int mFlagsD0;         // 0xD0
    char padD4[0x4];
    UnkObj12E6F8 *mPrevD8; // 0xD8
    UnkObj12E6F8 *mNextDC; // 0xDC
};

struct UnkEvent12E6F8
{
    char pad00[0x8];
    f32 mField08; // 0x08
};

// Event handler of the objects that func_0012E0E0 makes.
void func_0012E6F8(UnkObj12E6F8 *arg0, void *arg1, unsigned int arg2, UnkEvent12E6F8 *arg3)
{
    switch (arg2)
    {
    case 19:
        arg0->mFieldBC = FloatToInt(arg3->mField08);
        break;
    case 4:
        arg0->mFlagsD0 |= 4;
        func_0012DA38(arg1, arg0);
        break;
    case 5:
        arg0->mFlagsD0 &= ~4;
        if (arg0->mNextDC != 0)
        {
            arg0->mNextDC->mPrevD8 = 0;
            arg0->mNextDC = 0;
        }
        if (arg0->mPrevD8 != 0)
        {
            arg0->mPrevD8->mNextDC = 0;
            arg0->mPrevD8 = 0;
        }
        break;
    }
}

int Action1830A0(int);            // 0x00126578
const char *GetResourceNameAt1265A0(int, int); // 0x001265A0
int func_001BB250(int, void *);  // 0x001BB250

struct UnkEntry12D1C0
{
    const char *mName;
    u32 mCrc;
    int mZero;
};

void FillNamesOfType2412D1C0(UnkObj12D0F0 *arg0)
{
    int count = Action1830A0(0x18);
    for (int i = 0; i < count; i++)
    {
        UnkEntry12D1C0 e;
        e.mName = GetResourceNameAt1265A0(0x18, i);
        e.mCrc = HashStringCRC32(e.mName);
        e.mZero = 0;
        func_001BB250(arg0->mArray4, &e);
    }
}

#ifdef NON_MATCHING
// 108/108 diffs: Vec3f* & u8 register/spill scheduling
void *func_0012F978(char *arg0, void *arg1, u8 arg2, u8 arg3, u8 arg4)
{
    arg0[0xB] = arg2;
    *(void **)(arg0 + 4) = arg1;
    char *s2;
    char *s3;
    s3 = GetField3C__13AnimPlayer1B8(GetField50__9AnimModel(arg1));
    __typeof__(GetField44__13AnimPlayer1B8(GetField50__9AnimModel(arg1))) tmp2 = GetField44__13AnimPlayer1B8(GetField50__9AnimModel(arg1));
    __typeof__(arg1) tmp1 = arg1;
    s2 = tmp2;
    s32 i = 0;
    while (i < Action1B6958__13AnimPlayer1B8i(GetField50__9AnimModel(tmp1)))
    {
        if (SkelGetEntryA1B6960__FPvi(s3, i)[0x1D] == arg3)
        {
            arg0[8] = i;
            for (u8 gone = 0; gone < 0; gone++) ;
            *(Vec3f *)(arg0 + 0xC) = *(Vec3f *)(s2 + (((u8)i << 6) + 0x30));
        }
        if (SkelGetEntryA1B6960__FPvi(s3, i)[0x1D] == arg4)
        {
            arg0[9] = i;
            while (1) { break; }
            *(Vec3f *)(0x18 + arg0) = *(Vec3f *)(s2 + (((u8)i << 6) + 0x30));
        }
        i += 1;
    }
    *(int *)(arg0 + 0) = *(int *)(0x24 + arg0) = 0;
    arg0[0xA] = 0;
    *(f32 *)(arg0 + 0x28) = 1.0f;
    *(void **)(arg0 + 0x2C) = MemAlloc1BD958(arg2 * 4);
    for (u8 i = 0; i < arg2; i++)
    {
        ((f32 *)*(void **)(0x2C + arg0))[i] = 1.0f;
    }
    return arg0;
}
#endif

void DeleteGlobalElems12EAF8()
{
    void **list = (void **)data_0025E19C;
    if (list != 0)
    {
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*list); i++)
        {
            UnkElem12EA00 *elem = *(UnkElem12EA00 **)ArrayGetElement1BB098(*list, i);
            delete elem;
        }
        Destroy__14UnkArray1BB0D0(*list);
        __builtin_delete(list);
        data_0025E19C = 0;
    }
}

int RayHitsSphere12F718(f32 *arg0, f32 *arg1)
{
    Vec3f sp0;
    sp0.x = arg0[0] - arg1[0];
    sp0.y = arg0[1] - arg1[1];
    sp0.z = arg0[2] - arg1[2];
    f32 r2 = arg0[3] * arg0[3];
    f32 dist2 = sp0.x * sp0.x + sp0.y * sp0.y + sp0.z * sp0.z;
    if (dist2 < r2)
        return 1;
    f32 *dir = arg1 + 3;
    f32 along = sp0.x * dir[0] + sp0.y * dir[1] + sp0.z * dir[2];
    if (along < 0.0f)
        return 0;
    f32 off2 = dist2 - along * along;
    if (r2 < off2)
        return 0;
    if (along - sqrtf(r2 - off2) < arg1[6])
        return 1;
    return 0;
}

extern "C" int ClassifySpherePlanes1B5A68__FPvT0(void *, int); // 0x001B5A68
extern "C" int GetPos50__6Pickup(void *);
extern "C" int GetPos44__6Pickup(void *);
extern "C" void Call11B2A0__6Pickup();
void AddToDrawList150FD0(int, void *, void *, void *); // 0x00150FD0
extern char data_00265880[];

void DrawListAddPickups12EBF8(int *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0((void *)*arg0); i++)
    {
        void *pickup = *(void **)ArrayGetElement1BB098((void *)*arg0, i);
        int side = ClassifySpherePlanes1B5A68__FPvT0(data_00265880, GetPos50__6Pickup(pickup));
        if (side != 0)
            if (side >= 0)
                if (side < 3)
            AddToDrawList150FD0(1, (void *)&Call11B2A0__6Pickup, pickup, (void *)GetPos44__6Pickup(pickup));
    }
}

void *ArrayGetElement1BB098(void *, int);
void StepSequence12CEA8(int, void *, int); // 0x0012CEA8

void StepActiveSequences12D398(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(void **)(arg0 + 4)); i++)
    {
        char *e = (char *)ArrayGetElement1BB098(*(void **)(arg0 + 4), i);
        if (e != 0 && *(char **)e != 0 && *(u16 *)(*(char **)e + 0x20) == 1)
            StepSequence12CEA8((int)arg0, *(void **)(e + 4), 0);
    }
}

void CallMatchingEntries12D2F0(char *arg0, int arg1, int arg2, int arg3)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(void **)arg0); i++)
    {
        int *e = (int *)ArrayGetElement1BB098(*(void **)arg0, i);
        if (arg1 == 0 || e[0] == arg1)
            ((void (*)(int, int, int, int))e[2])(e[1], e[3], arg2, arg3);
    }
}

int CopyAssetTableEntries12CDA0(char *arg0, int arg1, int *arg2, int arg3)
{
    AssetTable1BEAD0 *p = *(AssetTable1BEAD0 **)(arg0 + (arg1 << 2) + 8);
    int i = 0;
    if (p != 0)
    {
        while (i < arg3 && i < p->GetCount08())
        {
            arg2[i] = *AssetTableGetData1BEAD8((AssetTable1BEAD8 *)p, i, 0, 0);
            i++;
        }
    }
    return i;
}

// Removes every element equal to arg1.
void RemoveMatchingEntries12D278(char *arg0, int arg1)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(void **)arg0); i++)
    {
        if (*(int *)ArrayGetElement1BB098(*(void **)arg0, i) == arg1)
        {
            ArrayRemoveAtSwapLast1BB348(*(void **)arg0, i);
            i--;
        }
    }
}

extern "C" void func_0012DA38(void *, void *);          // 0x0012DA38
extern "C" int Method14EF90__12UnkObj14EF90(void *);    // 0x0014EF90
extern "C" int func_001524D8__FP9Obj1524D8(void *);     // 0x001524D8
extern "C" void Mat4x4FromQuat1B3BE8__FPvN20(void *, void *, void *); // 0x001B3BE8
extern "C" void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(void *, void *, void *); // 0x001B3EC8
extern "C" void Mat4x4Copy1B3900__FP7Mat4x4fPC7Mat4x4f(void *, void *); // 0x001B3900

struct UnkAnim12DE00
{
    char mMatrix00[0x40];
    char mWorld40[0x40];
    char *mParent80;
    Vec3f mPos84;
    Vec4f mRot90;
    f32 mTimeA0;
    char padA4[0x20];
    u8 *mTrackPosC4;
    u8 *mTrackRotC8;
    u16 mKeyPosCC;
    u16 mKeyRotCE;
    int mFlagsD0; // 8: the parent is of the other kind; 0x10: it moved in this frame
};

struct UnkAnims12DE00
{
    int mField00;
    int mCount04;
    UnkAnim12DE00 **mItems08;

    int len() { return mCount04; }
};

static inline int IsNear12DE00(const Vec3f &a, const Vec3f &b)
{
    if (fabsf(a.x - b.x) < 0.0001f && fabsf(a.y - b.y) < 0.0001f && fabsf(a.z - b.z) < 0.0001f)
        return 1;
    return 0;
}

static inline int ParentMoved12DE00(UnkAnim12DE00 *obj)
{
    if (obj->mFlagsD0 & 8)
        return Method14EF90__12UnkObj14EF90(obj->mParent80);
    return func_001524D8__FP9Obj1524D8(obj->mParent80);
}

// Moves every object along its curves and marks and reports the ones that changed.
void MoveObjectsAlongCurves12DE00(int arg0, f32 dt)
{
    if (0.0f != dt)
    {
        int i;
        UnkAnims12DE00 *list = (UnkAnims12DE00 *)arg0;
        for (i = 0; i < list->len(); i++)
        {
            UnkAnim12DE00 *obj = list->mItems08[i];
            Vec3f oldPos;
            Vec4f oldRot;
            obj->mFlagsD0 &= ~0x10;
            obj->mTimeA0 += 4800.0f * dt;
            Vec3f *pos = &obj->mPos84;
            oldPos.x = pos->x;
            oldPos.y = pos->y;
            oldPos.z = pos->z;
            oldRot.x = obj->mRot90.x;
            oldRot.y = obj->mRot90.y;
            oldRot.z = obj->mRot90.z;
            for (u8 gone = 0; gone < 0; gone++) ;
            oldRot.w = obj->mRot90.w;
            if (obj->mTrackPosC4 != 0)
            {
                EvalCurve1AF368(obj->mTrackPosC4, &obj->mKeyPosCC, (int)&obj->mTimeA0, (int)pos);
            }
            if (obj->mTrackRotC8 != 0)
                EvalCurve1AF368(obj->mTrackRotC8, &obj->mKeyRotCE, (int)&obj->mTimeA0, (int)&obj->mRot90);
            if (IsNear12DE00(oldPos, *(&obj->mPos84)) == 0 ||
                fabsf(oldRot.x - obj->mRot90.x) >= 0.0001f ||
                fabsf(oldRot.y - obj->mRot90.y) >= 0.0001f ||
                fabsf(oldRot.z - obj->mRot90.z) >= 0.0001f ||
                fabsf(oldRot.w - obj->mRot90.w) >= 0.0001f)
            {
                obj->mFlagsD0 |= 0x10;
                Mat4x4FromQuat1B3BE8__FPvN20(obj, &obj->mRot90, &obj->mPos84);
            }
            if (obj->mParent80 != 0)
            {
                if (ParentMoved12DE00(obj))
                {
                    obj->mFlagsD0 |= 0x10;
                    Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(obj->mWorld40, obj, obj->mParent80 + 0x20);
                }
            }
            else
            {
                Mat4x4Copy1B3900__FP7Mat4x4fPC7Mat4x4f(obj->mWorld40, obj);
            }
        }
        for (i = 0; i < ((UnkAnims12DE00 *)arg0)->len(); i++)
        {
            if (0x10 & (list->mItems08[i])->mFlagsD0)
                func_0012DA38(list, (list->mItems08[i]));
        }
    }
}

extern "C" void RemoveElemsInState412EEE0__FPPv(void *);
extern "C" void MatFromEulerAngles1B4130__FP12UnkMat1B4130fff(void *, f32, f32, f32);

struct UnkItem12ED40
{
    char pad00[0x7C];
    virtual void Slot0();
    virtual void Slot1(f32 dt);
};

struct UnkSpin12ED40
{
    void *mItems00;
    char pad04[0xC];
    char mMat10[0x40];
    f32 mAngle50;
};

// Turns the matrix of a group of items and updates each of them.
void UpdateSpinningItems12ED40(UnkSpin12ED40 *arg0, f32 dt)
{
    RemoveElemsInState412EEE0__FPPv(arg0);
    f32 angle = arg0->mAngle50 + dt * 2.5f;
    if (angle < 0.0f)
        angle += 6.2831855f;
    else if (angle <= 6.2831855f)
        ;
    else
        angle -= 6.2831855f;
    do
    {
        arg0->mAngle50 = angle;
        MatFromEulerAngles1B4130__FP12UnkMat1B4130fff(arg0->mMat10, angle + 1.5707964f, 0.0f, 1.5707964f);
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mItems00); i++)
            (*(UnkItem12ED40 **)ArrayGetElement1BB098(arg0->mItems00, i))->Slot1(dt);
    } while (0);
}

struct UnkEvent12CEA8
{
    int mTarget00;
    int mWhat04;
    int mField08;
    int mFrame0C;
};

struct UnkCall12CEA8
{
    int mId00;
    int mFrame04;
};

struct UnkSequence12CEA8
{
    char pad00[0x20];
    u16 mMode20;
    char pad22[2];
    int mFrames24;
    u16 mEventCount28;
    u16 mCallCount2A;
    UnkEvent12CEA8 mEvents2C[0x2C];
    UnkCall12CEA8 mCalls2EC[1];
};

struct UnkPlaying12CEA8
{
    UnkSequence12CEA8 *mSequence00;
    int mId04;
    int mFrame08;
};

struct UnkListener12CEA8
{
    int mTarget00;
    int mArg04;
    void (*mCall08)(int, int, int, UnkEvent12CEA8 *);
    int mArg0C;
};

struct UnkSequencer12CEA8
{
    void *mListeners00;
    void *mPlaying04;
};

// Tells every listener of the target (0 = all of them) about one event.
static inline void SendEvent12CEA8(UnkSequencer12CEA8 *arg0, int target, int what, UnkEvent12CEA8 *event)
{
    for (int k = 0; k < GetCount__14UnkArray1BB0D0(arg0->mListeners00); k++)
    {
        UnkListener12CEA8 *to = (UnkListener12CEA8 *)ArrayGetElement1BB098(arg0->mListeners00, k);
        if (target == 0 || to->mTarget00 == target)
            to->mCall08(to->mArg04, to->mArg0C, what, event);
    }
}

// Moves a sequence one frame on: calls the listeners of the events of the frame and moves on the sequences that hang from it.
void StepSequence12CEA8(UnkSequencer12CEA8 *arg0, int id, int arg2)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mPlaying04); i++)
    {
        UnkPlaying12CEA8 *play = (UnkPlaying12CEA8 *)ArrayGetElement1BB098(arg0->mPlaying04, i);
        if (play->mId04 == id)
        {
            UnkSequence12CEA8 *seq = play->mSequence00;
            if (seq == 0)
                return;
            if (seq->mMode20 == 3)
            {
                if (play->mFrame08 != 0)
                    return;
            }
            else
                play->mFrame08 %= seq->mFrames24;
            for (int j = 0; j < seq->mEventCount28; j++)
            {
                if (seq->mEvents2C[j].mFrame0C == play->mFrame08)
                {
                    SendEvent12CEA8(arg0, seq->mEvents2C[j].mTarget00, seq->mEvents2C[j].mWhat04, &seq->mEvents2C[j]);
                }
            }
            for (int n = 0; n < seq->mCallCount2A; n++)
            {
                if (seq->mCalls2EC[n].mFrame04 == play->mFrame08)
                    StepSequence12CEA8(arg0, seq->mCalls2EC[n].mId00, 0);
            }
            play->mFrame08++;
            return;
        }
    }
}

extern "C" {
int Action1B8820__9AnimModel(void *);
void *GetField50__9AnimModel(void *);
char *GetField44__13AnimPlayer1B8(void *);
}
extern "C" f32 sqrtf(f32);

struct UnkSteps12FB30
{
    int mFlags00;
    void *mModel04;
    u8 mBones08[2];
    u8 mIndexA;
    u8 mCountB;
    Vec3f mPos0C;
    Vec3f mPos18;
    f32 mSpeed24;
    f32 mAvg28;
};

static inline void SetVec12FB30(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline f32 Distance12FB30(const Vec3f *a, const Vec3f *b)
{
    Vec3f diff;
    SetVec12FB30(&diff, a->x - b->x, a->y - b->y, a->z - b->z);
    return sqrtf(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
}

static inline void CopyVec12FB30(Vec3f *to, const Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

static inline Vec3f *BonePos12FB30(char *bones, int index)
{
    int at = index * 0x40;
    at += (int)bones;
    at += 0x30;
    return (Vec3f *)at;
}

// Measures how far the two bones that touch the ground moved since the last call and adds the speed the animation needs to the average.
void UpdateStepSpeed12FB30(UnkSteps12FB30 *arg0, f32 speed, f32 dt)
{
    f32 rate = 0.0f;
    arg0->mFlags00 &= ~0x80;
    if (Action1B8820__9AnimModel(arg0->mModel04) & 0x80000000)
    {
        arg0->mFlags00 = (arg0->mFlags00 | 0xA0) & ~8;
    }
    if (Action1B8820__9AnimModel(arg0->mModel04) & 0x20000000)
    {
        arg0->mFlags00 = (arg0->mFlags00 & ~0x20) | 8;
    }
    if (Action1B8820__9AnimModel(arg0->mModel04) & 0x40000000)
    {
        arg0->mFlags00 = (arg0->mFlags00 | 0xC0) & ~0x10;
    }
    if (Action1B8820__9AnimModel(arg0->mModel04) & 0x10000000)
    {
        arg0->mFlags00 = (arg0->mFlags00 & ~0x40) | 0x10;
    }
    if (arg0->mFlags00 & 0x60)
    {
        f32 first = 0.0f;
        f32 second = 0.0f;
        char *bones = GetField44__13AnimPlayer1B8(GetField50__9AnimModel(arg0->mModel04));
        if (arg0->mFlags00 & 0x20)
            first = Distance12FB30(&arg0->mPos0C, BonePos12FB30(bones, arg0->mBones08[0]));
        if (arg0->mFlags00 & 0x40)
            second = Distance12FB30(&arg0->mPos18, BonePos12FB30(bones, arg0->mBones08[1]));
        if (arg0->mFlags00 & 0x20)
        {
            if (arg0->mFlags00 & 0x40)
                rate = (first + second) / (2.0f * arg0->mSpeed24) / arg0->mAvg28;
            else
                rate = first / arg0->mSpeed24 / arg0->mAvg28;
        }
        else
            rate = second / arg0->mSpeed24 / arg0->mAvg28;
        if (rate > 0.0f && (first > 0.005f || second > 0.005f) && speed > 0.0f)
            AddToAverage12FEC8((UnkAvg12FEC8 *)arg0, speed / rate);
        else
            AddToAverage12FEC8((UnkAvg12FEC8 *)arg0, 1.0f);
        if (arg0->mFlags00 & 0x20)
        {
            CopyVec12FB30(&arg0->mPos0C, BonePos12FB30(bones, arg0->mBones08[0]));
        }
        if (arg0->mFlags00 & 0x40)
        {
            CopyVec12FB30(&arg0->mPos18, BonePos12FB30(bones, arg0->mBones08[1]));
        }
        arg0->mSpeed24 = dt;
    }
    else
        AddToAverage12FEC8((UnkAvg12FEC8 *)arg0, 1.0f);
}

// Number of an object kind from the hash of its name (13 when the name is not known).
int KindFromHash12E848(int hash)
{
    switch (hash)
    {
    case 0x595CEB81: return 0;
    case 0x5AB64A84: return 1;
    case 0x293172CA: return 2;
    case (int)0xCEA2612B: return 3;
    case (int)0xD992C7B8: return 4;
    case 0x6106BBE7: return 5;
    case 0x79B757F5: return 6;
    case 0x1B33E492: return 7;
    case (int)0x8543B5E3: return 8;
    case 0x3EFE663A: return 10;
    case (int)0xF9E58BE1: return 11;
    case (int)0xF4DEBB78: return 12;
    default: return 13;
    }
}

extern "C" {
int GetCount__14UnkArray1BB0D0(void *);
void *ArrayGetElement1BB098__FPvi__FPvi(void *, int);
void TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(void *, void *);
void Mat4x4TransformPoint1B3928__FPvPfi(void *, void *, void *);
}
int IsPointInBox1B2778(void *, void *);

struct UnkSphere12D428
{
    Vec3f mCenter00;
    f32 mRadius0C;
};

struct UnkPath12D428
{
    char mPad00[0x40];
    char mMatrix40[0x64];
    char mBoxA4[0x1C];
    char *mTrackC0;
    char mPadC4[0xC];
    int mFlagsD0;
};

struct UnkPaths12D428
{
    void *mList00;
    char mPad04[0x18];
    f32 mRadius1C;
};

static inline int FindSegment12D428(char *arg0, int arg1, f32 *arg2, f32 *arg3)
{
    UnkRay12F8D8 sp0;
    f32 sp20;
    u32 i;
    int hit = 0;
    for (i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
    {
        u8 stride = *(u8 *)(arg0 + 1);
        f32 *p3 = (f32 *)(arg0 + ((i * stride * 4) + 0x10));
        f32 *p4 = (f32 *)(arg0 + (((i + 1) * stride * 4) + 0x10));
        Vec3f *v0 = (Vec3f *)(p3 + 1);
        Vec3f *v1 = (Vec3f *)(p4 + 1);
        func_0012F8D8(&sp0, v0, v1);
        if (RayHitsSphere12F718(arg1, &sp0) != 0)
        {
            hit = 1;
            *arg3 = PointToSegmentDistSq184A98(v0, v1, arg1, &sp20);
            *arg2 = p3[0] + sp20 * (p4[0] - p3[0]);
            break;
        }
    }
    return hit;
}

// The first path of the list that passes near a point: how far it is and in which moment of the path.
UnkPath12D428 *FindTrackNearPoint12D428(void *arg0Void, Vec3f *pos, int *dist, f32 *time)
{
    UnkPaths12D428 *arg0 = (UnkPaths12D428 *)arg0Void;
    int i;
    UnkPath12D428 *found = 0;
    for (i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mList00); i++)
    {
        UnkPath12D428 *path = (UnkPath12D428 *)ArrayGetElement1BB098__FPvi__FPvi(arg0->mList00, i);
        if (path->mFlagsD0 & 4)
        {
            UnkSphere12D428 sphere;
            char inverse[0x40];
            Vec3f local;
            TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(inverse, path->mMatrix40);
            Mat4x4TransformPoint1B3928__FPvPfi(inverse, pos, &local);
            do { sphere.mCenter00.x = local.x; sphere.mCenter00.y = local.y; sphere.mCenter00.z = local.z; } while (0);
            do { sphere.mRadius0C = arg0->mRadius1C; } while (0);
            if (IsPointInBox1B2778(path->mBoxA4, &sphere) && FindSegment12D428(path->mTrackC0, (int)&sphere, time, (f32 *)dist))
            {
                found = path;
                break;
            }
        }
    }
    return found;
}

extern "C" void SampleTrackFn041AF3F8__FPUcPUsif(u8 *, u16 *, Vec4f *, f32);
extern "C" void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);

struct UnkPath12DA38
{
    char mMatrix00[0x40];
    char mMatrix40[0x64];
    Vec3f mMinA4;
    Vec3f mMaxB0;
    u16 mKindBC;
    u16 mTypeBE;
    u8 *mTrackC0;
    char padC4[0xC];
    int mFlagsD0; // 1: it has a next path; 2: it has a previous one
    int mFieldD4;
    UnkPath12DA38 *mNextD8;
    UnkPath12DA38 *mPrevDC;
};

static inline u8 *LastKey12DA38(u8 *track)
{
    return track + ((*(u16 *)(track + 0xC) - 1) * track[1] * 4 + 0x10);
}

static inline f32 Dot12DA38(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void DirectionAt12DA38(UnkPath12DA38 *path, u16 *key, Vec3f *out, f32 time)
{
    Vec4f v;
    SampleTrackFn041AF3F8__FPUcPUsif(path->mTrackC0, key, &v, time);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(path->mMatrix40, &v, out);
}

static inline void DirectionT12DA38(u8 *track, void *mtx, u16 *key, Vec4f *v, f32 time, Vec3f *out)
{
    SampleTrackFn041AF3F8__FPUcPUsif(track, key, v, time);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(mtx, v, out);
}

static inline void DirectionU12DA38(u8 *track, void *mtx, u16 *key, f32 time, Vec3f *out)
{
    Vec4f v;
    SampleTrackFn041AF3F8__FPUcPUsif(track, key, &v, time);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(mtx, &v, out);
}

#ifdef NON_MATCHING
// 0x0012DA38: same length (241 instructions), 2 of them in another place: before the second sampling (endDir)
// the game stores key = 0 and copies the track to $a0 earlier.
// Joins a path with the ones that start where it ends and end where it starts, if they go the same way.
extern "C" void func_0012DA38(void *listVoid, void *pathVoid)
{
    void **list = (void **)listVoid;
    UnkPath12DA38 *path = (UnkPath12DA38 *)pathVoid;
    Vec3f start;
    Vec3f end;
    Vec3f startDir;
    Vec3f endDir;
    u16 key;
    u8 *track = path->mTrackC0;
    u8 *last = LastKey12DA38(track);
    Mat4x4TransformPoint1B3928__FPvPfi(path->mMatrix40, (Vec3f *)(track + 0x14), &start);
    Mat4x4TransformPoint1B3928__FPvPfi(path->mMatrix40, (Vec3f *)(last + 4), &end);
    key = 0;
    DirectionAt12DA38(path, &key, &startDir, *(f32 *)(path->mTrackC0 + 0x10));
    {
        u8 *t = path->mTrackC0;
        f32 *time = (f32 *)LastKey12DA38(t);
        key = 0;
        DirectionU12DA38(t, path->mMatrix40, &key, *time, &endDir);
    }
    Vec3Normalize1B50D8(&startDir);
    Vec3Normalize1B50D8(&endDir);
    path->mNextD8 = 0;
    path->mPrevDC = 0;
    path->mFlagsD0 &= ~3;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(list[0]); i++)
    {
        UnkPath12DA38 *other = (UnkPath12DA38 *)ArrayGetElement1BB098(list[0], i);
        if (other == path)
            continue;
        Vec3f d;
        Vec3f point;
        Vec3f dir;
        Vec4f w;
        if (path->mNextD8 == 0)
        {
            Mat4x4TransformPoint1B3928__FPvPfi(other->mMatrix40, (Vec3f *)(LastKey12DA38(other->mTrackC0) + 4), &point);
            d.x = start.x - point.x;
            d.y = start.y - point.y;
            d.z = start.z - point.z;
            if (d.x * d.x + d.y * d.y + d.z * d.z < 0.010000001f)
            {
                u8 *t = other->mTrackC0;
                key = 0;
                DirectionT12DA38(t, other->mMatrix40, &key, &w, *(f32 *)LastKey12DA38(t), &dir);
                Vec3Normalize1B50D8(&dir);
                if (Dot12DA38(&startDir, &dir) > 0.1f)
                {
                    path->mNextD8 = other;
                    other->mPrevDC = path;
                    path->mFlagsD0 |= 1;
                    other->mFlagsD0 |= 2;
                }
            }
        }
        if (path->mPrevDC == 0)
        {
            Mat4x4TransformPoint1B3928__FPvPfi(other->mMatrix40, (Vec3f *)(other->mTrackC0 + 0x14), &point);
            d.x = end.x - point.x;
            d.y = end.y - point.y;
            d.z = end.z - point.z;
            if (d.x * d.x + d.y * d.y + d.z * d.z < 0.010000001f)
            {
                key = 0;
                DirectionAt12DA38(other, &key, &dir, *(f32 *)(other->mTrackC0 + 0x10));
                Vec3Normalize1B50D8(&dir);
                if (Dot12DA38(&endDir, &dir) > 0.1f)
                {
                    path->mPrevDC = other;
                    other->mNextD8 = path;
                    path->mFlagsD0 |= 2;
                    other->mFlagsD0 |= 1;
                }
            }
        }
        if (path->mNextD8 != 0 && path->mPrevDC != 0)
            break;
    }
}
#endif

extern "C" int FindStreamEntry9_1B0C48__FPv(void *);
extern "C" int func_00126430__Fiii(int, int, u8 **);
extern "C" void GrowBounds1B2720__FP12UnkObj1B2720f(void *, f32);
extern "C" void SortMinMax1B2368__FP5Vec3fT0(void *, void *);
extern "C" int func_001BB250__FiPv(void *, void *);
extern "C" void func_00126620__Fiiii(int, void *, void *, void *);
extern "C" void Mat4x4Copy1B3900__FPvT0(void *, void *);

struct UnkDef12D618
{
    int mName00;
    int mKind04;
    int mField08;
    u32 mType0C;
    int mField10;
    int mField14;
    Vec3f mPos18;
    Vec4f mRot24;
};

struct UnkPart12D618
{
    int mId00;
    char pad04[0x7C];
};

struct UnkObj12D618
{
    int mId00;
    char pad04[0xCC];
};

struct UnkParts12D618
{
    char pad00[0x9C];
    int mCount9C;
    UnkPart12D618 *mPartsA0;
};

struct UnkObjs12D618
{
    char pad00[0x98];
    int mCount98;
    UnkObj12D618 *mObjs9C;
};

struct UnkMgr12D618
{
    void *mPaths00;
    int mCount04;
    int mField08;
    UnkParts12D618 *mParts0C;
    UnkObjs12D618 *mObjs10;
    char pad14[8];
    f32 mRadius1C;
};

struct UnkPath12D618
{
    char mMatrix00[0x40];
    char mMatrix40[0x40];
    void *mParent80;
    Vec3f mPos84;
    Vec4f mRot90;
    int mTimeA0;
    Vec3f mMinA4;
    Vec3f mMaxB0;
    u16 mKindBC;
    u16 mTypeBE;
    u8 *mTrackC0;
    u8 *mTrackC4;
    u8 *mTrackC8;
    u16 mKeyCC;
    u16 mKeyCE;
    int mFlagsD0;
    int mNameD4;
    void *mNextD8;
    void *mPrevDC;
};

static inline UnkPart12D618 *FindPart12D618(UnkParts12D618 *parts, int id)
{
    if (id != 0)
    {
        for (int i = 0; i < parts->mCount9C; i++)
        {
            UnkPart12D618 *item = &parts->mPartsA0[i];
            if (parts->mPartsA0[i].mId00 == id)
                return item;
        }
    }
    return 0;
}

static inline UnkObj12D618 *FindObj12D618(UnkObjs12D618 *objs, int id)
{
    if (id != 0)
    {
        for (int i = 0; i < objs->mCount98; i++)
        {
            UnkObj12D618 *item = &objs->mObjs9C[i];
            if (objs->mObjs9C[i].mId00 == id)
                return item;
        }
    }
    return 0;
}

// Makes a path from an entry of the level: its matrix, what it hangs from, its type, its curves and its box.
extern "C" int CreateTrackFromDef12D618(void *defVoid, int, int, void *mgrVoid)
{
    UnkDef12D618 *def = (UnkDef12D618 *)defVoid;
    UnkMgr12D618 *mgr = (UnkMgr12D618 *)mgrVoid;
    UnkPath12D618 path;
    u8 *tracks[4];
    if (def->mKind04 == 3)
    {
        int id = FindStreamEntry9_1B0C48__FPv(def);
        u32 kind = KindFromHash12E848(def->mField08);
        if (kind < 9)
        {
            path.mKindBC = kind;
            path.mFlagsD0 = 0x14;
            path.mNameD4 = def->mName00;
            path.mTimeA0 = 0;
            Vec3f *pos = &def->mPos18;
            Mat4x4FromQuat1B3BE8__FPvN20(path.mMatrix00, &def->mRot24, pos);
            Mat4x4Copy1B3900__FPvT0(path.mMatrix40, path.mMatrix00);
            path.mParent80 = FindPart12D618(mgr->mParts0C, id);
            if (path.mParent80 == 0)
            {
                path.mParent80 = FindObj12D618(mgr->mObjs10, id);
                if (path.mParent80 != 0)
                    path.mFlagsD0 |= 8;
            }
            Vec3f *from = &def->mPos18;
            path.mPos84.x = from->x;
            path.mPos84.y = from->y;
            path.mPos84.z = from->z;
            do { } while (0);
            do {
                path.mRot90.x = def->mRot24.x;
                path.mRot90.y = def->mRot24.y;
                path.mRot90.z = def->mRot24.z;
                path.mRot90.w = def->mRot24.w;
            } while (0);
            path.mTrackC0 = 0;
            path.mNextD8 = 0;
            path.mPrevDC = 0;
            path.mTrackC4 = 0;
            path.mTrackC8 = 0;
            path.mKeyCC = 0;
            path.mKeyCE = 0;
            switch (def->mType0C)
            {
            case 0x1C630B12:
                path.mTypeBE = 8;
                break;
            case 0x82079EB1:
                path.mTypeBE = 10;
                break;
            case 0x06B9DF6F:
                path.mTypeBE = 2;
                break;
            case 0xEFDA7A5A:
                path.mTypeBE = 0x17;
                break;
            case 0xE101F268:
            default:
                path.mTypeBE = 5;
                break;
            }
            int count = func_00126430__Fiii(def->mName00, 3, tracks);
            for (int i = 0; i < count; i++)
            {
                u8 type = *tracks[i];
                if (type == 1 || type == 5 || type == 7)
                    path.mTrackC4 = tracks[i];
                else if (type == 2 || type == 11 || type == 3 || type == 8)
                    path.mTrackC8 = tracks[i];
                else if (type == 9)
                    path.mTrackC0 = tracks[i];
            }
            u8 *track = path.mTrackC0;
            if (track != 0)
            {
                do { path.mMinA4.Set(1000000.0f, 1000000.0f, 1000000.0f); } while (0);
                do { path.mMaxB0.Set(-1000000.0f, -1000000.0f, -1000000.0f); } while (0);
                for (u32 k = 0; k < *(u16 *)(track + 0xC); k++)
                {
                    u8 *key = track + (k * track[1] * 4 + 0x10);
                    SortMinMax1B2368__FP5Vec3fT0(&path.mMinA4, key + 4);
                    SortMinMax1B2368__FP5Vec3fT0(&path.mMinA4, key + 0x10);
                    SortMinMax1B2368__FP5Vec3fT0(&path.mMinA4, key + 0x1C);
                }
                GrowBounds1B2720__FP12UnkObj1B2720f(&path.mMinA4, mgr->mRadius1C);
                int index = GetCount__14UnkArray1BB0D0(mgr->mPaths00);
                func_001BB250__FiPv(mgr->mPaths00, &path);
                if (path.mTrackC4 != 0 || path.mTrackC8 != 0 || path.mParent80 != 0)
                    mgr->mCount04++;
                func_00126620__Fiiii(def->mName00, ArrayGetElement1BB098(mgr->mPaths00, index),
                                     (void *)&func_0012E6F8, mgr);
            }
        }
    }
    return 1;
}
