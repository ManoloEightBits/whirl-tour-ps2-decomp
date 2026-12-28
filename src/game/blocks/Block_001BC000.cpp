#include "common/types.h"
#include "common/libc.h"
#include "common/cpu_count.h"

// Functions of 0x001BC000..0x001BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFreeBlock1BD4A0();           // 0x001BD4A0
void MemFree1BD978(void *arg0); // 0x001BD978
void FlushCache(int);        // 0x00239BE0
void sceClose(int);        // 0x0023CCF8

void ActionMemFree1BC318(void *arg0)
{
    MemFree1BD978(arg0);
}

void ActionMemFree1BC490(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001BC4F8()
{
}

void func_001BC500()
{
}

void func_001BCE28()
{
}

int func_001BCEF8(int arg0)
{
    return arg0 + 4;
}

void func_001BD810()
{
}

void MemFree1BD978(void *arg0)
{
    MemFreeBlock1BD4A0();
}

void func_001BDA00()
{
}

void func_001BDCA0(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001BDEA8()
{
}

void MemCopy1BF600(void *dst, const void *src, unsigned int n)
{
    memcpy(dst, src, n);
}

int Return1_1BF620()
{
    return 1;
}

void ActionMemFree1BF668(void *arg0)
{
    MemFree1BD978(arg0);
}

void FileClose1BFFA0(int arg0)
{
    FlushCache(0);
    sceClose(arg0 - 1);
    FlushCache(0);
}

int Return0_1BFFD8()
{
    return 0;
}

int Return0_1BFFE0()
{
    return 0;
}

int Return0_1BFFE8()
{
    return 0;
}

void MemFree1BD978(void *);      // 0x001BD978
int ByteSwap32_1C13A8(unsigned int); // 0x001C13A8

// UnkObj1BD3E8 (0x001BD3E8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BD3E8
{
    char field_0x0[0x4];
    int mField4;         // 0x4

    int GetField4();     // 0x001BD3E8
};

int UnkObj1BD3E8::GetField4()
{
    return mField4;
}

// Heap1BD870 (0x001BD870..0x001BD8D8): no RTTI; its layout is the fields these methods use.
// The game's heap: a free-list allocator over one block (HeapInit1BD7D8 puts a free block at +0x1C and the size at +0xC;
// HeapAllocAligned1BD418 takes the first free block that fits, aligned to 1 << mAlignShift14, from mRover18 on).
// MemAllocAligned1BD558(size, alignShift) tries each heap of the list at data_0027B6CC and, when none has room, mallocs a new
// heap block (data_0027B6C4 is its size); MemAlloc1BD958 is alignShift 3 (8 bytes). Heap1BD7D8, Heap1BD850 and Heap1BD9F0 are the same object.
struct Heap1BD870
{
    char field_0x0[0x4];
    int mFlags;               // 0x4
    int mBase08;               // 0x8
    int mSize0C;               // 0xC
    int mUsed10;              // 0x10
    int mAlignShift14;              // 0x14

    void SetAlignShift14(int v); // 0x001BD870
    void SetFlagBit0();       // 0x001BD878
    void ClearFlagBit0();       // 0x001BD888
    void ClearFlagBit1();       // 0x001BD8A0
    void SetFlagBit1();       // 0x001BD8B8
    int GetBase08();           // 0x001BD8C8
    int GetUsed10();          // 0x001BD8D0
    int GetSize0C();           // 0x001BD8D8
};

void Heap1BD870::SetAlignShift14(int v)
{
    mAlignShift14 = v;
}

void Heap1BD870::SetFlagBit0()
{
    mFlags |= 1;
}

void Heap1BD870::ClearFlagBit0()
{
    mFlags &= 0xFFFFFFFE;
}

void Heap1BD870::ClearFlagBit1()
{
    mFlags &= 0xFFFFFFFD;
}

void Heap1BD870::SetFlagBit1()
{
    mFlags |= 2;
}

int Heap1BD870::GetBase08()
{
    return mBase08;
}

int Heap1BD870::GetUsed10()
{
    return mUsed10;
}

int Heap1BD870::GetSize0C()
{
    return mSize0C;
}

// Heap1BD9F0 (0x001BD9F0): no RTTI; its layout is the fields these methods use.
struct Heap1BD9F0
{
    char field_0x0[0x4];
    int mFlags;         // 0x4

    int TestFlagBit0();  // 0x001BD9F0
};

int Heap1BD9F0::TestFlagBit0()
{
    return mFlags & 1;
}

// UnkObj1BDCE8 (0x001BDCE8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BDCE8
{
    f32 mField0;        // 0x0
    f32 mField4;        // 0x4

    f32 JoinWholeAndFraction1BDCE8(); // 0x001BDCE8
};

f32 UnkObj1BDCE8::JoinWholeAndFraction1BDCE8()
{
    return mField0 + mField4;
}

// AssetTable1BEAD0 (0x001BEAD0): no RTTI; its layout is the fields these methods use.
struct AssetTable1BEAD0
{
    char field_0x0[0x8];
    int mCount08;         // 0x8

    int GetCount08();     // 0x001BEAD0
};

int AssetTable1BEAD0::GetCount08()
{
    return mCount08;
}

// AssetTable1BEC48 (0x001BEC48): no RTTI; its layout is the fields these methods use.
// AssetTable1BEAD0, AssetTable1BEAD8 and AssetTable1BEC48 are one object seen by three groups of functions: count at +8,
// entries (key, key, offset) at +0x1C, data base at +0x20. A tool for loaded files holds up to 17 of them (AssetBundle1B9).
struct AssetTable1BEC48
{
    char field_0x0[0x4];
    int mFlags;          // 0x4
    int mCount08;          // 0x8
    int mFieldC;          // 0xC
    int mField10;         // 0x10
    int mField14;         // 0x14
    char field_0x18[0x4];
    void *mEntries1C;       // 0x1C
    void *mBase20;       // 0x20
    void *mField24;       // 0x24

    void Destroy1BEC48();  // 0x001BEC48
};

void AssetTable1BEC48::Destroy1BEC48()
{
    int temp_v1;
    void *temp_a0;
    void *temp_a0_2;

    temp_v1 = mFlags;
    if (temp_v1 & 1)
    {
        if (temp_v1 & 2)
        {
            MemFree1BD978(mField24);
        }
    }
    else
    {
        temp_a0 = mBase20;
        if (temp_a0 != NULL)
        {
            MemFree1BD978(temp_a0);
        }
        temp_a0_2 = mEntries1C;
        if (temp_a0_2 != NULL)
        {
            MemFree1BD978(temp_a0_2);
        }
    }
    mBase20 = NULL;
    mField24 = NULL;
    mCount08 = 0;
    mFieldC = 0;
    mField10 = 0;
    mField14 = 0;
    mEntries1C = NULL;
    MemFree1BD978(this);
}

// UnkObj1BF4E8 (0x001BF4E8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BF4E8
{
    int mField0;         // 0x0
    int mField4;         // 0x4
    int mField8;         // 0x8

    void SwapHeaderBytes1BF4E8(); // 0x001BF4E8
};

void UnkObj1BF4E8::SwapHeaderBytes1BF4E8()
{
    mField0 = ByteSwap32_1C13A8(mField0);
    mField8 = ByteSwap32_1C13A8(mField8);
    mField4 = ByteSwap32_1C13A8(mField4);
}

// UnkObj1BF6C8 (0x001BF6C8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BF6C8
{
    char field_0x0[0x8];
    int mField8;                 // 0x8
    int mFieldC;                 // 0xC

    void Method1BF6C8(int arg1); // 0x001BF6C8
};

void UnkObj1BF6C8::Method1BF6C8(int arg1)
{
    int tmp;

    tmp = mField8 - mFieldC;
    if (tmp == arg1)
    {
        mField8 = tmp;
    }
}

// StreamReq1BFAD0 (0x001BFAD0..0x001BFAE8): no RTTI; its layout is the fields these methods use.
struct StreamReq1BFAD0
{
    char field_0x0[0x8];
    u32 mSize08;         // 0x8
    u32 mBytesDone0C;         // 0xC
    int mField10;        // 0x10

    int IsAllLoaded1BFAD0();  // 0x001BFAD0
    int GetField10();    // 0x001BFAE8
};

int StreamReq1BFAD0::IsAllLoaded1BFAD0()
{
    return (u32) mBytesDone0C >= (u32) mSize08;
}

int StreamReq1BFAD0::GetField10()
{
    return mField10;
}

// StreamReq1BFAF0 (0x001BFAF0..0x001BFB60): no RTTI; its layout is the fields these methods use.
// A read request that counts bytes: state 3 (set by AddBytes1BFB60 when mBytesDone0C reaches mSize08) is "complete";
// StreamReq1BFAD0 is the same object.
struct StreamReq1BFAF0
{
    int mState00;                 // 0x0
    char field_0x4[0x4];
    int mSize08;                 // 0x8
    int mBytesDone0C;                 // 0xC
    char field_0x10[0x4];
    int mBytesTotal14;                // 0x14

    int GetBytesDone0C();             // 0x001BFAF0
    int GetSize08();             // 0x001BFAF8
    void AddBytes1BFB60(int arg1); // 0x001BFB60
};

int StreamReq1BFAF0::GetBytesDone0C()
{
    return mBytesDone0C;
}

int StreamReq1BFAF0::GetSize08()
{
    return mSize08;
}

void StreamReq1BFAF0::AddBytes1BFB60(int arg1)
{
    int tmp;

    tmp = mBytesDone0C + arg1;
    mBytesDone0C = tmp;
    mBytesTotal14 += arg1;
    if (tmp == mSize08)
    {
        mState00 = 3;
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void *MemAlloc1BD958(int); // 0x001BD958
extern int data_0027B6BC;
extern int data_0027B6C4;

s8 *CreateCharTable1BC448()
{
    s8 *temp_v0;

    temp_v0 = (s8 *)MemAlloc1BD958(0x101);
    if (temp_v0 != NULL)
    {
        *temp_v0 = 0;
        memset(temp_v0 + 1, 0, 0x100);
    }
    return temp_v0;
}

void func_001BC9A8()
{
    func_001BCEF8(data_0027B6BC);
}

void func_001BCF08(int *arg0, int arg1)
{
    *arg0 = arg1;
}

void SetHeapSize1BD998(int arg0)
{
    data_0027B6C4 = arg0;
}

void func_001BDA08(int *arg0)
{
    int temp_v0;

    temp_v0 = data_0027B6C4 + 0x24;
    *arg0 = temp_v0;
    malloc(temp_v0);
}

int func_001BFAA8(int *arg0)
{
    return *arg0;
}

int func_001BFAB0(int *arg0)
{
    return *arg0 == 2;
}

int func_001BCF00(int *arg0)
{
    return *arg0;
}

void ListHolderDestroy1BD0C0(int);           // 0x001BD0C0
void ListInit1BD228(void *);        // 0x001BD228
void *func_001BE268(int, int *);   // 0x001BE268
int FileCreate1BFEE0(int);            // 0x001BFEE0
int ReadFileFlushed1C00F8(int, void *, int); // 0x001C00F8
extern int data_0027B6C0;

// For entries 1..256 of a byte table: bit 0 is copied to bit 1, and bit 2 is set when bit 0 is set and
// bit 1 was clear.
void UpdatePressedBits1BC4B0(u8 *table)
{
    u8 *p = table + 1;
    for (int i = 0; i < 256; i++)
    {
        u8 v = *p;
        int bit = v & 1;
        *p = bit | (bit * 2) | ((bit & ~((v >> 1) & 1)) * 4);
        p++;
    }
}

void DestroyTaskLists1BC960()
{
    ListHolderDestroy1BD0C0(data_0027B6BC);
    ListHolderDestroy1BD0C0(data_0027B6C0);
    data_0027B6BC = 0;
    data_0027B6C0 = 0;
}

struct ListHolder1BD038
{
    int mField00;       // 0x00
    int mList04[3];      // 0x04: set up by ListInit1BD228
};

// Allocates a ListHolder1BD038 and initializes it (as ListHolderInit1BD120).
ListHolder1BD038 *ListHolderNew1BD038()
{
    ListHolder1BD038 *obj = (ListHolder1BD038 *)MemAlloc1BD958(0x10);
    if (obj != 0)
    {
        obj->mField00 = 0;
        ListInit1BD228(&obj->mList04);
    }
    return obj;
}

void ListHolderInit1BD120(ListHolder1BD038 *obj)
{
    obj->mField00 = 0;
    ListInit1BD228(&obj->mList04);
}

int SaveAssetTable1BF0C0(int arg0, int arg1)
{
    int size;

    int obj = FileCreate1BFEE0(arg1);
    if (obj != 0)
    {
        void *data = func_001BE268(arg0, &size);
        if (data != 0)
        {
            ReadFileFlushed1C00F8(obj, data, size);
            MemFree1BD978(data);
        }
        FileClose1BFFA0(obj);
    }
    return 0;
}

void *MemAllocAligned1BD558(int size, int alignShift); // 0x001BD558

// The game's allocator: MemAllocAligned1BD558 with alignShift 3.
void *MemAlloc1BD958(int size)
{
    return MemAllocAligned1BD558(size, 3);
}

int IsState31BFAC0(int arg0)
{
    return *(int *)arg0 == 3;
}

struct UnkHdr1BE460
{
    u32 mField00;
    u32 mField04;
    u32 mField08;
    u32 mField0C;
    u32 mField10;
    u32 mField14;
};

int FileCreate1BFEE0(int);              // 0x001BFEE0
int ReadFileFlushed1C00F8(int, void *, int); // 0x001C00F8
void FileClose1BFFA0(int);             // 0x001BFFA0

int func_001BE460(int arg0, int arg1)
{
    int size;
    int obj = FileCreate1BFEE0(arg1);
    if (obj != 0)
    {
        UnkHdr1BE460 *hdr = (UnkHdr1BE460 *)func_001BE268(arg0, &size);
        if (hdr != 0)
        {
            int ver = hdr->mField04;
            int count = hdr->mField08;
            hdr->mField00 = ByteSwap32_1C13A8(hdr->mField00);
            hdr->mField04 = ByteSwap32_1C13A8(hdr->mField04);
            hdr->mField08 = ByteSwap32_1C13A8(hdr->mField08);
            hdr->mField0C = ByteSwap32_1C13A8(hdr->mField0C);
            hdr->mField10 = ByteSwap32_1C13A8(hdr->mField10);
            u32 *a = &hdr->mField14;
            if (ver > 0x10001)
            {
                hdr->mField14 = ByteSwap32_1C13A8(hdr->mField14);
                a = (u32 *)((u8 *)hdr + 0x18);
            }
            u32 *p = a;
            if (count > 0)
            {
                do
                {
                    count--;
                    p[0] = ByteSwap32_1C13A8(p[0]);
                    p[2] = ByteSwap32_1C13A8(p[2]);
                    p[1] = ByteSwap32_1C13A8(p[1]);
                    p += 3;
                } while (count != 0);
            }
            ReadFileFlushed1C00F8(obj, hdr, size);
            MemFree1BD978(hdr);
        }
        FileClose1BFFA0(obj);
    }
    return 0;
}

struct UnkEntry1BEAD8
{
    int mField00;
    int mField04;
    int mField08;
};

struct AssetTable1BEAD8
{
    char pad00[0x08];
    int mCount08;             // 0x08
    char pad0C[0x10];
    UnkEntry1BEAD8 *mArr1C;   // 0x1C
    int mBase20;              // 0x20
};

int AssetTableGetData1BEAD8(AssetTable1BEAD8 *arg0, int arg1, int *arg2, int *arg3)
{
    int ret;
    if (arg1 < 0 || arg1 >= arg0->mCount08)
        ret = 0;
    else
        ret = arg0->mBase20 + arg0->mArr1C[arg1].mField08;
    if (ret != 0)
    {
        if (arg2 != 0)
            *arg2 = arg0->mArr1C[arg1].mField00;
        if (arg3 != 0)
            *arg3 = arg0->mArr1C[arg1].mField04;
    }
    return ret;
}

extern int data_0027B6B8;
void func_001BC508(void *, f32); // 0x001BC508

void RunTasks1BCEA0(f32 arg0)
{
    void **node = *(void ***)func_001BCEF8(data_0027B6B8);
    void **next = (void **)*node;
    while (next != 0)
    {
        func_001BC508(node, arg0);
        node = next;
        next = (void **)*next;
    }
}

struct RingQueue1BDAE0
{
    int mCount00;
    void *mReadPtr04;
    int mWritePtr08;
    int mSize0C;
};

int RingPeek1BDAE0(RingQueue1BDAE0 *arg0, void *arg1)
{
    int ret = 0;
    if (arg0->mCount00 != 0)
    {
        memcpy(arg1, arg0->mReadPtr04, arg0->mSize0C);
        ret = 1;
    }
    return ret;
}

// Synthesized from m2c (0x001BC438)
struct UnkObj1BC438
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
    f32 mFieldB0; // 0xB0
    void Method1BC438(f32 a, f32 b);
};

void UnkObj1BC438::Method1BC438(f32 a, f32 b)
{
    mFieldAC = a;
    mFieldB0 = b;
}

void SubtractTime1BDD78(void *, f32); // 0x001BDD78

// A time kept as whole seconds and a fraction (the level clock counts down with SubtractTime1BDD78).
struct UnkObj1BDCF8
{
    f32 mWhole00;    // 0x00
    f32 mFraction04; // 0x04
};

void EndTask1BCAC0(int); // 0x001BCAC0

struct ListHolder1BD0C0
{
    char pad00[0x4];
    void **mHead04; // 0x04
};

void ListHolderDestroyNodes1BD078(void *arg0)
{
    ListHolder1BD0C0 *list = (ListHolder1BD0C0 *)arg0;
    void **cur = list->mHead04;
    void **next = (void **)*cur;
    if (next != 0)
    {
        do
        {
            EndTask1BCAC0((int)cur);
            cur = next;
            next = (void **)*next;
        } while (next != 0);
    }
}

void ListHolderDestroy1BD0C0(int arg0Int)
{
    ListHolder1BD0C0 *list = (ListHolder1BD0C0 *)arg0Int;
    void **cur = list->mHead04;
    void **next = (void **)*cur;
    if (next != 0)
    {
        do
        {
            EndTask1BCAC0((int)cur);
            cur = next;
            next = (void **)*next;
        } while (next != 0);
    }
    MemFree1BD978(list);
}

void AddTime1BDCF8(void *arg0, f32 dt)
{
    UnkObj1BDCF8 *obj = (UnkObj1BDCF8 *)arg0;
    f32 temp_f0;
    f32 temp_f0_2;

    if (dt >= 0.0f)
    {
        temp_f0 = obj->mFraction04 + dt;
        obj->mFraction04 = temp_f0;
        if (temp_f0 >= 1.0f)
        {
            do
            {
                temp_f0_2 = obj->mFraction04 - 1.0f;
                obj->mFraction04 = temp_f0_2;
                obj->mWhole00 = obj->mWhole00 + 1.0f;
            } while (temp_f0_2 >= 1.0f);
        }
    }
    else
    {
        SubtractTime1BDD78(arg0, fabsf(dt));
    }
}

struct UnkNode1BD3F0
{
    char pad00[0x4];
    UnkNode1BD3F0 *mField04; // 0x04
};

UnkNode1BD3F0 *FindListEnd1BD3F0(UnkNode1BD3F0 *arg0)
{
    if (arg0->mField04 != 0)
    {
        do
        {
            arg0 = arg0->mField04;
        } while (arg0->mField04 != 0);
    }
    return arg0;
}

struct ListNode1BD388
{
    ListNode1BD388 *mNext00; // 0x00
    ListNode1BD388 *mPrev04; // 0x04
};

void ListInsertBefore1BD388(ListNode1BD388 *arg0, ListNode1BD388 *arg1)
{
    arg0->mPrev04->mNext00 = arg1;
    arg1->mPrev04 = arg0->mPrev04;
    arg0->mPrev04 = arg1;
    arg1->mNext00 = arg0;
}

void PushFrontNode1BD3A8(ListNode1BD388 **arg0, ListNode1BD388 *arg1)
{
    (*arg0)->mPrev04 = arg1;
    arg1->mNext00 = *arg0;
    *arg0 = arg1;
    arg1->mPrev04 = (ListNode1BD388 *)arg0;
}

void HeapAllocAligned1BD418(void *, int, int); // 0x001BD418

struct Heap1BD850
{
    char pad00[0x14];
    int mAlignShift14; // 0x14
};

void HeapAlloc1BD850(Heap1BD850 *arg0, int arg1)
{
    HeapAllocAligned1BD418(arg0, arg1, arg0->mAlignShift14);
}

struct UnkObj1BDC18
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    char pad0C[0x8];
    int mField14; // 0x14
};

void RingReset1BDC18(UnkObj1BDC18 *arg0)
{
    int v = arg0->mField14;
    arg0->mField00 = 0;
    arg0->mField04 = v;
    arg0->mField08 = v;
}

struct UnkObj1BF5D8
{
    char pad00[0x08];
    int mField08; // 0x08
    int mField0C; // 0x0C
};

extern UnkObj1BF5D8 *data_0027B6D0;

void func_001BF5D8(int arg0)
{
    int tmp = data_0027B6D0->mField08 - data_0027B6D0->mField0C;
    if (tmp == arg0)
    {
        data_0027B6D0->mField08 = tmp;
    }
}

struct UnkObj1BDA88
{
    int mField00; // 0x00
    char pad04[0x04];
    u32 mField08; // 0x08
    int mField0C; // 0x0C
    char pad10[0x04];
    u32 mField14; // 0x14
    u32 mField18; // 0x18
};

int RingReadPrevious1BDA88(UnkObj1BDA88 *arg0, void *arg1)
{
    int ret = 0;
    if (arg0->mField00 != 0)
    {
        u32 p = arg0->mField08;
        int sz = arg0->mField0C;
        u32 src = p - sz;
        if (src < arg0->mField14)
            src = arg0->mField18 - sz;
        memcpy(arg1, (void *)src, sz);
        ret = 1;
    }
    return ret;
}

void SplitWholeAndFraction1BDE60(UnkObj1BDCF8 *arg0, f32 arg1)
{
    arg0->mWhole00 = 0.0f;
    arg0->mFraction04 = arg1;
    f32 hi = arg0->mWhole00;
    if (arg1 >= 1.0f)
    {
        do
        {
            arg1 -= 1.0f;
            hi += 1.0f;
        } while (arg1 >= 1.0f);
        arg0->mWhole00 = hi;
        arg0->mFraction04 = arg1;
    }
}

// 0x70000000 with 0x4000 bytes is the EE scratchpad: a bump allocator over it, 16-byte aligned (ScratchpadArena1BF688
// is the same object seen by ScratchpadArenaAlloc1BF688).
struct ScratchpadArena1BF628
{
    u32 mBase00; // 0x00
    u32 mSize04; // 0x04
    u32 mCur08;  // 0x08
    u32 mLastSize0C; // 0x0C
};

ScratchpadArena1BF628 *ScratchpadArenaNew1BF628()
{
    ScratchpadArena1BF628 *p = (ScratchpadArena1BF628 *)MemAlloc1BD958(0x10);
    if (p != 0)
    {
        p->mBase00 = 0x70000000;
        p->mCur08 = 0x70000000;
        p->mSize04 = 0x4000;
        p->mLastSize0C = 0;
    }
    return p;
}

struct UnkObj1BEB60
{
    int mArr00[10]; // 0x00..0x24
};

UnkObj1BEB60 *CreateAssetTable1BEB60(int arg0)
{
    UnkObj1BEB60 *p = (UnkObj1BEB60 *)MemAlloc1BD958(0x28);
    if (p != 0)
    {
        p->mArr00[6] = arg0;
        p->mArr00[0] = 0;
        p->mArr00[1] = 0;
        p->mArr00[2] = 0;
        p->mArr00[3] = 0;
        p->mArr00[4] = 0;
        p->mArr00[5] = 0;
        p->mArr00[7] = 0;
        p->mArr00[8] = 0;
        p->mArr00[9] = 0;
    }
    return p;
}

extern int data_0027B6B8;
void func_001BCF08(int *, int);   // 0x001BCF08
void ListRemove1BD360(void *);       // 0x001BD360
void MemFree1BD978(void *);       // 0x001BD978

struct UnkObj1BCAC0
{
    void *mField00;                    // 0x00
    int mField04;                      // 0x04
    void (*mRun08)(void *, int);       // 0x08
    void (*mCallback0C)(void *, int);  // 0x0C
    int mField10;                      // 0x10
    int mField14;                      // 0x14
    int mField18;                      // 0x18
    f32 mTime1C;                       // 0x1C: the last time step
    f32 mDelay20;                      // 0x20
    int mFlags24;                      // 0x24
    int mField28;                      // 0x28
    UnkObj1BCAC0 *mChildren2C;         // 0x2C
    char pad30[0x8];
    int mCycles38;                     // 0x38: what it and its children took
};

// Ends a task and its children.
void EndTask1BCAC0(int arg0Int)
{
    UnkObj1BCAC0 *arg0 = (UnkObj1BCAC0 *)arg0Int;
    if (arg0 == (UnkObj1BCAC0 *)func_001BCF00((int *)data_0027B6B8))
        func_001BCF08((int *)data_0027B6B8, 0);
    if (arg0->mField00 != 0 || arg0->mField04 != 0)
    {
        ListRemove1BD360(arg0);
        arg0->mField10 = 0;
    }
    if (arg0->mCallback0C != 0)
        do { arg0->mCallback0C(arg0, arg0->mField14); } while (0);
    UnkObj1BCAC0 *c = arg0->mChildren2C;
    UnkObj1BCAC0 *next = (UnkObj1BCAC0 *)c->mField00;
    if (next != 0)
    {
        do
        {
            EndTask1BCAC0((int)c);
            c = next;
            next = (UnkObj1BCAC0 *)next->mField00;
        } while (next != 0);
    }
    MemFree1BD978(arg0);
}

// A ring buffer of fixed-size elements: RingInit1BDCC0 sets count 0, read and write pointers at the start,
// capacity and element size; RingPop1BDB20 copies out the element at the read pointer and wraps it at the end;
// RingPeek1BDAE0 copies it without advancing. RingQueue1BDAE0 and RingQueue1BDCC0 are the same object.
struct RingQueue1BDB20
{
    int mCount00;   // 0x00
    u32 mReadPtr04; // 0x04
    int mWritePtr08;   // 0x08
    u32 mElemSize0C;// 0x0C
    int mCapacity10;   // 0x10
    u32 mStart14;   // 0x14
    u32 mEnd18;     // 0x18
};

int RingPop1BDB20(RingQueue1BDB20 *arg0, void *arg1)
{
    int ret = 0;
    if (arg0->mCount00 != 0)
    {
        memcpy(arg1, (void *)arg0->mReadPtr04, arg0->mElemSize0C);
        ret = 1;
    }
    if (ret != 0)
    {
        arg0->mCount00--;
        u32 next = arg0->mReadPtr04 + arg0->mElemSize0C;
        arg0->mReadPtr04 = next;
        if (next >= arg0->mEnd18)
            arg0->mReadPtr04 = arg0->mStart14;
    }
    return ret;
}

struct ListNode1BD228
{
    ListNode1BD228 *mNext00; // 0x00
    ListNode1BD228 *mPrev04; // 0x04
};

struct LinkedList1BD228
{
    ListNode1BD228 *mHead00;    // 0x00
    ListNode1BD228 *mTailNull04;    // 0x04
    ListNode1BD228 *mTailPred08; // 0x08
};

void ListInit1BD228(void *arg0)
{
    LinkedList1BD228 *list = (LinkedList1BD228 *)arg0;
    list->mHead00 = (ListNode1BD228 *)&list->mTailNull04;
    list->mTailPred08 = (ListNode1BD228 *)list;
    list->mTailNull04 = 0;
}

// Rounds mPos24 up to a multiple of 1 << mShift18.
struct UnkAlign1BF370
{
    char pad00[0x18];
    int mShift18;
    char pad1C[0x08];
    int mPos24;

    void AlignPos1BF370(); // 0x001BF370
};

// NON_MATCHING 2/12: rounds mPos24 up to a multiple of 1 << mShift18. The game loads the shift count into $v0 and ours
// into $a2 (the same instructions otherwise). Loading the position first, naming the shift, mask or pad, unsigned
// types and if/ternary/xor forms of the test did not change it.
#ifdef NON_MATCHING
void UnkAlign1BF370::AlignPos1BF370()
{
    int size = 1 << mShift18;
    int pos = mPos24;
    int pad = size - (pos & (size - 1));
    int add = (pad ^ size) == 0 ? 0 : pad;
    mPos24 = pos + add;
}
#endif

struct RingQueue1BDCC0
{
    int mCount00; // 0x00
    int mReadPtr04; // 0x04
    int mWritePtr08; // 0x08
    int mElemSize0C; // 0x0C
    int mCapacity10; // 0x10
    int mStart14; // 0x14
    int mEnd18; // 0x18
};

void RingInit1BDCC0(RingQueue1BDCC0 *arg0, int arg1, int arg2, int arg3)
{
    arg0->mCount00 = 0;
    arg0->mReadPtr04 = arg3;
    arg0->mWritePtr08 = arg3;
    arg0->mElemSize0C = arg2;
    arg0->mCapacity10 = arg1;
    arg0->mStart14 = arg3;
    arg0->mEnd18 = arg1 * arg2 + arg3;
}

struct UnkObj1BEAB0
{
    char pad00[0x0C];
    int mField0C; // 0x0C
    char pad10[0x04];
    int mField14; // 0x14
};

int GetAssetTableSize1BEAB0(UnkObj1BEAB0 *arg0)
{
    int a = arg0->mField0C * 0xC + 0x28;
    return arg0->mField14 + a;
}

struct ScratchpadArena1BF688
{
    int mBase00; // 0x00
    int mSize04; // 0x04
    int mCur08; // 0x08
    int mLastSize0C; // 0x0C
};

// 0x001BF688: takes arg1 bytes (rounded up to 16) from the arena, going back to its start when they do not fit, and
// returns them: the old mCur08 stays in $v0, which moves the sum to $v1 as in the game.
int ScratchpadArenaAlloc1BF688(ScratchpadArena1BF688 *arg0, int arg1)
{
    int temp_a2 = arg0->mBase00;
    int temp_a1 = ((unsigned)(arg1 + 0xF) >> 4) * 0x10;
    if ((unsigned)(arg0->mCur08 + temp_a1) >= (unsigned)(temp_a2 + arg0->mSize04))
    {
        arg0->mCur08 = temp_a2;
    }
    int p = arg0->mCur08;
    arg0->mLastSize0C = temp_a1;
    arg0->mCur08 = p + temp_a1;
    return p;
}

struct DynArray1BB128
{
    int mStride00; // 0x00
    int mCapacity04; // 0x04
    int mCount08; // 0x08
    void *mData0C; // 0x0C
};

void ArrayClear1BB128(int arg0)
{
    DynArray1BB128 *obj = (DynArray1BB128 *)arg0;
    if (obj->mData0C != 0)
    {
        MemFree1BD978(obj->mData0C);
        obj->mData0C = 0;
    }
    obj->mCount08 = 0;
    asm("");
    obj->mCapacity04 = 0;
}

extern int data_0027B6D4;
extern int data_0027B6D8;
void FileClose1BFFA0(int); // 0x001BFFA0

struct UnkObj1BFB00
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    char pad10[0x04];
    int mField14; // 0x14
    int mField18; // 0x18
};

void CloseFileRequest1BFB00(int arg0)
{
    UnkObj1BFB00 *obj = (UnkObj1BFB00 *)arg0;
    if (data_0027B6D8 == 0)
        FileClose1BFFA0(obj->mField04);
    data_0027B6D4 -= 1;
    obj->mField00 = 0;
    obj->mField04 = 0;
    obj->mField08 = 0;
    obj->mField0C = 0;
    obj->mField14 = 0;
    obj->mField18 = 0;
}

struct Heap1BD7D8
{
    int mField00; // 0x00
    int mField04; // 0x04
    Heap1BD7D8 *mBase08; // 0x08
    int mSize0C; // 0x0C
    int mUsed10; // 0x10
    int mAlignShift14; // 0x14
    int mRover18; // 0x18
    int mFirstFree1C; // 0x1C
    int mFirstFreeSize20; // 0x20
};

void *HeapInit1BD7D8(void *arg0, int arg1)
{
    Heap1BD7D8 *obj = (Heap1BD7D8 *)arg0;
    int first = (int)&obj->mFirstFree1C;
    obj->mField00 = 0;
    obj->mField04 = 0;
    obj->mBase08 = obj;
    obj->mSize0C = arg1;
    obj->mUsed10 = 0;
    obj->mAlignShift14 = 3;
    obj->mRover18 = first;
    obj->mFirstFree1C = first;
    obj->mFirstFreeSize20 = arg1 - 0x24;
    return arg0;
}

struct LNode1BD260
{
    LNode1BD260 *mNext;  // 0x00
    LNode1BD260 **mPrev; // 0x04
};

void ListAddHead1BD260(LNode1BD260 **head, LNode1BD260 *n)
{
    do {
    n->mNext = *head;
    n->mPrev = head;
    (*head)->mPrev = (LNode1BD260 **)n;
    *head = n;
    } while (0);
}

void ListAddTail1BD240(int arg0, LNode1BD260 *n)
{
    do {
    n->mPrev = *(LNode1BD260 ***)(arg0 + 8);
    n->mNext = (LNode1BD260 *)(arg0 + 4);
    **(LNode1BD260 ***)(arg0 + 8) = n;
    *(LNode1BD260 **)(arg0 + 8) = n;
    } while (0);
}

int GetRemaining183580(int *arg0)
{
    unsigned b = arg0[9];
    unsigned a = arg0[3];
    if (b >= a)
        return 0;
    return a - b;
}

struct Link1BCB80
{
    Link1BCB80 *mNext;
    char pad04[0x20];
    unsigned mField24;
};
struct Obj1BCB80
{
    char pad00[0x2C];
    Link1BCB80 *mField2C;
};
void AddFlagsToList1BCB80(Obj1BCB80 *arg0, unsigned arg1)
{
    Link1BCB80 *p = arg0->mField2C;
    Link1BCB80 *n = p->mNext;
    if (n != 0) {
        do {
            p->mField24 = p->mField24 | arg1;
            p = n;
            n = n->mNext;
        } while (n != 0);
    }
}
void SlashesToBackslashes1BBDA0(char *arg0)
{
    while (*arg0 != 0) {
        if (*arg0 == 0x2F)
            *arg0 = 0x5C;
        arg0++;
    }
}

void UnlinkNode1BD360(void *); // 0x001BD360
void InsertTaskSorted1BCFD0(int, void *);
extern int data_0027B6B8;
struct Obj1BCCA0
{
    char pad00[0x10];
    int mField10;
};
void ActivateTask1BCCA0(Obj1BCCA0 *arg0)
{
    if (arg0->mField10 != 0)
    {
        UnlinkNode1BD360(arg0);
        arg0->mField10 = 0;
    }
    InsertTaskSorted1BCFD0(data_0027B6B8, arg0);
}

extern int data_0027B6B8;
void CreateTaskLists1BCE30()
{
    if (data_0027B6BC == 0)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (data_0027B6C0 == 0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
}

struct UnkNode1BD360
{
    UnkNode1BD360 *mNext;
    UnkNode1BD360 **mPrev;
};
void UnlinkNode1BD360(void *arg0)
{
    UnkNode1BD360 *n = (UnkNode1BD360 *)arg0;
    UnkNode1BD360 **prev = n->mPrev;
    do { *prev = n->mNext; } while (0);
    n->mNext->mPrev = n->mPrev;
    do { n->mNext = 0; } while (0);
    n->mPrev = 0;
}

struct UnkObj1BD7D8
{
    int mField00;
    int mField04;
    void *mField08;
    int mField0C;
    int mField10;
    int mField14;
    void *mField18;
    void *mField1C;
    int mField20;
};
#ifdef NON_MATCHING
// 0x001BD818: 5 of 13 words differ: the game loads mField0C into $a1 and puts p in $a2 (as if they were the arguments of
// HeapInit1BD7D8); ours uses $v0 and $a1. Tried (2026-12-20): all 56 orders of the 0x14 and 0x20 stores, a size local,
// an inline helper with the size as parameter, an int return value, and 7,700 permuter iterations.
void HeapReset1BD818(Heap1BD870 *arg0)
{
    UnkObj1BD7D8 *o = (UnkObj1BD7D8 *)arg0;
    void *p = &o->mField1C;
    o->mField00 = 0;
    o->mField04 = 0;
    o->mField08 = o;
    o->mField10 = 0;
    o->mField14 = 3;
    o->mField18 = p;
    o->mField1C = p;
    o->mField20 = o->mField0C - 0x24;
}
#endif

struct UnkObj1BEBB8
{
    char pad00[0x4];
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    char pad18[0x4];
    void *mField1C;
    void *mField20;
    void *mField24;
};
void DestroyAssetTable1BEBB8(UnkObj1BEBB8 *arg0)
{
    if (arg0->mField04 & 1)
    {
        if (arg0->mField04 & 2)
            MemFree1BD978(arg0->mField24);
    }
    else
    {
        if (arg0->mField20 != 0)
            MemFree1BD978(arg0->mField20);
        if (arg0->mField1C != 0)
            MemFree1BD978(arg0->mField1C);
    }
    arg0->mField20 = 0;
    arg0->mField24 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField1C = 0;
}

int RingPush1BDB20(RingQueue1BDB20 *arg0, void *arg1)
{
    int ret = 0;
    if (arg0->mCount00 != arg0->mCapacity10)
    {
        memcpy((void *)arg0->mWritePtr08, arg1, arg0->mElemSize0C);
        arg0->mCount00++;
        u32 next = arg0->mWritePtr08 + arg0->mElemSize0C;
        arg0->mWritePtr08 = next;
        if (next >= arg0->mEnd18)
            arg0->mWritePtr08 = arg0->mStart14;
        ret = 1;
    }
    return ret;
}

// 0x001BDC30
RingQueue1BDB20 *RingCreate1BDB20(int arg0, int arg1)
{
    int size = arg1 * arg0;
    RingQueue1BDB20 *q = (RingQueue1BDB20 *)MemAlloc1BD958(size + 0x1C);
    if (q != 0)
    {
        u32 buf = (u32)(q + 1);
        q->mElemSize0C = arg1;
        q->mCapacity10 = arg0;
        q->mEnd18 = buf + size;
        q->mCount00 = 0;
        q->mReadPtr04 = buf;
        q->mWritePtr08 = buf;
        asm("");
        q->mStart14 = buf;
    }
    return q;
}

struct ListHead1BD308
{
    ListNode1BD228 *mHead00;
    ListNode1BD228 *mNull04;
    ListNode1BD228 **mTail08;
};

static inline ListNode1BD228 **GetTail1BD2B0(ListHead1BD308 *arg0)
{
    return arg0->mTail08;
}

void ListAppendList1BD2B0(ListHead1BD308 *arg0, ListHead1BD308 *arg1)
{
    ListNode1BD228 *end = (ListNode1BD228 *)&arg1->mNull04;
    ListNode1BD228 *new_var;
    do
    {
        new_var = end;
        if (arg1->mHead00 == new_var)
            return;
        *arg1->mTail08 = *arg0->mTail08;
        *GetTail1BD2B0(arg0) = arg1->mHead00;
        arg1->mHead00->mPrev04 = (ListNode1BD228 *)GetTail1BD2B0(arg0);
        arg0->mTail08 = arg1->mTail08;
        arg1->mHead00 = new_var;
    } while (0);
    do { arg1->mNull04 = 0; } while (0);
    arg1->mTail08 = (ListNode1BD228 **)arg1;
}

void ListPrependList1BD308(ListHead1BD308 *arg0, ListHead1BD308 *arg1)
{
    do {
        if (arg1->mHead00 != (ListNode1BD228 *)&arg1->mNull04)
        {
            arg1->mHead00->mPrev04 = arg0->mHead00->mPrev04;
            arg0->mHead00->mPrev04 = (ListNode1BD228 *)arg1->mTail08;
            *arg1->mTail08 = arg0->mHead00;
            arg0->mHead00 = arg1->mHead00;
            arg1->mHead00 = (ListNode1BD228 *)&arg1->mNull04;
            do { arg1->mNull04 = 0; } while (0);
            arg1->mTail08 = (ListNode1BD228 **)arg1;
        }
    } while (0);
}

// Ends the children of a task.
void EndTaskChildren1BCBB8(UnkObj1BCAC0 *arg0)
{
    UnkObj1BCAC0 *c = arg0->mChildren2C;
    UnkObj1BCAC0 *next = (UnkObj1BCAC0 *)c->mField00;
    while (next != 0)
    {
        if (c == (UnkObj1BCAC0 *)func_001BCF00((int *)data_0027B6B8))
            func_001BCF08((int *)data_0027B6B8, 0);
        if (c->mField00 != 0 || c->mField04 != 0)
        {
            ListRemove1BD360(c);
            c->mField10 = 0;
        }
        if (c->mCallback0C != 0)
            do { c->mCallback0C(c, c->mField14); } while (0);
        UnkObj1BCAC0 *sub = c->mChildren2C;
        UnkObj1BCAC0 *subNext = (UnkObj1BCAC0 *)sub->mField00;
        if (subNext != 0)
        {
            do
            {
                EndTask1BCAC0((int)sub);
                sub = subNext;
                subNext = (UnkObj1BCAC0 *)subNext->mField00;
            } while (subNext != 0);
        }
        MemFree1BD978(c);
        c = next;
        next = (UnkObj1BCAC0 *)next->mField00;
    }
}

void SubtractTime1BDD78(void *arg0, f32 dt)
{
    UnkObj1BDCF8 *obj = (UnkObj1BDCF8 *)arg0;

    if (dt >= 0.0f)
    {
        obj->mFraction04 -= dt;
        while (obj->mFraction04 <= -1.0f)
        {
            obj->mFraction04 += 1.0f;
            obj->mWhole00 -= 1.0f;
        }
    }
    else
    {
        f32 adt = fabsf(dt);
        if (adt >= 0.0f)
        {
            obj->mFraction04 += adt;
            while (obj->mFraction04 >= 1.0f)
            {
                obj->mFraction04 -= 1.0f;
                obj->mWhole00 += 1.0f;
            }
        }
        else
        {
            SubtractTime1BDD78(arg0, fabsf(adt));
        }
    }
}

void MakeMachinePath1BB8B8(const char *, char *); // 0x001BB8B8
int sceOpen(char *, int);           // 0x0023CA70
int sceLseek(int, int, int);         // 0x0023CE78
void *MemAllocAligned1BD558(int, int);    // 0x001BD558
int sceRead(int, void *, int);      // 0x0023D0B0

static inline int FileOpen1BFB98(const char *arg0)
{
    char buf[0x400];
    if (*arg0 != 0)
    {
        MakeMachinePath1BB8B8(arg0, buf);
        FlushCache(0);
        int fd = sceOpen(buf, 1);
        FlushCache(0);
        return (fd < 0) ? 0 : (fd + 1);
    }
    return 0;
}

static inline int FileSize1BFB98(int h)
{
    FlushCache(0);
    int fd = h - 1;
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

static inline int FileRead1BFB98(int h, void *buf, int size)
{
    int fd = h - 1;
    int n;
    if (size != 0)
    {
        FlushCache(0);
        n = sceRead(fd, buf, size);
        FlushCache(0);
    }
    else
    {
        n = 0;
    }
    return n;
}

static inline void FileClose1BFB98(int h)
{
    FlushCache(0);
    sceClose(h - 1);
    FlushCache(0);
}

void *LoadFile1BFB98(const char *arg0, int *arg1)
{
    void *ret = 0;
    int h = FileOpen1BFB98(arg0);
    if (h != 0)
    {
        int size = FileSize1BFB98(h);
        ret = MemAllocAligned1BD558(size, 7);
        if (ret != 0)
        {
            int n = FileRead1BFB98(h, ret, size);
            if (arg1 != 0)
                *arg1 = n;
        }
        FileClose1BFB98(h);
    }
    return ret;
}

void *LoadFileAligned1BFD00(const char *arg0, int *arg1, int arg2)
{
    void *ret = 0;
    int h = FileOpen1BFB98(arg0);
    if (h != 0)
    {
        int size = FileSize1BFB98(h);
        ret = MemAllocAligned1BD558(size, arg2);
        if (ret != 0)
        {
            int size2 = FileSize1BFB98(h);
            int n = FileRead1BFB98(h, ret, size2);
            if (arg1 != 0)
                *arg1 = n;
        }
        FileClose1BFB98(h);
    }
    return ret;
}

void func_001BC508(void *, f32); // 0x001BC508

void func_001BC8B0(f32 arg0)
{
    if (data_0027B6BC == 0)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (data_0027B6C0 == 0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
    data_0027B6B8 = data_0027B6C0;
    void **cur = *(void ***)func_001BCEF8(data_0027B6C0);
    void **next = (void **)*cur;
    while (next != 0)
    {
        func_001BC508(cur, arg0);
        cur = next;
        next = (void **)*next;
    }
}

void func_001BC800(f32 arg0)
{
    if (data_0027B6BC == 0)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (data_0027B6C0 == 0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
    data_0027B6B8 = data_0027B6BC;
    void **cur = *(void ***)func_001BCEF8(data_0027B6BC);
    void **next = (void **)*cur;
    while (next != 0)
    {
        func_001BC508(cur, arg0);
        cur = next;
        next = (void **)*next;
    }
}

#ifdef NON_MATCHING
// 0x001BF288: 1 of 57 differs: the game adds 0x14 to arg0 itself, not to the pointer copied from it. Tried three forms of the pointer.
void func_001BF288(u32 *arg0)
{
    int ver = arg0[1];
    int count = arg0[2];
    u32 *p = arg0;
    p[0] = ByteSwap32_1C13A8(p[0]);
    p = arg0 + 5;
    arg0[1] = ByteSwap32_1C13A8(arg0[1]);
    arg0[2] = ByteSwap32_1C13A8(arg0[2]);
    arg0[3] = ByteSwap32_1C13A8(arg0[3]);
    arg0[4] = ByteSwap32_1C13A8(arg0[4]);
    if (ver > 0x10001)
    {
        p = arg0 + 6;
        arg0[5] = ByteSwap32_1C13A8(arg0[5]);
    }
    u32 *entry = p;
    if (count > 0)
    {
        int n = count;
        do
        {
            n--;
            entry[0] = ByteSwap32_1C13A8(entry[0]);
            entry[2] = ByteSwap32_1C13A8(entry[2]);
            entry[1] = ByteSwap32_1C13A8(entry[1]);
            entry += 3;
        } while (n != 0);
    }
}
#endif

struct UnkObj1BE0C8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mCount08; // 0x08
    int mCap0C;   // 0x0C
    int mUsed10;  // 0x10
    int mBufCap14; // 0x14
    int mAlign18; // 0x18
    void *mArr1C; // 0x1C
    char *mBuf20; // 0x20
    char *mCur24; // 0x24
};

void *MemAlloc1BD958(int);
void MemFree1BD978(void *);
void *MemAllocAligned1BD558(int, int);

static inline UnkObj1BE0C8 *Create1BE0C8(int align)
{
    UnkObj1BE0C8 *dst = (UnkObj1BE0C8 *)MemAlloc1BD958(0x28);
    if (dst != 0)
    {
        dst->mAlign18 = align;
        dst->mField00 = 0;
        dst->mField04 = 0;
        dst->mCount08 = 0;
        dst->mCap0C = 0;
        dst->mUsed10 = 0;
        dst->mBufCap14 = 0;
        dst->mArr1C = 0;
        dst->mBuf20 = 0;
        dst->mCur24 = 0;
    }
    return dst;
}

static inline void GrowItems1BE0C8(UnkObj1BE0C8 *dst, int n)
{
    if (n == 0)
        n = 5;
    int newCap = dst->mCap0C + n;
    void *newArr = MemAlloc1BD958(newCap * 0xC);
    if (newArr != 0)
    {
        if (dst->mArr1C != 0)
        {
            memcpy(newArr, dst->mArr1C, dst->mCount08 * 0xC);
            MemFree1BD978(dst->mArr1C);
        }
        dst->mArr1C = newArr;
        dst->mCap0C = newCap;
    }
}

static inline void GrowBuffer1BE0C8(UnkObj1BE0C8 *dst, int n)
{
    if (n == 0)
        n = 0x400;
    int newBufCap = dst->mUsed10 + n;
    char *newBuf = (char *)MemAllocAligned1BD558(newBufCap, dst->mAlign18);
    if (newBuf != 0)
    {
        if (dst->mBuf20 != 0)
        {
            memcpy(newBuf, dst->mBuf20, dst->mUsed10);
            MemFree1BD978(dst->mBuf20);
        }
        dst->mBufCap14 = newBufCap;
        dst->mBuf20 = newBuf;
        dst->mCur24 = newBuf + dst->mUsed10;
    }
}

UnkObj1BE0C8 *CloneAssetTable1BE0C8(UnkObj1BE0C8 *arg0)
{
    int align = arg0->mAlign18;
    UnkObj1BE0C8 *dst = Create1BE0C8(align);
    if (dst != 0)
    {
        dst->mField00 = arg0->mField00;
        dst->mField04 = arg0->mField04;
        dst->mCount08 = arg0->mCount08;
        int used = arg0->mUsed10;
        GrowItems1BE0C8(dst, arg0->mCount08);
        GrowBuffer1BE0C8(dst, used);
        memcpy(dst->mArr1C, arg0->mArr1C, arg0->mCap0C * 0xC);
        memcpy(dst->mBuf20, arg0->mBuf20, arg0->mUsed10);
        dst->mCur24 = dst->mBuf20 + dst->mUsed10;
    }
    return dst;
}

struct UnkObj1BC338
{
    int mField00;
    int mField04;
    int mField08;
    f32 mField0C;
    f32 mField10;
    int mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mArr28[13];
    Vec3f mArr5C[2][2];
    char mPad8C[4];
    int mField90;
    int mArr94[6];
    int mFieldAC;
    int mFieldB0;
    int mFieldB4;
};

#ifdef NON_MATCHING
// 0x001BC338: still differs from the game.
// 2026-12-23: the body was rewritten; 29 of 61 words differ (counts above are older).
void func_001BC338(UnkObj1BC338 *arg0, int arg1, int arg2)
{
    arg0->mField00 = arg1;
    arg0->mField08 = arg2;
    arg0->mField0C = 0.13333334f;
    arg0->mField10 = 0.26666668f;
    arg0->mField04 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField24 = 0;
    arg0->mFieldB4 = 0;
    arg0->mField90 = 0;
    for (u32 i = 0; i < 6U; i++)
    {
        arg0->mArr94[i] = 0;
    }
    char *first = (char *)arg0->mArr5C;
    for (int i = 11; i >= 0; i--)
    {
        arg0->mArr28[i + 1] = 0;
    }
    char *base = first;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            int *p = (int *)((char *)base + (j * 0xC + i * 0x18));
            for (int k = 2; k >= 0; k--)
            {
                p[k] = 0;
            }
        }
    }
    arg0->mFieldAC = 0;
    arg0->mFieldB0 = 0;
}
#endif

void *MemAlloc1BD958(int);

// 2026-12-23: the body was rewritten; 2 of 41 words differ (counts above are older).
u32 ScratchpadRingAlloc1BF530(int arg0)
{
    if (data_0027B6D0 == 0)
    {
        u32 *p = (u32 *)MemAlloc1BD958(0x10);
        if (p != 0)
        {
            p[2] = p[0] = 0x70000000;
            p[1] = 0x4000;
            p[3] = 0;
        }
        data_0027B6D0 = (UnkObj1BF5D8 *)p;
    }
    UnkObj1BF5D8 *o = data_0027B6D0;
    u32 sz = ((u32)(arg0 + 0xF) >> 4) * 0x10;
    do
    {
        u32 base = *(u32 *)data_0027B6D0;
        if ((u32)(data_0027B6D0->mField08 + sz) >= base + ((u32 *)data_0027B6D0)[1])
        {
            data_0027B6D0->mField08 = base;
        }
    } while (0);
    o->mField0C = sz;
    u32 at = o->mField08;
    o->mField08 = at + sz;
    return at;
}

int func_001BECE0(char *arg0, int arg1, int arg2)
{
    int ok = 0;
    int inc1 = (arg1 != 0) ? arg1 : 5;
    int newCap = *(int *)(arg0 + 0xC) + inc1;
    void *p1 = MemAlloc1BD958(newCap * 0xC);
    if (p1 != 0)
    {
        if (*(void **)(arg0 + 0x1C) != 0)
        {
            memcpy(p1, *(void **)(arg0 + 0x1C), *(int *)(arg0 + 8) * 0xC);
            MemFree1BD978(*(void **)(arg0 + 0x1C));
        }
        *(void **)(arg0 + 0x1C) = p1;
        ok = 1;
        *(int *)(arg0 + 0xC) = newCap;
    }

    int inc2 = (arg2 != 0) ? arg2 : 0x400;
    int newSize = *(int *)(arg0 + 0x10) + inc2;
    int ok2 = 0;
    char *p2 = (char *)MemAllocAligned1BD558(newSize, *(int *)(arg0 + 0x18));
    if (p2 != 0)
    {
        if (*(void **)(arg0 + 0x20) != 0)
        {
            memcpy(p2, *(void **)(arg0 + 0x20), *(int *)(arg0 + 0x10));
            MemFree1BD978(*(void **)(arg0 + 0x20));
        }
        *(int *)(arg0 + 0x14) = newSize;
        *(char **)(arg0 + 0x20) = p2;
        *(char **)(arg0 + 0x24) = p2 + *(int *)(arg0 + 0x10);
        ok2 = 1;
    }
    return ok & ok2;
}

int FileOpen1BFF40(const char *);
int FileRead1C0088(int, int, int);
void *func_001BD558(int, int);

struct Chunk1BE758
{
    int size;
    void *ptr;
};

#ifdef NON_MATCHING
// 0x001BE758: 154/213 diffs; stack frame -0x51D0 vs -0x5200 and register allocation. The path parameter is
// passed on to FileOpen1BFF40 (found by callee_sigs.py).
void *func_001BE758(const char *path)
{
    int var_fp;
    char spFF[0x50FF];
    Chunk1BE758 chunks[3];
    void *var_s7 = 0;
    int fd = FileOpen1BFF40(path);
    if (fd)
    {
        char *s4 = (char *)(((u32)spFF + 0xFF) & 0xFFFFFF00);
        int readLen = FileRead1C0088(fd, (int)s4, 0x5000);
        if (readLen >= 0x15)
        {
            int fp = *(int *)(4 + s4);
            char *a1 = s4 + 0x14;
            int s1 = 0;
            fp = *(int *)(s4 + 8);
            int s6 = *(int *)(0x10 + s4);
            int sp5158 = 5;
            if (fp > 0x10001)
            {
                s1 = *(int *)(s4 + 0x14);
                sp5158 = 6;
                a1 = s4 + 0x18;
            }
            readLen = readLen - (a1 - s4);
            char *s5 = a1;
            if (*(int *)(s4 + 0) == 0x76617073 && fp <= 0x10002 && !(fp == 0) && s6 != 0)
            {
                char *v0_3 = (char *)MemAlloc1BD958(0x28);
                for (int gone = 0; gone < 0; gone++) ;
                if (!(!v0_3))
                {
                    *(void **)(0x1C + v0_3) = 0;
                    *(int *)(v0_3 + 0x04) = 0;
                    *(int *)(v0_3 + 0x08) = 0;
                    *(int *)(v0_3 + 0x10) = *(int *)(v0_3 + 0x0C) = 0;
                    *(int *)(v0_3 + 0x14) = 0;
                    *(int *)(v0_3 + 0x18) = (*(int *)(s4 + 0xC));
                    *(int *)(0x00 + v0_3) = 0;
                    *(void **)(v0_3 + 0x20) = 0;
                    *(void **)(0x24 + v0_3) = 0;
                }
                var_s7 = v0_3;
                do {
                    if (var_s7 != 0)
                    {
                        *(int *)(v0_3 + 0x00) = s1;
                        *(int *)(v0_3 + 0x08) = fp;
                        *(int *)(v0_3 + 0x0C) = fp;
                        void *v0_4 = MemAlloc1BD958((0xC * fp));
                        *(int *)(v0_3 + 0x10) = s6;
                        *(int *)(v0_3 + 0x14) = s6;
                        __typeof__((*(int *)(s4 + 0xC))) tmp1 = (*(int *)(s4 + 0xC));
                        *(void **)(v0_3 + 0x1C) = v0_4;
                        char *v0_5 = (char *)func_001BD558(s6, tmp1);
                        *(void **)(v0_3 + 0x20) = v0_5;
                        *(void **)(v0_3 + 0x24) = v0_5 + s6;
                        if (*(void **)(v0_3 + 0x1C) && 0 != v0_5)
                        {
                            var_fp = 1;
                            chunks[0].size = (0xC * fp);
                            chunks[0].ptr = *(void **)(v0_3 + 0x1C);
                            if (fp > 0x10000)
                            {
                                int ta1 = (fp * 0xC) + (sp5158 << 2);
                                int tv0_6 = (ta1 - 1 + (1 << (*(int *)(s4 + 0xC)))) & -(1 << (*(int *)(s4 + 0xC)));
                                if (!(ta1 >= tv0_6))
                                {
                                    var_fp = 2;
                                    chunks[1].size = tv0_6 - ta1;
                                    chunks[1].ptr = *(void **)(v0_3 + 0x20);
                                }
                            }
                            chunks[var_fp].size = s6;
                            u32 n = var_fp + 1;
                            chunks[var_fp].ptr = *(void **)(v0_3 + 0x20);
                            for (u32 i = 0; i < n; i++)
                            {
                                int cs = chunks[i].size;
                                char *cp = (char *)chunks[i].ptr;
                                while (cs != 0)
                                {
                                    int take = (readLen < cs) ? readLen : cs;
                                    memcpy(cp, s5, take);
                                    cs = cs - (take);
                                    for (int gone = 0; gone; gone = 0) ;
                                    do { } while (0);
                                    s5 += (take);
                                    readLen -= (take);
                                    cp += take;
                                    if (readLen == 0 && cs != 0)
                                    {
                                        readLen = FileRead1C0088(fd, (int)s4, 0x5000);
                                        s5 = s4;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if ((*(int *)(v0_3 + 0x04)) & 1)
                            {
                                if ((*(int *)(v0_3 + 0x04)) & 2)
                                {
                                    MemFree1BD978(*(void **)(v0_3 + 0x24));
                                }
                            }
                            else
                            {
                                if (*(void **)(v0_3 + 0x20) != 0)
                                {
                                    MemFree1BD978(*(void **)(v0_3 + 0x20));
                                }
                                if (*(void **)(v0_3 + 0x1C) != 0)
                                {
                                    MemFree1BD978(*(void **)(v0_3 + 0x1C));
                                }
                            }
                            *(void **)(v0_3 + 0x20) = 0;
                            *(void **)(v0_3 + 0x24) = 0;
                            do {
                                var_s7 = 0;
                                do { *(int *)(v0_3 + 0x08) = 0; } while (0);
                            } while (0);
                            *(int *)(v0_3 + 0x0C) = 0;
                            *(int *)(v0_3 + 0x10) = 0;
                            *(int *)(v0_3 + 0x14) = 0;
                            *(void **)(v0_3 + 0x1C) = 0;
                            MemFree1BD978(v0_3);
                        }
                    }
                } while (0);
            }
        }
        FileClose1BFFA0(fd);
    }
    return var_s7;
}
#endif

int GrowEntries1BF3A0(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    int ret = 0;
    if (arg1 == 0)
    {
        arg1 = 5;
    }
    int s2 = *(int *)(arg0 + 0xC) + arg1;
    void *v0 = MemAlloc1BD958(s2 * 0xC);
    if (v0 != 0)
    {
        void *a1 = *(void **)(arg0 + 0x1C);
        if (a1 != 0)
        {
            memcpy(v0, a1, *(int *)(arg0 + 8) * 0xC);
            MemFree1BD978(*(void **)(arg0 + 0x1C));
        }
        do { *(int *)(arg0 + 0xC) = s2; } while (0);
        ret = 1;
        *(void **)(arg0 + 0x1C) = v0;
    }
    return ret;
}

struct Ctor1BF138
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
    void *mPtr1C;
    void *mPtr20;
    void *mPtr24;
};

static inline Ctor1BF138 *New1BF138(int f0c)
{
    Ctor1BF138 *p = (Ctor1BF138 *)MemAlloc1BD958(0x28);
    if (p != 0)
    {
        p->mField18 = f0c;
        p->mField00 = 0;
        p->mField04 = 0;
        p->mField08 = 0;
        p->mField0C = 0;
        p->mField10 = 0;
        p->mField14 = 0;
        p->mPtr1C = 0;
        p->mPtr20 = 0;
        p->mPtr24 = 0;
    }
    return p;
}
void *func_001BE588(u32 *arg0, int arg1)
{
    u32 *s4 = arg0 + 5;
    int s1 = 5;
    int sp0 = 0;
    ByteSwap32_1C13A8(arg0[0]);
    int s0 = ByteSwap32_1C13A8(arg0[1]);
    int s3 = ByteSwap32_1C13A8(arg0[2]);
    int s5 = ByteSwap32_1C13A8(arg0[3]);
    int s7 = ByteSwap32_1C13A8(arg0[4]);
    if (s0 > 0x10001)
    {
        s1 = 6;
        s4 = arg0 + 6;
        sp0 = ByteSwap32_1C13A8(arg0[5]);
    }
    int off = s3 * 0xC + s1 * 4;
    if (s0 > 0x10000)
    {
        off = off - 1;
        int align = 1 << s5;
        off = (off + align) & -align;
    }
    char *end = (char *)arg0 + off;
    u32 *p = s4;
    if (s3 > 0)
    {
        int cnt = s3;
        do
        {
            cnt--;
            p[0] = ByteSwap32_1C13A8(p[0]);
            p[2] = ByteSwap32_1C13A8(p[2]);
            p[1] = ByteSwap32_1C13A8(p[1]);
            p += 3;
        } while (cnt != 0);
    }
    Ctor1BF138 *obj = New1BF138(s5);
    if (obj != 0)
    {
        obj->mField00 = sp0;
        obj->mField0C = obj->mField08 = s3;
        obj->mPtr1C = s4;
        obj->mField14 = obj->mField10 = s7;
        obj->mPtr20 = end;
        obj->mPtr24 = arg0;
        do { obj->mField04 |= 1; } while (0);
        if (arg1 != 0)
        {
            obj->mField04 |= 2;
        }
    }
    return obj;
}

int GrowData1BF448(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    if (arg1 == 0)
        arg1 = 0x400;
    int s3 = 0;
    int s2 = *(int *)(arg0 + 0x10) + arg1;
    char *v0 = (char *)func_001BD558(s2, *(int *)(arg0 + 0x18));
    if (v0 != 0)
    {
        char *a1 = *(char **)(arg0 + 0x20);
        if (a1 != 0)
        {
            memcpy(v0, a1, *(int *)(arg0 + 0x10));
            MemFree1BD978(*(void **)(arg0 + 0x20));
        }
        s3 = 1;
        *(int *)(arg0 + 0x14) = s2;
        *(char **)(arg0 + 0x20) = v0;
        *(char **)(arg0 + 0x24) = v0 + *(int *)(arg0 + 0x10);
    }
    return s3;
}

#ifdef NON_MATCHING
int func_001BEDF8(void *arg0Void, int *arg1, int arg2, int *arg3)
{
    int a0;
    do
    {
        a0 = *arg1;
        char *arg0;
        arg0 = (char *)arg0Void;
        int t0 = 0;
        s32 v1 = *(int *)(arg0 + 8);
        if (!(a0 >= v1))
        {
            u32 a5 = a0;
            while (a5 < v1)
            {
                {
                    s8 gone = 0;
                    do
                    {
                        int *a4 = (int *)(*(char **)(arg0 + 0x1C) + 0xC * a5);
                        if (arg2 == a4[0])
                        {
                            do { t0 = *(int *)(arg0 + 0x20) + a4[2]; } while (0);
                            if (arg3)
                                *arg3 = a4[1];
                            break;
                            a5++;
                        }
                    } while (gone);
                }
                a5 += (1);
                *arg1 = a5;
                { int gone = 0; do { } while (gone); }
            }
        }
        return t0;
    } while (0);
}
#endif

struct UnkNode1BCCE8
{
    UnkNode1BCCE8 *next; // 0x00
    UnkNode1BCCE8 **prev; // 0x04
    int pad08;           // 0x08
    int pad0C;           // 0x0C
    UnkNode1BCCE8 *self; // 0x10
    int pad14;           // 0x14
    int key;             // 0x18
};

void func_001BCCE8(UnkNode1BCCE8 *arg0, void *arg1Void)
{
    char *arg1 = (char *)arg1Void;
    UnlinkNode1BD360(arg0);
    arg0->self = 0;
    UnkNode1BCCE8 *a0 = *(UnkNode1BCCE8 **)(arg1 + 0x2C);
    UnkNode1BCCE8 *v1 = a0->next;
    while (v1 != 0 && a0->key < arg0->key)
    {
        a0 = v1;
        v1 = a0->next;
    }
    do { *a0->prev = arg0; } while (0);
    arg0->prev = a0->prev;
    a0->prev = &arg0->next;
    arg0->next = a0;
    arg0->self = arg0;
}

int FileExists1BFFF0(const char *arg0)
{
    int ret = 0;
    int handle;
    if (*arg0 != 0)
    {
        char path[1024];
        MakeMachinePath1BB8B8(arg0, path);
        FlushCache(0);
        int fd = sceOpen(path, 1);
        FlushCache(0);
        handle = (fd < 0) ? 0 : (fd + 1);
    }
    else
        handle = 0;
    if (handle != 0)
    {
        ret = 1;
        FlushCache(0);
        sceClose(handle - 1);
        FlushCache(0);
    }
    return ret;
}

extern int data_0027B6DC;
extern "C" void func_001C0F90__FP12UnkObj1C0F90(int);

void ShutdownStreams1BFA60()
{
    if (data_0027B6DC != 0)
    {
        func_001C0F90__FP12UnkObj1C0F90(data_0027B6DC);
        data_0027B6DC = 0;
    }
    data_0027B6D4 = -1;
}

u32 RingStepForward1BDA38(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    u32 v1 = 0;
    if (*(int *)(arg0 + 0) != 0)
    {
        v1 = *(u32 *)(arg0 + 4);
        while (arg1-- != 0)
        {
            v1 += *(int *)(arg0 + 0xC);
            if (v1 >= *(u32 *)(arg0 + 0x18))
            {
                v1 = *(u32 *)(arg0 + 0x14);
            }
        }
    }
    return v1;
}

struct UnkObj1BF138
{
    int mField00;   // 0x00
    int mField04;   // 0x04
    int mField08;   // 0x08
    int mField0C;   // 0x0C
    int mField10;   // 0x10
    int mField14;   // 0x14
    int mField18;   // 0x18
    void *mPtr1C;   // 0x1C
    void *mPtr20;   // 0x20
    void *mPtr24;   // 0x24
};




UnkObj1BF138 *func_001BF138(int *arg0, int arg1)
{
    int f00 = 0;
    void *ptr1c = arg0 + 5;
    int cnt = 5;
    int f08 = arg0[2];
    int f04 = arg0[1];
    int f0c = arg0[3];
    int f10 = arg0[4];
    if (f04 > 0x10001)
    {
        f00 = arg0[5];
        cnt = 6;
        ptr1c = arg0 + 6;
    }
    int off = f08 * 0xC + cnt * 4;
    if (f04 > 0x10000)
    {
        off = off - 1;
        int align = 1 << f0c;
        off = (off + align) & -align;
    }
    void *ptr20 = (char *)arg0 + off;
    Ctor1BF138 *obj = New1BF138(f0c);
    if (obj != 0)
    {
        obj->mField00 = f00;
        obj->mField0C = obj->mField08 = f08;
        obj->mPtr1C = ptr1c;
        obj->mField14 = obj->mField10 = f10;
        obj->mPtr20 = ptr20;
        obj->mPtr24 = arg0;
        do { obj->mField04 |= 1; } while (0);
        if (arg1 != 0)
        {
            obj->mField04 |= 2;
        }
    }
    return (UnkObj1BF138 *)obj;
}

struct UnkNode1BD8E0 { UnkNode1BD8E0 *mNext00; u32 mVal04; };
struct UnkObj1BD8E0 { char pad00[0xC]; u32 mField0C; u32 mField10; char pad14[4]; UnkNode1BD8E0 **mHead18; };

extern "C" int printf(const char *, ...);
extern char data_002A8B68[];
extern char data_002A8B98[];
extern char data_002A8BD8[];
extern char data_002A8BF8[];
extern char data_002A8C10[];

struct UnkNode1BD700
{
    UnkNode1BD700 *mNext00;
    int mSize04;
};

struct UnkObj1BD700
{
    int pad00;
    int pad04;
    int mField08;
    int mField0C;
    int mField10;
    int pad14;
    UnkNode1BD700 *mHead18;
};

void *TakeFirst1BD280(ListHead1BD308 *arg0)
{
    for (int gone = 0; gone; gone = 0) ; // the loops that never run keep the head in its own register
    if (arg0->mHead00 != (ListNode1BD228 *)&arg0->mNull04)
    {
        for (int gone = 0; gone; gone = 0) ;
        ListNode1BD228 *next = arg0->mHead00->mNext00;
        ListNode1BD228 *n = arg0->mHead00;
        arg0->mHead00 = next;
        next->mPrev04 = (ListNode1BD228 *)arg0;
        n->mNext00 = n->mPrev04 = 0;
        return n;
    }
    return 0;
}

int *GetFirstNode1BD3C8(int **arg0)
{
    int *p = *arg0;
    if (p == 0)
        return 0;
    return (*p != 0) ? p : 0;
}

void func_001BC508(void *arg0, f32 arg1)
{
    UnkObj1BCAC0 *task = (UnkObj1BCAC0 *)arg0;
    func_001BCF08((int *)data_0027B6B8, (int)task);
    task->mDelay20 -= arg1;
    task->mTime1C = arg1;
    if (task->mDelay20 <= 0.0f)
    {
        task->mDelay20 = 0.0f;
        do { task->mFlags24 |= 0x20000; } while (0);
        do
        {
            task->mFlags24 &= ~0x10000;
        } while (0);
    }
    else
    {
        do { task->mFlags24 &= ~0x20000; } while (0);
    }
    int start;
    start = GetCpuCount();
    do
    {
        if (task->mFlags24 & 0x10000)
        {
            if (task->mFlags24 & 0x20000)
            {
                if (task->mRun08 != 0)
                    task->mRun08(task, task->mField14);
            }
        }
        else
        {
            if (task->mRun08 != 0)
                task->mRun08(task, task->mField14);
        }
    } while (0);
    task->mCycles38 = GetCpuCount() - start;
    if (func_001BCF00((int *)data_0027B6B8) != 0)
    {
        func_001BCF08((int *)data_0027B6B8, 0);
        if (!(task->mFlags24 & 0x40000))
        {
            UnkObj1BCAC0 *child = task->mChildren2C;
            UnkObj1BCAC0 *next = (UnkObj1BCAC0 *)child->mField00;
            while (next != 0)
            {
                func_001BC508(child, arg1);
                task->mCycles38 += child->mCycles38;
                child = next;
                next = (UnkObj1BCAC0 *)next->mField00;
            }
        }
    }
}

int FileCreate1BFEE0(const char *arg0)
{
    char buf[0x400];
    if (*arg0 != 0)
    {
        MakeMachinePath1BB8B8(arg0, buf);
        FlushCache(0);
        int fd = sceOpen(buf, 0x602);
        FlushCache(0);
        if (fd < 0)
            return 0;
        return fd + 1;
    }
    return 0;
}

int FileOpen1BFF40(const char *arg0)
{
    char buf[0x400];
    if (*arg0 != 0)
    {
        MakeMachinePath1BB8B8(arg0, buf);
        FlushCache(0);
        int fd = sceOpen(buf, 1);
        FlushCache(0);
        if (fd < 0)
            return 0;
        return fd + 1;
    }
    return 0;
}

void func_001BCF10(int, void *); // 0x001BCF10

struct UnkObj1BC6A8
{
    int mField00;
    int mField04;
    void (*mFunc08)();
    int mField0C;
    int mField10;
    void *mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C[3];
    char pad38[0x8];
};

void *CreateTask1BC6A8(void (*arg0)(), int arg1)
{
    if (data_0027B6BC == 0)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (data_0027B6C0 == 0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
    int prev = func_001BCF00((int *)data_0027B6B8);
    func_001BCF08((int *)data_0027B6B8, 0);
    if (data_0027B6BC == 0)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (data_0027B6C0 == 0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
    UnkObj1BC6A8 *obj = (UnkObj1BC6A8 *)MemAllocAligned1BD558(arg1 + 0x40, 6);
    if (obj != NULL)
    {
        obj->mField00 = obj->mField04 = 0;
        do {
            obj->mField14 = (!arg1) ? NULL : (void *)((char *)obj + 0x40);
            obj->mField18 = 0x7D0;
            obj->mField10 = 0;
            obj->mField24 = obj->mField1C = 0;
            ListInit1BD228(obj->mField2C);
            obj->mFunc08 = arg0;
            obj->mField20 = obj->mField0C = 0;
        } while (0);
        func_001BCF10(data_0027B6B8, obj);
    }
    func_001BCF08((int *)data_0027B6B8, prev);
    return obj;
}

struct PathDevice1BB8B8
{
    char *mName00;
    char *mPath04;
};

extern int data_0027B528;
extern int data_0027B52C;
extern PathDevice1BB8B8 *data_0027B530;
extern char data_0027B538[0x80];
extern char data_0027B5B8[0x80];
extern char data_0027B638[0x80];
void StrCat151D70(char *, const char *);
void strlwr(char *);

// Makes the table of path devices ("DEVICE:" prefixes) the first time.
static inline void InitDevices1BB8B8()
{
    if (data_0027B530 == 0)
    {
        data_0027B528 = 0;
        data_0027B530 = (PathDevice1BB8B8 *)MemAlloc1BD958(0x50);
        if (data_0027B530 != 0)
        {
            data_0027B538[0] = 0;
            data_0027B5B8[0] = 0;
            data_0027B638[0] = 0;
            data_0027B52C = 10;
        }
    }
}

// Copies the device of a path, colon included; returns 0 if it has none.
static inline int GetDevice1BB8B8(const char *path, char *out)
{
    int found = 0;
    const char *p = path;
    while (*p != 0 && *p != ':')
        p++;
    if (*p == ':')
    {
        do
        {
            *out++ = *path++;
        } while (*path != ':');
        out[0] = *path;
        out[1] = 0;
        found = 1;
    }
    return found;
}

#ifdef NON_MATCHING
// 0x001BB8B8: 4 of 167: the order in which four addresses are loaded. Tried: the orders of the four stores.
// Turns a path of the game into one of the machine: replaces its device and the slashes.
void MakeMachinePath1BB8B8(const char *path, char *out)
{
    char device[0x80];
    InitDevices1BB8B8();
    char *copy = (char *)MemAlloc1BD958(strlen(path) + 1);
    int found = 0;
    if (copy != 0)
    {
        strcpy(copy, path);
        strlwr(copy);
        strcpy(out, data_0027B538);
        StrCat151D70(out, data_0027B5B8);
        strlen(out);
        StrCat151D70(out, data_0027B638);
        if (GetDevice1BB8B8(copy, device))
        {
            for (int i = 0; i < data_0027B528; i++)
            {
                if (strcmp(device, data_0027B530[i].mName00) == 0)
                {
                    char *p = copy;
                    char c;
                    do
                    {
                        c = *p;
                        p++;
                    } while (c != ':');
                    found = 1;
                    StrCat151D70(out, data_0027B530[i].mPath04);
                    StrCat151D70(out, p);
                    break;
                }
            }
        }
        if (found == 0)
        {
            if (copy[1] == ':')
            {
                strcpy(out, data_0027B538);
                StrCat151D70(out, copy);
            }
            else
            {
                StrCat151D70(out, copy);
            }
        }
        MemFree1BD978(copy);
    }
    for (char *p = out; *p != 0; p++)
    {
        if (*p == '/')
            *p = 0x5C;
    }
}
#endif

struct Node1BCFD0
{
    Node1BCFD0 *mNext00;
    Node1BCFD0 *mPrev04;
    char pad08[8];
    int mField10;
    int mField14;
    int mKey18;

    void InsertBefore(Node1BCFD0 *n)
    {
        mPrev04->mNext00 = n;
        n->mPrev04 = mPrev04;
        mPrev04 = n;
        n->mNext00 = this;
    }
};

// Puts a node in a list sorted by its key.
void InsertTaskSorted1BCFD0(int arg0, void *arg1)
{
    Node1BCFD0 *node = (Node1BCFD0 *)arg1;
    Node1BCFD0 *n = *(Node1BCFD0 **)(arg0 + 4);
    while (n->mNext00 != 0 && n->mKey18 < node->mKey18)
        n = n->mNext00;
    n->InsertBefore(node);
    node->mField10 = 0;
}

struct Task1BC9D0
{
    Task1BC9D0 *mNext00;
    Task1BC9D0 *mPrev04;
    void *mRun08;
    int mField0C;
    int mField10;
    void *mData14;
    int mPriority18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    char mList2C[0x14];
};

void func_001BD228(void *);

#ifdef NON_MATCHING
// 0x001BC9D0: 2 of 59 differ: the game clears the first link before the movz of the data pointer. Tried the form of CreateTask1BC6A8
// and every order of the group.
// Makes a task that calls a function, with room for its data after it, and puts it in the current list.
void *func_001BC9D0(void *run, int size)
{
    if (!data_0027B6BC)
        data_0027B6BC = (int)ListHolderNew1BD038();
    if (0 == data_0027B6C0)
        data_0027B6C0 = (int)ListHolderNew1BD038();
    if (data_0027B6B8 == 0)
        data_0027B6B8 = data_0027B6BC;
    Task1BC9D0 *task = (Task1BC9D0 *)func_001BD558(size + 0x40, 6);
    if (0 != task)
    {
        { int gone = 0; do { } while (gone); }
        task->mNext00 = task->mPrev04 = 0;
        task->mField1C = task->mField10 = 0;
        task->mData14 = 0 == size ? 0 : task + 1;
        task->mField24 = 0;
        task->mPriority18 = 2000;
        func_001BD228(task->mList2C);
        do {
            task->mRun08 = run;
            task->mField20 = task->mField0C = 0;
        } while (0);
        func_001BCF10(data_0027B6B8, task);
    }
    return task;
}
#endif

void SetNodeKey1BCD80(UnkNode1BCCE8 *arg0, int key)
{
    UnkNode1BCCE8 *list = (UnkNode1BCCE8 *)FindListEnd1BD3F0((UnkNode1BD3F0 *)arg0);
    UnlinkNode1BD360(arg0);
    do { arg0->key = key; } while (0);
    UnkNode1BCCE8 *a0 = list->next;
    UnkNode1BCCE8 *v1 = a0->next;
    while (v1 != 0)
    {
        if (a0->key >= arg0->key)
            break;
        a0 = v1;
        v1 = a0->next;
    }
    *a0->prev = arg0;
    arg0->prev = a0->prev;
    a0->prev = &arg0->next;
    arg0->next = a0;
}

// Prints the free blocks of a heap.
#ifdef NON_MATCHING
// 0x001BD700: 17 of 54 differ: $s3 and $s4 (the counter and the last string) swapped. Tried do, for and while, and the counter's place.
void PrintHeap1BD700(char *arg0)
{
    s32 n = 0;
    printf("\nHeap [0x%08x-0x%08x] S(%d) U(%d) A(%d)\n", *(int *)(arg0 + 8), *(int *)(arg0 + 8) + *(int *)(arg0 + 0xC),
           *(int *)(arg0 + 0xC), *(int *)(arg0 + 0x10), *(int *)(0xC + arg0) - *(int *)(arg0 + 0x10));
    while (1) { break; }
    __typeof__(n) tmp2 = n;
    printf("---------------------------------------------------------\n");
    for (int *node = **(int ***)(arg0 + 0x18);; node = *(int **)node)
    {
        n = node[1];
        printf("%4d +------------+ : 0x%08x\tmp2", tmp2, node);
        printf("    F| %10d | : 0x%08x\tmp1", n, (char *)node + n + 8);
        __typeof__(tmp2) tmp1 = tmp2;
        printf("     +------------+\tmp2");
        tmp2++;
        if (node == *(int **)(arg0 + 0x18))
            break;
    }
}
#endif

int func_001C0A10(const char *); // 0x001C0A10

struct UnkEntry1BF9D0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
};

extern UnkEntry1BF9D0 data_002B4660[20];

#ifdef NON_MATCHING
// 0x001BF9D0: 4 of 36 differ: the address of the table is computed between those of data_0027B6DC and data_0027B6D8. Tried the index and
// the pointer forms with every order of the stores.
void func_001BF9D0(int arg0)
{
    if (-1 == data_0027B6D4)
    {
        int h = func_001C0A10("");
        while (1) { break; }
        data_0027B6DC = h;
        data_0027B6D4 = 0;
        data_0027B6D8 = arg0;
        {
            UnkEntry1BF9D0 *p = data_002B4660;
            do
            {
                (*p).mField04 = (*p).mField00 = 0;
                (*p).mField0C = (*p).mField08 = 0;
                (*p).mField18 = (*p).mField14 = 0;
                p++;
            } while ((int)p < (int)(data_002B4660 + 20));
        }
    }
}
#endif

struct UnkEntry1BEFA0
{
    int mField00;
    int mField04;
    int mOffset08;
};

static inline char *GetEntry1BEFA0(char *arg0, int i, int *a, int *b)
{
    char *data;
    if (i < 0 || i >= *(int *)(arg0 + 8))
        data = 0;
    else
        data = *(char **)(arg0 + 0x20) + (*(UnkEntry1BEFA0 **)(arg0 + 0x1C))[i].mOffset08;
    if (data != 0)
    {
        if (a != 0)
            *a = (*(UnkEntry1BEFA0 **)(arg0 + 0x1C))[i].mField00;
        if (b != 0)
            *b = (*(UnkEntry1BEFA0 **)(arg0 + 0x1C))[i].mField04;
    }
    return data;
}

// Calls fn for every entry of the table until it returns 0.
void AssetTableForEach1BEFA0(char *arg0, int (*fn)(char *, int, int, int), int arg2)
{
    for (int i = 0; i < *(int *)(arg0 + 8); i++)
    {
        int a, b;
        char *data = GetEntry1BEFA0(arg0, i, &a, &b);
        if (data != 0 && fn(data, a, b, arg2) == 0)
            break;
    }
}

#ifndef NON_MATCHING
struct UnkObj1BC338;
void func_001BC338(UnkObj1BC338 *, int, int); // 0x001BC338
#endif

void *func_001BC2B8(u32 arg0, int arg1)
{
    if (arg0 >= 3)
        arg0 = 0;
    void *obj = MemAlloc1BD958(0xB8);
    if (obj != 0)
        func_001BC338((UnkObj1BC338 *)obj, arg0, arg1);
    return obj;
}

struct UnkEntry1BDEB0
{
    int mKey00;
    int mSize04;
    int mOffset08;
};

struct UnkTable1BDEB0
{
    int m00;
    int m04;
    int mCount08;
    int mCapacity0C;
    int mUsed10;
    int mSize14;
    int mAlignBits18;
    UnkEntry1BDEB0 *mEntries1C;
    char *mData20;
    char *mNext24;
};


// Adds a block of data with a key to a table; both of its arrays grow when they are full. Returns 0 if there is no memory.
int AddKeyedBlock1BDEB0(int arg0, int key, void *data, int size)
{
    UnkTable1BDEB0 *table = (UnkTable1BDEB0 *)arg0;
    int ok = 0;
    if (table->mCount08 >= table->mCapacity0C)
    {
        int grow = table->mCapacity0C;
        if (grow == 0)
            grow = 5;
        int capacity = table->mCapacity0C + grow;
        UnkEntry1BDEB0 *entries = (UnkEntry1BDEB0 *)MemAlloc1BD958(capacity * sizeof(UnkEntry1BDEB0));
        if (entries != 0)
        {
            if (table->mEntries1C != 0)
            {
                memcpy(entries, table->mEntries1C, table->mCount08 * sizeof(UnkEntry1BDEB0));
                MemFree1BD978(table->mEntries1C);
            }
            table->mEntries1C = entries;
            table->mCapacity0C = capacity;
        }
    }
    if (table->mUsed10 + size >= table->mSize14)
    {
        int extra = size * 2 + table->mSize14 / 2;
        int more = 0x400;
        if (extra != 0)
            more = extra;
        int total = table->mUsed10 + more;
        char *block = (char *)func_001BD558(total, table->mAlignBits18);
        if (block != 0)
        {
            if (table->mData20 != 0)
            {
                memcpy(block, table->mData20, table->mUsed10);
                MemFree1BD978(table->mData20);
            }
            table->mSize14 = total;
            table->mData20 = block;
            table->mNext24 = block + table->mUsed10;
        }
    }
    if (table->mUsed10 + size < table->mSize14)
    {
        table->mEntries1C[table->mCount08].mKey00 = key;
        table->mEntries1C[table->mCount08].mSize04 = size;
        table->mEntries1C[table->mCount08].mOffset08 = table->mNext24 - table->mData20;
        table->mCount08++;
        memcpy(table->mNext24, data, size);
        int align = 1 << table->mAlignBits18;
        char *next = table->mNext24 + size;
        int pad = align - ((int)next & (align - 1));
        if (pad == align)
            pad = 0;
        next += pad;
        table->mNext24 = next;
        table->mUsed10 = next - table->mData20;
        ok = 1;
    }
    return ok;
}

extern "C" {
int strncmp(const char *, const char *, unsigned int);
char *FindCdFile1C0E88__FPcPCc(int, const char *);
int func_001C0E78__FPi(int);
int GetCapacity04__16ByteBuffer1C0E80(int);
int func_001C0300__Fi(int);
void func_001C0F40__FP12UnkObj1C0F40iiiii(int, int, int *, int *, void *, void *);
int func_001C4FE8__Fi(int);
int func_001C4D20__FPvPUcUi(int, void *, u32);
void func_001C5020__FP9Obj1C5020(int);
void AddBytes1BFB60__15StreamReq1BFAF0i();
}

// Starts the reading of a file: takes a free entry of the twenty of data_002B4660, and opens the file in the CD archive
// or, without one, by its path. Returns 0 when the file is not there.
UnkEntry1BF9D0 *OpenFileRequest1BF6E8(const char *path)
{
    UnkEntry1BF9D0 *slot = 0;
    for (int i = 0; i < 20; i++)
    {
        if (data_002B4660[i].mField00 == 0)
        {
            slot = &data_002B4660[i];
            break;
        }
    }
    UnkEntry1BF9D0 *req = slot;
    data_0027B6D4++;
    req->mField00 = 1;
    req->mField10 = 0;
    req->mField0C = 0;
    if (data_0027B6D8 != 0)
    {
        req->mField04 = (int)FindCdFile1C0E88__FPcPCc(data_0027B6DC, path);
        if (req->mField04 == 0)
            goto fail;
        req->mField10 = func_001C0E78__FPi(req->mField04);
        req->mField08 = GetCapacity04__16ByteBuffer1C0E80(req->mField04);
    }
    else
    {
        req->mField04 = FileOpen1BFF40(path);
        if (req->mField04 == 0)
            goto fail;
        req->mField08 = func_001C0300__Fi(req->mField04);
    }
    if (slot->mField04 == 0)
    {
    fail:
        data_0027B6D4--;
        slot->mField00 = 0;
        slot->mField04 = 0;
        slot->mField08 = 0;
        slot->mField0C = 0;
        slot->mField14 = 0;
        slot->mField18 = 0;
        req = 0;
    }
    return req;
}

// Reads the whole file of a request into new memory, and unpacks it if it begins with "PACK"; with the CD archive it only
// queues the reading.
#ifdef NON_MATCHING
// 0x001BF820: only the minimum of the size of a read and 0x5000 (constant in $fp in the game).
void func_001BF820(UnkEntry1BF9D0 *req, int *data, int *size)
{
    req->mField14 = 0;
    req->mField00 = 2;
    if (data_0027B6D8)
    {
        *size = *data = 0;
        func_001C0F40__FP12UnkObj1C0F40iiiii(data_0027B6DC, req->mField04, data, size, (void *)AddBytes1BFB60__15StreamReq1BFAF0i, req);
        return;
    }
    u32 left = req->mField08;
    u32 chunk;
    u8 first = 1;
    while (left)
    {
        chunk = 0x5000;
        int buf[0x1400];
        s32 want = chunk;
        if (0x5001 > left)
            want = left;
        u32 got = FileRead1C0088(req->mField04, (int)buf, want);
        if (got == want)
        {
            if (first)
            {
                __typeof__(strncmp((char *)buf, "PACK", 4)) tmp1 = strncmp((char *)buf, "PACK", 4);
                u32 total;
                first = 0;
                if (!tmp1)
                {
                    total = buf[1];
                    req->mField14 = (int)func_001BD558(total, 8);
                    req->mField18 = func_001C4FE8__Fi(req->mField14);
                }
                else
                {
                    total = req->mField08;
                    req->mField14 = (int)func_001BD558(total, 7);
                }
                *data = req->mField14;
                *size = total;
            }
            if (req->mField18)
            {
                if (func_001C4D20__FPvPUcUi(req->mField18, buf, got))
                {
                    func_001C5020__FP9Obj1C5020(req->mField18);
                    req->mField18 = 0;
                }
            }
            else
            {
                memcpy((void *)req->mField14, buf, got);
                req->mField14 += got;
            }
        }
        else
        {
            left = got;
        }
        left -= got;
        req->mField0C += got;
    }
    req->mField00 = 3;
}
#endif

// Writes a vector stream ("vaps") to new memory: header, table of entries, padding to its alignment and data.
#ifdef NON_MATCHING
// 0x001BE268: the game keeps the constants 1, 0xC and 0x10001 in saved registers.
void *func_001BE268(int stream, int *size)
{
    int version;
    char *out;
    int next;
    version = 0x10002;
    int pad;
    int head;
    UnkObj1BE0C8 *obj = (UnkObj1BE0C8 *)stream;
    out = 0;
    __typeof__(version) tmp2 = version;
    head = obj->mCount08 * 0xC + 0x18;
    for (int gone = 0; gone; gone = 0) ;
    int aligned;
    aligned = (head - (1 << obj->mAlign18) + 1) & -(1 << obj->mAlign18);
    int magic;
    int total;
    do {
        total = 0x18 + (!(aligned <= head) ? aligned - head : 0) + 0xC * obj->mCount08 + obj->mUsed10;
        *size = 0;
    } while (0);
    if (obj->mCount08)
    {
        out = (char *)MemAlloc1BD958(total);
        __typeof__(total) tmp8 = total;
        if (0 != out)
        {
            memcpy(out, &magic, 4);
            memcpy(out + 4, &tmp2, 4);
            char *p = out + 0x14;
            magic = 0x76617073;
            __typeof__(obj) tmp5 = obj;
            memcpy(0xC + out, &tmp5->mAlign18, 4);
            memcpy(out + 8, &tmp5->mCount08, 4);
            do {
                __typeof__(memcpy(0x10 + out, &tmp5->mUsed10, 4)) tmp6 = memcpy(out + 0x10, &tmp5->mUsed10, 4);
                tmp6;
                aligned = 5;
                do {
                    if (!(0x10001 >= version))
                    {
                        aligned = 6;
                        memcpy(p, tmp5, 4);
                        p = out + 0x18;
                    }
                } while (0);
            } while (0);
            s32 bytes = tmp5->mCount08 * 0xC;
            memcpy(p, tmp5->mArr1C, bytes);
            __typeof__(aligned) tmp7 = aligned;
            p += (bytes);
            if (version > 0x10000)
            {
                __typeof__(tmp5->mCount08) tmp1 = tmp5->mCount08;
                next = (total - 1 + (1 << tmp5->mAlign18)) & -(1 << tmp5->mAlign18);
                pad = next - total;
                __typeof__((((tmp7 * 4)))) tmp9 = ((tmp7 << 2));
                total = 0xC * tmp1 + (tmp9);
                if (total < next)
                {
                    memcpy(p, tmp5->mBuf20, pad);
                    while (1) { break; }
                    p += ((pad));
                }
            }
            __typeof__(tmp5) tmp3 = tmp5;
            __typeof__(memcpy(p, tmp3->mBuf20, tmp3->mUsed10)) tmp4 = memcpy(p, tmp3->mBuf20, tmp3->mUsed10);
            { int gone = 0; while (gone) gone = 0; }
            tmp4;
            *size = tmp8;
        }
    }
    return out;
}
#endif

struct Heap1BD558
{
    Heap1BD558 *mNext00;
    int mFlags04;
    Heap1BD558 *mBase08;
    int mSize0C;
    int mUsed10;
    int mAlignShift14;
    int *mRover18;
    int *mFirst1C;
    int mFree20;
};

extern Heap1BD558 *data_0027B6CC;

// Allocates aligned memory from the first heap of the list with room; when none has it, adds a new heap.
int MemAllocAligned1BD558(u32 size, int shift)
{
    int extra = (2 << shift) + 8;
    u32 need = size + extra;
    Heap1BD558 *last = 0;
    int mem = 0;
    Heap1BD558 *heap = data_0027B6CC;
    do
    {
        while (heap != 0 && mem == 0)
        {
            if (size < (u32)(heap->mSize0C - heap->mUsed10 - extra))
                mem = ((int (*)(void *, int, int))HeapAllocAligned1BD418)(heap, size, shift);
            last = heap;
            heap = heap->mNext00;
        }
        if (mem == 0)
        {
            if (last != 0 && (last->mFlags04 & 2))
                return 0;
            if ((u32)data_0027B6C4 < need)
                data_0027B6C4 = size * 2 + extra;
            int bytes = data_0027B6C4;
            int whole = bytes + 0x24;
            Heap1BD558 *made = (Heap1BD558 *)malloc(whole);
            made->mNext00 = 0;
            made->mSize0C = whole;
            made->mRover18 = (int *)&made->mFirst1C;
            made->mFirst1C = (int *)&made->mFirst1C;
            made->mFree20 = bytes;
            made->mAlignShift14 = 3;
            made->mBase08 = made;
            made->mUsed10 = 0;
            made->mFlags04 = 1;
            heap = made;
            if (data_0027B6CC != 0)
            {
                Heap1BD558 *tail = data_0027B6CC;
                Heap1BD558 *next;
                for (next = tail->mNext00; next != 0; next = tail->mNext00)
                    tail = next;
                tail->mNext00 = made;
            }
            else
            {
                data_0027B6CC = made;
            }
        }
    } while (mem == 0);
    return mem;
}

#ifdef NON_MATCHING
// 0x001BEE68: still differs from the game.
int func_001BEE68(void *arg0, int arg1, int *arg2)
{
    do { } while (0);
    int count = *(int *)((char *)arg0 + 8);
    for (int gone = 0; gone < 1; gone++)
    {
        do { } while (0);
    }
    int res = 0;
    {
        int i = 0;
again_2:
        if (i < count)
        {
            char *entry = *(char **)((char *)arg0 + 0x1C) + i * 0xC;
            if (*(int *)entry == arg1)
            {
                res = *(int *)((char *)arg0 + 0x20) + *(int *)(entry + 8);
                if (arg2 != 0)
                    *arg2 = *(int *)(entry + 4);
            }
            i++;
            goto again_2;
        }
    }
    return res;
}

extern "C" int func_001BD8E0(char *arg0, int arg1)
{
    if (arg1 == 0)
        return *(u32 *)(0xC + arg0) - *(int *)(arg0 + 0x10);
    if (arg1 > -1 && 3 > arg1)
    {
        u32 maxSz = 0;
        u32 minSz = *(u32 *)(arg0 + 0xC);
        for (int gone = 0; gone; gone = 0) ;
        char *cur = *(*(char ***)(arg0 + 0x18));
        __typeof__(arg1) tmp1 = arg1;
        do {
            do
            {
                cur = *(char **)cur;
                int sz = *(u32 *)(4 + cur);
                if (sz < minSz) minSz = sz;
                if (maxSz < sz) maxSz = sz;
            } while (cur != (char *)(*(char ***)(0x18 + arg0)));
        } while (0);
        if (2 == tmp1)
            return minSz - 8;
        return maxSz - 8;
    }
    { int gone = 0; do { } while (gone); }
    return *(u32 *)(arg0 + 0xC) - *(int *)(0x10 + arg0);
}

extern "C" void *HeapAllocAligned1BD418(char *arg0, int arg1, int arg2) __asm__("HeapAllocAligned1BD418__FPvii");
extern "C" void *HeapAllocAligned1BD418(char *arg0, int arg1, int arg2)
{
    u32 used;
    char **prev = *(char ***)(arg0 + 0x18);
    char *cur = *prev;
    for (;;)
    {
        u32 sz = *(u32 *)(cur + 4);
        prev = (char **)cur;
        char *end = cur + (sz + 8);
        char *hdr = (char *)(((u32)end - arg1) & (u32)(-1 << arg2)) - 8;
        used = (u32)(end - hdr);
        if (used < sz)
        {
            *(u32 *)(cur + 4) = sz - used;
            { int gone = 0; while (gone) gone = 0; }
            *(u32 *)(hdr + 4) = used - 8;
            *(char **)hdr = arg0;
            *(char ***)(arg0 + 0x18) = prev;
            *(int *)(arg0 + 0x10) += used;
            do {
                return hdr + 8;
            } while (0);
        }
        if (cur == *(char **)(arg0 + 0x18))
            return 0;
        cur = *(char **)cur;
    }
}
#endif

struct UnkBlock1BD4A0
{
    UnkBlock1BD4A0 *mNext00;
    s32 mSize04;
};

struct UnkHeap1BD4A0
{
    u8 mPad00[0x10];
    s32 mFreeBytes10;
    u8 mPad14[4];
    UnkBlock1BD4A0 *mCursor18;
};

void MemFreeBlock1BD4A0(void *arg0Void)
{
    UnkBlock1BD4A0 *blk = (UnkBlock1BD4A0 *)arg0Void - 1;
    UnkHeap1BD4A0 *heap = *(UnkHeap1BD4A0 **)blk;
    UnkBlock1BD4A0 *cur = heap->mCursor18;
    s32 blkSize;
    for (int gone = 0; gone; gone = 0) ; // never runs: keeps the order of the loads
    s32 freeBytes = heap->mFreeBytes10;
    do { blkSize = blk->mSize04; } while (0);
    while (!(cur < blk && blk < cur->mNext00))
    {
        if (cur >= cur->mNext00 && (cur < blk || blk < cur->mNext00))
            break;
        cur = cur->mNext00;
    }
    s32 v = freeBytes - 8;
    heap->mFreeBytes10 = v - blkSize;
    int sz = blk->mSize04 + 8;
    if ((UnkBlock1BD4A0 *)((char *)blk + sz) == cur->mNext00)
    {
        blk->mSize04 = sz + cur->mNext00->mSize04;
        blk->mNext00 = cur->mNext00->mNext00;
    }
    else
    {
        blk->mNext00 = cur->mNext00;
    }
    int sz2 = cur->mSize04 + 8;
    if ((UnkBlock1BD4A0 *)((char *)cur + sz2) == blk)
    {
        cur->mSize04 = sz2 + blk->mSize04;
        cur->mNext00 = blk->mNext00;
    }
    else
    {
        cur->mNext00 = blk;
    }
    heap->mCursor18 = cur;
}

struct UnkTask1BCF10
{
    UnkTask1BCF10 *mNext00;
    UnkTask1BCF10 *mPrev04;
    int pad08[2];
    void *mOwner10;
    int pad14;
    int mPrio18;
};

struct UnkSched1BCF10
{
    UnkTask1BCF10 *mCur00;
    UnkTask1BCF10 *mHead04;
};

#ifdef NON_MATCHING
// 0x001BCF10: 5 of 47 diffs ($a3 vs $t0 for next in first loop).
void func_001BCF10(int arg0Int, void *arg1Void)
{
    UnkSched1BCF10 *arg0 = (UnkSched1BCF10 *)arg0Int;
    UnkTask1BCF10 *arg1 = (UnkTask1BCF10 *)arg1Void;
    UnkTask1BCF10 *owner = arg0->mCur00;
    if (owner != 0)
    {
        UnkTask1BCF10 *cur = *(UnkTask1BCF10 **)((char *)owner + 0x2C);
        UnkTask1BCF10 *next = cur->mNext00;
        if (next != 0)
        {
            while (next != 0)
            {
                if (cur->mPrio18 >= arg1->mPrio18)
                    break;
                cur = next;
                next = cur->mNext00;
            }
        }
        cur->mPrev04->mNext00 = arg1;
        arg1->mPrev04 = cur->mPrev04;
        cur->mPrev04 = arg1;
        arg1->mNext00 = cur;
        arg1->mOwner10 = arg0->mCur00;
        return;
    }
    UnkTask1BCF10 *cur = arg0->mHead04;
    UnkTask1BCF10 *next = cur->mNext00;
    if (next != 0)
    {
        while (next != 0)
        {
            if (cur->mPrio18 >= arg1->mPrio18)
                break;
            cur = next;
            next = cur->mNext00;
        }
    }
    cur->mPrev04->mNext00 = arg1;
    arg1->mPrev04 = cur->mPrev04;
    cur->mPrev04 = arg1;
    arg1->mNext00 = cur;
    arg1->mOwner10 = 0;
}
#endif

struct ListNode1BD148
{
    ListNode1BD148 *mNext00;
    ListNode1BD148 *mPrev04;
};

struct List1BD148
{
    ListNode1BD148 *mHead00;
    ListNode1BD148 *mMid04;
    ListNode1BD148 **mTail08;
};

#ifdef NON_MATCHING
// 0x001BD148: 7 of 56 diffs (while rotation at +0x06C..+0x0A8).
const char *ListVerify1BD148(List1BD148 *arg0)
{
    if (arg0 == 0)
        return "List_Verify: NULL List";
    if (arg0->mHead00 == 0 || arg0->mMid04 != 0 || arg0->mTail08 == 0)
        return "List_Verify: Badly initialized list - NULL/non-NULL in wrong places in the header";
    if (arg0->mHead00->mPrev04 != (ListNode1BD148 *)arg0)
        return "List_Verify: List is disconnected from head.";
    if (*arg0->mTail08 != (ListNode1BD148 *)&arg0->mMid04)
        return "List_Verify: List is disconnected from tail.";
    ListNode1BD148 *prev = arg0->mHead00;
    ListNode1BD148 *cur = prev->mNext00;
    while (cur != 0)
    {
        ListNode1BD148 *next = cur->mNext00;
        if (next == 0)
            break;
        if (cur->mPrev04 == 0)
            return "List_Verify: Node has a NULL pPrev somewhere.";
        if (cur->mPrev04 != prev)
            return "List_Verify: List is broken.";
        prev = cur;
        cur = next;
    }
    if (arg0->mHead00 != (ListNode1BD148 *)&arg0->mMid04 && cur != (ListNode1BD148 *)&arg0->mMid04)
        return "List_Verify: List has a NULL pointer or is connected to another lists tail.";
    return 0;
}
#endif
