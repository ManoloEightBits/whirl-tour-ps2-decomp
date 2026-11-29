#include "common/types.h"
#include "common/libc.h"
#include "game/UnkArray.h"

// Functions of 0x001B8000..0x001BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

int func_001B9D98();        // 0x001B9D98
void MemFree1BD978(void *); // 0x001BD978
void func_001C11D8();       // 0x001C11D8
void func_001C1450(int);    // 0x001C1450

void func_001B81C8(int arg0)
{
    func_001C11D8();
    func_001C1450(arg0 + 0x10);
}

void func_001B9160(int arg0)
{
    func_001C11D8();
    func_001C1450(arg0 + 0x10);
}

void func_001B9240(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001B9D78(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001BA638(void *arg0)
{
    MemFree1BD978(arg0);
}

int func_001BA658(int arg0)
{
    int result;

    result = 0;
    if (arg0 != 0)
    {
        result = func_001B9D98();
    }
    return result;
}

// UnkObj1B8D20 (0x001B8D20): no RTTI; its layout is the fields these methods use.
struct UnkObj1B8D20
{
    char field_0x0[0x20];
    f32 mField20;         // 0x20
    f32 mField24;         // 0x24

    f32 Method1B8D20();   // 0x001B8D20
};

f32 UnkObj1B8D20::Method1B8D20()
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = mField20;
    temp_f1 = mField24;
    mField24 = temp_f0;
    return temp_f0 - temp_f1;
}

// UnkObj1B91D8 (0x001B91D8): no RTTI; its layout is the fields these methods use.
struct UnkObj1B91D8
{
    char field_0x0[0x2];
    u16 mField2;         // 0x2

    u16 GetField2();     // 0x001B91D8
};

u16 UnkObj1B91D8::GetField2()
{
    return mField2;
}

int UnkArray1BB0D0::GetCount()
{
    return mCount08;
}

void UnkArray1BB0D0::Clear()
{
    mCount08 = 0;
}

void UnkArray1BB0D0::Destroy()
{
    void *tmp;

    tmp = mData0C;
    if (tmp != NULL)
    {
        MemFree1BD978(tmp);
        mData0C = NULL;
    }
    mField4 = 0;
    mCount08 = 0;
    MemFree1BD978(this);
}

// UnkObj1BB3E0 (0x001BB3E0): no RTTI; its layout is the fields these methods use.
struct UnkObj1BB3E0
{
    int mField0;                 // 0x0
    char field_0x4[0x4];
    int mField8;                 // 0x8
    int mFieldC;                 // 0xC

    void Method1BB3E0(int arg1); // 0x001BB3E0
};

void UnkObj1BB3E0::Method1BB3E0(int arg1)
{
    int tmp;

    tmp = mField8;
    if (tmp != 0)
    {
        qsort((void *)mFieldC, tmp, mField0, (int (*)(const void *, const void *))arg1);
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_001B8E40(int *arg0)
{
    return *arg0 & 2;
}

int func_001B91E0(u16 *arg0)
{
    return ((*arg0 - 1) * 0x50) + 0x60;
}

int func_001BB0D8(int *arg0)
{
    return *arg0;
}

char *func_00151D70(char *dst, const char *src); // 0x00151D70: appends src (a strcat)
void *MemAlloc1BD958(int);     // 0x001BD958
extern int data_0027B528;
extern int data_0027B52C;
extern void *data_0027B530;   // an array of 8-byte entries: data_0027B528 used of data_0027B52C
extern char data_0027B538[0x80];
extern char data_0027B5B8[0x80];
extern char data_0027B638[0x80];

// Writes a, b and c one after another into dst.
void func_001B92F8(char *dst, const char *a, const char *b, const char *c)
{
    strcpy(dst, a);
    func_00151D70(dst, b);
    func_00151D70(dst, c);
}

void func_001BBB58(const char *s)
{
    data_0027B538[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B538, s);
    }
}

void func_001BBB88(const char *s)
{
    data_0027B5B8[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B5B8, s);
    }
}

void func_001BBBB8(const char *s)
{
    data_0027B638[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B638, s);
    }
}

// Doubles the capacity of the data_0027B530 array; returns 1 when the allocation worked.
int func_001BBE20()
{
    int ok = 0;
    void *grown = MemAlloc1BD958(data_0027B52C * 0x10);
    if (grown != 0)
    {
        ok = 1;
        memcpy(grown, data_0027B530, data_0027B528 * 8);
        MemFree1BD978(data_0027B530);
        data_0027B530 = grown;
        data_0027B52C *= 2;
    }
    return ok;
}

int func_001C1428(u32); // 0x001C1428

struct UnkObj1B8108
{
    u32 mField00; // 0x00
    u32 mField04; // 0x04

    void ByteSwap1B8108(); // 0x001B8108
};

void UnkObj1B8108::ByteSwap1B8108()
{
    mField00 = func_001C1428(mField00);
    mField04 = func_001C1428(mField04);
}

void func_001BDCA0(void *); // 0x001BDCA0
struct UnkObj1B7010 { void Method1B7010(); };
struct UnkObj1B6F00 { void Method1B6F00(); };

struct UnkObj1B8B30
{
    char field_0x0[0xC];
    UnkObj1B7010 *mField0C; // 0x0C
    char field_0x10[0x24];
    void *mField34;         // 0x34
    UnkObj1B7010 *mField38; // 0x38
    UnkObj1B7010 *mField3C; // 0x3C
    void *mField40;         // 0x40
    void *mField44;         // 0x44
    void *mField48;         // 0x48

    void Destroy1B8B30();   // 0x001B8B30
};

void UnkObj1B8B30::Destroy1B8B30()
{
    func_001BDCA0(mField34);
    mField0C->Method1B7010();
    mField38->Method1B7010();
    mField3C->Method1B7010();
    MemFree1BD978(mField40);
    MemFree1BD978(mField44);
    if (mField48 != 0)
        MemFree1BD978(mField48);
    MemFree1BD978(this);
}

struct UnkObj1B8BA0
{
    UnkObj1B6F00 *mField00; // 0x00
    int mField04;           // 0x04
    int mField08;           // 0x08
    f32 mField0C;           // 0x0C
    f32 mField10;           // 0x10
    f32 mField14;           // 0x14
    int mField18;           // 0x18
    int mField1C;           // 0x1C
    f32 mField20;           // 0x20
    int mField24;           // 0x24

    void Method1B8BA0(int a, int b, int c, f32 x, f32 y, f32 z); // 0x001B8BA0
};

void UnkObj1B8BA0::Method1B8BA0(int a, int b, int c, f32 x, f32 y, f32 z)
{
    mField04 = a;
    mField08 = b;
    mField0C = x;
    mField10 = y;
    mField14 = z;
    mField18 = c;
    mField20 = 1e-5f;
    mField1C = 0;
    mField24 = 0;
    mField00->Method1B6F00();
}

struct UnkObj1B9B30
{
    int mField00;  // 0x00
    void *mField04; // 0x04

    void Method1B9B30(int count, void *buf); // 0x001B9B30
};

void UnkObj1B9B30::Method1B9B30(int count, void *buf)
{
    mField00 = count;
    mField04 = buf;
    memset(buf, 0, count * 4);
}

int func_001C13A8(u32);          // 0x001C13A8
extern "C" f32 func_001C13E8(f32); // 0x001C13E8
int func_001C1428(u32);          // 0x001C1428

struct UnkPair1B8040
{
    u32 mField00; // 0x00
    u32 mField04; // 0x04
};

struct UnkObj1B8040
{
    char pad00[0x40];
    f32 mField40;           // 0x40
    f32 mField44;           // 0x44
    int mCount48;           // 0x48
    int mField4C;           // 0x4C
    u32 mField50;           // 0x50
    UnkPair1B8040 mPairs54[1]; // 0x54
};

void func_001B8040(UnkObj1B8040 *arg0)
{
{
    int i = 0;
    if (arg0->mCount48 > 0)
    {
        UnkPair1B8040 *p = arg0->mPairs54;
        do
        {
            i++;
            p->mField00 = func_001C1428(p->mField00);
            p->mField04 = func_001C1428(p->mField04);
            p++;
        } while (i < arg0->mCount48);
    }
    arg0->mField40 = func_001C13E8(arg0->mField40);
    arg0->mField44 = func_001C13E8(arg0->mField44);
    arg0->mField50 = func_001C1428(arg0->mField50);
    arg0->mCount48 = func_001C13A8(arg0->mCount48);
    arg0->mField4C = func_001C13A8(arg0->mField4C);
}
}

struct UnkNode1B9CA0
{
    UnkNode1B9CA0 *mNext00;
    int mField04;
    int mField08;
};

struct UnkTable1B9CA0
{
    int mCount00;
    UnkNode1B9CA0 **mBuckets04;
};

void HashTableForEach1B9CA0(UnkTable1B9CA0 *arg0, void (*cb)(int, int))
{
    for (int i = 0; i < arg0->mCount00; i++)
    {
        UnkNode1B9CA0 *node = arg0->mBuckets04[i];
        while (node != 0)
        {
            int a1 = node->mField08;
            int a0 = node->mField04;
            node = node->mNext00;
            cb(a0, a1);
        }
    }
}

void *MemAlloc1BD958(int); // 0x001BD958

UnkTable1B9CA0 *HashTableCreate1B9B60(int arg0)
{
    int bytes = arg0 * 4;
    UnkTable1B9CA0 *t = (UnkTable1B9CA0 *)MemAlloc1BD958(bytes + 8);
    UnkNode1B9CA0 **buckets = (UnkNode1B9CA0 **)(t + 1);
    if (t != 0)
    {
        t->mCount00 = arg0;
        t->mBuckets04 = buckets;
        memset(buckets, 0, bytes);
    }
    return t;
}

void HashNodeAlloc1B9D30(int arg0, int arg1)
{
    UnkNode1B9CA0 *node = (UnkNode1B9CA0 *)MemAlloc1BD958(0xC);
    if (node != 0)
    {
        node->mField04 = arg0;
        node->mField08 = arg1;
        node->mNext00 = 0;
    }
}

struct UnkClip1B7
{
    f32 GetField40(); // 0x001B7D20
};

struct UnkObj1B8CC0
{
    int mField00;          // 0x00
    UnkClip1B7 *mClip04;   // 0x04
    char pad08[0x18];
    f32 mField20;          // 0x20
    f32 mField24;          // 0x24
};

f32 func_001B8CC0(UnkObj1B8CC0 *arg0)
{
    return arg0->mField20 + arg0->mClip04->GetField40();
}

f32 func_001B8CF0(UnkObj1B8CC0 *arg0)
{
    return arg0->mField24 + arg0->mClip04->GetField40();
}

struct UnkTex1BA
{
    int mField00; // 0x00
    int mField04; // 0x04

    void Destroy1BAA50(); // 0x001BAA50
    int GetField14(); // 0x001BAA88
    int GetEntry24(u8); // 0x001BAA70
};

struct UnkObj1BAB90
{
    int mCrc00;           // 0x00
    f32 mField04;         // 0x04
    UnkTex1BA *mField08;  // 0x08
    UnkTex1BA *mArr0C[0x80]; // 0x0C
};

void MemFree1BD978(void *);         // 0x001BD978
void *MemAlloc1BD958(int);          // 0x001BD958
int HashStringCRC32(const char *);  // 0x001B1CD0
UnkTex1BA *func_001BA7A8(int, int, int, int, int, int, int); // 0x001BA7A8

void func_001BAB90(UnkObj1BAB90 *arg0)
{
    arg0->mField08->Destroy1BAA50();
    UnkTex1BA **p = arg0->mArr0C;
    int i = 0x7F;
    do
    {
        i--;
        if (*p != 0)
            (*p)->Destroy1BAA50();
        p++;
    } while (i >= 0);
    MemFree1BD978(arg0);
}

UnkObj1BAB90 *func_001BAAB0(const char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    UnkObj1BAB90 *obj = (UnkObj1BAB90 *)MemAlloc1BD958(sizeof(UnkObj1BAB90));
    if (obj != 0)
    {
        obj->mCrc00 = HashStringCRC32(arg0);
        obj->mField04 = 1.05f;
        obj->mField08 = func_001BA7A8(0, arg1, arg2, arg3, arg4, arg5, arg6);
        for (int i = 0x7F; i >= 0; i--)
            obj->mArr0C[i] = 0;
    }
    return obj;
}

struct UnkObj1B95D8
{
    char pad00[0xC];
    int *mArr0C[1]; // 0x0C
};

void func_001B95D8(UnkObj1B95D8 *arg0, int *arg1)
{
    arg0->mArr0C[*arg1] = arg1;
}

struct UnkObj1B8F40
{
    int mField00;          // 0x00
    f32 mField04;          // 0x04
    char pad08[0x04];
    UnkObj1B6F00 *mSub0C;  // 0x0C
    int mField10;          // 0x10
    int mField14;          // 0x14
    int mField18;          // 0x18
    f32 mField1C;          // 0x1C
    f32 mField20;          // 0x20
    int mField24;          // 0x24
    int mField28;          // 0x28
    f32 mField2C;          // 0x2C
    int mField30;          // 0x30
    int mField34;          // 0x34
    int mField38;          // 0x38
    int mField3C;          // 0x3C
    int mField40;          // 0x40
    int mField44;          // 0x44
    int mField48;          // 0x48
    int mField4C;          // 0x4C
    int mField50;          // 0x50
};

void func_001B8F40(UnkObj1B8F40 *arg0, int arg1, UnkObj1B6F00 *arg2, int arg3, int arg4, f32 arg5)
{
    struct Sub { UnkObj1B6F00 *s0; int s4; int s8; int sC; f32 s10; f32 s14; int s18; int s1C; f32 s20; int s24; };
    Sub *sub = (Sub *)&arg0->mSub0C;
    arg0->mSub0C = arg2;
    arg0->mField04 = arg5;
    arg0->mField38 = arg3;
    arg0->mField3C = arg4;
    arg0->mField00 = 0;
    arg0->mField34 = 0;
    arg0->mField40 = 0;
    arg0->mField44 = 0;
    arg0->mField48 = 0;
    arg0->mField4C = 0;
    arg0->mField50 = 0;
    sub->s4 = arg1;
    sub->s10 = 1.0f;
    sub->s14 = 8.0f;
    sub->s20 = 0.00001f;
    sub->s8 = 0;
    sub->sC = 0;
    sub->s18 = 0;
    sub->s1C = 0;
    sub->s24 = 0;
    arg0->mSub0C->Method1B6F00();
}

UnkArray1BB0D0 *ArrayCreate1BB0E0(int arg0)
{
    UnkArray1BB0D0 *arr = (UnkArray1BB0D0 *)MemAlloc1BD958(0x10);
    if (arr != 0)
    {
        arr->mStride00 = arg0;
        arr->mField4 = 0;
        arr->mCount08 = 0;
        arr->mData0C = 0;
    }
    return arr;
}

struct UnkObj1B8BF0
{
    UnkObj1B6F00 *mSub00; // 0x00
    int mField04;         // 0x04
    int mField08;         // 0x08
    f32 mField0C;         // 0x0C
    f32 mField10;         // 0x10
    f32 mField14;         // 0x14
    int mField18;         // 0x18
    int mField1C;         // 0x1C
    f32 mField20;         // 0x20
    int mField24;         // 0x24
};

void func_001B8BF0(UnkObj1B8BF0 *arg0, UnkObj1B6F00 *arg1, int arg2, int arg3, int arg4, f32 arg5, f32 arg6, f32 arg7)
{
{
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    arg0->mField0C = arg5;
    arg0->mField10 = arg6;
    arg0->mField14 = arg7;
    arg0->mField18 = arg4;
    arg0->mField20 = 0.00001f;
    arg0->mSub00 = arg1;
    arg0->mField1C = 0;
    arg0->mField24 = 0;
    arg1->Method1B6F00();
}
}

f32 func_001BAA98(UnkTex1BA *, int); // 0x001BAA98

f32 func_001BACA8(UnkObj1BAB90 *arg0, int arg1)
{
    UnkTex1BA *tex = arg0->mField08;
    int hi = (arg1 >> 8) & 0xFF;
    if (hi != 0)
    {
        UnkTex1BA *alt = arg0->mArr0C[hi - 0x80];
        if (alt != 0)
            tex = alt;
    }
    return func_001BAA98(tex, arg1 & 0xFF) * (f32)tex->GetField14();
}

struct UnkOut1BAD18
{
    int mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    int mField0C; // 0x0C
};

void func_001BAD18(UnkObj1BAB90 *arg0, int arg1, UnkOut1BAD18 *arg2)
{
    UnkTex1BA *tex = arg0->mField08;
    int hi = (arg1 >> 8) & 0xFF;
    if (hi != 0)
    {
        UnkTex1BA *alt = arg0->mArr0C[hi - 0x80];
        if (alt != 0)
            tex = alt;
    }
    int lo = arg1 & 0xFF;
    arg2->mField00 = tex->mField04;
    arg2->mField04 = (f32)tex->GetField14();
    arg2->mField08 = func_001BAA98(tex, lo) * (f32)tex->GetField14();
    arg2->mField0C = tex->GetEntry24(lo);
}

int func_001BFEE0(int);             // 0x001BFEE0
void func_001C00F8(int, void *, int);// 0x001C00F8
void func_001BFFA0(int);            // 0x001BFFA0

struct UnkObj1BB4A0
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mCount08; // 0x08
    void *mData0C;// 0x0C
};

#ifdef NON_MATCHING
// 0x001BB4A0: register/stack ordering on hdr/ver and mCount08*mField00.
int func_001BB4A0(UnkObj1BB4A0 *arg0, int arg1)
{
    if (arg0->mCount08 != 0)
    {
        int fd = func_001BFEE0(arg1);
        if (fd != 0)
        {
            int hdr = 0x64617073;
            int ver = 0x10000;
            func_001C00F8(fd, &hdr, 4);
            func_001C00F8(fd, &ver, 4);
            func_001C00F8(fd, &arg0->mCount08, 4);
            func_001C00F8(fd, &arg0->mField00, 4);
            func_001C00F8(fd, arg0->mCount08 > 0 ? arg0->mData0C : 0, arg0->mField00 * arg0->mCount08);
            func_001BFFA0(fd);
            return 0;
        }
    }
    return 0;
}
#endif
