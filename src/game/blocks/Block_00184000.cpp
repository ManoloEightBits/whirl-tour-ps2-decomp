#include "common/types.h"
#include "common/libc.h"
#include "common/ftoi.h"
#include "game/FEScreen.h"
#include "game/GameCtx.h"
#include "game/Tricks.h"

// Functions of 0x00184000..0x00187FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void SetField44AndTimer187750(int);    // 0x00187750
void MemFree1BD978(void *); // 0x001BD978

// UnkObj185760 (0x00185760): no RTTI; its layout is the fields these methods use.
struct UnkObj185760
{
    char field_0x0[0x14];
    void *mField14;       // 0x14
    void *mField18;       // 0x18
    void *mField1C;       // 0x1C
    void *mField20;       // 0x20

    void Destroy185760();  // 0x00185760
};

void UnkObj185760::Destroy185760()
{
    MemFree1BD978(mField14);
    MemFree1BD978(mField18);
    MemFree1BD978(mField1C);
    MemFree1BD978(mField20);
    MemFree1BD978(this);
}

// UnkObj186040 (0x00186040): no RTTI; its layout is the fields these methods use.
struct UnkObj186040
{
    int mField0;           // 0x0
    char field_0x4[0x298];
    int mField29C;         // 0x29C

    void AddSpinSwitchBonus186040();   // 0x00186040
};

void UnkObj186040::AddSpinSwitchBonus186040()
{
    mField29C = (int) (mField29C + GetSpinSwitchBonus125630(1));
    SetField44AndTimer187750(mField0);
}

// UnkObj187700 (0x00187700..0x00187768): no RTTI; its layout is the fields these methods use.
struct UnkObj187700
{
    char field_0x0[0x28];
    int mField28;                // 0x28
    char field_0x2C[0x4];
    int mField30;                // 0x30
    int mField34;                // 0x34
    f32 mField38;                // 0x38
    int mField3C;                // 0x3C
    f32 mField40;                // 0x40
    int mField44;                // 0x44
    f32 mField48;                // 0x48
    int mField4C;                // 0x4C
    int mField50;                // 0x50
    f32 mField54;                // 0x54

    void SetField34AndTimer187700(int arg1); // 0x00187700
    void SetField3CAndTimer187728(int arg1); // 0x00187728
    void Method187750();         // 0x00187750
    void SetField50AndTimer187768(int arg1); // 0x00187768
};

void UnkObj187700::SetField34AndTimer187700(int arg1)
{
    if (arg1 != mField34)
    {
        mField34 = arg1;
        mField38 = 2.0f;
    }
}

void UnkObj187700::SetField3CAndTimer187728(int arg1)
{
    if (arg1 != mField3C)
    {
        mField3C = arg1;
        mField40 = 2.0f;
    }
}

void UnkObj187700::Method187750()
{
    mField44 = 1;
    mField48 = 2.0f;
}

void UnkObj187700::SetField50AndTimer187768(int arg1)
{
    if (arg1 != 0)
    {
        mField50 = 1;
    }
    else
    {
        mField4C = 1;
    }
    mField54 = 2.0f;
}

// UnkObj1879D0 (0x001879D0..0x00187AA0): no RTTI; its layout is the fields these methods use.
struct UnkObj1879D0
{
    int mField0;                                                                  // 0x0
    int mField4;                                                                  // 0x4
    int mField8;                                                                  // 0x8
    int mFieldC;                                                                  // 0xC
    f32 mField10;                                                                 // 0x10
    f32 mField14;                                                                 // 0x14
    f32 mField18;                                                                 // 0x18
    f32 mField1C;                                                                 // 0x1C
    int mField20;                                                                 // 0x20

    void *Method1879D0(int arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3); // 0x001879D0
    void Method187AA0(int arg1);                                                  // 0x00187AA0
};

void *UnkObj1879D0::Method1879D0(int arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    mField4 = arg1;
    mField10 = fparg0;
    mField14 = fparg1;
    mField18 = fparg2;
    mField1C = fparg3;
    mField0 = 0;
    mField8 = 0;
    mFieldC = 0;
    mField20 = 0;
    return this;
}

void UnkObj1879D0::Method187AA0(int arg1)
{
    if (mField0 == 0)
    {
        mField0 = 1;
    }
    mField8 = arg1;
}

// UnkObj187FD0 (0x00187FD0): no RTTI; its layout is the fields these methods use.
struct UnkObj187FD0
{
    int mField0;        // 0x0
    int mField4;        // 0x4

    int NextChoice187FD0(); // 0x00187FD0
};

int UnkObj187FD0::NextChoice187FD0()
{
    int tmp;

    tmp = mField0;
    if (tmp < (mField4 - 1))
    {
        mField0 = (int) (tmp + 1);
    }
    else
    {
        mField0 = 0;
    }
    return mField0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

struct EnvObj;
void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70
void func_00186680(int);            // 0x00186680

void FreeEnvObj184480(EnvObj *obj)
{
    EnvObjCleanup14FB70(obj);
    MemFree1BD978(obj);
}

void func_00186208(int *arg0)
{
    func_00186680(*arg0);
}

FESlider::~FESlider()
{
}

void PlaySoundCRC141520(u32); // 0x00141520

struct UnkItem187500
{
    char pad00[0x14];
    f32 mField14; // 0x14
    char pad18[0x0C];
    int mField24; // 0x24
};

struct UnkSub187500
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
};

struct UnkObj187500
{
    UnkItem187500 *mItems00; // 0x00
    int mField04;            // 0x04
    int mCount08;            // 0x08
    int mField0C;            // 0x0C
    int mStart10;            // 0x10
    char pad14[0x7C];
    UnkSub187500 *mSub90;    // 0x90
};

void MarkExpiredItems187500(UnkObj187500 *arg0)
{
    for (int i = 0; i < arg0->mCount08; i++)
    {
        UnkItem187500 *item = &arg0->mItems00[(arg0->mStart10 + i) % 20];
        f32 t = item->mField14 + arg0->mSub90->mField08;
        item->mField14 = t;
        if (arg0->mSub90->mField00 < t && item->mField24 == 2)
            item->mField24 = 1;
    }
}

struct UnkObj187F30
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    u32 mField0C; // 0x0C
};

struct UnkPad187F30
{
    char pad00[0x20];
    int mField20; // 0x20
};

int UpdateMenuChoice187F30(UnkObj187F30 *arg0, UnkPad187F30 *arg1)
{
    int btns = arg1->mField20;
    if (btns < 0)
    {
        if (arg0->mField0C != 0)
            PlaySoundCRC141520(arg0->mField0C);
        int cur = arg0->mField00;
        if (cur <= 0)
            cur = arg0->mField04;
        arg0->mField00 = cur - 1;
    }
    else if (btns & 0x20000000)
    {
        if (arg0->mField0C != 0)
            PlaySoundCRC141520(arg0->mField0C);
        int cur = arg0->mField00;
        if (cur < arg0->mField04 - 1)
            arg0->mField00 = cur + 1;
        else
            arg0->mField00 = 0;
    }
    return arg0->mField00;
}

struct UnkObj185458
{
    char pad00[0x08];
    int mField08;   // 0x08
    int mField0C;   // 0x0C
    int mField10;   // 0x10
    int *mArr14;    // 0x14
    f32 *mArr18;    // 0x18
    int *mArr1C;    // 0x1C
    f32 *mArr20;    // 0x20
    int mField24;   // 0x24
};

void func_00185458(UnkObj185458 *arg0, int arg1, f32 arg2)
{
    int mask = arg0->mField24 & arg1;
    arg0->mField24 = mask;
    if (arg1 & mask)
        arg1 &= ~mask;
    int hi = arg1 & 0xF0000000;
    arg0->mArr18[arg0->mField0C] += arg2;
    arg0->mArr20[arg0->mField10] += arg2;
    int idx0 = arg0->mField0C;
    int *arr0 = arg0->mArr14;
    if (arr0[idx0] != hi)
    {
        int next = (idx0 + 1) % arg0->mField08;
        arg0->mField0C = next;
        arr0[next] = hi;
        arg0->mArr18[arg0->mField0C] = 0.0f;
    }
    int idx1 = arg0->mField10;
    int *arr1 = arg0->mArr1C;
    int lo = arg1 & 0x3C0000;
    if (arr1[idx1] != lo)
    {
        int next = (idx1 + 1) % arg0->mField08;
        arg0->mField10 = next;
        arr1[next] = lo;
        arg0->mArr20[arg0->mField10] = 0.0f;
    }
}

struct UnkScooterArgC
{
    char pad00[0x0C];
    int mField0C; // 0x0C
};

void PushTrickField4_187650(int); // 0x00187650

void AddComboTrick185F50(TrickCombo *combo, UnkScooterArgC *arg1)
{
    PushTrickField4_187650((int)combo->mField00);
    if (combo->mCount04 < 40)
    {
        combo->mTricks08[combo->mCount04].mTrick00 = -1;
        combo->mTricks08[combo->mCount04].mField04 = (int)arg1;
        combo->mCount04 += 1;
    }
    combo->mScore29C += arg1->mField0C;
}

struct UnkObj187E78
{
    int mField00;
    int mField04;
    void *mField08;
    int mField0C;
};

void *MemAlloc1BD958(int); // 0x001BD958

UnkObj187E78 *InitMenuChoice187E78(UnkObj187E78 *arg0, int arg1, int arg2, void *arg3, int arg4)
{
    int size = arg2 * 4;
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    void *buf = MemAlloc1BD958(size);
    arg0->mField08 = buf;
    memcpy(buf, arg3, size);
    arg0->mField0C = arg4;
    return arg0;
}

void __builtin_delete(void *); // 0x00100C08

void Destroy187EE8(UnkObj187E78 *arg0, int arg1)
{
    MemFree1BD978(arg0->mField08);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkSub1855F0
{
    char pad00[0x18];
    int mField18; // 0x18
};

struct UnkObj1855F0
{
    UnkSub1855F0 *mField00; // 0x00
    char pad04[0x24];
    int mField28;            // 0x28
};

void func_001855F0(UnkObj1855F0 *arg0, int arg1, f32 arg2)
{
    ((void (*)(UnkObj1855F0 *, int, f32))func_00185458)(arg0, arg0->mField00->mField18, arg2);
    arg0->mField28 = 0;
}

extern "C" void __builtin_delete(void *);

void func_00187A00(void *arg0, int arg1)
{
    if (arg1 & 1)
        __builtin_delete(arg0);
}

int CalcHoldBonus125718(f32, int); // 0x00125718

void func_00186430(UnkObj187700 *, f32); // 0x00186430

struct UnkObj186178
{
    UnkObj187700 *mSub00; // 0x00
    char pad04[0x290];
    int mField294;        // 0x294
    int mField298;        // 0x298
    int mField29C;        // 0x29C
    char pad2A0[0x04];
    f32 mField2A4;        // 0x2A4
    int mField2A8;        // 0x2A8
    int mField2AC;        // 0x2AC
    char pad2B0[0x08];
    int mField2B8;        // 0x2B8
};

void func_00186178(UnkObj186178 *arg0, f32 dt)
{
    if (arg0->mField2AC > 0)
    {
        arg0->mField2A8 = CalcHoldBonus125718(arg0->mField2A4, arg0->mField2AC);
        arg0->mField2A4 += dt;
    }
    arg0->mSub00->SetField34AndTimer187700(arg0->mField298);
    arg0->mSub00->mField28 = arg0->mField294;
    arg0->mSub00->mField30 = arg0->mField29C + arg0->mField2A8;
    arg0->mSub00->SetField3CAndTimer187728(arg0->mField2B8);
    func_00186430(arg0->mSub00, dt);
}

extern "C" void *__builtin_new(unsigned int);
extern "C" void *__builtin_vec_new(unsigned int);
extern "C" void __builtin_vec_delete(void *);
extern "C" void __builtin_delete(void *);
UnkObj187700 *func_001862F8(void *); // 0x001862F8
void Release198F38(void *);           // 0x00198F38

struct UnkObj185828
{
    UnkObj187700 *mSub00; // 0x00
    int mField04;         // 0x04
    void *mField08;       // 0x08
    int mArr0C[0x51];     // 0x0C..0x14C
    int mArr150[0x51];    // 0x150..0x290
    int mField294;        // 0x294
    int mField298;        // 0x298
    int mField29C;        // 0x29C
    int mField2A0;        // 0x2A0
    int mField2A4;        // 0x2A4
    int mField2A8;        // 0x2A8
    int mField2AC;        // 0x2AC
    int mField2B0;        // 0x2B0
    int mField2B4;        // 0x2B4
    int mField2B8;        // 0x2B8
    int mField2BC;        // 0x2BC
    int mBuf2C0[1];       // 0x2C0
    int mField2C4;        // 0x2C4
    char pad2C8[0x04];
    int mBuf2CC[1];       // 0x2CC
    int mField2D0;        // 0x2D0
    char pad2D4[0x04];
    int mBuf2D8[1];       // 0x2D8
    int mField2DC;        // 0x2DC
    char pad2E0[0x04];
    int mBuf2E4[1];       // 0x2E4
    int mField2E8;        // 0x2E8
};

UnkObj185828 *func_00185828(UnkObj185828 *arg0)
{
    void *buf = __builtin_vec_new(0x140);
    arg0->mField04 = 0;
    arg0->mField294 = 0;
    arg0->mField298 = 0;
    arg0->mField29C = 0;
    arg0->mField2A4 = 0;
    arg0->mField2A8 = 0;
    arg0->mField2AC = 0;
    arg0->mField2B0 = -1;
    arg0->mField2A0 = 0;
    arg0->mField2B4 = 0;
    arg0->mField2B8 = 0;
    arg0->mField2BC = 0;
    arg0->mField08 = buf;
    memset(arg0->mBuf2C0, 0, 0xC);
    memset(arg0->mBuf2D8, 0, 0xC);
    memset(arg0->mBuf2CC, 0, 0xC);
    memset(arg0->mBuf2E4, 0, 0xC);
    arg0->mField2C4 = -1;
    arg0->mField2DC = -1;
    arg0->mField2D0 = -1;
    arg0->mField2E8 = -1;
    for (int i = 0; i <= 0x50; i++)
    {
        arg0->mArr0C[i] = 0;
        arg0->mArr150[i] = 0;
    }
    arg0->mSub00 = func_001862F8(__builtin_new(0x94));
    return arg0;
}

struct UnkObj1873B8
{
    void *mField00; // 0x00
    void *mField04; // 0x04
    char pad08[0x80];
    void *mField88; // 0x88
};

void Destroy1873B8(UnkObj1873B8 *arg0, int arg1)
{
    if (arg0->mField00 != 0)
        __builtin_vec_delete(arg0->mField00);
    if (arg0->mField04 != 0)
        __builtin_vec_delete(arg0->mField04);
    Release198F38(arg0->mField88);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj185620
{
    char pad00[0x28];
    int mCount28;  // 0x28
    int mArr2C[1]; // 0x2C
};

void SetArr2C185620(UnkObj185620 *arg0, const int *arg1, int arg2)
{
    arg0->mCount28 = arg2;
    for (int i = 0; i < arg2; i++)
        arg0->mArr2C[i] = arg1[i];
}

struct UnkObj1862A8
{
    f32 mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

void TakeBetterEntry1862A8(int unused, UnkObj1862A8 *arg1, const UnkObj1862A8 *arg2)
{
    if (arg1->mField04 == -1 || (arg2->mField04 >= 0 && arg2->mField00 > arg1->mField00))
    {
        arg1->mField04 = arg2->mField04;
        arg1->mField00 = arg2->mField00;
        arg1->mField08 = arg2->mField08;
    }
}

void PlaceLastTrick187160(void *); // 0x00187160: reads the object it is given

struct UnkEntry1875A0
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    char pad08[0x18];
    f32 mField20;     // 0x20
    char pad24[0x04];
};

struct UnkObj1875A0
{
    UnkEntry1875A0 *mArr00; // 0x00
    int mField04;           // 0x04
    int mField08;           // 0x08
    int mField0C;           // 0x0C
    int mField10;           // 0x10
};

void PushTrickField0_1875A0(UnkObj1875A0 *arg0, int arg1)
{
    PlaceLastTrick187160(arg0);
    UnkEntry1875A0 *e = arg0->mArr00 + ((arg0->mField10 + arg0->mField08) % 20);
    e->mField20 = 100.0f;
    e->mField00 = arg1;
    e->mField04 = 0;
    if (arg0->mField08 < 20)
        arg0->mField08++;
    else
        arg0->mField10 = (arg0->mField10 + 1) % 20;
}

struct UnkEntry185C78
{
    f32 mScore00; // 0x00
    int mIndex04; // 0x04
    int mField08; // 0x08

    inline void Merge(const UnkEntry185C78 &b)
    {
        if (mIndex04 == -1 || (b.mIndex04 >= 0 && b.mScore00 > mScore00))
        {
            mIndex04 = b.mIndex04;
            mScore00 = b.mScore00;
            mField08 = b.mField08;
        }
    }
};

struct UnkObj185C78
{
    char pad00[0x2C0];
    UnkEntry185C78 mEntries2C0[4]; // 0x2C0
};

void MergeEntries185C78(UnkObj185C78 *arg0, UnkObj185C78 *arg1)
{
    arg0->mEntries2C0[0].Merge(arg1->mEntries2C0[0]);
    arg0->mEntries2C0[1].Merge(arg1->mEntries2C0[1]);
    arg0->mEntries2C0[2].Merge(arg1->mEntries2C0[2]);
    arg0->mEntries2C0[3].Merge(arg1->mEntries2C0[3]);
}

struct Obj184640
{
    int mField00;
    int mField04;
    int mField08;
    float mField0C;
    unsigned char mField10;
};
void InitDefaults184640(Obj184640 *arg0)
{
    arg0->mField00 = 0x186A0;
    arg0->mField0C = 0.75f;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField10 = 0;
}

void __builtin_delete(void *);
struct Obj185DC0
{
    UnkObj1873B8 *mField00;
    int pad04;
    void *mField08;
};
void Destroy185DC0(Obj185DC0 *arg0, int arg1)
{
    __builtin_delete(arg0->mField08);
    UnkObj1873B8 *t = arg0->mField00;
    if (t != 0)
        Destroy1873B8(t, 3);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void DrawNumber138458(f32, f32, f32, f32, int, int); // 0x00138458

struct UnkObj187A28
{
    u32 mField00;
    int mField04;
    int mField08;
    int mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
};

void DrawSlidingNumber187A28(UnkObj187A28 *arg0)
{
    if (arg0->mField00 != 0)
    {
        if (arg0->mField00 < 5)
        {
            f32 f18 = arg0->mField18;
            DrawNumber138458(
                ((arg0->mField10 + f18 + 20.0f) * arg0->mField20) - (f18 + 20.0f),
                arg0->mField14,
                f18,
                arg0->mField1C * 1.2444444f,
                arg0->mField04,
                arg0->mField08);
        }
    }
}

struct EnvObj;
struct UnkObjDef;
void *MemAlloc1BD958(int);                         // 0x001BD958
extern "C" int sprintf(char *, const char *, ...); // 0x00231300
void InitEnvObjWithDef14FB08(EnvObj *, UnkObjDef *, int);    // 0x0014FB08
void *FindPickupDef(const char *);                 // 0x00126518
int HashStringCRC32(const char *);                 // 0x001B1CD0
void ToggleFlag24_2_1841F8();                              // 0x001841F8
void AddNameTableEntry126620(int, void *, void (*)(), int);  // 0x00126620

void *RegisterGap1843A8(int arg0, UnkObjDef *arg1, char *arg2)
{
    char buf[0x80];
    char *obj = (char *)MemAlloc1BD958(0x28);
    if (obj != 0)
    {
        int id = arg0 & ~1;
        sprintf(buf, "gap_%d", id);
        InitEnvObjWithDef14FB08((EnvObj *)obj, arg1, 0);
        *(int *)(obj + 0x18) = arg0;
        *(void **)(obj + 0x1C) = FindPickupDef(buf);
        *(int *)(obj + 0x24) = 0;
        *(char **)(obj + 0x20) = arg2;
        *(char **)(arg2 + 0xA8) = obj;
        sprintf(buf, "action_gap_%d", id);
        AddNameTableEntry126620(HashStringCRC32(buf), obj, ToggleFlag24_2_1841F8, 0);
    }
    return obj;
}

struct UnkElem187650
{
    int mField00; // 0x00
    int mField04; // 0x04
    char pad08[0x18];
    f32 mField20; // 0x20
    int pad24;
};

struct UnkObj187650
{
    UnkElem187650 *mArr00; // 0x00
    int pad04;
    int mCount08; // 0x08
    int pad0C;
    int mHead10; // 0x10
};

void PushTrickField4_187650(UnkObj187650 *arg0, int arg1)
{
    PlaceLastTrick187160(arg0);
    UnkElem187650 *e = &arg0->mArr00[(arg0->mHead10 + arg0->mCount08) % 20];
    e->mField00 = -1;
    e->mField04 = arg1;
    e->mField20 = 100.0f;
    if (arg0->mCount08 < 0x14)
    {
        arg0->mCount08++;
        return;
    }
    arg0->mHead10 = (arg0->mHead10 + 1) % 20;
}

void *CreateFourArrays185650(int arg0, int arg1, f32 fparg0)
{
    char *p = (char *)MemAlloc1BD958(0x54);
    if (p != 0)
    {
        *(int *)(p + 0) = arg0;
        *(f32 *)(p + 4) = fparg0;
        *(int *)(p + 8) = arg1;
        *(int *)(p + 0xC) = 0;
        *(int *)(p + 0x10) = 0;
        *(int **)(p + 0x14) = (int *)MemAlloc1BD958(arg1 * 4);
        *(f32 **)(p + 0x18) = (f32 *)MemAlloc1BD958(*(int *)(p + 8) * 4);
        *(int **)(p + 0x1C) = (int *)MemAlloc1BD958(*(int *)(p + 8) * 4);
        *(f32 **)(p + 0x20) = (f32 *)MemAlloc1BD958(*(int *)(p + 8) * 4);
        *(int *)(p + 0x24) = 0;
        *(int *)(p + 0xC) = 0;
        *(int *)(p + 0x10) = 0;
        for (int i = 0; i < *(int *)(p + 8); i++)
        {
            (*(int **)(p + 0x14))[i] = 0;
            (*(f32 **)(p + 0x18))[i] = 1.0f;
            (*(int **)(p + 0x1C))[i] = 0;
            (*(f32 **)(p + 0x20))[i] = 1.0f;
        }
        *(int *)(p + 0x28) = 0;
    }
    return p;
}

void func_00187888(char *arg0, f32 dt)
{
    switch (*(int *)arg0)
    {
    case 0:
        break;
    case 1:
        *(f32 *)(arg0 + 0x20) += dt * 5.0f;
        if (*(f32 *)(arg0 + 0x20) >= 1.0f)
        {
            *(f32 *)(arg0 + 0x20) = 1.0f;
            if (*(int *)(arg0 + 0xC) != 0)
            {
                *(f32 *)(arg0 + 0x24) = 0.0f;
                *(int *)arg0 = 3;
            }
            else
            {
                *(int *)arg0 = 2;
                *(f32 *)(arg0 + 0x24) = 2.0f;
            }
        }
        break;
    case 2:
        *(f32 *)(arg0 + 0x24) -= dt;
        if (*(f32 *)(arg0 + 0x24) <= 0.0f)
        {
            *(f32 *)(arg0 + 0x24) = 0.0f;
            *(int *)arg0 = 4;
        }
        break;
    case 3:
        *(f32 *)(arg0 + 0x24) += dt * 10.0f;
        if (*(f32 *)(arg0 + 0x24) >= 1.0f)
        {
            *(f32 *)(arg0 + 0x24) = 0.0f;
            *(int *)(arg0 + 0xC) -= 1;
        }
        *(int *)(arg0 + 8) = *(int *)(arg0 + 0xC);
        if (*(int *)(arg0 + 8) == 0)
        {
            *(int *)arg0 = 4;
        }
        break;
    case 4:
        *(f32 *)(arg0 + 0x20) -= dt * 5.0f;
        if (*(f32 *)(arg0 + 0x20) <= 0.0f)
        {
            *(f32 *)(arg0 + 0x20) = 0.0f;
            *(int *)arg0 = 0;
        }
        break;
    }
}

struct Entry2635E8
{
    char mKey00[0x40]; // 0x00
    u16 mId40;         // 0x40
    u16 mPad42;        // 0x42
};

extern Entry2635E8 data_002635E8[];
const char *GetText151D40(u16); // 0x00151D40

#ifdef NON_MATCHING
// 47/50 diffs: GCC strength-reduces i into p pointer (-0x80 vs -0x50 stack)
void func_001842E0(char *arg0, int arg1, int arg2, int arg3, const char *arg4, int arg5, int arg6)
{
    Entry2635E8 *p = data_002635E8;
    __typeof__(arg3) tmp5 = arg3;
    __typeof__(arg6) tmp2 = arg6;
    *(int *)(arg0 + 0) = arg1;
    *(int *)(arg0 + 4) = arg2;
    *(int *)(0xC + arg0) = tmp5;
    do { *(int *)(arg0 + 0x114) = tmp2; } while (0);
    *(int *)(arg0 + 0x110) = arg5;
    __typeof__(arg0) tmp1 = arg0;
    *(int *)(arg0 + 8) = 0;

    {
        u32 i = 0;
        do {
            __typeof__(p) tmp3 = p;
            if (i < 0x75U)
            {
    again_8:
                __typeof__(arg0) tmp4 = arg0;
                i++, tmp3++;
                if (i < 0x75U)
                    goto again_8;
                if (strcmp(arg4, tmp3->mKey00) == 0)
                {
                    do {
                        strncpy(tmp4 + 0x10, GetText151D40(data_002635E8[i].mId40), 0x100);
                        goto done;
                    } while (0);
                }
            }
        } while (0);
    }
    strncpy(arg0 + 0x10, arg4, 0x100);
done:
    tmp1[0x10F] = 0;
}
#endif

extern "C" int printf(const char *, ...);
extern char data_002A5070[];
extern char data_002A5078[];

void PrintHexWords1857A8(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    for (int i = 0; i < *(int *)(arg0 + 8); i++)
    {
        printf(data_002A5070, (*(int **)(arg0 + 0x14))[i]);
    }
    printf(data_002A5078);
}

struct UnkKeyword;
struct UnkParser1844B0
{
    char pad00[0x14];
    int mKeyword14;
    char pad18[0x1014];
    int mDone102C;

    int ReadString1C2C78(const char *, char *); // 0x001C2C78
    void NextKeyword1C1D28(const UnkKeyword *); // 0x001C1D28
    int ReadFloat1C3270(const char *, f32 *);   // 0x001C3270
    int ReadInt1C2D90(const char *, u8 *);      // 0x001C2D90
    void SkipKeyword1C2C10();                   // 0x001C2C10
};

struct UnkGoal1844B0
{
    int mScore00;
    int mTime04;
    f32 mField08;
    f32 mRadius0C;
    char mFile10[0x80];
};

extern const UnkKeyword data_00265500[];
extern "C" char *strcpy(char *, const char *);

int ParseGoal1844B0(UnkGoal1844B0 *arg0, char *arg1, UnkParser1844B0 *arg2)
{
    char sp0[0x80];
    int sp80;
    f32 sp84;
    arg0->mTime04 = 0;
    arg0->mField08 = 0;
    arg0->mFile10[0] = 0;
    arg0->mScore00 = 0x186A0;
    arg0->mRadius0C = 0.75f;
    int done = 0;
    arg2->ReadString1C2C78("name", arg1);
    while (arg2->mDone102C == 0 && !done)
    {
        arg2->NextKeyword1C1D28(data_00265500);
        switch (arg2->mKeyword14)
        {
        case 1:
            arg2->ReadFloat1C3270("pathradius", &arg0->mRadius0C);
            break;
        case 2:
            arg2->ReadInt1C2D90("objective", (u8 *)&arg0->mScore00);
            break;
        case 3:
            if (arg2->ReadInt1C2D90("score", (u8 *)&sp80) != 0)
                arg0->mTime04 = sp80;
            if (arg2->ReadFloat1C3270("time", &sp84) != 0)
                arg0->mField08 = sp84;
            break;
        case 4:
            if (arg2->ReadString1C2C78("file", sp0) != 0)
                strcpy(arg0->mFile10, sp0);
            break;
        case 5:
            done = 1;
            break;
        default:
            arg2->SkipKeyword1C2C10();
            break;
        }
    }
    return 1;
}

void PushTrickField0_1875A0(UnkObj1875A0 *, int);          // 0x001875A0
extern "C" void func_00185A38(TrickCombo *, int); // 0x00185A38
int func_00155840();                              // 0x00155840

// Adds a trick to the combo. Its score goes down each time it is used.
void AddComboTrick185E20(TrickCombo *combo, int trick)
{
    PushTrickField0_1875A0(combo->mField00, trick);
    if (combo->mCount04 < 40)
    {
        combo->mTricks08[combo->mCount04].mTrick00 = trick;
        combo->mTricks08[combo->mCount04].mField04 = 0;
        combo->mCount04++;
    }
    combo->mMultiplier294++;
    f32 scale = GetTrickDegradationMultiplier1256F0(combo->mTimesUsed0C[trick]);
    int score = FloatToInt(GetTrickScore125998(trick) * scale);
    combo->mField2A4 = 0;
    combo->mField2A8 = 0;
    combo->mScore29C += score;
    combo->mLastTrick2B0 = trick;
    if (GetTrickField441259F8(trick))
        combo->mHoldScore2AC = score;
    else
        combo->mHoldScore2AC = 0;
    func_00185A38(combo, trick);
    if (func_00155840())
        combo->mMade150[trick]++;
}

// What the combo is worth now; once it is over, what it was worth.
int GetComboScore1860F0(TrickCombo *combo)
{
    int ret;
    if (combo->mCount04 == 0)
        ret = combo->mLastScore2A0;
    else
    {
        f32 spin = GetSpinMultiplier125608(combo->mSpin298);
        f32 score = IntToFloat(combo->mScore29C);
        score *= spin + IntToFloat(combo->mMultiplier294 > 0 ? combo->mMultiplier294 : 1);
        ret = FloatToInt(score);
    }
    return ret;
}

extern "C" void func_00187790(UnkObj1875A0 *, int, int); // 0x00187790

// The points for knocking someone down during a combo.
void AddComboHit186080(TrickCombo *combo, int kill)
{
    if (combo->mCount04 != 0)
    {
        if (kill != 0)
            combo->mScore29C += GetComboKill125858();
        else
            combo->mScore29C += GetComboScore125830();
        ((UnkObj187700 *)combo->mField00)->SetField50AndTimer187768(kill);
    }
}

// Ends the combo: works out its score, counts the tricks used when it was landed, and clears it.
void EndCombo185B78(TrickCombo *combo, int landed)
{
    if (combo->mCount04 > 0)
    {
        if (combo->mSick2BC != 0)
            combo->mScore29C += GetSickVariationBonus1256B0(combo->mVariations2B8);
        else
            combo->mScore29C += GetTrickVariationBonus125670(combo->mVariations2B8);
        combo->mLastScore2A0 = GetComboScore1860F0(combo);
        if (landed != 0 && func_00155840() != 0)
        {
            for (int i = 0; i < NUM_TRICKS; i++)
                combo->mTimesUsed0C[i] += combo->mMade150[i];
        }
        func_00187790(combo->mField00, landed, combo->mLastScore2A0);
    }
    combo->mCount04 = 0;
    combo->mMultiplier294 = 0;
    combo->mScore29C = 0;
    combo->mSpin298 = 0;
    combo->mField2A4 = 0;
    combo->mField2A8 = 0;
    combo->mHoldScore2AC = 0;
    combo->mField2B4 = 0;
    combo->mVariations2B8 = 0;
    combo->mSick2BC = 0;
    for (int i = 0; i < NUM_TRICKS; i++)
        combo->mMade150[i] = 0;
}

struct Unk48_187790 { int a[12]; };
void PlaceLastTrick187160(void *); // 0x00187160: reads the object it is given
void func_00187790(char *arg0, int arg1, int arg2)
{
    *(int *)(arg0 + 0x2C) = arg2;
    *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x28) >= 2);
    PlaceLastTrick187160(arg0);
    int tmp = *(int *)(arg0 + 4);
    *(int *)(arg0 + 4) = *(int *)(arg0 + 0);
    *(int *)(arg0 + 0) = tmp;
    *(int *)(arg0 + 0xC) = *(int *)(arg0 + 8);
    *(int *)(arg0 + 0x14) = *(int *)(arg0 + 0x10);
    *(int *)(arg0 + 8) = 0;
    *(int *)(arg0 + 0x10) = 0;
    *(Unk48_187790 *)(arg0 + 0x58) = *(Unk48_187790 *)(arg0 + 0x28);
    *(int *)(arg0 + 0x3C) = 0;
    *(int *)(arg0 + 0x34) = 0;
    *(int *)(arg0 + 0x44) = 0;
    *(int *)(arg0 + 0x4C) = 0;
    *(int *)(arg0 + 0x50) = 0;
    if (arg1 != 0)
        *(int *)(arg0 + 0x18) = 2;
    else
        *(int *)(arg0 + 0x18) = 3;
    *(int *)(arg0 + 0x1C) = 0;
}

void func_00187DF8(void *arg0, void *arg1, f32 fparg0)
{
    int flags = *(int *)((char *)arg1 + 0x18);
    if (flags < 0)
        *(f32 *)((char *)arg0 + 0x10) -= fparg0 * 0.5f;
    else if (flags & 0x20000000)
        *(f32 *)((char *)arg0 + 0x10) += fparg0 * 0.5f;
    *(f32 *)((char *)arg0 + 0x10) = *(f32 *)((char *)arg0 + 0x10) < 0.0f ? 0.0f : *(f32 *)((char *)arg0 + 0x10) <? 1.0f;
}

void ResetFourArrays185578(int arg0Void)
{
    char *arg0 = (char *)arg0Void;
    *(int *)(arg0 + 0xC) = 0;
    *(int *)(arg0 + 0x10) = 0;
    for (int i = 0; i < *(int *)(arg0 + 8); i++)
    {
        *(int *)(*(int *)(arg0 + 0x14) + i * 4) = 0;
        *(f32 *)(*(int *)(arg0 + 0x18) + i * 4) = 1.0f;
        *(int *)(*(int *)(arg0 + 0x1C) + i * 4) = 0;
        *(f32 *)(*(int *)(arg0 + 0x20) + i * 4) = 1.0f;
    }
    *(int *)(arg0 + 0x28) = 0;
}

void func_00186430(UnkObj187700 *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    int k = 0;
    do
    {
        int start;
        char *sub;
        int base;
        int count;
        if (k == 0)
        {
            sub = arg0 + 0x28;
            start = *(int *)(arg0 + 0x10);
            count = *(int *)(arg0 + 8) - 1;
            base = *(int *)(arg0 + 0);
        }
        else
        {
            start = *(int *)(arg0 + 0x14);
            sub = arg0 + 0x58;
            base = *(int *)(arg0 + 4);
            count = *(int *)(arg0 + 0xC);
        }
        for (int i = 0; i < count; i++)
        {
            char *item = (char *)(((start + i) % 20) * 0x28 + base);
            f32 f8 = *(f32 *)(item + 8);
            f32 fC = *(f32 *)(item + 0xC);
            f32 f1C = *(f32 *)(item + 0x1C);
            *(f32 *)(item + 8) = f8 + 2.0f * ((*(f32 *)(item + 0x10) - f8) * fparg0);
            *(f32 *)(item + 0xC) = fC + 2.0f * ((*(f32 *)(item + 0x14) - fC) * fparg0);
            *(f32 *)(item + 0x1C) = f1C + 2.0f * ((*(f32 *)(*(char **)(arg0 + 0x90) + 0xC) - f1C) * fparg0);
            if (*(int *)(item + 0x24) == 1)
            {
                f32 f18 = *(f32 *)(item + 0x18) - fparg0 * 1.5f;
                *(f32 *)(item + 0x18) = f18;
                if (f18 < 0.0f)
                {
                    *(int *)(item + 0x24) = 0;
                }
            }
            else
            {
                f32 f18 = *(f32 *)(item + 0x18);
                *(f32 *)(item + 0x18) = f18 + 2.0f * ((0.7f - f18) * fparg0);
            }
        }
        f32 s10 = *(f32 *)(sub + 0x10);
        f32 s18 = *(f32 *)(sub + 0x18);
        f32 s20 = *(f32 *)(sub + 0x20);
        f32 s2C = *(f32 *)(sub + 0x2C);
        *(f32 *)(sub + 0x10) = s10 + (*(f32 *)(*(char **)(arg0 + 0x90) + 0x34) - s10) * fparg0 * 7.0f;
        *(f32 *)(sub + 0x18) = s18 + (*(f32 *)(*(char **)(arg0 + 0x90) + 0x40) - s18) * fparg0 * 7.0f;
        *(f32 *)(sub + 0x20) = s20 + (*(f32 *)(*(char **)(arg0 + 0x90) + 0x4C) - s20) * fparg0 * 7.0f;
        *(f32 *)(sub + 0x2C) = s2C + (*(f32 *)(*(char **)(arg0 + 0x90) + 0x58) - s2C) * fparg0 * 7.0f;
        k++;
    } while (k < 2);
    *(f32 *)(arg0 + 0x24) += (*(f32 *)(*(char **)(arg0 + 0x90) + 0x18) - *(f32 *)(arg0 + 0x24)) * fparg0 * 7.0f;
    *(f32 *)(arg0 + 0x1C) += fparg0;
    int st = *(int *)(arg0 + 0x18);
    if (st == 2)
    {
        if (*(f32 *)(arg0 + 0x1C) > 2.25f)
        {
            *(int *)(arg0 + 0x18) = 0;
        }
    }
    else if (st == 3)
    {
        if (*(f32 *)(arg0 + 0x1C) > 2.5f)
        {
            *(int *)(arg0 + 0x18) = 0;
        }
    }
}

int Action182F88(int);                          // 0x001264F0
void CopyStruct98_1219C0(void *, void *);       // 0x001219C0
void *FindPickupDef(const char *);              // 0x00126518
const char *GetScooterModel1561D8(int);         // 0x001561D8
void func_0011FE08(char *, char *);             // 0x0011FE08

#ifdef NON_MATCHING
// 0x00184F38: 92/101 diffs — sp0 stack size and switch block layout.
int func_00184F38(char *arg0, char *arg1, int arg2, int arg3)
{
    int s5 = Action182F88(((int *)(arg2 + (gGameCtx262250->mArr30C[arg3] << 2)))[0x50 / 4]);
    char sp0[64];
    void *s4;
    s4 = FindPickupDef(GetScooterModel1561D8(arg3));
    const char *diffName;
    switch (gGameCtx262250->mField360)
    {
    case 1:
        diffName = "scooter_diff_normal";
        break;
    case 2:
        diffName = "scooter_diff_hard";
        break;
    default:
        diffName = "scooter_diff_easy";
        break;
    }
    void *s0 = FindPickupDef(diffName);
    do {
        sprintf(sp0, "scooter_imp_%d", gGameCtx262250->mArr30C[arg3]);
    } while (0);
    void *s1 = FindPickupDef(sp0);
    __typeof__(arg0) tmp1 = arg0;
    void *s3 = FindPickupDef("scooter_sick");
    if (s5 && s4 && s0 && s1 && s3)
    {
        CopyStruct98_1219C0(tmp1, (void *)s5);
        func_0011FE08(tmp1, (char *)s4);
        do {
            func_0011FE08(tmp1, (char *)s0);
        } while (0);
        func_0011FE08(tmp1, (char *)s1);
        CopyStruct98_1219C0(arg1, tmp1);
        func_0011FE08(arg1, (char *)s3);
        return 1;
    }
    else
    {
        return 0;
    }
}
#endif

const char *GetEntryTrickName187428(int arg0, void *arg1)
{
    if (*(int *)arg1 >= 0)
        return GetTrickName125940(*(int *)arg1);
    char *p = *(char **)((char *)arg1 + 4);
    if (p != 0)
        return p + 0x10;
    return 0;
}

// "air" 0, "rail" 1, "manual" 2, "wallride" 3, "any" 4, anything else 0.
int ParseMoveType184238(const char *arg0)
{
    if (strcmp(arg0, "air") == 0)
        return 0;
    if (strcmp(arg0, "rail") == 0)
        return 1;
    if (strcmp(arg0, "manual") == 0)
        return 2;
    if (strcmp(arg0, "wallride") == 0)
        return 3;
    if (strcmp(arg0, "any") == 0)
        return 4;
    return 0;
}

extern "C" void MeasureText19B138__FP7TextObj(void *);

struct UnkText187160
{
    char pad00[0x1C];
    Vec3f mScale1C;       // 0x1C
    char pad28[8];
    const char *mText30;  // 0x30
    f32 mWidth34;         // 0x34
};

struct UnkLayout187160
{
    f32 mTop00;        // 0x00
    f32 mBottom04;     // 0x04
    f32 mLine08;       // 0x08
    f32 mScaleX0C;     // 0x0C
    f32 mScaleY10;     // 0x10
};

struct UnkEntry187160
{
    int mTrick00;      // 0x00: negative: the name comes from mOther04
    char *mOther04;    // 0x04
    char pad08[8];
    Vec3f mPos10;      // 0x10
    f32 mField1C;      // 0x1C
    f32 mWidth20;      // 0x20
    int mState24;      // 0x24
};

struct UnkObj187160
{
    UnkEntry187160 *mEntries00; // 0x00: a ring of 20
    int mField04;               // 0x04
    int mCount08;               // 0x08
    int mField0C;               // 0x0C
    int mFirst10;               // 0x10
    int mField14;               // 0x14
    int mField18;               // 0x18
    char pad1C[8];
    f32 mField24;               // 0x24
    char pad28[0x60];
    UnkText187160 *mText88;     // 0x88
    f32 mGap8C;                 // 0x8C
    UnkLayout187160 *mLayout90; // 0x90
};

static inline const char *EntryName187160(UnkEntry187160 *e)
{
    if (e->mTrick00 >= 0)
        return GetTrickName125940(e->mTrick00);
    return e->mOther04 != 0 ? e->mOther04 + 0x10 : 0;
}

static inline void SetScale187160(UnkText187160 *text, f32 x, f32 y)
{
    Vec3f *scale = &text->mScale1C;
    scale->x = x;
    scale->y = y;
    scale->z = 1.0f;
}

// Places the last trick of the list after the one before it, on a new line when it does not fit; the lines move up when there
// is no room below.
void PlaceLastTrick187160(void *arg0)
{
    UnkObj187160 *list = (UnkObj187160 *)arg0;
    if (list->mCount08 > 0)
    {
        UnkEntry187160 *e = &list->mEntries00[(list->mFirst10 + list->mCount08 - 1) % 20];
        SetScale187160(list->mText88, list->mLayout90->mScaleX0C, list->mLayout90->mScaleY10);
        do { list->mText88->mText30 = EntryName187160(e); } while (0);
        MeasureText19B138__FP7TextObj(list->mText88);
        e->mWidth20 = list->mText88->mWidth34;
        if (list->mCount08 > 1)
            e->mWidth20 += list->mGap8C;
        f32 y = list->mLayout90->mTop00;
        f32 line = list->mLayout90->mLine08;
        f32 bottom = list->mLayout90->mBottom04;
        f32 x = 100.0f;
        if (list->mCount08 > 1)
        {
            UnkEntry187160 *last = &list->mEntries00[(list->mFirst10 + list->mCount08 - 2) % 20];
            x = last->mPos10.x + last->mWidth20;
            y = last->mPos10.y;
            if (x + e->mWidth20 > 900.0f)
            {
                x = 100.0f;
                y -= line;
                if (y < bottom)
                {
                    f32 back = y + line;
                    for (int i = 0; i < list->mCount08; i++)
                    {
                        UnkEntry187160 *p = &list->mEntries00[(list->mFirst10 + i) % 20];
                        p->mPos10.y += list->mLayout90->mLine08;
                        if (p->mPos10.y > list->mLayout90->mTop00 && p->mState24 == 2)
                            p->mState24 = 1;
                    }
                    y = back;
                }
            }
        }
        e->mPos10.x = x;
        e->mPos10.y = y;
        e->mPos10.z = 1.0f;
        e->mField1C = list->mField24;
        e->mState24 = 2;
    }
    list->mField24 = 0.0f;
    list->mField18 = 1;
}

extern "C" int strcmp(const char *, const char *);
extern const UnkKeyword data_00265538[];

struct UnkTrack184668
{
    char mBand00[0x20];  // 0x00
    char mSong20[0x20];  // 0x20
    char mLabel40[0x20]; // 0x40
    char mFile60[0x10];  // 0x60
    int mLocked70;       // 0x70
};

struct UnkTrackList184668
{
    int mCount00;               // 0x00
    UnkTrack184668 mTracks04[100]; // 0x04
};

void ParseTrackList184668(UnkTrackList184668 *list, char *name, UnkParser1844B0 *parser)
{
    char lock[0x40];
    int done = 0;
    parser->ReadString1C2C78("name", name);
    list->mCount00 = 0;
    while (parser->mDone102C == 0 && !done)
    {
        parser->NextKeyword1C1D28(data_00265538);
        switch ((u32)parser->mKeyword14)
        {
        case 0:
        case 1:
            break;
        case 2:
            if (list->mCount00 < 100)
            {
                parser->ReadString1C2C78("band", list->mTracks04[list->mCount00].mBand00);
                parser->ReadString1C2C78("song", list->mTracks04[list->mCount00].mSong20);
                parser->ReadString1C2C78("label", list->mTracks04[list->mCount00].mLabel40);
                parser->ReadString1C2C78("filename", list->mTracks04[list->mCount00].mFile60);
                parser->ReadString1C2C78("lock", lock);
                if (strcmp(lock, "yes") == 0)
                    list->mTracks04[list->mCount00].mLocked70 = 1;
                else if (strcmp(lock, "no") == 0)
                    list->mTracks04[list->mCount00].mLocked70 = 0;
                list->mCount00++;
            }
            break;
        case 3:
            done = 1;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
}

struct UnkBest185918
{
    f32 mTime00;
    int mTrick04;
    int mScore08;
};

struct UnkHold185918
{
    char pad00[0x29C];
    int mTotal29C;
    char pad2A0[4];
    f32 mTime2A4;
    int mField2A8;
    int mScore2AC;
    int mTrick2B0;
    char pad2B4[0xC];
    UnkBest185918 mBest2C0;
    UnkBest185918 mBest2CC;
    UnkBest185918 mBest2D8;
    UnkBest185918 mBest2E4;
};

static inline void Keep185918(UnkHold185918 *p, UnkBest185918 *best)
{
    f32 time = p->mTime2A4;
    if (best->mTime00 < time)
    {
        best->mTime00 = time;
        best->mTrick04 = p->mTrick2B0;
        best->mScore08 = p->mScore2AC + CalcHoldBonus125718(p->mTime2A4, p->mScore2AC);
    }
}

// Ends a trick that is held: keeps it if it is the longest of its kind and adds its bonus to the total.
void EndHeldTrick185918(UnkHold185918 *arg0)
{
    switch (GetTrickField20125968(arg0->mTrick2B0))
    {
    case 0:
    case 1:
        Keep185918(arg0, &arg0->mBest2CC);
        break;
    case 5:
        Keep185918(arg0, &arg0->mBest2C0);
        break;
    case 6:
        Keep185918(arg0, &arg0->mBest2D8);
        break;
    case 8:
        Keep185918(arg0, &arg0->mBest2E4);
        break;
    }
    arg0->mTotal29C += CalcHoldBonus125718(arg0->mTime2A4, arg0->mScore2AC);
    arg0->mScore2AC = 0;
    arg0->mField2A8 = 0;
}

extern "C" int FindFont1264A8__FPCc(const char *);
extern "C" char *CreateTextObj198E48__FPvPCcffi(int, const char *, f32, f32, f32);
extern char data_00265560[];
extern char data_002655C0[];

struct UnkCombo1862F8
{
    void *mBuf00;
    void *mBuf04;
    int mField08, mField0C, mField10, mField14, mField18, mField1C, mField20;
    char pad24[0x10];
    int mField34;
    f32 mField38;
    int mField3C;
    f32 mField40;
    int mField44;
    f32 mField48;
    int mField4C, mField50;
    f32 mField54;
    char pad58[0x30];
    char *mText88;
    f32 mPlusWidth8C;
    char *mStyle90;
};

// Prepares the text of a combo: its two buffers, its text object and the width of the " + " between tricks.
UnkCombo1862F8 *InitComboText1862F8(UnkCombo1862F8 *arg0)
{
    arg0->mBuf00 = operator new[](0x320);
    arg0->mField08 = 0;
    arg0->mField10 = 0;
    arg0->mBuf04 = operator new[](0x320);
    arg0->mField0C = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 1.0f;
    arg0->mField3C = 0;
    arg0->mField40 = 1.0f;
    arg0->mField44 = 0;
    arg0->mField48 = 1.0f;
    arg0->mField4C = 0;
    arg0->mField50 = 0;
    arg0->mField54 = 1.0f;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mText88 = CreateTextObj198E48__FPvPCcffi(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
    if (*(int *)gGameCtx262250 == 5 || ((int *)gGameCtx262250)[7] == 1)
        arg0->mStyle90 = data_00265560;
    else
        arg0->mStyle90 = data_002655C0;
    ((Vec3f *)(arg0->mText88 + 0x1C))->Set(*(f32 *)(arg0->mStyle90 + 0xC), *(f32 *)(arg0->mStyle90 + 0x10), 1.0f);
    do { *(const char **)(arg0->mText88 + 0x30) = " + "; } while (0);
    MeasureText19B138__FP7TextObj(arg0->mText88);
    arg0->mPlusWidth8C = *(f32 *)(arg0->mText88 + 0x34);
    return arg0;
}

extern "C" int func_00126430__Fiii(int, int, u8 **);

// Finds the resources of a name and sorts them by kind: a model (1, 5, 7), a shape (2, 11, 3, 8) and kind 10.
int FindResourcesByKind184E28(int name, int max, int *out)
{
    u8 **list = (u8 **)out;
    u8 *shape = 0;
    u8 *model = 0;
    u8 *other = 0;
    int count = func_00126430__Fiii(name, max, list);
    for (int i = 0; i < count; i++)
    {
        if (model == 0 && (*list[i] == 1 || *list[i] == 5 || *list[i] == 7))
            model = list[i];
        if (shape == 0 && (*list[i] == 2 || *list[i] == 11 || *list[i] == 3 || *list[i] == 8))
            shape = list[i];
        if (other == 0)
            other = *list[i] == 10 ? list[i] : 0;
    }
    list[0] = model;
    list[1] = shape;
    list[2] = other;
    return count;
}

extern "C" {
f32 FastAtan2_1B1048__Fff(f32, f32);
f32 Sin1B1910__Ff(f32);
f32 Cos1B19E8__Ff(f32);
void RotateVecByQuat1B4820(void *, void *, void *);
}

static inline void SetRow184858(f32 *mat, int row, f32 x, f32 y, f32 z, f32 w)
{
    mat[row * 4 + 0] = x;
    mat[row * 4 + 1] = y;
    mat[row * 4 + 2] = z;
    mat[row * 4 + 3] = w;
}

// Builds a matrix from an up vector with a heading angle (in its fourth component) and a position.
void MatFromUpAndHeading184858(void *out, void *upHeading, void *at)
{
    f32 *mat = (f32 *)out;
    Vec4f *up = (Vec4f *)upHeading;
    Vec3f *pos = (Vec3f *)at;
    Vec3f forward;
    Vec3f side;
    Vec3f flat;
    Vec3f base;
    Vec3f back;
    Vec3f unused;
    Vec4f turn;
    flat.Set(-up->z, 0.0f, up->x);
    base.Set(flat.y * up->z - flat.z * up->y, flat.z * up->x - flat.x * up->z, flat.x * up->y - flat.y * up->x);
    f32 flatY = flat.y;
    back.Set(-up->x, flatY, -up->z);
    f32 half = up->w - FastAtan2_1B1048__Fff(back.x, back.z);
    do { half *= 0.5f; } while (0);
    f32 s = Sin1B1910__Ff(half);
    do
    {
        turn.x = up->x * s;
        turn.y = up->y * s;
        turn.z = up->z * s;
        turn.w = Cos1B19E8__Ff(half);
    } while (0);
    RotateVecByQuat1B4820(&turn, &base, &forward);
    f32 length = sqrtf(forward.x * forward.x + forward.y * forward.y + forward.z * forward.z);
    if (length < 0.05f)
    {
        f32 sine = Sin1B1910__Ff(up->w);
        f32 cosine = Cos1B19E8__Ff(up->w);
        forward.Set(sine, flatY, cosine);
    }
    else
    {
        f32 scale = 1.0f / length;
        forward.x *= scale;
        forward.y *= scale;
        forward.z *= scale;
    }
    side.Set(up->y * forward.z - up->z * forward.y, up->z * forward.x - up->x * forward.z, up->x * forward.y - up->y * forward.x);
    do { SetRow184858(mat, 0, side.x, side.y, side.z, 0.0f); } while (0);
    mat[4] = up->x;
    mat[5] = up->y;
    mat[6] = up->z;
    mat[7] = 0.0f;
    do { SetRow184858(mat, 2, forward.x, forward.y, forward.z, 0.0f); } while (0);
    mat[12] = pos->x;
    mat[13] = pos->y;
    mat[14] = pos->z;
    mat[15] = 1.0f;
}

#include "game/GL.h"

struct UnkSliderBar187AB8
{
    u8 mFrom00[4];
    u8 mTo04[4];
    f32 mWidth08;
    f32 mHeight0C;
    f32 mValue10;
};

// Draws the bar: a strip up to its value with a colour between its two ends, the frame, and a line at the value.
void FESlider::Draw187AB8(f32 x, f32 y)
{
    UnkSliderBar187AB8 *bar = (UnkSliderBar187AB8 *)this;
    glBegin(5);
    glColor3f(bar->mFrom00[0] * 0.0078125f, bar->mFrom00[1] * 0.0078125f, bar->mFrom00[2] * 0.0078125f);
    glVertex3f(x, y, 0.0f);
    glVertex3f(x, y - bar->mHeight0C, 0.0f);
    f32 v = bar->mValue10;
    f32 w1 = v * 0.0078125f;
    f32 w0 = (1.0f - v) * 0.0078125f;
    glColor3f(bar->mTo04[0] * w1 + bar->mFrom00[0] * w0,
              bar->mTo04[1] * w1 + bar->mFrom00[1] * w0,
              bar->mTo04[2] * w1 + bar->mFrom00[2] * w0);
    glVertex3f(x + bar->mWidth08 * bar->mValue10, y, 0.0f);
    glVertex3f(x + bar->mWidth08 * bar->mValue10, y - bar->mHeight0C, 0.0f);
    glEnd();
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(3);
    glVertex3f(x, y, 0.0f);
    glVertex3f(x + bar->mWidth08, y, 0.0f);
    glVertex3f(x + bar->mWidth08, y - bar->mHeight0C, 0.0f);
    glVertex3f(x, y - bar->mHeight0C, 0.0f);
    glVertex3f(x, y, 0.0f);
    glEnd();
    glBegin(1);
    glVertex3f(x + bar->mValue10 * bar->mWidth08, y, 0.0f);
    glVertex3f(x + bar->mValue10 * bar->mWidth08, y - bar->mHeight0C, 0.0f);
    glEnd();
}

#ifdef NON_MATCHING
extern "C" {
void DrawText19B758__FPv(void *);
void MeasureText19B138__FP7TextObj(void *);
int func_001259C8__Fi(int);
int sprintf(char *, const char *, ...);
extern char data_002A50E8[];
extern char data_002A50F0[];
extern char data_002A50F8[];
extern char data_002A5100[];
}

extern "C" void func_00186680__Fi(char *arg0)
{
    int state = *(int *)(arg0 + 0x18);
    int total, count, start;
    char *arr, *info;
    if (state == 1)
    {
        total = *(int *)(arg0 + 8);
        count = total - 1;
        start = *(int *)(arg0 + 0x10);
        arr = *(char **)arg0;
        info = arg0 + 0x28;
    }
    else
    {
        total = *(int *)(arg0 + 0xC);
        count = total;
        start = *(int *)(arg0 + 0x14);
        arr = *(char **)(arg0 + 4);
        info = arg0 + 0x58;
    }
    char *txt = *(char **)(arg0 + 0x88);
    char *cfg = *(char **)(arg0 + 0x90);
    if ((u32)(state - 1) < 3U)
    {
        for (int i = 0; i < count; i++)
        {
            char *item = arr + ((start + i) % 20) * 0x28;
            if (!*(int *)(item + 0x24))
                continue;
            f32 dx = 0.0f, dy = 0.0f, ox = 0.0f;
            txt = *(char **)(arg0 + 0x88);
            *(int *)txt &= ~0x22;
            if (*(int *)(arg0 + 0x18) == 3)
            {
                f32 t = *(f32 *)(arg0 + 0x1C);
                dx = (*(f32 *)(item + 8) - 400.0f) * t;
                dy = t * t * -1440.0f + t * 720.0f;
                *(int *)(txt + 0x28) = ((int)(*(f32 *)(item + 0x18) * 128.0f) << 24) | 0x808080;
            }
            *(f32 *)(txt + 4) = *(f32 *)(item + 8) + dx;
            *(f32 *)(txt + 8) = *(f32 *)(item + 0xC) + dy;
            *(f32 *)(txt + 0xC) = 0.0f;
            f32 sc = *(f32 *)(item + 0x1C);
            *(f32 *)(txt + 0x1C) = sc;
            *(f32 *)(txt + 0x20) = sc * (*(f32 *)(cfg + 0x10) / *(f32 *)(cfg + 0xC));
            *(f32 *)(txt + 0x24) = 1.0f;
            if (i != 0)
            {
                *(int *)(txt + 0x28) = ((int)(*(f32 *)(item + 0x18) * 128.0f) << 24) | 0x808080;
                *(char **)(txt + 0x30) = data_002A50E8;
                DrawText19B758__FPv(txt);
                ox = *(f32 *)(txt + 0x34);
            }
            txt = *(char **)(arg0 + 0x88);
            *(f32 *)(txt + 4) = *(f32 *)(item + 8) + ox + dx;
            *(f32 *)(txt + 8) = *(f32 *)(item + 0xC) + dy;
            *(f32 *)(txt + 0xC) = 0.0f;
            int id = *(int *)item;
            f32 alpha = *(f32 *)(item + 0x18);
            *(int *)(txt + 0x28) = (id >= 0)
                ? (((int)(alpha * 128.0f) << 24) | (func_001259C8__Fi(id) ? 0x408080 : 0x808080))
                : (((int)(alpha * 128.0f) << 24) | 0x80);
            *(const char **)(txt + 0x30) = (id < 0) ? (*(char **)(item + 4) ? *(char **)(item + 4) + 0x10 : 0) : GetTrickName125940(id);
            DrawText19B758__FPv(txt);
        }
    }
    char buf[0x80], buf2[0x80];
    if ((u32)(*(int *)(arg0 + 0x18) - 1) < 2U)
    {
        if (*(int *)(info + 0xC) > 0)
        {
            sprintf(buf, data_002A50F0, *(int *)(info + 0xC) * 180, GetText151D40__FUs(0x84));
            txt = *(char **)(arg0 + 0x88);
            *(int *)txt |= 2;
            *(int *)(txt + 0x28) = 0x80808080;
            *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x2C);
            *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x30);
            *(f32 *)(txt + 0xC) = 0.0f;
            *(char **)(txt + 0x30) = buf;
            f32 s = *(f32 *)(cfg + 0x34);
            *(f32 *)(txt + 0x1C) = s; *(f32 *)(txt + 0x20) = s; *(f32 *)(txt + 0x24) = 1.0f;
            MeasureText19B138__FP7TextObj(txt);
            f32 w = *(f32 *)(txt + 0x34);
            f32 s2 = *(f32 *)(info + 0x10);
            *(f32 *)(txt + 0x1C) = s2; *(f32 *)(txt + 0x20) = s2; *(f32 *)(txt + 0x24) = 1.0f;
            DrawText19B758__FPv(txt);
            if (*(int *)(info + 0x1C))
            {
                txt = *(char **)(arg0 + 0x88);
                *(const char **)(txt + 0x30) = GetText151D40(0x85);
                f32 s3 = *(f32 *)(cfg + 0x4C);
                *(f32 *)(txt + 0x1C) = s3; *(f32 *)(txt + 0x20) = s3; *(f32 *)(txt + 0x24) = 1.0f;
                MeasureText19B138__FP7TextObj(txt);
                *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x2C) + w * 0.5f + *(f32 *)(txt + 0x34) * 0.5f;
                *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x30);
                *(f32 *)(txt + 0xC) = 1.0f;
                f32 s4 = *(f32 *)(info + 0x20);
                *(f32 *)(txt + 0x1C) = s4; *(f32 *)(txt + 0x20) = s4; *(f32 *)(txt + 0x24) = 1.0f;
                DrawText19B758__FPv(txt);
            }
        }
        if (*(int *)(info + 0x14) >= 2)
        {
            sprintf(buf, data_002A50F0, *(int *)(info + 0x14), GetText151D40__FUs(0x86));
            txt = *(char **)(arg0 + 0x88);
            *(int *)txt |= 2;
            *(int *)(txt + 0x28) = 0x80808080;
            *(char **)(txt + 0x30) = buf;
            *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x38);
            *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x3C);
            *(f32 *)(txt + 0xC) = 0.0f;
            f32 s = *(f32 *)(info + 0x18);
            *(f32 *)(txt + 0x1C) = s; *(f32 *)(txt + 0x20) = s; *(f32 *)(txt + 0x24) = 1.0f;
            DrawText19B758__FPv(txt);
        }
        if (*(int *)(info + 0x24) || *(int *)(info + 0x28))
        {
            txt = *(char **)(arg0 + 0x88);
            *(int *)txt |= 2;
            *(int *)(txt + 0x28) = 0x80808080;
            *(const char **)(txt + 0x30) = GetText151D40(*(int *)(info + 0x28) ? 0x87 : 0x88);
            *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x50);
            *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x54);
            *(f32 *)(txt + 0xC) = 0.0f;
            f32 s = *(f32 *)(info + 0x2C);
            *(f32 *)(txt + 0x1C) = s; *(f32 *)(txt + 0x20) = s; *(f32 *)(txt + 0x24) = 1.0f;
            DrawText19B758__FPv(txt);
        }
    }
    if (*(int *)(arg0 + 0x18) == 1 && *(int *)(arg0 + 8) > 0)
    {
        char *item = arr + ((start + total - 1) % 20) * 0x28;
        txt = *(char **)(arg0 + 0x88);
        f32 y = *(f32 *)(cfg + 0x14);
        *(f32 *)(txt + 4) = 500.0f;
        *(f32 *)(txt + 8) = y;
        *(f32 *)(txt + 0xC) = 0.0f;
        *(int *)txt = (*(int *)txt & ~0x22) | 2;
        f32 sc = *(f32 *)(arg0 + 0x24);
        *(f32 *)(txt + 0x1C) = sc;
        *(f32 *)(txt + 0x20) = sc * (*(f32 *)(cfg + 0x1C) / *(f32 *)(cfg + 0x18));
        *(f32 *)(txt + 0x24) = 1.0f;
        int id = *(int *)item;
        *(int *)(txt + 0x28) = (id >= 0) ? (func_001259C8__Fi(id) ? 0x80408080 : 0x80808080) : 0x80000080;
        *(const char **)(txt + 0x30) = (id < 0) ? (*(char **)(item + 4) ? *(char **)(item + 4) + 0x10 : 0) : GetTrickName125940(id);
        DrawText19B758__FPv(txt);
        *(f32 *)(item + 0xC) = y;
        *(f32 *)(item + 8) = 500.0f - *(f32 *)(txt + 0x34) * 0.5f;
    }
    state = *(int *)(arg0 + 0x18);
    if ((u32)(state - 1) < 3U)
    {
        buf2[0] = 0;
        if (state == 1)
        {
            sprintf(buf, data_002A50F8, *(int *)(info + 8));
            if (*(int *)info >= 2)
                sprintf(buf2, data_002A5100, *(int *)info);
            txt = *(char **)(arg0 + 0x88);
            *(int *)(txt + 0x28) = 0x80808080;
            *(int *)txt = (*(int *)txt & ~0x22) | 2;
            *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x20);
            *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x24);
            *(f32 *)(txt + 0xC) = 0.0f;
            *(f32 *)(txt + 0x1C) = 1.0f; *(f32 *)(txt + 0x20) = 1.0f; *(f32 *)(txt + 0x24) = 1.0f;
            *(char **)(txt + 0x30) = buf;
            DrawText19B758__FPv(txt);
            txt = *(char **)(arg0 + 0x88);
            *(int *)txt &= ~0x22;
            *(f32 *)(txt + 4) = *(f32 *)(cfg + 0x20) + *(f32 *)(txt + 0x34) * 0.5f;
            *(f32 *)(txt + 8) = *(f32 *)(cfg + 0x24);
            *(f32 *)(txt + 0xC) = 0.0f;
            f32 s = *(f32 *)(cfg + 0x28);
            *(f32 *)(txt + 0x1C) = s; *(f32 *)(txt + 0x20) = s; *(f32 *)(txt + 0x24) = 1.0f;
            *(char **)(txt + 0x30) = buf2;
            MeasureText19B138__FP7TextObj(txt);
            DrawText19B758__FPv(txt);
        }
        else
        {
            f32 timer = *(f32 *)(arg0 + 0x1C);
            f32 alpha = 1.0f, px, py;
            if (timer < 0.75f && *(int *)(arg0 + 0x20) != 0)
            {
                sprintf(buf, data_002A50F8, (int)((f32)*(int *)(info + 4) * 1.3333334f * timer));
                px = *(f32 *)(cfg + 0x20);
                py = *(f32 *)(cfg + 0x24);
            }
            else
            {
                sprintf(buf, data_002A50F8, *(int *)(info + 4));
                if (timer >= 1.5f)
                {
                    f32 tx = (state == 2) ? 800.0f : *(f32 *)(cfg + 0x20);
                    f32 ty = (state == 2) ? 900.0f : -100.0f;
                    f32 k = (timer - 1.5f) * 1.3333334f;
                    alpha = 1.0f - k;
                    px = *(f32 *)(cfg + 0x20) + (tx - *(f32 *)(cfg + 0x20)) * k;
                    py = *(f32 *)(cfg + 0x24) + (ty - *(f32 *)(cfg + 0x24)) * k;
                }
                else
                {
                    px = *(f32 *)(cfg + 0x20);
                    py = *(f32 *)(cfg + 0x24);
                }
            }
            txt = *(char **)(arg0 + 0x88);
            *(int *)(txt + 0x28) = ((int)(alpha * 128.0f) << 24) | 0x808080;
            *(int *)txt = (*(int *)txt & ~0x22) | 2;
            *(f32 *)(txt + 4) = px; *(f32 *)(txt + 8) = py; *(f32 *)(txt + 0xC) = 0.0f;
            *(f32 *)(txt + 0x1C) = 1.0f; *(f32 *)(txt + 0x20) = 1.0f; *(f32 *)(txt + 0x24) = 1.0f;
            *(char **)(txt + 0x30) = buf;
            DrawText19B758__FPv(txt);
        }
    }
}
#endif

extern "C" void func_00155C58__Fiiif(int, int, f32, int); // 0x00155C58

struct UnkObj186228
{
    u8 mPad00[0x2C0];
    f32 mVal2C0;
    s32 mId2C4;
    s32 mArg2C8;
    f32 mVal2CC;
    s32 mId2D0;
    s32 mArg2D4;
    f32 mVal2D8;
    s32 mId2DC;
    s32 mArg2E0;
    f32 mVal2E4;
    s32 mId2E8;
    s32 mArg2EC;
};

extern "C" void func_00186228(void *arg0Void)
{
    UnkObj186228 *arg0 = (UnkObj186228 *)arg0Void;
    if (arg0->mId2C4 >= 0)
        func_00155C58__Fiiif(0, arg0->mId2C4, arg0->mVal2C0, arg0->mArg2C8);
    if (arg0->mId2DC >= 0)
        func_00155C58__Fiiif(1, arg0->mId2DC, arg0->mVal2D8, arg0->mArg2E0);
    if (arg0->mId2D0 >= 0)
        func_00155C58__Fiiif(2, arg0->mId2D0, arg0->mVal2CC, arg0->mArg2D4);
    if (arg0->mId2E8 >= 0)
        func_00155C58__Fiiif(3, arg0->mId2E8, arg0->mVal2E4, arg0->mArg2EC);
}

struct UnkFlags1841F8
{
    char mPad00[0x24];
    u32 mFlags24;
};

void ToggleFlag24_2_1841F8(UnkFlags1841F8 *arg0, int arg1, int arg2)
{
    switch (arg2)
    {
        case 4:
        arg0->mFlags24 &= ~2;
        break;
        case 5:
        arg0->mFlags24 |= 2;
        break;
    }
}

static inline void SetSub184A98(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

#ifdef NON_MATCHING
// 0x00184A98: 35 lines, all of them registers: ours reads the point before the end of the segment.
// Square of the distance from a point to a segment; arg3 gets where the nearest point is, from 0 to 1.
f32 PointToSegmentDistSq184A98(Vec3f *from, Vec3f *to, int pointInt, f32 *arg3)
{
    Vec3f *point = (Vec3f *)pointInt;
    Vec3f seg;
    Vec3f d;
    SetSub184A98(&d, point, from);
    SetSub184A98(&seg, to, from);
    f32 t = seg.x * d.x + seg.y * d.y + seg.z * d.z;
    if (t > 0.0f)
    {
        f32 len = seg.x * seg.x + seg.y * seg.y + seg.z * seg.z;
        if (t < len)
        {
            t /= len;
            d.Set(d.x - t * seg.x, d.y - t * seg.y, d.z - t * seg.z);
        }
        else
        {
            t = 1.0f;
            d.Set(d.x - seg.x, d.y - seg.y, d.z - seg.z);
        }
    }
    else
    {
        t = 0.0f;
    }
    *arg3 = t;
    return d.x * d.x + d.y * d.y + d.z * d.z;
}
#endif

FESlider::FESlider(f32 value, f32 width, f32 height, f32 fromR, f32 fromG, f32 fromB, f32 toR, f32 toG, f32 toB, void *owner)
{
    UnkSliderBar187AB8 *bar = (UnkSliderBar187AB8 *)this;
    bar->mValue10 = value;
    bar->mWidth08 = width;
    bar->mHeight0C = height;
    do { bar->mFrom00[0] = (int)(fromR * 128.0f); } while (0);
    do { bar->mFrom00[1] = (int)(fromG * 128.0f); } while (0);
    do { bar->mFrom00[2] = (int)(fromB * 128.0f); } while (0);
    do { bar->mTo04[0] = (int)(toR * 128.0f); } while (0);
    do { bar->mTo04[1] = (int)(toG * 128.0f); } while (0);
    do { bar->mTo04[2] = (int)(toB * 128.0f); } while (0);
    *(void **)((char *)this + 0x14) = owner;
}

extern "C" int func_001259C8__Fi(int);

static inline void AddVariation185A38(TrickCombo *combo, int bit)
{
    if (!(combo->mField2B4 & bit))
    {
        combo->mField2B4 |= bit;
        combo->mVariations2B8++;
    }
}

// Counts the kinds of trick in the combo: one bit for each kind.
extern "C" void func_00185A38(TrickCombo *combo, int trick)
{
    switch ((u32)GetTrickField20125968(trick))
    {
    case 0:
    case 1:
        if ((combo->mField2B4 ^ 1) & 1)
        {
            combo->mField2B4 |= 1;
            combo->mVariations2B8++;
        }
        break;
    case 3:
        AddVariation185A38(combo, 2);
        break;
    case 4:
        AddVariation185A38(combo, 4);
        break;
    case 5:
        AddVariation185A38(combo, 8);
        break;
    case 6:
        AddVariation185A38(combo, 0x10);
        break;
    case 7:
        AddVariation185A38(combo, 0x20);
        break;
    case 2:
        AddVariation185A38(combo, 0x40);
        break;
    case 8:
        AddVariation185A38(combo, 0x80);
        break;
    }
    if (func_001259C8__Fi(trick))
        combo->mSick2BC = 1;
}

#ifdef NON_MATCHING
// 0x00184BA8: 17 lines and two more instructions: the order of the loads of the first sum and of the ahead vector, and the branches of the angle.
void Vec3Normalize1B50D8(Vec3f *);
extern f32 data_002657C0[16];

struct UnkPad184BA8
{
    char mPad00[0x18];
    int mButtons18;
    char mPad1C[0x48];
    f32 mStickX64;
    char mPad68[0x8];
    f32 mStickY70;
};
extern UnkPad184BA8 *data_002659C0;

struct UnkObj184BA8
{
    int m00;
    Vec3f mPos04;
    char mPad10[0x10];
    Vec3f mRot20;
};

static inline void AddScaled184BA8(Vec3f *out, const Vec3f *v, f32 k)
{
    f32 x = k * v->x + out->x;
    f32 y = k * v->y + out->y;
    f32 z = k * v->z + out->z;
    out->Set(x, y, z);
}

static inline f32 WrapAngle184BA8(f32 a)
{
    f32 r;
    if (a < 0.0f)
        r = a + 6.2831855f;
    else
    {
        r = a;
        if (r <= 6.2831855f)
            ;
        else
            r -= 6.2831855f;
    }
    return r;
}

static inline void Move184BA8(Vec3f *p, const Vec3f *v, const f32 &k)
{
    p->x += v->x * k;
    p->y += v->y * k;
    p->z += v->z * k;
}

// Moves a free camera with the pad, along the ground directions of the view, and turns it.
void func_00184BA8(UnkObj184BA8 *arg0, f32 dt)
{
    f32 ry;
    f32 rz;
    ry = rz = 0.0f;
    f32 rx;
    rx = 0.0f;
    if (data_002659C0->mButtons18 & 0x800000)
    {
        ry = data_002659C0->mStickX64 * 0.75f;
        rz = data_002659C0->mStickY70 * 0.75f;
    }
    Vec3f move;
    if (data_002659C0->mButtons18 & 0x400000)
        rx = data_002659C0->mStickY70 * 2.0f * 5.0f;
    move.Set(0.0f, 0.0f, 0.0f);
    if (0x1000000 & data_002659C0->mButtons18)
    {
        Vec3f right;
        right.Set(data_002657C0[0], 0.0f, data_002657C0[2]);
        Vec3f ahead;
        ahead.Set(data_002657C0[8], 0.0f, data_002657C0[10]);
        Vec3Normalize1B50D8(&right);
        Vec3Normalize1B50D8(&ahead);
        f32 speed;
        speed = arg0->mRot20.x * 0.12f;
        AddScaled184BA8(&move, &right, data_002659C0->mStickX64 * speed);
        AddScaled184BA8(&move, &ahead, data_002659C0->mStickY70 * speed);
    }
    Move184BA8(&arg0->mPos04, &move, dt * 5.0f);
    do { arg0->m00 = 0; } while (0);
    do { arg0->mRot20.y += ry * 2.0f * dt; } while (0);
    do { arg0->mRot20.x += rx * 2.0f * dt; } while (0);
    do { arg0->mRot20.z += rz * 2.0f * dt; } while (0);
    arg0->mRot20.y = WrapAngle184BA8(arg0->mRot20.y);
}
#endif

// The color of a trick in a list, with `alpha` in the top byte: one for the tricks `func_001259C8` accepts, one for the
// others and one for no trick.
int TrickColor187468(int arg0, int *trick, f32 alpha)
{
    int id = *trick;
    if (id >= 0)
    {
        if (func_001259C8__Fi(id))
            return ((int)(alpha * 128.0f) << 24) | 0x408080;
        else
            return ((int)(alpha * 128.0f) << 24) | 0x808080;
    }
    return ((int)(alpha * 128.0f) << 24) | 0x80;
}
