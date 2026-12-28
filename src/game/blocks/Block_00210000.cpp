#include "common/types.h"

#include "common/libc.h"

struct UnkObj211F48
{
    void SetFieldC(int v);              // 0x00211F48
    int GetFieldC();                    // 0x00211F50
    void SetField0(u16 v);              // 0x00211F58
    u16 GetField0();                    // 0x00211FA8
    s16 GetFieldCb();                   // 0x00212160
    int GetField4();                    // 0x00212188

    u16 mField0;              // 0x0
    char field_0x2[0x2];
    int mField4;              // 0x4
    char field_0x8[0x4];
    int mFieldC;              // 0xC
};

struct UnkObj1F3BF8;

void func_001C82E0(int, UnkObj1F3BF8 *); // 0x001C82E0

struct UnkSub210B30_14
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkSub210B30
{
    char pad00[0x14];
    UnkSub210B30_14 *mPtr14; // 0x14
};

struct UnkObj210B30
{
    char pad00[0x24];
    UnkSub210B30 *mPtr24; // 0x24
};

struct UnkObj211750
{
    char pad00[0xC];
    s32 mField0C; // 0x0C
    s32 mField10; // 0x10
};

struct UnkObj2120F0
{
    char pad00[8];
    s32 mFlags; // 0x08
};

struct UnkObj2121E0
{
    char pad00[4];
    s32 mOffset; // 0x04
};

extern int data_0027C0D0;

extern char data_002A98B0[];

struct UnkArr211740
{
    char pad00[0x0C];
    int mData0C[1];

    int Get211740(int idx); // 0x00211740
};

// Synthesized from m2c (0x00212080)
struct UnkObj212080
{
    char pad00[0x3];
    u8 mField03; // 0x03
    int Method212080();
};

// Synthesized from m2c (0x00212140)
struct UnkObj212140
{
    char pad00[0x8];
    int mField08; // 0x08
    int Method212140();
};

// Synthesized from m2c (0x00212168)
struct UnkObj212168
{
    char pad00[0x8];
    u32 mField08; // 0x08
    int Method212168();
};

// Synthesized from m2c (0x00212178)
struct UnkObj212178
{
    char pad00[0x8];
    u32 mField08; // 0x08
    int Method212178();
};

// Synthesized from m2c (0x00212190)
struct UnkObj212190
{
    char pad00[0x4];
    int mField04; // 0x04
    int mField08; // 0x08
    void Method212190(int arg1);
};

struct UnkObj20F0D0 { char pad[0x14]; int mField14; };

struct UnkObj211370 { char pad[0xC]; void *mVptr0C; };

void *func_0020D790(void *, int);

extern char data_002ACE98;

struct UnkEnt20B080 { int mField00; int mField04; int mField08; int mField0C; };

struct UnkObj20B080 { char pad00[4]; UnkEnt20B080 *mTable04; char pad08[6]; u16 mIdx0E; };

struct UnkObj212150 { int mField00; int mField04; };

struct UnkSrc20B0C0 { char pad00[0xE]; u16 mField0E; };

struct UnkObj20B0C0 { UnkSrc20B0C0 *mField00; int mField04; };

struct UnkDel1
{
    virtual void Slot0();
    virtual ~UnkDel1();
};

struct UnkDel4
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDel4();
};

struct UnkSub210C78 { short mA; short mB; int mC; };

struct UnkObj210C78 { char pad00[0x14]; int mField14; UnkSub210C78 mS18; UnkSub210C78 mS20; };

struct UnkObj2120D8 { char pad00[8]; unsigned char mByte08; };

struct UnkObj2117D8 { int mField00; void *mVptr04; int mField08; int mField0C; int mField10; };

extern char data_002ACED8;

extern "C" void __builtin_delete(void *);

extern char data_0027C0D8;

extern char data_0027C0E8;

struct UnkDel2117A8 { int mField00; void *mVptr04; };

void IVP_VHash_Slot2_0020D930(void *);

void GrowPtrVec20D0B0(void *);

extern "C" void __builtin_delete(void *);

struct UnkObj20F308;

void func_0020F308(UnkObj20F308 *, int); // 0x0020F308

struct UnkSub210CA8
{
    char pad_00[0xC];
    virtual void Slot0() = 0;
    virtual ~UnkSub210CA8() = 0;
};

struct UnkObj210CA8
{
    char pad_00[0x144];
    char mSub144[0x2C];
    UnkSub210CA8 *mSub170;
};

int func_0020B080(UnkObj20B080 *a) { return a->mTable04[a->mIdx0E].mField0C; }

UnkObj20B0C0 *func_0020B0C0(UnkObj20B0C0 *a, UnkSrc20B0C0 *s)
{
    a->mField00 = s;
    a->mField04 = s->mField0E;
    return a;
}

int func_0020F0D0(UnkObj20F0D0 *a) { return a->mField14; }

void PrintIndent210858()
{
    int var_s0;

    var_s0 = 0;
    if (data_0027C0D0 > 0)
    {
        do
        {
            var_s0 += 1;
            printf(" ");
        } while (var_s0 < data_0027C0D0);
    }
}

void func_00210B58(void *arg0, void *arg1)
{
    char *sub = (char *)arg0 + 0x28;
    if (*(unsigned short *)(sub + 2) >= *(unsigned short *)sub)
        GrowPtrVec20D0B0(sub);
    *(void **)(*(char **)(sub + 4) + *(unsigned short *)(sub + 2) * 4) = arg1;
    unsigned short idx = *(unsigned short *)(sub + 2);
    if (*(int *)((char *)arg1 + 0xC) == -1)
        *(int *)((char *)arg1 + 0xC) = idx;
    else
        *(int *)((char *)arg1 + 0x10) = idx;
    (*(unsigned short *)(sub + 2))++;
}

UnkObj210C78 *func_00210C78(UnkObj210C78 *a)
{
    UnkSub210C78 *s = &a->mS18;
    a->mS18.mA = 0;
    s->mB = 0;
    s->mC = 0;
    UnkSub210C78 *t = &a->mS20;
    a->mS20.mA = 0;
    t->mB = 0;
    t->mC = 0;
    a->mField14 = 0;
    return a;
}

void func_00210CA8(UnkObj210CA8 *arg0, int flags)
{
    if (arg0->mSub170 != 0)
    {
        delete arg0->mSub170;
    }
    arg0->mSub170 = 0;
    func_0020F308((UnkObj20F308 *)arg0->mSub144, 2);
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

int func_002113D0();                // 0x002113D0
void HashInsert20D160(int, int, int);  // 0x0020D160
void HashRemove20D328(int, int, int);  // 0x0020D328
void func_0020DB00(int, int, int);  // 0x0020DB00

void HashInsertKey2112B0(int arg0, int arg1)
{
    HashInsert20D160(arg0, arg1, func_002113D0());
}

void HashRemoveKey2112F0(int arg0, int arg1)
{
    HashRemove20D328(arg0, arg1, func_002113D0());
}

void HashFindKey211330(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_002113D0());
}

void IVP_ov_tree_hash_Slot2_002113A8(UnkObj211370 *arg0)
{
    arg0->mVptr0C = &data_002ACE98;
    IVP_VHash_Slot2_0020D930(arg0);
}

int UnkArr211740::Get211740(int idx)
{
    return mData0C[idx];
}

void ReplaceField0COr10211750(UnkObj211750 *arg0, s32 oldVal, s32 newVal)
{
    if (arg0->mField0C == oldVal)
    {
        arg0->mField0C = newVal;
        return;
    }
    arg0->mField10 = newVal;
}

void IVP_Collision_Delegator_Root_Mindist_Slot7_00211880(UnkDel1 *p) { delete p; }

void **InitZeroed211950(void **self)
{
    *self = data_002A98B0;
    memset((char *)self + 4, 0, 0);
    return self;
}

void UnkObj211F48::SetFieldC(int v) { mFieldC = v; }

int UnkObj211F48::GetFieldC() { return mFieldC; }

void UnkObj211F48::SetField0(u16 v) { mField0 = v; }

void SetBits16To30211F60(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x8000FFFF) | ((arg1 & 0x7FFF) << 0x10);
}

void SetBit31211F88(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x7FFFFFFF) | (arg1 << 0x1F);
}

u16 UnkObj211F48::GetField0() { return mField0; }

int GetBits16To30211FB0(int *arg0)
{
    return (int) (*arg0 * 2) >> 0x11;
}

u32 GetBit31211FC0(u32 *arg0)
{
    return (u32) *arg0 >> 0x1F;
}

void SetBits0To11211FD0(int *arg0, int arg1)
{
    *arg0 = (*arg0 & ~0xFFF) | (arg1 & 0xFFF);
}

void SetBits12To23211FF0(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0xFF000FFF) | ((arg1 & 0xFFF) << 0xC);
}

void SetBits24To30212018(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x80FFFFFF) | ((arg1 & 0x7F) << 0x18);
}

void SetBit31212040(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x7FFFFFFF) | (arg1 << 0x1F);
}

// Functions of 0x00210000..0x00213FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00212060(int *arg0)
{
    return *arg0 & 0xFFF;
}

int GetBits12To23212070(u32 *arg0)
{
    return ((u32) *arg0 >> 0xC) & 0xFFF;
}

int UnkObj212080::Method212080()
{
    return this->mField03 & 0x7F;
}

u32 GetBit31212090(u32 *arg0)
{
    return (u32) *arg0 >> 0x1F;
}

int func_002120A0(int arg0)
{
    return arg0 + 4;
}

int func_002120A8(int arg0)
{
    return arg0 + 4;
}

int func_002120B0(int arg0, int arg1)
{
    int x = arg1 * 4 + 4;
    return arg0 + x;
}

int func_002120C0(int arg0)
{
    return arg0 + 0x10;
}

int func_002120C8(int arg0)
{
    return arg0 + 0x10;
}

void func_002120D0(int *arg0, int arg1)
{
    *arg0 = arg1;
}

void func_002120D8(UnkObj2120D8 *a, int b)
{
    *(int *)&a->mByte08 = a->mByte08 | ((b >> 4) << 8);
}

void func_002120F0(UnkObj2120F0 *arg0, s32 val)
{
    arg0->mFlags = (arg0->mFlags & ~0xC) | ((val & 3) * 4);
}

void *AddOwnOffset212110(int *arg0)
{
    return (char *)arg0 + *arg0;
}

void *AddOwnOffset212120(int *arg0)
{
    return (char *)arg0 + *arg0;
}

int func_00212130(int arg0)
{
    return arg0 + 0x10;
}

int func_00212138(int arg0)
{
    return arg0 + 0x10;
}

int UnkObj212140::Method212140()
{
    return (this->mField08 & 3) == 0;
}

void *AddOffset04212150(UnkObj212150 *a) { return (char *)a + a->mField04; }

s16 UnkObj211F48::GetFieldCb() { return mFieldC; }

int UnkObj212168::Method212168()
{
    return ((u32) this->mField08 >> 8) * 0x10;
}

int UnkObj212178::Method212178()
{
    return ((u32) this->mField08 >> 2) & 3;
}

int UnkObj211F48::GetField4() { return mField4; }

void UnkObj212190::Method212190(int arg1)
{
    if (!(this->mField08 & 3))
    {
        this->mField04 = arg1;
    }
}

void *AddOffset042121A8(UnkObj212150 *a) { return (char *)a + a->mField04; }

int func_002121B8(int arg0)
{
    return arg0 + 0x1C;
}

void *AddOwnOffset2121C0(int *arg0)
{
    return (char *)arg0 + *arg0;
}

int func_002121D0(int *arg0)
{
    return *arg0 == 0;
}

void *GetOffsetPtr2121E0(UnkObj2121E0 *arg0)
{
    s32 off = arg0->mOffset;
    if (off != 0)
        return (char *)arg0 + off;
    return 0;
}

int AlignDown16212200(int arg0)
{
    return arg0 & 0xFFFFFFF0;
}

void *func_00212238(u16 *arg0, int *arg1)
{
    return (char *)arg1 + *arg1 + (*arg0 * 0x10);
}

int func_00212250(int a) { return a + *(int *)((a & 0xC) + &data_0027C0D8); }

int func_00212270(int arg0)
{
    return ((int) (arg0 & 0xC) >> 2) - 1;
}

int func_00212280(int a) { return a + *(int *)((a & 0xC) + &data_0027C0D8); }

int func_002122A0(int a) { return a + *(int *)((a & 0xC) + &data_0027C0E8); }

int func_002122C0(int a) { return a + *(int *)((a & 0xC) + &data_0027C0E8); }

void *func_002122E0(int *p)
{
    return (char *)p + (((*p * 2) >> 0x11) * 4);
}

void *func_002122F8(int *p)
{
    return (char *)p + (((*p * 2) >> 0x11) * 4);
}

int func_00212310(int *p)
{
    return (int)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

s16 *func_00212328(s16 *arg0)
{
    *arg0 = 0;
    *(int *)arg0 = *(int *)arg0 & 0x8000FFFF;
    return arg0;
}

void Clear16Bytes212428(void *p)
{
    memset(p, 0, 0x10);
}

void ByteSwap32_209FD8(int *); // 0x00209FD8

void ByteSwapWords212448(int *arg0)
{
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
    ByteSwap32_209FD8(arg0 + 3);
    ByteSwap32_209FD8(arg0 + 4);
    ByteSwap32_209FD8(arg0 + 5);
}

struct UnkVec210938
{
    u16 mCap00; // 0x00
    u16 mCount02; // 0x02
    void **mData04; // 0x04
};

struct UnkObj210938
{
    int mField00; // 0x00
    void *mVt04; // 0x04
    int pad08;
    int mField0C; // 0x0C
    char pad10[0x14];
    struct {
        char pad00[0x14];
        struct {
            char pad00[0x14];
            int mField14; // 0x14
        } *mSub14; // 0x14
    } *mField24; // 0x24
    UnkVec210938 mVec28; // 0x28
    char pad30[0x10];
};

extern char data_002ACE48[];
void RemoveSorted20B298(void *, int);
extern "C" {
void NotifyList138Slot4_1DBE38(void *, void *);
void func_002106D8(int, UnkObj210938 *);
void __builtin_delete(void *);
}
void ActionFree20A0E8(void *);

void IVP_OV_Element_Slot5_00210938(UnkObj210938 *arg0, int arg1)
{
    arg0->mVt04 = data_002ACE48;
    if (arg0->mField0C != 0)
    {
        RemoveSorted20B298((char *)arg0->mField0C + 0x20, arg0->mField00);
        arg0->mField0C = 0;
    }
    void *sub = arg0->mField24;
    UnkVec210938 *vec = &arg0->mVec28;
    NotifyList138Slot4_1DBE38(*(void **)((char *)sub + 0x14), sub);
    func_002106D8(arg0->mField24->mSub14->mField14, arg0);
    void *buf = vec->mData04;
    if (buf != (void *)arg0->pad30)
    {
        if (buf == 0)
        {
            vec->mCap00 = 0;
        }
        else
        {
            ActionFree20A0E8(buf);
            vec->mData04 = 0;
            vec->mCap00 = 0;
        }
    }
    vec->mCount02 = 0;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkVt211470
{
    char pad00[0x08];
    short mOff08; // 0x08
    short pad0A;
    void *(*mFn0C)(void *); // 0x0C
};

struct UnkSub211470
{
    char pad00[0x08];
    int mFlags08; // 0x08
    char pad0C[0x08];
    char pad14[4];
};

struct UnkArg211470
{
    char pad00[0x14];
    int mField14; // 0x14
    char pad18[0x6C];
    UnkVt211470 **mObj84; // 0x84
    char pad88[0x0C];
    void *mField94; // 0x94
};

extern "C" {
void *__builtin_new(unsigned int);
int InitMindist1C7010(void *, int, int);
void SetObjects1C7468(int, UnkArg211470 *, UnkArg211470 *, void *, void *);
int CreateWatcher1D1A20(void *, int, UnkArg211470 *, UnkArg211470 *);
}
struct UnkObj1D16B8;
int func_001D16B8(UnkObj1D16B8 *, int, int);
void func_00210B58(void *, void *);

int IVP_Collision_Delegator_Root_Mindist_Slot6_00211470(int arg0, UnkArg211470 *arg1, UnkArg211470 *arg2)
{
    UnkVt211470 **o1 = arg1->mObj84;
    UnkSub211470 *s1 = (UnkSub211470 *)(*o1)->mFn0C((char *)o1 + (*o1)->mOff08);
    UnkVt211470 **o2 = arg2->mObj84;
    UnkSub211470 *s2 = (UnkSub211470 *)(*o2)->mFn0C((char *)o2 + (*o2)->mOff08);
    int res;
    if (s1 != 0 && s2 != 0)
    {
        char *p1 = (char *)s1 + 0x10;
        char *p2 = (char *)s2 + 0x10;
        int f14 = arg1->mField14;
        int r;
        if ((s1->mFlags08 & 3) || (s2->mFlags08 & 3))
        {
            r = func_001D16B8((UnkObj1D16B8 *)__builtin_new(0xA0), f14, arg0);
        }
        else
        {
            r = InitMindist1C7010(__builtin_new(0x80), f14, arg0);
        }
        SetObjects1C7468(r, arg1, arg2, p1 + 4, p2 + 4);
        res = r;
    }
    else
    {
        res = CreateWatcher1D1A20(__builtin_new(0x40), arg0, arg1, arg2);
    }
    void *f94 = arg2->mField94;
    func_00210B58(arg1->mField94, (void *)res);
    func_00210B58(f94, (void *)res);
    return res;
}

struct Vec2106D8
{
    u16 mCap;
    u16 mCount;
    int *mData;

    int len() { return (u16)mCount; }
    int at(int i) { return mData[i]; }
};

struct UnkNode2106D8
{
    char mPad00[0x14];
    UnkNode2106D8 *mParent14;
    char mPad18[0x02];
    u16 mField1A;
    char mPad1C[0x04];
    Vec2106D8 mVec20;
};

struct UnkArg2106D8_1
{
    char mPad00[0x08];
    UnkNode2106D8 *mNode08;
};

struct UnkArg2106D8_0
{
    char mPad00[0x170];
    int mField170;
    char mPad174[0x04];
    int mField178;
};

int func_002113D0(int, UnkNode2106D8 *);
void HashRemove20D328(int, int, int);
void func_0020F308(void *, int);

void func_002106D8(UnkArg2106D8_0 *arg0, UnkArg2106D8_1 *arg1)
{
    UnkNode2106D8 *n = arg1->mNode08;
    if (n != 0)
    {
        arg1->mNode08 = 0;
        Vec2106D8 *v = &n->mVec20;
        int i = v->mCount - 1;
        while (i >= 0 && v->mData[i] != (int)arg1)
            i--;
        v->mCount--;
        for (int j = i; j < v->mCount; j++)
            v->mData[j] = v->mData[j + 1];
        do
        {
            if (*(u16 *)((char *)n + 0x22) != 0 || n->mField1A != 0)
            {
                n = 0;
            }
            else
            {
                if (n->mParent14 == 0)
                    arg0->mField178 = 0;
                int tbl = arg0->mField170;
                HashRemove20D328(tbl, (int)n, func_002113D0(tbl, n));
                UnkNode2106D8 *p = n->mParent14;
                if (n != 0)
                    func_0020F308(n, 3);
                n = p;
            }
        } while (n != 0);
    }
}

struct UnkBit211990_0
{
    u32 a : 12;
    u32 b : 12;
    u32 c : 7;
    u32 d : 1;
};

struct UnkBit211990_4
{
    u32 x : 16;
    u32 y : 15;
    u32 z : 1;
};

struct UnkObj211990
{
    UnkBit211990_0 w0;
    UnkBit211990_4 w[3];
};

void ByteSwap32_209FD8(int *);

#ifdef NON_MATCHING
// 0x00211990: still differs from the game.
void func_00211990(UnkObj211990 *arg0)
{
    UnkBit211990_4 t2;
    UnkBit211990_0 t0;
    t0 = arg0->w0;
    ByteSwap32_209FD8((int *)&t0);
    arg0->w0.a = t0.a;
    arg0->w0.b = t0.b;
    arg0->w0.c = t0.c;
    UnkBit211990_4 t1;
    __typeof__(t0.d) tmp3 = t0.d;
    arg0->w0.d = tmp3;

    t1 = arg0->w[0];
    __typeof__(arg0) tmp4 = arg0;
    ByteSwap32_209FD8((int *)&t1);
    arg0->w[0].x = t1.x;
    arg0->w[0].y = t1.y;
    __typeof__(t1) tmp1 = t1;
    t2 = arg0->w[2];
    tmp4->w[0].z = tmp1.z;

    t2 = arg0->w[1];
    { int gone = 0; do { } while (gone); }
    ByteSwap32_209FD8((int *)&t2);
    arg0->w[1].x = t2.x;
    arg0->w[1].y = t2.y;
    __typeof__(t2.z) tmp2 = t2.z;
    arg0->w[1].z = tmp2;

    ByteSwap32_209FD8((int *)&t2);
    do { arg0->w[2].x = t2.x; } while (0);
    arg0->w[2].z = t2.z;
    arg0->w[2].y = t2.y;
}
#endif

struct UnkSphere210F28
{
    char mPad00[0x10];
    Vec3f mPos10;
    char mPad1C[0x04];
    f32 mRad20;
};

struct UnkTree210F28
{
    char mPad00[0x18];
    Vec2106D8 mChildren18;
    Vec2106D8 mElems20;
};

struct UnkArg210F28_0
{
    char mPad00[0x16C];
    Vec2106D8 *mVec16C;
};

void GrowPtrVec20D0B0(Vec2106D8 *);

void func_00210F28(UnkArg210F28_0 *arg0, UnkSphere210F28 *arg1, UnkTree210F28 *arg2)
{
    for (int i = arg2->mElems20.len() - 1; i >= 0; i--)
    {
        UnkSphere210F28 *s = (UnkSphere210F28 *)arg2->mElems20.at(i);
        Vec3f *p = &s->mPos10;
        Vec3f *q = &arg1->mPos10;
        f32 dx = p->x - q->x;
        f32 dy = p->y - q->y;
        f32 dz = p->z - q->z;
        f32 r = arg1->mRad20 + s->mRad20;
        f32 d = dx * dx + dy * dy + dz * dz;
        if (r * r < d)
            continue;
        Vec2106D8 *dst = arg0->mVec16C;
        if ((u32)dst->mCount >= (u32)dst->mCap)
            GrowPtrVec20D0B0(dst);
        dst->mData[dst->mCount] = (int)s;
        dst->mCount++;
    }
    for (int i = arg2->mChildren18.len() - 1; i >= 0; i--)
    {
        func_00210F28(arg0, arg1, (UnkTree210F28 *)arg2->mChildren18.at(i));
    }
}

UnkNode2106D8 *func_00211098(UnkArg2106D8_0 *arg0, UnkNode2106D8 *arg1)
{
    if (arg1->mVec20.mCount != 0)
        return 0;
    if (arg1->mField1A != 0)
        return 0;
    if (arg1->mParent14 == 0)
        arg0->mField178 = 0;
    int tbl = arg0->mField170;
    HashRemove20D328(tbl, (int)arg1, func_002113D0(tbl, arg1));
    UnkNode2106D8 *p = arg1->mParent14;
    if (arg1 != 0)
        func_0020F308(arg1, 3);
    return p;
}

extern "C" void GrowVec204AE8__FP12UnkVec204AE8(void *);

struct UnkVec211BB0
{
    int mCap00;
    int mCount04;
    void **mElems08;
};

#ifdef NON_MATCHING
// 0x00211BB0: 222/233 diffs; register allocation around inlined addVert211BB0.
inline void addVert211BB0(UnkVec211BB0 *arg1, int *v)
{
    if (arg1 != 0)
    {
        int n = arg1->mCount04;
        int i = 0;
        if (n > 0)
        {
            void **elems = arg1->mElems08;
            if (*elems != v)
            {
                i = 1;
                while (i < n && elems[i] != v)
                {
                    i++;
                }
            }
        }
        if (i == n)
        {
            if (n >= arg1->mCap00)
            {
                GrowVec204AE8__FP12UnkVec204AE8(arg1);
            }
            arg1->mElems08[arg1->mCount04++] = v;
            ByteSwap32_209FD8(v + 3);
            ByteSwap32_209FD8(v);
            ByteSwap32_209FD8(v + 1);
            ByteSwap32_209FD8(v + 2);
            ByteSwap32_209FD8(v + 3);
        }
    }
    else
    {
        ByteSwap32_209FD8(v + 3);
        ByteSwap32_209FD8(v);
        ByteSwap32_209FD8(v + 1);
        ByteSwap32_209FD8(v + 2);
        ByteSwap32_209FD8(v + 3);
    }
}

void func_00211BB0(void *arg0Void, UnkVec211BB0 *arg1)
{
    char *arg0 = (char *)arg0Void;
    char *base = arg0 + *(int *)arg0;
    for (int i = 0; i < *(int *)(arg0 + 0xC); i++)
    {
        u16 *tri = (u16 *)(arg0 + 0x10 + i * 0x10);
        int *v0 = (int *)(base + tri[2] * 0x10);
        int *v1 = (int *)(base + tri[4] * 0x10);
        addVert211BB0(arg1, v0);
        int *v2 = (int *)(base + tri[6] * 0x10);
        addVert211BB0(arg1, v2);
        do { addVert211BB0(arg1, v1); } while (0);
    }
}
#endif

#ifdef NON_MATCHING
void func_00211120(f32 *arg0, void *arg1Void, f32 *arg2, f32 *arg3)
{
    char *arg1 = (char *)arg1Void;
    arg2[0] = arg0[(*(int *)(((char *)arg1Void) + 0xC) + 0x28)] * *(f32 *)(arg1 + 0);
    arg2[1] = arg0[(*(int *)(arg1 + 0xC) + 0x28)] * *(f32 *)(arg1 + 4);
    __typeof__((*(int *)(arg1 + 0xC) + 0x28)) tmp1 = (*(int *)(arg1 + 0xC) + 0x28);
    __typeof__(arg0[tmp1]) tmp2 = arg0[tmp1];
    arg2[2] = tmp2 * *(f32 *)(arg1 + 8);
    *arg3 = arg0[*(int *)(arg1 + 0x10) + 0x28];
}
#endif

extern "C" void RemoveItem210BD8(void *, void *);

struct UnkSub2118B8
{
    int pad00;
    virtual void D0();
    virtual void GetPair(void *);
};

void IVP_Collision_Delegator_Root_Mindist_Slot1_002118B8(void *unused, UnkSub2118B8 *arg1)
{
    char *sp[2];
    arg1->GetPair(sp);
    void *s0 = *(void **)(sp[1] + 0x94);
    RemoveItem210BD8(*(void **)(sp[0] + 0x94), arg1);
    RemoveItem210BD8(s0, arg1);
}

int func_00210DC0(void *self, int *arg1, int *arg2, int arg3)
{
    if (arg2[0] + 2 <= (arg1[0] << arg3)) return 0;
    if (arg2[1] + 2 <= (arg1[1] << arg3)) return 0;
    if (arg2[2] + 2 <= (arg1[2] << arg3)) return 0;
    if (arg2[0] >= ((arg1[0] + 2) << arg3)) return 0;
    return (arg2[1] < ((arg1[1] + 2) << arg3)) ? (arg2[2] < ((arg1[2] + 2) << arg3)) : 0;
}

struct UnkElem2123C0
{
    s16 a;
    u16 b : 15;
    u16 c : 1;
};

struct UnkObj2123C0
{
    int mField00;
    UnkElem2123C0 mArr04[3];
};

UnkObj2123C0 *func_002123C0(UnkObj2123C0 *arg0)
{
    u32 *p = (u32 *)((char *)arg0 + 4);
    for (int i = 2; i != -1; i--)
    {
        *(s16 *)p = 0;
        *p &= 0x8000FFFF;
        p++;
    }
    memset(arg0, 0, 0x10);
    return arg0;
}

void func_00213DC0(char *arg0, char *arg1)
{
    int off = *(int *)(arg0 + 0);
    if (off == 0)
    {
        char *s0 = arg0 + *(int *)(arg0 + 4);
        if (*(int *)(arg1 + 4) >= *(int *)(arg1 + 0))
        {
            GrowVec204AE8__FP12UnkVec204AE8(arg1);
        }
        *(char **)(*(int *)(arg1 + 8) + *(int *)(arg1 + 4) * 4) = s0;
        *(int *)(arg1 + 4) += 1;
        return;
    }
    char *next = arg0 + off;
    func_00213DC0(arg0 + 0x1C, arg1);
    func_00213DC0(next, arg1);
}

int func_00210D38(void *arg0, int *arg1, int *arg2, int arg3)
{
    int x = arg1[0] << arg3;
    int y = arg1[1] << arg3;
    int z = arg1[2] << arg3;
    int size = (2 << arg3) - 2;
    if (arg2[0] < x) return 0;
    if (arg2[1] < y) return 0;
    if (arg2[2] < z) return 0;
    if (arg2[0] > x + size) return 0;
    if (arg2[1] > y + size) return 0;
    if (arg2[2] > z + size) return 0;
    return 1;
}

extern "C" void ByteSwap32_209FD8__FPi(void *);

struct BitStruct212348
{
    u16 a;
    u32 b : 15;
    u32 c : 1;
};

void func_00212348(BitStruct212348 *arg0)
{
    u32 sp0 = *(u32 *)arg0;
    ByteSwap32_209FD8__FPi(&sp0);
    BitStruct212348 *p = (BitStruct212348 *)&sp0;
    arg0->a = p->a;
    arg0->b = p->b;
    arg0->c = p->c;
}

extern unsigned int data_0027B890[256];
int func2113D0(void *, const u8 *arg1)
{
    u32 crc = 0xFFFFFFFF;
    for (int i = 19; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *arg1++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000;
}

extern char data_002ACF58[];

void IVP_Collision_Delegator_Root_Mindist_Slot2_00211920(void **arg0, int arg1)
{
    *arg0 = data_002ACF58;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

#ifdef NON_MATCHING
// 0x002109F0: 24 of 63 diffs
struct UnkTime2109F0 { f32 a, b; };

static inline f32 Eval2109F0(char *seg, UnkTime2109F0 t)
{
    return *(f32 *)(seg + 0x10) + *(f32 *)(seg + 8) * ((t.a - *(f32 *)(seg + 0)) + t.b - *(f32 *)(seg + 4));
}
int AddSorted20AD18(void *, void *, f32); // 0x0020AD18
void RemoveSorted20B298(void *, int, void *); // 0x0020B298
// 2026-12-23: the body was rewritten; 14 of 63 words differ (counts above are older).
void func_002109F0(char *arg0, char *arg1, f32 fparg0)
{
    char *seg = *(char **)(arg0 + 0xC);
    UnkTime2109F0 t = *(UnkTime2109F0 *)(*(char **)(*(char **)(arg0 + 0x24) + 0x14) + 0x104);
    if (seg != 0)
    {
        RemoveSorted20B298(seg + 0x20, *(int *)arg0, arg1);
        *(int *)arg0 = AddSorted20AD18(seg + 0x20, arg0, Eval2109F0(seg, t) + fparg0);
    }
    else
    {
        *(char **)(arg0 + 0xC) = arg1;
        *(int *)arg0 = AddSorted20AD18(arg1 + 0x20, arg0, Eval2109F0(arg1, t) + fparg0);
    }
}
#endif

void *ActionMalloc20A060(int);
void GetMeshRadii212640(int, int, int *, int *);

struct UnkVec212840 {
    int cap;
    int count;
    int *data;
    int buf[1];
    inline UnkVec212840() { cap = 0x400; count = 0; data = (int *)ActionMalloc20A060(0x1000); }
    inline ~UnkVec212840() {
        if (data != buf) {
            if (data != 0) ActionFree20A0E8(data);
            data = 0;
            cap = 0;
        }
        count = 0;
    }
    inline void add(int elem) {
        if (count >= cap) GrowVec204AE8__FP12UnkVec204AE8(this);
        data[count] = elem;
        count++;
    }
};

void func_00212840(char *arg0, int arg1, int *arg2, int *arg3)
{
    *arg2 = 0;
    *arg3 = 0;
    UnkVec212840 sp0;
    char *temp_a0 = arg0 + *(int *)(arg0 + 0x20);
    int temp_v0 = *(int *)temp_a0;
    if (temp_v0 == 0)
    {
        sp0.add((int)(temp_a0 + *(int *)(temp_a0 + 4)));
    }
    else
    {
        char *next = temp_a0 + temp_v0;
        func_00213DC0(temp_a0 + 0x1C, (char *)&sp0);
        func_00213DC0(next, (char *)&sp0);
    }
    for (int var_s0 = sp0.count - 1; var_s0 >= 0; var_s0--)
    {
        GetMeshRadii212640(sp0.data[var_s0], arg1, arg2, arg3);
    }
}

#include "common/vu0.h"

void *VecCopy211F38(void *d, const void *s)
{
    VuCopy(d, s);
    return d;
}

#include "common/vu0.h"
struct Vec2108B8 { short cap, count; void *data; };

char *func_002108B8(char *arg0, int arg1)
{
    Vec2108B8 *v = (Vec2108B8 *)(arg0 + 0x28);
    *(void **)(arg0 + 4) = data_002ACE48;
    v->cap = 0x10;
    v->count = 0;
    v->data = ActionMalloc20A060(0x40);
    *(int *)(arg0 + 8) = 0;
    VuSetZero(arg0 + 0x10);
    *(int *)(arg0 + 0x24) = arg1;
    *(f32 *)(arg0 + 0x20) = -1.0f;
    *(int *)(arg0 + 0xC) = 0;
    return arg0;
}

#include "common/vu0.h"

void func_00214040(const void *arg0, char *arg1, char *arg2, void *arg3)
{
    VuVec v;
    VuDotRows(*(char **)(arg1 + 8) + 0x20, arg0, &v);
    VuRowsMulVec(*(char **)(arg2 + 8) + 0x20, &v, arg3);
}

void TransformPointToOther213FA8(const u16 *arg0, char *arg1, char *arg2, void *arg3)
{
    VuVec v;
    const VuVec *p = *(VuVec **)arg1 + *arg0;
    VuDotRowsAdd(*(char **)(arg1 + 8) + 0x20, p, &v);
    VuRowsMulPoint(*(char **)(arg2 + 8) + 0x20, &v, arg3);
}

void GetMeshBounds212508(char *arg0, void *arg1, void *arg2)
{
    VuVec lo, hi;
    u16 index = *(u16 *)(arg0 + 0x14);
    char *tri = arg0 + 0x10;
    const VuVec *first = (VuVec *)(arg0 + *(int *)arg0) + index;
    VuCopy(&lo, first);
    VuCopy(&hi, first);
    for (int i = *(short *)(arg0 + 0xC) - 1; i >= 0; i--)
    {
        int j = 2;
        char *edge = tri + 4;
        while (j >= 0)
        {
            first = (VuVec *)(arg0 + *(int *)arg0) + *(u16 *)edge;
            if (first->x < lo.x)
                lo.x = first->x;
            else if (first->x > hi.x)
                hi.x = first->x;
            if (first->y < lo.y)
                lo.y = first->y;
            else if (first->y > hi.y)
                hi.y = first->y;
            if (first->z < lo.z)
                lo.z = first->z;
            else if (first->z > hi.z)
                hi.z = first->z;
            edge += *(int *)(&data_0027C0D8 + ((int)edge & 0xC));
            j--;
        }
        tri += 0x10;
    }
    VuCopy(arg1, &lo);
    VuCopy(arg2, &hi);
}

extern "C" void ProjectOnEdge212988(int *, u16 *, const f32 *, f32 *);
extern "C" char data_0027C0D8;

static inline const f32 *Point2137E8(int *mesh, int i)
{
    return (const f32 *)((char *)mesh + *mesh) + i * 4;
}

static inline u16 *Next2137E8(u16 *e)
{
    return (u16 *)((char *)e + *(int *)(((int)e & 0xC) + &data_0027C0D8));
}

// Squared distance of a point to an edge of the mesh: to the line when the point falls between the two ends, or to
// the end on whose side it is.
f32 PointEdgeDistanceSq2137E8(const f32 *arg0, int *arg1, u16 *arg2)
{
    f32 side[2];
    ProjectOnEdge212988(arg1, arg2, arg0, side);
    if ((((int *)side)[0] | ((int *)side)[1]) >= 0)
    {
        const f32 *a = Point2137E8(arg1, *arg2);
        const f32 *b = Point2137E8(arg1, *Next2137E8(arg2));
        VuVec c;
        VuCrossFrom(&c, a, b, arg0);
        f32 x = a[0] - b[0];
        f32 y = a[1] - b[1];
        f32 z = a[2] - b[2];
        f32 inv = 1.0f / (x * x + y * y + z * z);
        return (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
    }
    if (side[0] < 0.0f)
    {
        const f32 *a = Point2137E8(arg1, *arg2);
        f32 x = arg0[0] - a[0];
        f32 y = arg0[1] - a[1];
        f32 z = arg0[2] - a[2];
        return x * x + y * y + z * z;
    }
    const f32 *b = Point2137E8(arg1, *Next2137E8(arg2));
    f32 x = arg0[0] - b[0];
    f32 y = arg0[1] - b[1];
    f32 z = arg0[2] - b[2];
    return x * x + y * y + z * z;
}

extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" f32 sqrtf(f32);

// Raises *arg2 to the largest distance from arg1 to a corner of the mesh and *arg3 to the largest one to an edge.
void GetMeshRadii212640(char *arg0, const f32 *arg1, f32 *arg2, f32 *arg3)
{
    char *tri = arg0 + 0x10;
    f32 edge = 0.0f;
    f32 corner = 0.0f;
    for (int i = *(s16 *)(arg0 + 0xC) - 1; i >= 0; i--, tri += 0x10)
    {
        VuVec n, d, c;
        u16 *e = (u16 *)(tri + 4);
        TriangleNormal2141E8__FPCcT0Pv(e, arg0, &n);
        f32 inv = 1.0f / (n.x * n.x + n.y * n.y + n.z * n.z);
        for (int k = 2; k >= 0; k--)
        {
            const f32 *p = (const f32 *)(arg0 + *(int *)arg0) + *e * 4;
            d.x = p[0] - arg1[0];
            d.y = p[1] - arg1[1];
            d.z = p[2] - arg1[2];
            f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
            if (len > corner)
                corner = len;
            VuCross(&c, &d, &n);
            f32 dist = (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
            if (dist > edge)
                edge = dist;
            e += 2;
        }
    }
    corner = sqrtf(corner);
    if (corner > *arg2)
        *arg2 = corner;
    if (arg3 != 0)
    {
        edge = sqrtf(edge);
        if (edge > *arg3)
            *arg3 = edge;
    }
}

extern "C" char data_0027C0E8;
extern "C" void ProjectOnTriangle212A70(int *, u16 *, const f32 *, int *);

static inline f32 Line2134C8(int *mesh, u16 *e, const f32 *p)
{
    const f32 *a = Point2137E8(mesh, *e);
    const f32 *b = Point2137E8(mesh, *Next2137E8(e));
    VuVec c;
    VuCrossFrom(&c, a, b, p);
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    f32 inv = 1.0f / (x * x + y * y + z * z);
    return (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
}

static inline f32 Corner2134C8(int *mesh, u16 *e, const f32 *p)
{
    const f32 *a = Point2137E8(mesh, *e);
    f32 x = p[0] - a[0];
    f32 y = p[1] - a[1];
    f32 z = p[2] - a[2];
    return x * x + y * y + z * z;
}

// Squared distance of a point to a triangle: to its plane when it is over it, or else to the nearest edge or corner.
f32 PointTriangleDistanceSq2134C8(int *arg0, char *arg1, const f32 *arg2)
{
    int side[4];
    u16 *first = (u16 *)(arg1 + 4);
    ProjectOnTriangle212A70(arg0, first, arg2, side);
    if ((side[0] | side[1] | side[2]) >= 0)
    {
        VuVec n;
        const f32 *a = Point2137E8(arg0, *first);
        const f32 *b = Point2137E8(arg0, *Next2137E8(first));
        const f32 *c = Point2137E8(arg0, *(u16 *)((char *)first + *(int *)(((int)first & 0xC) + &data_0027C0E8)));
        VuCrossFrom(&n, a, c, b);
        f32 len = n.x * n.x + n.y * n.y + n.z * n.z;
        f32 dist = (n.x * arg2[0] + n.y * arg2[1] + n.z * arg2[2]) - (n.x * a[0] + n.y * a[1] + n.z * a[2]);
        f32 inv = 1.0f / len;
        return dist * dist * inv;
    }
    f32 best = 1e20f;
    u16 *e = (u16 *)(arg1 + 0xC);
    f32 zero = 0.0f;
    int i = 2;
    f32 one = 1.0f;
    for (; i >= 0; i--, e -= 2)
    {
        f32 s[2];
        ProjectOnEdge212988(arg0, e, arg2, s);
        f32 dist;
        if (s[0] < zero)
            dist = Corner2134C8(arg0, e, arg2);
        else if (s[1] < zero)
            continue;
        else
        {
            const f32 *a = Point2137E8(arg0, *e);
            const f32 *b = Point2137E8(arg0, *Next2137E8(e));
            VuVec c;
            VuCrossFrom(&c, a, b, arg2);
            f32 x = a[0] - b[0];
            f32 y = a[1] - b[1];
            f32 z = a[2] - b[2];
            f32 inv = one / (x * x + y * y + z * z);
            dist = (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
        }
        if (dist < best)
            best = dist;
    }
    return best;
}

extern "C" void VecCross208410(void *, const void *, const void *);

struct Vec212C00 : VuVec
{
    Vec212C00() {}
};

struct Side212C00
{
    char *mPoints;
    int field_0x4;
    char *mCore;              // 0x8
};

struct EdgePair212C00
{
    EdgePair212C00(u16 *a, u16 *b, Side212C00 *sa, Side212C00 *sb);

    const f32 *mFrom;
    const f32 *mTo;           // 0x4
    char field_0x8[0x8];
    Vec212C00 mAt[2];         // 0x10
    VuVec mDirA;              // 0x30
    VuVec mDirB;              // 0x40
    u16 *mEdgeA;              // 0x50
    u16 *mEdgeB;              // 0x54
    Side212C00 *mSideA;       // 0x58
    Side212C00 *mSideB;       // 0x5C
    VuVec mCross;             // 0x60
};

static inline const f32 *Point212C00(const Side212C00 *s, const u16 *e)
{
    return (const f32 *)(s->mPoints + *e * 0x10);
}

// Puts an edge of one shape into the space of another one, with both directions and their cross product.
EdgePair212C00::EdgePair212C00(u16 *a, u16 *b, Side212C00 *sa, Side212C00 *sb)
{
    mEdgeB = b;
    mEdgeA = a;
    VuVec dir, world;
    VuVec *dirA = &mDirA;
    {
        const f32 *p = Point212C00(sa, a);
        const f32 *q = Point212C00(sa, Next2137E8(a));
        f32 x = q[0] - p[0];
        f32 y = q[1] - p[1];
        f32 z = q[2] - p[2];
        dir.x = x;
        dir.y = y;
        dir.z = z;
    }
    VuDotRows((VuMat *)(sa->mCore + 0x20), &dir, &world);
    VuRowsMulVec((VuMat *)(sb->mCore + 0x20), &world, dirA);
    mSideA = sa;
    mSideB = sb;
    VuVec *at0 = &mAt[0];
    VuDotRowsAdd((VuMat *)(sa->mCore + 0x20), Point212C00(sa, mEdgeA), &world);
    VuRowsMulPoint((VuMat *)(sb->mCore + 0x20), &world, at0);
    VuVec *at1 = &mAt[1];
    VuDotRowsAdd((VuMat *)(sa->mCore + 0x20), Point212C00(sa, Next2137E8(mEdgeA)), &world);
    VuRowsMulPoint((VuMat *)(sb->mCore + 0x20), &world, at1);
    const f32 *from = Point212C00(sb, mEdgeB);
    const f32 *to = Point212C00(sb, Next2137E8(mEdgeB));
    mFrom = from;
    mTo = to;
    f32 x = to[0] - from[0];
    f32 y = to[1] - from[1];
    f32 z = to[2] - from[2];
    VuVec *dirB = &mDirB;
    dirB->x = x;
    dirB->y = y;
    dirB->z = z;
    VecCross208410(&mCross, dirA, dirB);
}

int NearestPointsOfEdges212FB0(EdgePair212C00 *arg0, f32 *arg1);
f32 func_00212ED8(EdgePair212C00 *arg0);

// Takes a point of one shape into the space of another one.
static inline void Point2139D8(const u16 *e, const Side212C00 *from, const Side212C00 *to, VuVec *d)
{
    VuVec world;
    const VuVec *p = (const VuVec *)from->mPoints + *e;
    VuDotRowsAdd(from->mCore + 0x20, p, &world);
    VuRowsMulPoint(to->mCore + 0x20, &world, d);
}

// Squared distance between two edges of two shapes.
f32 EdgeEdgeDistanceSq2139D8(u16 *arg0, u16 *arg1, Side212C00 *arg2, Side212C00 *arg3)
{
    EdgePair212C00 pair(arg0, arg1, arg2, arg3);
    f32 side[4];
    NearestPointsOfEdges212FB0(&pair, side);
    if ((((int *)side)[2] | ((int *)side)[3]) >= 0)
    {
        if (side[0] <= 0.0f)
            return PointEdgeDistanceSq2137E8(&pair.mAt[0].x, (int *)arg3->field_0x4, arg1);
        if (side[1] <= 0.0f)
            return PointEdgeDistanceSq2137E8(&pair.mAt[1].x, (int *)arg3->field_0x4, arg1);
        return func_00212ED8(&pair);
    }
    u32 out = (u32)(((int *)side)[0] | ((int *)side)[1]) >> 31;
    if (out == 0)
    {
        if (side[2] <= 0.0f)
        {
            VuVec p;
            Point2139D8(arg1, arg3, arg2, &p);
            return PointEdgeDistanceSq2137E8(&p.x, (int *)arg2->field_0x4, arg0);
        }
        if (side[3] <= 0.0f)
        {
            VuVec p;
            Point2139D8(Next2137E8(arg1), arg3, arg2, &p);
            return PointEdgeDistanceSq2137E8(&p.x, (int *)arg2->field_0x4, arg0);
        }
        *(int *)out = 0;
    }
    u16 *a[2];
    u16 *b[2];
    a[0] = arg0;
    a[1] = Next2137E8(arg0);
    b[0] = arg1;
    b[1] = Next2137E8(arg1);
    f32 best = 1e20f;
    for (int i = 0; i < 2; i++)
    {
        VuVec p;
        Point2139D8(b[i], arg3, arg2, &p);
        f32 dist = PointEdgeDistanceSq2137E8(&p.x, (int *)arg2->field_0x4, arg0);
        if (dist < best)
            best = dist;
        dist = PointEdgeDistanceSq2137E8(&pair.mAt[i].x, (int *)arg3->field_0x4, arg1);
        if (dist < best)
            best = dist;
    }
    return best;
}

extern "C" void func_00208120(void *, const void *, const void *, f32);
extern "C" f32 func_002142E8__FPcT0PCf(int *, u16 *, const void *);

struct Steps212FB0 { f32 k[13]; };
extern "C" const Steps212FB0 data_002AD000;

static inline f32 Dot212FB0(const VuVec *a, const f32 *b)
{
    return a->x * b[0] + a->y * b[1] + a->z * b[2];
}

static inline void Point212FB0(const f32 *p, const Side212C00 *from, const Side212C00 *to, VuVec *d)
{
    VuVec world, at, copy;
    VuCopy(&copy, p);
    VuCopy(&at, &copy);
    VuDotRowsAdd(from->mCore + 0x20, &at, &world);
    VuRowsMulPoint(to->mCore + 0x20, &world, d);
}

// Finds where the nearest points of two edges are along them: two numbers for each edge, negative past an end. Returns 1 when
// they come from the common perpendicular and 0 when the edges are parallel and the best of some steps is taken.
int NearestPointsOfEdges212FB0(EdgePair212C00 *arg0, f32 *arg1)
{
    const VuVec *cross = &arg0->mCross;
    if (cross->x * cross->x + cross->y * cross->y + cross->z * cross->z > 1e-6f)
    {
        VuVec a, b;
        VecCross208410(&a, &arg0->mDirA, cross);
        VecCross208410(&b, &arg0->mDirB, cross);
        f32 len;
        {
            f32 from = Dot212FB0(&a, arg0->mFrom);
            f32 to = Dot212FB0(&a, arg0->mTo);
            f32 at = Dot212FB0(&a, &arg0->mAt[0].x);
            len = from - to;
            arg1[2] = (from - at) * len;
            arg1[3] = (at - to) * len;
        }
        {
            f32 from = Dot212FB0(&b, &arg0->mAt[0].x);
            f32 to = Dot212FB0(&b, &arg0->mAt[1].x);
            f32 at = Dot212FB0(&b, arg0->mFrom);
            len = from - to;
            arg1[0] = (from - at) * len;
            arg1[1] = (at - to) * len;
        }
        return 1;
    }
    f32 best = 1e20f;
    Steps212FB0 steps = data_002AD000;
    {
        int *mesh = (int *)arg0->mSideB->field_0x4;
        for (int i = 0; i < 11; i++)
        {
            VuVec p;
            f32 f = steps.k[i];
            func_00208120(&p, &arg0->mAt[0], &arg0->mAt[1], f);
            f32 dist = func_002142E8__FPcT0PCf(mesh, arg0->mEdgeB, &p);
            if (dist < best)
            {
                f32 side[2];
                best = dist;
                arg1[0] = f;
                arg1[1] = 1.0f - f;
                ProjectOnEdge212988(mesh, arg0->mEdgeB, &p.x, side);
                arg1[2] = side[0];
                arg1[3] = side[1];
            }
        }
    }
    {
        VuVec ends[2];
        Point212FB0(arg0->mFrom, arg0->mSideB, arg0->mSideA, &ends[0]);
        Point212FB0(arg0->mTo, arg0->mSideB, arg0->mSideA, &ends[1]);
        int *mesh = (int *)arg0->mSideA->field_0x4;
        for (int i = 0; i < 9; i++)
        {
            VuVec p;
            f32 f = steps.k[i];
            func_00208120(&p, &ends[0], &ends[1], f);
            f32 dist = func_002142E8__FPcT0PCf(mesh, arg0->mEdgeA, &p);
            if (dist < best)
            {
                f32 side[2];
                best = dist;
                arg1[2] = f;
                arg1[3] = 1.0f - f;
                ProjectOnEdge212988(mesh, arg0->mEdgeA, &p.x, side);
                arg1[0] = side[0];
                arg1[1] = side[1];
            }
        }
    }
    return 0;
}

// The ledge an edge belongs to (as func_001CADE8).
char *EdgeLedge212210(int arg0)
{
    int *tri = (int *)(arg0 & 0xFFFFFFF0);
    return (char *)tri - (*tri & 0xFFF) * 0x10 - 0x10;
}

struct UnkVec211BB0;
void func_00211BB0(void *, UnkVec211BB0 *); // 0x00211BB0

// Walks a tree of nodes: the first child follows its parent, mField00 is the offset of the second one.
void CollectTreeLeaves212498(int *arg0, UnkVec211BB0 *arg1)
{
    if (arg0[0] != 0)
    {
        CollectTreeLeaves212498(arg0 + 7, arg1);
        CollectTreeLeaves212498((int *)((char *)arg0 + arg0[0]), arg1);
    }
    void *ledge = (arg0[1] != 0) ? (char *)arg0 + arg0[1] : 0;
    if (ledge != 0)
        func_00211BB0(ledge, arg1);
}

f32 func_00212ED8(EdgePair212C00 *arg0)
{
    const VuVec *n = &arg0->mCross;
    f32 len = n->x * n->x + n->y * n->y + n->z * n->z;
    if (len > 1e-12f)
    {
        const f32 *from = arg0->mFrom;
        const f32 *at = &arg0->mAt[0].x;
        f32 d = (n->x * at[0] + n->y * at[1] + n->z * at[2]) - (n->x * from[0] + n->y * from[1] + n->z * from[2]);
        return d * d / len;
    }
    int *tri = (int *)((int)arg0->mEdgeB & 0xFFFFFFF0);
    return PointEdgeDistanceSq2137E8(&arg0->mAt[0].x, (int *)((char *)tri - (*tri & 0xFFF) * 0x10 - 0x10), arg0->mEdgeB);
}

int Exponent210D18(f32 arg0)
{
    u32 bits = *(u32 *)&arg0;
    return ((bits >> 23) & 0xFF) - 0x7F;
}

struct Vec4_208C38;
struct PhysVec3;
void PlaneFromPoints208CC8(Vec4_208C38 *, const PhysVec3 *, const PhysVec3 *, const PhysVec3 *); // 0x00208CC8
void NormalizePlane208D58(f32 *);                                                               // 0x00208D58

// The plane of the triangle an edge belongs to.
void TrianglePlane214158(const u16 *arg0, int *arg1, f32 *arg2)
{
    const u16 *next = (const u16 *)((char *)arg0 + *(int *)(((int)arg0 & 0xC) + &data_0027C0D8));
    const u16 *prev = (const u16 *)((char *)arg0 + *(int *)(((int)arg0 & 0xC) + &data_0027C0E8));
    char *points = (char *)arg1 + *arg1;
    PlaneFromPoints208CC8((Vec4_208C38 *)arg2, (PhysVec3 *)(points + *arg0 * 0x10), (PhysVec3 *)(points + *prev * 0x10),
                  (PhysVec3 *)(points + *next * 0x10));
    NormalizePlane208D58(arg2);
}

void CollectTreeLeaves213F08(char *arg0, char *arg1)
{
    arg0 += *(int *)(arg0 + 0x20);
    int off = *(int *)(arg0 + 0);
    if (off == 0)
    {
        char *s0 = arg0 + *(int *)(arg0 + 4);
        if (*(int *)(arg1 + 4) >= *(int *)(arg1 + 0))
        {
            GrowVec204AE8__FP12UnkVec204AE8(arg1);
        }
        *(char **)(*(int *)(arg1 + 8) + *(int *)(arg1 + 4) * 4) = s0;
        *(int *)(arg1 + 4) += 1;
        return;
    }
    char *next = arg0 + off;
    func_00213DC0(arg0 + 0x1C, arg1);
    func_00213DC0(next, arg1);
}

extern "C" void GetMeshBounds212508__FPcPvT1(void *, void *, void *); // 0x00212508

void GetMeshCenterAndRadius213E58(char *arg0, void *arg1, f32 *arg2)
{
    f32 a[4];
    f32 b[4];
    GetMeshBounds212508__FPcPvT1(arg0, a, b);
    func_00208120(arg1, a, b, 0.5f);
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    *arg2 = sqrtf(x * x + y * y + z * z) * 0.5f;
}

#ifdef NON_MATCHING
// 0x00210BD8: 5 lines: the choice of the index. The game keeps both branches (the second index is also loaded in the
// delay slot of the last test); here the copy goes to the delay slot. Tried: goto, nested ifs, helpers, long, do/while(0).
struct UnkItem210BD8
{
    char pad00[0x0C];
    int mIdxC;
    int mIdx10;
};

struct UnkVec210BD8
{
    u16 mCap;
    u16 mCount;
    UnkItem210BD8 **mData;
};

static inline void MoveItem210BD8(UnkItem210BD8 *item, int from, int to)
{
    if (item->mIdxC == from)
        item->mIdxC = to;
    else
        item->mIdx10 = to;
}

static inline void RemoveFrom210BD8(UnkVec210BD8 *vec, UnkItem210BD8 *item)
{
    int first = item->mIdxC;
    int at;
    if (first < 0 || first >= vec->mCount || vec->mData[first] != item)
        at = item->mIdx10;
    else
        at = first;
    vec->mCount--;
    if (at < vec->mCount)
    {
        UnkItem210BD8 *last = vec->mData[vec->mCount];
        vec->mData[at] = last;
        MoveItem210BD8(last, vec->mCount, at);
    }
    MoveItem210BD8(item, at, -1);
}

// Takes an item out of the list: the last one goes to its place, and each item knows its place in two lists.
extern "C" void RemoveItem210BD8(void *arg0, void *item)
{
    RemoveFrom210BD8((UnkVec210BD8 *)((char *)arg0 + 0x28), (UnkItem210BD8 *)item);
}
#endif

struct Vec212988
{
    f32 x, y, z, w;
};

static inline void Sub212988(Vec212988 *d, const Vec212988 *a, const Vec212988 *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

static inline f32 Dot212988(const Vec212988 *a, const Vec212988 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

// On which side of both ends of an edge a point is, along the edge: both numbers are positive when it is between them.
extern "C" void ProjectOnEdge212988(int *mesh, u16 *edge, const f32 *point, f32 *out)
{
    const Vec212988 *p = (const Vec212988 *)point;
    const Vec212988 *points = (const Vec212988 *)((char *)mesh + *mesh);
    u16 *next = Next2137E8(edge);
    const Vec212988 *a = &points[*edge];
    const Vec212988 *b = &points[*next];
    Vec212988 along;
    Vec212988 fromA;
    Vec212988 fromB;
    Sub212988(&along, b, a);
    Sub212988(&fromA, a, p);
    Sub212988(&fromB, b, p);
    out[0] = -Dot212988(&along, &fromA);
    out[1] = Dot212988(&along, &fromB);
}

struct UnkVec2102D0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    UnkVec2102D0() : mCap00(0), mCount02(0), mData04(0) {}
    void Add(void *item)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0((void *)this);
        mData04[mCount02] = item;
        mCount02++;
    }
};

struct UnkCell2102D0
{
    int mX00;
    int mY04;
    int mZ08;
    int mLevel0C;
    int mDepth10;
    UnkCell2102D0 *mParent14;
    UnkVec2102D0 mChildren18;
    UnkVec2102D0 mItems20;

    UnkCell2102D0() { mParent14 = 0; }
};

struct UnkItem2102D0
{
    char pad00[8];
    UnkCell2102D0 *mCell08;
    char pad0C[0x14];
    f32 mSize20;
};

struct UnkGrid2102D0
{
    char pad00[0x144];
    int mX144;
    int mY148;
    int mZ14C;
    int mLevel150;
    int mDepth154;
    char pad158[0x14];
    int mFound16C;
    int mTable170;
    int pad174;
    UnkCell2102D0 *mTop178;
};

extern "C" f32 FindGridCell20F538(UnkGrid2102D0 *, UnkItem2102D0 *);
extern "C" int func_002113D0__Fv(int, void *);
extern "C" int func_0020DB00__Fiii(int, void *, int);
extern "C" void AddTopCell20FA48(UnkGrid2102D0 *, UnkCell2102D0 *);
extern "C" void InsertGridNode20F7D0(UnkGrid2102D0 *, UnkCell2102D0 *, UnkCell2102D0 *);
extern "C" void func_0020FD30(UnkGrid2102D0 *, UnkItem2102D0 *, UnkCell2102D0 *, UnkCell2102D0 *);
extern "C" void *__builtin_new(u32);

// Whether a cell `levels` above another one holds it.
static inline int Holds2102D0(const UnkCell2102D0 *big, const UnkCell2102D0 *cell, int levels)
{
    int x = big->mX00 << levels;
    int y = big->mY04 << levels;
    int z = big->mZ08 << levels;
    int size = (2 << levels) - 2;
    if (cell->mX00 < x)
        return 0;
    if (cell->mY04 < y)
        return 0;
    if (cell->mZ08 < z)
        return 0;
    if (x + size < cell->mX00)
        return 0;
    if (y + size < cell->mY04)
        return 0;
    if (z + size < cell->mZ08)
        return 0;
    return 1;
}

static inline UnkCell2102D0 *Deepest2102D0(UnkCell2102D0 *top, const UnkCell2102D0 *cell)
{
again:
    UnkVec2102D0 *children = &top->mChildren18;
    int up = cell->mLevel0C + 1;
    int levels = top->mLevel0C - up;
    for (int i = 0; i < children->mCount02; i++)
    {
        UnkCell2102D0 *child = (UnkCell2102D0 *)children->mData04[i];
        if (Holds2102D0(child, cell, levels) == 1)
        {
            top = child;
            goto again;
        }
    }
    return top;
}

// Puts an item in the cell of the grid that its place and its size give, which is made if it does not exist, and returns the size.
extern "C" f32 AddToGrid2102D0(UnkGrid2102D0 *arg0, UnkItem2102D0 *item, int found)
{
    if (item == 0)
        return 0.0f;
    f32 size = FindGridCell20F538(arg0, item);
    item->mSize20 = size;
    int table = arg0->mTable170;
    UnkCell2102D0 *cell = (UnkCell2102D0 *)func_0020DB00__Fiii(table, &arg0->mX144, func_002113D0__Fv(table, &arg0->mX144));
    if (cell != 0)
    {
        cell->mItems20.Add(item);
        item->mCell08 = cell;
    }
    else
    {
        UnkCell2102D0 *made = new UnkCell2102D0;
        cell = made;
        cell->mX00 = arg0->mX144;
        cell->mY04 = arg0->mY148;
        cell->mZ08 = arg0->mZ14C;
        cell->mLevel0C = arg0->mLevel150;
        cell->mDepth10 = arg0->mDepth154;
        cell->mItems20.Add(item);
        item->mCell08 = cell;
        if (arg0->mTop178 == 0)
        {
            arg0->mTop178 = cell;
            int table = arg0->mTable170;
            HashInsert20D160(table, (int)cell, func_002113D0__Fv(table, cell));
            return size;
        }
        for (;;)
        {
            if (arg0->mTop178->mLevel0C < made->mLevel0C || !Holds2102D0(arg0->mTop178, made, arg0->mTop178->mLevel0C - made->mLevel0C))
            {
                AddTopCell20FA48(arg0, made);
                continue;
            }
            break;
        }
        UnkCell2102D0 *top = arg0->mTop178;
        if (top->mLevel0C == made->mLevel0C)
        {
            top->mItems20.Add(item);
            item->mCell08 = arg0->mTop178;
            if (made != 0)
                func_0020F308((void *)made, 3);
            cell = arg0->mTop178;
        }
        else
        {
            int table = arg0->mTable170;
            HashInsert20D160(table, (int)made, func_002113D0__Fv(table, made));
            InsertGridNode20F7D0(arg0, Deepest2102D0(arg0->mTop178, made), made);
        }
    }
    arg0->mFound16C = found;
    if (found != 0)
        func_0020FD30(arg0, item, arg0->mTop178, cell);
    return size;
}

// The smallest cell under `top` that holds another one.
extern "C" UnkCell2102D0 *FindDeepestCell210E50(void *, UnkCell2102D0 *top, const UnkCell2102D0 *cell)
{
    return Deepest2102D0(top, cell);
}

extern "C" s8 data_0027C0F8[];

// Where a point falls in a triangle of the mesh: one number for each edge, positive inside, and after them their sum.
extern "C" void ProjectOnTriangle212A70(int *mesh, u16 *edge, const f32 *point, int *out)
{
    const Vec212988 *p = (const Vec212988 *)point;
    const u16 *tri = (const u16 *)((int)edge & 0xFFFFFFF0);
    const Vec212988 *points = (const Vec212988 *)((char *)mesh + *mesh);
    const Vec212988 *a = &points[tri[2]];
    const Vec212988 *b = &points[tri[4]];
    const Vec212988 *c = &points[tri[6]];
    Vec212988 toC;
    Vec212988 toA;
    Vec212988 toP;
    Sub212988(&toA, a, b);
    Sub212988(&toC, c, b);
    Sub212988(&toP, p, b);
    f32 aa = Dot212988(&toA, &toA);
    f32 cc = Dot212988(&toC, &toC);
    f32 ca = Dot212988(&toC, &toA);
    f32 pa = Dot212988(&toP, &toA);
    f32 pc = Dot212988(&toP, &toC);
    f32 whole = aa * cc - ca * ca;
    f32 first = cc * pa - pc * ca;
    f32 second = aa * pc - pa * ca;
    ((f32 *)out)[3] = whole;
    int side = ((int)edge & 0xC) >> 2;
    *(f32 *)((char *)out + data_0027C0F8[side - 1]) = second;
    *(f32 *)((char *)out + data_0027C0F8[side]) = whole - first - second;
    *(f32 *)((char *)out + data_0027C0F8[side + 1]) = first;
}

extern "C" void ByteSwap1620A040__FPUs(void *);

struct UnkBits211B10
{
    u8 mBits0 : 2;
    u32 mBits2 : 2;
    u32 mBits4 : 4;
    u32 mBits8 : 24;
};

struct UnkLedge211B10
{
    int mField00;
    int mField04;
    UnkBits211B10 mBits08;
    u16 mField0C;
    u16 mField0E;
};

// Turns the bytes of the head of a ledge the other way round.
extern "C" void SwapLedgeHead211B10(UnkLedge211B10 *arg0)
{
    ByteSwap32_209FD8__FPi(&arg0->mField00);
    ByteSwap32_209FD8__FPi(&arg0->mField04);
    u32 bits = *(u32 *)&arg0->mBits08;
    ByteSwap32_209FD8__FPi(&bits);
    arg0->mBits08.mBits0 = *(u8 *)&bits & 3;
    arg0->mBits08.mBits2 = (bits >> 2) & 3;
    arg0->mBits08.mBits4 = *(u8 *)&bits >> 4;
    arg0->mBits08.mBits8 = bits >> 8;
    ByteSwap1620A040__FPUs(&arg0->mField0C);
    ByteSwap1620A040__FPUs(&arg0->mField0E);
}

extern "C" char data_002ACF58[]; // vtable of IVP_Collision_Delegator

// The destructor of IVP_Collision_Delegator_Root.
extern "C" void DestroyDelegatorRoot211648(void *self, int flags)
{
    int t = flags & 1;
    *(void **)self = data_002ACF58;
    if (t != 0)
        __builtin_delete(self);
}
