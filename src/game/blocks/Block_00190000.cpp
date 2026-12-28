#include "common/types.h"

#include "common/libc.h"

// UnkObj190B68 (0x00190B68..0x00190BA0): no RTTI; its layout is the fields these methods use.
struct UnkObj190B68
{
    char field_0x0[0x8];
    int mField8;          // 0x8
    int mFieldC;          // 0xC
    char field_0x10[0x4];
    int mField14;         // 0x14

    int GetField8();      // 0x00190B68
    int Method190B70();   // 0x00190B70
    int GetField14();     // 0x00190BA0
};

// UnkObj190D70 (0x00190D70..0x00190D88): no RTTI; its layout is the fields these methods use.
struct UnkObj190D70
{
    char field_0x0[0x30];
    int mField30;         // 0x30
    char field_0x34[0xC];
    int mField40;         // 0x40
    int mField44;         // 0x44
    int mField48;         // 0x48

    int GetField48();     // 0x00190D70
    int GetField44();     // 0x00190D78
    int GetField40();     // 0x00190D80
    int GetField30();     // 0x00190D88
};

// UnkObj190DB0 (0x00190DB0): no RTTI; its layout is the fields these methods use.
struct UnkObj190DB0
{
    char field_0x0[0x2C];
    int mField2C;         // 0x2C

    int GetField2C();     // 0x00190DB0
};

// UnkObj191320 (0x00191320): no RTTI; its layout is the fields these methods use.
struct UnkObj191320
{
    char field_0x0[0x3480];
    int mField3480;         // 0x3480

    int Method191320();     // 0x00191320
};

// UnkObj1914A0 (0x001914A0..0x00191568): no RTTI; its layout is the fields these methods use.
struct UnkObj1914A0
{
    char field_0x0[0x4];
    int mField4;             // 0x4
    char field_0x8[0x2C];
    int mField34;            // 0x34
    char field_0x38[0x3448];
    int mField3480;          // 0x3480

    int GetField3480();      // 0x001914A0
    int GetField4();         // 0x00191558
    void Method191568();     // 0x00191568
};

// UnkObj192470 (0x00192470): no RTTI; its layout is the fields these methods use.
struct UnkObj192470
{
    char field_0x0[0x20];
    int mField20;         // 0x20

    int GetField20();     // 0x00192470
};

int *func_00190E80();    // 0x00190E80
void SetField30ClearCounters191510(int, int); // 0x00191510

struct UnkObj190BC0
{
    char pad0000[0x1900];
    char mPath1900[0x100]; // 0x1900: length unknown
};

struct UnkElem190B88
{
    char field_0x0[0x40];
};

struct UnkObj190B88
{
    char field_0x0[0x54];
    u16 mField54; // 0x54
};

struct UnkElem190EB8
{
    char field_0x0[0x84];
    int mField84; // 0x84
    int mField88; // 0x88
    int mField8C; // 0x8C
    int mField90; // 0x90
    char field_0x94[0x1A00 - 0x94];
};

struct UnkSub190C88;

void SetTwoNames190DC8(UnkSub190C88 *, const char *, const char *, int); // 0x00190DC8
void SetField30ClearCounters191510(int, int);                                        // 0x00191510
void *func_001BC9D0(void *, int);                                    // 0x001BC9D0
extern "C" void func_001914A8();                                     // 0x001914A8
extern u16 data_002A55B0;

struct UnkSub190C88
{
    int mField00;          // 0x00
    char pad04[0x3C];
    int mField40;          // 0x40
    int mField44;          // 0x44
    int mField48;          // 0x48
    char pad4C[0x34];
    u8 mItems80[2][0x1A00]; // 0x80
    int mField3480;        // 0x3480
};

struct UnkAlloc190C88
{
    char pad00[0x14];
    UnkSub190C88 *mPtr14; // 0x14
};

struct UnkObj1911C8
{
    char pad00[0xC];
    int mField0C; // 0x0C
};

struct UnkSub191350
{
    int mField00;
    char pad04[0x48];
};

struct UnkObj191350
{
    char pad00[0x30];
    int mField30;                // 0x30
    int mField34;                // 0x34
    char pad38[0x04];
    int mField3C;                // 0x3C
    int mField40;                // 0x40
    int mField44;                // 0x44
    int mField48;                // 0x48
    char pad4C[0x3434];
    int mCount3480;              // 0x3480
    char pad3484[0x48];
    UnkSub191350 mItems34CC[1];  // 0x34CC (val at +0x4C -> +0x34CC)
};

struct UnkEntry1922B8
{
    char pad00[0x38];
    f32 mDur38; // 0x38
};

struct UnkObj1922B8
{
    int mField00;               // 0x00
    f32 mSpeed04;               // 0x04
    u32 mLimit08;               // 0x08
    int mField0C;               // 0x0C
    u32 mIndex10;               // 0x10
    u32 mCount14;               // 0x14
    UnkEntry1922B8 **mArr18;    // 0x18
    f32 mTimer1C;               // 0x1C
    int mDone20;                // 0x20
};

// Slots of 0x1A00 bytes from +0x80; a request moves slot `idx` to a new action when the slot is in state 2.
struct UnkSlot191050
{
    int mField00;
    int mState04;
    char pad08[0x19F8];
};

struct UnkObj191050
{
    char pad00[0x30];
    int mAction30;
    int mField34;
    char pad38[0x04];
    int mField3C;
    char pad40[0x08];
    int mSlot48;
    char pad4C[0x34];
    UnkSlot191050 mSlots80[1];

    void Request191050(int idx); // 0x00191050
    void Request191090(int idx); // 0x00191090
    int NameEquals1910F0(int idx, const char *name); // 0x001910F0
    int Begin191128(int idx, const char *name); // 0x00191128
};

#include "common/libc.h"

// Stores twelve levels given as floats in 0..1 as integers in 0..127.
struct UnkLevels1917F0
{
    char pad00[0x10];
    int mLevel10;
    int mLevel14;
    int mLevel18;
    char pad1C[0x04];
    int mLevel20;
    int mLevel24;
    int mLevel28;
    char pad2C[0x04];
    int mLevel30;
    int mLevel34;
    int mLevel38;
    char pad3C[0x04];
    int mLevel40;
    int mLevel44;
    int mLevel48;

    void Set1917F0(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l); // 0x001917F0
};

int func_00190D88(); // 0x00190D88

// NON_MATCHING 24/34: the prologue saves and the use of $s0..$s3 are in another order (name, slot offset and return
// value live in different registers).

struct Obj1917C8
{
    char pad00[0x50];
    float mField50;
    float mField54;
    float mField58;
    float mField5C;
};

int GetVideoModeField0C1509C8();

int GetVideoModeField101509F0();

int sprintf(char *, const char *, ...);

void PlaceCamera1918A0_1(void *) __asm__("PlaceCamera1918A0__FPvP7Mat4x4fT1");

void BuildCameraMatrices191A10(void *, Mat4x4f *, Mat4x4f *);

int func_00190D88(void *);

extern "C" char *strcpy(char *, const char *);

struct UnkElem191128
{
    char pad00[0x80];
    char mStr80[0x1980];
};

struct UnkObj191128
{
    char pad00[0x30];
    int mField30;
    int mField34;
    char pad38[0x4];
    int mField3C;
    char pad40[0x8];
    int mField48;
    char pad4C[0x18B4];
    UnkElem191128 mArr1900[1];
};

int GetSizeInClusters190B08(int arg0, int *arg1)
{
    int sum = 0;
    for (int i = 0; i < arg0; i++)
        sum += (arg1[i] + 0x3FF) / 1024;
    sum += (arg0 + 1) / 2;
    return sum + 2;
}

int UnkObj190B68::GetField8()
{
    return mField8;
}

int UnkObj190B68::Method190B70()
{
    return mFieldC != 0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void InitDefaultCamera191E60(int, f32, f32, f32); // 0x00191E60
int MemAlloc1BD958(int);                // 0x001BD958

int GetFirstWord190B80(int *arg0)
{
    return *arg0;
}

int func_00190B88(int arg0, int arg1)
{
    return ((UnkObj190B88 *)(arg0 + (arg1 << 6)))->mField54 & 0x20;
}

int UnkObj190B68::GetField14()
{
    return mField14;
}

int GetElemAddr40_190BA8(int arg0, int arg1)
{
    int a = (arg1 << 6) + 0x40;
    return arg0 + a;
}

// Functions of 0x00190000..0x00193FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

int func_00190D88();        // 0x00190D88
void MemFree1BD978(void *); // 0x001BD978

int GetPtr1900_190BB8(int arg0)
{
    return arg0 + 0x1900;
}

// Whether the path at +0x1900 is the root, "/".
int IsRootPath190BC0(UnkObj190BC0 *obj)
{
    return strcmp(obj->mPath1900, "/") == 0;
}

void *CreateCardTask190C88()
{
    UnkAlloc190C88 *alloc = (UnkAlloc190C88 *)func_001BC9D0((void *)&func_001914A8, 0x3A80);
    if (alloc != 0)
    {
        UnkSub190C88 *sub = alloc->mPtr14;
        sub->mField00 = 0;
        sub->mField48 = 0;
        sub->mField3480 = 0;
        sub->mField44 = 0;
        sub->mField40 = 1;
        SetField30ClearCounters191510((int)sub, 0);
        SetTwoNames190DC8(sub, "short", "long", 0);
        u8 *item = sub->mItems80[0];
        int i = 1;
        do
        {
            *(int *)(item + 0x00) = 1;
            i--;
            *(int *)(item + 0x04) = 0;
            *(int *)(item + 0x08) = 0;
            *(int *)(item + 0x0C) = 0;
            *(int *)(item + 0x10) = 0;
            *(int *)(item + 0x14) = 0;
            *(u16 *)(item + 0x1900) = data_002A55B0;
            item += 0x1A00;
        } while (i >= 0);
    }
    return alloc->mPtr14;
}

void func_00190D50(int arg0)
{
    SetField30ClearCounters191510(arg0, 0x1F);
}

int UnkObj190D70::GetField48()
{
    return mField48;
}

int UnkObj190D70::GetField44()
{
    return mField44;
}

int UnkObj190D70::GetField40()
{
    return mField40;
}

int UnkObj190D70::GetField30()
{
    return mField30;
}

int IsNot190D88_190D90()
{
    return func_00190D88() == 0;
}

int UnkObj190DB0::GetField2C()
{
    return mField2C;
}

int GetPtrC_190DB8(int arg0)
{
    return arg0 + 0xC;
}

int GetPtr4_190DC0(int arg0)
{
    return arg0 + 4;
}

void ActionSprintf190E18(char *arg0, char *arg1)
{
    sprintf(arg1, "%s%05d%s", (char *)GetVideoModeField101509F0(), GetVideoModeField0C1509C8(), arg0 + 4);
}

int func_00190E98()
{
    return *func_00190E80();
}

int GetPortField84190EB8(int arg0, int arg1)
{
    return ((UnkElem190EB8 *)((char *)arg0 + arg1 * 0x1A00))->mField84;
}

int GetPortField90190ED0(int arg0, int arg1)
{
    return ((UnkElem190EB8 *)((char *)arg0 + arg1 * 0x1A00))->mField90;
}

void StartCardRequest1190EE8(UnkObj191350 *arg0, int arg1)
{
    if (((UnkObj190D70 *)arg0)->GetField30() == 0)
    {
        arg0->mField48 = arg1;
        arg0->mField30 = 1;
        arg0->mField3C = 0;
        arg0->mField34 = 0;
    }
}

void StartCardRequest2190F30(UnkObj191350 *arg0, int arg1)
{
    if (((UnkObj190D70 *)arg0)->GetField30() == 0)
    {
        arg0->mField48 = arg1;
        arg0->mField30 = 2;
        arg0->mField3C = 0;
        arg0->mField34 = 0;
    }
}

void UnkObj191050::Request191050(int idx)
{
    u8 *p = (u8 *)this + (idx * 0x1A00 + 0x80);
    if (*(int *)(p + 4) == 2)
    {
        mSlot48 = idx;
        mAction30 = 0x1B;
        mField3C = 0;
        mField34 = 0;
    }
}

void UnkObj191050::Request191090(int idx)
{
    u8 *p = (u8 *)this + (idx * 0x1A00 + 0x80);
    if (*(int *)(p + 4) == 2)
    {
        mSlot48 = idx;
        mAction30 = 0x1D;
        mField3C = 0;
        mField34 = 0;
    }
}

int GetSlotAddr1910D0(int arg0, int arg1, int arg2)
{
    int a = arg1 * 0x1A00 + 0x80;
    int b = arg0 + a;
    return (arg2 << 6) + b + 0x60;
}

int UnkObj191050::NameEquals1910F0(int idx, const char *name)
{
    return strcmp((const char *)this + (idx * 0x1A00 + 0x80) + 0x1901, name) == 0;
}

#ifdef NON_MATCHING
int UnkObj191050::Begin191128(int idx, const char *name)
{
    u8 ret = 0;
    if (func_00190D88() == 0)
    {
        mSlot48 = idx;
        strcpy((char *)this + (idx * 0x1A00 + 0x80) + 0x1900, name);
        mField34 = 0;
        mField3C = 0;
        mAction30 = 3;
        ret = 1;
    }
    return ret;
}
#endif

int StartCardRequest3_191128(void *arg0, int arg1, const char *arg2)
{
    int ret = 0;
    if (func_00190D88(arg0) == 0)
    {
        UnkObj191128 *o = (UnkObj191128 *)arg0;
        o->mField48 = arg1;
        char *p = (char *)arg0 + (arg1 * 0x1A00 + 0x80);
        strcpy(p + 0x1900, arg2);
        o->mField3C = 0;
        o->mField30 = 3;
        o->mField34 = 0;
        ret = 1;
    }
    return ret;
}

int GetPortField881911B0(int arg0, int arg1)
{
    return ((UnkElem190EB8 *)((char *)arg0 + arg1 * 0x1A00))->mField88;
}

int func_001911C8()
{
    return ((UnkObj1911C8 *)func_00190E80())->mField0C != 0;
}

int UnkObj191320::Method191320()
{
    if (func_00190D88() == 0)
    {
        mField3480 = 0;
    }
    return 1;
}

int SumItemSizes191350(UnkObj191350 *arg0)
{
    int n = arg0->mCount3480;
    int sum = 0;
    if (n > 0)
    {
        int *p = (int *)arg0->mItems34CC;
        do
        {
            int v = *p;
            n--;
            p = (int *)((u8 *)p + 0x4C);
            sum += v;
        } while (n != 0);
    }
    return sum;
}

void StartCardRequest7_191380(UnkObj191350 *arg0, int arg1)
{
    if (arg0->mCount3480 != 0 && ((UnkObj190D70 *)arg0)->GetField30() == 0)
    {
        arg0->mField48 = arg1;
        arg0->mField44 = 0;
        arg0->mField40 = 0;
        for (int i = 0; i < arg0->mCount3480; i++)
        {
            arg0->mField40 += arg0->mItems34CC[i].mField00;
        }
        arg0->mField34 = 0;
        arg0->mField3C = 0;
        arg0->mField30 = 7;
    }
}

void StartCardRequest11_191410(UnkObj191350 *arg0, int arg1)
{
    if (arg0->mCount3480 != 0 && ((UnkObj190D70 *)arg0)->GetField30() == 0)
    {
        arg0->mField48 = arg1;
        arg0->mField44 = 0;
        arg0->mField40 = 0;
        for (int i = 0; i < arg0->mCount3480; i++)
        {
            arg0->mField40 += arg0->mItems34CC[i].mField00;
        }
        arg0->mField34 = 0;
        arg0->mField3C = 0;
        arg0->mField30 = 0x11;
    }
}

int UnkObj1914A0::GetField3480()
{
    return mField3480;
}

void SetField30ClearCounters191510(int arg0, int arg1)
{
    *(int *)(arg0 + 0x30) = arg1;
    *(int *)(arg0 + 0x3C) = 0;
    *(int *)(arg0 + 0x34) = 0;
}

void func_00191520(u8 *arg0)
{
    *(int *)(arg0 + 0x04) = 0;
    *(int *)(arg0 + 0x00) = 1;
    *(int *)(arg0 + 0x08) = 0;
    *(int *)(arg0 + 0x0C) = 0;
    *(int *)(arg0 + 0x10) = 0;
    *(int *)(arg0 + 0x14) = 0;
    *(u16 *)(arg0 + 0x1900) = data_002A55B0;
}

void SetFirstWord191550(int *arg0, int arg1)
{
    *arg0 = arg1;
}

int UnkObj1914A0::GetField4()
{
    return mField4;
}

int GetFirstWord191560(int *arg0)
{
    return *arg0;
}

void UnkObj1914A0::Method191568()
{
    mField34 += 1;
}

void ActionMemFree191768(void *arg0)
{
    MemFree1BD978(arg0);
}

void SetRow50XYZ1917C8(Obj1917C8 *arg0, int arg1, float f0, float f1, float f2)
{
    struct Row1917C8 { f32 x, y, z, w; };
    struct Rows1917C8 { char pad00[0x50]; Row1917C8 m50[8]; };
    Rows1917C8 *r = (Rows1917C8 *)arg0;
    r->m50[arg1 - 1].x = f0;
    r->m50[arg1 - 1].y = f1;
    r->m50[arg1 - 1].z = f2;
}

void UnkLevels1917F0::Set1917F0(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k, f32 l)
{
    mLevel10 = (int)(a * 127.0f);
    mLevel14 = (int)(b * 127.0f);
    mLevel18 = (int)(c * 127.0f);
    mLevel20 = (int)(d * 127.0f);
    mLevel24 = (int)(e * 127.0f);
    mLevel28 = (int)(f * 127.0f);
    mLevel30 = (int)(g * 127.0f);
    mLevel34 = (int)(h * 127.0f);
    mLevel38 = (int)(i * 127.0f);
    mLevel40 = (int)(j * 127.0f);
    mLevel44 = (int)(k * 127.0f);
    mLevel48 = (int)(l * 127.0f);
}

int CreateObj3C191DD8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    int temp_v0;

    temp_v0 = MemAlloc1BD958(0x3C);
    if (temp_v0 != 0)
    {
        InitDefaultCamera191E60(temp_v0, fparg0, fparg1, fparg2);
    }
    return temp_v0;
}

void ActionMemFree191E40(void *arg0)
{
    MemFree1BD978(arg0);
}

void PlaceCameraAndBuildMatrices191F80(void *arg0, Mat4x4f *arg1, Mat4x4f *arg2)
{
    PlaceCamera1918A0_1(arg0);
    BuildCameraMatrices191A10(arg0, arg1, arg2);
}

void UpdateFrameList1922B8(UnkObj1922B8 *arg0, f32 arg1)
{
    arg0->mTimer1C += arg0->mSpeed04 * arg1;
    if (arg0->mTimer1C >= 1100.0f)
    {
        u32 idx = arg0->mIndex10;
        arg0->mTimer1C -= arg0->mArr18[idx % arg0->mCount14]->mDur38;
        u32 next = idx + 1;
        arg0->mIndex10 = next;
        if (next >= arg0->mLimit08)
        {
            arg0->mDone20 = 1;
            arg0->mTimer1C = -100.0f;
            arg0->mIndex10 = 0;
        }
    }
}

int UnkObj192470::GetField20()
{
    return mField20;
}

#include "../GL.h"

struct UnkSub193100
{
    int pad00;
    int mCount04; // 0x04
};

struct UnkNode193100
{
    char pad00[0x10];
    UnkSub193100 *mSub10; // 0x10
    char pad14[0x08];
    u16 mFlags1C; // 0x1C
    short mIdx1E; // 0x1E
    int mField20; // 0x20
    char pad24[0x50];
    void *mVerts74; // 0x74
    void *mTex78[2]; // 0x78
    void *mCol80[2]; // 0x80
    int pad88;
    unsigned int mTexId8C; // 0x8C
};

extern f32 data_00265840[];
int AllocFromPool199740(int, int);
extern "C" {
void func_00193400(UnkNode193100 *, int *);
void BuildTurnedParticles193E70(UnkNode193100 *, int *);
void BuildColoredParticles193A58(UnkNode193100 *, int *);
void func_00194330(UnkNode193100 *, int *);
void EmptyStub1A4E98__Fv(int, u8 *);
}

// 5/190 diffs at 0x00193100: extra nop before lq $s0 in epilogue.
void DrawParticleNode193100(UnkNode193100 *arg0)
{
    struct {
        u8 sp0;
        u8 sp1;
        char pad[0x2E];
        int count;
    } st;
    st.count = 0;
    if (arg0->mFlags1C & 1)
    {
        return;
    }
    arg0->mVerts74 = (void *)AllocFromPool199740(arg0->mSub10->mCount04 * 0x48, 4);
    if (arg0->mField20 != 0)
    {
        u16 flags = arg0->mFlags1C;
        if (flags & 8)
        {
            if ((flags & 0x10) == 0)
            {
                func_00193400(arg0, &st.count);
            }
            else
            {
                BuildTurnedParticles193E70(arg0, &st.count);
            }
        }
        else if ((flags & 0x10) == 0)
        {
            BuildColoredParticles193A58(arg0, &st.count);
        }
        else
        {
            func_00194330(arg0, &st.count);
        }
    }
    if (st.count != 0)
    {
        glPushMatrix();
        glLoadMatrixf(data_00265840);
        switch (arg0->mFlags1C & 0x180)
        {
        case 0x0:
            glDepthMask(1);
            glDisable(0xBE2);
            glEnable(0xBC0);
            break;
        case 0x80:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(0x302, 0x303);
            break;
        case 0x100:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(1, 1);
            break;
        case 0x180:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(0, 0x301);
            break;
        }
        glBindTexture(0xDE1, arg0->mTexId8C);
        glEnable(0xDE1);
        glDisable(0xB44);
        EmptyStub1A4E98__Fv(0xB60, &st.sp0);
        EmptyStub1A4E98__Fv(0xB50, &st.sp1);
        if (st.sp0 != 0)
        {
            glDisable(0xB60);
        }
        if (st.sp1 != 0)
        {
            glDisable(0xB50);
        }
        glEnableClientState(0x8074);
        glEnableClientState(0x8078);
        glEnableClientState(0x8076);
        glVertexPointer(3, 0x1406, 0, arg0->mVerts74);
        glTexCoordPointer(2, 0x1406, 0, arg0->mTex78[arg0->mIdx1E]);
        glColorPointer(4, 0x1401, 0, arg0->mCol80[arg0->mIdx1E]);
        glDrawArrays(4, 0, st.count * 6);
        glDisableClientState(0x8074);
        glDisableClientState(0x8078);
        glDisableClientState(0x8076);
        glBlendFunc(0x302, 0x303);
        glDisable(0xDE1);
        glEnable(0xB44);
        glDisable(0xBE2);
        glDisable(0xBC0);
        glDepthMask(1);
        if (st.sp0 != 0)
        {
            glEnable(0xB60);
        }
        if (st.sp1 != 0)
        {
            glEnable(0xB50);
        }
        do { glPopMatrix(); } while (0);
    }
}

int func_00190D88(void *); // 0x00190D88
int GetVideoModeField101509F0(); // 0x001509F0
int GetVideoModeField0C1509C8(); // 0x001509C8

struct UnkEntry1911F0
{
    int mField00;      // 0x00
    char mName04[0x40]; // 0x04
    int mField44;      // 0x44
    int mField48;      // 0x48
};

struct UnkObj1911F0
{
    char pad00[0x04];
    char mStr04[0x40]; // 0x04
    int mField44;      // 0x44
    char pad48[0x3438];
    int mCount3480;    // 0x3480
    UnkEntry1911F0 mEntries3484[20]; // 0x3484
};

#ifdef NON_MATCHING
// 0x001911F0: still differs from the game.
int func_001911F0(UnkObj1911F0 *arg0, const char *arg1, int arg2, int arg3)
{
    int ok = 0;
    arg0->mField44 = 0;
    if (func_00190D88(arg0) == 0 && arg0->mCount3480 < 0x14)
    {
        ok = 1;
        if (arg1 != 0)
        {
            strcpy(arg0->mEntries3484[arg0->mCount3480].mName04, arg1);
        }
        else
        {
            sprintf(arg0->mEntries3484[arg0->mCount3480].mName04, "%s%05d%s", GetVideoModeField101509F0(), GetVideoModeField0C1509C8(), arg0->mStr04);
        }
        arg0->mEntries3484[arg0->mCount3480].mField00 = -1;
        arg0->mEntries3484[arg0->mCount3480].mField44 = arg2;
        arg0->mEntries3484[arg0->mCount3480].mField48 = arg3;
        arg0->mCount3480++;
    }
    return ok;
}
#endif

struct UnkObj191788
{
    char pad00[0x80];
    Vec4f mArr80[4];
};

void SetMatrixRowXYZ191788(UnkObj191788 *arg0, int arg1, f32 x, f32 y, f32 z)
{
    if (arg1 == 0)
    {
        arg0->mArr80[3].x = x;
        arg0->mArr80[3].y = y;
        arg0->mArr80[3].z = z;
        return;
    }
    arg0->mArr80[arg1 - 1].x = x;
    arg0->mArr80[arg1 - 1].y = y;
    arg0->mArr80[arg1 - 1].z = z;
}

int FindFileByName190BE8(char *arg0, const char *arg1)
{
    int res = -1;
    if (*(int *)(arg0 + 0xC) != 0 && *(int *)(arg0 + 4) == 2)
    {
        for (int i = 0; i < *(int *)(arg0 + 0x14); i++)
        {
            if (strcmp(arg0 + (i * 0x40 + 0x60), arg1) == 0)
            {
                res = i;
                break;
            }
        }
    }
    return res;
}

int func190E80(int a, int b)
{
    int c = b * 0x1A00 + 0x80;
    return a + c;
}

struct UnkObj191F00
{
    int mWords[15]; // 0x3C bytes
};

void CopyObj191F00(UnkObj191F00 *dst, UnkObj191F00 *src)
{
    *dst = *src;
}

void Release198F38(void *); // 0x00198F38

struct UnkObj192248
{
    char pad00[0x14];
    u32 mCount14;
    void **mArr18;
};

void DestroyFrameList192248(UnkObj192248 *arg0)
{
    for (u32 i = 0; i < arg0->mCount14; i++)
    {
        Release198F38(arg0->mArr18[i]);
    }
    MemFree1BD978(arg0->mArr18);
    MemFree1BD978(arg0);
}

int *CreateTextObj198E48(void *, const char *, f32, f32, f32); // 0x00198E48

struct UnkObj192130
{
    void *mField00;
    f32 mField04;
    int mField08;
    void *mField0C;
    int mField10;
    unsigned int mCount14;
    int **mItems18;
    f32 mField1C;
    int mField20;
};

#ifdef NON_MATCHING
// 0x00192130: 22/69 diffs — saved register allocation ($s3..$s5) and loop increment placement.
void *func_00192130(int arg0, int arg1, void *arg2, void *arg3, f32 fparg0)
{
    UnkObj192130 *obj;
    obj = (UnkObj192130 *)MemAlloc1BD958(0x24);
    if (obj != NULL)
    {
        obj->mField04 = fparg0;
        obj->mField0C = arg2;
        obj->mField08 = arg1;
        obj->mField00 = arg3;
        obj->mField20 = obj->mField10 = 0;
        obj->mCount14 = arg0;
        obj->mField1C = -100.0f;
        obj->mItems18 = (int **)MemAlloc1BD958(4 * arg0);
        for (unsigned int i = 0; i < obj->mCount14; i++)
        {
            obj->mItems18[i] = CreateTextObj198E48(arg3, NULL, 0.0f, -100.0f, 0.0f);
            do {
                *obj->mItems18[i] |= 2;
            } while (0);
        }
    }
    return obj;
}
#endif

int GetVideoModeField101509F0(); // 0x001509F0
int GetVideoModeField0C1509C8(); // 0x001509C8
extern const char data_002A55C8[];

static inline int FindFileByNameInl190F78(char *arg0, const char *arg1)
{
    int res = -1;
    if (*(int *)(arg0 + 0xC) != 0 && *(int *)(arg0 + 4) == 2)
    {
        for (int i = 0; i < *(int *)(arg0 + 0x14); i++)
        {
            if (strcmp(arg0 + (i * 0x40 + 0x60), arg1) == 0)
            {
                res = i;
                break;
            }
        }
    }
    return res;
}

int HasNumberedFile190F78(char *arg0, int arg1)
{
    char name[0x80];
    char *files = arg0 + (arg1 * 0x1A00 + 0x80);
    sprintf(name, "%s%05d%s", GetVideoModeField101509F0(), GetVideoModeField0C1509C8(), arg0 + 4);
    int index = FindFileByNameInl190F78(files, name);
    if (index < 0)
        return 0;
    return 1;
}

void SetTwoNames190DC8(UnkSub190C88 *arg0, const char *arg1, const char *arg2, int arg3)
{
    strcpy((char *)arg0 + 4, arg1);
    strcpy((char *)arg0 + 0xC, arg2);
    *(int *)((char *)arg0 + 0x2C) = arg3;
}

int func_00249530();                 // 0x00249530
void func_0018FD88();                // 0x0018FD88

// Moves on to the next step when the call has ended (0) or answers -0x65.
#ifdef NON_MATCHING
// 0x001914A8: 23 instructions, the game has 25: it also tests the answer against -0x64. Tried if/else, a case range and a third case.
void func_001914A8(char *arg0, int *arg1)
{
    switch (func_00249530())
    {
    case 0:
        *arg1 = 1;
    case -0x65:
        do {
            *(void (**)())(8 + arg0) = func_0018FD88;
        } while (0);
        break;
    }
}
#endif

void func_001BAE08(u8 *, signed char *);

struct UnkSave191578
{
    s16 mField00[3];
    s16 mField06;
    char mPad08[0xB8];
    signed char mTitleC0[0x44];
    char mIcon104[0x40];
    char mIcon144[0x40];
    char mIcon184[0x40];
    int mPad1C4[0x80];
};
extern "C" void *func_001BD558__Fii(int, int);
extern UnkSave191578 data_002A5660;

// Makes the header of a saved game: the default one with the title and the names of the three icons.
int CreateSaveIconHeader191578(UnkSub190C88 *sub, const char *icon1, const char *icon2, const char *icon3)
{
    UnkSave191578 *save = (UnkSave191578 *)func_001BD558__Fii(sizeof(UnkSave191578), 6);
    if (save != 0)
    {
        *save = data_002A5660;
        func_001BAE08((u8 *)GetPtrC_190DB8((int)sub), save->mTitleC0);
        save->mField06 = ((UnkObj190DB0 *)sub)->GetField2C();
        do { for (u32 i = 0; i < 0x40; i++)
            save->mIcon104[i] = 0; } while (0);
        for (u32 i = 0; i < 0x40; i++)
            save->mIcon144[i] = 0;
        for (u32 i = 0; i < 0x40; i++)
            save->mIcon184[i] = 0;
        strcpy(save->mIcon104, icon1);
        strcpy(save->mIcon144, icon2);
        strcpy(save->mIcon184, icon3);
    }
    return (int)save;
}

extern "C" void DrawText19B758__FPv(void *);

struct UnkLine192350
{
    f32 mX00, mY04;
    int mColor08;
    int mText0C;
};

struct UnkText192350
{
    char pad00[4];
    Vec3f mPos04;
    char pad10[0xC];
    Vec3f mScale1C;
    int mColor28;
    char pad2C[4];
    int mText30;
    char pad34[4];
    f32 mHeight38;
};

struct UnkLines192350
{
    char pad00[8];
    u32 mCount08;
    UnkLine192350 *mLines0C;
    u32 mFirst10;
    u32 mShown14;
    UnkText192350 **mTexts18;
    f32 mTop1C;
};

// Draws the lines of a list that fit in its window, from the top down, with the text objects of the window in turn.
void DrawVisibleLines192350(UnkLines192350 *arg0)
{
    f32 y = arg0->mTop1C;
    if (arg0->mFirst10 < arg0->mCount08)
    {
        u32 end = arg0->mFirst10 + arg0->mShown14;
        u32 i = arg0->mFirst10;
        if (end > arg0->mCount08)
            end = arg0->mCount08;
        for (; i < end; i++)
        {
            UnkLine192350 *line = &arg0->mLines0C[i];
            UnkText192350 *text = arg0->mTexts18[i % arg0->mShown14];
            do
            {
            text->mText30 = line->mText0C;
            text->mColor28 = line->mColor08;
            } while (0);
            text->mScale1C.Set(line->mX00, line->mY04, 1.0f);
            text->mPos04.Set(500.0f, y, 0.0f);
            DrawText19B758__FPv(text);
            y -= text->mHeight38;
        }
    }
}

extern "C" f32 Cos1B19E8__Ff(f32);
extern "C" f32 Sin1B1910__Ff(f32);

struct UnkCamera191FD0
{
    char pad00[0x2C];
    f32 mNear2C;
    f32 mFar30;
    f32 mAngle34;
    f32 mAspect38;
};

// Builds the perspective matrix of a camera and returns the scale that turns its depth into 16 bits.
int MakePerspective191FD0(UnkCamera191FD0 *arg0, f32 (*mat)[4])
{
    f32 nearZ = arg0->mNear2C;
    f32 half = arg0->mAngle34 * 0.008726647f;
    f32 farZ = arg0->mFar30;
    f32 c = Cos1B19E8__Ff(half);
    f32 cot = c / Sin1B1910__Ff(half);
    f32 inv = 1.0f / (nearZ - farZ);
    do
    {
        mat[0][0] = cot / arg0->mAspect38;
        mat[0][1] = 0.0f;
        mat[0][2] = 0.0f;
        mat[0][3] = 0.0f;
    } while (0);
    do
    {
        mat[1][0] = 0.0f;
        mat[1][1] = cot;
        mat[1][2] = 0.0f;
        mat[1][3] = 0.0f;
    } while (0);
    do
    {
        mat[2][0] = 0.0f;
        mat[2][1] = 0.0f;
        mat[2][2] = inv * (nearZ + farZ);
        mat[2][3] = -1.0f;
    } while (0);
    do
    {
        mat[3][0] = 0.0f;
        mat[3][1] = 0.0f;
        mat[3][2] = 2.0f * inv * nearZ * farZ;
        mat[3][3] = 0.0f;
    } while (0);
    f32 sum = arg0->mNear2C + arg0->mFar30;
    if (sum <= 2.0f)
        return 0xFFFF;
    int scale = (int)(131072.0f / sum) & 0xFFFF;
    if ((f32)scale <= mat[0][1])
        scale = 1;
    return scale;
}

#include "common/ftoi.h"
extern "C" {
void Mat4x4Identity1B38D0__FPv(void *);
void Mat4x4Copy1B3900__FPvT0(void *, void *);
void ResetWeightsToOne194F40__FP7UnkNode(void *);
void *memset(void *, int, unsigned int);
}

struct UnkDef192478
{
    u16 mFlags00;
    u32 mCount04;
    f32 mField08;
    char pad0C[0x34];
    f32 mField40;
    char pad44[8];
    f32 mField4C;
    f32 mField50;
    f32 mColor54[4];
    char pad64[0x14];
    f32 mField78;
};

struct UnkCoord192478
{
    union
    {
        f32 mS00;
        u32 mBits00;
    };
    f32 mT04;

    void Set(f32 s, f32 t)
    {
        mS00 = s;
        mT04 = t;
        mBits00 &= ~1;
    }
};

struct UnkNode192478
{
    char pad00[0xC];
    int mField0C;
    UnkDef192478 *mDef10;
    int mField14;
    f32 mField18;
    u16 mFlags1C;
    u16 mField1E;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    char mMat30[0x40];
    f32 mField70;
    char pad74[4];
    UnkCoord192478 *mCoords78[2];
    u8 *mColors80[2];
    int mField88;
    int mField8C;
    int mField90;
};

void InitParticleNode192478(UnkNode192478 *arg0, int arg1, int arg2)
{
    arg0->mFlags1C = arg0->mDef10->mFlags00;
    arg0->mField18 = arg0->mDef10->mField40;
    if (arg0->mDef10->mField08 > 0.0f)
        do { arg0->mFlags1C |= 8; } while (0);
    if (arg0->mDef10->mField50 != 0.0f)
        do { arg0->mFlags1C |= 2; } while (0);
    if (arg0->mDef10->mField78 == 0.0f)
        do { arg0->mFlags1C |= 0x10; } while (0);
    int corners = arg0->mDef10->mCount04 * 6;
    for (int i = 1; i >= 0; i--)
    {
        int bytes = corners * sizeof(UnkCoord192478) * 2;
        UnkCoord192478 *st = (UnkCoord192478 *)func_001BD558__Fii(bytes, 4);
        arg0->mCoords78[i] = st;
        if (arg0->mFlags1C & 8)
            memset(st, 0, bytes);
        else
        {
            for (u32 j = 0; j < arg0->mDef10->mCount04; j++)
            {
                do { st->mS00 = 1.0f; } while (0); do { st->mT04 = 1.0f; st->mBits00 &= ~1; } while (0);
                st++;
                do { st->mS00 = 0.0f; } while (0); do { st->mT04 = 1.0f; st->mBits00 &= ~1; } while (0);
                st++;
                do { st->mS00 = 1.0f; } while (0); do { st->mT04 = 0.0f; st->mBits00 &= ~1; } while (0);
                st++;
                do { st->mS00 = 0.0f; } while (0); do { st->mT04 = 1.0f; st->mBits00 &= ~1; } while (0);
                st++;
                do { st->mS00 = 0.0f; } while (0); do { st->mT04 = 0.0f; st->mBits00 &= ~1; } while (0);
                st++;
                do { st->mS00 = 1.0f; } while (0);
                do { st->mT04 = 0.0f; } while (0);
                st->mBits00 &= ~1;
                st++;
            }
        }
        bytes = corners * 4;
        u8 *color = (u8 *)func_001BD558__Fii(bytes, 4);
        arg0->mColors80[i] = color;
        if (arg0->mFlags1C & 0x10)
        {
            for (u32 j = 0; j < arg0->mDef10->mCount04; j++)
            {
                for (int k = 0; k < 6; k++)
                {
                    do
                    {
                        color[0] = (int)(arg0->mDef10->mColor54[0] * 255.0f);
                    } while (0);
                    do
                    {
                        color[1] = (int)(arg0->mDef10->mColor54[1] * 255.0f);
                    } while (0);
                    do
                    {
                        color[2] = (int)(arg0->mDef10->mColor54[2] * 255.0f);
                    } while (0);
                    do { color[3] = (int)(arg0->mDef10->mColor54[3] * 255.0f); } while (0);
                    color += 4;
                }
            }
        }
        else
            memset(color, 0, bytes);
    }
    arg0->mField1E = 0;
    arg0->mField28 = arg2;
    arg0->mField2C = MemAlloc1BD958(arg0->mDef10->mCount04 * 4);
    do
    {
        arg0->mField20 = 0;
        arg0->mField24 = 0;
        arg0->mField0C = 0;
        arg0->mField70 = arg0->mDef10->mField4C;
    } while (0);
    f32 mat[16];
    Mat4x4Identity1B38D0__FPv(mat);
    Mat4x4Copy1B3900__FPvT0(arg0->mMat30, mat);
    do { arg0->mField14 = 0; arg0->mField8C = arg1; } while (0);
    arg0->mField88 = 1;
    do { arg0->mFlags1C &= 0xFE7F; } while (0);
    arg0->mFlags1C |= arg0->mDef10->mFlags00;
    do { arg0->mField90 = 0; } while (0);
    ResetWeightsToOne194F40__FP7UnkNode(arg0);
}

extern "C" f32 Sin1B1910__Ff(f32);
extern "C" f32 Cos1B19E8__Ff(f32);

struct UnkCamera1918A0
{
    int mKind00;
    Vec3f mTarget04;
    Vec3f mPos10;
    int mPad1C;
    f32 mDistance20;
    f32 mTurn24;
    f32 mTilt28;
};

#ifdef NON_MATCHING
// Places a camera around its target: at its distance (kind 0) or right in front of it (kind 1).
// 33 lines: order of the loads of the target and of the copies of the position. Tried: Set or plain stores, pointers to target and position, groups in do/while.
void PlaceCamera1918A0(void *camera)
{
    f32 cosTilt;
    Vec3f *target;
    UnkCamera1918A0 *arg0 = (UnkCamera1918A0 *)camera;
    Vec3f offset;
    f32 sinTurn;
    Vec3f pos;
    switch (arg0->mKind00)
    {
    case 0:
    {
        f32 sinTilt = Sin1B1910__Ff(arg0->mTilt28);
        f32 cosTilt = Cos1B19E8__Ff(arg0->mTilt28);
        sinTurn = Sin1B1910__Ff(arg0->mTurn24);
        __typeof__(Cos1B19E8__Ff(arg0->mTurn24)) tmp5 = Cos1B19E8__Ff(arg0->mTurn24);
        __typeof__(Cos1B19E8__Ff(arg0->mTurn24)) tmp3 = tmp5;
        f32 cosTurn;
        cosTurn = tmp3;
        target = &arg0->mTarget04;
        Vec3f *to;
        to = &arg0->mPos10;
        to->x = pos.x;
        do { offset.Set(arg0->mDistance20 * sinTilt * sinTurn, arg0->mDistance20 * cosTilt, arg0->mDistance20 * sinTilt * cosTurn); } while (0);
        pos.Set(offset.x + target->x, offset.y + target->y, offset.z + target->z);
        __typeof__(pos.y) tmp4 = pos.y;
        for (u8 gone = 0; 0 > gone; gone++) ;
        to->y = tmp4;
        break;
        to->z = pos.z;
    }
    case 2:
        break;
    case 1:
    {
        f32 sinTilt;
        sinTilt = Sin1B1910__Ff(arg0->mTilt28);
        cosTilt = Cos1B19E8__Ff(arg0->mTilt28);
        f32 sinTurn;
        sinTurn = Sin1B1910__Ff(arg0->mTurn24);
        __typeof__(sinTilt) tmp2 = sinTilt;
        __typeof__(Cos1B19E8__Ff(arg0->mTurn24)) tmp1 = Cos1B19E8__Ff(arg0->mTurn24);
        do { offset.Set(tmp2 * (sinTurn * -0.2f), cosTilt * -0.2f, tmp2 * ((tmp1) * -0.2f)); } while (0);
        Vec3f *target;
        target = &arg0->mTarget04;
        target = &arg0->mPos10;
        target->x = pos.x;
        pos.Set(offset.x + target->x, offset.y + target->y, target->z + offset.z);
        target->y = pos.y;
        target->z = pos.z;
        break;
    }
    }
}
#endif

struct UnkCam191E60
{
    s32 mField00;
    Vec3f mPos04;
    Vec3f mTarget10;
    s32 mField1C;
    f32 mField20;
    s32 mField24;
    s32 mField28;
    f32 mField2C;
    f32 mField30;
    f32 mField34;
    f32 mField38;
};

void InitDefaultCamera191E60(int arg0Int, f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkCam191E60 *arg0 = (UnkCam191E60 *)arg0Int;
    do { arg0->mField00 = 0; } while (0);
    arg0->mPos04.Set(fparg0, fparg1, fparg2);
    arg0->mTarget10.Set(0.0f, 0.0f, 0.0f);
    do { arg0->mField1C = 0; } while (0);
    do { arg0->mField20 = 1000.0f; } while (0);
    do { arg0->mField24 = 0; } while (0);
    do { arg0->mField28 = 0; } while (0);
    do { arg0->mField2C = 1.0f; } while (0);
    do { arg0->mField30 = 4000.0f; } while (0);
    do { arg0->mField34 = 34.516f; } while (0);
    do { arg0->mField38 = 1.2444444f; } while (0);
    PlaceCamera1918A0_1(arg0);
}

extern "C" f32 Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);
extern "C" f32 FastAtan2_1B1048__Fff(f32, f32);

struct Mat191A10
{
    f32 m[4][4];
} __attribute__((aligned(16)));

struct UnkCamera191A10
{
    int mKind00;
    Vec3f mTarget04;
    Vec3f mPos10;
    f32 mRoll1C;
    f32 mDistance20;
    f32 mTurn24;
    f32 mTilt28;
};

static inline void Cross191A10(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

static inline f32 Dot191A10(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void CopyVec191A10(Vec3f *to, const Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

static inline void SetView191A10(Mat191A10 *m, const Vec3f *side, const Vec3f *up, const Vec3f *dir, const Vec3f *pos)
{
    m->m[0][0] = side->x;
    m->m[0][1] = up->x;
    m->m[0][2] = dir->x;
    m->m[1][0] = side->y;
    m->m[1][1] = up->y;
    m->m[1][2] = dir->y;
    m->m[2][0] = side->z;
    m->m[2][1] = up->z;
    m->m[2][2] = dir->z;
    m->m[3][0] = -Dot191A10(pos, side);
    m->m[3][1] = -Dot191A10(pos, up);
    m->m[3][2] = -Dot191A10(pos, dir);
    m->m[0][3] = m->m[1][3] = m->m[2][3] = 0.0f;
    m->m[3][3] = 1.0f;
}

static inline void SubRef191A10(Vec3f *out, const Vec3f &a, const Vec3f &b)
{
    out->Set(a.x - b.x, a.y - b.y, a.z - b.z);
}

// The view matrix of a camera (arg1) and its inverse (arg2). A camera of kind 2 also gets the distance and the angles.
void BuildCameraMatrices191A10(void *cameraVoid, Mat4x4f *view, Mat4x4f *world)
{
    UnkCamera191A10 *camera = (UnkCamera191A10 *)cameraVoid;
    Mat191A10 m;
    Vec3f up;
    Vec3f dir;
    Vec3f side;
    Vec3f axis;
    Vec3f a;
    Vec3f b;
    Vec3f c;
    SubRef191A10(&dir, camera->mPos10, camera->mTarget04);
    f32 distance = Vec3Normalize1B50D8__FP5Vec3f(&dir);
    f32 cosRoll = Cos1B19E8__Ff(camera->mRoll1C);
    f32 sinRoll = Sin1B1910__Ff(camera->mRoll1C);
    axis.Set(0.0f, 1.0f, 0.0f);
    a.Set(axis.x * cosRoll, axis.y * cosRoll, axis.z * cosRoll);
    f32 k = Dot191A10(&dir, &axis) * (1.0f - cosRoll);
    b.Set(dir.x * k, dir.y * k, dir.z * k);
    c.Set((dir.y * axis.z - dir.z * axis.y) * sinRoll, (dir.z * axis.x - dir.x * axis.z) * sinRoll, (dir.x * axis.y - dir.y * axis.x) * sinRoll);
    up.Set(a.x + b.x + c.x, a.y + b.y + c.y, a.z + b.z + c.z);
    Vec3Normalize1B50D8__FP5Vec3f(&up);
    Cross191A10(&side, &up, &dir);
    Vec3Normalize1B50D8__FP5Vec3f(&side);
    Cross191A10(&up, &dir, &side);
    Vec3Normalize1B50D8__FP5Vec3f(&up);
    SetView191A10(&m, &side, &up, &dir, &camera->mPos10);
    CopyVec191A10((Vec3f *)&world->row[0], &side);
    CopyVec191A10((Vec3f *)&world->row[1], &up);
    CopyVec191A10((Vec3f *)&world->row[2], &dir);
    CopyVec191A10((Vec3f *)&world->row[3], &camera->mPos10);
    world->row[0].w = world->row[1].w = world->row[2].w = 0.0f;
    world->row[3].w = 1.0f;
    if (camera->mKind00 == 2)
    {
        do { camera->mDistance20 = distance; } while (0);
        do { camera->mTurn24 = FastAtan2_1B1048__Fff(-dir.x, -dir.z); } while (0);
        do { camera->mTilt28 = FastAtan2_1B1048__Fff((up.x + up.z) * 0.5f, up.y); } while (0);
    }
    *(Mat191A10 *)view = m;
}

struct UnkParticle193A58
{
    f32 mWidth00;
    f32 mHeight04;
    Vec3f mPos08;
    Vec3f mVelocity14;
    f32 mAngle20;
    int mField24;
};

struct UnkColorKey193A58
{
    f32 mRed00;
    f32 mGreen04;
    f32 mBlue08;
    f32 mAlpha0C;
    f32 mTime10;
};

struct UnkDef193A58
{
    char pad00[0x54];
    UnkColorKey193A58 mKeys54[5];
};

struct UnkCoord193A58
{
    f32 mU00;
    f32 mV04;
};

struct UnkNode193A58
{
    char pad00[0x10];
    UnkDef193A58 *mDef10;
    char pad14[0xA];
    s16 mBuffer1E;
    u32 mCount20;
    int mField24;
    UnkParticle193A58 *mParticles28;
    f32 *mAges2C;
    char pad30[0x44];
    Vec3f *mVerts74;
    UnkCoord193A58 *mCoords78[2];
    u8 *mColors80[2];
};

extern Vec4f data_002657C0[];

static inline void ScaleVec193A58(Vec3f *out, const Vec4f *v, f32 k)
{
    out->Set(v->x * k, v->y * k, v->z * k);
}

static inline void CopyVec193A58(Vec3f *to, const Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

// The two triangles of each live particle (age below 1), facing the camera, and their color, between two keys of the definition.
void BuildColoredParticles193A58(UnkNode193100 *nodeArg, int *count)
{
    UnkNode193A58 *node = (UnkNode193A58 *)nodeArg;
    UnkParticle193A58 *particle = node->mParticles28;
    Vec3f *vert = node->mVerts74;
    u8 *color = node->mColors80[node->mBuffer1E];
    for (u32 i = 0; i < node->mCount20; i++, particle++)
    {
        if (node->mAges2C[i] < 1.0f)
        {
            Vec3f right;
            Vec3f up;
            ScaleVec193A58(&right, &data_002657C0[0], particle->mWidth00);
            ScaleVec193A58(&up, &data_002657C0[1], particle->mHeight04);
            Vec3f *pos = &particle->mPos08;
#define CORNER_193A58(a, b) \
            vert->Set(pos->x a right.x b up.x, pos->y a right.y b up.y, pos->z a right.z b up.z); \
            vert++;
            CORNER_193A58(-, -)
            CORNER_193A58(+, -)
            CORNER_193A58(-, +)
            CORNER_193A58(+, -)
            CORNER_193A58(+, +)
            CORNER_193A58(-, +)
            UnkDef193A58 *def = node->mDef10;
            u32 k = 0;
            do
            {
                if (node->mDef10->mKeys54[k].mTime10 <= node->mAges2C[i] && node->mAges2C[i] < node->mDef10->mKeys54[k + 1].mTime10)
                    break;
                k++;
            } while (k < 4);
            f32 t = (node->mAges2C[i] - def->mKeys54[k].mTime10) / (def->mKeys54[k + 1].mTime10 - def->mKeys54[k].mTime10);
            f32 red = (def->mKeys54[k].mRed00 + t * (def->mKeys54[k + 1].mRed00 - def->mKeys54[k].mRed00)) * 255.0f;
            f32 green = (def->mKeys54[k].mGreen04 + t * (def->mKeys54[k + 1].mGreen04 - def->mKeys54[k].mGreen04)) * 255.0f;
            f32 blue = (def->mKeys54[k].mBlue08 + t * (def->mKeys54[k + 1].mBlue08 - def->mKeys54[k].mBlue08)) * 255.0f;
            f32 alpha = (def->mKeys54[k].mAlpha0C + t * (def->mKeys54[k + 1].mAlpha0C - def->mKeys54[k].mAlpha0C)) * 255.0f;
            for (int j = 0; j < 6; j++)
            {
                do
                {
                    color[0] = (u8)red;
                    color[1] = (u8)green;
                    color[2] = (u8)blue;
                    color[3] = (u8)alpha;
                } while (0);
                color += 4;
            }
            (*count)++;
        }
    }
}

static inline void NormalizeSafe193E70(Vec3f *v)
{
    f32 length = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (length > 0.00001f)
    {
        f32 k = 1.0f / length;
        v->Set(v->x * k, v->y * k, v->z * k);
    }
}

static inline f32 Dot193E70(const Vec4f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

// The same for particles that turn: the texture coordinates of each one are rotated by its angle, which changes sign with the side it moves to.
void BuildTurnedParticles193E70(UnkNode193100 *nodeArg, int *count)
{
    UnkNode193A58 *node = (UnkNode193A58 *)nodeArg;
    UnkParticle193A58 *particle = node->mParticles28;
    Vec3f *vert = node->mVerts74;
    UnkCoord193A58 *coord = node->mCoords78[node->mBuffer1E];
    for (u32 i = 0; i < node->mCount20; i++, particle++)
    {
        if (node->mAges2C[i] < 1.0f)
        {
            Vec3f right;
            Vec3f up;
            Vec3f dir;
            CopyVec193A58(&dir, &particle->mVelocity14);
            NormalizeSafe193E70(&dir);
            f32 turn = Dot193E70(&data_002657C0[0], &dir) > 0.0f ? particle->mAngle20 : -particle->mAngle20;
            f32 angle = turn + 1.5707964f;
            angle += 0.7853982f;
            f32 u = Cos1B19E8__Ff(angle) * 0.707f + 0.5f;
            f32 v = Sin1B1910__Ff(angle) * 0.707f + 0.5f;
#define COORD_193E70(a, b) \
            do { coord->mU00 = a; coord->mV04 = b; } while (0); \
            *(u32 *)&coord->mU00 &= 0xFFFFFFFE; \
            coord++;
            COORD_193E70(u, v)
            COORD_193E70(v, 1.0f - u)
            COORD_193E70(1.0f - v, u)
            COORD_193E70(v, 1.0f - u)
            COORD_193E70(1.0f - u, 1.0f - v)
            COORD_193E70(1.0f - v, u)
            ScaleVec193A58(&right, &data_002657C0[0], particle->mWidth00);
            ScaleVec193A58(&up, &data_002657C0[1], particle->mHeight04);
            Vec3f *pos = &particle->mPos08;
            CORNER_193A58(-, -)
            CORNER_193A58(+, -)
            CORNER_193A58(-, +)
            CORNER_193A58(+, -)
            CORNER_193A58(+, +)
            CORNER_193A58(-, +)
            (*count)++;
        }
    }
}

void func_00193400(UnkNode193100 *nodeArg, int *count)
{
    UnkNode193A58 *node = (UnkNode193A58 *)nodeArg;
    UnkParticle193A58 *particle = node->mParticles28;
    Vec3f *vert = node->mVerts74;
    u8 *color = node->mColors80[node->mBuffer1E];
    UnkCoord193A58 *coord = node->mCoords78[node->mBuffer1E];
    for (u32 i = 0; i < node->mCount20; particle++, i++)
    {
        if (node->mAges2C[i] < 1.0f)
        {
            Vec3f right;
            Vec3f up;
            Vec3f dir;
            CopyVec193A58(&dir, &particle->mVelocity14);
            NormalizeSafe193E70(&dir);
            f32 turn = Dot193E70(&data_002657C0[0], &dir) > 0.0f ? particle->mAngle20 : -particle->mAngle20;
            f32 angle = turn + 1.5707964f;
            angle += 0.7853982f;
            f32 u = Cos1B19E8__Ff(angle) * 0.707f + 0.5f;
            __typeof__(Sin1B1910__Ff(angle)) tmp1 = Sin1B1910__Ff(angle);
            f32 v = tmp1 * 0.707f + 0.5f;
            COORD_193E70(u, v)
            COORD_193E70(v, 1.0f - u)
            COORD_193E70(1.0f - v, u)
            COORD_193E70(v, 1.0f - u)
            COORD_193E70(1.0f - u, 1.0f - v)
            COORD_193E70(1.0f - v, u)
            ScaleVec193A58(&right, &data_002657C0[0], particle->mWidth00);
            ScaleVec193A58(&up, &data_002657C0[1], particle->mHeight04);
            Vec3f *pos = &particle->mPos08;
            CORNER_193A58(-, -)
            CORNER_193A58(+, -)
            CORNER_193A58(-, +)
            CORNER_193A58(+, -)
            CORNER_193A58(+, +)
            CORNER_193A58(-, +)
            UnkDef193A58 *def = node->mDef10;
            u32 k = 0;
            do
            {
                if (node->mDef10->mKeys54[k].mTime10 <= node->mAges2C[i] && node->mAges2C[i] < node->mDef10->mKeys54[k + 1].mTime10)
                    break;
                k++;
            } while (4 > k);
            f32 t = (node->mAges2C[i] - def->mKeys54[k].mTime10) / (def->mKeys54[k + 1].mTime10 - def->mKeys54[k].mTime10);
            f32 red = (def->mKeys54[k].mRed00 + t * (def->mKeys54[k + 1].mRed00 - def->mKeys54[k].mRed00)) * 255.0f;
            f32 green = (def->mKeys54[k].mGreen04 + t * (def->mKeys54[k + 1].mGreen04 - def->mKeys54[k].mGreen04)) * 255.0f;
            f32 blue = 255.0f * (def->mKeys54[k].mBlue08 + t * (def->mKeys54[k + 1].mBlue08 - def->mKeys54[k].mBlue08));
            f32 alpha = (def->mKeys54[k].mAlpha0C + t * (def->mKeys54[k + 1].mAlpha0C - def->mKeys54[k].mAlpha0C)) * 255.0f;
            for (int j = 0; j < 6; j++)
            {
                do
                {
                    color[0] = (u8)red;
                    color[1] = (u8)green;
                    color[2] = (u8)blue;
                    color[3] = (u8)alpha;
                } while (0);
                color += 4;
            }
            (*count)++;
        }
    }
}

extern "C" {
int rand();
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);
void Mat4x4TransformPoint1B3928__FPvPfi(void *, void *, void *);
}

struct UnkDef192820
{
    int pad00;
    u32 mMaxCount04; // 0x04
    f32 mAngVel08; // 0x08
    f32 mAngAcc0C; // 0x0C
    f32 mDrainRate10; // 0x10 (wait: 0x50 is drainRate, 0x10 is offset?)
    f32 mSpeed14; // 0x14
    f32 mField18; // 0x18
    Vec3f mGravity1C; // 0x1C
    Vec3f mSpread28; // 0x28
    Vec3f mDirSpread34; // 0x34
    int pad40;
    f32 mLifeMin44; // 0x44
    f32 mLifeVar48; // 0x48
    int pad4C;
    f32 mDrainRate50; // 0x50
    UnkColorKey193A58 mKeys54[5]; // 0x54..0xB8
    f32 mInitWidthB8; // 0xB8
    f32 mInitHeightBC; // 0xBC
    f32 mGrowWidthC0; // 0xC0
    f32 mGrowHeightC4; // 0xC4
};

struct UnkParticle192820
{
    f32 mWidth00;
    f32 mHeight04;
    Vec3f mPos08;
    Vec3f mVelocity14;
    f32 mAngle20;
    f32 mAngVel24;
};

struct UnkNode192820
{
    Vec3f mCenter00; // 0x00
    f32 mRadius0C; // 0x0C
    UnkDef192820 *mDef10; // 0x10
    f32 mField14; // 0x14
    f32 mDelay18; // 0x18
    u16 mFlags1C; // 0x1C
    s16 mBuffer1E; // 0x1E
    u32 mCount20; // 0x20
    f32 mSpawnAcc24; // 0x24
    UnkParticle192820 *mParticles28; // 0x28
    f32 *mAges2C; // 0x2C
    f32 mMat30[16]; // 0x30..0x70
    f32 mLife70; // 0x70
};

#ifdef NON_MATCHING
void func_00192820(void *arg0, f32 dt)
{
    UnkNode192820 *node = (UnkNode192820 *)arg0;
    u32 active = 0;
    UnkDef192820 *def0 = node->mDef10;
    f32 minY = 1000000.0f;
    f32 maxY = -1000000.0f;
    f32 minX = 1000000.0f;
    f32 maxX = -1000000.0f;
    f32 sp34 = node->mField14 * 0.5f + *(f32 *)((char *)def0 + 0x10);
    node->mBuffer1E = 1 - node->mBuffer1E;
    f32 minZ = 1000000.0f;
    f32 maxZ = -1000000.0f;
    if (dt <= 0.0f)
        return;
    {
        if (node->mFlags1C & 2)
        {
            if (node->mDelay18 <= 0.0f)
            {
                f32 life = node->mLife70 - node->mDef10->mDrainRate50 * dt;
                node->mLife70 = (life > 0.0f) ? life : 0.0f;
                if (node->mLife70 <= 0.0f)
                    node->mFlags1C |= 4;
            }
            else
            {
                node->mDelay18 -= dt;
            }
        }
        f32 life = node->mLife70;
        f32 step = 0.0f;
        f32 acc = node->mSpawnAcc24 + life * dt;
        node->mSpawnAcc24 = acc;
        if (acc > 1.0f)
            step = dt / acc;
        if (life == 0.0f && (node->mFlags1C & 1))
            return;
        {
            f32 interp = 0.0f;
            Vec3f *posPtr = &node->mParticles28->mPos08;
            Vec3f *velPtr = &node->mParticles28->mVelocity14;
            if (node->mDef10->mMaxCount04 != 0)
            {
                u32 i = 0;
                do
                {
                    if (node->mAges2C[i] >= 1.0f)
                    {
                        if (node->mSpawnAcc24 > 1.0f && ((node->mFlags1C & 0x20) || node->mCount20 < node->mDef10->mMaxCount04) && !(node->mFlags1C & 4))
                        {
                            Vec4f dir;
                            Vec4f worldPos;
                            Vec4f pos;
                            f32 dx = (f32)((rand() % 101) - 0x32) * 0.02f * node->mDef10->mDirSpread34.x;
                            f32 dy = (f32)((rand() % 101) - 0x32) * 0.02f * node->mDef10->mDirSpread34.y;
                            f32 dz = (f32)((rand() % 101) - 0x32) * 0.02f * node->mDef10->mDirSpread34.z;
                            dir.x = dx;
                            dir.y = dy;
                            dir.z = dz;
                            if (dir.x != 0.0f || dir.y != 0.0f || dir.z != 0.0f)
                            {
                                f32 len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
                                if (len > 0.00001f)
                                {
                                    f32 inv = 1.0f / len;
                                    dir.z *= inv;
                                    dir.x *= inv;
                                    dir.y *= inv;
                                }
                            }
                            f32 px = (node->mDef10->mSpread28.x * 0.02f) * (f32)((rand() % 101) - 0x32);
                            f32 py = (node->mDef10->mSpread28.y * 0.02f) * (f32)((rand() % 101) - 0x32);
                            f32 pz = sp34 + (node->mDef10->mSpread28.z * 0.02f) * (f32)((rand() % 101) - 0x32);
                            pos.z = pz;
                            f32 f18 = node->mDef10->mField18;
                            pos.z = pz + f18 * dir.z;
                            pos.x = px + f18 * dir.x;
                            pos.y = py + f18 * dir.y;
                            if (node->mFlags1C & 0x40)
                            {
                                f32 spd = node->mDef10->mSpeed14;
                                dir.z *= spd;
                                dir.x *= spd;
                                dir.y *= spd;
                            }
                            else
                            {
                                f32 spd = (node->mDef10->mSpeed14 * 0.0001f) * (f32)(rand() % 10001);
                                dir.z *= spd;
                                dir.x *= spd;
                                dir.y *= spd;
                            }
                            Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(node->mMat30, &pos, velPtr);
                            Mat4x4TransformPoint1B3928__FPvPfi(node->mMat30, &dir, &worldPos);
                            posPtr->x = worldPos.x + interp * velPtr->x;
                            posPtr->y = worldPos.y + interp * velPtr->y;
                            posPtr->z = worldPos.z + interp * velPtr->z;
                            node->mAges2C[i] = 0.0f;
                            ((f32 *)posPtr)[6] = 0.0f; // mAngle20
                            ((f32 *)posPtr)[7] = node->mDef10->mAngVel08; // mAngVel24
                            ((f32 *)posPtr)[-2] = node->mDef10->mInitWidthB8; // mWidth00
                            ((f32 *)posPtr)[-1] = node->mDef10->mInitHeightBC; // mHeight04
                            node->mSpawnAcc24 -= 1.0f;
                            if (node->mCount20 < node->mDef10->mMaxCount04)
                                node->mCount20++;
                            active++;
                            interp += step;
                        }
                    }
                    else
                    {
                        if (posPtr->x < minX) minX = posPtr->x;
                        if (posPtr->y < minY) minY = posPtr->y;
                        if (posPtr->z < minZ) minZ = posPtr->z;
                        if (maxX < posPtr->x) maxX = posPtr->x;
                        if (maxY < posPtr->y) maxY = posPtr->y;
                        if (maxZ < posPtr->z) maxZ = posPtr->z;
                        UnkDef192820 *def = node->mDef10;
                        node->mAges2C[i] += dt / (def->mLifeMin44 + (def->mLifeVar48 * 0.0001f) * (f32)(rand() % 10001));
                        if (node->mFlags1C & 8)
                        {
                            ((f32 *)posPtr)[7] += node->mDef10->mAngAcc0C * dt;
                            if (((f32 *)posPtr)[7] < 0.0f)
                                ((f32 *)posPtr)[7] = 0.0f;
                            ((f32 *)posPtr)[6] += ((f32 *)posPtr)[7] * dt;
                        }
                        f32 grow = 2.0f * ((f32)(rand() % 10001) * 0.0001f) * dt;
                        ((f32 *)posPtr)[-2] += node->mDef10->mGrowWidthC0 * grow;
                        ((f32 *)posPtr)[-1] += node->mDef10->mGrowHeightC4 * grow;
                        posPtr->x += dt * velPtr->x;
                        posPtr->y += dt * velPtr->y;
                        posPtr->z += dt * velPtr->z;
                        Vec3f *g = &node->mDef10->mGravity1C;
                        f32 gx = dt * g->x;
                        f32 gz = dt * g->z;
                        f32 gy = dt * g->y;
                        velPtr->x += gx;
                        velPtr->z += gz;
                        velPtr->y += gy;
                        active++;
                    }
                    i++;
                    posPtr = (Vec3f *)((char *)posPtr + 0x28);
                    velPtr = (Vec3f *)((char *)velPtr + 0x28);
                } while (i < node->mDef10->mMaxCount04);
            }
            f32 dx = maxX - minX;
            f32 dy = maxY - minY;
            f32 dz = maxZ - minZ;
            f32 rad = sqrtf(dx * dx + dy * dy + dz * dz);
            node->mCenter00.x = (minX + maxX) * 0.5f;
            node->mCenter00.y = (minY + maxY) * 0.5f;
            node->mCenter00.z = (minZ + maxZ) * 0.5f;
            node->mRadius0C = rad * 0.5f;
            if (active == 0 && node->mLife70 == 0.0f)
                node->mFlags1C |= 1;
            else
                node->mFlags1C &= ~1;
        }
    }
}
#endif

void func_00194330(UnkNode193100 *nodeArg, int *count)
{
    UnkNode193A58 *node = (UnkNode193A58 *)nodeArg;
    u32 i = 0;
    UnkParticle193A58 *particle = node->mParticles28;
    Vec3f *vert = node->mVerts74;
    if (node->mCount20 != 0)
    {
        f32 one = 1.0f;
        do
        {
            if (node->mAges2C[i] < one)
            {
                Vec3f right;
                Vec3f up;
                ScaleVec193A58(&right, &data_002657C0[0], particle->mWidth00);
                ScaleVec193A58(&up, &data_002657C0[1], particle->mHeight04);
                Vec3f *pos = &particle->mPos08;
                CORNER_193A58(-, -)
                CORNER_193A58(+, -)
                CORNER_193A58(-, +)
                CORNER_193A58(+, -)
                CORNER_193A58(+, +)
                CORNER_193A58(-, +)
                (*count)++;
            }
            i++;
            particle++;
        } while (i < node->mCount20);
    }
}
