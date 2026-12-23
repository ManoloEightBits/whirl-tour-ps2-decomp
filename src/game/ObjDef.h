#ifndef GAME_OBJDEF_H
#define GAME_OBJDEF_H

#include "common/types.h"
#include "common/libc.h"

static inline void SetVec3(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void CopyVec3Def(Vec3f *dst, const Vec3f *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

// A "constraint" block: how the object is held. mAxis08 is the axis of a hinge; for a spring only x is set (the damping).
struct UnkConstraintDef
{
    enum { HINGE, SOCKET, SPRING };

    int mType00;       // 0x00
    f32 mStiffness04;  // 0x04
    Vec3f mAxis08;     // 0x08

    void Set(int type, f32 stiffness, const Vec3f *axis)
    {
        mType00 = type;
        mStiffness04 = stiffness;
        switch (type)
        {
        case HINGE:
            CopyVec3Def(&mAxis08, axis);
            break;
        case SOCKET:
            CopyVec3Def(&mAxis08, axis);
            break;
        case SPRING:
            mAxis08.x = axis->x;
            break;
        }
    }
    void Set127058(int type, f32 stiffness, const Vec3f *axis); // 0x00127058
};

// An "enemy" block: the event that objects of a class give when they touch this one.
struct UnkEnemyDef
{
    int mClass00;      // 0x00: from "class" (GetGroupMaskByName16EFC8)
    int mEvent04;      // 0x04: from "event" (func_00128780)
    int mEventOut08;   // 0x08: from "eventout"
    int mAction0C;     // 0x0C: CRC32 of "action"
};

// A "sound" block: the sound for a class of objects.
struct UnkSfxDef
{
    u32 mSfx00;        // 0x00: CRC32 of "sfx"
    int mClass04;      // 0x04: from "class"

    void Set127048(int cls, u32 sfx); // 0x00127048
};

// Definition of an object ("object" block of the world scripts, ParseObjDef126760). func_00116560 makes the physics object
// from it. The inline methods are the ones the parser uses; those with an address are their copies in the binary.
struct UnkObjDef
{
    enum
    {
        STATIC = 0x1,
        PHANTOM = 0x2,
        INERTIA_FLAG = 0x4,     // the fourth number of "inertia" is not 0
        ALWAYS_VISIBLE = 0x8,
        BALL = 0x10,
        MANAGE_INTRUDERS = 0x20,
        ACTIVE = 0x40,
        MASS_CENTER = 0x80,
        RAMP = 0x100
    };

    char mName00[0x20];               // 0x00
    int mClass20;                     // 0x20: from "class" (func_001AFE38)
    u32 mType24;                      // 0x24: CRC32 of "type"
    int mFlags28;                     // 0x28
    f32 mMass2C;                      // 0x2C
    f32 mFriction30;                  // 0x30
    f32 mRestitution34;               // 0x34
    f32 mVelDamp38;                   // 0x38
    f32 mRadius3C;                    // 0x3C: copied to EnvObj::mField5C
    Vec3f mRotDamp40;                 // 0x40
    Vec3f mInertia4C;                 // 0x4C
    Vec3f mMassCenter58;              // 0x58
    int mFriends64;                   // 0x64: classes of the "friend" blocks (GetGroupMaskByName16EFC8)
    int mEnemies68;              // 0x68: classes of the "enemy" blocks
    u8 mNumConstraints6C;             // 0x6C
    u8 mNumEnemies6D;                  // 0x6D
    u8 mNumPsys6E;                 // 0x6E
    s8 mGround6F;                     // 0x6F: index + 1 in data_0025DC68
    u32 mSiblingCrc70;                   // 0x70: CRC32 of the name in "siblingdesc"
    UnkConstraintDef mConstraints74[1]; // 0x74
    UnkEnemyDef mEnemies88[6];         // 0x88
    void *mPsysE8[2];                 // 0xE8: particle systems, from "psys"
    f32 mSoundRadiusF0;                    // 0xF0: "radius" of "sounds", at least 1
    u8 mNumSfxF4;                     // 0xF4
    char padF5[3];
    UnkSfxDef mSfxF8[4];              // 0xF8

    void Init(const char *name, int cls, u32 type)
    {
        strncpy(mName00, name, 0x1F);
        mClass20 = cls;
        mType24 = type;
        mFlags28 = 5;
        mMass2C = 1.0f;
        mFriction30 = 0.2f;
        mRestitution34 = 0.2f;
        mVelDamp38 = 0.1f;
        mRadius3C = 0.05f;
        mSoundRadiusF0 = 1.0f;
        SetVec3(&mRotDamp40, 0.1f, 0.1f, 0.1f);
        SetVec3(&mInertia4C, 1.0f, 1.0f, 1.0f);
        SetVec3(&mMassCenter58, 0.0f, 0.0f, 0.0f);
        mFriends64 = 0;
        mEnemies68 = 0;
        mNumConstraints6C = 0;
        mNumEnemies6D = 0;
        mNumPsys6E = 0;
        mGround6F = 0;
        mNumSfxF4 = 0;
        mSiblingCrc70 = 0;
    }
    void AddFlags(int flags) { mFlags28 |= flags; }
    void RemoveFlags(int flags) { mFlags28 &= ~flags; }
    void SetDamping(f32 vel, f32 x, f32 y, f32 z)
    {
        mVelDamp38 = vel;
        SetVec3(&mRotDamp40, x, y, z);
    }
    void SetInertia(f32 x, f32 y, f32 z) { SetVec3(&mInertia4C, x, y, z); }
    void SetMassCenter(f32 x, f32 y, f32 z) { SetVec3(&mMassCenter58, x, y, z); }
    void SetFriction(f32 friction, f32 restitution)
    {
        mFriction30 = friction;
        mRestitution34 = restitution;
    }
    void SetMass(f32 mass) { mMass2C = mass; }
    void SetRadius(f32 radius)
    {
        f32 r = radius;
        if (r < 0.05f)
            r = 0.05f;
        mRadius3C = r;
    }
    void AddConstraint(int type, f32 stiffness, const Vec3f *axis)
    {
        UnkConstraintDef *e = &mConstraints74[mNumConstraints6C++];
        e->Set(type, stiffness, axis);
    }
    void AddEnemy(int cls, int event, int eventOut, int action)
    {
        UnkEnemyDef *e = &mEnemies88[mNumEnemies6D++];
        e->mEvent04 = event;
        e->mEventOut08 = eventOut;
        e->mClass00 = cls;
        e->mAction0C = action;
    }
    void AddSfx(const UnkSfxDef *sfx)
    {
        UnkSfxDef *e = &mSfxF8[mNumSfxF4++];
        *e = *sfx;
    }
    void AddPsys(void *psys) { mPsysE8[mNumPsys6E++] = psys; }
    void SetGround(s8 ground) { mGround6F = ground; }

    void Init1270C0(const char *name, int cls, u32 type);             // 0x001270C0
    void CopySfx127270(const UnkObjDef *other);                       // 0x00127270
    void AddFlags1272A0(int flags);                                   // 0x001272A0
    void RemoveFlags1272B0(int flags);                                // 0x001272B0
    void SetDamping1272C8(f32 vel, f32 x, f32 y, f32 z);              // 0x001272C8
    void SetInertia1272E0(f32 x, f32 y, f32 z);                       // 0x001272E0
    void SetMassCenter1272F8(f32 x, f32 y, f32 z);                    // 0x001272F8
    void SetFriction127310(f32 friction, f32 restitution);            // 0x00127310
    void SetMass127320(f32 mass);                                     // 0x00127320
    void SetRadius127328(f32 radius);                                 // 0x00127328
    void AddConstraint127350(int type, f32 stiffness, const Vec3f *axis); // 0x00127350
    void AddEnemy1273D8(int cls, int event, int eventOut, int action); // 0x001273D8
    void AddSfx127408(const UnkSfxDef *sfx);                          // 0x00127408
    void AddPsys127438(void *psys);                                 // 0x00127438
    void SetGround127458(s8 ground);                                  // 0x00127458
};

#endif
