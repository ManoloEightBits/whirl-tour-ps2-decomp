#include "common/ftoi.h"
#include "common/types.h"

void CloseFileRequest1BFB00(int); // 0x001BFB00
void sceClose(int); // 0x0023CCF8
void func_00244948();    // 0x00244948

// UnkObj1ACD40 (0x001ACD40): no RTTI; its layout is the fields these methods use.
struct UnkObj1ACD40
{
    char field_0x0[0x48];
    int mField48;         // 0x48
    char field_0x4C[0x8];
    int mField54;         // 0x54

    int Method1ACD40();   // 0x001ACD40
};

// UnkObj1AD5F8 (0x001AD5F8): no RTTI; its layout is the fields these methods use.
struct UnkObj1AD5F8
{
    char field_0x0[0x4];
    int mField4;         // 0x4
    char field_0x8[0x8];
    int mField10;        // 0x10
    int mField14;        // 0x14

    void Close1AD5F8(); // 0x001AD5F8
};

void MemFree1BD978(void *); // 0x001BD978
extern "C" void ResetStreamVoice1ACDC0(void *); // 0x001ACDC0
// These two return an int where they are defined, but 0x001AC2F8 only matches when its file declares both void.
extern "C" void func_0023F9C8(int);    // 0x0023F9C8
extern "C" void Return1_24BDA0(void *); // 0x0024BDA0
extern "C" void func_0024BF18(void *); // 0x0024BF18

struct UnkObj1AC2F8
{
    char pad00[0x10];
    void *mField10; // 0x10
    int mField14;   // 0x14
    void *mField18; // 0x18
    int mField1C;   // 0x1C
    void *mField20; // 0x20
    void *mField24; // 0x24
    int mField28;   // 0x28
    void *mField2C; // 0x2C
    int mField30;   // 0x30
    int mField34;   // 0x34
    void *mField38; // 0x38
    int mField3C;   // 0x3C
    char pad40[0x08];
    char mField48[0x48]; // 0x48
    char mField90[0x6C]; // 0x90
    UnkObj1AD5F8 *mFieldFC; // 0xFC
};

typedef void (*UnkCurveFn)(int, int, int, f32);

int CompareFloat1AF590(f32 *, f32 *); // 0x001AF590
extern "C" void qsort(void *, unsigned int, unsigned int, int (*)(const void *, const void *));

struct UnkObj1AF5B0
{
    char pad00[0x01];
    u8 mField01;  // 0x01
    char pad02[0x0A];
    u16 mField0C; // 0x0C
};

extern "C" int func_0024B260(void *, void *, int); // 0x0024B260

struct UnkObj1AC7F8
{
    char pad00[0x14];
    int mField14;                              // 0x14
    u8 *mBuf18;                                // 0x18
    char pad1C[0xE0];
    int *mCtxFC;                               // 0xFC
    int (*mRead100)(int *, u8 *, int);         // 0x100
    char pad104[0x14];
    int mTotal118;                             // 0x118
};

extern "C" void *memset(void *, int, unsigned int);

int CopyToIop1AD1B8(int, void *, int);          // 0x001AD1B8
void SetStreamVolume1ACF28(void *, int, f32);          // 0x001ACF28

struct UnkObj1ACB58
{
    int mField00;     // 0x00
    char pad04[0x28];
    int mField2C;     // 0x2C
    int mField30;     // 0x30
    int mField34;     // 0x34
    int mField38;     // 0x38
    int mField3C;     // 0x3C
    int mField40;     // 0x40
    int mField44;     // 0x44
    int mField48;     // 0x48
    int mField4C;     // 0x4C
    int mField50;     // 0x50
    int mField54;     // 0x54
    int mField58;     // 0x58
    int mField5C;     // 0x5C
    f32 mField60;     // 0x60
    int mField64;     // 0x64
};

struct Obj1AF350
{
    char pad00;
    unsigned char mField01;
    char pad02[0xA];
    unsigned short mField0C;
    unsigned short mField0E;
};

struct Obj1AC8A8
{
    char pad00[0x120];
    int mField120;
    char mNames[1][0x100];
};

struct StrHolder1AC7C0
{
    int pad;
    char *mStr;
};

void SetStreamVolume1ACF28(void *, int, float);

void func_001ACD58(int);

struct Obj1AC8A8b
{
    char pad00[0x120];
    int mField120;
    char mNames[1][0x100];
};

struct Obj1AF5E0
{
    char pad00[1];
    unsigned char mField01;
    char pad02[0xA];
    unsigned short mField0C;
    unsigned short pad0E;
    int mData10[1];
};

struct UnkObj1C43F0;

void QuatAlignHemisphere1B4E18(f32 *, f32 *);

int func_001C43F0(UnkObj1C43F0 *, UnkObj1C43F0 *);

struct Obj1C4508;

int Vec3NearEqual1C4540(f32 *, f32 *); // 0x001C4540
struct UnkObj1C3C08;

void DestroyMovie1AC2F8(UnkObj1AC2F8 *arg0)
{
    ResetStreamVoice1ACDC0(arg0->mField90);
    func_0024BF18(arg0->mField48);
    Return1_24BDA0(arg0->mField48);
    MemFree1BD978(arg0->mField18);
    MemFree1BD978(arg0->mField10);
    MemFree1BD978(arg0->mField20);
    MemFree1BD978(arg0->mField24);
    MemFree1BD978(arg0->mField2C);
    func_0023F9C8(arg0->mField34);
    MemFree1BD978(arg0->mField38);
    func_0023F9C8(arg0->mField3C);
    if (arg0->mFieldFC != 0)
        arg0->mFieldFC->Close1AD5F8();
    MemFree1BD978(arg0);
}

int PushName1AC7C0(int arg0, StrHolder1AC7C0 *arg1, Obj1AC8A8 *arg2)
{
    char *s = arg1->mStr;
    strcpy(arg2->mNames[arg2->mField120++], s);
    return 1;
}

int func_001AC7F8(UnkObj1AC7F8 *arg0, void *arg1, int arg2)
{
    u8 *src;
    if (arg0->mField14 != 0)
    {
        src = arg0->mBuf18 + 0x4000 - arg0->mField14;
    }
    else
    {
        while (true)
        {
            int n = arg0->mRead100(arg0->mCtxFC, arg0->mBuf18, 0x4000);
            arg0->mField14 = n;
            arg0->mTotal118 += n;
            if (n != 0)
                break;
            if (arg2 == 0)
                return 0;
            if (*arg0->mCtxFC != 0)
                break;
        }
        src = arg0->mBuf18;
    }
    int copied = func_0024B260(arg1, src, arg0->mField14);
    arg0->mField14 -= copied;
    return copied;
}

void ActionStrcpy1AC8A8(Obj1AC8A8b *arg0, const char *arg1)
{
    strcpy(arg0->mNames[arg0->mField120++], arg1);
}

int func_001ACB58(UnkObj1ACB58 *arg0, int arg1, int arg2, int arg3, int arg4, void *arg5, int arg6, int arg7)
{
    arg0->mField30 = arg1;
    arg0->mField3C = arg2;
    arg0->mField5C = arg7;
    arg0->mField00 = 0;
    arg0->mField2C = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField40 = 0;
    arg0->mField54 = 0;
    arg0->mField4C = 0;
    arg0->mField50 = 0;
    arg0->mField48 = arg4;
    arg0->mField44 = arg3;
    arg0->mField58 = arg6;
    memset(arg5, 0, arg7);
    CopyToIop1AD1B8(arg0->mField58, arg5, arg7);
    arg0->mField60 = 0.0f;
    arg0->mField64 = 0;
    SetStreamVolume1ACF28(arg0, 1, arg0->mField60);
    return 1;
}

// Functions of 0x001AC000..0x001AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFree1BD978(void *); // 0x001BD978

int Return1_1ACC08()
{
    return 1;
}

int UnkObj1ACD40::Method1ACD40()
{
    return mField54 >= mField48;
}

void StartStreamFullVolume1ACEF0(int arg0)
{
    SetStreamVolume1ACF28((void *)arg0, 1, 1.0f);
    func_001ACD58(arg0);
}

int func_001AD070(int arg0, int arg1, int arg2, int arg3, u8 *arg4, int arg5, u8 *arg6, int arg7)
{
    int end = arg1 + arg3;
    int len = arg5 + arg7;
    if (end < len)
    {
        int over = len - end;
        if (over >= arg7)
        {
            arg5 -= over - arg7;
            arg7 = 0;
        }
        else
        {
            arg7 -= over;
        }
    }
    int rem = arg1 - arg5;
    if (arg5 >= arg1)
    {
        CopyToIop1AD1B8(arg0, arg4, arg1);
        CopyToIop1AD1B8(arg2, arg4 + arg1, arg5 - arg1);
        CopyToIop1AD1B8(arg2 + arg5 - arg1, arg6, arg7);
    }
    else if (arg7 >= rem)
    {
        CopyToIop1AD1B8(arg0, arg4, arg5);
        CopyToIop1AD1B8(arg0 + arg5, arg6, rem);
        CopyToIop1AD1B8(arg2, arg6 + arg1 - arg5, arg7 - rem);
    }
    else
    {
        CopyToIop1AD1B8(arg0, arg4, arg5);
        CopyToIop1AD1B8(arg0 + arg5, arg6, arg7);
    }
    return arg5 + arg7;
}

void UnkObj1AD5F8::Close1AD5F8()
{
    if (mField4 != 0)
    {
        func_00244948();
        CloseFileRequest1BFB00(mField10);
    }
    else
    {
        sceClose(mField14);
    }
    MemFree1BD978(this);
}

struct UnkQuatKey1AE198
{
    f32 mTime00;
    f32 mQuat04[4];
};

struct UnkObj1AEB00
{
    u8 mField00;    // 0x00
    u8 mStride01;   // 0x01
    char pad02[0x0A];
    u16 mCount0C;   // 0x0C
    char pad0E[0x02];
    f32 mData10[1];  // 0x10
};


// Takes the keys of a track of quaternions to the same hemisphere and removes each one equal to the one before.
void RemoveEqualQuatKeys1AE198(UnkObj1AEB00 *arg0)
{
    for (u32 i = 0; i < arg0->mCount0C; i++)
    {
        if (i != 0)
            QuatAlignHemisphere1B4E18(&(&arg0->mData10[i * arg0->mStride01])[1], &(&arg0->mData10[(i - 1) * arg0->mStride01])[1]);
    }
    if (arg0->mCount0C >= 2)
    {
        for (u32 i = 0; i < (u32)(arg0->mCount0C - 1); i++)
        {
            u32 next = i + 1;
            if (func_001C43F0((UnkObj1C43F0 *)&arg0->mData10[i * arg0->mStride01], (UnkObj1C43F0 *)&arg0->mData10[next * arg0->mStride01]) != 0)
            {
                arg0->mCount0C--;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[(i + 2) * arg0->mStride01],
                           bytes * arg0->mStride01);
                }
                i--;
            }
        }
    }
}

void ActionMemFree1AF330(void *arg0)
{
    MemFree1BD978(arg0);
}

int GetTrackSize1AF350(Obj1AF350 *arg0)
{
    int a = arg0->mField0E * 4;
    return a * arg0->mField01 + 0x10;
}

UnkCurveFn GetTrackTypeFn001C47B8(int);                               // 0x001C47B8
u32 FindTrackKeys1AD8E8(u8 *, u32, int, f32 *, int *, int *);      // 0x001AD8E8

f32 EvalCurve1AF368(u8 *arg0, u16 *arg1, int arg2, int arg3)
{
    f32 sp0;
    int sp4;
    int sp8;
    UnkCurveFn fn = GetTrackTypeFn001C47B8(*arg0);
    *arg1 = FindTrackKeys1AD8E8(arg0, *arg1, arg2, &sp0, &sp4, &sp8);
    fn(sp4, sp8, arg3, sp0);
    return sp0;
}

unsigned short IncrementCount1AF578(Obj1AF350 *arg0)
{
    return arg0->mField0C++;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int CompareFloat1AF590(f32 *arg0, f32 *arg1)
{
    return (int) (*arg0 - *arg1);
}

void SortEntries1AF5B0(void *arg0)
{
    UnkObj1AF5B0 *obj = (UnkObj1AF5B0 *)arg0;
    qsort((char *)arg0 + 0x10, obj->mField0C, obj->mField01 * 4, (int (*)(const void *, const void *))CompareFloat1AF590);
}

#ifdef NON_MATCHING
// 0x001AF5E0: 0x001AF5E0: game keeps this in $a3 (copy at entry) and addresses the data through it; ours uses $v1; int/short temporaries, array member and byte offsets tried
void func_001AF5E0(Obj1AF5E0 *arg0, int arg1)
{
    unsigned short n = arg0->mField0C - 1;
    arg0->mField0C = (arg0->mField0C - 1);
    int rem = n - arg1;
    if (rem)
    {
        unsigned char s = arg0->mField01;
        memcpy((char *)arg0 + arg1 * 4 * s + 0x10, (char *)arg0 + (arg1 * s + s) * 4 + 0x10, (4 * s) * rem);
    }
}
#endif

int NearlyEqual1C4508(Obj1C4508 *, Obj1C4508 *); // 0x001C4508

void func_001AF648(char *arg0)
{
    if (*(u16 *)(arg0 + 0xC) >= 2)
    {
        for (u32 i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
        {
            u32 next = i + 1;
            u8 stride = *(u8 *)(arg0 + 1);
            if (NearlyEqual1C4508((Obj1C4508 *)(arg0 + (i * stride * 4 + 0x10)), (Obj1C4508 *)(arg0 + (next * stride * 4 + 0x10))) != 0)
            {
                *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) - 1;
                int rem = *(u16 *)(arg0 + 0xC) - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    u8 s2 = *(u8 *)(arg0 + 1);
                    int off1 = next * s2 * 4 + 0x10;
                    int off2 = (i + 2) * s2 * 4 + 0x10;
                    memcpy(arg0 + off1, arg0 + off2, bytes * s2);
                }
                i--;
            }
        }
    }
}

int func_001C3C08(UnkObj1C3C08 *, UnkObj1C3C08 *); // 0x001C3C08

void func_001AF800(char *arg0)
{
    if (*(u16 *)(arg0 + 0xC) >= 2)
    {
        for (u32 i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
        {
            u32 next = i + 1;
            u8 stride = *(u8 *)(arg0 + 1);
            if (Vec3NearEqual1C4540((f32 *)(arg0 + (i * stride * 4 + 0x10)), (f32 *)(arg0 + (next * stride * 4 + 0x10))) != 0)
            {
                *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) - 1;
                int rem = *(u16 *)(arg0 + 0xC) - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    u8 s2 = *(u8 *)(arg0 + 1);
                    int off1 = next * s2 * 4 + 0x10;
                    int off2 = (i + 2) * s2 * 4 + 0x10;
                    memcpy(arg0 + off1, arg0 + off2, bytes * s2);
                }
                i--;
            }
        }
    }
}

void func_001AF8F8(char *arg0, f32 arg1)
{
    if (*(u16 *)(arg0 + 0xC) >= 2 && arg1 != 0.0f)
    {
        for (u32 i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
        {
            u32 next = i + 1;
            u8 stride = *(u8 *)(arg0 + 1);
            if (func_001C3C08((UnkObj1C3C08 *)(arg0 + (i * stride * 4 + 0x10)), (UnkObj1C3C08 *)(arg0 + (next * stride * 4 + 0x10))) != 0)
            {
                *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) - 1;
                int rem = *(u16 *)(arg0 + 0xC) - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    u8 s2 = *(u8 *)(arg0 + 1);
                    int off1 = next * s2 * 4 + 0x10;
                    int off2 = (i + 2) * s2 * 4 + 0x10;
                    memcpy(arg0 + off1, arg0 + off2, bytes * s2);
                }
                i--;
            }
        }
    }
}

void ActionMemFree1AFBF8(void *arg0)
{
    MemFree1BD978(arg0);
}

struct UnkObj1AFC18
{
    int mFlags00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    int pad0C;
    f32 mField10; // 0x10
    f32 mField14; // 0x14
    f32 mField18; // 0x18
    f32 mField1C; // 0x1C
};

// 3/71 at 0x001AFC18: only the nop that aligns the end of the function is missing.
void func_001AFC18(UnkObj1AFC18 *arg0, u32 arg1, f32 f0)
{
    do { arg0->mFlags00 &= ~3; } while (0);
    switch (arg1)
    {
    case 0:
        arg0->mField1C = f0;
        arg0->mField18 = arg0->mField10;
        break;
    case 1:
        arg0->mField1C = 1.0f;
        arg0->mField18 = arg0->mField14 * f0;
        break;
    case 2:
        arg0->mField1C = 1.0f;
        arg0->mField18 = arg0->mField04 + arg0->mField14 * f0;
        break;
    case 3:
        arg0->mField1C = 1.0f;
        arg0->mField18 = arg0->mField04 - arg0->mField14 * f0;
        break;
    case 4:
    {
        f32 v = arg0->mField14 * f0;
        arg0->mField1C = 1.0f;
        arg0->mField18 = v;
        arg0->mField04 = v;
    do { arg0->mField08 = v; } while (0);
        break;
    }
    case 5:
        do { arg0->mFlags00 |= 1; } while (0);
        break;
    default:
        break;
    }
    if (arg0->mField04 > arg0->mField18)
    {
        do { arg0->mFlags00 |= 2; } while (0);
    }
}

struct UnkObj1ACDC0
{
    int mField00; // 0x00
    char pad04[0x28];
    int mField2C; // 0x2C
    int pad30;
    int mField34; // 0x34
    int mField38; // 0x38
    int pad3C;
    int mField40; // 0x40
    int mField44; // 0x44
    int pad48;
    int mField4C; // 0x4C
    int mField50; // 0x50
    int mField54; // 0x54
    int mField58; // 0x58
    int mField5C; // 0x5C
};

extern "C" {
int func_00253E88(...);
}

void ResetStreamVoice1ACDC0(UnkObj1ACDC0 *arg0)
{
    arg0->mField00 = 3;
    SetStreamVolume1ACF28(arg0, 1, 0.0f);
    arg0->mField50 = (func_00253E88(1, 0x80E0, 0, 2, 0, 0) & 0xFFFFFF) - arg0->mField44;
    func_00253E88(1, 0x80D0, 0, 0, arg0->mField58, 0x4000, arg0->mField5C);
    do {
        arg0->mField50 = 0;
        arg0->mField00 = 0;
        arg0->mField2C = 0;
        arg0->mField34 = 0;
        arg0->mField38 = 0;
        arg0->mField40 = 0;
        arg0->mField54 = 0;
    } while (0);
    arg0->mField4C = 0;
}

struct UnkElem1AEB00
{
    f32 mVal00;
    int mFlags04;
};

void func_001AEB00(UnkObj1AEB00 *arg0)
{
    if (arg0->mCount0C >= 2)
    {
        for (u32 i = 0; i < (u32)(arg0->mCount0C - 1); i++)
        {
            u32 next = i + 1;
            UnkElem1AEB00 *a = (UnkElem1AEB00 *)&arg0->mData10[i * arg0->mStride01];
            UnkElem1AEB00 *b = (UnkElem1AEB00 *)&arg0->mData10[next * arg0->mStride01];
            if (__builtin_fabsf(a->mVal00 - b->mVal00) < 0.0001f)
            {
                a->mFlags04 |= b->mFlags04;
                arg0->mCount0C--;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    // Called as a function that returns nothing: with the result of memcpy the arguments are loaded in another order.
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[(i + 2) * arg0->mStride01],
                           rem * (arg0->mStride01 * 4));
                }
                i--;
            }
        }
    }
    for (u32 i = 0; i < arg0->mCount0C; i++)
    {
        f32 *p = &arg0->mData10[i * arg0->mStride01];
        if (i == 0)
            *p += 1.0f;
        else
            *p -= 1.0f;
    }
}

struct UnkRing1ACFA0
{
    char pad00[0x44];
    int mBuf44;     // 0x44
    int mSize48;    // 0x48
    int mReadPos4C; // 0x4C
};

#ifdef NON_MATCHING
// 0x001ACFA0: still differs from the game.
void func_001ACFA0(int *arg0, int *arg1, int *arg2, int *arg3, UnkRing1ACFA0 *arg4, int arg5)
{
    int size = arg4->mSize48;
    int readPos = arg4->mReadPos4C;
    int avail = ((arg5 + size - readPos) - 0x400) % size;
    if ((u32)(arg5 - readPos) < 0x400U)
    {
        do { *arg0 = arg4->mBuf44; } while (0);
        *arg1 = 0;
        *arg2 = arg4->mBuf44;
        *arg3 = 0;
        return;
    }
    avail = (avail / 0x400) << 10;
    if (size - readPos >= avail)
    {
        *arg0 = (arg4->mBuf44) + readPos;
        *arg1 = avail;
        *arg3 = *arg2 = 0;
        return;
    }
    do { *arg0 = (arg4->mBuf44) + readPos; } while (0);
    *arg1 = arg4->mSize48 - arg4->mReadPos4C;
    *arg2 = arg4->mBuf44;
    *arg3 = avail - (arg4->mSize48 - arg4->mReadPos4C);
}
#endif

void func_001BBBE8();
extern "C" char *strcpy(char *, const char *);
char *StrCat151D70(char *, const char *); // 0x00151D70
void SetStr27B538(const char *); // 0x001BBB58
void MakeMachinePath1BB8B8(const char *, char *); // 0x001BB8B8
void sceSifInitRpc(int);
void sceCdInit(int);
void sceCdMmode(int);
void func_002333C8(char *);
int sceSifRebootIop(char *);
int sceSifSyncIop();
int sceFsReset();
void strlwr(char *);
int strstr(const char *, const char *);
int func_002404D8(char *, int, int);
void ResetVif02456C8();
void func_002459F8();
void func_00244D78();
void func_00245228();
void func_00246A50();
void func_00245E40(int);
void func_0023F7D8();
int func_00253D48();
void SeedRandZero1B4F10();
void func_001BF9D0(int);

#ifdef NON_MATCHING
// 0x001AD650: still differs from the game.
void LoadIopModules1AD650(int arg0, int arg1, const char *arg2, const char **arg3)
{
    char sp0[6];
    char sp6[0x7A];
    char sp80[0x80];
    char sp100[0x80];
    char sp180[6];
    char sp186[0x7A];
    int s7 = 0;
    int s6 = 0;

    func_001BBBE8();
    strcpy(sp80, arg2);
    StrCat151D70(sp80, "IOPRP23.IMG");
    if (arg0 != 0)
    {
        int s1 = (arg1 != 0) ? 2 : 1;
        SetStr27B538("cdrom0:");
        MakeMachinePath1BB8B8(sp80, sp0);
        sceSifInitRpc(0);
        sceCdInit(0);
        sceCdMmode(s1);
        func_002333C8(sp6);
        while (sceSifRebootIop(sp0) == 0) {}
        while (sceSifSyncIop() == 0) {}
        sceSifInitRpc(0);
        sceCdInit(0);
        sceCdMmode(s1);
        sceFsReset();
    }
    else
    {
        SetStr27B538("host0:");
        MakeMachinePath1BB8B8(sp80, sp0);
        sceSifInitRpc(0);
        while (sceSifRebootIop(sp0) == 0) {}
        while (sceSifSyncIop() == 0) {}
        sceSifInitRpc(0);
        sceFsReset();
    }
    if (arg3 != 0 && *arg3 != 0)
    {
        do
        {
            do { strcpy(sp100, arg2); } while (0);
            StrCat151D70(sp100, *arg3);
            strlwr(sp100);
            MakeMachinePath1BB8B8(sp100, sp180);
            s7 = (strstr(sp100, "sdrdrv") != 0) ? 1 : s7;
            s6 = (strstr(sp100, "libsd") != 0) ? 1 : s6;
            func_002333C8(sp186);
            { int gone = 0; do { } while (gone); }
            arg3++;
            while (func_002404D8(sp180, 0, 0) < 0) {}
        } while (*arg3 != 0);
    }
    ResetVif02456C8();
    func_002459F8();
    func_00244D78();
    func_00245228();
    func_00246A50();
    func_00245E40(1);
    func_0023F7D8();
    if (s7 != 0 && s6 != 0)
    {
        func_00253D48();
        func_00253E88(1, 0x8000, 0);
    }
    SeedRandZero1B4F10();
    func_001BF9D0(arg0);
}
#endif

extern "C" void *MemAlloc1BD958__Fi(int);

void *CreateTimeRange1AFB90(f32 fparg0, f32 fparg1)
{
    char *p = (char *)MemAlloc1BD958__Fi(0x20);
    if (p != 0)
    {
        f32 diff = fparg1 - fparg0;
        *(int *)(p + 0) = 1;
        *(f32 *)(p + 0x18) = fparg1;
        *(f32 *)(p + 0x14) = diff;
        *(int *)(p + 4) = 0;
        *(int *)(p + 8) = 0;
        asm("");
        *(f32 *)(p + 0xC) = fparg0;
        *(f32 *)(p + 0x10) = fparg1;
        *(int *)(p + 0x1C) = 0;
    }
    return p;
}

struct UnkObj1C43F0;
int func_001C4610(UnkObj1C43F0 *, UnkObj1C43F0 *); // 0x001C4610
void func_001C45B8(UnkObj1C43F0 *, UnkObj1C43F0 *, Vec3f *, f32); // 0x001C45B8

static inline int IsNear1ADC38(const Vec3f *a, const Vec3f *b, f32 range)
{
    return __builtin_fabsf(a->x - b->x) < range && __builtin_fabsf(a->y - b->y) < range && __builtin_fabsf(a->z - b->z) < range;
}

// Removes from a track of vectors the keys equal to the one before, and those within arg1 of the interpolation of
// their two neighbours.
void ReduceVecKeys1ADC38(UnkObj1AEB00 *arg0, f32 arg1)
{
    if (arg0->mCount0C >= 2 && arg1 != 0.0f)
    {
        for (u32 i = 0; i < (u32)(arg0->mCount0C - 1); i++)
        {
            u32 next = i + 1;
            if (func_001C4610((UnkObj1C43F0 *)&arg0->mData10[i * arg0->mStride01], (UnkObj1C43F0 *)&arg0->mData10[next * arg0->mStride01]) != 0)
            {
                arg0->mCount0C--;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[(i + 2) * arg0->mStride01],
                           bytes * arg0->mStride01);
                }
                i--;
            }
        }
    }
    if (arg0->mCount0C >= 3 && arg1 != 0.0f)
    {
        for (u32 i = 0; i < (u32)(arg0->mCount0C - 2); i++)
        {
            Vec3f out;
            u8 s = arg0->mStride01;
            u32 last = i + 2;
            f32 *a = &arg0->mData10[i * s];
            f32 *mid = &arg0->mData10[(i + 1) * s];
            f32 *b = &arg0->mData10[last * s];
            f32 span = b[0] - a[0];
            func_001C45B8((UnkObj1C43F0 *)a, (UnkObj1C43F0 *)b, &out, (mid[0] - a[0]) / span);
            if (IsNear1ADC38((Vec3f *)(mid + 1), &out, arg1))
            {
                arg0->mCount0C--;
                u32 next = i + 1;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[(i + 2) * arg0->mStride01],
                           bytes * arg0->mStride01);
                }
                i--;
            }
        }
    }
}

extern "C" f32 fmodf(f32, f32);

int func_001AFD38(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    int s1 = 0;
    f32 f2 = *(f32 *)(arg0 + 4);
    int v1 = *(int *)(arg0 + 0);
    *(f32 *)(arg0 + 8) = f2;
    {
        if ((v1 & 1) == 0)
        {
            f32 f1 = fparg0 * 4800.0f;
            if (v1 & 2)
            {
                *(f32 *)(arg0 + 4) -= f1;
                s1 = *(f32 *)(arg0 + 4) <= *(f32 *)(arg0 + 0x18);
            }
            else
            {
                *(f32 *)(arg0 + 4) += f1;
                s1 = *(f32 *)(arg0 + 0x18) <= *(f32 *)(arg0 + 4);
            }
            if (s1 != 0)
            {
                f32 cnt = *(f32 *)(arg0 + 0x1C);
                if (cnt == 0.0f)
                {
                    *(f32 *)(arg0 + 4) = fmodf(*(f32 *)(arg0 + 4), *(f32 *)(arg0 + 0x14));
                }
                else
                {
                    f32 ncnt = cnt - 1.0f;
                    *(f32 *)(arg0 + 0x1C) = ncnt;
                    if (ncnt <= 0.0f)
                    {
                        *(f32 *)(arg0 + 0x1C) = 0.0f;
                        do
                        {
                            *(int *)(arg0 + 0) |= 1;
                        } while (0);
                        *(f32 *)(arg0 + 4) = *(f32 *)(arg0 + 0x18);
                    }
                }
            }
        }
    }
    return s1;
}

void StopStreamVoice1ACE68(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    *(int *)(arg0 + 0) = 3;
    SetStreamVolume1ACF28(arg0, 1, 0.0f);
    *(int *)(arg0 + 0x50) = (func_00253E88(1, 0x80E0, 0, 2, 0, 0) & 0xFFFFFF) - *(int *)(arg0 + 0x44);
    func_00253E88(1, 0x80D0, 0, 0, *(int *)(arg0 + 0x58), 0x4000, *(int *)(arg0 + 0x5C));
}

extern "C" u32 GetTypeSize1C4058__Fi(int);

void *AllocTrack1AF1D8(int arg0, int arg1)
{
    u32 v0_2 = GetTypeSize1C4058__Fi(arg0);
    char *v0 = (char *)MemAlloc1BD958__Fi(arg1 * v0_2 + 0x10);
    if (v0 != 0)
    {
        *(s8 *)(v0 + 0) = (s8)arg0;
        *(s8 *)(v0 + 1) = (s8)(v0_2 >> 2);
        *(s16 *)(v0 + 0xE) = (s16)arg1;
        *(s16 *)(v0 + 2) = 0;
        *(int *)(v0 + 4) = 0;
        *(int *)(v0 + 8) = 0;
        *(s16 *)(v0 + 0xC) = 0;
    }
    return v0;
}

void func_001B42D8(void *, Vec4f *, void *);
void QuatFromAxisAngle1B48C8(float *, float *);

void func_001AF740(char *arg0)
{
    struct F4 { float x, y, z, w; };
    for (unsigned int i = 0; i < *(unsigned short *)(arg0 + 0xC); i++)
    {
        char *elem = arg0 + ((i * *(unsigned char *)(arg0 + 1)) * 4 + 0x10);
        F4 *p = (F4 *)(elem + 0x18);
        F4 sp0;
        do {
            sp0.x = p->x;
            sp0.y = p->y;
            sp0.z = p->z;
        } while (0);
        sp0.w = p->w;
        QuatFromAxisAngle1B48C8((float *)p, &sp0.x);
        if (i != 0)
        {
            unsigned int off = ((i - 1) * *(unsigned char *)(arg0 + 1)) * 4;
            Vec4f *prev = (Vec4f *)(off + (unsigned int)arg0 + 0x28);
            func_001B42D8(p, prev, p);
        }
    }
}

struct UnkObj1ACCC0
{
    int mState00;
    char pad04[0x28];
    u32 mPos2C;
    char pad30[0x04];
    int mField34;
    int mField38;
    int mField3C;
    int mField40;
};

void AdvanceWrite1ACCC0(UnkObj1ACCC0 *arg0, u32 arg1)
{
    if (arg0->mState00 == 0)
    {
        u32 rem = 0x28 - arg0->mPos2C;
        u32 n = (arg1 < rem) ? arg1 : rem;
        arg0->mPos2C += n;
        if (arg0->mPos2C >= 0x28U)
        {
            arg0->mState00 = 1;
        }
        arg1 -= n;
    }
    int r = (int)(arg0->mField34 + arg1) % arg0->mField3C;
    arg0->mField38 += arg1;
    arg0->mField40 += arg1;
    arg0->mField34 = r;
}

extern "C" void *memcpy(void *, const void *, unsigned int);

static inline char *Alloc1AF250(u8 type, u16 cap)
{
    u32 stride = GetTypeSize1C4058__Fi(type);
    char *v0 = (char *)MemAlloc1BD958__Fi(cap * stride + 0x10);
    if (v0 != 0)
    {
        *(s8 *)(v0 + 0) = (s8)type;
        *(s8 *)(v0 + 1) = (s8)(stride >> 2);
        *(s16 *)(v0 + 0xE) = (s16)cap;
        *(s16 *)(v0 + 2) = 0;
        *(int *)(v0 + 4) = 0;
        *(int *)(v0 + 8) = 0;
        *(s16 *)(v0 + 0xC) = 0;
    }
    return v0;
}

char *CloneTrack1AF250(char *arg0)
{
    char *dst = Alloc1AF250(*(u8 *)(arg0 + 0), *(u16 *)(arg0 + 0xC));
    if (dst != 0)
    {
        *(u16 *)(dst + 2) = *(u16 *)(arg0 + 2);
        *(f32 *)(dst + 4) = *(f32 *)(arg0 + 4);
        *(f32 *)(dst + 8) = *(f32 *)(arg0 + 8);
        *(u16 *)(dst + 0xC) = *(u16 *)(arg0 + 0xC);
        if (*(u16 *)(arg0 + 0xC) != 0)
        {
            memcpy(dst + 0x10, arg0 + 0x10, (*(u8 *)(arg0 + 1) * 4) * *(u16 *)(arg0 + 0xC));
        }
    }
    return dst;
}

extern "C" int func_001C3EF8__FPvT0(void *, void *);
extern "C" void ActionQuatSlerp1C4788__FPfT0P5Vec4ff(f32 *, f32 *, Vec4f *, f32);

int func_001AC610(void *arg0, int arg1, char *arg2)
{
    *(u32 *)(arg2 + 0x110) = *(u32 *)(arg2 + 0x114);
    int avail = *(int *)(arg2 + 0x10C) - *(u32 *)(arg2 + 0x114);
    if (avail < 0)
    {
        avail += *(int *)(arg2 + 0x108);
    }
    while (avail < 0x1000)
    {
        if (func_001AC7F8((UnkObj1AC7F8 *)arg2, arg0, 1) == 0)
        {
            avail += 0xF;
            break;
        }
        avail = *(int *)(arg2 + 0x10C) - *(u32 *)(arg2 + 0x114);
        if (avail < 0)
        {
            avail += *(int *)(arg2 + 0x108);
        }
    }
    u32 ptr = *(u32 *)(arg2 + 0x110);
    int n = avail & ~0xF;
    if (n > 0x1000)
    {
        n = 0x1000;
    }
    u32 end = *(int *)(arg2 + 0x104) + *(int *)(arg2 + 0x108);
    if (ptr + n > end)
    {
        n = end - ptr;
    }
    *(volatile int *)0x1000B420 = n / 16;
    *(volatile u32 *)0x1000B410 = *(u32 *)(arg2 + 0x110);
    *(volatile int *)0x1000B400 = 0x101;
    u32 next = *(u32 *)(arg2 + 0x110) + n;
    *(u32 *)(arg2 + 0x114) = next;
    int size = *(int *)(arg2 + 0x108);
    if (next >= (u32)(*(int *)(arg2 + 0x104) + size))
    {
        *(u32 *)(arg2 + 0x114) = next - size;
    }
    return 1;
}

int func_001AC738(void *arg0, int arg1, char *arg2)
{
    u32 end = *(volatile u32 *)0x10000000 + *(u32 *)(arg2 + 0x44);
    while (*(volatile u32 *)0x10000000 < end)
    {
        func_001AC7F8((UnkObj1AC7F8 *)arg2, arg0, 0);
    }
    return 1;
}

void InitTimeRange1AFB60(char *arg0, f32 a, f32 b)
{
    *(int *)(arg0 + 0) = 1;
    *(int *)(arg0 + 4) = 0;
    *(int *)(arg0 + 8) = 0;
    *(f32 *)(arg0 + 0xC) = a;
    *(f32 *)(arg0 + 0x10) = b;
    *(f32 *)(arg0 + 0x14) = b - a;
    *(f32 *)(arg0 + 0x18) = b;
    *(int *)(arg0 + 0x1C) = 0;
}

extern "C" int func_00244BB0__Fv();
void FlushCache(int);
extern "C" int func_00244980(int, int, int, u32 *);
extern "C" void sceRead__Fiii(int, int, int);
extern "C" void func_0023D5E0(int, int, int *);

struct UnkObj1AD4B8
{
    u32 mField00;
    int mField04;
    int pad08;
    int pad0C;
    int pad10;
    int mField14;
    int mField18;
};

struct UnkObj1ACC10
{
    int mFlag00;
    char pad04[0x28];
    int mField2C;
    char *mBuf30;
    int mRead34;
    int mWrite38;
    int mCap3C;
};

void GetFreeSpans1ACC10(UnkObj1ACC10 *arg0, char **arg1, int *arg2, char **arg3, int *arg4)
{
    if (arg0->mFlag00 == 0)
    {
        *arg1 = (char *)arg0 + (arg0->mField2C + 4);
        *arg2 = 0x28 - arg0->mField2C;
        *arg3 = arg0->mBuf30;
        *arg4 = arg0->mCap3C;
    }
    else
    {
        int avail = arg0->mCap3C - arg0->mWrite38;
        if (arg0->mCap3C - arg0->mRead34 >= avail)
        {
            *arg1 = arg0->mBuf30 + arg0->mRead34;
            *arg2 = avail;
            *arg3 = 0;
            *arg4 = 0;
        }
        else
        {
            *arg1 = arg0->mBuf30 + arg0->mRead34;
            *arg2 = arg0->mCap3C - arg0->mRead34;
            *arg3 = arg0->mBuf30;
            *arg4 = avail - (arg0->mCap3C - arg0->mRead34);
        }
    }
}

UnkCurveFn GetTrackTypeFn041C47D8(int); // 0x001C47D8
UnkCurveFn GetTrackTypeFn081C47F8(int); // 0x001C47F8
void func_001B4F38(int, int, int, f32); // 0x001B4F38

f32 SampleTrackQuat281AF508(u8 *arg0, u16 *arg1, int arg2, f32 arg3)
{
    f32 sp4;
    int sp8;
    int spC;
    *arg1 = FindTrackKeys1AD8E8(arg0, *arg1, (int)&arg3, &sp4, &sp8, &spC);
    func_001B4F38(arg2, sp8 + 0x28, spC + 0x28, sp4);
    return sp4;
}

struct UnkObj1ACF28
{
    char pad00[0x60];
    f32 mVolume60; // 0x60: 0 to 1
    f32 mVolume64; // 0x64: the last one sent to the IOP
};

void SetStreamVolume1ACF28(void *arg0, int arg1, f32 arg2)
{
    UnkObj1ACF28 *obj = (UnkObj1ACF28 *)arg0;
    obj->mVolume60 = arg2;
    if (arg1 != 0)
    {
        obj->mVolume64 = arg2;
        int volume = FloatToInt(arg2 * 32767.0f) & 0xFFFF;
        func_00253E88(1, 0x8010, 0xF80, volume);
        func_00253E88(1, 0x8010, 0x1080, volume);
    }
}

#ifdef NON_MATCHING
int func_001AFAE0(char *arg0, u16 *arg1, int arg2, f32 *arg3)
{
    u16 idx;
    idx = *arg1;
    s8 found = 0;
    if (idx < *(u16 *)(0xC + arg0))
    {
        __typeof__(arg2) tmp2 = arg2;
        do
        {
            __typeof__(tmp2) tmp1 = tmp2;
            char *p = arg0 + idx * ((*(u8 *)(arg0 + 1)) << 2) + 0x10;
            if (*(int *)(p + 4) & tmp1)
            {
                do {
                    do {
                        found = 1;
                    } while (0);
                } while (0);
                *arg3 = *(f32 *)p;
                break;
            }
            do {
                idx += (1);
            } while (0);
        } while (idx < *(u16 *)(arg0 + 0xC));
    }
    if (!(!found))
    {
        *arg1 = idx + 1;
        return 1;
    }
    else
    {
        *arg1 = idx;
        return 0;
    }
}
#endif

typedef void (*Mix1AF3F8)(f32, int, int, int);

// Samples a track at a time: finds its two keys and mixes them with the function of the track's type.
f32 SampleTrackFn041AF3F8(u8 *track, u16 *key, int out, f32 time)
{
    f32 fraction;
    int from;
    int to;
    Mix1AF3F8 mix = (Mix1AF3F8)GetTrackTypeFn041C47D8(*track);
    *key = FindTrackKeys1AD8E8(track, *key, (int)&time, &fraction, &from, &to);
    mix(fraction, from, to, out);
    return fraction;
}

f32 SampleTrackFn081AF480(u8 *track, u16 *key, int out, f32 time)
{
    f32 fraction;
    int from;
    int to;
    Mix1AF3F8 mix = (Mix1AF3F8)GetTrackTypeFn081C47F8(*track);
    *key = FindTrackKeys1AD8E8(track, *key, (int)&time, &fraction, &from, &to);
    mix(fraction, from, to, out);
    return fraction;
}

int sceSifSetDma(int *, int);
int sceSifDmaStat(int);

struct DmaData1AD1B8
{
    int mSrc;
    int mDst;
    int mSize;
    int mMode;
};


// Copies data to the IOP and waits for it; returns the size.
int CopyToIop1AD1B8(int dst, void *src, int size)
{
    if (size <= 0)
        return 0;
    DmaData1AD1B8 dma;
    dma.mSrc = (int)src;
    dma.mDst = dst;
    dma.mSize = size;
    dma.mMode = 0;
    FlushCache(0);
    int id = sceSifSetDma((int *)&dma, 1);
    while (sceSifDmaStat(id) >= 0)
        ;
    return size;
}

struct UnkBuf1AC540
{
    char pad00[0x08];
    char *mData08;
    u32 mSize0C;
};

// Copies a block into the ring at arg2 + 0x90, in two parts when it wraps; its first 4 bytes are skipped.
int CopyToRing1AC540(int arg0, UnkBuf1AC540 *arg1, char *arg2)
{
    char *p0;
    int n0;
    char *p1;
    int n1;
    GetFreeSpans1ACC10((UnkObj1ACC10 *)(arg2 + 0x90), &p0, &n0, &p1, &n1);
    arg1->mSize0C -= 4;
    arg1->mData08 += 4;
    if ((u32)(n0 + n1) < arg1->mSize0C)
        return 0;
    int rest = arg1->mSize0C - n0;
    if (rest > 0)
    {
        memcpy(p0, arg1->mData08, arg1->mSize0C - rest);
        memcpy(p1, arg1->mData08 + (arg1->mSize0C - rest), rest);
    }
    else
    {
        memcpy(p0, arg1->mData08, arg1->mSize0C);
    }
    AdvanceWrite1ACCC0((UnkObj1ACCC0 *)(arg2 + 0x90), arg1->mSize0C);
    return 1;
}

struct UnkRing1AC420
{
    char pad00[0x104];
    int mStart104;
    int mSize108;
    int mWrite10C;
    int mRead110;
    int mCount114;
};

// Copies a block into a ring buffer, through the uncached addresses; 0 when it does not fit.
int WriteRingBuffer1AC420(int arg0, UnkBuf1AC540 *arg1, UnkRing1AC420 *arg2)
{
    int room = arg2->mRead110 - arg2->mWrite10C;
    if (room < 0)
        room += arg2->mSize108;
    if (room == 0 && arg2->mRead110 == arg2->mCount114)
        room = arg2->mSize108;
    if ((u32)room < arg1->mSize0C)
        return 0;
    int rest = arg2->mWrite10C - arg2->mStart104 + arg1->mSize0C - arg2->mSize108;
    if (rest > 0)
    {
        memcpy((void *)((arg2->mWrite10C & 0x0FFFFFFF) | 0x20000000), arg1->mData08, arg1->mSize0C - rest);
        memcpy((void *)((arg2->mStart104 & 0x0FFFFFFF) | 0x20000000), arg1->mData08 + (arg1->mSize0C - rest), rest);
        arg2->mWrite10C = arg2->mStart104 + rest;
    }
    else
    {
        memcpy((void *)((arg2->mWrite10C & 0x0FFFFFFF) | 0x20000000), arg1->mData08, arg1->mSize0C);
        arg2->mWrite10C += arg1->mSize0C;
    }
    return 1;
}

// The same as ReduceVecKeys1ADC38 for a track of quaternions, taken to the same hemisphere first.
void ReduceQuatKeys1ADEB0(UnkObj1AEB00 *arg0, f32 arg1)
{
    u32 i;
    for (i = 0; i < arg0->mCount0C; i++)
    {
        if (i != 0)
            QuatAlignHemisphere1B4E18(&(&arg0->mData10[i * arg0->mStride01])[1], &(&arg0->mData10[(i - 1) * arg0->mStride01])[1]);
    }
    if (arg0->mCount0C >= 2 && arg1 != 0.0f)
    {
        for (i = 0; i < (u32)(arg0->mCount0C - 1); i++)
        {
            u32 next = i + 1;
            if (func_001C3EF8__FPvT0((void *)&arg0->mData10[i * arg0->mStride01], (void *)&arg0->mData10[next * arg0->mStride01]) != 0)
            {
                arg0->mCount0C--;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[(i + 2) * arg0->mStride01],
                           bytes * arg0->mStride01);
                }
                i--;
            }
        }
    }
    if (arg0->mCount0C >= 3 && arg1 != 0.0f)
    {
        for (i = 0; i < (u32)(arg0->mCount0C - 2); i++)
        {
            f32 *a = &arg0->mData10[i * arg0->mStride01];
            u32 next = i + 1;
            f32 *mid = &arg0->mData10[next * arg0->mStride01];
            u32 last = i + 2;
            f32 *b = &arg0->mData10[last * arg0->mStride01];
            Vec4f out;
            f32 span = b[0] - a[0];
            ActionQuatSlerp1C4788__FPfT0P5Vec4ff(a, b, &out, (mid[0] - a[0]) / span);
            if (__builtin_fabsf(mid[1] - out.x) < arg1 &&
                __builtin_fabsf(mid[2] - out.y) < arg1 &&
                __builtin_fabsf(mid[3] - out.z) < arg1 &&
                __builtin_fabsf(mid[4] - out.w) < arg1)
            {
                arg0->mCount0C--;
                int rem = arg0->mCount0C - next;
                if (rem != 0)
                {
                    int bytes = rem * 4;
                    ((void (*)(void *, const void *, unsigned int))memcpy)(&arg0->mData10[next * arg0->mStride01],
                           &arg0->mData10[last * arg0->mStride01],
                           bytes * arg0->mStride01);
                }
                i--;
            }
        }
    }
}

extern "C" int func_0024BEF8__FP12UnkObj24BED8(void *); // 0x0024BEF8

int func_001AC398(int *arg0)
{
    return func_0024BEF8__FP12UnkObj24BED8(arg0 + 0x12) != 0 || (*arg0 & 1) != 0;
}

extern "C" int func_00253E88__Fiii(int, int, int, int, int, int, int); // 0x00253E88

void func_001ACD58(int *arg0)
{
    func_00253E88__Fiii(1, 0x80E0, 0, 0x13, arg0[0x11], arg0[0x12] / 0x400 * 0x400, arg0[0x11] + arg0[0x14]);
    arg0[0] = 2;
}

struct UnkTrack1AD8E8
{
    u8 mType00;
    u8 mStride01;
    u16 mFlags02;
    char pad04[8];
    u16 mCount0C;
    char pad0E[2];
    f32 mKeys10[1];

    f32 Value(int offset) { return *(f32 *)((char *)(offset * 4 + (int)this) + 0x10); }
    f32 *Key(int offset) { return (f32 *)((char *)this + (offset * 4 + 0x10)); }
};

// Finds the two keys of a track around a time, from the key found the last time, and how far between them it is.
// The flags say whether the time repeats before the first key (3) and after the last one (0xC).
u32 FindTrackKeys1AD8E8(u8 *arg0, u32 key, int arg2, f32 *fraction, int *from, int *to)
{
    UnkTrack1AD8E8 *track = (UnkTrack1AD8E8 *)arg0;
    f32 *time = (f32 *)arg2;
    f32 t = *time;
    f32 length = track->Value((track->mCount0C - 1) * track->mStride01) - track->mKeys10[0];
    switch ((u32)track->mCount0C)
    {
    case 0:
        break;
    case 1:
        *from = (int)track->mKeys10;
        *to = (int)track->mKeys10;
        *fraction = 0.0f;
        break;
    case 2:
    {
        *from = (int)track->mKeys10;
        *to = (int)track->Key(track->mStride01);
        f32 second = *(f32 *)*to;
        f32 first = *(f32 *)*from;
        if (t < track->mKeys10[0])
        {
            if (track->mFlags02 & 3)
                t = fmodf(t + length, length);
            else
                t = first;
        }
        else if (t >= track->Value((track->mCount0C - 1) * track->mStride01))
        {
            if (track->mFlags02 & 0xC)
                t = fmodf(t, length);
            else
                t = second;
        }
        *fraction = (t - first) / (second - first);
        break;
    }
    default:
    {
        int outside = 0;
        if (t < track->mKeys10[0])
        {
            if (!(track->mFlags02 & 3))
            {
                key = 0;
                *from = (int)track->mKeys10;
                *to = (int)track->mKeys10;
                *fraction = 0.0f;
                outside = 1;
            }
            else
            {
                t = fmodf(t + length, length);
            }
        }
        else if (t >= track->Value((track->mCount0C - 1) * track->mStride01))
        {
            if (track->mFlags02 & 0xC)
            {
                t = fmodf(t + length, length);
            }
            else
            {
                *from = (int)track->Key((track->mCount0C - 1) * track->mStride01);
                *to = (int)track->Key((track->mCount0C - 1) * track->mStride01);
                *fraction = 1.0f;
                key = track->mCount0C - 1;
                outside = 1;
            }
        }
        if (!outside)
        {
            if (key >= (u32)(track->mCount0C - 1))
                key = track->mCount0C - 2;
            f32 *a = track->Key(key * track->mStride01);
            f32 *b = track->Key((key + 1) * track->mStride01);
            if (*a <= t)
            {
                while (*b < t && key < (u32)(track->mCount0C - 1))
                {
                    b += track->mStride01;
                    key++;
                    a += track->mStride01;
                }
            }
            else
            {
                while (t < *a && key != 0)
                {
                    a -= track->mStride01;
                    key--;
                    b -= track->mStride01;
                }
            }
            *from = (int)a;
            *to = (int)b;
            f32 start = *(f32 *)*from;
            *fraction = (t - start) / (*b - start);
        }
        break;
    }
    }
    if (track->mFlags02 & 0x20)
        *time = t;
    return key;
}

struct UnkKey1AF060
{
    f32 mTime00;
    f32 mQuat04[4];
};

struct UnkPackedKey1AF060
{
    f32 mTime00;
    s16 mQuat04[4];
};

static inline void PackQuat1AF060(s16 *out, const f32 *in)
{
    out[0] = (s16)(int)(in[1] * 32767.0f);
    out[1] = (s16)(int)(in[2] * 32767.0f);
    out[2] = (s16)(int)(in[3] * 32767.0f);
    out[3] = (s16)(int)(in[4] * 32767.0f);
}

// Copies a track of quaternions to one of type 0xB, with the quaternions in 16 bits.
// 0x001AF060: only an andi of the old key count and the nop at the end of the loop are missing.
#ifdef NON_MATCHING
// 0x001AF060: two instructions; the key count is read with lh, the game reads it with lhu and still keeps the andi.
char *func_001AF060(char *track)
{
    char *packed = Alloc1AF250(0xB, *(u16 *)(track + 0xC));
    if (packed != 0)
    {
        for (u32 i = 0; i < *(u16 *)(track + 0xC); i++)
        {
            s16 last = *(u16 *)(packed + 0xC);
            *(u16 *)(packed + 0xC) = last + 1;
            UnkPackedKey1AF060 *to = (UnkPackedKey1AF060 *)(packed + ((u16)last * *(u8 *)(packed + 1) * 4 + 0x10));
            f32 *from = (f32 *)(track + (i * *(u8 *)(track + 1) * 4 + 0x10));
            to->mTime00 = from[0];
            do
            {
                PackQuat1AF060(to->mQuat04, from);
            } while (0);
        }
        *(f32 *)(packed + 4) = *(f32 *)(track + 4);
        *(f32 *)(packed + 8) = *(f32 *)(track + 8);
        *(u16 *)(packed + 2) = *(u16 *)(track + 2);
    }
    return packed;
}
#endif

void ReduceQuatKeys1ADEB0(UnkObj1AEB00 *, f32); // 0x001ADEB0
void func_001AE2E0(char *); // 0x001AE2E0

// Removes the keys a track does not need, once, and writes down its first and last times.
void RemoveDuplicateTrackKeys1AEC78(char *track, f32 tolerance)
{
    if (*(u16 *)(track + 2) & 0x10)
        return;
    do
    {
        *(u16 *)(track + 2) |= 0x10;
    } while (0);
    switch (*(u8 *)track)
    {
    case 0:
        if (*(u16 *)(track + 0xC) >= 2)
        {
            for (u32 i = 0; i < (u32)(*(u16 *)(track + 0xC) - 1); i++)
            {
                u32 next = i + 1;
                u8 stride = *(u8 *)(track + 1);
                if (NearlyEqual1C4508((Obj1C4508 *)(track + (i * stride * 4 + 0x10)), (Obj1C4508 *)(track + (next * stride * 4 + 0x10))) != 0)
                {
                    *(u16 *)(track + 0xC) = *(u16 *)(track + 0xC) - 1;
                    int rem = *(u16 *)(track + 0xC) - next;
                    if (rem != 0)
                    {
                        int bytes = rem * 4;
                        u8 size = *(u8 *)(track + 1);
                        int to = next * size * 4 + 0x10;
                        int from = (i + 2) * size * 4 + 0x10;
                        memcpy(track + to, track + from, bytes * size);
                    }
                    i--;
                }
            }
        }
        break;
    case 1:
    case 12:
        ReduceVecKeys1ADC38((UnkObj1AEB00 *)track, tolerance);
        break;
    case 2:
        ReduceQuatKeys1ADEB0((UnkObj1AEB00 *)track, tolerance);
        break;
    case 3:
        RemoveEqualQuatKeys1AE198((UnkObj1AEB00 *)track);
        break;
    case 4:
        if (*(u16 *)(track + 0xC) >= 2)
        {
            for (u32 i = 0; i < (u32)(*(u16 *)(track + 0xC) - 1); i++)
            {
                u32 next = i + 1;
                u8 stride = *(u8 *)(track + 1);
                if (Vec3NearEqual1C4540((f32 *)(track + (i * stride * 4 + 0x10)), (f32 *)(track + (next * stride * 4 + 0x10))) != 0)
                {
                    *(u16 *)(track + 0xC) = *(u16 *)(track + 0xC) - 1;
                    int rem = *(u16 *)(track + 0xC) - next;
                    if (rem != 0)
                    {
                        int bytes = rem * 4;
                        u8 size = *(u8 *)(track + 1);
                        int to = next * size * 4 + 0x10;
                        int from = (i + 2) * size * 4 + 0x10;
                        memcpy(track + to, track + from, bytes * size);
                    }
                    i--;
                }
            }
        }
        break;
    case 5:
    case 13:
        if (*(u16 *)(track + 0xC) >= 2 && tolerance != 0.0f)
        {
            for (u32 i = 0; i < (u32)(*(u16 *)(track + 0xC) - 1); i++)
            {
                u32 next = i + 1;
                u8 stride = *(u8 *)(track + 1);
                if (func_001C3C08((UnkObj1C3C08 *)(track + (i * stride * 4 + 0x10)), (UnkObj1C3C08 *)(track + (next * stride * 4 + 0x10))) != 0)
                {
                    *(u16 *)(track + 0xC) = *(u16 *)(track + 0xC) - 1;
                    int rem = *(u16 *)(track + 0xC) - next;
                    if (rem != 0)
                    {
                        int bytes = rem * 4;
                        u8 size = *(u8 *)(track + 1);
                        int to = next * size * 4 + 0x10;
                        int from = (i + 2) * size * 4 + 0x10;
                        memcpy(track + to, track + from, bytes * size);
                    }
                    i--;
                }
            }
        }
        break;
    case 8:
    {
        struct F4 { float x, y, z, w; };
        for (u32 i = 0; i < *(u16 *)(track + 0xC); i++)
        {
            char *key = track + (i * *(u8 *)(track + 1) * 4 + 0x10);
            F4 *quat = (F4 *)(key + 0x18);
            F4 axis;
            do
            {
                axis.x = quat->x;
                axis.y = quat->y;
                axis.z = quat->z;
            } while (0);
            axis.w = quat->w;
            QuatFromAxisAngle1B48C8((float *)quat, &axis.x);
            if (i != 0)
            {
                u32 offset = (i - 1) * *(u8 *)(track + 1) * 4;
                func_001B42D8(quat, (Vec4f *)(offset + (u32)track + 0x28), quat);
            }
        }
        break;
    }
    case 9:
        func_001AE2E0(track);
        break;
    case 10:
        func_001AEB00((UnkObj1AEB00 *)track);
        break;
    }
    *(f32 *)(track + 4) = *(f32 *)(track + 0x10);
    *(f32 *)(track + 8) = *(f32 *)((*(u16 *)(track + 0xC) - 1) * *(u8 *)(track + 1) * 4 + (int)track + 0x10);
}

// Reads from the disc or from the host; returns the bytes read when it is done.
#ifdef NON_MATCHING
// 0x001AD4B8: the game keeps the compares of a switch over the error whose cases do nothing (0x10, 0x14, 0x21, 0x30, 0x32 and others between them); ours loses the whole switch with empty cases, with a dead variable and with an inline function.
int func_001AD4B8(UnkObj1AD4B8 *stream, int buffer, int size)
{
    int done;
    int ready;
    done = 0;
    if (stream->mField04 && !stream->mField00)
    {
        ready = func_00244BB0__Fv();
        FlushCache(0);
        if (!((size >> 11) > ready))
        {
            u32 error;
            done = func_00244980((size >> 11), buffer, 0, &error) << 11;
            stream->mField00 = error;
            switch (error)
            {
            case 0x14:
            case 0x30:
                { int gone = 0; do { } while (gone); }
                break;
                for (u8 gone = 0; gone; gone = 0) ;
            case 0x10:
                for (u8 gone = 0; !(gone > 0); gone++) ;
                break;
            case 0x21:
                while (1) { break; }
                break;
            }
        }
    }
    else
    {
        s32 busy;
        do {
            if (!stream->mField18)
            {
                sceRead__Fiii(stream->mField14, buffer, size);
                stream->mField18 = 1;
            }
            func_0023D5E0(stream->mField14, 1, &busy);
        } while (0);
        done = 0;
        if (!busy)
        {
            do { } while (0);
            do {
                done = size;
            } while (0);
            stream->mField18 = 0;
        }
    }
    return done;
}
#endif

struct UnkTrack1AFA08
{
    u8 mField00;
    u8 mStride01;
    char mPad02[0xA];
    u16 mCount0C;
    char mPad0E[2];
    f32 mTime10;
    int mFlags14;
};

// Collects the flags of the keys of a track between two times (the second before the first when it has gone round) and
// gives the number of the first of those keys.
f32 CollectTrackFlags1AFA08(UnkTrack1AFA08 *track, u16 *first, int *flags, f32 end, f32 start)
{
    u16 found = 0xFFFF;
    *flags = 0;
    if (end < start)
    {
        f32 t0 = track->mTime10;
        end += (*(f32 *)((char *)((track->mCount0C - 1) * track->mStride01 * 4 + (int)track) + 0x10) - t0) + t0;
    }
    for (u32 i = 0; i < track->mCount0C; i++)
    {
        f32 *key = (f32 *)((char *)track + (i * track->mStride01 * 4 + 0x10));
        if (key[0] >= start && key[0] < end)
        {
            if (found == 0xFFFF)
                found = i;
            *flags |= ((int *)key)[1];
        }
    }
    if (found != 0xFFFF)
        *first = found;
    else
        *first = 0;
    return 0.0f;
}

struct UnkMovie1AC198
{
    int mFlags00;
    int mWidth04;
    int mHeight08;
    char mPad0C[0x18];
    int mField24;
    char mPad28[0x18];
    int mStarted40;
    int mField44;
    int mField48;
    int mField4C;
    int mField50;
    char mPad54[0x3C];
    char mSound90[0x68];
    f32 mVolumeF8;
    int *mFileFC;
};

extern "C" {
int func_0024BDE0__FP12UnkObj24BDE0ii(void *, int, int);
int func_001AC8E0(void *, f32);
}

#define T0_COUNT (*(volatile u32 *)0x10000000)
#define T0_MODE (*(volatile u32 *)0x10000010)

// Decodes the next frame of a movie, starts its sound when it is ready, and reads more data until timer 0 counts 300.
void DecodeMovieFrame1AC198(UnkMovie1AC198 *movie, f32 time)
{
    T0_MODE = 0x83;
    T0_COUNT = 0;
    while (func_0024BDE0__FP12UnkObj24BDE0ii(&movie->mField48, movie->mField24, movie->mWidth04 * movie->mHeight08) < 0)
    {
        for (;;)
        {
        }
    }
    if (!movie->mField50)
        movie->mField44 = (int)((f32)movie->mField48 * (f32)movie->mField4C * 0.000151f);
    func_001AC8E0(movie->mSound90, time);
    if (!movie->mStarted40 && ((UnkObj1ACD40 *)movie->mSound90)->Method1ACD40())
    {
        func_001ACD58((int *)movie->mSound90);
        SetStreamVolume1ACF28(movie->mSound90, 0, movie->mVolumeF8);
        movie->mStarted40 = 1;
    }
    if (T0_COUNT < 300)
    {
        do
        {
            __typeof__(func_001AC7F8((UnkObj1AC7F8 *)movie, &movie->mField48, 0)) tmp1 = func_001AC7F8((UnkObj1AC7F8 *)movie, &movie->mField48, 0);
            do { } while (0);
            tmp1;
        } while (T0_COUNT < 300);
    }
    if (*movie->mFileFC)
        movie->mFlags00 |= (((((1)))));
}

extern "C" {
int MpegCreate24BB60__FP13UnkMpeg24BB60UiUi(void *, void *, int);
int MpegSetCallback24BFC0__FP12UnkObj24BFC0iii(void *, int, void *, void *);
int func_0024B280__FP12UnkObj24B280iiii(void *, int, int, void *, void *);
void StopIpuDma24BAC0__Fv();
}
int func_001AD230(int);
extern "C" {
void *func_001BD558__Fii(int, int);
int func_0023F860__Fi(int);
}
int func_001AD4B8(UnkObj1AD4B8 *stream, int buffer, int size);

struct UnkMovie1ABE90
{
    int mField00;
    int mMbWidth04;
    int mMbHeight08;
    int mWorkSize0C;
    void *mWork10;
    int mField14;
    void *mBuf18;
    int mRingSize1C;
    char *mRing20;
    void *mImage24;
    int mAudioSize28;
    void *mAudio2C;
    int mIopSize30;
    int mIopBuf34;
    void *mBuf38;
    int mIopBuf3C;
    int mField40;
    int mField44;
    int mMpeg48[18];
    int mAudio90[26];
    f32 mFieldF8;
    int mFileFC;
    int (*mRead100)(UnkObj1AD4B8 *, int, int);
    char *mField104;
    int mField108;
    char *mField10C;
    char *mField110;
    char *mField114;
    int mField118;
    int mField11C;
    int mField120;
    char mPad124[0xA04];
};

// Opens a movie: its file, the buffers of the decoder, of the image and of the sound, and the callbacks of the stream.
#ifdef NON_MATCHING
// 0x001ABE90: 26 lines: order of the first group of stores and registers of the ring group.
void *func_001ABE90(int file, int width, int height)
{
    UnkMovie1ABE90 *movie = (UnkMovie1ABE90 *)func_001BD558__Fii(sizeof(UnkMovie1ABE90), 6);
    if (movie != 0)
    {
        movie->mFileFC = func_001AD230(file);
        if (movie->mFileFC != 0)
        {
            int w = (width + 0x1F) / 32 * 32;
            int h = (height + 0x1F) / 32 * 32;
            movie->mField00 = 0;
            movie->mMbWidth04 = w >> 4;
            movie->mMbHeight08 = h >> 4;
            movie->mField40 = 0;
            movie->mField44 = 0;
            movie->mRead100 = func_001AD4B8;
            movie->mWorkSize0C = (w * h * 9 >> 1) + 0x800;
            movie->mWork10 = func_001BD558__Fii(movie->mWorkSize0C, 6);
            memset(movie->mWork10, 0, movie->mWorkSize0C);
            movie->mField14 = 0;
            movie->mBuf18 = func_001BD558__Fii(0x4000, 6);
            memset(movie->mBuf18, 0, 0x4000);
            movie->mRingSize1C = 0x30000;
            movie->mRing20 = (char *)func_001BD558__Fii(movie->mRingSize1C, 6);
            memset(movie->mRing20, 0, movie->mRingSize1C);
            int bytes = movie->mMbWidth04 * movie->mMbHeight08 * 1024;
            movie->mImage24 = func_001BD558__Fii(bytes, 6);
            memset(movie->mImage24, 0, bytes);
            movie->mAudioSize28 = 0xC000;
            movie->mAudio2C = func_001BD558__Fii(movie->mAudioSize28, 6);
            memset(movie->mAudio2C, 0, movie->mAudioSize28);
            movie->mIopSize30 = 0x6000;
            movie->mIopBuf34 = func_0023F860__Fi(movie->mIopSize30);
            movie->mIopBuf3C = func_0023F860__Fi(0x800);
            movie->mBuf38 = func_001BD558__Fii(0x800, 6);
            memset(movie->mBuf38, 0, 0x800);
            MpegCreate24BB60__FP13UnkMpeg24BB60UiUi(movie->mMpeg48, movie->mWork10, movie->mWorkSize0C);
            func_0024B280__FP12UnkObj24B280iiii(movie->mMpeg48, 0, 0, (void *)WriteRingBuffer1AC420, movie);
            func_0024B280__FP12UnkObj24B280iiii(movie->mMpeg48, 2, 0, (void *)CopyToRing1AC540, movie);
            MpegSetCallback24BFC0__FP12UnkObj24BFC0iii(movie->mMpeg48, 1, (void *)func_001AC610, movie);
            MpegSetCallback24BFC0__FP12UnkObj24BFC0iii(movie->mMpeg48, 4, (void *)func_001AC738, movie);
            MpegSetCallback24BFC0__FP12UnkObj24BFC0iii(movie->mMpeg48, 0, (void *)PushName1AC7C0, movie);
            movie->mField104 = movie->mRing20;
            movie->mField108 = movie->mRingSize1C;
            movie->mField10C = movie->mRing20 + 0x10;
            movie->mField110 = movie->mRing20;
            movie->mField114 = movie->mRing20 + 0x10;
            movie->mField118 = 0;
            movie->mField11C = 0;
            movie->mField120 = 0;
            movie->mFieldF8 = 1.0f;
            StopIpuDma24BAC0__Fv();
            func_001ACB58((UnkObj1ACB58 *)movie->mAudio90, (int)movie->mAudio2C, movie->mAudioSize28, movie->mIopBuf34, movie->mIopSize30, movie->mBuf38,
                          movie->mIopBuf3C, 0x800);
            while (func_001AC7F8((UnkObj1AC7F8 *)movie, movie->mMpeg48, 1) != 0)
                ;
        }
        else
        {
            MemFree1BD978(movie);
            movie = 0;
        }
    }
    return movie;
}
#endif

// Sets the volume of a movie and updates its audio stream.
void SetMovieVolume1AC3F0(UnkMovie1AC198 *movie, f32 volume)
{
    movie->mVolumeF8 = volume;
    SetStreamVolume1ACF28(movie->mSound90, 0, volume);
}

#include "common/ftoi.h"
void func_001ACFA0(int *, int *, int *, int *, UnkRing1ACFA0 *, int); // 0x001ACFA0

struct UnkStream1AC8E0
{
    s32 mState00;
    u8 mPad04[0x2C];
    u8 *mBuf30;
    s32 mWritePos34;
    s32 mAvail38;
    s32 mBufSize3C;
    u8 mPad40[4];
    s32 mSpuAddr44;
    s32 mSpuSize48;
    s32 mSpuReadPos4C;
    s32 mField50;
    s32 mSpuSent54;
    u8 mPad58[8];
    f32 mTargetVol60;
    f32 mVol64;
};

#ifdef NON_MATCHING
extern "C" int func_001AC8E0(void *arg0Void, f32 fparg0)
{
    UnkStream1AC8E0 *arg0 = (UnkStream1AC8E0 *)arg0Void;
    int sp0, sp4, sp8, spC;
    int sent = 0;
    switch (arg0->mState00)
    {
    case 1:
        sp0 = arg0->mSpuAddr44 + (arg0->mSpuSent54 % arg0->mSpuSize48);
        sp4 = arg0->mSpuSize48 - arg0->mSpuSent54;
        sp8 = 0;
        spC = 0;
        break;
    case 2:
    {
        int pos = (func_00253E88(1, 0x8100, 0) & 0xFFFFFF) - arg0->mSpuAddr44;
        func_001ACFA0(&sp0, &sp4, &sp8, &spC, (UnkRing1ACFA0 *)arg0, pos);
        break;
    }
    case 0:
    case 3:
        break;
    default:
        return 0;
    }

    int avail = arg0->mAvail38;
    int bufSize = arg0->mBufSize3C;
    int readOff = ((arg0->mWritePos34 - avail) + bufSize) % bufSize;
    int aligned = (avail / 0x400) << 10;
    u8 *buf = arg0->mBuf30;
    int rem = bufSize - readOff;
    int len1 = (rem >= aligned) ? aligned : rem;
    int len2 = aligned - len1;
    if (sp4 + spC >= 0x400 && len1 + len2 >= 0x400)
        sent = func_001AD070(sp0, sp4, sp8, spC, buf + readOff, len1, buf, len2);

    int volChanged = 0;
    arg0->mAvail38 -= sent;
    arg0->mSpuSent54 += sent;
    arg0->mSpuReadPos4C = (arg0->mSpuReadPos4C + sent) % arg0->mSpuSize48;
    f32 target = arg0->mTargetVol60;
    f32 vol = arg0->mVol64;
    if (vol < target)
    {
        vol += fparg0;
        arg0->mVol64 = vol;
        volChanged = 1;
        if (vol >= target)
            arg0->mVol64 = target;
    }
    else if (target < vol)
    {
        volChanged = 1;
        vol -= fparg0;
        arg0->mVol64 = vol;
        if (vol <= target)
            arg0->mVol64 = target;
    }
    if (volChanged != 0)
    {
        int ivol = FloatToInt(arg0->mVol64 * 32767.0f) & 0xFFFF;
        func_00253E88(1, 0x8010, 0xF80, ivol);
        func_00253E88(1, 0x8010, 0x1080, ivol);
    }
    return sent;
}
#endif

#ifdef NON_MATCHING
// 0x001AE2E0 (2,080 B): 471 aligned diffs (497/519 insns; spline dedup, tangent fixup, arc-length and normal frames).
// Remaining diffs are register assignment, Vec3Near1AE2E0 inline expansion, and loop pointer induction.
extern "C" {
int func_001C3D80__FP12UnkObj1C3C08T0(void *, void *);
void Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);
}

static inline int Vec3Near1AE2E0(const Vec3f *a, const Vec3f *b)
{
    return fabsf(a->x - b->x) < 0.001f && fabsf(a->y - b->y) < 0.001f && fabsf(a->z - b->z) < 0.001f;
}

void func_001AE2E0(char *arg0)
{
    typedef void (*CurveEvalFn)(void *, void *, Vec3f *, f32);
    Vec3f p0, p1, diff, up, fwd, right, binorm;

    CurveEvalFn fn = (CurveEvalFn)GetTrackTypeFn001C47B8((u8)arg0[0]);

    if (*(u16 *)(arg0 + 0xC) >= 2)
    {
        for (u32 i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
        {
            u32 next = i + 1;
            int stride = *(u8 *)(arg0 + 1) * 4;
            if (func_001C3D80__FP12UnkObj1C3C08T0(arg0 + i * stride + 0x10, arg0 + next * stride + 0x10) != 0)
            {
                u16 cnt = *(u16 *)(arg0 + 0xC) - 1;
                *(u16 *)(arg0 + 0xC) = cnt;
                int rem = (int)(cnt - next);
                if (rem != 0)
                {
                    u8 s = *(u8 *)(arg0 + 1);
                    memcpy(arg0 + next * s * 4 + 0x10, arg0 + (i + 2) * s * 4 + 0x10, rem * 4 * s);
                }
                i--;
            }
        }
    }

    for (u16 i = 0; i < *(u16 *)(arg0 + 0xC); i++)
    {
        if (i != 0)
        {
            if (i != *(u16 *)(arg0 + 0xC) - 1)
            {
                u8 s = *(u8 *)(arg0 + 1);
                char *cur = arg0 + i * s * 4 + 0x10;
                char *prev = arg0 + (i - 1) * s * 4 + 0x10;
                char *next = arg0 + (i + 1) * s * 4 + 0x10;
                Vec3f *pos = (Vec3f *)(cur + 4);
                Vec3f *inT = (Vec3f *)(cur + 0x10);
                Vec3f *outT = (Vec3f *)(cur + 0x1C);
                if (Vec3Near1AE2E0(pos, inT))
                {
                    Vec3f *ppos = (Vec3f *)(prev + 4);
                    p0.x = (ppos->x - pos->x) * 0.33333334f;
                    p0.y = (ppos->y - pos->y) * 0.33333334f;
                    p0.z = (ppos->z - pos->z) * 0.33333334f;
                    inT->x = pos->x + p0.x;
                    inT->y = pos->y + p0.y;
                    inT->z = pos->z + p0.z;
                }
                if (Vec3Near1AE2E0(pos, outT))
                {
                    Vec3f *npos = (Vec3f *)(next + 4);
                    p1.x = (npos->x - pos->x) * 0.33333334f;
                    p1.y = (npos->y - pos->y) * 0.33333334f;
                    p1.z = (npos->z - pos->z) * 0.33333334f;
                    outT->x = pos->x + p1.x;
                    outT->y = pos->y + p1.y;
                    outT->z = pos->z + p1.z;
                }
            }
            else
            {
                u8 s = *(u8 *)(arg0 + 1);
                char *cur = arg0 + i * s * 4 + 0x10;
                char *prev = arg0 + (*(u16 *)(arg0 + 0xC) - 2) * s * 4 + 0x10;
                Vec3f *pos = (Vec3f *)(cur + 4);
                Vec3f *inT = (Vec3f *)(cur + 0x10);
                if (Vec3Near1AE2E0(pos, inT))
                {
                    Vec3f *ppos = (Vec3f *)(prev + 4);
                    p0.x = (ppos->x - pos->x) * 0.33333334f;
                    p0.y = (ppos->y - pos->y) * 0.33333334f;
                    p0.z = (ppos->z - pos->z) * 0.33333334f;
                    inT->x = pos->x + p0.x;
                    inT->y = pos->y + p0.y;
                    inT->z = pos->z + p0.z;
                }
            }
        }
        else
        {
            char *next = arg0 + *(u8 *)(arg0 + 1) * 4 + 0x10;
            Vec3f *pos = (Vec3f *)(arg0 + 0x14);
            Vec3f *out = (Vec3f *)(arg0 + 0x2C);
            if (Vec3Near1AE2E0(pos, out))
            {
                Vec3f *npos = (Vec3f *)(next + 4);
                p0.x = (npos->x - pos->x) * 0.33333334f;
                p0.y = (npos->y - pos->y) * 0.33333334f;
                p0.z = (npos->z - pos->z) * 0.33333334f;
                out->x = pos->x + p0.x;
                out->y = pos->y + p0.y;
                out->z = pos->z + p0.z;
            }
        }
    }

    f32 totalLen = 0.0f;
    *(f32 *)(arg0 + 0x10) = 0.0f;
    for (u16 i = 0; i < *(u16 *)(arg0 + 0xC) - 1; i++)
    {
        int stride = *(u8 *)(arg0 + 1) * 4;
        char *c0 = arg0 + i * stride + 0x10;
        char *c1 = arg0 + (i + 1) * stride + 0x10;
        f32 t = 0.0f;
        do
        {
            f32 tNext = t + 0.0625f;
            fn(c0, c1, &p0, t);
            t = tNext;
            fn(c0, c1, &p1, tNext);
            diff.x = p0.x - p1.x;
            diff.y = p0.y - p1.y;
            diff.z = p0.z - p1.z;
            totalLen += sqrtf(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
        } while (t < 1.0f);
        *(f32 *)c1 = totalLen;
    }

    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    for (u32 i = 0; i < (u32)(*(u16 *)(arg0 + 0xC) - 1); i++)
    {
        int stride = *(u8 *)(arg0 + 1) * 4;
        char *c0 = arg0 + i * stride + 0x10;
        char *c1 = arg0 + (i + 1) * stride + 0x10;
        Vec3f *v0 = (Vec3f *)(c0 + 4);
        Vec3f *v1 = (Vec3f *)(c1 + 4);
        fwd.z = v1->z - v0->z;
        fwd.y = v1->y - v0->y;
        fwd.x = v1->x - v0->x;
        Vec3Normalize1B50D8__FP5Vec3f(&fwd);
        right.y = 0.0f;
        right.x = fwd.y * up.z - fwd.z * up.y;
        right.z = fwd.x * up.y - fwd.y * up.x;
        Vec3Normalize1B50D8__FP5Vec3f(&right);
        binorm.z = right.x * fwd.y - right.y * fwd.x;
        binorm.x = right.y * fwd.z - right.z * fwd.y;
        binorm.y = right.z * fwd.x - right.x * fwd.z;
        Vec3Normalize1B50D8__FP5Vec3f(&binorm);
        Vec3f *n0 = (Vec3f *)(c0 + 0x28);
        Vec3f *n1 = (Vec3f *)(c1 + 0x28);
        n0->x = binorm.x;
        n0->y = binorm.y;
        n0->z = binorm.z;
        n1->x = binorm.x;
        n1->y = binorm.y;
        n1->z = binorm.z;
        up.x = binorm.x;
        up.y = binorm.y;
        up.z = binorm.z;
    }
}
#endif

extern "C" {
char *func_0022E8C0__Fv(const char *, int);
int func_001BF6E8__FPv(int);
int GetSize08__15StreamReq1BFAF0(int);
int GetField10__15StreamReq1BFAD0(int);
int func_002448B0__Fii(int, void *);
int sceOpen__FPci(const char *, int);
int sceLseek__Fiii(int, int, int);
int strcmp(const char *, const char *);
char *strncpy(char *, const char *, int);
int sprintf(char *, const char *, ...);
extern char data_002A7F78[];
extern char data_002A7F80[];
extern char data_002A7F88[];
}

#ifdef NON_MATCHING
// 0x001AD230: still differs from the game.
int func_001AD230(int arg0)
{
    char path[256];
    char full[256];
    char dev[64];
    u8 mode[16];
    int status;
    UnkObj1AD4B8 *stream;
    stream = (UnkObj1AD4B8 *)func_001BD558__Fii(0x1C, 6);
    if (stream != 0)
    {
        MakeMachinePath1BB8B8((const char *)arg0, path);
        stream->mField00 = 0;
        stream->mField18 = 0;
        char *colon = func_0022E8C0__Fv(path, 0x3A);
        if (colon != 0)
        {
            int len = colon - path;
            strncpy(dev, path, len);
            colon++;
            dev[len] = 0;
            if (strcmp(dev, data_002A7F78) == 0)
                stream->mField04 = 1;
            else
            {
                stream->mField04 = 0;
                sprintf(full, data_002A7F80, dev, colon);
            }
        }
        else
        {
            *(int *)dev = *(int *)data_002A7F88;
            *(u16 *)(dev + 4) = *(u16 *)(data_002A7F88 + 4);
            stream->mField04 = 0;
            sprintf(full, data_002A7F80, dev, path);
        }
        if (stream->mField04 != 0)
        {
            int req = func_001BF6E8__FPv(arg0);
            stream->pad10 = req;
            if (req != 0)
            {
                mode[0] = 0xFF;
                mode[1] = 1;
                mode[2] = 0;
                stream->pad08 = GetSize08__15StreamReq1BFAF0(stream->pad10);
                stream->pad0C = GetField10__15StreamReq1BFAD0(stream->pad10);
                while (func_002448B0__Fii(stream->pad0C, mode) == 0)
                    ;
            }
            else
            {
                MemFree1BD978(stream);
                stream = 0;
            }
        }
        else
        {
            stream->pad08 = 0;
            int fd = sceOpen__FPci(full, 1);
            stream->mField14 = fd;
            if (fd >= 0)
            {
                stream->pad08 = sceLseek__Fiii(fd, 0, 2);
                sceClose(stream->mField14);
            }
            stream->mField14 = sceOpen__FPci(full, 0x8001);
            do
            {
                func_0023D5E0(stream->mField14, 1, &status);
            } while (status == 1);
            if (stream->mField14 < 0 || stream->pad08 <= 0)
            {
                if (stream->mField14 >= 0)
                    sceClose(stream->mField14);
                MemFree1BD978(stream);
                return 0;
            }
            stream->mField18 = 0;
        }
        if (stream != 0)
        {
            int ok = 0;
            if (stream->mField04 != 0)
            {
                if (stream->pad10 != 0 && stream->pad08 > 0 && stream->pad0C > 0)
                    ok = 1;
            }
            else if (stream->mField14 >= 0 && stream->pad08 > 0)
                ok = 1;
            if (!ok)
            {
                MemFree1BD978(stream);
                stream = 0;
            }
        }
    }
    return (int)stream;
}
#endif
