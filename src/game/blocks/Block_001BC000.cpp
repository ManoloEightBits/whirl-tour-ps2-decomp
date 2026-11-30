#include "common/types.h"
#include "common/libc.h"

// Functions of 0x001BC000..0x001BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001BD4A0();           // 0x001BD4A0
void MemFree1BD978(void *arg0); // 0x001BD978
void FlushCache(int);        // 0x00239BE0
void func_0023CCF8(int);        // 0x0023CCF8

void func_001BC318(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001BC490(void *arg0)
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
    func_001BD4A0();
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

int func_001BF620()
{
    return 1;
}

void func_001BF668(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001BFFA0(int arg0)
{
    FlushCache(0);
    func_0023CCF8(arg0 - 1);
    FlushCache(0);
}

int func_001BFFD8()
{
    return 0;
}

int func_001BFFE0()
{
    return 0;
}

int func_001BFFE8()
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

// UnkObj1BD870 (0x001BD870..0x001BD8D8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BD870
{
    char field_0x0[0x4];
    int mFlags;               // 0x4
    int mField8;               // 0x8
    int mFieldC;               // 0xC
    int mField10;              // 0x10
    int mField14;              // 0x14

    void SetField14(int v); // 0x001BD870
    void SetFlagBit0();       // 0x001BD878
    void ClearFlagBit0();       // 0x001BD888
    void ClearFlagBit1();       // 0x001BD8A0
    void Method1BD8B8();       // 0x001BD8B8
    int GetField8();           // 0x001BD8C8
    int GetField10();          // 0x001BD8D0
    int GetFieldC();           // 0x001BD8D8
};

void UnkObj1BD870::SetField14(int v)
{
    mField14 = v;
}

void UnkObj1BD870::SetFlagBit0()
{
    mFlags |= 1;
}

void UnkObj1BD870::ClearFlagBit0()
{
    mFlags &= 0xFFFFFFFE;
}

void UnkObj1BD870::ClearFlagBit1()
{
    mFlags &= 0xFFFFFFFD;
}

void UnkObj1BD870::Method1BD8B8()
{
    mFlags |= 2;
}

int UnkObj1BD870::GetField8()
{
    return mField8;
}

int UnkObj1BD870::GetField10()
{
    return mField10;
}

int UnkObj1BD870::GetFieldC()
{
    return mFieldC;
}

// UnkObj1BD9F0 (0x001BD9F0): no RTTI; its layout is the fields these methods use.
struct UnkObj1BD9F0
{
    char field_0x0[0x4];
    int mFlags;         // 0x4

    int TestFlagBit0();  // 0x001BD9F0
};

int UnkObj1BD9F0::TestFlagBit0()
{
    return mFlags & 1;
}

// UnkObj1BDCE8 (0x001BDCE8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BDCE8
{
    f32 mField0;        // 0x0
    f32 mField4;        // 0x4

    f32 Method1BDCE8(); // 0x001BDCE8
};

f32 UnkObj1BDCE8::Method1BDCE8()
{
    return mField0 + mField4;
}

// UnkObj1BEAD0 (0x001BEAD0): no RTTI; its layout is the fields these methods use.
struct UnkObj1BEAD0
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    int GetField8();     // 0x001BEAD0
};

int UnkObj1BEAD0::GetField8()
{
    return mField8;
}

// UnkObj1BEC48 (0x001BEC48): no RTTI; its layout is the fields these methods use.
struct UnkObj1BEC48
{
    char field_0x0[0x4];
    int mFlags;          // 0x4
    int mField8;          // 0x8
    int mFieldC;          // 0xC
    int mField10;         // 0x10
    int mField14;         // 0x14
    char field_0x18[0x4];
    void *mField1C;       // 0x1C
    void *mField20;       // 0x20
    void *mField24;       // 0x24

    void Method1BEC48();  // 0x001BEC48
};

void UnkObj1BEC48::Method1BEC48()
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
        temp_a0 = mField20;
        if (temp_a0 != NULL)
        {
            MemFree1BD978(temp_a0);
        }
        temp_a0_2 = mField1C;
        if (temp_a0_2 != NULL)
        {
            MemFree1BD978(temp_a0_2);
        }
    }
    mField20 = NULL;
    mField24 = NULL;
    mField8 = 0;
    mFieldC = 0;
    mField10 = 0;
    mField14 = 0;
    mField1C = NULL;
    MemFree1BD978(this);
}

// UnkObj1BF4E8 (0x001BF4E8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BF4E8
{
    int mField0;         // 0x0
    int mField4;         // 0x4
    int mField8;         // 0x8

    void Method1BF4E8(); // 0x001BF4E8
};

void UnkObj1BF4E8::Method1BF4E8()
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

// UnkObj1BFAD0 (0x001BFAD0..0x001BFAE8): no RTTI; its layout is the fields these methods use.
struct UnkObj1BFAD0
{
    char field_0x0[0x8];
    u32 mField8;         // 0x8
    u32 mFieldC;         // 0xC
    int mField10;        // 0x10

    int Method1BFAD0();  // 0x001BFAD0
    int GetField10();    // 0x001BFAE8
};

int UnkObj1BFAD0::Method1BFAD0()
{
    return (u32) mFieldC >= (u32) mField8;
}

int UnkObj1BFAD0::GetField10()
{
    return mField10;
}

// UnkObj1BFAF0 (0x001BFAF0..0x001BFB60): no RTTI; its layout is the fields these methods use.
struct UnkObj1BFAF0
{
    int mField0;                 // 0x0
    char field_0x4[0x4];
    int mField8;                 // 0x8
    int mFieldC;                 // 0xC
    char field_0x10[0x4];
    int mField14;                // 0x14

    int GetFieldC();             // 0x001BFAF0
    int GetField8();             // 0x001BFAF8
    void Method1BFB60(int arg1); // 0x001BFB60
};

int UnkObj1BFAF0::GetFieldC()
{
    return mFieldC;
}

int UnkObj1BFAF0::GetField8()
{
    return mField8;
}

void UnkObj1BFAF0::Method1BFB60(int arg1)
{
    int tmp;

    tmp = mFieldC + arg1;
    mFieldC = tmp;
    mField14 += arg1;
    if (tmp == mField8)
    {
        mField0 = 3;
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void *MemAlloc1BD958(int); // 0x001BD958
extern int data_0027B6BC;
extern int data_0027B6C4;

s8 *func_001BC448()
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

void func_001BD998(int arg0)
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

void func_001BD0C0(int);           // 0x001BD0C0
void func_001BD228(void *);        // 0x001BD228
void *func_001BE268(int, int *);   // 0x001BE268
int func_001BFEE0(int);            // 0x001BFEE0
void func_001C00F8(int, void *, int); // 0x001C00F8
extern int data_0027B6C0;

// For entries 1..256 of a byte table: bit 0 is copied to bit 1, and bit 2 is set when bit 0 is set and
// bit 1 was clear.
void func_001BC4B0(u8 *table)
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

void func_001BC960()
{
    func_001BD0C0(data_0027B6BC);
    func_001BD0C0(data_0027B6C0);
    data_0027B6BC = 0;
    data_0027B6C0 = 0;
}

struct UnkObj1BD038
{
    int mField00;       // 0x00
    int mSub04[3];      // 0x04: set up by func_001BD228
};

// Allocates a UnkObj1BD038 and initializes it (as func_001BD120).
UnkObj1BD038 *func_001BD038()
{
    UnkObj1BD038 *obj = (UnkObj1BD038 *)MemAlloc1BD958(0x10);
    if (obj != 0)
    {
        obj->mField00 = 0;
        func_001BD228(&obj->mSub04);
    }
    return obj;
}

void func_001BD120(UnkObj1BD038 *obj)
{
    obj->mField00 = 0;
    func_001BD228(&obj->mSub04);
}

int func_001BF0C0(int arg0, int arg1)
{
    int size;

    int obj = func_001BFEE0(arg1);
    if (obj != 0)
    {
        void *data = func_001BE268(arg0, &size);
        if (data != 0)
        {
            func_001C00F8(obj, data, size);
            MemFree1BD978(data);
        }
        func_001BFFA0(obj);
    }
    return 0;
}

void *func_001BD558(int size, int kind); // 0x001BD558

// The game's allocator: func_001BD558 with kind 3.
void *MemAlloc1BD958(int size)
{
    return func_001BD558(size, 3);
}

int func_001BFAC0(int arg0)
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

int func_001BFEE0(int);              // 0x001BFEE0
void func_001C00F8(int, void *, int); // 0x001C00F8
void func_001BFFA0(int);             // 0x001BFFA0

int func_001BE460(int arg0, int arg1)
{
    int size;
    int obj = func_001BFEE0(arg1);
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
            func_001C00F8(obj, hdr, size);
            MemFree1BD978(hdr);
        }
        func_001BFFA0(obj);
    }
    return 0;
}

struct UnkEntry1BEAD8
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkObj1BEAD8
{
    char pad00[0x08];
    int mCount08;             // 0x08
    char pad0C[0x10];
    UnkEntry1BEAD8 *mArr1C;   // 0x1C
    int mBase20;              // 0x20
};

int func_001BEAD8(UnkObj1BEAD8 *arg0, int arg1, int *arg2, int *arg3)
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

void func_001BCEA0(f32 arg0)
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

struct UnkObj1BDAE0
{
    int mField00;
    void *mField04;
    int mField08;
    int mSize0C;
};

int func_001BDAE0(UnkObj1BDAE0 *arg0, void *arg1)
{
    int ret = 0;
    if (arg0->mField00 != 0)
    {
        memcpy(arg1, arg0->mField04, arg0->mSize0C);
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

void func_001BDD78(f32); // 0x001BDD78

struct UnkObj1BDCF8
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
};

void func_001BCAC0(int); // 0x001BCAC0

struct UnkList1BD0C0
{
    char pad00[0x4];
    void **mHead04; // 0x04
};

void func_001BD078(void *arg0)
{
    UnkList1BD0C0 *list = (UnkList1BD0C0 *)arg0;
    void **cur = list->mHead04;
    void **next = (void **)*cur;
    if (next != 0)
    {
        do
        {
            func_001BCAC0((int)cur);
            cur = next;
            next = (void **)*next;
        } while (next != 0);
    }
}

void func_001BD0C0(int arg0Int)
{
    UnkList1BD0C0 *list = (UnkList1BD0C0 *)arg0Int;
    void **cur = list->mHead04;
    void **next = (void **)*cur;
    if (next != 0)
    {
        do
        {
            func_001BCAC0((int)cur);
            cur = next;
            next = (void **)*next;
        } while (next != 0);
    }
    MemFree1BD978(list);
}

void func_001BDCF8(void *arg0, f32 dt)
{
    UnkObj1BDCF8 *obj = (UnkObj1BDCF8 *)arg0;
    f32 temp_f0;
    f32 temp_f0_2;

    if (dt >= 0.0f)
    {
        temp_f0 = obj->mField04 + dt;
        obj->mField04 = temp_f0;
        if (temp_f0 >= 1.0f)
        {
            do
            {
                temp_f0_2 = obj->mField04 - 1.0f;
                obj->mField04 = temp_f0_2;
                obj->mField00 = obj->mField00 + 1.0f;
            } while (temp_f0_2 >= 1.0f);
        }
    }
    else
    {
        func_001BDD78(fabsf(dt));
    }
}

struct UnkNode1BD3F0
{
    char pad00[0x4];
    UnkNode1BD3F0 *mField04; // 0x04
};

UnkNode1BD3F0 *func_001BD3F0(UnkNode1BD3F0 *arg0)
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

struct UnkNode1BD388
{
    UnkNode1BD388 *mPrev00; // 0x00
    UnkNode1BD388 *mNext04; // 0x04
};

void func_001BD388(UnkNode1BD388 *arg0, UnkNode1BD388 *arg1)
{
    arg0->mNext04->mPrev00 = arg1;
    arg1->mNext04 = arg0->mNext04;
    arg0->mNext04 = arg1;
    arg1->mPrev00 = arg0;
}

void func_001BD3A8(UnkNode1BD388 **arg0, UnkNode1BD388 *arg1)
{
    (*arg0)->mNext04 = arg1;
    arg1->mPrev00 = *arg0;
    *arg0 = arg1;
    arg1->mNext04 = (UnkNode1BD388 *)arg0;
}

void func_001BD418(void *, int, int); // 0x001BD418

struct UnkObj1BD850
{
    char pad00[0x14];
    int mField14; // 0x14
};

void func_001BD850(UnkObj1BD850 *arg0, int arg1)
{
    func_001BD418(arg0, arg1, arg0->mField14);
}

struct UnkObj1BDC18
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    char pad0C[0x8];
    int mField14; // 0x14
};

void func_001BDC18(UnkObj1BDC18 *arg0)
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

int func_001BDA88(UnkObj1BDA88 *arg0, void *arg1)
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

void func_001BDE60(UnkObj1BDCF8 *arg0, f32 arg1)
{
    arg0->mField00 = 0.0f;
    arg0->mField04 = arg1;
    f32 hi = arg0->mField00;
    if (arg1 >= 1.0f)
    {
        do
        {
            arg1 -= 1.0f;
            hi += 1.0f;
        } while (arg1 >= 1.0f);
        arg0->mField00 = hi;
        arg0->mField04 = arg1;
    }
}

struct UnkObj1BF628
{
    u32 mBase00; // 0x00
    u32 mSize04; // 0x04
    u32 mCur08;  // 0x08
    u32 mLast0C; // 0x0C
};

UnkObj1BF628 *func_001BF628()
{
    UnkObj1BF628 *p = (UnkObj1BF628 *)MemAlloc1BD958(0x10);
    if (p != 0)
    {
        p->mBase00 = 0x70000000;
        p->mCur08 = 0x70000000;
        p->mSize04 = 0x4000;
        p->mLast0C = 0;
    }
    return p;
}

struct UnkObj1BEB60
{
    int mArr00[10]; // 0x00..0x24
};

UnkObj1BEB60 *func_001BEB60(int arg0)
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
void func_001BD360(void *);       // 0x001BD360
void MemFree1BD978(void *);       // 0x001BD978

struct UnkObj1BCAC0
{
    void *mField00;                    // 0x00
    int mField04;                      // 0x04
    int mField08;                      // 0x08
    void (*mCallback0C)(void *, int);  // 0x0C
    int mField10;                      // 0x10
    int mField14;                      // 0x14
    char pad18[0x14];
    UnkObj1BCAC0 *mChildren2C;         // 0x2C
};

#ifdef NON_MATCHING
// 0x001BCAC0: game has extra nops before lw/jal in child loop and MemFree.
void func_001BCAC0(int arg0Int)
{
    UnkObj1BCAC0 *arg0 = (UnkObj1BCAC0 *)arg0Int;
    if (arg0 == (UnkObj1BCAC0 *)func_001BCF00((int *)data_0027B6B8))
        func_001BCF08((int *)data_0027B6B8, 0);
    if (arg0->mField00 != 0 || arg0->mField04 != 0)
    {
        func_001BD360(arg0);
        arg0->mField10 = 0;
    }
    if (arg0->mCallback0C != 0)
        arg0->mCallback0C(arg0, arg0->mField14);
    UnkObj1BCAC0 *c = arg0->mChildren2C;
    UnkObj1BCAC0 *next = (UnkObj1BCAC0 *)c->mField00;
    if (next != 0)
    {
        do
        {
            func_001BCAC0((int)c);
            c = next;
            next = (UnkObj1BCAC0 *)next->mField00;
        } while (next != 0);
    }
    MemFree1BD978(arg0);
}
#endif

struct UnkObj1BDB20
{
    int mCount00;   // 0x00
    u32 mReadPtr04; // 0x04
    int mField08;   // 0x08
    u32 mElemSize0C;// 0x0C
    int mField10;   // 0x10
    u32 mStart14;   // 0x14
    u32 mEnd18;     // 0x18
};

int func_001BDB20(UnkObj1BDB20 *arg0, void *arg1)
{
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
}

struct UnkNode1BD228
{
    UnkNode1BD228 *mNext00; // 0x00
    UnkNode1BD228 *mPrev04; // 0x04
};

struct UnkList1BD228
{
    UnkNode1BD228 *mHead00;    // 0x00
    UnkNode1BD228 *mTail04;    // 0x04
    UnkNode1BD228 *mTailPtr08; // 0x08
};

void func_001BD228(void *arg0)
{
    UnkList1BD228 *list = (UnkList1BD228 *)arg0;
    list->mHead00 = (UnkNode1BD228 *)&list->mTail04;
    list->mTailPtr08 = (UnkNode1BD228 *)list;
    list->mTail04 = 0;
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

// NON_MATCHING 10/12: the game keeps the shift count in $v0 and ours in $a2 (the same instructions otherwise);
// loading the position first, naming the mask and the pad did not change it.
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

struct UnkObj1BDCC0
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
    int mField14; // 0x14
    int mField18; // 0x18
};

void func_001BDCC0(UnkObj1BDCC0 *arg0, int arg1, int arg2, int arg3)
{
    arg0->mField00 = 0;
    arg0->mField04 = arg3;
    arg0->mField08 = arg3;
    arg0->mField0C = arg2;
    arg0->mField10 = arg1;
    arg0->mField14 = arg3;
    arg0->mField18 = arg1 * arg2 + arg3;
}

struct UnkObj1BEAB0
{
    char pad00[0x0C];
    int mField0C; // 0x0C
    char pad10[0x04];
    int mField14; // 0x14
};

int func_001BEAB0(UnkObj1BEAB0 *arg0)
{
    int a = arg0->mField0C * 0xC + 0x28;
    return arg0->mField14 + a;
}

struct UnkObj1BF688
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

#ifdef NON_MATCHING
// 2 of 16 instructions differ: the final addu goes to $v1 in the game, $v0 in ours (m2c draft: regs only). Tried shift vs multiply, +=, and store order.
void func_001BF688(UnkObj1BF688 *arg0, int arg1)
{
    int temp_a2 = arg0->mField00;
    int temp_a1 = ((unsigned)(arg1 + 0xF) >> 4) * 0x10;
    if ((unsigned)(arg0->mField08 + temp_a1) >= (unsigned)(temp_a2 + arg0->mField04))
    {
        arg0->mField08 = temp_a2;
    }
    arg0->mField0C = temp_a1;
    arg0->mField08 = arg0->mField08 + temp_a1;
}
#endif

struct UnkObj1BB128
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void *mField0C; // 0x0C
};

void func_001BB128(int arg0)
{
    UnkObj1BB128 *obj = (UnkObj1BB128 *)arg0;
    if (obj->mField0C != 0)
    {
        MemFree1BD978(obj->mField0C);
        obj->mField0C = 0;
    }
    obj->mField08 = 0;
    asm("");
    obj->mField04 = 0;
}

extern int data_0027B6D4;
extern int data_0027B6D8;
void func_001BFFA0(int); // 0x001BFFA0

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

void func_001BFB00(int arg0)
{
    UnkObj1BFB00 *obj = (UnkObj1BFB00 *)arg0;
    if (data_0027B6D8 == 0)
        func_001BFFA0(obj->mField04);
    data_0027B6D4 -= 1;
    obj->mField00 = 0;
    obj->mField04 = 0;
    obj->mField08 = 0;
    obj->mField0C = 0;
    obj->mField14 = 0;
    obj->mField18 = 0;
}

struct UnkObj1BD7D8
{
    int mField00; // 0x00
    int mField04; // 0x04
    UnkObj1BD7D8 *mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
};

// NON_MATCHING: 8 of 14 differ: the game stores 0x14,0x1C,0x20 then 0x00..0x10, then 0x18 (ours schedules 0x20,0x0C,0x18 earlier). Wrapping the groups in do-while changes the register use completely.
#ifdef NON_MATCHING
void *func_001BD7D8(void *arg0, int arg1)
{
    UnkObj1BD7D8 *obj = (UnkObj1BD7D8 *)arg0;
    int p = (int)obj + 0x1C;
    obj->mField14 = 3;
    obj->mField1C = p;
    obj->mField20 = arg1 - 0x24;
    obj->mField00 = 0;
    obj->mField04 = 0;
    obj->mField08 = obj;
    obj->mField0C = arg1;
    obj->mField10 = 0;
    obj->mField18 = p;
    return obj;
}
#endif

struct LNode1BD260
{
    LNode1BD260 *mNext;  // 0x00
    LNode1BD260 **mPrev; // 0x04
};

void func_001BD260(LNode1BD260 **head, LNode1BD260 *n)
{
    do {
    n->mNext = *head;
    n->mPrev = head;
    (*head)->mPrev = (LNode1BD260 **)n;
    *head = n;
    } while (0);
}

void func_001BD240(int arg0, LNode1BD260 *n)
{
    do {
    n->mPrev = *(LNode1BD260 ***)(arg0 + 8);
    n->mNext = (LNode1BD260 *)(arg0 + 4);
    **(LNode1BD260 ***)(arg0 + 8) = n;
    *(LNode1BD260 **)(arg0 + 8) = n;
    } while (0);
}

int func_00183580(int *arg0)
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
void func_001BCB80(Obj1BCB80 *arg0, unsigned arg1)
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
void func_001BBDA0(char *arg0)
{
    while (*arg0 != 0) {
        if (*arg0 == 0x2F)
            *arg0 = 0x5C;
        arg0++;
    }
}

void func_001BD360(void *); // 0x001BD360
void func_001BCFD0(int, void *);
extern int data_0027B6B8;
struct Obj1BCCA0
{
    char pad00[0x10];
    int mField10;
};
void func_001BCCA0(Obj1BCCA0 *arg0)
{
    if (arg0->mField10 != 0)
    {
        func_001BD360(arg0);
        arg0->mField10 = 0;
    }
    func_001BCFD0(data_0027B6B8, arg0);
}
