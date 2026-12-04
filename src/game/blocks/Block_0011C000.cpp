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
    f32 *p80 = (f32 *)(base + 0x80);
    *(s8 *)base = 0;
    f32 *p8C = (f32 *)(base + 0x8C);
    *(f32 *)(base + 0x80) = 0.15f;
    f32 *p98 = (f32 *)(base + 0x98);
    s32 *pB0 = (s32 *)(base + 0xB0);
    p80[1] = 0.15f;
    p80[2] = 0.15f;
    s32 *p10C = (s32 *)(base + 0x10C);
    s32 *p19C = (s32 *)(base + 0x19C);
    s32 *p15C = (s32 *)(base + 0x15C);
    *(f32 *)(base + 0x8C) = 120.0f;
    p8C[1] = 120.0f;
    p8C[2] = 120.0f;
    *(f32 *)(base + 0x98) = 1.0f;
    p98[1] = 1.0f;
    p98[2] = 1.0f;
    *(f32 *)(base + 0xA4) = 1.0f;
    *(f32 *)(base + 0xA8) = 1.0f;
    *(f32 *)(base + 0xAC) = 1.0f;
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
    *(f32 *)(base + 0xE8) = 2.5f;
    *(f32 *)(base + 0xF0) = 60.0f;
    *(f32 *)(base + 0xF4) = 30.0f;
    *(f32 *)(base + 0xF8) = 60.0f;
    *(f32 *)(base + 0xFC) = 60.0f;
    *(f32 *)(base + 0x100) = 5.0f;
    *(f32 *)(base + 0x104) = 1.0f;
    *(f32 *)(base + 0x108) = 1.0f;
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
    *(f32 *)(base + 0x140) = 2.5f;
    *(f32 *)(base + 0x144) = 60.0f;
    *(f32 *)(base + 0x148) = 30.0f;
    *(f32 *)(base + 0x14C) = 60.0f;
    *(f32 *)(base + 0x150) = 60.0f;
    *(f32 *)(base + 0x154) = 5.0f;
    *(s32 *)(base + 0x15C) = 0;
    ((f32 *)p15C)[1] = 1.5f;
    p15C[2] = 0;
    *(f32 *)(base + 0x17C) = 3.141593f;
    *(f32 *)(base + 0x180) = 7.5f;
    *(f32 *)(base + 0x184) = 0.1f;
    *(f32 *)(base + 0x18C) = 1.3962636f;
    *(f32 *)(base + 0x190) = 2.0f;
    *(f32 *)(base + 0x168) = 1.5f;
    *(f32 *)(base + 0x16C) = 2.5f;
    *(f32 *)(base + 0x188) = 2.0f;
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
    *(f32 *)(base + 0x1BC) = 1.5707965f;
    *(f32 *)(base + 0x1C4) = 0.017453294f;
    *(f32 *)(base + 0x1B0) = 3.5f;
    *(f32 *)(base + 0x1B8) = 1.0f;
    *(f32 *)(base + 0x1B4) = 0.12f;
    *(f32 *)(base + 0x1D0) = 2.5f;
    *(f32 *)(base + 0x1D8) = 30.0f;
    *(f32 *)(base + 0x1E0) = 60.0f;
    *(f32 *)(base + 0x1AC) = 2.5f;
    *(f32 *)(base + 0x1C0) = 1.0f;
    *(f32 *)(base + 0x1C8) = 1.0f;
    *(s32 *)(base + 0x1CC) = 0;
    *(f32 *)(base + 0x1D4) = 60.0f;
    *(f32 *)(base + 0x1DC) = 60.0f;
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
void func_0011D888(UnkObj11F408 *, int, const Mat4x4f *, f32); // 0x0011D888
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
    func_0011D888(arg0, arg1, arg2, arg5);
    func_0011DB90(arg0, arg1, arg2, arg3, arg5);
    func_0011E3F0(arg0, arg1, arg2, arg3, arg4, arg5);
    func_0011EBC8(arg0, arg1, arg5);
}
#endif
