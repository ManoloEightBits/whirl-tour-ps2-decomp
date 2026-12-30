#include "common/types.h"

// Functions of 0x0011C000..0x0011FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct EnvObj;

void PhysicsRelease1F3A70(void *); // 0x001F3A70
void ActionMemFree191E40(void *);        // 0x00191E40
void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70
void MemFree1BD978(void *);        // 0x001BD978

// ObjCamera, ObjCamera and ObjCamera are views of one object (the one held by Player::mField28,
// see Player.cpp ObjCamera): no RTTI; its layout is the fields these functions use.
struct ObjCamera
{
    char field_0x0[0x1C];
    int mSelectFlags1C;                  // 0x1C
    int mField20;                  // 0x20
    char field_0x24[0x28];
    void *mNode4C;                // 0x4C
    void *mNode50;                // 0x50
    void *mNode54;                // 0x54
    void *mNode58;                // 0x58
    char field_0x5C[0x14];
    void *mPhysics70;              // 0x70

    void SetField20FromOneBased11F568(int arg1); // 0x0011F568
    void Destroy11FA48();          // 0x0011FA48
};

#ifdef NON_MATCHING
// 42/145 diffs at 0x0011D640: float constant regalloc ($f0/$f1/$f2) and store scheduling
void func_0011D640(void *arg0)
{
    char *base = (char *)arg0;
    *(s8 *)base = 0;
    f32 *p80 = (f32 *)(base + 0x80);
    p80[1] = *(f32 *)(0x80 + base) = 0.15f;
    f32 *p8C = (f32 *)(base + 0x8C);
    f32 *p98 = (f32 *)(base + 0x98);
    p80[2] = 0.15f;
    p8C[1] = *(f32 *)(base + 0x8C) = 120.0f;
    p8C[2] = 120.0f;
    p98[1] = *(f32 *)(base + 0x98) = 1.0f;
    s32 *p10C = (s32 *)(base + 0x10C);
    s32 *p15C = (s32 *)(base + 0x15C);
    s32 *pB0 = (s32 *)(base + 0xB0);
    p98[2] = 1.0f;
    s32 *p19C = (s32 *)(base + 0x19C);
    *(f32 *)(base + 0xA4) = 1.0f;
    *(f32 *)(base + 0xAC) = *(f32 *)(base + 0xA8) = 1.0f;
    *(s32 *)(base + 0xB0) = 0;
    ((f32 *)pB0)[1] = 1.5f;
    pB0[2] = 0;
    *(f32 *)(base + 0xBC) = 1.5f;
    *(f32 *)(base + 0xC0) = 2.5f;
    *(f32 *)(base + 0xD0) = 3.141593f;
    *(f32 *)(base + 0xD4) = 7.5f;
    *(f32 *)(base + 0xD8) = 0.1f;
    *(f32 *)(base + 0xDC) = 2.0f;
    *(f32 *)(base + 0xE0) = 1.3962636f;
    *(f32 *)(base + 0xE4) = 2.0f;
    *(f32 *)(base + 0xC4) = 5.0f;
    *(f32 *)(base + 0xC8) = 1.0f;
    *(f32 *)(base + 0xCC) = 0.12f;
    *(f32 *)(base + 0xEC) = 1.5f;
    *(f32 *)(0xE8 + base) = 2.5f;
    *(f32 *)(base + 0xF0) = 60.0f;
    *(f32 *)(base + 0xF4) = 30.0f;
    *(f32 *)(base + 0xFC) = *(f32 *)(base + 0xF8) = 60.0f;
    *(f32 *)(base + 0x100) = 5.0f;
    *(f32 *)(base + 0x108) = *(f32 *)(base + 0x104) = 1.0f;
    *(s32 *)(base + 0x10C) = 0;
    ((f32 *)p10C)[1] = 0.5f;
    p10C[2] = 0;
    *(f32 *)(base + 0x158) = 2500.0f;
    *(f32 *)(base + 0x118) = 1.5f;
    *(f32 *)(base + 0x11C) = 2.5f;
    *(f32 *)(base + 0x12C) = 1.5707965f;
    *(f32 *)(base + 0x130) = 1.0f;
    *(f32 *)(base + 0x134) = 0.017453294f;
    *(f32 *)(base + 0x138) = 1.0f;
    *(f32 *)(base + 0x120) = 3.5f;
    *(f32 *)(base + 0x128) = 1.0f;
    *(f32 *)(base + 0x124) = 0.12f;
    *(s32 *)(base + 0x13C) = 0;
    *(f32 *)(0x140 + base) = 2.5f;
    *(f32 *)(0x144 + base) = 60.0f;
    *(f32 *)(base + 0x148) = 30.0f;
    *(f32 *)(base + 0x150) = *(f32 *)(base + 0x14C) = 60.0f;
    *(f32 *)(base + 0x154) = 5.0f;
    *(s32 *)(base + 0x15C) = 0;
    ((f32 *)p15C)[1] = 1.5f;
    p15C[2] = 0;
    *(f32 *)(base + 0x17C) = 3.141593f;
    *(f32 *)(base + 0x168) = 1.5f;
    *(f32 *)(base + 0x180) = 7.5f;
    *(f32 *)(base + 0x16C) = 2.5f;
    *(f32 *)(base + 0x184) = 0.1f;
    *(f32 *)(base + 0x18C) = 1.3962636f;
    *(f32 *)(base + 0x190) = *(f32 *)(base + 0x188) = 2.0f;
    *(f32 *)(base + 0x170) = 5.0f;
    *(f32 *)(base + 0x174) = 1.0f;
    *(f32 *)(base + 0x178) = 0.12f;
    *(f32 *)(base + 0x198) = 1.5f;
    *(f32 *)(base + 0x194) = 2.5f;
    *(s32 *)(base + 0x19C) = 0;
    ((f32 *)p19C)[1] = 0.5f;
    p19C[2] = 0;
    *(f32 *)(base + 0x1E4) = 5.0f;
    *(f32 *)(base + 0x1A8) = 1.5f;
    *(f32 *)(base + 0x1B8) = 1.0f;
    *(f32 *)(base + 0x1BC) = 1.5707965f;
    *(f32 *)(0x1C4 + base) = 0.017453294f;
    *(f32 *)(base + 0x1B0) = 3.5f;
    *(f32 *)(base + 0x1E0) = 60.0f;
    *(f32 *)(base + 0x1D8) = 30.0f;
    *(f32 *)(base + 0x1AC) = 2.5f;
    *(f32 *)(base + 0x1B4) = 0.12f;
    *(f32 *)(base + 0x1C0) = 1.0f;
    *(f32 *)(base + 0x1D0) = 2.5f;
    do { *(f32 *)(base + 0x1C8) = 1.0f; } while (0);
    *(s32 *)(base + 0x1CC) = 0;
    *(f32 *)(base + 0x1D4) = *(f32 *)(base + 0x1DC) = 60.0f;
}
#endif

void ObjCamera::SetField20FromOneBased11F568(int arg1)
{
    mField20 = (int) (arg1 - 1);
}

int SelectNode11F650(ObjCamera *arg0)
{
    int f = arg0->mSelectFlags1C;
    if (f & 2)
        return (int)arg0->mNode50;
    if (f & 4)
        return (int)arg0->mNode54;
    if (f & 0x20)
        return (int)arg0->mNode58;
    if (f & 0x40)
        return (int)arg0->mNode54;
    return (int)arg0->mNode4C;
}

void ObjCamera::Destroy11FA48()
{
    PhysicsRelease1F3A70(mPhysics70);
    ActionMemFree191E40(mNode4C);
    ActionMemFree191E40(mNode50);
    ActionMemFree191E40(mNode54);
    ActionMemFree191E40(mNode58);
    EnvObjCleanup14FB70((EnvObj *)this);
    MemFree1BD978(this);
}

struct Mat4x4f;
struct Vec3f_11F408
{
    f32 x, y, z;
};
struct UnkSub11F408
{
    char pad00[0xD0];
    f32 mFieldD0; // 0xD0
    char padD4[0xC];
    f32 mFieldE0; // 0xE0
};
struct UnkObj11F408
{
    char pad00[0x1C];
    int mField1C;        // 0x1C
    char pad20[0x8];
    f32 mField28;        // 0x28
    f32 mField2C;        // 0x2C
    char pad30[0x3C];
    UnkSub11F408 *mField6C; // 0x6C
    char pad70[0xC];
    int mField7C;        // 0x7C
    f32 mField80;        // 0x80
    char pad84[0xC];
    char mMat90[0x40];   // 0x90
    Vec3f_11F408 mVecD0; // 0xD0
};

void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *); // 0x001B3900
void Nop1416A8(); // 0x001416A8
void UpdateOrbitCamera11D888(UnkObj11F408 *, int, const Mat4x4f *, f32); // 0x0011D888
void func_0011DB90(UnkObj11F408 *, int, const Mat4x4f *, const Vec3f_11F408 *, f32); // 0x0011DB90
void func_0011E3F0(UnkObj11F408 *, int, const Mat4x4f *, const Vec3f_11F408 *, int, f32); // 0x0011E3F0
void func_0011EBC8(UnkObj11F408 *, int, f32); // 0x0011EBC8

#ifdef NON_MATCHING
// 0x0011F408: still differs from the game.
void func_0011F408(UnkObj11F408 *arg0, int arg1, const Mat4x4f *arg2, const Vec3f_11F408 *arg3, int arg4, f32 arg5)
{
    Mat4x4Copy1B3900((Mat4x4f *)arg0->mMat90, arg2);
    arg0->mVecD0 = *arg3;
    if (!(arg1 & 0x100))
    {
        UnkSub11F408 *s = arg0->mField6C;
        arg0->mField28 = s->mFieldD0;
        arg0->mField2C = s->mFieldE0;
    }
    f32 d = arg5 * 10.0f;
    if (arg0->mField7C != 0)
    {
        f32 v = arg0->mField80 + d;
        if (v >= 1.0f)
            arg0->mField80 = 1.0f;
        else
            arg0->mField80 = v;
    }
    else
    {
        f32 v = arg0->mField80 - d;
        if (v <= 0.0f)
            arg0->mField80 = 0.0f;
        else
            arg0->mField80 = v;
    }
    Nop1416A8();
    arg0->mField1C = arg1;
    UpdateOrbitCamera11D888(arg0, arg1, arg2, arg5);
    func_0011DB90(arg0, arg1, arg2, arg3, arg5);
    func_0011E3F0(arg0, arg1, arg2, arg3, arg4, arg5);
    func_0011EBC8(arg0, arg1, arg5);
}
#endif

extern "C" void *memcpy(void *, const void *, unsigned int); // 0x0022F45C
extern "C" f32 Acos1B1850__Fv(f32); // 0x001B1850
f32 Asin1B18B8(f32);                // 0x001B18B8
f32 Cos1B19E8(f32);                    // 0x001B19E8
f32 Sin1B1910(f32);                    // 0x001B1910

struct UnkLists11FE08
{
    int mCounts00[24];
    int mItems60[24][1];
};
struct UnkStats11FE08
{
    char pad00[0x44];
    f32 mField44;
    f32 mField48;
    f32 mField4C;
    f32 mField50;
    f32 mField54;
    f32 mField58;
    f32 mField5C;
    f32 mField60;
    f32 mField64;
    f32 mField68;
    f32 mField6C;
    f32 mField70;
    f32 mField74;
    f32 mField78;
    f32 mField7C;
    f32 mField80;
    f32 mField84;
    f32 mField88;
    f32 mField8C;
    f32 mField90;
    f32 mField94;
    f32 mField98;
    f32 mField9C;
    f32 mFieldA0;
    f32 mFieldA4;
    f32 mFieldA8;
    f32 mFieldAC;
    f32 mFieldB0;
    f32 mFieldB4;
    f32 mFieldB8;
    f32 mFieldBC;
    f32 mFieldC0;
    f32 mFieldC4;
    f32 mFieldC8;
    f32 mFieldCC;
    f32 mFieldD0;
    f32 mFieldD4;
    f32 mFieldD8;
    f32 mFieldDC;
    f32 mFieldE0;
    f32 mFieldE4;
    f32 mFieldE8;
    f32 mFieldEC;
    f32 mFieldF0;
    f32 mFieldF4;
    f32 mFieldF8;
    f32 mFieldFC;
    f32 mField100;
    f32 mField104;
    f32 mField108;
    f32 mField10C;
    f32 mField110;
    f32 mField114;
    f32 mField118;
    f32 mField11C;
    f32 mField120;
    f32 mField124;
    f32 mField128;
    f32 mField12C;
    f32 mField130;
    f32 mField134;
    f32 mField138;
    f32 mField13C;
    f32 mField140;
    f32 mField144;
    f32 mField148;
    f32 mField14C;
    f32 mField150;
    f32 mField154;
    f32 mField158;
    f32 mField15C;
    f32 mField160;
    f32 mField164;
    f32 mField168;
    f32 mField16C;
    f32 mField170;
    f32 mField174;
    f32 mField178;
    f32 mField17C;
    int mField180;
    int mCount184;
    int mItems188[10][2];
    int mCount1D8;
    int mItems1DC[10];
    UnkLists11FE08 mLists204[4];
    int mCount504;
    int mItems508[1];
    int mCount50C;
    int mItems510[1];
    f32 mField514;
};

// Adds the values of arg1 to those of arg0 (cosines and sines are added as angles) and takes each list that arg0 has empty.
void func_0011FE08(char *arg0, char *arg1)
{
    UnkStats11FE08 *dst = (UnkStats11FE08 *)arg0;
    UnkStats11FE08 *src = (UnkStats11FE08 *)arg1;
    dst->mField48 += src->mField48;
    dst->mField44 += src->mField44;
    dst->mField50 += src->mField50;
    dst->mField4C += src->mField4C;
    dst->mField58 += src->mField50;
    dst->mField54 += src->mField54;
    dst->mField5C += src->mField5C;
    dst->mField60 += src->mField60;
    dst->mField64 += src->mField64;
    dst->mField68 += src->mField68;
    dst->mField6C += src->mField6C;
    dst->mField70 += src->mField70;
    dst->mField74 += src->mField74;
    dst->mField78 += src->mField78;
    dst->mField7C += src->mField7C;
    dst->mField80 += src->mField80;
    dst->mField84 += src->mField84;
    dst->mField88 += src->mField88;
    dst->mField8C += src->mField8C;
    dst->mField90 += src->mField90;
    dst->mField94 += src->mField94;
    dst->mField98 = Cos1B19E8(Acos1B1850__Fv(src->mField98) + Acos1B1850__Fv(dst->mField98));
    dst->mField9C = Cos1B19E8(Acos1B1850__Fv(src->mField9C) + Acos1B1850__Fv(dst->mField9C));
    dst->mFieldA0 += src->mFieldA0;
    dst->mFieldA4 = Cos1B19E8(Acos1B1850__Fv(src->mFieldA4) + Acos1B1850__Fv(dst->mFieldA4));
    dst->mFieldA8 = Cos1B19E8(Acos1B1850__Fv(src->mFieldA8) + Acos1B1850__Fv(dst->mFieldA8));
    dst->mFieldAC += src->mFieldAC;
    dst->mFieldB0 += src->mFieldB0;
    dst->mFieldB4 = Sin1B1910(Asin1B18B8(src->mFieldB4) + Asin1B18B8(dst->mFieldB4));
    dst->mFieldC8 += src->mFieldC8;
    dst->mFieldCC = Cos1B19E8(Acos1B1850__Fv(src->mFieldCC) + Acos1B1850__Fv(dst->mFieldCC));
    dst->mFieldB8 += src->mFieldB8;
    dst->mFieldBC += src->mFieldBC;
    dst->mFieldC0 += src->mFieldC0;
    dst->mFieldC4 = Cos1B19E8(Acos1B1850__Fv(src->mFieldC4) + Acos1B1850__Fv(dst->mFieldC4));
    dst->mFieldD0 += src->mFieldD0;
    dst->mFieldD4 += src->mFieldD4;
    dst->mFieldD8 += src->mFieldD8;
    dst->mFieldDC += src->mFieldDC;
    dst->mFieldE0 += src->mFieldE0;
    dst->mFieldE4 = Sin1B1910(Asin1B18B8(src->mFieldE4) + Asin1B18B8(dst->mFieldE4));
    dst->mFieldE8 += src->mFieldE8;
    dst->mFieldEC += src->mFieldEC;
    dst->mFieldF0 += src->mFieldF0;
    dst->mFieldF4 += src->mFieldF4;
    dst->mFieldF8 += src->mFieldF8;
    dst->mFieldFC += src->mFieldFC;
    dst->mField100 += src->mField100;
    dst->mField104 += src->mField104;
    dst->mField108 += src->mField108;
    dst->mField10C += src->mField10C;
    dst->mField110 += src->mField110;
    dst->mField114 += src->mField114;
    dst->mField11C += src->mField11C;
    dst->mField120 += src->mField120;
    dst->mField124 += src->mField124;
    dst->mField118 += src->mField118;
    dst->mField128 += src->mField128;
    dst->mField12C += src->mField12C;
    dst->mField130 += src->mField130;
    dst->mField134 += src->mField134;
    dst->mField138 += src->mField138;
    dst->mField13C += src->mField13C;
    dst->mField140 = Sin1B1910(Asin1B18B8(src->mField140) + Asin1B18B8(dst->mField140));
    dst->mField144 += src->mField144;
    dst->mField148 += src->mField148;
    dst->mField14C += src->mField14C;
    dst->mField150 += src->mField150;
    dst->mField154 += src->mField154;
    dst->mField158 += src->mField158;
    dst->mField15C += src->mField15C;
    dst->mField160 += src->mField160;
    dst->mField164 += src->mField164;
    dst->mField168 += src->mField168;
    dst->mField16C += src->mField16C;
    dst->mField170 += src->mField170;
    dst->mField174 += src->mField174;
    dst->mField178 += src->mField178;
    dst->mField17C += src->mField17C;
    dst->mField180 |= src->mField180;
    dst->mField514 += src->mField514;

    if (dst->mCount184 == 0 && src->mCount184 != 0)
    {
        int n = src->mCount184;
        dst->mCount184 = n;
        memcpy(dst->mItems188, src->mItems188, n * 8);
    }
    if (dst->mCount1D8 == 0 && src->mCount1D8 != 0)
    {
        int n = src->mCount1D8;
        dst->mCount1D8 = n;
        memcpy(dst->mItems1DC, src->mItems1DC, n * 4);
    }
    int j;
    for (int i = 0; i < 24; i++)
    {
        {
            UnkLists11FE08 *d = &dst->mLists204[0];
            UnkLists11FE08 *s = &src->mLists204[0];
            int *to = d->mItems60[0];
            int *from = s->mItems60[0];
            if (s->mCounts00[i] != 0 && d->mCounts00[i] == 0)
            {
                d->mCounts00[i] = s->mCounts00[i];
                for (j = 0; j < s->mCounts00[i]; j++)
                    to[i + j] = from[i + j];
            }
        }
        {
            UnkLists11FE08 *d = &dst->mLists204[1];
            UnkLists11FE08 *s = &src->mLists204[1];
            int *to = d->mItems60[0];
            int *from = s->mItems60[0];
            if (s->mCounts00[i] != 0 && d->mCounts00[i] == 0)
            {
                d->mCounts00[i] = s->mCounts00[i];
                for (j = 0; j < s->mCounts00[i]; j++)
                    to[i + j] = from[i + j];
            }
        }
        {
            UnkLists11FE08 *d = &dst->mLists204[2];
            UnkLists11FE08 *s = &src->mLists204[2];
            int *to = d->mItems60[0];
            int *from = s->mItems60[0];
            if (s->mCounts00[i] != 0 && d->mCounts00[i] == 0)
            {
                d->mCounts00[i] = s->mCounts00[i];
                for (j = 0; j < s->mCounts00[i]; j++)
                    to[i + j] = from[i + j];
            }
        }
        {
            UnkLists11FE08 *d = &dst->mLists204[3];
            UnkLists11FE08 *s = &src->mLists204[3];
            int *to = d->mItems60[0];
            int *from = s->mItems60[0];
            if (s->mCounts00[i] != 0 && d->mCounts00[i] == 0)
            {
                d->mCounts00[i] = s->mCounts00[i];
                for (j = 0; j < s->mCounts00[i]; j++)
                    to[i + j] = from[i + j];
            }
        }
    }
    if (src->mCount504 != 0 && dst->mCount504 == 0)
    {
        dst->mCount504 = src->mCount504;
        for (j = 0; j < src->mCount504; j++)
            dst->mItems508[j] = src->mItems508[j];
    }
    if (src->mCount50C != 0 && dst->mCount50C == 0)
    {
        dst->mCount50C = src->mCount50C;
        for (j = 0; j < src->mCount50C; j++)
            dst->mItems510[j] = src->mItems510[j];
    }
}

static inline void SetPositive11F7A8(char **obj, f32 v)
{
    if (v > 0.0f)
        *(f32 *)(*obj + 0x38) = v;
    else
        *(f32 *)(*obj + 0x38) = 0.0001f;
}

// Scales the values at 0x5C to 0x68 into the field 0x38 of each object; a value that is not positive becomes 0.0001.
void func_0011F7A8(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    do
    {
        SetPositive11F7A8((char **)(arg0 + 0x50), fparg0 * *(f32 *)(arg0 + 0x5C));
    } while (0);
    do
    {
        SetPositive11F7A8((char **)(arg0 + 0x54), fparg0 * *(f32 *)(arg0 + 0x64));
    } while (0);
    do
    {
        SetPositive11F7A8((char **)(arg0 + 0x58), fparg0 * *(f32 *)(arg0 + 0x68));
    } while (0);
    do
    {
        SetPositive11F7A8((char **)(arg0 + 0x54), fparg0 * *(f32 *)(arg0 + 0x64));
    } while (0);
    do
    {
        SetPositive11F7A8((char **)(arg0 + 0x4C), fparg0 * *(f32 *)(arg0 + 0x60));
    } while (0);
}

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010

extern "C" int *__tf6EnvObj_0011D600()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

#include "common/vu0.h"

extern "C" void func_001F45C0__FiP5Vec4fP5Vec3fi(int, void *, void *, int);

void func_0011F578(char *arg0, const Vec3f *arg1)
{
    VuVec v;
    VuVec zero;
    VuSetZero(&zero);
    do {
        v.x = arg1->x;
        v.y = arg1->y;
        v.z = arg1->z;
    } while (0);
    func_001F45C0__FiP5Vec4fP5Vec3fi(*(int *)(arg0 + 0x74), &zero, &v, 0);
}

struct Time11F8F8 { f32 whole, part; };

void GetCorePositionNow11F8F8(char *arg0, Vec3f *arg1)
{
    VuVec v;
    char *core = *(char **)(*(char **)(arg0 + 0x70) + 0x9C);
    Time11F8F8 t = *(Time11F8F8 *)(*(char **)(core + 0xC) + 0x104);
    VuAddScaled(&v, core + 0xC0, core + 0xD0, t.whole - *(f32 *)(core + 0x74) + t.part - *(f32 *)(core + 0x78));
    arg1->x = v.x;
    arg1->y = v.y;
    arg1->z = v.z;
}

#include "common/vu0.h"

extern "C" f32 FastAtan2_1B1048__Fff(f32, f32);
extern "C" int GetPhysics70__9ObjCamera(void *);
extern "C" void PlaceCamera1918A0__FPvP7Mat4x4fT1(void *);

void FaceCameraAlongMatrix11EE30(char *arg0, const f32 *arg1)
{
    char *cam = *(char **)(arg0 + 0x6C);
    const f32 *pos = arg1 + 12;
    char *anim = *(char **)(arg0 + 0x50);
    *(f32 *)(anim + 0x24) = *(f32 *)(cam + 0xD0) + FastAtan2_1B1048__Fff(arg1[8], arg1[10]);
    do { } while (0);
    f32 *p = (f32 *)(anim + 4);
    p[0] = pos[0];
    p[1] = pos[1];
    p[2] = pos[2];
    PlaceCamera1918A0__FPvP7Mat4x4fT1(anim);
    VuVec v;
    VuVec zero;
    VuSetZero(&zero);
    do
    {
        v.x = *(f32 *)(anim + 0x10);
        v.y = *(f32 *)(anim + 0x14);
        v.z = *(f32 *)(anim + 0x18);
    } while (0);
    func_001F45C0__FiP5Vec4fP5Vec3fi(GetPhysics70__9ObjCamera(arg0), &zero, &v, 0);
}

#include "common/vu0.h"

extern "C" void PhysicsClear1F34B0__FPvi(int, int);
extern "C" void func_00117B30(int, int, void *, void *);
extern "C" void WakeObjectIfAsleep1F3570__FP12UnkObj1F37A0(int);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);

void func_0011F5C0(char *arg0)
{
    VuVec pos, rot;
    GetObjectTransformNow1F3F30__FiPvT1(*(int *)(arg0 + 0x74), &rot, &pos);
    VuSetZero(&rot);
    func_00117B30(*(int *)(arg0 + 0x78), *(int *)(arg0 + 0x70), &rot, &pos);
    func_001F45C0__FiP5Vec4fP5Vec3fi(GetPhysics70__9ObjCamera(arg0), &rot, &pos, 0);
    WakeObjectIfAsleep1F3570__FP12UnkObj1F37A0(*(int *)(arg0 + 0x70));
    PhysicsClear1F34B0__FPvi(*(int *)(arg0 + 0x70), 0);
    PhysicsClear1F34B0__FPvi(*(int *)(arg0 + 0x70), 1);
}

struct UnkMotion11F138
{
    Vec3f mField00;
    f32 pad0C;
    Vec3f mField10;
    f32 pad1C;
    f32 mField20;
    f32 mField24;
    f32 pad28[2];
    Vec3f mField30;
    f32 pad3C;
    f32 mField40;
    f32 pad44[3];
};

struct UnkCameraCfg11F138
{
    char pad00[0x80];
    Vec3f mField80;
    Vec3f mField8C;
    Vec3f mField98;
    f32 mFieldA4;
    f32 mFieldA8;
    f32 mFieldAC;
};

struct UnkCamera11F138
{
    char pad00[0x18];
    int mField18;
    int mField1C;
    int mField20;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    Vec3f mField30;
    Vec3f mField3C;
    f32 mField48;
    char *mNodes4C[4];
    f32 mFar5C[4];
    UnkCameraCfg11F138 *mCfg6C;
    char *mPhysics70;
    char *mPhysics74;
    void *mMotion78;
    int mField7C;
    int mField80;
    char pad84[0xC];
    char mMatrix90[0x40];
    Vec3f mFieldD0;
    char padDC[4];
};

extern "C" {
void *__builtin_new(unsigned int);
void *MemAllocAligned1BD558__Fii(int, int);
char *FindPickupDef__FPCc(const char *);
void InitEnvObjWithDef14FB08__FPvii(void *, char *, int);
char *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(char *, const Vec3f *, const Vec4f *, int);
void InitMotionParams117D30__FP21UnkMotionParams117D30(UnkMotion11F138 *);
void *InitMotionCtrl117DC0__FPcT0PCc(void *, char *, UnkMotion11F138 *);
char *CreateObj3C191DD8__Ffff(f32, f32, f32);
void Mat4x4Identity1B38D0__FPv(void *);
}

static inline void CopyVec11F138(Vec3f *to, const Vec3f *from)
{
    f32 x = from->x;
    f32 y = from->y;
    f32 z = from->z;
    to->x = x;
    to->y = y;
    to->z = z;
}

static inline void ClearVec11F138(Vec3f *v, f32 zero)
{
    v->x = zero;
    v->y = zero;
    v->z = zero;
}

// Creates an object camera at a position: its two physics objects ("objcamera" and "objcameratest"), the controller
// that moves the first and its four camera nodes.
UnkCamera11F138 *CreateObjCamera11F138(UnkCameraCfg11F138 *arg0, f32 x, f32 y, f32 z)
{
    UnkCamera11F138 *cam = (UnkCamera11F138 *)MemAllocAligned1BD558__Fii(0xE0, 4);
    if (cam != 0)
    {
        struct { Vec3f v; f32 pad; } at;
        Vec4f rot;
        UnkMotion11F138 motion;
        do
        {
            at.v.x = x;
            at.v.y = y;
            at.v.z = z;
        } while (0);
        do
        {
            rot.x = 0.0f;
            rot.y = 0.0f;
            rot.z = 0.0f;
            rot.w = 1.0f;
        } while (0);
        char *def = FindPickupDef__FPCc("objcamera");
        char *test = FindPickupDef__FPCc("objcameratest");
        InitEnvObjWithDef14FB08__FPvii(cam, def, 0);
        cam->mPhysics70 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, &at.v, &rot, 0);
        cam->mPhysics74 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(test, &at.v, &rot, 0);
        *(UnkCamera11F138 **)(cam->mPhysics70 + 0xA8) = cam;
        InitMotionParams117D30__FP21UnkMotionParams117D30(&motion);
        motion.mField20 = arg0->mFieldA4;
        motion.mField24 = arg0->mFieldAC;
        motion.mField40 = arg0->mFieldA8;
        CopyVec11F138(&motion.mField00, &arg0->mField80);
        CopyVec11F138(&motion.mField10, &arg0->mField98);
        CopyVec11F138(&motion.mField30, &arg0->mField8C);
        cam->mMotion78 = InitMotionCtrl117DC0__FPcT0PCc(__builtin_new(0x90), cam->mPhysics70, &motion);
        cam->mField24 = 0.0f;
        cam->mField18 = 0;
        cam->mField20 = 0;
        cam->mField7C = 0;
        cam->mField80 = 0;
        cam->mField1C = 2;
        cam->mField28 = 3.141593f;
        cam->mField2C = 1.3962636f;
        f32 zero = cam->mField24;
        cam->mNodes4C[1] = CreateObj3C191DD8__Ffff(zero, zero, zero);
        cam->mNodes4C[0] = CreateObj3C191DD8__Ffff(zero, zero, zero);
        cam->mNodes4C[2] = CreateObj3C191DD8__Ffff(zero, zero, zero);
        cam->mNodes4C[3] = CreateObj3C191DD8__Ffff(zero, zero, zero);
        cam->mFar5C[0] = *(f32 *)(cam->mNodes4C[1] + 0x38);
        cam->mFar5C[1] = *(f32 *)(cam->mNodes4C[0] + 0x38);
        cam->mFar5C[2] = *(f32 *)(cam->mNodes4C[2] + 0x38);
        cam->mFar5C[3] = *(f32 *)(cam->mNodes4C[3] + 0x38);
        cam->mCfg6C = arg0;
        ClearVec11F138(&cam->mField30, zero);
        ClearVec11F138(&cam->mField3C, zero);
        cam->mField48 = zero;
        do
        {
            *(f32 *)(cam->mNodes4C[0] + 0x20) = 5.0f;
            *(f32 *)(cam->mNodes4C[1] + 0x20) = 5.0f;
            *(f32 *)(cam->mNodes4C[2] + 0x20) = 5.0f;
            *(f32 *)(cam->mNodes4C[3] + 0x20) = 5.0f;
        } while (0);
        Mat4x4Identity1B38D0__FPv(cam->mMatrix90);
        ClearVec11F138(&cam->mFieldD0, zero);
    }
    return cam;
}

struct UnkParams11FAA0
{
    s8 mField000;
    char mPad001[0x3F];
    s32 mField040;
    f32 mField044;
    f32 mField048;
    f32 mField04C;
    f32 mField050;
    f32 mField054;
    f32 mField058;
    f32 mField05C;
    f32 mField060;
    f32 mField064;
    f32 mField068;
    f32 mField06C;
    f32 mField070;
    f32 mField074;
    f32 mField078;
    f32 mField07C;
    f32 mField080;
    f32 mField084;
    f32 mField088;
    f32 mField08C;
    f32 mField090;
    f32 mField094;
    f32 mField098;
    f32 mField09C;
    f32 mField0A0;
    f32 mField0A4;
    f32 mField0A8;
    f32 mField0AC;
    f32 mField0B0;
    f32 mField0B4;
    f32 mField0B8;
    f32 mField0BC;
    f32 mField0C0;
    f32 mField0C4;
    f32 mField0C8;
    f32 mField0CC;
    f32 mField0D0;
    f32 mField0D4;
    f32 mField0D8;
    f32 mField0DC;
    f32 mField0E0;
    f32 mField0E4;
    f32 mField0E8;
    f32 mField0EC;
    f32 mField0F0;
    f32 mField0F4;
    f32 mField0F8;
    f32 mField0FC;
    f32 mField100;
    f32 mField104;
    f32 mField108;
    f32 mField10C;
    f32 mField110;
    f32 mField114;
    f32 mField118;
    f32 mField11C;
    f32 mField120;
    f32 mField124;
    f32 mField128;
    f32 mField12C;
    f32 mField130;
    f32 mField134;
    f32 mField138;
    f32 mField13C;
    f32 mField140;
    f32 mField144;
    f32 mField148;
    f32 mField14C;
    f32 mField150;
    f32 mField154;
    f32 mField158;
    f32 mField15C;
    f32 mField160;
    f32 mField164;
    f32 mField168;
    f32 mField16C;
    f32 mField170;
    f32 mField174;
    f32 mField178;
    f32 mField17C;
    s32 mField180;
    s32 mField184;
    char mPad188[0x50];
    s32 mField1D8;
    char mPad1DC[0x28];
    int mArr204[4][48];
    s32 mField504;
    char mPad508[0x4];
    s32 mField50C;
    char mPad510[0x4];
    f32 mField514;
};

// Default handling parameters of a scooter; crc is its name.
void SetDefaultScooterParams11FAA0(void *arg0, u32 crc)
{
    UnkParams11FAA0 *par = (UnkParams11FAA0 *)arg0;
    par->mField000 = 0;
    par->mField040 = crc;
    par->mField048 = 1.5707965f;
    par->mField044 = 1.5707965f;
    par->mField050 = 6.283186f;
    par->mField04C = 6.283186f;
    par->mField058 = 15.0f;
    par->mField054 = 15.0f;
    par->mField05C = 5.0f;
    par->mField060 = 0.2f;
    par->mField064 = 1.0f;
    par->mField068 = 15.0f;
    par->mField06C = 10.0f;
    par->mField070 = 350.0f;
    par->mField074 = 350.0f;
    par->mField078 = 350.0f;
    par->mField07C = 15.0f;
    par->mField080 = 10.0f;
    par->mField084 = 350.0f;
    par->mField088 = 350.0f;
    par->mField08C = 350.0f;
    par->mField090 = 0.1f;
    par->mField094 = 2.0f;
    par->mField098 = Cos1B19E8(0.78539824f);
    par->mField09C = Cos1B19E8(0.78539824f);
    par->mField0A0 = 2.0f;
    par->mField0A4 = Cos1B19E8(0.78539824f);
    par->mField0A8 = Cos1B19E8(1.308997f);
    par->mField0AC = 0.5f;
    par->mField0B0 = 5.0f;
    par->mField0B4 = Sin1B1910(0.30543265f);
    par->mField0C8 = 0.5f;
    par->mField0CC = Cos1B19E8(0.78539824f);
    par->mField0B8 = 1.0f;
    par->mField0BC = 1.0f;
    par->mField0C0 = 1.0f;
    par->mField0C4 = Cos1B19E8(1.5812684f);
    par->mField0D0 = 2.0f;
    par->mField0D4 = 0.5f;
    par->mField0D8 = 1.0f;
    par->mField0DC = 1.0f;
    par->mField0E0 = 1.0f;
    par->mField0E4 = Sin1B1910(0.3141593f);
    par->mField0E8 = 0.98f;
    par->mField0EC = 0.5f;
    par->mField0F0 = 5.0f;
    par->mField0F4 = 5.0f;
    par->mField0F8 = 0.01f;
    par->mField0FC = 1.0f;
    par->mField100 = 0.1f;
    par->mField104 = 1.0f;
    par->mField108 = 0.5f;
    par->mField10C = 5.0f;
    par->mField110 = 5.0f;
    par->mField114 = 0.01f;
    par->mField118 = 4.0f;
    par->mField11C = 3.0f;
    par->mField120 = 1.0f;
    par->mField124 = 0.1f;
    par->mField128 = 0.5f;
    par->mField12C = 5.0f;
    par->mField130 = 5.0f;
    par->mField134 = 0.01f;
    par->mField138 = 1.0f;
    par->mField13C = 0.1f;
    par->mField140 = Sin1B1910(0.52359885f);
    par->mField144 = 0.99f;
    par->mField148 = 1.9620001f;
    par->mField14C = 2.007129f;
    par->mField150 = 0.95f;
    par->mField154 = 1.2f;
    par->mField158 = 1.4f;
    par->mField15C = 1.0f;
    par->mField160 = 1.0f;
    par->mField164 = 1.0f;
    par->mField168 = 0.4f;
    par->mField16C = 0.1f;
    par->mField170 = 1.0f;
    par->mField174 = 0.2f;
    par->mField178 = 0.05f;
    par->mField17C = 1.6580629f;
    par->mField180 = 1;
    par->mField184 = 0;
    par->mField1D8 = 0;
    for (int i = 0; i < 24; i++)
    {
        par->mArr204[0][i] = 0;
        par->mArr204[1][i] = 0;
        par->mArr204[2][i] = 0;
        par->mArr204[3][i] = 0;
    }
    par->mField504 = 0;
    par->mField50C = 0;
    par->mField514 = 0.97f;
}

#include "game/IVP_Ray_Cast.h"
extern "C" f32 Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);
inline IVP_Ray_Solver_Min_Hash::~IVP_Ray_Solver_Min_Hash() {}

static inline void CopyVec11EEF8(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SubVec11EEF8(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

// Whether something the object at +0x70 collides with is between two points.
int IsLineBlocked11EEF8(char *arg0, Vec3f *from, Vec3f *to)
{
    int hit = 0;
    UnkRay1D3CF8 ray;
    Vec3f dir;
    SubVec11EEF8(&dir, to, from);
    ray.mLength20 = Vec3Normalize1B50D8__FP5Vec3f(&dir);
    ray.mFlags24 = 1;
    CopyVec11EEF8(&ray.mFrom00, from);
    CopyVec11EEF8(&ray.mDir10, &dir);
    IVP_Ray_Solver_Min_Hash solver(&ray);
    IVP_Ray_Solver_Hash60 *hash = &solver.mHash60;
    Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(&solver, *(int *)(*(char **)(arg0 + 0x70) + 0x14));
    int n = hash->mCount10;
    while (n--)
    {
        char *top = *(char **)((char *)hash->mTop04 + 4);
        char *info = top != 0 ? *(char **)(top + 0xC) : 0;
        char *o = *(char **)(info + 0x10);
        if (CollGroupsCollide__FPC9CollGroupT0(o + 0x88, *(char **)(arg0 + 0x70) + 0x88) && o != *(char **)(arg0 + 0x70) && !hit)
        {
            Vec3f v;
            GetRayNormal(o, info, &v);
            hit = 1;
        }
        RemoveOwnerEntry20AC30__FPv(hash);
    }
    return hit;
}

struct UnkPart11F6A0
{
    char pad00[0x38];
    f32 mSize38;
};

struct UnkOwner11F6A0
{
    char pad00[0x4C];
    UnkPart11F6A0 *mPart4C;
    UnkPart11F6A0 *mPart50;
    UnkPart11F6A0 *mPart54;
    UnkPart11F6A0 *mPart58;
};

static inline void SetSize11F6A0(UnkPart11F6A0 *part, f32 size)
{
    if (size > 0.0f)
        part->mSize38 = size;
    else
        part->mSize38 = 0.0001f;
}

// Sets the same value (at least 0.0001) in the four parts.
void SetPartsField38_11F6A0(UnkOwner11F6A0 *arg0, f32 size)
{
    SetSize11F6A0(arg0->mPart50, size);
    SetSize11F6A0(arg0->mPart54, size);
    SetSize11F6A0(arg0->mPart58, size);
    SetSize11F6A0(arg0->mPart54, size);
    if (size > 0.0f)
        arg0->mPart4C->mSize38 = size;
    else
        arg0->mPart4C->mSize38 = 0.0001f;
}

struct UnkObj191F00;
extern "C" void CopyObj191F00__FP12UnkObj191F00T0(void *, void *);

struct UnkCam11EBC8
{
    int mKind00;
    char pad04[0xC];
    Vec3f mPos10;
};

struct UnkPairs11EBC8
{
    int mLast00;
    int mField04;
    struct Pair { int mKey00; void *mObj04; } *mPairs08;
};

struct UnkSim11EBC8
{
    char pad00[0x28];
    UnkPairs11EBC8 *mPairs28;
};

struct UnkBody11EBC8
{
    char pad00[0x1C];
    UnkSim11EBC8 *mSim1C;
};

struct UnkFollow11EBC8
{
    char pad00[0x50];
    UnkCam11EBC8 *mCam50;
    UnkCam11EBC8 *mCam54;
    UnkCam11EBC8 *mCam58;
    char pad5C[0x14];
    int mBody70;
    UnkBody11EBC8 *mBody74;
    int mMotion78;
    char pad7C[8];
    f32 mDist84;
    f32 mLost88;
    char pad8C[0x34];
    Vec3f mPosC0;
};

static inline int TouchesOther11EBC8(UnkBody11EBC8 *body)
{
    int found = 0;
    UnkPairs11EBC8 *pairs = body->mSim1C->mPairs28;
    if (pairs != 0)
    {
        for (int i = 0; i < pairs->mLast00 + 1; i++)
        {
            void *obj = pairs->mPairs08[i].mObj04;
            if (obj == 0 || obj == body)
                continue;
            found = 1;
            break;
        }
    }
    return found;
}

// Moves the body of the camera towards its place, and puts it there when it has been too far for a second.
#ifdef NON_MATCHING
// 0x0011EBC8: 18 of 153 instructions lined up. Missing: the address of `cam->mPos10` taken after its loads, `from`
// used for the first copy, and a second register for the body in the search for pairs.
void func_0011EBC8(UnkObj11F408 *arg0Obj, int flags, f32 dt)
{
    UnkFollow11EBC8 *arg0 = (UnkFollow11EBC8 *)arg0Obj;
    VuVec now;
    VuVec place;
    GetCorePositionNow11F8F8((char *)arg0, (Vec3f *)&now);
    UnkCam11EBC8 *cam = arg0->mCam54;
    UnkCam11EBC8 *want = (flags & 0x40) ? arg0->mCam58 : arg0->mCam50;
    CopyObj191F00__FP12UnkObj191F00T0(cam, want);
    do
    {
        cam->mKind00 = 2;
    } while (0);
    cam->mPos10.Set(now.x, now.y, now.z);
    Vec3f *from = &want->mPos10;
    place.x = want->mPos10.x;
    place.y = want->mPos10.y;
    place.z = want->mPos10.z;
    func_0011F578((char *)arg0, (Vec3f *)&place);
    VuVec rot;
    VuVec goal;
    VuSetZero(&rot);
    f32 gx = want->mPos10.x;
    f32 gy = from->y;
    f32 gz = from->z;
    goal.x = gx;
    goal.y = gy;
    goal.z = gz;
    func_00117B30(arg0->mMotion78, arg0->mBody70, &rot, &goal);
    WakeObjectIfAsleep1F3570__FP12UnkObj1F37A0(arg0->mBody70);
    VuVec q;
    VuVec pos;
    GetObjectTransformNow1F3F30__FiPvT1(arg0->mBody70, &q, &pos);
    do
    {
        ((Vec3f *)&place)->Set(pos.x, pos.y, pos.z);
    } while (0);
    Vec3f d;
    f32 dx = pos.x - want->mPos10.x;
    f32 dz = pos.z - from->z;
    d.x = dx;
    d.y = 0.0f;
    d.z = dz;
    arg0->mDist84 = sqrtf(d.x * d.x + d.z * d.z);
    f32 limit;
    if (flags & 0x200)
        limit = 100000.0f;
    else
        limit = (flags & 0x40) ? 7.0f : 3.5f;
    if (arg0->mDist84 > limit)
    {
        arg0->mLost88 += dt;
        if (arg0->mLost88 > 1.0f)
        {
            if (!TouchesOther11EBC8(arg0->mBody74) && !IsLineBlocked11EEF8((char *)arg0, &arg0->mPosC0, &want->mPos10))
                func_0011F5C0((char *)arg0);
        }
    }
    else
        arg0->mLost88 = 0.0f;
}
#endif

struct UnkOrbit11D888
{
    int mKind00;
    Vec3f mTarget04;
    char pad10[0x10];
    f32 mDistance20;
    f32 mYaw24;
    f32 mPitch28;
};

struct UnkInput11D888
{
    char pad00[0x18];
    int mFlags18;
    char pad1C[0x48];
    f32 mStickX64;
    char pad68[8];
    f32 mStickY70;
};

struct UnkObj11D888
{
    char pad00[0x4C];
    UnkOrbit11D888 *mOrbit4C;
};

extern UnkInput11D888 *data_002659C0;
extern Mat4x4f data_002657C0;

static inline void AddScaled11D888(Vec3f *out, const Vec3f *a, f32 k, const Vec3f *b)
{
    out->Set(k * b->x + a->x, k * b->y + a->y, k * b->z + a->z);
}

static inline void Sub11D888(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

// Moves the camera that turns around a point with the pad, or takes the point from the matrix of the object it follows.
void UpdateOrbitCamera11D888(UnkObj11F408 *arg0Obj, int flags, const Mat4x4f *mat, f32 dt)
{
    const Vec3f *target = (flags & 0x10) ? 0 : (const Vec3f *)&mat->row[3];
    dt = dt >? 0.016666668f;
    UnkOrbit11D888 *orbit = ((UnkObj11D888 *)arg0Obj)->mOrbit4C;
    f32 pitch = 0.0f;
    f32 yaw = 0.0f;
    f32 zoom = 0.0f;
    if (data_002659C0->mFlags18 & 0x800000)
    {
        yaw = data_002659C0->mStickX64 * 0.75f;
        pitch = data_002659C0->mStickY70 * 0.75f;
    }
    if (data_002659C0->mFlags18 & 0x400000)
        zoom = 2.0f * data_002659C0->mStickY70 * 5.0f;
    Vec3f move;
    move.Set(0.0f, 0.0f, 0.0f);
    if (data_002659C0->mFlags18 & 0x1000000)
    {
        Vec3f right;
        Vec3f front;
        right.Set(data_002657C0.row[0].x, 0.0f, data_002657C0.row[0].z);
        front.Set(data_002657C0.row[2].x, 0.0f, data_002657C0.row[2].z);
        Vec3Normalize1B50D8__FP5Vec3f(&right);
        Vec3Normalize1B50D8__FP5Vec3f(&front);
        f32 kx = orbit->mDistance20 * 0.12f;
        AddScaled11D888(&move, &move, data_002659C0->mStickX64 * kx, &right);
        f32 ky = orbit->mDistance20 * 0.12f;
        AddScaled11D888(&move, &move, data_002659C0->mStickY70 * ky, &front);
    }
    if (target != 0)
    {
        Vec3f at;
        at.x = target->x;
        at.y = target->y;
        at.z = target->z;
        at.y += 1.0f;
        Sub11D888(&move, &at, &orbit->mTarget04);
    }
    do
    {
        orbit->mKind00 = 0;
    } while (0);
    Vec3f *t = &orbit->mTarget04;
    f32 mx = move.x;
    f32 k = dt * 5.0f;
    t->x += mx * k;
    t->y += move.y * k;
    t->z += move.z * k;
    do
    {
        orbit->mYaw24 += 2.0f * yaw * dt;
    } while (0);
    do
    {
        orbit->mDistance20 += 2.0f * zoom * dt;
    } while (0);
    do
    {
        orbit->mPitch28 += 2.0f * pitch * dt;
    } while (0);
    orbit->mYaw24 = (orbit->mYaw24 < 0.0f) ? orbit->mYaw24 + 6.2831855f : (orbit->mYaw24 > 6.2831855f) ? orbit->mYaw24 - 6.2831855f : orbit->mYaw24;
}

#ifdef NON_MATCHING
// 0x0011E3F0 (2,008 B): 512 aligned diffs (482/501 insns; 3-state camera update).
// Remaining diffs are register assignment, branch order in state != 1, and float scheduling.
#ifdef NON_MATCHING
// 0x0011DB90 (2,144 B): ~570 aligned diffs (517/535 insns; 3-state camera update with sway).
// Remaining diffs are register assignment, branch order in state != 1, and float scheduling.
extern "C" {
f32 Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, const void *, f32);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(const void *, void *, void *);
}

void func_0011E3F0(UnkObj11F408 *arg0Obj, int arg1, const Mat4x4f *arg2Ptr, const Vec3f_11F408 *arg3Ptr, int arg4Int, f32 dt)
{
    char *arg0 = (char *)arg0Obj;
    const f32 *arg2 = (const f32 *)arg2Ptr;
    const f32 *arg4 = (const f32 *)arg4Int;
    Vec3f norm;
    Vec3f diff;
    Vec3f dir;
    Vec3f tmp;

    f32 speed = Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&norm, arg3Ptr, 1.0f);
    char *cam = *(char **)(arg0 + 0x58);
    char *cfg = *(char **)(arg0 + 0x6C);
    Vec3f *target = (Vec3f *)(arg0 + 0x30);

    f32 yawRate, distRate, pitchRate, zoomRate, lerpRate, fovRate;
    int state = *(int *)(arg0 + 0x18);

    if (state != 1)
    {
        if (state == 2)
        {
            Vec3f *goal = (Vec3f *)(cfg + 0x19C);
            diff.x = goal->x - target->x;
            diff.y = goal->y - target->y;
            diff.z = goal->z - target->z;
            f32 k = *(f32 *)(cfg + 0x1A8) * dt;
            target->x += k * diff.x;
            target->z += k * diff.z;
            target->y += k * diff.y;
            f32 dyaw = *(f32 *)(arg0 + 0x24) - *(f32 *)(cam + 0x24);
            distRate = ((*(f32 *)(cfg + 0x1B0) + *(f32 *)(cfg + 0x1B4) * speed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0x1B8);
            if (dyaw > 3.1415927f)
                dyaw -= 6.2831855f;
            if (dyaw < -3.1415927f)
                dyaw += 6.2831855f;
            zoomRate = (*(f32 *)(cfg + 0x1CC) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0x1D0);
            yawRate = dyaw * *(f32 *)(cfg + 0x1C0);
            pitchRate = (*(f32 *)(cfg + 0x1C4) - *(f32 *)(cam + 0x28)) * *(f32 *)(cfg + 0x1C8);
            lerpRate = *(f32 *)(cfg + 0x1AC);
            fovRate = *(f32 *)(cfg + 0x1E4) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0x1D4) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
            if (!(arg1 & 0x80))
                *(int *)(arg0 + 0x18) = 0;
        }
        else
        {
            Vec3f *goal = (Vec3f *)(cfg + 0x15C);
            diff.x = goal->x - target->x;
            diff.y = goal->y - target->y;
            diff.z = goal->z - target->z;
            f32 k = *(f32 *)(cfg + 0x168) * dt;
            target->x += k * diff.x;
            target->z += k * diff.z;
            target->y += k * diff.y;
            dir.x = arg4[0] - arg2[12];
            dir.y = arg4[1] - arg2[13];
            dir.z = arg4[2] - arg2[14];
            f32 len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
            if (len > 0.00001f)
            {
                f32 inv = 1.0f / len;
                dir.z *= inv;
                dir.x *= inv;
                dir.y *= inv;
            }
            f32 dyaw = (*(f32 *)(cfg + 0x17C) + FastAtan2_1B1048__Fff(dir.x, dir.z)) - *(f32 *)(cam + 0x24);
            if (dyaw > 3.1415927f)
                dyaw -= 6.2831855f;
            if (dyaw < -3.1415927f)
                dyaw += 6.2831855f;
            f32 s1 = (speed > 1.0f) ? speed : 1.0f;
            f32 s2 = *(f32 *)(cfg + 0x184) * s1;
            f32 s3 = (s2 < *(f32 *)(cfg + 0x188)) ? s2 : *(f32 *)(cfg + 0x188);
            yawRate = dyaw * (*(f32 *)(cfg + 0x180) * s3);
            zoomRate = ((-*(f32 *)(cfg + 0x198) * arg2[1]) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0x194);
            fovRate = *(f32 *)(cfg + 0x100) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0xF0) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
            lerpRate = *(f32 *)(cfg + 0x16C);
            pitchRate = (*(f32 *)(cfg + 0x18C) - *(f32 *)(cam + 0x28)) * *(f32 *)(cfg + 0x190);
            distRate = ((*(f32 *)(cfg + 0x170) + *(f32 *)(cfg + 0x178) * speed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0x174);
            if (arg1 & 1)
            {
                tmp.x = arg2[12] - *(f32 *)(cam + 0x10);
                tmp.y = arg2[13] - *(f32 *)(cam + 0x14);
                tmp.z = arg2[14] - *(f32 *)(cam + 0x18);
                dir.x = tmp.z;
                dir.y = 0.0f;
                dir.z = -tmp.x;
                f32 ang = FastAtan2_1B1048__Fff(tmp.x, tmp.z);
                f32 off = *(f32 *)(cfg + 0x12C);
                if (dir.x * norm.x + dir.z * norm.z >= 0.0f)
                    *(f32 *)(arg0 + 0x24) = ang - off;
                else
                    *(f32 *)(arg0 + 0x24) = off + ang;
                *(int *)(arg0 + 0x18) = 1;
            }
            if (arg1 & 0x80)
            {
                *(f32 *)(arg0 + 0x24) = 0.0f;
                *(int *)(arg0 + 0x18) = 2;
            }
        }
    }
    else
    {
        Vec3f *goal = (Vec3f *)(cfg + 0x10C);
        diff.x = goal->x - target->x;
        diff.y = goal->y - target->y;
        diff.z = goal->z - target->z;
        f32 k = *(f32 *)(cfg + 0x118) * dt;
        target->x += k * diff.x;
        target->z += k * diff.z;
        target->y += k * diff.y;
        f32 dyaw = *(f32 *)(arg0 + 0x24) - *(f32 *)(cam + 0x24);
        distRate = ((*(f32 *)(cfg + 0x120) + *(f32 *)(cfg + 0x124) * speed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0x128);
        if (dyaw > 3.1415927f)
            dyaw -= 6.2831855f;
        if (dyaw < -3.1415927f)
            dyaw += 6.2831855f;
        zoomRate = (*(f32 *)(cfg + 0x13C) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0x140);
        yawRate = dyaw * *(f32 *)(cfg + 0x130);
        pitchRate = (*(f32 *)(cfg + 0x134) - *(f32 *)(cam + 0x28)) * *(f32 *)(cfg + 0x138);
        lerpRate = *(f32 *)(cfg + 0x11C);
        fovRate = *(f32 *)(cfg + 0x154) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0x144) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
        if (!(arg1 & 1))
            *(int *)(arg0 + 0x18) = 0;
    }

    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(arg2, target, &diff);
    Vec3f *cur = (Vec3f *)(arg0 + 0x3C);
    f32 lk = lerpRate * dt;
    cur->x += (diff.x - cur->x) * lk;
    f32 cy = cur->y + (diff.y - cur->y) * lk;
    f32 cz = cur->z + (diff.z - cur->z) * lk;
    cur->y = cy;
    cur->z = cz;

    dir.x = arg2[12] + cur->x;
    dir.z = arg2[14] + cz;
    dir.y = arg2[13] + cy;
    *(f32 *)(cam + 4) = dir.x;
    *(f32 *)(cam + 8) = dir.y;
    *(f32 *)(cam + 12) = dir.z;

    f32 fov = *(f32 *)(cam + 0x38);
    *(f32 *)(cam + 0x34) = (*(f32 *)(cam + 0x34) * fov + fovRate * dt) / fov;
    *(f32 *)(cam + 0x1C) += zoomRate * dt;
    *(f32 *)(cam + 0x20) += distRate * dt;
    f32 newYaw = *(f32 *)(cam + 0x24) + yawRate * dt;
    *(f32 *)(cam + 0x24) = newYaw;
    if (newYaw < 0.0f)
        newYaw += 6.2831855f;
    else if (!(newYaw <= 6.2831855f))
        newYaw -= 6.2831855f;
    *(f32 *)(cam + 0x24) = newYaw;
    *(f32 *)(cam + 0x28) += pitchRate * dt;
    *(int *)cam = 0;
    PlaceCamera1918A0__FPvP7Mat4x4fT1(cam);
}
#endif
#endif

#ifdef NON_MATCHING
// 0x0011DB90 (2,144 B): ~570 aligned diffs (517/535 insns; 3-state camera update with sway).
// Remaining diffs are register assignment, branch order in state != 1, and float scheduling.
extern "C" {
f32 Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, const void *, f32);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(const void *, void *, void *);
}

void func_0011DB90(UnkObj11F408 *arg0Obj, int arg1, const Mat4x4f *arg2Ptr, const Vec3f_11F408 *arg3Ptr, f32 dt)
{
    char *arg0 = (char *)arg0Obj;
    const f32 *arg2 = (const f32 *)arg2Ptr;
    Vec3f norm;
    Vec3f diff;
    Vec3f dir;
    Vec3f tmp;
    Vec3f side;
    Vec3f tmp2;

    f32 speed = Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&norm, arg3Ptr, 1.0f);
    char *cam = *(char **)(arg0 + 0x50);
    char *cfg = *(char **)(arg0 + 0x6C);
    Vec3f *target = (Vec3f *)(arg0 + 0x30);

    f32 yawRate, distRate, pitchRate, zoomRate, lerpRate, fovRate;
    int state = *(int *)(arg0 + 0x18);

    if (state != 1)
    {
        if (state == 2)
        {
            Vec3f *goal = (Vec3f *)(cfg + 0x19C);
            diff.x = goal->x - target->x;
            diff.y = goal->y - target->y;
            diff.z = goal->z - target->z;
            f32 k = *(f32 *)(cfg + 0x1A8) * dt;
            target->x += k * diff.x;
            target->z += k * diff.z;
            target->y += k * diff.y;
            f32 dyaw = *(f32 *)(arg0 + 0x24) - *(f32 *)(cam + 0x24);
            distRate = ((*(f32 *)(cfg + 0x1B0) + *(f32 *)(cfg + 0x1B4) * speed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0x1B8);
            if (dyaw > 3.1415927f)
                dyaw -= 6.2831855f;
            if (dyaw < -3.1415927f)
                dyaw += 6.2831855f;
            zoomRate = (*(f32 *)(cfg + 0x1CC) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0x1D0);
            yawRate = dyaw * *(f32 *)(cfg + 0x1C0);
            pitchRate = (*(f32 *)(cfg + 0x1C4) - *(f32 *)(cam + 0x28)) * *(f32 *)(cfg + 0x1C8);
            lerpRate = *(f32 *)(cfg + 0x1AC);
            fovRate = *(f32 *)(cfg + 0x1E4) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0x1D4) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
            if (!(arg1 & 0x80))
                *(int *)(arg0 + 0x18) = 0;
        }
        else
        {
            Vec3f *goal = (Vec3f *)(cfg + 0xB0);
            diff.x = goal->x - target->x;
            diff.y = goal->y - target->y;
            diff.z = goal->z - target->z;
            f32 k = *(f32 *)(cfg + 0xBC) * dt;
            target->x += k * diff.x;
            target->z += k * diff.z;
            target->y += k * diff.y;
            f32 effSpeed = (speed < 0.5f) ? 5.0f : speed;
            f32 ax = (speed < 0.5f) ? arg2[8] : norm.x;
            f32 az = (speed < 0.5f) ? arg2[10] : norm.z;
            f32 baseYaw = (arg1 & 0x100) ? *(f32 *)(arg0 + 0x28) : *(f32 *)(cfg + 0xD0);
            f32 dyaw = (baseYaw + FastAtan2_1B1048__Fff(ax, az)) - *(f32 *)(cam + 0x24);
            if (dyaw > 3.1415927f)
                dyaw -= 6.2831855f;
            if (dyaw < -3.1415927f)
                dyaw += 6.2831855f;
            f32 s2 = *(f32 *)(cfg + 0xD8) * effSpeed;
            f32 s3 = (s2 < *(f32 *)(cfg + 0xDC)) ? s2 : *(f32 *)(cfg + 0xDC);
            yawRate = dyaw * (*(f32 *)(cfg + 0xD4) * s3);
            zoomRate = ((-*(f32 *)(cfg + 0xEC) * arg2[1]) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0xE8);
            fovRate = *(f32 *)(cfg + 0x100) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0xF0) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
            f32 targetPitch = (arg1 & 0x100) ? *(f32 *)(arg0 + 0x2C) : *(f32 *)(cfg + 0xE0);
            lerpRate = *(f32 *)(cfg + 0xC0);
            pitchRate = *(f32 *)(cfg + 0xE4) * (targetPitch - *(f32 *)(cam + 0x28));
            distRate = ((*(f32 *)(cfg + 0xC4) + *(f32 *)(cfg + 0xCC) * effSpeed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0xC8);
            if (arg1 & 1)
            {
                tmp.x = arg2[12] - *(f32 *)(cam + 0x10);
                tmp.y = arg2[13] - *(f32 *)(cam + 0x14);
                tmp.z = arg2[14] - *(f32 *)(cam + 0x18);
                dir.x = tmp.z;
                dir.y = 0.0f;
                dir.z = -tmp.x;
                f32 ang = FastAtan2_1B1048__Fff(tmp.x, tmp.z);
                f32 off = *(f32 *)(cfg + 0x12C);
                if (dir.x * norm.x + dir.z * norm.z >= 0.0f)
                    *(f32 *)(arg0 + 0x24) = ang - off;
                else
                    *(f32 *)(arg0 + 0x24) = off + ang;
                *(int *)(arg0 + 0x18) = 1;
            }
            if (arg1 & 0x80)
            {
                f32 ang = FastAtan2_1B1048__Fff(arg2[0], arg2[2]);
                *(int *)(arg0 + 0x18) = 2;
                *(f32 *)(arg0 + 0x24) = *(f32 *)(cfg + 0x1BC) + ang;
            }
        }
    }
    else
    {
        Vec3f *goal = (Vec3f *)(cfg + 0x10C);
        diff.x = goal->x - target->x;
        diff.y = goal->y - target->y;
        diff.z = goal->z - target->z;
        f32 k = *(f32 *)(cfg + 0x118) * dt;
        target->x += k * diff.x;
        target->z += k * diff.z;
        target->y += k * diff.y;
        f32 dyaw = *(f32 *)(arg0 + 0x24) - *(f32 *)(cam + 0x24);
        distRate = ((*(f32 *)(cfg + 0x120) + *(f32 *)(cfg + 0x124) * speed) - *(f32 *)(cam + 0x20)) * *(f32 *)(cfg + 0x128);
        if (dyaw > 3.1415927f)
            dyaw -= 6.2831855f;
        if (dyaw < -3.1415927f)
            dyaw += 6.2831855f;
        zoomRate = (*(f32 *)(cfg + 0x13C) - *(f32 *)(cam + 0x1C)) * *(f32 *)(cfg + 0x140);
        yawRate = dyaw * *(f32 *)(cfg + 0x130);
        pitchRate = (*(f32 *)(cfg + 0x134) - *(f32 *)(cam + 0x28)) * *(f32 *)(cfg + 0x138);
        lerpRate = *(f32 *)(cfg + 0x11C);
        fovRate = *(f32 *)(cfg + 0x154) * (*(f32 *)(cfg + *(int *)(arg0 + 0x20) * 4 + 0x144) - *(f32 *)(cam + 0x34) * *(f32 *)(cam + 0x38));
        if (!(arg1 & 1))
            *(int *)(arg0 + 0x18) = 0;
    }

    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(arg2, target, &diff);
    Vec3f *cur = (Vec3f *)(arg0 + 0x3C);
    f32 lk = lerpRate * dt;
    cur->x += (diff.x - cur->x) * lk;
    f32 cy = cur->y + (diff.y - cur->y) * lk;
    f32 cz = cur->z + (diff.z - cur->z) * lk;
    cur->y = cy;
    cur->z = cz;

    dir.z = arg2[14] + cz;
    dir.y = arg2[13] + cy;
    dir.x = arg2[12] + cur->x;

    tmp2.x = arg2[12] - *(f32 *)(cam + 0x10);
    side.x = arg2[14] - *(f32 *)(cam + 0x18);
    side.y = arg2[13] - *(f32 *)(cam + 0x14);
    tmp2.y = side.y;
    tmp2.z = side.x;
    side.z = -tmp2.x;
    Vec3Normalize1B50D8__FP5Vec3f(&side);

    f32 sway = *(f32 *)(arg0 + 0x48);
    sway -= (sway - *(f32 *)(cfg + 0x104) * yawRate) * *(f32 *)(cfg + 0x108) * dt;
    *(f32 *)(arg0 + 0x48) = sway;
    dir.x += sway * side.x;
    dir.z += sway * side.z;
    dir.y += sway * side.y;
    *(f32 *)(cam + 4) = dir.x;
    *(f32 *)(cam + 8) = dir.y;
    *(f32 *)(cam + 12) = dir.z;

    f32 fov = *(f32 *)(cam + 0x38);
    *(f32 *)(cam + 0x34) = (*(f32 *)(cam + 0x34) * fov + fovRate * dt) / fov;
    *(f32 *)(cam + 0x1C) += zoomRate * dt;
    *(f32 *)(cam + 0x20) += distRate * dt;
    f32 newYaw = *(f32 *)(cam + 0x24) + yawRate * dt;
    *(f32 *)(cam + 0x24) = newYaw;
    if (newYaw < 0.0f)
        newYaw += 6.2831855f;
    else if (!(newYaw <= 6.2831855f))
        newYaw -= 6.2831855f;
    *(f32 *)(cam + 0x24) = newYaw;
    *(f32 *)(cam + 0x28) += pitchRate * dt;
    *(int *)cam = 0;
    PlaceCamera1918A0__FPvP7Mat4x4fT1(cam);
}
#endif
