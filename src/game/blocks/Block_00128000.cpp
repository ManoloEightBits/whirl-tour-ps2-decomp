#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00128000..0x0012BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DestroyGameCtx154C58(); // 0x00154C58

void Nop1285A8()
{
}

void StrCopy128CC0(char *arg0, const char *arg1)
{
    strcpy(arg0 + 0x24, arg1);
}

void StrCopy128D38(char *arg0, const char *arg1)
{
    strcpy(arg0 + 0xA4, arg1);
}

void func_00128ED8(char *arg0, int arg1, const char *arg2)
{
    if (strlen(arg2) != 0)
    {
        strcpy((arg1 * 0x58) + arg0 + 0xD94, arg2);
    }
}

void Nop129138()
{
}

void DestroyGameCtxWrap129CB8()
{
    DestroyGameCtx154C58();
}

void func_001BCAC0(int); // 0x001BCAC0

// UnkObj128E48 (0x00128E08..0x00128E58): no RTTI; its layout is the fields these methods use.
struct UnkObj128E48
{
    char field_0x0[0xD50];
    int mFieldD50;                 // 0xD50
    char field_0xD54[0xB3C];
    f32 mField1890;                // 0x1890
    f32 mField1894;                // 0x1894
    f32 mField1898;                // 0x1898
    f32 mField189C;                // 0x189C
    f32 mField18A0;                // 0x18A0
    f32 mField18A4;                // 0x18A4
    char field_0x18A8[0xC];
    int mField18B4;                // 0x18B4
    f32 mField18B8;                // 0x18B8
    f32 mField18BC;                // 0x18BC
    f32 mField18C0;                // 0x18C0
    f32 mField18C4;                // 0x18C4
    f32 mField18C8;                // 0x18C8
    f32 mField18CC;                // 0x18CC

    void SetFields1890(f32 fparg0, f32 fparg1, f32 fparg2); // 0x00128E08
    void SetFields189C(f32 fparg0, f32 fparg1, f32 fparg2); // 0x00128E18
    void SetFields18B4(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4); // 0x00128E28
    void SetField18CC(f32 fparg0); // 0x00128E48
    void SetFieldD50(int v);    // 0x00128E50
};

void UnkObj128E48::SetFields1890(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mField1890 = fparg0;
    mField1894 = fparg1;
    mField1898 = fparg2;
}

void UnkObj128E48::SetFields189C(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mField189C = fparg0;
    mField18A0 = fparg1;
    mField18A4 = fparg2;
}

void UnkObj128E48::SetFields18B4(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    mField18B4 = 1;
    mField18B8 = fparg0;
    mField18BC = fparg1;
    mField18C0 = fparg2;
    mField18C4 = fparg3;
    mField18C8 = fparg4;
}

void UnkObj128E48::SetField18CC(f32 fparg0)
{
    mField18CC = fparg0;
}

void UnkObj128E48::SetFieldD50(int v)
{
    mFieldD50 = v;
}

// UnkObj129098 (0x00129098..0x001290B0): no RTTI; its layout is the fields these methods use.
struct UnkObj129098
{
    char field_0x0[0x1874];
    f32 mField1874;                // 0x1874
    f32 mField1878;                // 0x1878
    f32 mField187C;                // 0x187C
    int mField1880;                // 0x1880

    void SetField1880(int v);   // 0x00129098
    void SetFields1874(f32 fparg0, f32 fparg1); // 0x001290A0
    void SetField187C(f32 fparg0); // 0x001290B0
};

void UnkObj129098::SetField1880(int v)
{
    mField1880 = v;
}

void UnkObj129098::SetFields1874(f32 fparg0, f32 fparg1)
{
    mField1874 = fparg0;
    mField1878 = fparg1;
}

void UnkObj129098::SetField187C(f32 fparg0)
{
    mField187C = fparg0;
}

// UnkObj129CD8 (0x00129CD8): no RTTI; its layout is the fields these methods use.
struct UnkObj129CD8
{
    char field_0x0[0x18];
    int mField18;         // 0x18

    void Method129CD8();  // 0x00129CD8
};

void UnkObj129CD8::Method129CD8()
{
    func_001BCAC0(mField18);
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_00198210(int);  // 0x00198210
extern int data_0025DE20;

void func_00129D40()
{
    func_00198210(data_0025DE20);
    data_0025DE20 = 0;
}

int func_00198090(int);                // 0x00198090
void func_001983F0(int, void *, int);  // 0x001983F0
extern "C" void func_00129658();       // 0x00129658

void func_00129CF8(int arg0)
{
    int p = func_00198090(0);
    data_0025DE20 = p;
    func_001983F0(p, (void *)func_00129658, arg0);
}

int HashStringCRC32(const char *); // 0x001B1CD0

struct UnkEntry128F38
{
    char field_0x0[0x50];
    int mField50; // +0xDB4 from base 0xD64
    u16 mField54;
    u16 mField56; // +0xDBA from base 0xD64
};

struct UnkObj128F38
{
    char field_0x0[0xD64];
    UnkEntry128F38 mEntries[1]; // 0xD64

    void SetFieldDB4(int idx, int val); // 0x00128F38
    void SetFieldDBA(int idx, u16 val); // 0x00129058
};

void UnkObj128F38::SetFieldDB4(int idx, int val)
{
    mEntries[idx].mField50 = val;
}

void UnkObj128F38::SetFieldDBA(int idx, u16 val)
{
    mEntries[idx].mField56 = val;
}

struct UnkNamed128C80
{
    u32 mCrc00;          // 0x00: CRC32 of mName04
    char mName04[0x20];  // 0x04: length unknown
};

// Sets an object's name and its CRC32.
void func_00128C80(UnkNamed128C80 *obj, const char *name)
{
    strcpy(obj->mName04, name);
    obj->mCrc00 = HashStringCRC32(name);
}

struct UnkObj1290B8
{
    char pad00[0x1884];
    f32 mField1884; // 0x1884
    f32 mField1888; // 0x1888
    u32 mField188C; // 0x188C
};

void func_001290B8(UnkObj1290B8 *arg0, const char *arg1, f32 arg2, f32 arg3)
{
    u32 crc = HashStringCRC32(arg1);
    arg0->mField1888 = arg3;
    arg0->mField1884 = arg2;
    arg0->mField188C = crc;
}

struct UnkObj129108
{
    char pad00[0x18D0];
    int mField18D0; // 0x18D0
    int mField18D4; // 0x18D4
    int mField18D8; // 0x18D8
    int mField18DC; // 0x18DC
    int mField18E0; // 0x18E0
};

void func_00129108(UnkObj129108 *arg0, int *arg1)
{
    arg0->mField18D0 = arg1[0];
    arg0->mField18E0 = arg1[1];
    arg0->mField18D4 = arg1[2];
    arg0->mField18DC = arg1[3];
    arg0->mField18D8 = arg1[4];
}

// Synthesized from m2c (0x00128DE8)
struct UnkObj128DE8
{
    char pad00[0x18A8];
    int mCount18A8; // 0x18A8
    int mItems18AC[1]; // 0x18AC
    void PushBack128DE8(int arg1);
};

void UnkObj128DE8::PushBack128DE8(int arg1)
{
    int temp_v1;

    temp_v1 = this->mCount18A8;
    this->mItems18AC[temp_v1] = arg1;
    this->mCount18A8 = (int) (temp_v1 + 1);
}

int HashStringCRC32(const char *);        // 0x001B1CD0
int *func_001BEE68(int, int, int);        // 0x001BEE68

struct UnkGlobal128780
{
    char pad00[0x14];
    int mField14; // 0x14
};

extern UnkGlobal128780 *data_0025DD40;

int func_00128780(const char *arg0)
{
    UnkGlobal128780 *g = data_0025DD40;
    int ret = 0;
    if (g != 0)
    {
        int *p = func_001BEE68(g->mField14, HashStringCRC32(arg0), 0);
        if (p != 0)
            ret = *p;
    }
    return ret;
}

void func_001BCAC0(int); // 0x001BCAC0

struct UnkGlobal1286C8
{
    char pad00[0x18];
    int mField18; // 0x18
};

void func_001286C8()
{
    if (data_0025DD40 != 0)
    {
        func_001BCAC0(((UnkGlobal1286C8 *)data_0025DD40)->mField18);
        data_0025DD40 = 0;
    }
}

void func_001BB250(int, int *); // 0x001BB250

struct UnkGlobal128700
{
    char pad00[0x10];
    int mField10; // 0x10
};

void func_00128700(int *arg0)
{
    if (data_0025DD40 != 0)
    {
        func_001BB250(((UnkGlobal128700 *)data_0025DD40)->mField10, arg0);
    }
}

void func_00129070(int arg0, int arg1, f32 deg)
{
    *(f32 *)((arg1 * 0x58) + arg0 + 0xDC8) = deg * 0.017453294f;
}

void func_00128F50(int arg0, int arg1, int arg2)
{
    u8 *p = (u8 *)((arg1 * 0x58) + arg0);
    *(u16 *)(p + 0xDB8) = *(u16 *)(p + 0xDB8) | (arg2 & 0xFF);
}

struct UnkArray1BB0D0 { void Destroy(); int GetCount(); }; // 0x001BB168, 0x001BB0D0
struct UnkObj1BEC48 { void Method1BEC48(); }; // 0x001BEC48
void func_00126138(int);                      // 0x00126138
void func_00199030();                         // 0x00199030
void func_001BBC50();                         // 0x001BBC50

struct UnkObj128678
{
    char pad00[0xC];
    UnkObj129CD8 *mField0C;   // 0x0C
    UnkArray1BB0D0 *mField10; // 0x10
    UnkObj1BEC48 *mField14;   // 0x14
};

void func_00128678(int unused, UnkObj128678 *arg1)
{
    arg1->mField0C->Method129CD8();
    arg1->mField10->Destroy();
    arg1->mField14->Method1BEC48();
    func_00126138(0x2710);
    func_00199030();
    func_001BBC50();
}

struct UnkElem128F70
{
    char pad00[0x58];
};

struct UnkObj128F70
{
    char pad00[0xDBC];
    Vec3f mArrDBC[1]; // 0xDBC (stride 0x58)
};

#ifdef NON_MATCHING
// 0x00128F70: 6 diffs — arg0/arg1 swapped in $s2/$s1 and 0xDBC folded into swc1 instead of addiu before lq $s2.
void func_00128F70(u8 *arg0, int arg1, f32 x, f32 y, f32 z)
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

struct UnkVec128E58
{
    f32 x, y, z, w;
};

struct UnkObj128E58
{
    char pad00[0xD54];
    UnkVec128E58 mArrD54[1]; // 0xD54
};

void func_00128E58(UnkObj128E58 *arg0, int arg1, f32 x, f32 y, f32 z, f32 w)
{
    u8 *base = (u8 *)(arg1 * 0x10 + (int)arg0);
    *(f32 *)(base + 0xD54) = x;
    UnkVec128E58 *v = (UnkVec128E58 *)(base + 0xD54);
    v->y = y;
    v->z = z;
    v->w = w;
}

void func_0012BBB0(int, int, int); // 0x0012BBB0

struct UnkObj1832A0
{
    int GetField444(); // 0x001832A0
};

void func_00128AB8(UnkObj1832A0 *arg0, int arg1, int arg2)
{
    func_0012BBB0(arg0->GetField444(), arg1, arg2);
}

int func_00129D70(int arg0, const void *arg1, int arg2)
{
    memcpy((void *) (arg0 + 0x11000000), arg1, arg2);
    return arg0 + arg2;
}

struct UnkObj128CE0
{
    char field_0x0[0xC4];
    int mCountC4;
    char mNamesC8[1][0x20];
};

void func_00128CE0(UnkObj128CE0 *arg0, const char *arg1)
{
    if (strlen(arg1) != 0)
    {
        strcpy(arg0->mNamesC8[arg0->mCountC4++], arg1);
    }
}

struct UnkObj128D58
{
    char field_0x0[0x148];
    int mCount148;
    char mNames14C[1][0x20];
};

void func_00128D58(UnkObj128D58 *arg0, const char *arg1)
{
    if (strlen(arg1) != 0)
    {
        strcpy(arg0->mNames14C[arg0->mCount148++], arg1);
    }
}

struct UnkObj128E78
{
    char field_0x0[0xD74];
    char mNamesD74[1][0x58];
};

void func_00128E78(UnkObj128E78 *arg0, int arg1, const char *arg2)
{
    if (strlen(arg2) != 0)
        strcpy(arg0->mNamesD74[arg1], arg2);
}

void func_00127848(int, int, int);
void func_001279C0(int, int, int);

void Action127848(int arg0, int arg1, int arg2, int arg3)
{
    func_00127848(arg1, arg2, arg3);
}

void Action1279C0(int arg0, int arg1, int arg2, int arg3)
{
    func_001279C0(arg1, arg2, arg3);
}

struct UnkObj128DB0
{
    char pad00[0x94C];
    int mField94C;
    char mNames950[1][0x20];
};

void func_00128DB0(UnkObj128DB0 *arg0, const char *arg1)
{
    strcpy(arg0->mNames950[arg0->mField94C++], arg1);
}

void func_001BDEB0(int, int, int *, int); // 0x001BDEB0

void func_00128730(const char *arg0, int arg1)
{
    int sp0 = arg1;
    if (data_0025DD40 != 0)
    {
        int h = HashStringCRC32(arg0);
        func_001BDEB0(data_0025DD40->mField14, h, &sp0, 4);
    }
}

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098

struct UnkObj129BB0
{
    char pad00[0x10];
    UnkArray1BB0D0 *mArr10; // 0x10
};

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
