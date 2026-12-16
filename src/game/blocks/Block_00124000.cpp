#include "common/types.h"

#include "common/libc.h"

struct PickupDef;

// Functions of 0x00124000..0x00127FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// UnkObj1272A0 (0x001272A0..0x00127328): no RTTI; its layout is the fields these methods use.
struct UnkObj1272A0
{
    char field_0x0[0x28];
    int mFlags28;                  // 0x28
    f32 mField2C;                  // 0x2C
    char field_0x30[0xC];
    f32 mField3C;                  // 0x3C

    void AddFlags1272A0(int arg1);   // 0x001272A0
    void RemoveFlags1272B0(int arg1);   // 0x001272B0
    void SetField2C(f32 fparg0);   // 0x00127320
    void SetField3CMin005_127328(f32 fparg0); // 0x00127328
};

// UnkObj127458 (0x00127458): no RTTI; its layout is the fields these methods use.
struct UnkObj127458
{
    char field_0x0[0x6F];
    s8 mField6F;              // 0x6F

    void SetField6F(s8 v); // 0x00127458
};

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_0012D120();                         // 0x0012D120
void func_0012D248(int, int, int, int, int); // 0x0012D248
int func_00182CF0(int, int, int);            // 0x00182CF0
void func_00182D98(int, int, int, int);      // 0x00182D98
int func_00182E20(int, int, int);            // 0x00182E20
int func_00182E98(int, int, int, int, int);  // 0x00182E98
void func_001832A8(int, int);                // 0x001832A8
int func_00183580(int);                      // 0x00183580
extern int data_0025DC60;

extern int data_0025DC64;

void func_0012CEA8(int, void *, int);              // 0x0012CEA8
void func_0012D2F0(int, u32, int, void *);         // 0x0012D2F0
void func_0012D398(int);                  // 0x0012D398
struct UnkObj182F88;

extern int data_0025DC68;

struct UnkObj127048
{
    int mField0; // 0x00
    int mField4; // 0x04

    void SetFields4_0(int a, int b); // 0x00127048
};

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

// Synthesized from m2c (0x00127310)
struct UnkObj127310
{
    char pad00[0x30];
    f32 mField30; // 0x30
    f32 mField34; // 0x34
    void SetFields30And34_127310(f32 fparg0, f32 fparg1);
};

struct UnkObj1272C8
{
    char pad00[0x38];
    f32 mField38; // 0x38
    char pad3C[0x4];
    Vec3f mVec40; // 0x40
    Vec3f mVec4C; // 0x4C
    Vec3f mVec58; // 0x58
};

void func_00183018(int, int, int, int, int); // 0x00183018

// NON_MATCHING 8/13: the game copies `a` into $t0 (the fifth argument) first, before the other moves; ours does it
// last (a local copy, `a + 0` and the order of the temporaries did not change it).

extern int data_0025DC60;

int func_00182E98(int, int, int, int, int);

struct UnkObj127270
{
    char pad00[0xF4];
    u8 mFieldF4;
    char padF5[3];
    char mBufF8[1];
};

struct UnkEntry1273D8
{
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
};

struct UnkObj1273D8
{
    char pad00[0x6D];
    u8 mField6D;
    char pad6E[0x1A];
    UnkEntry1273D8 mEntries88[1];
};

int func_00126068()
{
    int ret = 0;
    if (data_0025DC60 != 0)
        ret = ((UnkObj183480 *)data_0025DC60)->GetField8();
    return ret;
}

int func_001260A0()
{
    int var_v1;

    var_v1 = 0;
    if (data_0025DC60 != 0)
    {
        var_v1 = func_00183580(data_0025DC60);
    }
    return var_v1;
}

void func_00126138(int arg0)
{
    if (data_0025DC60 != 0)
    {
        func_001832A8(data_0025DC60, arg0);
    }
}

int func_00126168(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182CF0(data_0025DC60, arg0, 0x2710);
    }
    return var_v0;
}

void func_00126198(int arg0, int arg1, int arg2)
{
    if (data_0025DC60 != 0)
    {
        func_00182D98(data_0025DC60, arg0, arg1, arg2);
    }
}

int func_001261D0(int arg0, int arg1)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, arg0, arg1);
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

int func_00126250(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0xD, arg0);
    }
    return var_v0;
}

int func_00126280(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0, arg0);
    }
    return var_v0;
}

int func_001262B0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 5, arg0);
    }
    return var_v0;
}

int func_001262E0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 3, arg0);
    }
    return var_v0;
}

int func_00126310(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0xA, arg0);
    }
    return var_v0;
}

int func_00126340(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0x10, arg0);
    }
    return var_v0;
}

int func_00126370(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0xC, arg0);
    }
    return var_v0;
}

int func_001263A0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0xB, arg0);
    }
    return var_v0;
}

int func_001263D0(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 8, arg0);
    }
    return var_v0;
}

int func_00126400(int arg0)
{
    int var_v0;

    var_v0 = 0;
    if (data_0025DC60 != 0)
    {
        var_v0 = func_00182E20(data_0025DC60, 0xF, arg0);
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
PickupDef *func_00182FD0(UnkObj182F88 *, const char *); // 0x00182FD0
void func_001830A0(UnkObj182F88 *, int);             // 0x001830A0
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
int func_00182F38(int, u32);       // 0x00182F38

int FindFont1264A8(const char *name)
{
    int ret = 0;
    if (data_0025DC60 != 0)
        ret = func_00182F38(data_0025DC60, HashStringCRC32(name));
    return ret;
}

void Action182F88(int arg0)
{
    func_00182F88((UnkObj182F88 *)data_0025DC60, arg0);
}

// Looks a pickup type's definition up by name in the definition database (data_0025DC60).
PickupDef *FindPickupDef(const char *name)
{
    return func_00182FD0((UnkObj182F88 *)data_0025DC60, name);
}

#ifdef NON_MATCHING
void func_00126540(int a, int b, int c)
{
    func_00183018(data_0025DC60, a, b, c, a);
}
#endif

void Action1830A0(int arg0)
{
    func_001830A0((UnkObj182F88 *)data_0025DC60, arg0);
}

void func_001265A0(int arg0, int arg1)
{
    func_001830F0(data_0025DC60, arg0, arg1);
}

void func_001265D0()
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

void func_00126620(int arg0, int arg1, int arg2, int arg3)
{
    if (data_0025DC64 == 0)
    {
        data_0025DC64 = func_0012D120();
    }
    func_0012D248(data_0025DC64, arg0, arg1, arg2, arg3);
}

void func_0012D278(int, int);             // 0x0012D278

void func_001266A0(int arg0)
{
    if (data_0025DC64 != 0)
    {
        func_0012D278(data_0025DC64, arg0);
    }
}

void SendScriptEvent(u32 eventCrc, int arg1, void *arg2)
{
    if (data_0025DC64 != 0)
    {
        func_0012D2F0(data_0025DC64, eventCrc, arg1, arg2);
    }
}

void func_00126708(void *arg0, int arg1)
{
    if (data_0025DC64 != 0)
    {
        func_0012CEA8(data_0025DC64, arg0, arg1);
    }
}

void Action12D398()
{
    if (data_0025DC64 != 0)
    {
        func_0012D398(data_0025DC64);
    }
}

void *func_00127038()
{
    return &data_0025DC68;
}

void UnkObj127048::SetFields4_0(int a, int b)
{
    mField0 = b;
    mField4 = a;
}

void func_001270C0(char *arg0, const char *arg1, int arg2, int arg3)
{
    strncpy(arg0, arg1, 0x1F);
    *(int *)(arg0 + 0x20) = arg2;
    *(int *)(arg0 + 0x24) = arg3;
    *(int *)(arg0 + 0x28) = 5;
    *(f32 *)(arg0 + 0x2C) = 1.0f;
    *(f32 *)(arg0 + 0x30) = 0.2f;
    *(f32 *)(arg0 + 0x34) = 0.2f;
    *(f32 *)(arg0 + 0x38) = 0.1f;
    *(f32 *)(arg0 + 0x3C) = 0.05f;
    *(f32 *)(arg0 + 0xF0) = 1.0f;
    f32 *p40 = (f32 *)(arg0 + 0x40);
    *(f32 *)(arg0 + 0x40) = 0.1f;
    p40[1] = 0.1f;
    p40[2] = 0.1f;
    f32 *p4C = (f32 *)(arg0 + 0x4C);
    *(f32 *)(arg0 + 0x4C) = 1.0f;
    p4C[1] = 1.0f;
    p4C[2] = 1.0f;
    int *p58 = (int *)(arg0 + 0x58);
    *(int *)(arg0 + 0x58) = 0;
    p58[1] = 0;
    p58[2] = 0;
    do {
        *(int *)(arg0 + 0x70) = 0;
        *(int *)(arg0 + 0x64) = 0;
        *(int *)(arg0 + 0x68) = 0;
        arg0[0x6C] = 0;
        arg0[0x6D] = 0;
        arg0[0x6E] = 0;
        arg0[0x6F] = 0;
    } while (0);
    arg0[0xF4] = 0;
}

#ifdef NON_MATCHING
// 0x00127270: 5/12: the game keeps arg0 in $v0 and loads the count into $v1; ours uses $v1/$v2 (local copies, store order tried).
void func_00127270(UnkObj127270 *arg0, UnkObj127270 *arg1)
{
    u8 n = arg1->mFieldF4;
    arg0->mFieldF4 = n;
    memcpy(arg0->mBufF8, arg1->mBufF8, n);
}
#endif

void UnkObj1272A0::AddFlags1272A0(int arg1)
{
    mFlags28 |= arg1;
}

void UnkObj1272A0::RemoveFlags1272B0(int arg1)
{
    mFlags28 &= ~arg1;
}

void func_001272C8(UnkObj1272C8 *arg0, f32 a, f32 x, f32 y, f32 z)
{
    Vec3f *v = &arg0->mVec40;
    arg0->mField38 = a;
    arg0->mVec40.x = x;
    v->y = y;
    v->z = z;
}

void func_001272E0(UnkObj1272C8 *arg0, f32 x, f32 y, f32 z)
{
    Vec3f *v = &arg0->mVec4C;
    arg0->mVec4C.x = x;
    v->y = y;
    v->z = z;
}

void func_001272F8(UnkObj1272C8 *arg0, f32 x, f32 y, f32 z)
{
    Vec3f *v = &arg0->mVec58;
    arg0->mVec58.x = x;
    v->y = y;
    v->z = z;
}

void UnkObj127310::SetFields30And34_127310(f32 fparg0, f32 fparg1)
{
    this->mField30 = fparg0;
    this->mField34 = fparg1;
}

void UnkObj1272A0::SetField2C(f32 fparg0)
{
    mField2C = fparg0;
}

void UnkObj1272A0::SetField3CMin005_127328(f32 fparg0)
{
    f32 tmp;

    tmp = fparg0;
    if (tmp < 0.05f)
    {
        tmp = 0.05f;
    }
    mField3C = tmp;
}

#ifdef NON_MATCHING
// 0x001273D8: 5/12: the game masks the index with andi 0xFF after lbu and stores field C, 4, 8, 0 in that order; ours moves instead of andi and stores field 0 first (u8, int, & 0xFF forms tried).
void func_001273D8(UnkObj1273D8 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    UnkEntry1273D8 *e = &arg0->mEntries88[arg0->mField6D++];
    e->mFieldC = arg4;
    e->mField4 = arg2;
    e->mField8 = arg3;
    e->mField0 = arg1;
}
#endif

void UnkObj127458::SetField6F(s8 v)
{
    mField6F = v;
}

struct Unk1244D0
{
    int f00;
    int count;
    int rest[14];
};

extern "C" {
extern Unk1244D0 data_0025C510[];
extern const char D_00284F98[];
extern const char D_00284FA0[];
extern const char D_00284FA8[];
extern const char D_00284FB0[];
extern const char D_00284FB8[];
extern const char D_00284FC0[];
extern const char D_00284FC8[];
extern const char D_00284FD0[];
extern const char D_00284FD8[];
extern const char D_00284FE0[];
extern const char D_00284FE8[];
extern const char D_00284FF0[];
void StrCat151D70__FPcPCc(char *, const char *);
}

#ifdef NON_MATCHING
void func_001244D0(s8 *arg0, int arg1)
{
    int count = data_0025C510[arg1].count;
    *arg0 = 0;
    if (count + 2 > 2)
    {
        int i = 2;
        do
        {
            switch (((int *)&data_0025C510[arg1])[i])
        {
        case 0x40000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284F98);
            break;
        case 0x10000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FA0);
            break;
        case (int)0x80000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FA8);
            break;
        case 0x20000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FB0);
            break;
        case (int)0xC0000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FB8);
            break;
        case 0x60000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FC0);
            break;
        case (int)0x90000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FC8);
            break;
        case 0x30000000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FD0);
            break;
        case 0x200000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FD8);
            break;
        case 0x40000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FE0);
            break;
        case 0x100000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FE8);
            break;
        case 0x80000:
            StrCat151D70__FPcPCc((char *)arg0, D_00284FF0);
            break;
        }
        i++;
        } while (i < count + 2);
    }
}
#endif

extern void *gWorldDb25DD40;
extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" void func_00125F38__Fv(void *, void *);
extern "C" void QueueAssetLoad125FA8__FiPCcii(int, const char *, int, void *);
extern "C" void RegisterWorld128730__FPCci(int, int);
extern "C" void func_00198F58__Fi(int);
extern "C" void func_001BB1B0__FPvi(int, int);
extern "C" void SetStr27B538__FPCc(const char *);
extern "C" void SetStr27B5B8__FPCc(const char *);
extern "C" void SetStr27B638__FPCc(const char *);
extern "C" void *func_001BC9D0__FPvi(void *, int);
extern "C" int func_001BEB60__Fi(int);
extern "C" void func_001BECE0(int, int, int);
extern "C" void func_00127460();
extern "C" void InitWorldDb1285B0__FPcPi();
extern "C" void Action127848__Fiiii();
extern "C" void func_00183A70__FPc();
extern "C" void func_00183AF8__FPc();
extern "C" void CleanupWorldDb128678__FiP12UnkObj128678();

void CopyStruct98_1271A8(void *arg0, void *arg1)
{
    struct Unk118 { char data[0x118]; };
    *(Unk118 *)arg0 = *(Unk118 *)arg1;
}

extern int data_0025DC60;
int func_001835A8(int);
int func_001835D0(int);
int func_001260D8()
{
    if (data_0025DC60 != 0)
        return func_001835A8(data_0025DC60);
    return 0;
}
int func_00126108()
{
    if (data_0025DC60 != 0)
        return func_001835D0(data_0025DC60);
    return 0;
}

void func_001BB250(int, void *);
void func_0012D248(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    int sp[4];
    sp[0] = arg1;
    sp[1] = arg2;
    sp[2] = arg3;
    sp[3] = arg4;
    func_001BB250(*(int *)arg0, sp);
}

struct UnkObj127058
{
    int mMode00;
    f32 mVal04;
    Vec3f mVec08;
};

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
        int m00;
        int m04;
        void *mFn08;
        void *mFn0C;
        int m10;
        WorldDb *mDb14;
    };
    if (gWorldDb25DD40 != 0)
        return;
    WorldObj *obj = (WorldObj *)func_001BC9D0__FPvi((void *)InitWorldDb1285B0__FPcPi, 0x1C);
    if (obj == 0)
        return;
    WorldDb *db = obj->mDb14;
    gWorldDb25DD40 = db;
    db->mFlags00 = 0;
    db->mField04 = 0;
    db->mField08 = 0;
    int arr = ArrayCreate1BB0E0__Fi(0x18E4);
    db->mField10 = arr;
    func_001BB1B0__FPvi(arr, 0x32);
    int h = func_001BEB60__Fi(3);
    db->mField14 = h;
    func_001BECE0(h, 0x28, 0xA0);
    db->mObj18 = obj;
    db->mFlags00 |= (arg0 != 0);
    while (*arg1 != 0)
    {
        RegisterWorld128730__FPCci(arg1[0], arg1[1]);
        arg1 += 2;
    }
    func_00198F58__Fi(0x40000);
    func_00125F38__Fv((void *)func_00183A70__FPc, (void *)func_00183AF8__FPc);
    SetStr27B538__FPCc("");
    SetStr27B5B8__FPCc("");
    SetStr27B638__FPCc("");
    const char *script;
    if (db->mFlags00 & 1)
    {
        SetStr27B538__FPCc("cdrom0:");
        script = "data/scripts/system.ddf";
    }
    else
    {
        SetStr27B538__FPCc("host0:");
        script = "data/scripts/system.ddf";
    }
    QueueAssetLoad125FA8__FiPCcii(0, script, (int)Action127848__Fiiii, db);
    obj->mFn08 = (void *)func_00127460;
    obj->mFn0C = (void *)CleanupWorldDb128678__FiP12UnkObj128678;
}
#endif

#ifdef NON_MATCHING
void func_00127438(void *arg0, int arg1)
{
    ((int *)((char *)arg0 + 0xE8))[(*(u8 *)((char *)arg0 + 0x6E))++] = arg1;
}
#endif
