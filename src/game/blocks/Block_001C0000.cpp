#include "common/types.h"
#include "game/Parser.h"
#include "common/libc.h"

// Functions of 0x001C0000..0x001C3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFree1BD978(void *);       // 0x001BD978
void FlushCache(int);          // 0x00239BE0
int sceLseek(int, int, int); // 0x0023CE78
int func_0023D320(int, void *, int); // 0x0023D320

int ReadFileFlushed1C00F8(int arg0, void *arg1, int arg2)
{
    int result;

    FlushCache(0);
    result = func_0023D320(arg0 - 1, arg1, arg2);
    FlushCache(0);
    return result;
}

int SeekFileFlushed1C02A0(int arg0, int arg1, int arg2)
{
    int result;

    FlushCache(0);
    result = sceLseek(arg0 - 1, arg1, arg2);
    FlushCache(0);
    return result;
}

void ActionMemFree1C03A0(void *arg0)
{
    MemFree1BD978(arg0);
}

int ByteSwap32_1C13A8(u32 arg0)
{
    return (arg0 >> 0x18) | ((arg0 >> 8) & 0xFF00) | ((arg0 & 0xFF00) << 8) | (arg0 << 0x18);
}

int ByteSwap32_1C1428(u32 arg0)
{
    return (arg0 >> 0x18) | ((arg0 >> 8) & 0xFF00) | ((arg0 & 0xFF00) << 8) | (arg0 << 0x18);
}

void ActionStrcpy1C38D0(char *arg0, char *arg1)
{
    strcpy(arg1, arg0 + 0x3030);
}

void ArrayClear1BB128(int);         // 0x001BB128
int OpenDisc1C0840(void *);       // 0x001C0840
int ByteSwap32_1C13A8(unsigned int); // 0x001C13A8
int ByteSwap16_1C13D0(int);          // 0x001C13D0

// ByteBuffer1C0E80 (0x001C0E80..0x001C10D0): no RTTI; its layout is the fields these methods use.
struct ByteBuffer1C0E80
{
    char field_0x0[0x4];
    int mCapacity04;           // 0x4
    int mUsed08;           // 0x8
    void *mData0C;         // 0xC
    char field_0x10[0x10];
    int mField20;          // 0x20
    char field_0x24[0x4C];
    int mArray70;          // 0x70

    int GetCapacity04();       // 0x001C0E80
    void Method1C0F58();   // 0x001C0F58
    void ClearUsed1C0FF0();   // 0x001C0FF0
    void Destroy1C1070();   // 0x001C1070
    int GetRemaining1C10C0();    // 0x001C10C0
    int GetUsed08();       // 0x001C10D0
};

int ByteBuffer1C0E80::GetCapacity04()
{
    return mCapacity04;
}

void ByteBuffer1C0E80::Method1C0F58()
{
    ArrayClear1BB128(mArray70);
    mField20 = OpenDisc1C0840(this);
}

void ByteBuffer1C0E80::ClearUsed1C0FF0()
{
    mUsed08 = 0;
}

void ByteBuffer1C0E80::Destroy1C1070()
{
    MemFree1BD978(mData0C);
    MemFree1BD978(this);
}

int ByteBuffer1C0E80::GetRemaining1C10C0()
{
    return mCapacity04 - mUsed08;
}

int ByteBuffer1C0E80::GetUsed08()
{
    return mUsed08;
}

// ByteBuffer1C10D8 (0x001C10D8..0x001C10E0): no RTTI; its layout is the fields these methods use.
struct ByteBuffer1C10D8
{
    char field_0x0[0x4];
    int mCapacity04;         // 0x4
    int mUsed08;         // 0x8
    int mData0C;         // 0xC

    int GetData0C();     // 0x001C10D8
    int GetFreePtr1C10E0();  // 0x001C10E0
};

int ByteBuffer1C10D8::GetData0C()
{
    return mData0C;
}

int ByteBuffer1C10D8::GetFreePtr1C10E0()
{
    int tmp;

    tmp = mUsed08;
    if (mCapacity04 != tmp)
    {
        return mData0C + tmp;
    }
    return 0;
}

// UnkObj1C1C78 (0x001C1C78..0x001C1D20): no RTTI; its layout is the fields these methods use.
struct UnkObj1C1C78
{
    char field_0x0[0x104];
    int mField104;                                                 // 0x104
    int mField108;                                                 // 0x108
    char field_0x10C[0x28];
    u16 mField134;                                                 // 0x134
    u16 mField136;                                                 // 0x136
    u16 mField138;                                                 // 0x138
    u16 mField13A;                                                 // 0x13A

    void Method1C1C78(u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4); // 0x001C1C78
    int GetField108();                                             // 0x001C1D08
    void Method1C1D10();                                           // 0x001C1D10
    int GetField104();                                             // 0x001C1D18
    void Method1C1D20();                                           // 0x001C1D20
};

void UnkObj1C1C78::Method1C1C78(u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4)
{
    if (arg1 != NULL)
    {
        *arg1 = mField134;
    }
    if (arg2 != NULL)
    {
        *arg2 = mField136;
    }
    if (arg3 != NULL)
    {
        *arg3 = mField138;
    }
    if (arg4 != NULL)
    {
        *arg4 = mField13A;
    }
}

int UnkObj1C1C78::GetField108()
{
    return mField108;
}

void UnkObj1C1C78::Method1C1D10()
{
    mField108 = 0;
}

int UnkObj1C1C78::GetField104()
{
    return mField104;
}

void UnkObj1C1C78::Method1C1D20()
{
    mField104 = 0;
}

// UnkObj1C3BA8 (0x001C3BA8..0x001C3BE8): no RTTI; its layout is the fields these methods use.
struct UnkObj1C3BA8
{
    char field_0x0[0xC];
    int mFieldC;         // 0xC
    int mField10;        // 0x10
    u16 mField14;        // 0x14

    void SwapField141C3BA8(); // 0x001C3BA8
    void SwapField101C3BC8(); // 0x001C3BC8
    int Method1C3BE8();  // 0x001C3BE8
};

void UnkObj1C3BA8::SwapField141C3BA8()
{
    ByteSwap16_1C13D0(mField14);
}

void UnkObj1C3BA8::SwapField101C3BC8()
{
    ByteSwap32_1C13A8(mField10);
}

int UnkObj1C3BA8::Method1C3BE8()
{
    return ByteSwap32_1C13A8(mFieldC) + 0x30;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_001C0E78(int *arg0)
{
    return *arg0;
}

void func_001C1510(int, int);                       // 0x001C1510

void func_001C14F0(int arg0)
{
    func_001C1510(arg0, 0x10);
}

// Swaps the bytes of n 16-bit values in place.
// Swaps the bytes of n 16-bit values in place.
void SwapBytes16_1C1578(u16 *values, int n)
{
    if (n > 0)
    {
        do
        {
            u16 v = *values;
            n--;
            *values = (v >> 8) | ((v & 0xFF) << 8);
            values++;
        } while (n != 0);
    }
}

void UnkParser::ParseFloat3_1C37B0(f32 *x, f32 *y, f32 *z)
{
    sscanf(mValue3030, "%f %f %f", x, y, z);
}

void UnkParser::ParseFloat2_1C37E8(f32 *x, f32 *y)
{
    sscanf(mValue3030, "%f %f", x, y);
}

void UnkParser::ParseFloat1C3818(f32 *x)
{
    sscanf(mValue3030, "%f", x);
}

void UnkParser::ParseInt3_1C3840(int *x, int *y, int *z)
{
    sscanf(mValue3030, "%d %d %d", x, y, z);
}

void UnkParser::ParseInt2_1C3878(int *x, int *y)
{
    sscanf(mValue3030, "%d %d", x, y);
}

void UnkParser::ParseInt1C38A8(int *x)
{
    sscanf(mValue3030, "%d", x);
}

void UnkParser::ParseBool1C38F8(int *out)
{
    *out = 0;
    if (strcmp("yes", mValue3030) == 0 || strcmp("on", mValue3030) == 0 || strcmp("true", mValue3030) == 0 ||
        strcmp("1", mValue3030) == 0)
    {
        *out = 1;
    }
}

int UnkParser::IsValueTrue1C3988()
{
    if (strcmp("yes", mValue3030) != 0 && strcmp("on", mValue3030) != 0 && strcmp("true", mValue3030) != 0)
    {
        return strcmp("1", mValue3030) == 0;
    }
    return 1;
}

struct ByteBuffer1C1008
{
    int mField00;
    int mCapacity04;
    int mUsed08;
    void *mData0C;
};

void *MemAlloc1BD958(int);       // 0x001BD958
void *MemAllocAligned1BD558(int, int);   // 0x001BD558
void MemFree1BD978(void *);      // 0x001BD978

ByteBuffer1C1008 *ByteBufferNew1C1008(int arg0)
{
    ByteBuffer1C1008 *p = (ByteBuffer1C1008 *)MemAlloc1BD958(0x10);
    if (p != 0)
    {
        p->mField00 = 0;
        p->mCapacity04 = arg0;
        p->mUsed08 = 0;
        void *buf = MemAllocAligned1BD558(arg0, 7);
        p->mData0C = buf;
        if (buf == 0)
        {
            MemFree1BD978(p);
            p = 0;
        }
    }
    return p;
}

struct UnkSub1C0F90
{
    char pad00[0x0C];
    void *mField0C; // 0x0C
};

struct UnkObj1C0F90
{
    char pad00[0x2C];
    int mField2C;           // 0x2C
    char pad30[0x30];
    UnkSub1C0F90 *mField60; // 0x60
    char pad64[0x08];
    void *mField6C;         // 0x6C
    int mField70;           // 0x70
};

int func_0023F9C8(void *);   // 0x0023F9C8
void EndTask1BCAC0(int);      // 0x001BCAC0
void ArrayDestroy1BB168(int); // 0x001BB168

void func_001C0F90(UnkObj1C0F90 *arg0)
{
    UnkSub1C0F90 *sub = arg0->mField60;
    MemFree1BD978(sub->mField0C);
    MemFree1BD978(sub);
    func_0023F9C8(arg0->mField6C);
    EndTask1BCAC0(arg0->mField2C);
    ArrayDestroy1BB168(arg0->mField70);
    MemFree1BD978(arg0);
}

// Synthesized from m2c (0x001C0FF8)
struct UnkObj1C0FF8
{
    int mField00; // 0x00
    char pad04[0x4];
    int mField08; // 0x08
    void Method1C0FF8();
};

void UnkObj1C0FF8::Method1C0FF8()
{
    this->mField08 = 0;
    this->mField00 = 0;
}

struct UnkObj1C3FF8
{
    f32 mField00;   // 0x00
    int mField04;   // 0x04
    int mField08;   // 0x08
    int mField0C;   // 0x0C
    f32 mField10;   // 0x10
    int mArr14[3];  // 0x14..0x1C
};

void func_001C3FF8(UnkObj1C3FF8 *arg0, int arg1, f32 arg2)
{
    arg0->mField04 = arg1;
    arg0->mField00 = arg2;
    arg0->mField10 = 50.0f;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    for (u32 i = 0; i < 3; i++)
        arg0->mArr14[i] = 0;
}

static inline int Vec3NearEqual1C3C08(const Vec3f *a, const Vec3f *b)
{
    int eq = 0;
    if (fabsf(a->x - b->x) < 0.0001f && fabsf(a->y - b->y) < 0.0001f && fabsf(a->z - b->z) < 0.0001f)
        eq = 1;
    return eq;
}

struct UnkObj1C3C08
{
    int mField00; // 0x00
    Vec3f mV04;   // 0x04
    Vec3f mV10;   // 0x10
    Vec3f mV1C;   // 0x1C
};

int func_001C3C08(UnkObj1C3C08 *arg0, UnkObj1C3C08 *arg1)
{
    int ret = 0;
    if (Vec3NearEqual1C3C08(&arg0->mV1C, &arg1->mV1C) &&
        Vec3NearEqual1C3C08(&arg0->mV04, &arg1->mV04) &&
        Vec3NearEqual1C3C08(&arg0->mV10, &arg1->mV10))
    {
        ret = 1;
    }
    return ret;
}

int func_001C3D80(UnkObj1C3C08 *arg0, UnkObj1C3C08 *arg1)
{
    int ret = 0;
    if (Vec3NearEqual1C3C08(&arg0->mV04, &arg1->mV04) &&
        Vec3NearEqual1C3C08(&arg0->mV10, &arg1->mV10) &&
        Vec3NearEqual1C3C08(&arg0->mV1C, &arg1->mV1C))
    {
        ret = 1;
    }
    return ret;
}

struct UnkObj1C0F40
{
    char pad00[0x34];
    int mField34; // 0x34
    int mField38; // 0x38
    int mField3C; // 0x3C
    char pad40[0x04];
    int mField44; // 0x44
    int mField48; // 0x48
};

void func_001C0F40(UnkObj1C0F40 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    arg0->mField34 = arg1;
    arg0->mField38 = arg2;
    arg0->mField3C = arg3;
    arg0->mField44 = arg4;
    arg0->mField48 = arg5;
}

struct UnkObj1C3A00
{
    int mField00;       // 0x00
    f32 mField04;       // 0x04
    int mField08;       // 0x08
    int mField0C;       // 0x0C
    int mField10;       // 0x10
    int mField14;       // 0x14
    int mField18;       // 0x18
    char mField1C;      // 0x1C
    char pad1D[0xFFF];
    int mField101C;     // 0x101C
    int mField1020;     // 0x1020
    int mField1024;     // 0x1024
    int mField1028;     // 0x1028
    int mField102C;     // 0x102C
    char mField1030;    // 0x1030
    char pad1031[0xFFF];
    char mField2030;    // 0x2030
    char pad2031[0xFFF];
    char mField3030;    // 0x3030
};

#ifdef NON_MATCHING
// 0x001C3A00: 4 of 18 differ: mField08 goes to $a2 after the lui.
void func_001C3A00(UnkObj1C3A00 *arg0)
{
    arg0->mField00 = 1;
    arg0->mField0C = arg0->mField08;
    arg0->mField14 = 0x8001DEAD;
    arg0->mField3030 = 0;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField101C = 0;
    arg0->mField1020 = 0;
    arg0->mField1024 = 0;
    arg0->mField1028 = 0;
    arg0->mField102C = 0;
    arg0->mField1030 = 0;
    asm("");
    arg0->mField2030 = 0;
}
#endif

struct Obj1C10A0
{
    int pad00;
    unsigned mField04;
    unsigned mField08;
};
void AdvancePosition1C10A0(Obj1C10A0 *arg0, int arg1)
{
    unsigned a = arg0->mField04;
    unsigned b = arg0->mField08 + arg1;
    if (b < a)
        a = b;
    arg0->mField08 = a;
}

void UnkParser::ParseFloat4_1C3770(f32 *x, f32 *y, f32 *z, f32 *w)
{
    sscanf(mValue3030, "%f %f %f %f", x, y, z, w);
}

int func_00253648(int, int, char *);
struct Obj1C1CC0
{
    char pad00[0x110];
    int mField110;
    int mField114;
    char pad118[0xC];
    int mField124;
    char pad128[0x20];
    char mField148;
    char mField149;
};
void func_001C1CC0(Obj1C1CC0 *arg0, int arg1, int arg2)
{
    if (arg0->mField124 >= 2)
    {
        arg0->mField148 = arg1 > 0;
        arg0->mField149 = arg2;
        func_00253648(arg0->mField110, arg0->mField114, &arg0->mField148);
    }
}

int sceRead(int, int, int);
int FileRead1C0088(int arg0, int arg1, int arg2)
{
    if (arg2 == 0)
        return 0;
    FlushCache(0);
    int r = sceRead(arg0 - 1, arg1, arg2);
    FlushCache(0);
    return r;
}

#include "common/libc.h"
char *func_001C25B8(char *, char *, char *); // 0x001C25B8

int func_001C3A98(char *arg0, char *arg1, char *arg2)
{
    char sp0[0x400];
    char sp400[0x400];
    int found = 0;
    char *p = arg0 + 0x2030;
    while ((p = func_001C25B8(p, sp0, sp400)) != 0)
    {
        if (strcmp(arg1, sp0) == 0)
        {
            strcpy(arg2, sp400);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        if (strcmp(arg1, arg0 + 0x1030) == 0)
        {
            strcpy(arg2, arg0 + 0x3030);
            found = 1;
        }
        if (found == 0)
        {
            p = arg0 + 0x3030;
            while ((p = func_001C25B8(p, sp0, sp400)) != 0)
            {
                if (strcmp(arg1, sp0) == 0)
                {
                    strcpy(arg2, sp400);
                    found = 1;
                    break;
                }
            }
        }
    }
    return found;
}

int FileGetSize1C0300(int arg0)
{
    FlushCache(0);
    int fd = arg0 - 1;
    int pos = sceLseek(fd, 0, 1);
    FlushCache(0);
    FlushCache(0);
    int size = sceLseek(fd, 0, 2);
    FlushCache(0);
    FlushCache(0);
    sceLseek(fd, pos, 0);
    FlushCache(0);
    return size;
}

struct UnkObj1C1B50
{
    char pad00[0x100];
    int mField100; // 0x100
    int mField104; // 0x104
    int mField108; // 0x108
    int mField10C; // 0x10C
    int mField110; // 0x110
    int mField114; // 0x114
    u16 mField118; // 0x118
    u16 pad11A;
    int mField11C; // 0x11C
    int mField120; // 0x120
    int pad124;
    int mField128; // 0x128
    int mField12C; // 0x12C
    u8 mField130; // 0x130
    u8 mField131; // 0x131
    u8 mField132; // 0x132
    u8 mField133; // 0x133
    u16 mField134; // 0x134
    u16 mField136; // 0x136
    u16 mField138; // 0x138
    u16 mField13A; // 0x13A
    u8 mArr13C[12]; // 0x13C..0x147
    u8 mArr148[6]; // 0x148..0x14D
    u8 mArr14E[6]; // 0x14E..0x153
};

extern int data_0027B6E8;
extern "C" {
int func_00252A48(int);
void func_00252CA8(int, int, UnkObj1C1B50 *);
}

int func_001C1B50(UnkObj1C1B50 *arg0, int arg1, int arg2, int arg3)
{
    int ret = 0;
    for (int i = 0; i < 6; i++)
    {
        arg0->mArr148[i] = 0;
        arg0->mArr14E[i] = 0xFF;
    }
    int j = 11;
    u8 *p = &arg0->mArr13C[11];
    for (; j >= 0; j--)
    {
        *p-- = 0;
    }
    arg0->mArr14E[0] = 0;
    arg0->mArr14E[1] = 1;
    arg0->mField110 = arg1;
    arg0->mField114 = arg2;
    arg0->mField11C = 0;
    arg0->mField118 = 0;
    arg0->mField12C = 0;
    arg0->mField120 = 0;
    if (data_0027B6E8 == 0)
    {
        ret = func_00252A48(0);
        data_0027B6E8 = 1;
    }
    arg0->mField130 = 0;
    arg0->mField131 = 0;
    arg0->mField132 = 0;
    arg0->mField133 = 0;
    arg0->mField134 = 0;
    arg0->mField136 = 0;
    arg0->mField138 = 0;
    arg0->mField13A = 0;
    func_00252CA8(arg1, arg2, arg0);
    arg0->mField128 = arg3;
    arg0->mField104 = 0;
    arg0->mField108 = 0;
    arg0->mField10C = 0;
    arg0->mField100 = 0;
    return ret;
}

struct UnkSub1C0A10_2C
{
    char mPad00[0x14];
    void *mOwner14;
};

struct UnkSub1C0A10_60
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};

struct UnkObj1C0A10
{
    char mStr00[0x20];
    int mField20;
    int mField24;
    u8 mField28;
    u8 mField29;
    u8 mField2A;
    u8 mPad2B;
    UnkSub1C0A10_2C *mSub2C;
    int mField30;
    int mField34;
    int mField38;
    int mField3C;
    int mField40;
    char mPad44[0x14];
    int mField58;
    int mField5C;
    UnkSub1C0A10_60 *mSub60;
    int mField64;
    int mField68;
    int mField6C;
    int mArray70;
};

int ArrayCreate1BB0E0(int, int); // 0x001BB0E0
UnkSub1C0A10_2C *CreateTask1BC6A8(void (*)(void), int); // 0x001BC6A8
int func_001BD558(int, int); // 0x001BD558
int func_0023F860(int);
int func_00244880(int, int, int);
extern "C" char *strcpy(char *, const char *);
void UpdateDiscRead1C0B88(); // 0x001C0B88
extern char data_002A8C40;

UnkObj1C0A10 *CreateDiscReader1C0A10(const char *arg0)
{
    UnkObj1C0A10 *obj = (UnkObj1C0A10 *)MemAlloc1BD958(0x74);
    if (obj)
    {
        obj->mField20 = 0;
        obj->mField28 = 0xFF;
        obj->mField29 = 1;
        obj->mField2A = 0;
        obj->mField24 = 0x800;
        obj->mArray70 = ArrayCreate1BB0E0(0x3C, 0x800);
        obj->mSub2C = CreateTask1BC6A8(UpdateDiscRead1C0B88, 0);
        obj->mField30 = 0;
        obj->mField34 = 0;
        obj->mField38 = 0;
        obj->mField3C = 0;
        obj->mField5C = 0;
        obj->mField58 = 0xA000;
        UnkSub1C0A10_60 *s60 = (UnkSub1C0A10_60 *)MemAlloc1BD958(0x10);
        if (s60)
        {
            s60->mField04 = 0xA000;
            s60->mField00 = 0;
            s60->mField08 = 0;
            s60->mField0C = func_001BD558(0xA000, 7);
            if (!s60->mField0C)
            {
                MemFree1BD978(s60);
                s60 = 0;
            }
        }
        obj->mSub60 = s60;
        obj->mField40 = 0;
        obj->mField64 = 3;
        obj->mField68 = 0x90;
        obj->mField6C = func_0023F860(0x48080);
        if (obj->mField6C)
        {
            while (func_00244880(obj->mField68, obj->mField64, (obj->mField6C + 0x7F) & 0xFFFFFF80) == 0)
                ;
        }
        do { obj->mSub2C->mOwner14 = obj; } while (0);
        obj->mStr00[0] = data_002A8C40;
        if (arg0)
            strcpy(obj->mStr00, arg0);
        ArrayClear1BB128(obj->mArray70);
        obj->mField20 = OpenDisc1C0840(obj);
    }
    return obj;
}

void func_001C2B30(UnkObj1C3A00 *arg0, int arg1, int arg2, f32 arg3)
{
    arg0->mField00 = 1;
    arg0->mField04 = arg3;
    arg0->mField3030 = 0;
    arg0->mField08 = arg1;
    arg0->mField0C = arg1;
    arg0->mField10 = arg2;
    arg0->mField14 = 0x8001DEAD;
    arg0->mField1C = arg0->mField18 = 0;
    arg0->mField101C = 0;
    arg0->mField1020 = 0;
    arg0->mField1024 = 0;
    arg0->mField1028 = 0;
    arg0->mField102C = 0;
    arg0->mField1030 = 0;
    asm("");
    arg0->mField2030 = 0;
}

#ifdef NON_MATCHING
// 0x001C0158: 4/82 diffs — daddu $a1, $sp, $zero hoisted before 0xA / 1 / arg2 - 1.
char *func_001C0158(int arg0, char *arg1, int arg2)
{
    u8 buf[0x100];
    int done = 0;
    while (1)
    {
        FlushCache(0);
        int pos = sceLseek(arg0 - 1, 0, 1);
        FlushCache(0);
        FlushCache(0);
        int n = sceRead(arg0 - 1, (int)buf, 0x100);
        FlushCache(0);
        if (n == 0)
            return 0;
        int eof = 0;
        int i = 0;
        u8 *p = buf;
        do
        {
            u8 c = *p++;
            s8 sc = (s8)c;
            arg1[i++] = c;
            if (sc == 0 || sc == '\n')
                done = 1;
            if (i >= n)
                eof = 1;
            if (i >= arg2 - 1)
                done = 1;
        } while (!done && !eof);
        if (!eof)
        {
            SeekFileFlushed1C02A0(arg0, pos + i, 0);
        }
        arg1[i] = 0;
        if (done)
            return arg1;
    }
}
#endif

void MakeMachinePath1BB8B8(const char *, char *);
int sceOpen(char *, int);
int sceClose(int);

int func_001C03C0(const char *arg0, void *arg1, int arg2, int arg3)
{
    char sp0[0x400];
    int s2 = 1;
    if (arg3 == 0)
    {
        int s3 = 0;
        int s0;
        if (*arg0 != 0)
        {
            MakeMachinePath1BB8B8(arg0, sp0);
            FlushCache(0);
            int t = sceOpen(sp0, 1);
            FlushCache(0);
            s0 = (t < 0) ? 0 : (t + 1);
        }
        else
        {
            s0 = 0;
        }
        if (s0 != 0)
        {
            s3 = 1;
            FlushCache(0);
            sceClose(s0 - 1);
            FlushCache(0);
        }
        if (s3 != 0)
        {
            s2 = 0;
        }
    }
    if (s2 != 0)
    {
        int s0;
        s2 = 0;
        if (*arg0 != 0)
        {
            MakeMachinePath1BB8B8(arg0, sp0);
            FlushCache(0);
            int t = sceOpen(sp0, 0x602);
            FlushCache(0);
            s0 = (t < 0) ? 0 : (t + 1);
        }
        else
        {
            s0 = 0;
        }
        if (s0 != 0)
        {
            FlushCache(0);
            int fd = s0 - 1;
            func_0023D320(fd, arg1, arg2);
            FlushCache(0);
            FlushCache(0);
            sceClose(fd);
            FlushCache(0);
            s2 = 1;
        }
    }
    return s2;
}

extern "C" void func_001B2FC0(Vec3f *, void *);

#ifdef NON_MATCHING
// 2026-12-23: the body was rewritten; 18 of 65 words differ (counts above are older).
int func_001C3EF8(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    Vec3f sp0, sp10, sp20;
    func_001B2FC0(&sp0, arg0 + 4);
    func_001B2FC0(&sp10, arg1 + 4);
    do {
        sp20.x = sp0.x - sp10.x;
        sp20.y = sp0.y - sp10.y;
        sp20.z = sp0.z - sp10.z;
    } while (0);
    return fabsf(*(f32 *)(arg0 + 4) - *(f32 *)(arg1 + 4)) < 0.0001f && fabsf(*(f32 *)(arg0 + 8) - *(f32 *)(arg1 + 8)) < 0.0001f && fabsf(*(f32 *)(arg0 + 0xC) - *(f32 *)(arg1 + 0xC)) < 0.0001f && fabsf(*(f32 *)(arg0 + 0x10) - *(f32 *)(arg1 + 0x10)) < 0.0001f;
}
#endif

extern "C" {
char *StrCat151D70__FPcPCc(char *, const char *);
void func_001BB250__FiPi(int, void *);
void strlwr__FPc(char *);
void func_00231BA0(char *, const char *, int);
int WaitRpcIdle243D88(int);
int RequestDiscRead2445A8(int, int, void *, void *);
}

extern u8 data_002AE741[];

void func_001C1100(char *arg0, int arg1, int arg2, const char *arg3)
{
    struct {
        int a1;
        int a2;
        char buf[0x38];
    } sp;
    sp.a1 = arg1;
    sp.a2 = arg2;
    strcpy(sp.buf, arg3);
    strlwr__FPc(sp.buf);
    func_001BB250__FiPi(*(int *)(arg0 + 0x70), &sp);
}

void SetName1C11A8(char *arg0, const char *arg1)
{
    *arg0 = data_002A8C40;
    if (arg1 != 0)
        strcpy(arg0, arg1);
}

static inline f32 BSwap32F_1C12C0(u32 x)
{
    union { u32 i; f32 f; } u;
    u.i = (x >> 24) | ((x & 0xFF0000) >> 8) | ((x & 0xFF00) << 8) | (x << 24);
    return u.f;
}

void ByteSwapVec4f1C12C0(u32 *arg0)
{
    u32 a = arg0[0];
    u32 b = arg0[1];
    u32 c = arg0[2];
    u32 d = arg0[3];
    f32 fa = BSwap32F_1C12C0(a);
    f32 fb = BSwap32F_1C12C0(b);
    f32 fc = BSwap32F_1C12C0(c);
    f32 fd = BSwap32F_1C12C0(d);
    *(f32 *)&arg0[0] = fa;
    *(f32 *)&arg0[1] = fb;
    *(f32 *)&arg0[2] = fc;
    *(f32 *)&arg0[3] = fd;
}

static inline int FindKeyVal1C2EB0(char *arg0, char *arg1, char *out)
{
    char sp0[0x400];
    char sp400[0x400];
    int found = 0;
    char *p = arg0 + 0x2030;
    while ((p = func_001C25B8(p, sp0, sp400)) != 0)
    {
        if (strcmp(arg1, sp0) == 0)
        {
            strcpy(out, sp400);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        if (strcmp(arg1, arg0 + 0x1030) == 0)
        {
            strcpy(out, arg0 + 0x3030);
            found = 1;
        }
        if (found == 0)
        {
            p = arg0 + 0x3030;
            while ((p = func_001C25B8(p, sp0, sp400)) != 0)
            {
                if (strcmp(arg1, sp0) == 0)
                {
                    strcpy(out, sp400);
                    found = 1;
                    break;
                }
            }
        }
    }
    return found;
}

int ReadInt2_1C2EB0(char *arg0, char *arg1, int *arg2, int *arg3)
{
    char sp0[0x400];
    *arg2 = 0;
    int found = FindKeyVal1C2EB0(arg0, arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%d %d", arg2, arg3);
    }
    return found;
}

int ReadInt3_1C2FE0(char *arg0, char *arg1, int *arg2, int *arg3, int *arg4)
{
    char sp0[0x400];
    *arg2 = 0;
    int found = FindKeyVal1C2EB0(arg0, arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%d %d %d", arg2, arg3, arg4);
    }
    return found;
}

int ReadInt4_1C3120(char *arg0, char *arg1, int *arg2, int *arg3, int *arg4, int *arg5)
{
    char sp0[0x400];
    *arg2 = 0;
    int found = FindKeyVal1C2EB0(arg0, arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%d %d %d %d", arg2, arg3, arg4, arg5);
    }
    return found;
}

int ReadFloat2_1C3390(UnkParser *parser, const char *arg1, f32 *arg2, f32 *arg3)
{
    char *arg0 = (char *)parser;
    char sp0[0x400];
    *arg2 = 0.0f;
    *arg3 = 0.0f;
    int found = FindKeyVal1C2EB0(arg0, (char *)arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%f %f", arg2, arg3);
    }
    return found;
}

int ReadFloat4_1C3610(char *arg0, char *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5)
{
    char sp0[0x400];
    *arg2 = 0.0f;
    *arg3 = 0.0f;
    *arg4 = 0.0f;
    *arg5 = 0.0f;
    int found = FindKeyVal1C2EB0(arg0, arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%f %f %f %f", arg2, arg3, arg4, arg5);
    }
    return found;
}

int UnkParser::ReadString1C2C78(const char *key, char *out)
{
    char sp0[0x400];
    *out = 0;
    int found = FindKeyVal1C2EB0((char *)this, (char *)key, sp0);
    if (found != 0)
    {
        strcpy(out, sp0);
    }
    return found;
}

int UnkParser::ReadInt1C2D90(const char *key, u8 *out)
{
    char sp0[0x400];
    *(int *)out = 0;
    int found = FindKeyVal1C2EB0((char *)this, (char *)key, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%d", out);
    }
    return found;
}

int UnkParser::ReadFloat1C3270(const char *key, f32 *out)
{
    char sp0[0x400];
    *out = 0.0f;
    int found = FindKeyVal1C2EB0((char *)this, (char *)key, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%f", out);
    }
    return found;
}

int ReadFloat3_1C34C8(UnkParser *arg0, const char *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    char sp0[0x400];
    *arg2 = 0.0f;
    *arg3 = 0.0f;
    *arg4 = 0.0f;
    int found = FindKeyVal1C2EB0((char *)arg0, (char *)arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%f %f %f", arg2, arg3, arg4);
    }
    return found;
}

void UnkParser::SkipKeyword1C2C10()
{
    int depth = *(int *)(field_0x0018 + 0x101C - 0x18) - *(int *)(field_0x0018 + 0x1020 - 0x18);
    while (depth > 0 && !mEof102C)
    {
        NextKeyword1C1D28(0);
        depth += *(int *)(field_0x0018 + 0x101C - 0x18) - *(int *)(field_0x0018 + 0x1020 - 0x18);
    }
}

extern "C" char *strstr__FPScT0(const char *, const char *);
extern "C" int GetCount__14UnkArray1BB0D0(int);
extern "C" char *ArrayGetElement1BB098__FPvi(int, int);

char *FindCdFile1C0E88(char *arg0, const char *arg1)
{
    char sp0[0x40];
    MakeMachinePath1BB8B8(arg1, sp0);
    char *name = strstr__FPScT0(sp0, "cdrom0:");
    if (name != 0)
    {
        name += 7;
    }
    else
    {
        name = sp0;
    }
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0x70)); i++)
    {
        char *elem = ArrayGetElement1BB098__FPvi(*(int *)(arg0 + 0x70), i);
        if (strcmp(name, elem + 8) == 0)
        {
            return elem;
        }
    }
    return 0;
}

static inline f32 SwapFloat1C1450(u32 a)
{
    union { u32 u; f32 f; } r;
    r.u = (a >> 0x18) | ((a & 0xFF0000) >> 8) | ((a & 0xFF00) << 8) | (a << 0x18);
    return r.f;
}

void ByteSwap3Words1C1450(int arg0)
{
    f32 *p = (f32 *)arg0;
    u32 *q = (u32 *)arg0;
    f32 a = SwapFloat1C1450(q[0]);
    f32 b = SwapFloat1C1450(q[1]);
    f32 c = SwapFloat1C1450(q[2]);
    p[0] = a;
    p[1] = b;
    p[2] = c;
}

int ByteSwap16_1C13D0(int arg0)
{
    u16 x = arg0;
    return (x >> 8) | ((x & 0xFF) << 8);
}

extern "C" int strncmp(const char *, const char *, unsigned int);

int MatchesPrefix1C1158(const char *arg0, const char *arg1)
{
    if (strlen(arg0) == 0)
        return 1;
    return strncmp(arg1, arg0, 0x20) == 0;
}

static inline int Lower1C3A48(int c)
{
    return (data_002AE741[c] & 1) ? c + 0x20 : c;
}

void StringToLower1C3A48(char *arg0)
{
    for (char *p = arg0; *p; p++)
        *p = Lower1C3A48(*p);
}

extern "C" void func_002442E8(int);
extern "C" int strncmp(const char *, const char *, unsigned int);
int ReadDiscDir1C0528(void *, int, char *, int);

struct UnkPack1C0840
{
    char mPath00[0x24];
    int mSectorSize24;
    u8 mMode28;
    u8 pad29;
    u8 mField2A;
};

static inline int Le32_1C0840(const u8 *p)
{
    int v = p[3] << 24;
    v |= p[2] << 16;
    v |= p[1] << 8;
    v |= p[0];
    return v;
}

static inline int IsVolume1C0840(UnkPack1C0840 *self, const char *sector)
{
    if (strlen(self->mPath00) != 0)
    {
        if (strncmp(sector + 0x28, self->mPath00, 0x20) != 0)
            return 0;
    }
    return 1;
}

static inline int SetSectorSize1C0840(UnkPack1C0840 *self, const u8 *sector)
{
    int size = sector[0x80] | (sector[0x81] << 8);
    int error = 0;
    if (size != 0x800)
        error = 1;
    else
    {
        self->mSectorSize24 = size;
        self->mField2A = 0;
    }
    return error;
}

// Reads the volume descriptor of the disc, checks its name and reads the path table.
int OpenDisc1C0840(void *arg0)
{
    UnkPack1C0840 *self = (UnkPack1C0840 *)arg0;
    int ok = 0;
    char *sector = (char *)func_001BD558(self->mSectorSize24, 7);
    if (sector != 0)
    {
        func_002442E8(0);
        while (RequestDiscRead2445A8(0x10, 1, sector, &self->mMode28) != 0)
            ;
        while (WaitRpcIdle243D88(1) != 0)
            ;
        int type = *(u8 *)sector;
        if (type == 1 && strncmp(sector + 1, "CD001", 5) == 0)
        {
            const char *name = sector + 0x28;
            int same;
            if (strlen(self->mPath00) != 0)
                same = strncmp(name, self->mPath00, 0x20) != 0 ? 0 : type;
            else
                same = type;
            if (same)
            {
                if (SetSectorSize1C0840(self, (u8 *)sector) == 0)
                {
                    int lba = Le32_1C0840((u8 *)sector + 0x8C);
                    while (RequestDiscRead2445A8(lba, 1, sector, &self->mMode28) != 0)
                        ;
                    while (WaitRpcIdle243D88(1) != 0)
                        ;
                    char path[0x40];
                    strcpy(path, "");
                    ok = ReadDiscDir1C0528(self, Le32_1C0840((u8 *)sector + 2), path, 0) != 0;
                }
            }
        }
        MemFree1BD978(sector);
    }
    return ok;
}

// Swaps the bytes of arg1 floats.
void ByteSwapFloats1C1510(f32 *arg0, int arg1)
{
    for (int i = 0; i < arg1; i++)
    {
        u32 v = *(u32 *)&arg0[i];
        u32 w = ((v & 0xFF000000) >> 24) | ((v & 0xFF0000) >> 8) | ((v & 0xFF00) << 8) | (v << 24);
        arg0[i] = *(f32 *)&w;
    }
}

void ByteSwap4Words1C11D8(u32 *arg0)
{
    u32 a = arg0[0];
    u32 b = arg0[1];
    u32 c = arg0[2];
    u32 d = arg0[3];
    f32 fa = BSwap32F_1C12C0(a);
    f32 fb = BSwap32F_1C12C0(b);
    f32 fc = BSwap32F_1C12C0(c);
    f32 fd = BSwap32F_1C12C0(d);
    *(f32 *)&arg0[0] = fa;
    *(f32 *)&arg0[1] = fb;
    *(f32 *)&arg0[2] = fc;
    *(f32 *)&arg0[3] = fd;
}

int ReadVec3_1C29E8(UnkParser *arg0, const char *arg1, Vec3f *arg2)
{
    char sp0[0x400];
    f32 x;
    f32 y;
    f32 z;
    arg2->x = 0.0f;
    arg2->y = 0.0f;
    arg2->z = 0.0f;
    int found = FindKeyVal1C2EB0((char *)arg0, (char *)arg1, sp0);
    if (found != 0)
    {
        sscanf(sp0, "%f %f %f", &x, &y, &z);
        arg2->x = x;
        arg2->y = y;
        arg2->z = z;
    }
    return found;
}

extern const char data_002A8DB0[];
extern const char data_002A8DB8[];
extern const char data_002A8DC0[];
extern const char data_002A8DC8[];

int ReadBool1C2860(UnkParser *arg0, const char *arg1, void *arg2)
{
    char sp0[0x400];
    int *out = (int *)arg2;
    *out = 0;
    int found = FindKeyVal1C2EB0((char *)arg0, (char *)arg1, sp0);
    if (found != 0)
    {
        if (strcmp(data_002A8DB0, sp0) == 0)
            *out = 1;
        if (strcmp(data_002A8DB8, sp0) == 0)
            *out = 1;
        if (strcmp(data_002A8DC0, sp0) == 0)
            *out = 1;
        if (strcmp(data_002A8DC8, sp0) == 0)
            *out = 1;
    }
    return found;
}

struct UnkKeyword1C2B80
{
    u32 mId00;
    const char *mName04;
};

// Looks the word at 0x1030 up in a keyword table and stores its id (0x8001DEAD: not found, 0x8002DEAD: default).
void LookUpKeyword1C2B80(char *arg0, UnkKeyword1C2B80 *table)
{
    *(u32 *)(arg0 + 0x14) = 0x8001DEAD;
    if (table != 0)
    {
        while (table->mId00 != 0x8000DEAD)
        {
            if (table->mId00 == 0x8002DEAD || strcmp(arg0 + 0x1030, table->mName04) == 0)
            {
                *(u32 *)(arg0 + 0x14) = table->mId00;
                break;
            }
            table++;
        }
    }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
void MemFree1BD978(void *);

struct UnkDisc1C0528
{
    char pad00[0x24];
    u32 mSectorSize24; // 0x24
    int mMode28;       // 0x28
    char pad2C[0x44];
    int mFiles70;      // 0x70: the array of files found
};

struct UnkFile1C0528
{
    int mSector00;     // 0x00
    int mSize04;       // 0x04
    char mName08[0x38]; // 0x08
};

static inline int ReadShort1C0528(const u8 *p)
{
    return p[0] | (p[1] << 8);
}

static inline void AddFile1C0528(UnkDisc1C0528 *self, int sector, int size, const char *name)
{
    UnkFile1C0528 file;
    file.mSector00 = sector;
    file.mSize04 = size;
    strcpy(file.mName08, name);
    strlwr__FPc(file.mName08);
    func_001BB250__FiPi(self->mFiles70, &file);
}

// Reads a directory of the disc and those inside it; adds each file to the array with its path in lower case.
int ReadDiscDir1C0528(void *arg0, int sector, char *path, int depth)
{
    char name[0x50];
    char full[0x40];
    UnkDisc1C0528 *self = (UnkDisc1C0528 *)arg0;
    while (WaitRpcIdle243D88(1) != 0)
        ;
    int ok = 0;
    u8 *buf = (u8 *)func_001BD558(self->mSectorSize24, 7);
    if (buf != 0)
    {
        ok = 1;
        u32 left = 0;
        int *mode = &self->mMode28;
        do
        {
            int next = sector + 1;
            while (RequestDiscRead2445A8(sector, 1, buf, mode) == 0)
                ;
            while (WaitRpcIdle243D88(1) != 0)
                ;
            u8 *rec = buf;
            int len;
            while ((len = ReadShort1C0528(rec)) != 0)
            {
                int start = Le32_1C0840(rec + 2);
                int size = Le32_1C0840(rec + 0xA);
                int isDir = rec[0x19] & 2;
                int nameLen = rec[0x20];
                if (rec[0x21] != 1)
                {
                    if (nameLen == 1)
                    {
                        strcpy(name, ".");
                        left = (size + self->mSectorSize24 - 1) / self->mSectorSize24 - 1;
                    }
                    else
                    {
                        memcpy(name, rec + 0x21, nameLen);
                        name[nameLen] = 0;
                        if (isDir)
                        {
                            StrCat151D70__FPcPCc(path, name);
                            depth++;
                            StrCat151D70__FPcPCc(path, "\\");
                            ReadDiscDir1C0528(self, start, path, depth);
                        }
                        else
                        {
                            strcpy(full, path);
                            func_00231BA0(full, name, nameLen - 2);
                            AddFile1C0528(self, start, size, full);
                        }
                    }
                }
                rec += len;
            }
            sector = next;
        } while (left-- != 0);
        MemFree1BD978(buf);
    }
    if (depth != 0)
    {
        int n = strlen(path);
        if (n != 0)
        {
            char *end = path + n;
            char *p = end[-1] == '\\' ? end - 2 : end - 1;
            while (p > path && *p != '\\')
                p--;
            if (*p == '\\')
                p[1] = 0;
            else
                *p = 0;
        }
    }
    return ok;
}

#include "common/cpu_count.h"
extern "C" {
int func_002448B0__Fii(int, void *);
int func_00244BB0__Fv();
int ReadSectors244980(int, void *, int, u32 *);
void func_00244948__Fv();
int func_001C4FE8__Fi(int);
int func_001C4D20__FPvPUcUi(int, void *, u32);
void func_001C5020__FP9Obj1C5020(int);
}
extern int data_0027B6E0;
extern u32 data_0027B6E4;
extern int data_002B4890;

struct UnkBuffer1C0B88
{
    int mField00;
    u32 mSize04;
    u32 mUsed08;
    char *mData0C;

    char *Free() { return mSize04 != mUsed08 ? mData0C + mUsed08 : 0; }
    void Add(u32 bytes)
    {
        u32 used = mUsed08 + bytes;
        mUsed08 = used < mSize04 ? used : mSize04;
    }
};

struct UnkRead1C0B88
{
    char pad00[0x24];
    u32 mSector24;
    int mMode28[2];
    int mState30;
    int *mFile34;
    int *mOutData38;
    int *mOutSize3C;
    int mUnpacker40;
    void (*mProgress44)(int, int);
    int mProgressArg48;
    f32 mTime4C;
    int mLeft50;
    int mDest54;
    char pad58[4];
    int mBuffer5C;
    UnkBuffer1C0B88 *mBuffers60[2];
};

// Goes on with the reading of a file from the disc: starts it, reads the sectors that are ready into the buffer, and each time it
// fills copies or unpacks it ("PACK") into memory.
static inline int MinInt1C0B88(int a, int b) { return a < b ? a : b; }

#ifdef NON_MATCHING
// 0x001C0B88: 187 instructions, as the game; 15 aligned lines, all the order of the loads for the two sector counts (the game loads
// the buffer pointer first). Tried: a local for the sector size, inline helpers, the counts in both orders, do-while around the buffer
void UpdateDiscRead1C0B88(char *arg0, UnkRead1C0B88 *arg1)
{
    arg1->mTime4C = arg1->mTime4C + (*(f32 *)(arg0 + 0x1C));
    switch (arg1->mState30)
    {
    case 0:
        arg1->mState30 = 1;
        break;
    case 1:
    {
        int *file = arg1->mFile34;
        if (file != 0)
        {
            arg1->mDest54 = 0;
            arg1->mLeft50 = file[1];
            arg1->mState30 = 2;
            arg1->mTime4C = 0.0f;
            *arg1->mOutData38 = 0;
            *arg1->mOutSize3C = 0;
            int now = GetCpuCount();
            data_002B4890 = now;
            while (func_002448B0__Fii(file[0], arg1->mMode28) == 0)
                ;
            data_0027B6E0 = 1;
        }
        break;
    }
    case 2:
    {
        int ready = func_00244BB0__Fv();
        if (ready > 0)
        {
            u32 count = (arg1->mLeft50 - 1 + arg1->mSector24) / arg1->mSector24;
            UnkBuffer1C0B88 *buf = arg1->mBuffers60[arg1->mBuffer5C];
            count = ((buf->mSize04 - buf->mUsed08) / arg1->mSector24 < count) ? (buf->mSize04 - buf->mUsed08) / arg1->mSector24 : (arg1->mLeft50 - 1 + arg1->mSector24) / arg1->mSector24;
            if (ready < (int)count)
                count = ready;
            buf->Add(ReadSectors244980(count, buf->Free(), 0, &data_0027B6E4) * arg1->mSector24);
            if (buf->mSize04 == buf->mUsed08 || (int)buf->mUsed08 >= arg1->mLeft50)
            {
                if (data_0027B6E0 != 0)
                {
                    int size;
                    data_0027B6E0 = 0;
                    if (strncmp(buf->mData0C, "PACK", 4) == 0)
                    {
                        size = *(int *)(buf->mData0C + 4);
                        arg1->mDest54 = func_001BD558(size, 7);
                        arg1->mUnpacker40 = func_001C4FE8__Fi(arg1->mDest54);
                    }
                    else
                    {
                        size = arg1->mFile34[1];
                        arg1->mDest54 = func_001BD558(size, 7);
                    }
                    *arg1->mOutData38 = arg1->mDest54;
                    *arg1->mOutSize3C = size;
                }
                int bytes = MinInt1C0B88(buf->mUsed08, arg1->mLeft50);
                if (arg1->mProgress44 != 0)
                    arg1->mProgress44(arg1->mProgressArg48, bytes);
                if (arg1->mUnpacker40 != 0)
                {
                    if (func_001C4D20__FPvPUcUi(arg1->mUnpacker40, buf->mData0C, bytes) != 0)
                    {
                        func_001C5020__FP9Obj1C5020(arg1->mUnpacker40);
                        arg1->mUnpacker40 = 0;
                    }
                }
                else
                {
                    memcpy((void *)arg1->mDest54, buf->mData0C, bytes);
                    {
                        int used = buf->mUsed08;
                        arg1->mDest54 += used;
                    }
                }
                buf->mUsed08 = 0;
                arg1->mLeft50 -= bytes;
                if (arg1->mLeft50 <= 0)
                {
                    arg1->mFile34 = 0;
                    arg1->mState30 = 1;
                    func_00244948__Fv();
                }
            }
        }
        break;
    }
    }
}

#endif

extern "C" {
int CopyPadData252FF8__FiiPv(int, int, u8 *);
int func_00253078__Fii(int, int);
int func_00253190__Fii(int, int);
int func_00253218__Fiiii(int, int, int, int);
int func_00253458__Fiiii(int, int, int, int);
int func_00253590__Fiiii(int, int, int, int);
int func_00253700__FiiPCUc(int, int, const void *);
int func_00253940__Fii(int, int);
int func_002539A0__Fii(int, int);
}

struct UnkPad1C15B0
{
    char mPad00[0x100];
    int mHeld100;    // the buttons that are down
    int mPressed104; // all those pressed since somebody cleared it
    int mToggle108;  // changes each time a button is pressed
    int mLast10C;
    int mPort110;
    int mSlot114;
    u16 mButtons118;
    char mPad11A[2];
    u32 mStep11C;
    int mField120;
    int mKind124; // 1: buttons, 2: also sticks, 3: also the pressure of each button
    int mDeadZone128;
    int mFrames12C;
    u8 mSticks130[4];
    s16 mMoves134[4];
    u8 mPressure13C[12];
    char mPad148[6];
    u8 mActuators14E[6];
};

extern "C" int abs(int);

#define WRITE_STICKS_1C15B0()     \
    {                             \
        if (held)                 \
            *held = pad->mHeld100; \
        if (leftX)                \
            *leftX = lx;          \
        if (leftY)                \
            *leftY = ly;          \
        if (rightX)               \
            *rightX = rx;         \
        if (rightY)               \
            *rightY = ry;         \
    }

// Reads a controller: goes on with its setup (one step for each call), then the buttons, the sticks and the pressure of the buttons.
extern "C" int func_001C15B0(char *arg0, int *held, s8 *leftX, s8 *leftY, s8 *rightX, s8 *rightY, u8 *pressures, s16 *pressureMoves)
{
    UnkPad1C15B0 *pad = (UnkPad1C15B0 *)arg0;
    int lx = 0;
    int ly = 0;
    int rx = 0;
    int ry = 0;
    u8 data[0x20];
    pad->mFrames12C++;
    int state = func_00253078__Fii(pad->mPort110, pad->mSlot114);
    if (state == 0)
    {
        pad->mStep11C = 0;
        pad->mKind124 = 0;
    }
    switch (pad->mStep11C)
    {
    case 0:
        if (state == 6 || state == 2)
        {
            int id = func_00253458__Fiiii(pad->mPort110, pad->mSlot114, 1, 0);
            if (id != 0)
            {
                int id2 = func_00253458__Fiiii(pad->mPort110, pad->mSlot114, 2, 0);
                if (id2 > 0)
                    id = id2;
                switch (id)
                {
                case 4:
                    pad->mKind124 = 1;
                    pad->mStep11C = 0x28;
                    break;
                case 7:
                    pad->mStep11C = 0x46;
                    break;
                default:
                    pad->mStep11C = 0x63;
                    break;
                }
            }
        }
        break;
    case 0x28:
        if (func_00253458__Fiiii(pad->mPort110, pad->mSlot114, 2, 0) == 0)
        {
            pad->mStep11C = 0x63;
            break;
        }
        pad->mStep11C++;
    case 0x29:
        if (func_00253590__Fiiii(pad->mPort110, pad->mSlot114, 1, 3) == 1)
            pad->mStep11C++;
        break;
    case 0x2A:
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 1)
            pad->mStep11C--;
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 0)
        {
            pad->mStep11C = 0;
            pad->mKind124 = 2;
        }
        break;
    case 0x46:
        if (func_00253218__Fiiii(pad->mPort110, pad->mSlot114, -1, 0) == 0)
        {
            pad->mStep11C = 0x63;
            break;
        }
        if (func_00253700__FiiPCUc(pad->mPort110, pad->mSlot114, pad->mActuators14E))
        {
            pad->mStep11C++;
            func_00253190__Fii(pad->mPort110, pad->mSlot114);
        }
        break;
    case 0x47:
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 1)
            pad->mStep11C--;
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 0)
            pad->mStep11C++;
        break;
    case 0x48:
        if (func_00253940__Fii(pad->mPort110, pad->mSlot114) == 1)
            pad->mStep11C = 0x4C;
        else
            pad->mStep11C = 0x63;
        break;
    case 0x4C:
        if (func_002539A0__Fii(pad->mPort110, pad->mSlot114) == 1)
            pad->mStep11C++;
        break;
    case 0x4D:
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 1)
            pad->mStep11C--;
        if (func_00253190__Fii(pad->mPort110, pad->mSlot114) == 0)
        {
            pad->mStep11C = 0x63;
            pad->mKind124 = 3;
        }
        break;
    }
    if (state != 6 && state != 2)
    {
        WRITE_STICKS_1C15B0();
        return 0;
    }
    if (pad->mKind124 > 0)
    {
        pad->mLast10C = pad->mHeld100;
        if (CopyPadData252FF8__FiiPv(pad->mPort110, pad->mSlot114, data) == 0)
            return 0;
        u16 buttons = ~(data[2] << 8 | data[3]);
        int pressed = buttons & ~pad->mButtons118;
        pad->mButtons118 = buttons;
        pad->mHeld100 = pad->mButtons118;
        pad->mPressed104 |= pad->mHeld100;
        pad->mToggle108 = pressed ^ pad->mToggle108;
    }
    if (pad->mKind124 >= 2)
    {
        lx = data[6] - 0x80;
        ly = data[7] - 0x80;
        rx = data[4] - 0x80;
        ry = data[5] - 0x80;
        pad->mMoves134[0] = lx - (s8)pad->mSticks130[0];
        pad->mMoves134[1] = ly - (s8)pad->mSticks130[1];
        pad->mMoves134[2] = rx - (s8)pad->mSticks130[2];
        pad->mMoves134[3] = ry - (s8)pad->mSticks130[3];
        pad->mSticks130[0] = lx;
        pad->mSticks130[1] = ly;
        pad->mSticks130[2] = rx;
        pad->mSticks130[3] = ry;
        int dead = pad->mDeadZone128;
        if (abs(lx) < dead)
            lx = 0;
        if (abs(ly) < dead)
            ly = 0;
        if (abs(rx) < dead)
            rx = 0;
        if (abs(ry) < dead)
            ry = 0;
    }
    WRITE_STICKS_1C15B0();
    if (data[0] == 0 && pad->mKind124 == 3)
    {
        for (int i = 0; i < 12; i++)
        {
            if (pressureMoves)
                pressureMoves[i] = data[8 + i] - pad->mPressure13C[i];
            if (pressures)
                pressures[i] = data[8 + i];
            pad->mPressure13C[i] = data[8 + i];
        }
    }
    pad->mField120 = data[1];
    return pad->mKind124;
}

#ifdef NON_MATCHING
// 0x001C25B8: 34 of 170 words, in the first loop: the game loads the character without sign (lbu, sll 24) and shares the constants.
extern const char data_002A8DA8[3]; // no quote, ', "

struct UnkQuotes1C25B8
{
    char m[3];
};

// Reads the next "name = value" of a text, where the value may be between quotes. Returns where to go on, or 0.
char *func_001C25B8(char *text, char *name, char *value)
{
    char *next = 0;
    UnkQuotes1C25B8 quotes;
    s8 quote;
    *value = *name = 0;
    s8 c;
    c = *text;
    if (*text == 0)
        goto end;
    for (int gone = 0; gone < 1; gone++) ;
    if (c == ' ' || c == '\t' || c == '\r' || c == '\n')
    {
        do
        {
            text++;
            if (*text == 0)
                goto end;
            c = *text;
        } while (c == ' ' || c == '\t' || c == '\r' || c == '\n');
    }
    if (c)
    {
        while (*text && *text != '=' && *text != ' ' && *text != '\t' && *text != '\r' && *text != '\n')
            *name++ = *text++;
        *name = 0;
        if (*text)
        {
            quote = 0;
            quotes = *(const UnkQuotes1C25B8 *)data_002A8DA8;
            while (*text == '=' || *text == ' ' || *text == '\t' || *text == '\r' || *text == '\n' || ((*text == '\'' || *text == '"') && !quote))
            {
                if (*text == 0)
                    goto end;
                if (*text == '\'')
                    quote = 1;
                if (*text == '"')
                    quote = 2;
                text++;
            }
            if (*text)
            {
                while (!((*text == ' ' || *text == '\t' || *text == '\r' || *text == '\n') && !quote) && *text != quotes.m[quote] && *text)
                    *value++ = *text++;
                *value = 0;
                if (*text == '\'' || *text == '"')
                    text += 1;
                next = text;
            }
        }
    }
end:
    return next;
}
#endif

extern "C" f32 ByteSwapFloat1C13E8(f32 x)
{
    union { f32 f; u32 u; } v;
    v.f = x;
    u32 u = v.u;
    v.u = (u >> 24) | ((u >> 8) & 0xFF00) | ((u & 0xFF00) << 8) | (u << 24);
    return v.f;
}

// UnkParser with the fields its tokenizer uses.
struct ParserText1C1D28
{
    int mFlags00;
    int mPad04;
    char *mText08;
    char *mCur0C;
    int mSize10;
    int mToken14;
    int mLine18;
    char mRaw1C[0x1000];
    int mOpened101C;
    int mClosed1020;
    int mDepth1024;
    int mSpecial1028;
    int mEof102C;
    char mTag1030[0x1000];
    char mPairs2030[0x1000];
    char mValue3030[0x400];
};

// The characters come from functions: written as literals, GCC keeps these two inside the loop.
static inline int GetQuestionMark1C1D28()
{
    return '?';
}

static inline int GetQuote1C1D28()
{
    return '"';
}

// Reads the next tag of the text: skips blanks and comments, copies the raw tag, splits it in name, "key value" pairs and
// value, and looks the name up in the table of keywords.
void UnkParser::NextKeyword1C1D28(const UnkKeyword *keywords)
{
    ParserText1C1D28 *self = (ParserText1C1D28 *)this;
    char *p = self->mCur0C;
    char *out = self->mRaw1C;
    *out = 0;
    if (p >= self->mText08 + self->mSize10)
    {
        self->mEof102C = 1;
        return;
    }
    int depth = 0;
    int closing = 0;
    int done = 0;
    int quoted = 0;
    int toggle = 0;
    char *raw = out;
    do { } while (0);
    goto testBlank;
nextBlank:
    if (*p == '\n')
        self->mLine18++;
    p++;
testBlank:
    if ((*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r') && p < self->mText08 + self->mSize10)
        goto nextBlank;
    while (p < self->mText08 + self->mSize10 && !done)
    {
        if (*p == '<' && p[1] == '!' && p[2] == '-' && p[3] == '-' && !quoted)
        {
            while (p < self->mText08 + self->mSize10 && !(*p == '-' && p[1] == '-' && p[2] == '>'))
            {
                if (*p == '\n')
                    self->mLine18++;
                p++;
            }
            if (*p == '-' && p[1] == '-' && p[2] == '>')
                p += 3;
        }
        else if (*p == '<' && p[1] != '/' && !quoted)
        {
            if (depth++ > 0)
                done = 1;
            else
                *out++ = *p++;
        }
        else if (*p == '<' && p[1] == '/' && !quoted)
        {
            if (depth > 0)
            {
                done = 1;
            }
            else
            {
                *out++ = *p++;
                closing++;
                *out++ = *p++;
            }
        }
        else if (*p == '/' && p[1] == '>' && !quoted)
        {
            *out++ = *p++;
            done = 1;
            *out++ = *p++;
        }
        else if (*p == GetQuestionMark1C1D28() && p[1] == '>' && !quoted)
        {
            *out++ = *p++;
            done = 1;
            *out++ = *p++;
        }
        else if (*p == '>' && closing && !quoted)
        {
            *out++ = *p++;
            done = 1;
        }
        else
        {
            if (*p == GetQuote1C1D28())
                toggle = 1 - toggle;
            quoted = toggle;
            if (*p == '\n')
                self->mLine18++;
            *out++ = *p++;
        }
    }
    *out = 0;
    while ((*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r') && p < self->mText08 + self->mSize10)
    {
        if (*p == '\n')
            self->mLine18++;
        p++;
    }
    self->mCur0C = p;
    if (self->mFlags00 & 1)
        StringToLower1C3A48(raw);
    if (p >= self->mText08 + self->mSize10)
        self->mEof102C = 1;
    self->mToken14 = 0x8001DEAD;
    self->mTag1030[0] = 0;
    self->mPairs2030[0] = 0;
    self->mValue3030[0] = 0;
    self->mOpened101C = 0;
    self->mClosed1020 = 0;
    self->mSpecial1028 = 0;
    p = raw;
    if (self->mRaw1C[0] != 0)
    {
        do
        {
            if (*p == '<' && (p[1] == '?' || p[1] == '!'))
                self->mSpecial1028 = 1;
            if (*p == '<' && p[1] != '/' && p[1] != '!' && p[1] != '?')
            {
                char *t = p;
                self->mOpened101C++;
                char *to = self->mTag1030;
                while ((*t == '<' && t[1] != '/' && t[1] != '!' && t[1] != '?') || *t == ' ' || *t == '\t' || *t == '\r' || *t == '\n')
                    t++;
                while (*t != ' ' && *t != '\t' && *t != '\r' && *t != '\n' && *t != '>')
                    *to++ = *t++;
                *to = 0;
                to = self->mPairs2030;
                while (*t == ' ' || *t == '\t' || *t == '\r' || *t == '\n')
                    t++;
                while (!(*t == '<' && t[1] == '/') && !(*t == '/' && t[1] == '>') && !(*t == '>' && !quoted))
                {
                    if (*t == '"')
                        quoted = 1 - quoted;
                    *to++ = *t++;
                }
                *to = 0;
                to = self->mValue3030;
                while (*t == ' ' || *t == '\t' || *t == '\r' || *t == '\n' || *t == '>')
                    t++;
                while (!(((*t == '<' && t[1] == '/') || (*t == '/' && t[1] == '>')) && !quoted) && *t != 0)
                {
                    if (*t == '"')
                        quoted = 1 - quoted;
                    *to++ = *t++;
                }
                *to = 0;
                const UnkKeyword *k = keywords;
                self->mToken14 = 0x8001DEAD;
                if (keywords != 0)
                {
                    for (; k->mId00 != (int)0x8000DEAD; k++)
                    {
                        if (k->mId00 == (int)0x8002DEAD || strcmp(self->mTag1030, k->mName04) == 0)
                        {
                            self->mToken14 = k->mId00;
                            break;
                        }
                    }
                }
                p = t - 1;
            }
            if ((*p == '<' && p[1] == '/') || (*p == '/' && p[1] == '>'))
            {
                self->mClosed1020++;
                if (self->mOpened101C == 0 && *p == '<' && p[1] == '/')
                {
                    char *t = p + 1;
                    char *to = self->mTag1030;
                    do
                    {
                        *to++ = *t++;
                    } while (*t != '>');
                    *to = 0;
                    const UnkKeyword *k = keywords;
                    self->mToken14 = 0x8001DEAD;
                    if (keywords != 0)
                    {
                        for (; k->mId00 != (int)0x8000DEAD; k++)
                        {
                            if (k->mId00 == (int)0x8002DEAD || strcmp(self->mTag1030, k->mName04) == 0)
                            {
                                self->mToken14 = k->mId00;
                                break;
                            }
                        }
                    }
                    p = t;
                }
            }
            p++;
        } while (*p != 0);
    }
    self->mDepth1024 = self->mDepth1024 - self->mClosed1020 + self->mOpened101C;
}
