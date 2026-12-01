#include "common/types.h"
#include "common/libc.h"
#include "game/IVP_Common.h"

// Functions of 0x00218000..0x0021BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00219920(int *arg0)
{
    return *arg0;
}

int func_00219928(int arg0)
{
    return arg0 + 0x10;
}

int func_00219930(int arg0)
{
    return arg0 + 0x10;
}

int func_00219938(int arg0)
{
    return arg0;
}

int func_00219940(int *arg0)
{
    return *arg0;
}

void func_00218740(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[2])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[2])
        {
            arg0->mValA0[2] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

void func_0021B128(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

extern "C" void *memset(void *, int, unsigned int);
void func_0021A080(); // 0x0021A080

struct UnkObj21BF08
{
    char pad00[0x24];
    f32 mField24; // 0x24
};

UnkObj21BF08 *func_0021BF08(UnkObj21BF08 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    memset(arg0, 0, 0x40);
    arg0->mField24 = 1e9f;
    return arg0;
}

extern "C" void __builtin_delete(void *);
void func_001F36E0(int, void *); // 0x001F36E0

struct UnkObj21AC60
{
    char pad00[0x18];
    UnkSub218740_18 *mSub18; // 0x18
    char pad1C[0x84];
    f32 mValA0;              // 0xA0
    char padA4[0x1C];
    UnkArg218740 *mKeyC0;    // 0xC0
};

void func_0021AC60(UnkObj21AC60 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeyC0)
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0)
        {
            arg0->mValA0 = v;
            func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

struct UnkObj21B248
{
    char pad00[0x08];
    int mField08; // 0x08
};

void func_0021B248(UnkObj21B248 *arg0, int arg1)
{
    func_001F36E0(arg0->mField08, arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_0021AC20(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021AF00(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021AF40(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[2])
    {
        arg0->mValA0[2] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021B0A8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021B0E8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

struct UnkObj21A038
{
    char pad00[0x14];
    int mField14; // 0x14
    int mField18; // 0x18
};

UnkObj21A038 *func_0021A038(UnkObj21A038 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x1C);
    arg0->mField14 = 1;
    arg0->mField18 = 0;
    return arg0;
}

UnkObj21BF08 *func_0021BEC0(UnkObj21BF08 *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    return arg0;
}

void func_0021A0B0();     // 0x0021A0B0
void func_001F48A0(int);  // 0x001F48A0

void *func_00219F40(void *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x28);
    return arg0;
}

void *func_00219F78(void *arg0)
{
    func_0021A080();
    memset(arg0, 0, 0x20);
    return arg0;
}

void *func_00219FB0(void *arg0)
{
    func_0021A0B0();
    memset(arg0, 0, 0x1C);
    return arg0;
}

struct UnkObj21ADA8
{
    char pad00[0xC0];
    UnkArg218740 *mKeysC0[4]; // 0xC0..0xCC
    char padD0[0x20];
    u8 mEndF0;                // 0xF0
};

void *func_0021ADA8(UnkObj21ADA8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    *arg1 = arg0->mKeysC0[0]->mVal1C;
    *arg2 = arg0->mKeysC0[1]->mVal1C;
    *arg3 = arg0->mKeysC0[2]->mVal1C;
    *arg4 = arg0->mKeysC0[3]->mVal1C;
    return &arg0->mEndF0;
}

void func_0021AEC0(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

struct UnkObj21B538
{
    char pad00[0x18];
    int mField18; // 0x18
    char pad1C[0x108];
    f32 mVal124;  // 0x124
};

void func_0021B538(UnkObj21B538 *arg0, f32 arg1)
{
    if (arg1 != arg0->mVal124)
    {
        arg0->mVal124 = arg1;
        func_001F48A0(arg0->mField18);
    }
}

void func_0021B2C8()
{

}

struct UnkObj21A140
{
    UnkObj1FDA70 *mObj00; // 0x00
    char pad04[0x0C];
    int mField10;         // 0x10
};

void func_0021A140(UnkObj21A140 *arg0, UnkObj1FDA70 *arg1, int arg2)
{
    arg0->mObj00 = arg1;
    if (arg1->mCache40 == 0)
        arg1->mCache40 = func_001FDD40(arg1->mSub14->mField94, arg1);
    if (arg1->mFlags78 < 8)
    {
        int limit = arg1->mSub14->mField11C;
        UnkCache1FDA70 *c = arg1->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    func_001FDF58(arg1->mCache40, arg2, &arg0->mField10);
}

extern "C" void func_0021A910__Fv(UnkObj218740 *arg0)
{
    func_001FA0D0(arg0->mSub18->mSub14->mField90, arg0);
}

struct UnkObj21AA68
{
    char pad00[0x0C];
    int mField0C; // 0x0C
};

void func_00218048(int, int); // 0x00218048

void IVP_Anchor_Check_Dist_Slot3_0021AA68(UnkObj21AA68 *arg0)
{
    if (arg0->mField0C != 0)
        func_00218048(arg0->mField0C, 3);
}

void func_00217D90(void *); // 0x00217D90

struct UnkObj21A8D0
{
    char pad00[0xC];
    void *mPtr0C; // 0x0C
    char pad10[0x30];
    f32 mField40; // 0x40
};

void IVP_Anchor_Check_Dist_Slot2_0021A8D0(UnkObj21A8D0 *arg0)
{
    func_00217D90(arg0->mPtr0C);
}

void func_0021A8F0(UnkObj21A8D0 *arg0, f32 val)
{
    arg0->mField40 = val;
    func_00217D90(arg0);
}

int IVP_Actuator_Slot3_002199A8(int arg0)
{
    return arg0 + 4;
}

int IVP_Actuator_Slot6_002199B0()
{
    return 0x5DC;
}

int IVP_Anchor_Check_Dist_Slot1_00219DB0()
{
    return 1;
}

extern char data_002AD2C8[];
extern char data_002AD2E0[];
void func_00218B58(void *, int, void *); // 0x00218B58
void func_00203058(void *, int); // 0x00203058

struct UnkRef21B008
{
    char pad00[0x1C];
    f32 mField1C;
};

struct UnkSrc21B008
{
    char pad00[0x10];
    UnkRef21B008 *mRef10;
    char pad14[0x04];
    UnkRef21B008 *mRef18;
};

struct UnkObj21B008
{
    void *mVtbl00;
    char pad04[0xCC];
    void *mVtblD0;
    char padD4[0x0C];
    UnkRef21B008 *mRefE0;
    UnkRef21B008 *mRefE4;
};

// NON_MATCHING 38/40: the two vtable pointers get $v0 and $v1 the other way round (locals for them in either order did
// not change it).
#ifdef NON_MATCHING
UnkObj21B008 *func_0021B008(UnkObj21B008 *self, int a, UnkSrc21B008 *src)
{
    int sub = (int)self + 0xD0;
    func_00218B58(self, a, src);
    void *v0 = data_002AD2E0;
    self->mVtblD0 = data_002AD2C8;
    self->mVtbl00 = v0;
    UnkRef21B008 *r = src->mRef18;
    self->mRefE0 = r;
    if (r != 0)
    {
        func_00203058(r, sub);
        func_0021B0A8((UnkObj218740 *)self, self->mRefE0->mField1C);
    }
    r = src->mRef10;
    self->mRefE4 = r;
    if (r != 0)
    {
        func_00203058(r, sub);
        func_0021B0E8((UnkObj218740 *)self, self->mRefE4->mField1C);
    }
    return self;
}
#endif

struct UnkObj219948 { int mField00; int mField04; };
int func_00219948(UnkObj219948 *a) { return a->mField04; }
struct UnkObj219950 { int mField00; int mField04; int mField08; };
int func_00219950(UnkObj219950 *a) { return a->mField08; }
struct UnkObj219C58 { char pad[0xA4]; float mFieldA4; };
float func_00219C58(UnkObj219C58 *a) { return a->mFieldA4; }
struct UnkObj219D18 { char pad[0xA4]; float mFieldA4; };
float func_00219D18(UnkObj219D18 *a) { return a->mFieldA4; }
struct UnkObj21AD98 { char pad[0xD0]; struct { char pad[0x1C]; float mField1C; } *mFieldD0; };
float func_0021AD98(UnkObj21AD98 *a) { return a->mFieldD0->mField1C; }
struct UnkObj219DB8 { int mField00; void *mField04; };
extern char data_002AD270;
void *func_00219DB8(UnkObj219DB8 *a) { a->mField04 = &data_002AD270; return a; }

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *);
void func_0021A680(void *, int);

struct UnkSmallVec218
{
    short mCap;
    short mSize;
    void *mData;
    int mInline;
};

struct UnkObj21A588
{
    void *mVptr00;
    UnkSmallVec218 mVec04;
};

extern char data_002AD590;
extern char data_002AB9D8;

void func_0021A588(UnkObj21A588 *a, int f)
{
    UnkSmallVec218 *v = &a->mVec04;
    a->mVptr00 = &data_002AD590;
    void *p = v->mData;
    if (p != &v->mInline)
    {
        if (p != 0)
            func_0020A0E8(p);
        v->mData = 0;
        *(short *)((char *)a + 4) = 0;
    }
    v->mSize = 0;
    a->mVptr00 = &data_002AB9D8;
    if (f & 1)
        __builtin_delete(a);
}

struct UnkObj21B1D0
{
    void *mVptr00;
    char pad04[0xCC];
    void *mVptrD0;
    char padD4[0xC];
    void *mKeyE0;
    void *mKeyE4;
    void *mKeyE8;
};
void func_002030D8(void *, void *);
void func_00218C68(void *, int);
void func_00218820(void *, int);
extern char data_002AD380;
extern char data_002AD398;

void func_0021B1D0(UnkObj21B1D0 *a, int f)
{
    void *k = a->mKeyE0;
    a->mVptrD0 = &data_002AD2C8;
    a->mVptr00 = &data_002AD2E0;
    if (k != 0)
        func_002030D8(k, &a->mVptrD0);
    k = a->mKeyE4;
    if (k != 0)
        func_002030D8(k, &a->mVptrD0);
    func_00218C68(a, f);
}

void func_0021AF80(UnkObj21B1D0 *a, int f)
{
    void *k = a->mKeyE0;
    a->mVptrD0 = &data_002AD380;
    a->mVptr00 = &data_002AD398;
    if (k != 0)
        func_002030D8(k, &a->mVptrD0);
    k = a->mKeyE4;
    if (k != 0)
        func_002030D8(k, &a->mVptrD0);
    k = a->mKeyE8;
    if (k != 0)
        func_002030D8(k, &a->mVptrD0);
    func_00218820(a, f);
}

struct UnkDel21A610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkDel21A610();
};
void func_0021A610(UnkDel21A610 *p) { delete p; }

void func_0021A648(UnkDel21A610 *p) { delete p; }

int func_00219A40(int arg0, int arg1)
{
    int x = (arg1 << 6) + 0x10;
    return arg0 + x;
}

int func_00219AD8(int arg0, int arg1)
{
    int x = (arg1 << 6) + 0x10;
    return arg0 + x;
}

struct UnkObj21A128 { int mField00; char pad04[0xC]; float mField10; float mField14; float mField18; };
void func_0021A128(UnkObj21A128 *a, int i, float x, float y, float z)
{
    a->mField00 = i;
    a->mField10 = x;
    a->mField14 = y;
    a->mField18 = z;
}

struct UnkSmallVec21A560 { short mCap; short mSize; void *mData; };
struct UnkObj21A560 { void *mVptr00; UnkSmallVec21A560 mVec04; };
extern char data_002AD590;
UnkObj21A560 *func_0021A560(UnkObj21A560 *a)
{
    UnkSmallVec21A560 *v = &a->mVec04;
    a->mVec04.mCap = 0;
    a->mVptr00 = &data_002AD590;
    v->mSize = 0;
    v->mData = 0;
    return a;
}

struct UnkDel21AA38 { int mField00; void *mVptr04; };
void func_0021AA38(UnkDel21AA38 *a, int f)
{
    int t = f & 1;
    a->mVptr04 = &data_002AD270;
    if (t != 0)
        __builtin_delete(a);
}

extern "C" void *memset(void *, int, unsigned int);
void *func_0021A0E0(void *a)
{
    memset(a, 0, 0x34);
    return a;
}
void *func_00219FE8(void *a)
{
    int i = 1;
    do
    {
        i -= 1;
    } while (i != -1);
    memset(a, 0, 0x40);
    return a;
}
