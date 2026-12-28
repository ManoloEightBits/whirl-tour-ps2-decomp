#include "common/types.h"

#include "common/libc.h"

#include "game/UnkArray.h"

// UnkObj1B8D20 (0x001B8D20): no RTTI; its layout is the fields these methods use.
struct UnkObj1B8D20
{
    char field_0x0[0x20];
    f32 mField20;         // 0x20
    f32 mField24;         // 0x24

    f32 TakeTimeDelta1B8D20();   // 0x001B8D20
};

// UnkObj1B91D8 (0x001B91D8): no RTTI; its layout is the fields these methods use.
struct UnkObj1B91D8
{
    char field_0x0[0x2];
    u16 mField2;         // 0x2

    u16 GetField2();     // 0x001B91D8
};

// UnkObj1BB3E0 (0x001BB3E0): no RTTI; its layout is the fields these methods use.
struct UnkObj1BB3E0
{
    int mField0;                 // 0x0
    char field_0x4[0x4];
    int mField8;                 // 0x8
    int mFieldC;                 // 0xC

    void SortArray1BB3E0(int arg1); // 0x001BB3E0
};

char *StrCat151D70(char *dst, const char *src); // 0x00151D70: appends src (a strcat)
void *MemAlloc1BD958(int);     // 0x001BD958
extern int data_0027B528;

extern int data_0027B52C;

extern void *data_0027B530;   // an array of 8-byte entries: data_0027B528 used of data_0027B52C
extern char data_0027B538[0x80];

extern char data_0027B5B8[0x80];

extern char data_0027B638[0x80];

int ByteSwap32_1C1428(u32); // 0x001C1428

struct UnkObj1B8108
{
    u32 mField00; // 0x00
    u32 mField04; // 0x04

    void ByteSwap1B8108(); // 0x001B8108
};

void func_001BDCA0(void *); // 0x001BDCA0
struct UnkObj1B7010 { void Destroy1B7010(); };

struct UnkObj1B6F00 { void ClearBuffer1B6F00(); };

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

struct UnkObj1B9B30
{
    int mField00;  // 0x00
    void *mField04; // 0x04

    void InitTable1B9B30(int count, void *buf); // 0x001B9B30
};

int ByteSwap32_1C13A8(u32);          // 0x001C13A8
extern "C" f32 ByteSwapFloat1C13E8(f32); // 0x001C13E8
int ByteSwap32_1C1428(u32);          // 0x001C1428

struct AnimClipEntry1B8040
{
    u32 mField00; // 0x00
    u32 mField04; // 0x04
};

struct AnimClip1B8040
{
    char pad00[0x40];
    f32 mStartTime40;           // 0x40
    f32 mEndTime44;           // 0x44
    int mCount48;           // 0x48
    int mField4C;           // 0x4C
    u32 mField50;           // 0x50
    AnimClipEntry1B8040 mPairs54[1]; // 0x54
};

struct HashNode1B9CA0
{
    HashNode1B9CA0 *mNext00;
    int mKey04;
    int mValue08;
};

struct HashTable1B9CA0
{
    int mBucketCount00;
    HashNode1B9CA0 **mBuckets04;
};

struct AnimClip1B7
{
    f32 GetStartTime40(); // 0x001B7D20
    f32 GetDuration44_40(); // 0x001B7D30
};

struct UnkObj1B8CC0
{
    int mField00;          // 0x00
    AnimClip1B7 *mClip04;   // 0x04
    char pad08[0x18];
    f32 mField20;          // 0x20
    f32 mField24;          // 0x24
};

void MemFree1BD978(void *);         // 0x001BD978
void *MemAlloc1BD958(int);          // 0x001BD958

struct UnkObj1B95D8
{
    char pad00[0xC];
    int *mArr0C[1]; // 0x0C
};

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

int FileCreate1BFEE0(int);             // 0x001BFEE0
int ReadFileFlushed1C00F8(int, void *, int);// 0x001C00F8
void FileClose1BFFA0(int);            // 0x001BFFA0

struct UnkObj1BB4A0
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mCount08; // 0x08
    void *mData0C;// 0x0C
};

// Table of 128 entries indexed by the second byte of a key; an empty entry falls back to mDefault08.
struct UnkTable1BADD8
{
    char pad00[0x08];
    int mDefault08;
    int mEntries0C[128];

    int Lookup1BADD8(int key); // 0x001BADD8
};

struct Obj1B80E8
{
    unsigned char mField00;
    char pad01[0x3F];
    int mField40;
    int mField44;
    int mField48;
    int mField4C;
    int mField50;
};

struct Obj1B9350
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C[16];
    int mField4C;
    int mField50;
};

void Mat4x4FromQuat1B3BE8(void *, int, int); // 0x001B3BE8
struct Obj1B9190
{
    int mField00;
    char pad04[0x3C];
    int mField40;
    short mField44;
    short mField46;
};

struct Node1B9978
{
    Node1B9978 *mNext;
    unsigned int mKey;
    int mValue;
};

struct Table1B9978
{
    unsigned int mSize;
    Node1B9978 **mBuckets;
};

void MemFree1BD978(void *);

struct UnkNode1B9BC8
{
    UnkNode1B9BC8 *mNext;
};

struct UnkTable1B9BC8
{
    int mNumBuckets;
    UnkNode1B9BC8 **mBuckets;
};

extern "C" void func_001B9BC8(void *arg0)
{
    UnkTable1B9BC8 *t = (UnkTable1B9BC8 *)arg0;
    for (int i = 0; i < t->mNumBuckets; i++)
    {
        UnkNode1B9BC8 *n = t->mBuckets[i];
        while (n != 0)
        {
            UnkNode1B9BC8 *next = n->mNext;
            MemFree1BD978(n);
            n = next;
        }
    }
    MemFree1BD978(t);
}

struct UnkNode1B9C50
{
    UnkNode1B9C50 *mNext00;
};

struct UnkTable1B9C50
{
    int mSize00;
    UnkNode1B9C50 **mBuckets04;
};

void strlwr(char *); // 0x00231B48

struct Entry27B530
{
    char *mKey;
    char *mVal;
};

struct UnkObj1B6F58;

void func_001B6BE0(UnkObj1B6F58 *, UnkObj1B6F58 *); // 0x001B6BE0
void ActionMemcpy1B6F30(UnkObj1B6F58 *, UnkObj1B6F58 *); // 0x001B6F30

struct UnkObj1B8E50
{
    int mFlags00;
    int mField04;
    int mField08;
    UnkObj1B8BA0 mSub0C;
    char pad_34[4];
    UnkObj1B6F58 *mPtr38;
    UnkObj1B6F58 *mPtr3C;
};

void StrCopyN64_1B7D80(char *arg0, const char *arg1)
{
    strncpy(arg0, arg1, 0x40);
    arg0[0x3F] = 0;
}

void AnimClipByteSwap1B8040(AnimClip1B8040 *arg0)
{
    int i = 0;
    if (arg0->mCount48 > 0)
    {
        AnimClipEntry1B8040 *p = arg0->mPairs54;
        do
        {
            i++;
            p->mField00 = ByteSwap32_1C1428(p->mField00);
            p->mField04 = ByteSwap32_1C1428(p->mField04);
            p++;
        } while (i < arg0->mCount48);
    }
    arg0->mStartTime40 = ByteSwapFloat1C13E8(arg0->mStartTime40);
    arg0->mEndTime44 = ByteSwapFloat1C13E8(arg0->mEndTime44);
    arg0->mField50 = ByteSwap32_1C1428(arg0->mField50);
    arg0->mCount48 = ByteSwap32_1C13A8(arg0->mCount48);
    arg0->mField4C = ByteSwap32_1C13A8(arg0->mField4C);
}

void func_001B80E8(Obj1B80E8 *arg0, int arg1)
{
    arg0->mField4C = arg1;
    arg0->mField00 = 0;
    asm("");
    arg0->mField40 = 0;
    asm("");
    arg0->mField44 = 0;
    asm("");
    arg0->mField50 = 0;
    asm("");
    arg0->mField48 = 0;
}

void UnkObj1B8108::ByteSwap1B8108()
{
    mField00 = ByteSwap32_1C1428(mField00);
    mField04 = ByteSwap32_1C1428(mField04);
}

// Functions of 0x001B8000..0x001BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

int func_001B9D98();        // 0x001B9D98
void MemFree1BD978(void *); // 0x001BD978
void ByteSwap4Words1C11D8();       // 0x001C11D8
void ByteSwap3Words1C1450(int);    // 0x001C1450

void ByteSwapHeader1B81C8(int arg0)
{
    ByteSwap4Words1C11D8();
    ByteSwap3Words1C1450(arg0 + 0x10);
}

void UnkObj1B8B30::Destroy1B8B30()
{
    func_001BDCA0(mField34);
    mField0C->Destroy1B7010();
    mField38->Destroy1B7010();
    mField3C->Destroy1B7010();
    MemFree1BD978(mField40);
    MemFree1BD978(mField44);
    if (mField48 != 0)
        MemFree1BD978(mField48);
    MemFree1BD978(this);
}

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
    mField00->ClearBuffer1B6F00();
}

void func_001B8BF0(UnkObj1B8BF0 *arg0, UnkObj1B6F00 *arg1, int arg2, int arg3, int arg4, f32 arg5, f32 arg6, f32 arg7)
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
    arg1->ClearBuffer1B6F00();
}

f32 GetClipTime201B8CC0(UnkObj1B8CC0 *arg0)
{
    return arg0->mField20 + arg0->mClip04->GetStartTime40();
}

f32 GetClipTime241B8CF0(UnkObj1B8CC0 *arg0)
{
    return arg0->mField24 + arg0->mClip04->GetStartTime40();
}

f32 UnkObj1B8D20::TakeTimeDelta1B8D20()
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = mField20;
    temp_f1 = mField24;
    mField24 = temp_f0;
    return temp_f0 - temp_f1;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_001B8E40(int *arg0)
{
    return *arg0 & 2;
}

void func_001B8E50(UnkObj1B8E50 *arg0, int arg1, int arg2, int arg3, f32 arg4, f32 arg5, f32 arg6)
{
    int a3 = arg3;
    int a1 = arg1;
    func_001B6BE0(arg0->mPtr38, arg0->mPtr3C);
    ActionMemcpy1B6F30(arg0->mPtr38, arg0->mPtr3C);
    f32 eps = 1e-5f;
    UnkObj1B8BA0 *s = &arg0->mSub0C;
    s->mField04 = a1;
    do {
        s->mField0C = arg4;
        s->mField10 = arg5;
        s->mField14 = arg6;
        s->mField18 = a3;
        s->mField20 = eps;
        s->mField24 = 0;
    } while (0);
    s->mField08 = arg2;
    s->mField1C = 0;
    s->mField00->ClearBuffer1B6F00();
    do
    {
        arg0->mField08 = 0;
    } while (0);
    arg0->mFlags00 &= ~0xB;
    if (arg2 & 0x100)
        arg0->mFlags00 |= 4;
    else
        arg0->mFlags00 &= ~4;
}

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
    arg0->mSub0C->ClearBuffer1B6F00();
}

void ByteSwapHeader1B9160(int arg0)
{
    ByteSwap4Words1C11D8();
    ByteSwap3Words1C1450(arg0 + 0x10);
}

void func_001B9190(Obj1B9190 *arg0, int arg1, int arg2, unsigned short arg3, int arg4)
{
    Mat4x4FromQuat1B3BE8(arg0, arg1, arg2);
    arg0->mField40 = arg4;
    arg0->mField44 = arg3;
    arg0->mField46 = 0;
}

u16 UnkObj1B91D8::GetField2()
{
    return mField2;
}

int GetSize1B91E0(u16 *arg0)
{
    return ((*arg0 - 1) * 0x50) + 0x60;
}

void ActionMemFree1B9240(void *arg0)
{
    MemFree1BD978(arg0);
}

int GetElemAddr1B9260(int arg0, int arg1)
{
    int a = arg1 * 0x50 + 0x10;
    return arg0 + a;
}

// Writes a, b and c one after another into dst.
void StrCat3_1B92F8(char *dst, const char *a, const char *b, const char *c)
{
    strcpy(dst, a);
    StrCat151D70(dst, b);
    StrCat151D70(dst, c);
}

void ClearBundle1B9350(Obj1B9350 *arg0)
{
    int i;
    arg0->mField04 = 0;
    arg0->mField00 = 0;
    arg0->mField08 = 0;
    asm("");
    for (i = 0; i < 17; i++)
        arg0->mField0C[i] = 0;
    arg0->mField50 = 0;
}

void func_001B95D8(UnkObj1B95D8 *arg0, int *arg1)
{
    arg0->mArr0C[*arg1] = arg1;
}

int *HashTableFind1B9978(int arg0, int arg1)
{
    Table1B9978 *t = (Table1B9978 *)arg0;
    unsigned int key = (unsigned int)arg1;
    int res = 0;
    Node1B9978 *n = t->mBuckets[key % t->mSize];
    while (n != 0)
    {
        if (n->mKey == key)
        {
            res = n->mValue;
            break;
        }
        n = n->mNext;
    }
    return (int *)res;
}

void UnkObj1B9B30::InitTable1B9B30(int count, void *buf)
{
    mField00 = count;
    mField04 = buf;
    memset(buf, 0, count * 4);
}

void *MemAlloc1BD958(int); // 0x001BD958

HashTable1B9CA0 *HashTableCreate1B9B60(int arg0)
{
    int bytes = arg0 * 4;
    HashTable1B9CA0 *t = (HashTable1B9CA0 *)MemAlloc1BD958(bytes + 8);
    HashNode1B9CA0 **buckets = (HashNode1B9CA0 **)(t + 1);
    if (t != 0)
    {
        t->mBucketCount00 = arg0;
        t->mBuckets04 = buckets;
        memset(buckets, 0, bytes);
    }
    return t;
}

int HashTableCount1B9C50(UnkTable1B9C50 *arg0)
{
    int count = 0;
    int i;
    for (i = 0; i < arg0->mSize00; i++)
    {
        UnkNode1B9C50 *n = arg0->mBuckets04[i];
        while (n != 0)
        {
            n = n->mNext00;
            count++;
        }
    }
    return count;
}

void HashTableForEach1B9CA0(HashTable1B9CA0 *arg0, void (*cb)(int, int))
{
    for (int i = 0; i < arg0->mBucketCount00; i++)
    {
        HashNode1B9CA0 *node = arg0->mBuckets04[i];
        while (node != 0)
        {
            int a1 = node->mValue08;
            int a0 = node->mKey04;
            node = node->mNext00;
            cb(a0, a1);
        }
    }
}

void HashNodeAlloc1B9D30(int arg0, int arg1)
{
    HashNode1B9CA0 *node = (HashNode1B9CA0 *)MemAlloc1BD958(0xC);
    if (node != 0)
    {
        node->mKey04 = arg0;
        node->mValue08 = arg1;
        node->mNext00 = 0;
    }
}

void ActionMemFree1B9D78(void *arg0)
{
    MemFree1BD978(arg0);
}

void ActionMemFree1BA638(void *arg0)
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

int UnkTable1BADD8::Lookup1BADD8(int key)
{
    int idx = (key >> 8) & 0xFF;
    int r = mDefault08;
    if (idx != 0)
    {
        int e = mEntries0C[idx - 0x80];
        r = e != 0 ? e : r;
    }
    return r;
}

int DynArray1BB0D0::GetCount()
{
    return mCount08;
}

int ArrayGetStride1BB0D8(int *arg0)
{
    return *arg0;
}

DynArray1BB0D0 *ArrayCreate1BB0E0(int arg0)
{
    DynArray1BB0D0 *arr = (DynArray1BB0D0 *)MemAlloc1BD958(0x10);
    if (arr != 0)
    {
        arr->mStride00 = arg0;
        arr->mCapacity04 = 0;
        arr->mCount08 = 0;
        arr->mData0C = 0;
    }
    return arr;
}

void DynArray1BB0D0::Clear()
{
    mCount08 = 0;
}

void DynArray1BB0D0::Destroy()
{
    void *tmp;

    tmp = mData0C;
    if (tmp != NULL)
    {
        MemFree1BD978(tmp);
        mData0C = NULL;
    }
    mCapacity04 = 0;
    mCount08 = 0;
    MemFree1BD978(this);
}

void UnkObj1BB3E0::SortArray1BB3E0(int arg1)
{
    int tmp;

    tmp = mField8;
    if (tmp != 0)
    {
        qsort((void *)mFieldC, tmp, mField0, (int (*)(const void *, const void *))arg1);
    }
}

#ifdef NON_MATCHING
// 0x001BB4A0: register/stack ordering on hdr/ver and mCount08*mField00.
int func_001BB4A0(UnkObj1BB4A0 *arg0, int arg1)
{
    if (0 != arg0->mCount08)
    {
        int fd = FileCreate1BFEE0(arg1);
        if (fd)
        {
            s32 hdr = 0x64617073;
            int ver = 0x10000;
            do {
                ReadFileFlushed1C00F8(fd, &hdr, 4);
                ReadFileFlushed1C00F8(fd, &ver, 4);
                ReadFileFlushed1C00F8(fd, &arg0->mCount08, 4);
            } while (0);
            do { ReadFileFlushed1C00F8(fd, &arg0->mField00, 4); } while (0);
            ReadFileFlushed1C00F8(fd, !(0 >= arg0->mCount08) ? arg0->mData0C : 0, arg0->mField00 * arg0->mCount08);
            FileClose1BFFA0(fd);
            return 0;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 64/130 diffs (register allocation for extern data_0027B5xx globals)
int func_001BB570(const char *arg0, const char *arg1)
{
    if (0 == data_0027B530)
    {
        do { data_0027B528 = 0; } while (0);
        do {
            data_0027B530 = MemAlloc1BD958(0x50);
        } while (0);
        if (data_0027B530)
        {
            data_0027B538[0] = 0;
            data_0027B52C = 0xA;
            data_0027B638[0] = 0;
            data_0027B5B8[0] = 0;
        }
    }
    int ok = 1;
    if (data_0027B528 >= data_0027B52C)
    {
        void *grown = MemAlloc1BD958(data_0027B52C * 0x10);
        int grownOk = 0;
        if (grown)
        {
            grownOk = 1;
            memcpy(grown, data_0027B530, data_0027B528 * 8);
            MemFree1BD978(data_0027B530);
            data_0027B530 = grown;
            data_0027B52C *= (2);
        }
        ok = grownOk;
    }
    if (ok != 0)
    {
        ok = 0;
        int len0 = strlen(arg0);
        int len1 = strlen(arg1);
        char *s0 = (char *)MemAlloc1BD958(2 + len0);
        char *s1 = (char *)MemAlloc1BD958(len1 + 2);
        if (s0 != 0)
        {
            if (0 != s1)
            {
                strcpy(s0, arg0);
                strcpy(s1, arg1);
                strlwr(s0);
                strlwr(s1);
                if (arg0[len0 - 1] != ':')
                    StrCat151D70(s0, ":");
                if ((arg1[len1 - 1]) != '/' && (arg1[len1 - 1]) != '\\')
                    StrCat151D70(s1, "/");
                ok = 1;
                ((Entry27B530 *)data_0027B530)[data_0027B528].mVal = s1;
                ((Entry27B530 *)data_0027B530)[data_0027B528].mKey = s0;
                data_0027B528++;
                return ok;
            }
            MemFree1BD978(s0);
        }
        if (s1 != 0)
            MemFree1BD978(s1);
        ok = ok;
    }
    return ok;
}
#endif

void SetStr27B538(const char *s)
{
    data_0027B538[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B538, s);
    }
}

void SetStr27B5B8(const char *s)
{
    data_0027B5B8[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B5B8, s);
    }
}

void SetStr27B638(const char *s)
{
    data_0027B638[0] = 0;
    if (s != 0)
    {
        strcpy(data_0027B638, s);
    }
}

void BackslashesToSlashes1BBDE0(char *arg0)
{
    while (*arg0 != 0)
    {
        if (*arg0 == '\\')
            *arg0 = '/';
        arg0++;
    }
}

// Doubles the capacity of the data_0027B530 array; returns 1 when the allocation worked.
int GrowArray1BBE20()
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

struct UnkArr1BB1B0
{
    int mElemSize00; // 0x00
    int mCap04;      // 0x04
    int mCount08;    // 0x08
    void *mData0C;   // 0x0C
};

extern "C" void *func_001BD558(int, int);
extern "C" void *memcpy(void *, const void *, unsigned int);
void MemFree1BD978(void *);

int ArrayGrow1BB1B0(void *p, int arg1)
{
    int ok = 0;
    UnkArr1BB1B0 *arg0 = (UnkArr1BB1B0 *)p;
    int newCap = arg0->mCap04 + arg1;
    void *buf = func_001BD558(newCap * arg0->mElemSize00, 4);
    if (buf != 0)
    {
        if (arg0->mData0C != 0)
        {
            memcpy(buf, arg0->mData0C, arg0->mCount08 * arg0->mElemSize00);
            MemFree1BD978(arg0->mData0C);
        }
        arg0->mData0C = buf;
        arg0->mCap04 = newCap;
        ok = 1;
    }
    return ok;
}

int func_001BB778(const char *); // 0x001BB778
int func_001BB570(const char *, const char *); // 0x001BB570

#ifdef NON_MATCHING
// 0x001BBD10: still differs from the game.
void func_001BBD10(const char *arg0, const char *arg1)
{
    if (!data_0027B530)
    {
        data_0027B528 = 0;
        data_0027B530 = MemAlloc1BD958(0x50);
        if (data_0027B530 != 0)
        {
            data_0027B538[0] = 0;
            data_0027B638[0] = data_0027B5B8[0] = 0;
            data_0027B52C = 0xA;
        }
    }
    do { func_001BB778(arg0); } while (0);
    func_001BB570(arg0, arg1);
}
#endif

int FileOpen1BFF40(const char *); // 0x001BFF40: sceOpen(path, SCE_RDONLY), returns the descriptor + 1 or 0
int FileRead1C0088(int, void *, int); // 0x001C0088
void *func_001BD558(int, int); // 0x001BD558
void MemFree1BD978(void *); // 0x001BD978

#ifdef NON_MATCHING
// Loads a file whose first word is the tag "spad" (0x64617073) into a DynArray1BB0D0.
// 0x001BAF30: 80/82: the game saves one more register ($s4, frame 0x70) and has 5 more instructions. The path
// parameter is passed on to FileOpen1BFF40 (found by callee_sigs.py).
void *LoadSpadFile1BAF30(const char *path)
{
    int fd;
    int sp4;
    DynArray1BB0D0 *arr;
    int sp0;
    int spC;
    s32 newCap;
    arr = 0;
    fd = FileOpen1BFF40(path);
    int sp8;
    if (fd)
    {
        __typeof__(FileRead1C0088(fd, &sp0, 4)) tmp5 = FileRead1C0088(fd, &sp0, 4);
        tmp5;
        FileRead1C0088(fd, &sp4, 4);
        if (!(sp0 != 0x64617073) && sp4 <= 0x10000)
        {
            do { FileRead1C0088(fd, &sp8, 4); } while (0);
            FileRead1C0088(fd, &spC, 4);
            __typeof__(MemAlloc1BD958(0x10)) tmp1 = MemAlloc1BD958(0x10);
            if (arr)
            {
                arr->mCapacity04 = arr->mCount08 = 0;
                for (u8 gone = 0; gone < 1; gone++) ;
                arr->mData0C = 0;
                arr->mStride00 = spC;
            }
            arr = (DynArray1BB0D0 *)tmp1;
            if (arr)
            {
                __typeof__(sp8) tmp2 = sp8;
                newCap = tmp2 + arr->mCapacity04;
                __typeof__(func_001BD558(newCap * arr->mStride00, 4)) tmp4 = func_001BD558(newCap * arr->mStride00, 4);
                if ((tmp4))
                {
                    if (arr->mData0C)
                    {
                        memcpy((tmp4), arr->mData0C, arr->mCount08 * arr->mStride00);
                        MemFree1BD978(arr->mData0C);
                    }
                    arr->mData0C = (tmp4);
                    do {
                        __typeof__(newCap) tmp3 = newCap;
                        do {
                            do { arr->mCapacity04 = tmp3; } while (0);
                        } while (0);
                    } while (0);
                }
                arr->mCount08 = sp8;
                FileRead1C0088(fd, arr->mData0C, sp8 * spC);
            }
        }
        FileClose1BFFA0(fd);
    }
    return arr;
}
#endif

struct AssetTable1BEC48 { void Destroy1BEC48(); }; // 0x001BEC48
void UnlinkNode1BD360(void *); // 0x001BD360

struct AssetBundle1B93D0
{
    int mField00;                // 0x00
    int mField04;                // 0x04
    AssetTable1BEC48 *mField08;  // 0x08
    AssetTable1BEC48 *mTables0C[0x11]; // 0x0C
};

void AssetBundleDestroy1B93D0(void *arg0)
{
    AssetBundle1B93D0 *bundle = (AssetBundle1B93D0 *)arg0;
    if (bundle->mField00 != 0 || bundle->mField04 != 0)
        UnlinkNode1BD360(bundle);
    for (int i = 0; i < 0x11; i++)
    {
        if (bundle->mTables0C[i] != 0)
        {
            bundle->mTables0C[i]->Destroy1BEC48();
            bundle->mTables0C[i] = 0;
        }
    }
    if (bundle->mField08 != 0)
        bundle->mField08->Destroy1BEC48();
    MemFree1BD978(bundle);
}

struct Pose1B6830;
struct Skeleton1B7058;
struct Mat4x4f;
UnkObj1B6F00 *func_001B6728(int, int); // 0x001B6728
int RingCreate1BDB20(int, int); // 0x001BDC30
int SkelGetCount02_1B6958(void *, int); // 0x001B6958
void func_001B6830(Pose1B6830 *, Mat4x4f *); // 0x001B6830
int SkelGetCount05_1B6970(void *); // 0x001B6970
void func_001B6D30(Skeleton1B7058 *, Mat4x4f *, Mat4x4f *); // 0x001B6D30

void *func_001B81F8(int arg0, int arg1, f32 arg2)
{
    UnkObj1B8F40 *obj = (UnkObj1B8F40 *)MemAlloc1BD958(0x54);
    if (obj != 0)
    {
        UnkObj1B6F00 *s1 = func_001B6728(arg0, 1);
        UnkObj1B6F00 *s0 = func_001B6728(arg0, 1);
        UnkObj1B6F00 *s2 = func_001B6728(arg0, 1);
        obj->mField3C = (int)s2;
        obj->mSub0C = s1;
        obj->mField04 = arg2;
        obj->mField38 = (int)s0;
        obj->mField00 = 0;
        obj->mField34 = 0;
        obj->mField40 = 0;
        obj->mField44 = 0;
        obj->mField48 = 0;
        obj->mField4C = 0;
        obj->mField50 = 0;
        struct Sub { UnkObj1B6F00 *s0; int s4; int s8; int sC; f32 s10; f32 s14; int s18; int s1C; f32 s20; int s24; };
        Sub *sub = (Sub *)&obj->mSub0C;
        sub->s4 = arg1;
        sub->s8 = 0;
        sub->sC = 0;
        sub->s10 = 1.0f;
        sub->s14 = 8.0f;
        sub->s18 = 0;
        sub->s1C = 0;
        sub->s20 = 0.00001f;
        sub->s24 = 0;
        obj->mSub0C->ClearBuffer1B6F00();
        obj->mField34 = RingCreate1BDB20(0xA, 0x28);
        int buf40 = (int)func_001BD558(((int (*)(void *))SkelGetCount02_1B6958)((void *)arg0) << 6, 4);
        obj->mField40 = buf40;
        func_001B6830((Pose1B6830 *)arg0, (Mat4x4f *)buf40);
        obj->mField44 = (int)func_001BD558(((int (*)(void *))SkelGetCount02_1B6958)((void *)arg0) << 6, 4);
        if (SkelGetCount05_1B6970((void *)arg0) != 0)
            obj->mField48 = (int)func_001BD558(SkelGetCount05_1B6970((void *)arg0) << 6, 4);
        func_001B6BE0((UnkObj1B6F58 *)obj->mField38, (UnkObj1B6F58 *)obj->mField3C);
        ActionMemcpy1B6F30((UnkObj1B6F58 *)obj->mField38, (UnkObj1B6F58 *)obj->mField3C);
        do {
            sub->s4 = arg1;
            sub->s10 = 1.0f;
            sub->s14 = 8.0f;
            sub->s20 = 0.00001f;
            sub->s24 = 0;
        } while (0);
        sub->s8 = 0;
        sub->sC = 0;
        sub->s18 = 0;
        do { sub->s1C = 0; } while (0);
        obj->mSub0C->ClearBuffer1B6F00();
        *(int *)((char *)obj + 8) = 0;
        do { do { obj->mField00 &= ~0xB; } while (0); obj->mField00 &= ~4; } while (0);
        func_001B6D30((Skeleton1B7058 *)obj->mSub0C, (Mat4x4f *)obj->mField44, (Mat4x4f *)obj->mField48);
    }
    return obj;
}

struct Axis1BBF28
{
    f32 prev;
    f32 cur;
    f32 delta;
};

struct Pad1BBF28
{
    int mField00;           // 0x00
    int mFlags04;           // 0x04
    int mField08;           // 0x08
    f32 mRepeatDelay0C;     // 0x0C
    f32 mRepeatTimer10;     // 0x10
    int mPrevButtons14;     // 0x14
    int mButtons18;         // 0x18
    int mPressed1C;         // 0x1C
    int mRepeat20;          // 0x20
    int mHistOr24;          // 0x24
    int mReleased28;        // 0x28
    f32 mArr2C[12];         // 0x2C
    Axis1BBF28 mAxes5C[2][2]; // 0x5C
    u8 mBytes8C[2][2];      // 0x8C
    u32 mHistIdx90;         // 0x90
    int mHist94[6];         // 0x94
    f32 mTimerAC;           // 0xAC
};

void func_001BBF28(Pad1BBF28 *arg0, int arg1, f32 *arg2, u8 *arg3, int arg4, f32 *arg5, f32 fparg0)
{
    if (arg0->mFlags04 & 1)
    {
        return;
    }
    arg0->mField00 = arg1;
    if (arg2 != 0)
    {
        int k = 0;
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                arg0->mAxes5C[i][j].prev = arg0->mAxes5C[i][j].cur;
                arg0->mAxes5C[i][j].cur = arg2[k++];
                arg0->mAxes5C[i][j].delta = arg0->mAxes5C[i][j].cur - arg0->mAxes5C[i][j].prev;
            }
        }
    }
    if (arg3 != 0)
    {
        int k = 0;
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                arg0->mBytes8C[i][j] = arg3[k++];
            }
        }
    }
    if (arg0->mAxes5C[0][0].cur > 0.5f)
    {
        arg4 |= 0x20000000;
    }
    if (arg0->mAxes5C[0][0].cur < -0.5f)
    {
        arg4 |= 0x80000000;
    }
    if (arg0->mAxes5C[0][1].cur < -0.5f)
    {
        arg4 |= 0x40000000;
    }
    if (arg0->mAxes5C[0][1].cur > 0.5f)
    {
        arg4 |= 0x10000000;
    }
    int prev = arg0->mButtons18;
    int pressed = arg4 & ~prev;
    arg0->mReleased28 = prev & ~arg4;
    arg0->mPrevButtons14 = prev;
    arg0->mPressed1C = pressed;
    arg0->mRepeat20 = pressed;
    arg0->mButtons18 = arg4;
    arg0->mHist94[arg0->mHistIdx90] = pressed;
    arg0->mHistIdx90 = (arg0->mHistIdx90 + 1) % 6U;
    int hist = 0;
    for (u32 i = 0; i < 6; i++)
    {
        hist |= arg0->mHist94[i];
    }
    arg0->mHistOr24 = hist;
    if (arg5 != 0)
    {
        for (int i = 0; i < 12; i++)
        {
            arg0->mArr2C[i] = arg5[i];
        }
    }
    if (arg0->mPrevButtons14 == arg4)
    {
        arg0->mRepeatTimer10 -= fparg0;
        if (arg0->mRepeatTimer10 < 0.0f)
        {
            arg0->mRepeat20 = arg0->mButtons18;
            arg0->mRepeatTimer10 = arg0->mRepeatDelay0C;
        }
    }
    else
    {
        arg0->mRepeatTimer10 = 2.0f * arg0->mRepeatDelay0C;
    }
    arg0->mTimerAC -= fparg0;
    if (arg0->mTimerAC < 0.0f)
    {
        arg0->mTimerAC = 0.0f;
    }
}

#ifdef NON_MATCHING
// 38/59 diffs: loop pointer hoisting (mAxes5C base) and float regalloc
void func_001BC1C0(Pad1BBF28 *arg0)
{
    int k;
    arg0->mRepeatDelay0C = 4.0f / 30.0f;
    u32 i;
    f32 *p;
    i = 0;
    do { arg0->mRepeatTimer10 = 8.0f / 30.0f; } while (0);
    arg0->mPrevButtons14 = arg0->mFlags04 = 0;
    arg0->mPressed1C = arg0->mButtons18 = 0;
    arg0->mHistOr24 = arg0->mRepeat20 = 0;
    do { *(int *)((char *)arg0 + 0xB4) = 0; } while (0);
    if (!(i > 5))
    {
        do {
            arg0->mHist94[i] = 0;
            i += 1;
        } while (!(i > 5));
    }
    arg0->mHistIdx90 = 0;
    for (s32 i = 0xB; i >= 0; i--)
    {
        arg0->mArr2C[i] = 0.0f;
    }
    for (int i = 0; !(i > 1); i++)
    {
        for (int j = 0; j < 2; j++)
        {
            p = &arg0->mAxes5C[i][j].prev;
            k = 2;
            if (0 <= k)
            {
                do { } while (0);
                do {
                    p[k] = 0.0f;
                    k -= (((1)));
                } while (k >= 0);
            }
        }
    }
    arg0->mTimerAC = 0.0f;
    *(int *)((char *)arg0 + 0xB0) = 0;
}
#endif

int CreateAssetTable1BEB60(int);
void *func_001BE268(int, int *);
void func_001BF288(u32 *);
void AddKeyedBlock1BDEB0(int, int, void *, int);
void MemFree1BD978(void *);
int func_001BE460(int, int);
int SaveAssetTable1BF0C0(int, int);

void func_001B9468(int arg0, int arg1, const char *arg2, const char *arg3)
{
    char sp0[0x400];
    int sp400;
    int temp_v0 = CreateAssetTable1BEB60(8);
    if (temp_v0 != 0)
    {
        int **var_s1 = (int **)(arg0 + 0xC);
        int var_s2 = 0;
        do
        {
            if (*var_s1 != 0)
            {
                do { **var_s1 = var_s2; } while (0);
                void *v0_3 = func_001BE268((int)*var_s1, &sp400);
                if (v0_3 != 0)
                {
                    if (arg1 != 0)
                    {
                        func_001BF288((u32 *)v0_3);
                    }
                    AddKeyedBlock1BDEB0(temp_v0, var_s2, v0_3, sp400);
                    MemFree1BD978(v0_3);
                }
            }
            var_s2++;
            var_s1++;
        } while (var_s2 < 0x11);
        strcpy(sp0, arg2);
        StrCat151D70(sp0, arg3);
        if (arg1 != 0)
        {
            func_001BE460(temp_v0, (int)sp0);
        }
        else
        {
            SaveAssetTable1BF0C0(temp_v0, (int)sp0);
        }
        ((AssetTable1BEC48 *)temp_v0)->Destroy1BEC48();
    }
}

struct SjisRange1BAE08
{
    u16 base;
    u16 offset;
};

extern SjisRange1BAE08 data_0027B4D0[];
extern u16 data_0027B4E0[];

void func_001BAE08(u8 *arg0, s8 *arg1)
{
    int a5 = 0x30;
    while (*arg0 != 0)
    {
        int v1 = 0;
        u8 a2 = *arg0++;
        if ((u32)(a2 - 0x20) < 0x10U)
        {
            v1 = 1;
        }
        else if ((u32)(a2 - 0x30) < 0xAU)
        {
            a5 = 0;
        }
        else if ((u32)(a2 - 0x3A) < 7U)
        {
            v1 = 0xB;
        }
        else if ((u32)(a2 - 0x41) < 0x1AU)
        {
            a5 = 1;
        }
        else if ((u32)(a2 - 0x5B) < 6U)
        {
            v1 = 0x25;
        }
        else if ((u32)(a2 - 0x61) < 0x1AU)
        {
            a5 = 2;
        }
        else
        {
            v1 = 0x3F;
            if ((u32)(a2 - 0x7B) >= 4U)
            {
                v1 = 1;
                a2 = 0x20;
            }
        }
        int sjis;
        if (v1 != 0)
        {
            sjis = (&data_0027B4E0[a2])[-(v1 + 0x1F)];
        }
        else
        {
            sjis = data_0027B4D0[a5].base + a2 - data_0027B4D0[a5].offset;
        }
        *arg1++ = (s8)((u32)sjis >> 8);
        *arg1++ = (s8)sjis;
    }
    arg1[0] = 0;
    arg1[1] = 0;
}

int SplitDevicePrefix1BBEB0(s8 *arg0, u8 *arg1)
{
    int a3 = 0;
    s8 *v1 = arg0;
    while (*v1 != 0 && *v1 != ':')
    {
        v1++;
    }
    if (*v1 == ':')
    {
        do
        {
            *arg1++ = (u8)*arg0++;
        } while (*arg0 != ':');
        arg1[0] = (u8)*arg0;
        a3 = 1;
        arg1[1] = 0;
    }
    return a3;
}

struct UnkEntry1B9278
{
    Mat4x4f m0;
    Vec4f m40;
};

#ifdef NON_MATCHING
void func_001B9278(void *arg0Void, UnkEntry1B9278 *arg1)
{
    char *arg0 = (char *)arg0Void;
    *(u16 *)(arg0 + 2) = (*(u16 *)(arg0 + 2)) + 1;
    UnkEntry1B9278 *v0 = (UnkEntry1B9278 *)(arg0 + (*(u16 *)(arg0 + 2)) * 0x50 + 0x10);
    *v0 = *arg1;
}
#endif

void *AllocWithCount1B91F8(int arg0)
{
    void *v0 = func_001BD558((arg0 - 1) * 0x50 + 0x60, 4);
    if (v0 != 0)
    {
        *(s16 *)((char *)v0 + 0) = (s16)arg0;
        *(s16 *)((char *)v0 + 2) = 0;
    }
    return v0;
}

extern "C" f32 fmodf(f32, f32);

struct UnkObj1B8D38
{
    UnkObj1B6F00 *mObj00;
    AnimClip1B7 *mClip04;
    int mDone08;
    f32 mMaxLoops0C;
    f32 mRate10;
    char pad14[0x08];
    f32 mLoops1C;
    f32 mTime20;
};

int func_001B8D38(UnkObj1B8D38 *arg0, f32 dt)
{
    u8 done;
    f32 t;
    done = 0;
    f32 dur;
    if (0 == (arg0->mDone08 & 1))
    {
        dur = arg0->mClip04->GetDuration44_40();
        f32 step = dt * 4800.0f;
        t = arg0->mTime20 + arg0->mRate10 * step;
        arg0->mTime20 = t;
        if (dur <= t)
        {
            arg0->mTime20 = 0.0f;
            arg0->mLoops1C += 1.0f;
            arg0->mObj00->ClearBuffer1B6F00();
        }
        if ((arg0->mMaxLoops0C) == 0.0f)
        {
            done = 1;
            arg0->mTime20 = (dur != 0.0f) ? fmodf(arg0->mTime20, dur) : 0.0f;
        }
        else if ((arg0->mMaxLoops0C) <= arg0->mLoops1C)
        {
            arg0->mDone08 = done = 1;
            arg0->mTime20 = dur;
        }
    }
    return done;
}

typedef int s128 __attribute__((mode(TI)));

void CopyElem1B92C8(s128 *arg0, s128 *arg1)
{
    struct S80 { s128 d[5]; };
    *(S80 *)arg0 = *(S80 *)arg1;
}

void ArrayFindWith1BB410(UnkObj1BB3E0 *arg0, int (*arg1)(void *, void *), void *arg2)
{
    for (int i = 0; i < arg0->mField8; i++)
    {
        void *item = ({
            void *r;
            if (i < 0 || i >= arg0->mField8) r = 0;
            else r = (void *)(arg0->mFieldC + i * arg0->mField0);
            r;
        });
        if (item != 0 && arg1(item, arg2) == 0)
        {
            break;
        }
    }
}

int IsSpavHeader1B9588(const char *arg0)
{
    if (arg0[0] == 's')
    {
        if (arg0[1] == 'p')
        {
            if (arg0[2] == 'a')
            {
                if (arg0[3] == 'v')
                    return 1;
            }
        }
    }
    return 0;
}

struct Quat1B90D0 { f32 x, y, z, w; };

extern "C" {
void *func_001BF138__FPii(void *, int);
void *AssetTableGetData1BEAD8__FP16AssetTable1BEAD8iPiT2(void *, int, int, int);
int GetCount08__16AssetTable1BEAD0(void *);
}

struct RingQueue1BDB20;
extern "C" int RingPop1BDB20__FP15RingQueue1BDB20Pv(RingQueue1BDB20 *, void *);

struct UnkMsg1B8FD0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
};

struct UnkSub1B8FD0
{
    int s0;
    int s4;
    int s8;
    int sC;
    f32 s10;
    f32 s14;
    f32 s18;
    int s1C;
    f32 s20;
    int s24;
};

struct UnkObj1B8FD0
{
    int mField00;
    int mField04;
    int mField08;
    UnkSub1B8FD0 mSub0C;
    RingQueue1BDB20 *mField34;
    UnkObj1B6F58 *mField38;
    UnkObj1B6F58 *mField3C;
};

struct UnkTex1BA7A8
{
    char pad00[6];
    u16 mW06;
    u16 mH08;
};

struct FontPageUV1BA7A8
{
    f32 u0, v0;
    f32 u1, v1;
    f32 u2, v2;
    f32 u3, v3;
    f32 u4, v4;
    f32 u5, v5;
};

struct FontPage1BA7A8
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
    f32 mUw1C;
    f32 mVh20;
    FontPageUV1BA7A8 *mUV24;
    char pad28[8];
    FontPageUV1BA7A8 mEntries30[256];
};

void *func_001BD558(int, int); // 0x001BD558

FontPage1BA7A8 *FontPageCreate1BA7A8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    FontPage1BA7A8 *page = (FontPage1BA7A8 *)func_001BD558(0x3030, 4);
    if (page != 0)
    {
        UnkTex1BA7A8 *tex = (UnkTex1BA7A8 *)arg1;
        page->mField00 = arg0;
        page->mField04 = arg2;
        page->mField0C = arg5;
        page->mField08 = arg1;
        page->mField10 = arg6;
        page->mField14 = arg3;
        page->mField18 = arg4;
        page->mUw1C = (f32)(u32)arg3 / (f32)tex->mW06;
        page->mVh20 = (f32)(u32)arg4 / (f32)tex->mH08;
        page->mUV24 = page->mEntries30;
        int cols = (u32)tex->mW06 / (u32)arg3;
        for (int i = 0; i < 0x100; i++)
        {
            u8 ch = ((u8 *)arg6)[i];
            int col = ch % cols;
            int row = ch / cols;
            page->mUV24[i].u0 = page->mUw1C * (f32)col;
            page->mUV24[i].v0 = page->mVh20 * (f32)row;
            page->mUV24[i].u1 = page->mUV24[i].u0;
            page->mUV24[i].v1 = page->mUV24[i].v0 + page->mVh20;
            page->mUV24[i].u2 = page->mUV24[i].u0 + page->mUw1C;
            page->mUV24[i].v2 = page->mUV24[i].v0;
            page->mUV24[i].u3 = page->mUV24[i].u0;
            page->mUV24[i].v3 = page->mUV24[i].v0 + page->mVh20;
            page->mUV24[i].u4 = page->mUV24[i].u0 + page->mUw1C;
            page->mUV24[i].v4 = page->mUV24[i].v0 + page->mVh20;
            page->mUV24[i].u5 = page->mUV24[i].u0 + page->mUw1C;
            page->mUV24[i].v5 = page->mUV24[i].v0;
        }
    }
    return page;
}

// Copies everything but the buffer pointer, then the contents of the buffer.
void CopyAnimState1B8C48(UnkObj1B8BF0 *dst, UnkObj1B8BF0 *src)
{
    UnkObj1B6F00 *buf = dst->mSub00;
    *dst = *src;
    dst->mSub00 = buf;
    ActionMemcpy1B6F30((UnkObj1B6F58 *)buf, (UnkObj1B6F58 *)src->mSub00);
}

#ifdef NON_MATCHING
// 0x001BBBE8: 4/26 diffs — lui ordering on data_0027B538/5B8/638/52C.
void func_001BBBE8()
{
    if (!data_0027B530)
    {
        data_0027B528 = 0;
        data_0027B530 = MemAlloc1BD958(0x50);
        if (data_0027B530)
        {
            data_0027B538[0] = 0;
            data_0027B638[0] = data_0027B5B8[0] = 0;
            data_0027B52C = 0xA;
        }
    }
}
#endif

void HashTableInsert1B99C8(int arg0, int arg1, void *arg2)
{
    Table1B9978 *t = (Table1B9978 *)arg0;
    unsigned int idx = (unsigned int)arg1 % t->mSize;
    Node1B9978 *n = t->mBuckets[idx];
    while (n != NULL)
    {
        if (n->mKey == (unsigned int)arg1)
        {
            n->mValue = (int)arg2;
            return;
        }
        n = n->mNext;
    }
    Node1B9978 *node = (Node1B9978 *)MemAlloc1BD958(0xC);
    int failed = node == NULL;
    if (!failed)
    {
        node->mKey = (unsigned int)arg1;
        node->mValue = (int)arg2;
        node->mNext = NULL;
    }
    if (node != NULL)
    {
        node->mNext = t->mBuckets[idx];
        t->mBuckets[idx] = node;
    }
}

int func_001BB778(const char *arg0)
{
    int ret = 0;
    if (data_0027B530 != NULL)
    {
        char *buf = (char *)MemAlloc1BD958(strlen(arg0) + 1);
        if (buf != NULL)
        {
            strcpy(buf, arg0);
            strlwr(buf);
            for (int i = 0; i < data_0027B528; i++)
            {
                if (strcmp(((Entry27B530 *)data_0027B530)[i].mKey, buf) == 0)
                {
                    ret = 1;
                    data_0027B528--;
                    MemFree1BD978(((Entry27B530 *)data_0027B530)[i].mKey);
                    MemFree1BD978(((Entry27B530 *)data_0027B530)[i].mVal);
                    ((Entry27B530 *)data_0027B530)[i] = ((Entry27B530 *)data_0027B530)[data_0027B528];
                    break;
                }
            }
            MemFree1BD978(buf);
        }
    }
    return ret;
}

extern "C" int *func_001BE588__FPUii(int, int);

void func_001B95F0(char *arg0, void *arg1)
{
    struct Obj { int a; int b; void *table; int *arr[1]; };
    Obj *o = (Obj *)arg0;
    o->table = func_001BF138__FPii(arg1, 1);
    for (int i = 0; i < GetCount08__16AssetTable1BEAD0(o->table); i++)
    {
        int *v = (int *)func_001BF138__FPii(AssetTableGetData1BEAD8__FP16AssetTable1BEAD8iPiT2(o->table, i, 0, 0), 0);
        if (v != 0)
            o->arr[*v] = v;
    }
}

void func_001B9690(char *arg0, int arg1)
{
    struct Obj { int a; int b; void *table; int *arr[1]; };
    Obj *o = (Obj *)arg0;
    o->table = func_001BE588__FPUii(arg1, 1);
    for (int i = 0; i < GetCount08__16AssetTable1BEAD0(o->table); i++)
    {
        int *v = func_001BE588__FPUii((int)AssetTableGetData1BEAD8__FP16AssetTable1BEAD8iPiT2(o->table, i, 0, 0), 0);
        if (v != 0)
            o->arr[*v] = v;
    }
}

struct Parts1B8A38
{
    UnkObj1B6F58 *mItem00;
    int mData04[9];
};

struct UnkObj1B8A38
{
    int mField00;
    int mField04;
    f32 mField08;
    Parts1B8A38 mParts0C;
    int *mQueue34;
    UnkObj1B6F58 *mItem38;
    UnkObj1B6F58 *mItem3C;
};

extern "C" void RingPush1BDB20__FP15RingQueue1BDB20Pv(RingQueue1BDB20 *, void *);

// Copies an object over another of the same kind, with what its queue holds.
void CopyObjectWithQueue1B8A38(void *arg0, void *arg1)
{
    ((UnkObj1B8A38 *)arg0)->mField00 = ((UnkObj1B8A38 *)arg1)->mField00;
    ((UnkObj1B8A38 *)arg0)->mField08 = ((UnkObj1B8A38 *)arg1)->mField08;
    func_001B6BE0(((UnkObj1B8A38 *)arg0)->mItem38, ((UnkObj1B8A38 *)arg1)->mItem38);
    func_001B6BE0(((UnkObj1B8A38 *)arg0)->mItem3C, ((UnkObj1B8A38 *)arg1)->mItem3C);
    func_001B6BE0(((UnkObj1B8A38 *)arg0)->mParts0C.mItem00, ((UnkObj1B8A38 *)arg1)->mParts0C.mItem00);
    while (*((UnkObj1B8A38 *)arg1)->mQueue34 != 0)
    {
        Parts1B8A38 item;
        if (RingPop1BDB20__FP15RingQueue1BDB20Pv((RingQueue1BDB20 *)((UnkObj1B8A38 *)arg1)->mQueue34, &item) != 0)
        {
            item.mItem00 = ((UnkObj1B8A38 *)arg0)->mParts0C.mItem00;
            RingPush1BDB20__FP15RingQueue1BDB20Pv((RingQueue1BDB20 *)((UnkObj1B8A38 *)arg0)->mQueue34, &item);
        }
    }
    UnkObj1B6F58 *item = ((UnkObj1B8A38 *)arg0)->mParts0C.mItem00;
    ((UnkObj1B8A38 *)arg0)->mParts0C = ((UnkObj1B8A38 *)arg1)->mParts0C;
    ((UnkObj1B8A38 *)arg0)->mParts0C.mItem00 = item;
}

// What the queue of a stream holds: the arguments of 0x001B8E50.
struct UnkItem1B8FD0
{
    int mField00;
    int mField04;
    int mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    int mField18;
    int mField1C;
    int mField20;
};

static inline void Start1B8FD0(UnkObj1B8E50 *arg0, int arg1, int arg2, f32 arg4, f32 arg5, f32 arg6, int arg3)
{
    func_001B6BE0(arg0->mPtr38, arg0->mPtr3C);
    ActionMemcpy1B6F30(arg0->mPtr38, arg0->mPtr3C);
    f32 eps = 1e-5f;
    UnkObj1B8BA0 *s = &arg0->mSub0C;
    s->mField04 = arg1;
    do {
        s->mField0C = arg4;
        s->mField10 = arg5;
        s->mField14 = arg6;
        s->mField18 = arg3;
        s->mField20 = eps;
        s->mField24 = 0;
    } while (0);
    s->mField08 = arg2;
    s->mField1C = 0;
    s->mField00->ClearBuffer1B6F00();
    do
    {
        arg0->mField08 = 0;
    } while (0);
    arg0->mFlags00 &= ~0xB;
    if (arg2 & 0x100)
        arg0->mFlags00 |= 4;
    else
        arg0->mFlags00 &= ~4;
}

#ifdef NON_MATCHING
// Starts the next item of the queue, if there is one.
// 0x001B8FD0: 6 of 63 differ: the game loads the three floats of the item in order, before the call; ours loads the first one after it.
void func_001B8FD0(UnkObj1B8E50 *arg0)
{
    UnkItem1B8FD0 item;
    if (RingPop1BDB20__FP15RingQueue1BDB20Pv(*(RingQueue1BDB20 **)((char *)arg0 + 0x34), &item) != 0)
        Start1B8FD0(arg0, item.mField04, item.mField08, item.mField0C, item.mField10, item.mField14, item.mField18);
}
#endif

void FreeEntries1BBC50()
{
    if (data_0027B530 != 0)
    {
        for (int i = 0; i < data_0027B528; i++)
        {
            MemFree1BD978(((void **)data_0027B530)[i * 2]);
            MemFree1BD978(((void **)data_0027B530)[i * 2 + 1]);
        }
        MemFree1BD978(data_0027B530);
        data_0027B530 = 0;
    }
    data_0027B52C = 0;
    data_0027B528 = 0;
}

// Appends an element, growing the array by 10 when it is full.
int ArrayAppend1BB250(int p, void *elem)
{
    int ok = 0;
    UnkArr1BB1B0 *arg0 = (UnkArr1BB1B0 *)p;
    if (arg0->mCount08 >= arg0->mCap04)
    {
        int newCap = arg0->mCap04 + 10;
        void *buf = func_001BD558(newCap * arg0->mElemSize00, 4);
        if (buf != 0)
        {
            if (arg0->mData0C != 0)
            {
                memcpy(buf, arg0->mData0C, arg0->mCount08 * arg0->mElemSize00);
                MemFree1BD978(arg0->mData0C);
            }
            arg0->mData0C = buf;
            arg0->mCap04 = newCap;
        }
    }
    if (arg0->mCount08 < arg0->mCap04)
    {
        memcpy((char *)arg0->mData0C + arg0->mCount08 * arg0->mElemSize00, elem, arg0->mElemSize00);
        ok = 1;
        arg0->mCount08++;
    }
    return ok;
}

extern "C" void func_001BDC18__FPUiUi(int); // 0x001BDC18

struct UnkFlags1B88B0
{
    u32 mBit0 : 1;
    u32 mBit1 : 1;
    u32 mBits2 : 3;
};

void func_001B88B0(char *arg0)
{
    do {
        do {
            func_001BDC18__FPUiUi(*(int *)(arg0 + 0x34));
            do {
                do {
                    int tmp3 = (*(int *)arg0 | 2);
                    do {
                        *(int *)arg0 = tmp3 & ~0x1C;
                    } while (0);
                } while (0);
            } while (0);
        } while (0);
    } while (0);
}

extern "C" {
f32 GetDuration44_40__11AnimClip1B7(int);
f32 GetStartTime40__11AnimClip1B7(int);
void ClearBuffer1B6F00__12UnkObj1B6F00(int);
f32 fmodf(f32, f32);
void func_001B6BE0__FP12UnkObj1B6F58T0(int, int);
void ActionMemcpy1B6F30__FP12UnkObj1B6F58T0(int, int);
void func_001B69B8__FP10Pose1B6830P11AnimClip1B7ff(int, int, f32, f32);
void func_001B6AD8__FP12UnkArr1B6AD8N20f(int, int, int, f32);
void func_001B6D30__FP14Skeleton1B7058P7Mat4x4fT1(int, int, int);
}

// What the queue of an AnimModel holds: the next animation to play.
struct UnkRequest1B8408
{
    int mField00;   // 0x00
    int mClip04;    // 0x04
    int mFlags08;   // 0x08
    f32 mLoops0C;   // 0x0C
    f32 mSpeed10;   // 0x10
    f32 mField14;   // 0x14
    int mField18;   // 0x18
};

// The animation being played.
struct UnkPlaying1B8408
{
    int mPose00;    // 0x00
    int mClip04;    // 0x04
    int mFlags08;   // 0x08: bit 0 once it has ended
    f32 mLoops0C;   // 0x0C: how many times to play it, 0 for no end
    f32 mSpeed10;   // 0x10
    f32 mField14;   // 0x14
    int mField18;   // 0x18
    f32 mPlayed1C;  // 0x1C
    f32 mTime20;    // 0x20
    f32 mLast24;    // 0x24

    void Start(int clip, int flags, f32 loops, f32 speed, f32 f14, int f18)
    {
        mClip04 = clip;
        mFlags08 = flags;
        mLoops0C = loops;
        mSpeed10 = speed;
        mField14 = f14;
        mField18 = f18;
        mPlayed1C = 0.0f;
        mTime20 = 0.00001f;
        mLast24 = 0.0f;
    }
};

struct UnkModel1B8408
{
    int mFlags00;             // 0x00
    f32 mRate04;              // 0x04
    f32 mBlend08;             // 0x08
    UnkPlaying1B8408 mPlay0C; // 0x0C
    int mQueue34;             // 0x34
    int mPose38;              // 0x38
    int mPose3C;              // 0x3C
    char pad40[4];
    int mMatrices44;          // 0x44
    int mMatrices48;          // 0x48
    void (*mCallback4C)(UnkModel1B8408 *, int, f32); // 0x4C
    int mArg50;               // 0x50
};

#ifdef NON_MATCHING
// 0x001B8408: 205 instructions against 207, 20 lines differ
static inline int HasFlag1B8408(UnkModel1B8408 *arg0, int flag)
{
    return (arg0->mFlags00 & flag) != 0;
}

static inline f32 Mod1B8408(f32 a, f32 b)
{
    return b != 0.0f ? fmodf(a, b) : 0.0f;
}

// Moves the animation on by dt; gives 1 at its end.
static inline int Advance1B8408(UnkPlaying1B8408 *play, f32 dt)
{
    int done = 0;
    if ((play->mFlags08 & 1) == 0)
    {
        f32 length = GetDuration44_40__11AnimClip1B7(play->mClip04);
        f32 step = dt * 4800.0f;
        play->mTime20 += play->mSpeed10 * step;
        if (play->mTime20 >= length)
        {
            play->mTime20 = 0.0f;
            play->mPlayed1C += 1.0f;
            ClearBuffer1B6F00__12UnkObj1B6F00(play->mPose00);
        }
        if (play->mLoops0C == 0.0f)
        {
            done = 1;
            play->mTime20 = length == 0.0f ? 0.0f : fmodf(play->mTime20, length);
        }
        else if (play->mPlayed1C >= play->mLoops0C)
        {
            done = 1;
            play->mTime20 = length;
            play->mFlags08 = done;
        }
    }
    return done;
}

// Updates a model's animation: moves it on, takes the next one from the queue at its end, and blends the pose.
void UpdateAnim1B8408(UnkModel1B8408 *arg0, f32 dt, f32 speed)
{
    UnkPlaying1B8408 *play = &arg0->mPlay0C;
    UnkRequest1B8408 next;
    f32 unused[2];
    if (Advance1B8408(play, speed * arg0->mRate04 * dt))
    {
        if (arg0->mFlags00 & 4)
            arg0->mFlags00 |= 8;
        else
            do { arg0->mFlags00 |= 1; } while (0);
    }
    if ((HasFlag1B8408(arg0, 1) || HasFlag1B8408(arg0, 2)) && RingPop1BDB20__FP15RingQueue1BDB20Pv((RingQueue1BDB20 *)arg0->mQueue34, &next))
    {
        int clip = next.mClip04;
        int flags = next.mFlags08;
        f32 loops = next.mLoops0C;
        f32 rate = next.mSpeed10;
        f32 f14 = next.mField14;
        int f18 = next.mField18;
        func_001B6BE0__FP12UnkObj1B6F58T0(arg0->mPose38, arg0->mPose3C);
        ActionMemcpy1B6F30__FP12UnkObj1B6F58T0(arg0->mPose38, arg0->mPose3C);
        play->Start(clip, flags, loops, rate, f14, f18);
        ClearBuffer1B6F00__12UnkObj1B6F00(arg0->mPlay0C.mPose00);
        arg0->mBlend08 = 0.0f;
        do {
            arg0->mFlags00 &= ~0xB;
            if (flags & 0x100)
                do { arg0->mFlags00 |= 4; } while (0);
            else
                arg0->mFlags00 &= ~4;
        } while (0);
    }
    arg0->mBlend08 = (arg0->mBlend08 + arg0->mPlay0C.mField14 * dt) <? 1.0f;
    if (arg0->mPlay0C.mLast24 != arg0->mPlay0C.mTime20)
    {
        if (arg0->mFlags00 & 0x20)
        {
            f32 now = play->mTime20 + GetStartTime40__11AnimClip1B7(play->mClip04);
            f32 last = play->mLast24 + GetStartTime40__11AnimClip1B7(play->mClip04);
            func_001B69B8__FP10Pose1B6830P11AnimClip1B7ff(arg0->mPlay0C.mPose00, arg0->mPlay0C.mClip04, now, last);
            if (arg0->mBlend08 < 1.0f)
                func_001B6AD8__FP12UnkArr1B6AD8N20f(arg0->mPose3C, arg0->mPose38, arg0->mPlay0C.mPose00, arg0->mBlend08);
            else
                func_001B6BE0__FP12UnkObj1B6F58T0(arg0->mPose3C, arg0->mPlay0C.mPose00);
        }
        else
        {
            f32 now = play->mTime20 + GetStartTime40__11AnimClip1B7(play->mClip04);
            f32 last = play->mLast24 + GetStartTime40__11AnimClip1B7(play->mClip04);
            func_001B69B8__FP10Pose1B6830P11AnimClip1B7ff(arg0->mPlay0C.mPose00, arg0->mPlay0C.mClip04, now, last);
            func_001B6BE0__FP12UnkObj1B6F58T0(arg0->mPose3C, arg0->mPlay0C.mPose00);
        }
        f32 passed = play->mTime20 - play->mLast24;
        play->mLast24 = play->mTime20;
        if (arg0->mCallback4C != 0)
            arg0->mCallback4C(arg0, arg0->mArg50, passed);
        func_001B6D30__FP14Skeleton1B7058P7Mat4x4fT1(arg0->mPose3C, arg0->mMatrices44, arg0->mMatrices48);
    }
}
#endif

extern "C" {
u32 GetCount62__12ModelData1B7(void *);
u8 GetCount60__12ModelData1B7(void *);
void *GetSelf__12ModelData1B7(void *);
int GetField64__12ModelData1B7(void *);
void *GetField3C__13AnimPlayer1B8(void *);
int GetField40__13AnimPlayer1B8(void *);
int SkelGetCount02_1B6958__FPvi(void *);
void Mat4x4Copy1B3900__FPvT0(void *, void *);
void func_001BA2E0(void);
void func_001BA388(void);
void func_001BA460(void);
void func_001BA510(void);
}

struct UnkBatch1B9D98
{
    char mMat00[0x40];
    u8 mKind40;
    int mBones44;
    int mField48;
    int mSpace4C;
    int mSpace50;
    int mSpace54;
    int mStep58;
    void (*mDraw5C)(void);
    u32 mCount60;
    u32 mPairs64;
    int mField68;
};

static inline void SetBatch1B9D98(UnkBatch1B9D98 *p, int a, int b, int c, int step, void (*draw)(void))
{
    p->mSpace4C = a;
    p->mSpace50 = b;
    p->mSpace54 = c;
    p->mStep58 = step;
    p->mDraw5C = draw;
}

// Makes the drawing data of a model for an animation: its matrix, its counts and the routine and sizes of its kind.
UnkBatch1B9D98 *CreateModelBatch1B9D98(void *model, void *anim)
{
    u32 count = GetCount62__12ModelData1B7(model);
    u32 pairs;
    switch ((u32)GetCount60__12ModelData1B7(model))
    {
    default:
        pairs = count;
        break;
    case 0:
        pairs = count;
        break;
    case 1:
        pairs = count;
        break;
    case 2:
        pairs = (count + 1) >> 1;
        break;
    case 3:
        pairs = (count + 1) >> 1;
        break;
    }
    UnkBatch1B9D98 *p = (UnkBatch1B9D98 *)func_001BD558(0x70, 4);
    if (p != 0)
    {
        Mat4x4Copy1B3900__FPvT0(p, GetSelf__12ModelData1B7(model));
        p->mKind40 = GetCount60__12ModelData1B7(model);
        p->mBones44 = SkelGetCount02_1B6958__FPvi(GetField3C__13AnimPlayer1B8(anim));
        p->mCount60 = count;
        p->mPairs64 = pairs;
        p->mField48 = GetField40__13AnimPlayer1B8(anim);
        p->mField68 = GetField64__12ModelData1B7(model);
        switch (p->mKind40)
        {
        case 0:
            SetBatch1B9D98(p, 0xFE, 0x7F, 0x7F, 4, func_001BA2E0);
            break;
        case 1:
            SetBatch1B9D98(p, 0xFC, 0x54, 0x7E, 6, func_001BA388);
            break;
        case 2:
            SetBatch1B9D98(p, 0xFF, 0xAA, 0xAA, 3, func_001BA460);
            break;
        case 3:
            SetBatch1B9D98(p, 0xFF, 0x66, 0x99, 5, func_001BA510);
            break;
        }
    }
    return p;
}

#define D8_CHCR_1B9F60 (*(volatile int *)0x1000D000)
#define D8_MADR_1B9F60 (*(volatile int *)0x1000D010)
#define D8_QWC_1B9F60 (*(volatile int *)0x1000D020)
#define D8_SADR_1B9F60 (*(volatile int *)0x1000D080)
#define D9_CHCR_1B9F60 (*(volatile int *)0x1000D400)
#define D9_MADR_1B9F60 (*(volatile int *)0x1000D410)
#define D9_QWC_1B9F60 (*(volatile int *)0x1000D420)
#define D9_SADR_1B9F60 (*(volatile int *)0x1000D480)

struct UnkStream1B9F60
{
    char pad00[0x4C];
    int mInQuads4C;
    int mChunk50;
    int mOutQuads54;
    int mItemQuads58;
    void (*mWork5C)(int, int);
    int mCount60;
    int mPad64;
    int mSource68;
};

#ifdef NON_MATCHING
// Works on a list of items in the scratchpad by chunks: while one chunk is worked on, the next one comes in and the last one goes out.
// NON_MATCHING: 16 of 223 instructions differ: D8_CHCR ($v1/$s0) and D9_CHCR ($a0/$s1) are swapped in the three nested wait loops (the game checks D9 inside D8 while keeping D8 in $v1/$s0).
void RunThroughScratchpad1B9F60(UnkStream1B9F60 *arg0, int target)
{
    int chunk = arg0->mChunk50;
    s32 inQuads = arg0->mInQuads4C;
    __typeof__(arg0->mOutQuads54) tmp1 = arg0->mOutQuads54;
    int next = 0x2000;
    int spare = 0x1000;
    int current = 0;
    int left = arg0->mCount60;
    do
    {
        do
        {
        } while (D8_CHCR_1B9F60 & 0x100);
    } while (0x100 & D9_CHCR_1B9F60);
    D8_MADR_1B9F60 = target;
    D9_MADR_1B9F60 = arg0->mSource68;
    D9_QWC_1B9F60 = inQuads;
    D9_SADR_1B9F60 = 0;
    D9_CHCR_1B9F60 = 0x100;
    asm("sync");
    left -= chunk;
    do
    {
    } while (0x100 & D9_CHCR_1B9F60);
    D9_QWC_1B9F60 = inQuads;
    D9_SADR_1B9F60 = 0x1000;
    D9_CHCR_1B9F60 = 0x100;
    asm("sync");
    arg0->mWork5C(0x70000000, chunk);
    left -= chunk;
    while (!(chunk >= left))
    {
        do
        {
            do
            {
            } while (0x100 & D8_CHCR_1B9F60);
        } while (D9_CHCR_1B9F60 & 0x100);
        D8_QWC_1B9F60 = (tmp1);
        D8_SADR_1B9F60 = current;
        D9_SADR_1B9F60 = next;
        D9_QWC_1B9F60 = inQuads;
        do
        {
            D9_CHCR_1B9F60 = 0x100;
        } while (0);
        D8_CHCR_1B9F60 = 0x100;
        asm("sync");
        left -= (chunk);
        int done = current;
        current = spare;
        spare = next;
        next = done;
        arg0->mWork5C(current | 0x70000000, chunk);
    }
    inQuads = (u32)(left * arg0->mItemQuads58) >> 1;
    do
    {
        do
        {
        } while (0x100 & D8_CHCR_1B9F60);
    } while (D9_CHCR_1B9F60 & 0x100);
    D8_QWC_1B9F60 = (tmp1);
    D8_SADR_1B9F60 = current;
    D9_SADR_1B9F60 = next;
    D9_QWC_1B9F60 = inQuads;
    D8_CHCR_1B9F60 = 0x100;
    D9_CHCR_1B9F60 = 0x100;
    asm("sync");
    current = spare;
    arg0->mWork5C(current | 0x70000000, chunk);
    D8_QWC_1B9F60 = (tmp1);
    D8_SADR_1B9F60 = current;
    D8_CHCR_1B9F60 = 0x100;
    asm("sync");
    arg0->mWork5C(next | 0x70000000, left);
    do
    {
    } while (D8_CHCR_1B9F60 & 0x100);
    D8_QWC_1B9F60 = left;
    D8_SADR_1B9F60 = next;
    D8_CHCR_1B9F60 = 0x100;
    asm("sync");
    do
    {
    } while (D8_CHCR_1B9F60 & 0x100);
}
#endif

static inline void *GetElem1BB348(DynArray1BB0D0 *arr, int idx)
{
    if (idx < 0 || idx >= arr->mCount08)
        return 0;
    return (char *)arr->mData0C + idx * arr->mStride00;
}

// Removes an element from a dynamic array by swapping the last element into its slot.
void ArrayRemoveAtSwapLast1BB348(void *arg0Void, int arg1)
{
    DynArray1BB0D0 *arg0 = (DynArray1BB0D0 *)arg0Void;
    if (arg1 != arg0->mCount08 - 1)
    {
        void *dst = GetElem1BB348(arg0, arg1);
        int stride = arg0->mStride00;
        void *src = GetElem1BB348(arg0, arg0->mCount08 - 1);
        memcpy(dst, src, stride);
    }
    arg0->mCount08--;
}

void *ArrayGetElement1BB098(void *arg0, int arg1)
{
    if (arg1 < 0)
        return 0;
    if (arg1 < *(int *)((char *)arg0 + 8))
        return *(char **)((char *)arg0 + 0xC) + arg1 * *(int *)arg0;
    for (int gone = 0; gone < 0; gone++) ;
    return 0;
}

struct UnkHashNode1B9A98
{
    UnkHashNode1B9A98 *mNext00;
    u32 mKey04;
};

struct UnkHash1B9A98
{
    u32 mBuckets00;
    UnkHashNode1B9A98 **mTable04;
};

extern "C" void func_001B9A98__Fii(void *arg0Void, u32 arg1)
{
    UnkHash1B9A98 *arg0 = (UnkHash1B9A98 *)arg0Void;
    UnkHashNode1B9A98 *prev = 0;
    u32 idx = arg1 % arg0->mBuckets00;
    UnkHashNode1B9A98 *cur = arg0->mTable04[idx];
    while (cur != 0)
    {
        if (cur->mKey04 == arg1)
        {
            if (prev != 0)
                prev->mNext00 = cur->mNext00;
            else
                arg0->mTable04[idx] = cur->mNext00;
            MemFree1BD978(cur);
            return;
        }
        prev = cur;
        cur = cur->mNext00;
    }
}

struct UnkKey1B8140
{
    Quat1B90D0 mRot00;
    Vec3f mPos10;
    u8 mField1C;
    u8 mField1D;
    u16 mField1E;
};

void SetKeyPosRot1B8140(UnkKey1B8140 *arg0, u8 arg1, u8 arg2, Vec3f *arg3, Quat1B90D0 *arg4)
{
    arg0->mField1D = arg1;
    arg0->mField1C = arg2;
    if (arg3)
    {
        Vec3f *p = &arg0->mPos10;
        p->x = arg3->x;
        p->y = arg3->y;
        p->z = arg3->z;
    }
    else
    {
        arg0->mPos10.Set(0.0f, 0.0f, 0.0f);
    }
    if (arg4)
    {
        arg0->mRot00.x = arg4->x;
        arg0->mRot00.y = arg4->y;
        arg0->mRot00.z = arg4->z;
        arg0->mRot00.w = arg4->w;
    }
    else
    {
        arg0->mRot00.x = 0.0f;
        arg0->mRot00.y = 0.0f;
        arg0->mRot00.z = 0.0f;
        arg0->mRot00.w = 1.0f;
    }
    arg0->mField1E = 0;
}

void func_001B90D0(UnkKey1B8140 *arg0, u8 arg1, u8 arg2, Vec3f *arg3, Quat1B90D0 *arg4)
{
    arg0->mField1D = arg1;
    arg0->mField1C = arg2;
    arg0->mField1E = 0;
    if (arg3)
    {
        Vec3f *p = &arg0->mPos10;
        p->x = arg3->x;
        p->y = arg3->y;
        p->z = arg3->z;
    }
    else
    {
        arg0->mPos10.Set(0.0f, 0.0f, 0.0f);
    }
    if (arg4)
    {
        arg0->mRot00.x = arg4->x;
        arg0->mRot00.y = arg4->y;
        arg0->mRot00.z = arg4->z;
        arg0->mRot00.w = arg4->w;
        do { } while (0);
    }
    else
    {
        arg0->mRot00.x = 0.0f;
        arg0->mRot00.y = 0.0f;
        arg0->mRot00.z = 0.0f;
        arg0->mRot00.w = 1.0f;
    }
}
