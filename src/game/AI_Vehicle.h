#ifndef GAME_AI_VEHICLE_H
#define GAME_AI_VEHICLE_H

#include "common/types.h"
#include "game/AI_Agent.h"

struct UnkNode;

// Passed to AI_Vehicle::ResolveField5810E558, which replaces its +0x58 with func_0012CCB0 of it.
struct UnkObj58
{
    char field_0x00[0x58];
    void *mField58; // 0x58
};

// Pointed to by AI_Vehicle+0x11C (floats read by GetSpeed1C/GetWheelRadius6C). Field names are the keys
// of the "vehicle" script block, read by the parser 0x0010DB48 (sections sound, mesh, exhaust, grinds,
// gap, properties; tools/analysis/keyword_fields.py).
struct UnkVehicleParams
{
    char field_0x00[0x10];
    f32 mRadius10;         // 0x10 "radius"
    f32 mHonkProb14;       // 0x14 "honkprob"
    f32 mHonkInterval18;   // 0x18 "honkinterval"
    f32 mSpeed1C;          // 0x1C "speed"
    f32 mAcceleration20;   // 0x20 "acceleration"
    char field_0x24[0x38];
    f32 mWheelBaseF5C;     // 0x5C "wheelbase_f"
    f32 mWheelBaseR60;     // 0x60 "wheelbase_r"
    f32 mTrackF64;         // 0x64 "track_f"
    f32 mTrackR68;         // 0x68 "track_r"
    f32 mWheelRadius6C;    // 0x6C "wheelradius"
};


// RTTI: AI_Vehicle : AI_Agent (_vptr at +0x9C). Its __tf is still the generated stub in src/rtti/;
// this file has the non-virtual accessors after it (0x0010E298..0x0010E37F). Names are offset-based.
// Its vtable slots 5, 6 and 7 return &mMatrixA0.row[3], &mMatrixA0.row[2] and &mMatrixA0.
class AI_Vehicle : public AI_Agent
{
public:
    virtual ~AI_Vehicle();                 // slot 1, 0x0010E380 (not decompiled; declared first so no file emits the vtable)
    virtual void VirtSlot2();         // slot 2, 0x0010C870
    virtual void VirtSlot3();         // slot 3, 0x0010CE30
    virtual void VirtSlot4();         // slot 4, 0x0010D788
    virtual Vec3f *GetPosition();     // slot 5, 0x0010E310
    virtual Vec4f *GetRow2();         // slot 6, 0x0010E318
    virtual Mat4x4f *GetMatrix();     // slot 7, 0x0010E328

    f32 GetFieldEC();                 // 0x0010E298
    void SetFieldEC(f32 v);           // 0x0010E2A0
    void AddFieldEC(f32 v);           // 0x0010E2A8
    void SubFieldEC(f32 v);           // 0x0010E2B8
    UnkVehicleParams *GetParams11C(); // 0x0010E2C8
    int GetFieldF0();                 // 0x0010E2D0
    int GetFieldF4();                 // 0x0010E2D8
    int GetField104();                // 0x0010E2E0
    int *GetPtr108();                 // 0x0010E2E8
    f32 *GetPtr10C();                 // 0x0010E2F0
    void SetField10C(f32 v);          // 0x0010E2F8
    void AddField10C(f32 v);          // 0x0010E300
    Vec3f *GetPtrE0();                // 0x0010E320
    Vec4f *GetRow1();                 // 0x0010E330
    Vec4f *GetRow0();                 // 0x0010E338
    f32 GetSpeed1C();                 // 0x0010E340
    f32 GetFieldF8();                 // 0x0010E350
    void SetFieldF8(f32 v);           // 0x0010E358
    f32 GetFieldFC();                 // 0x0010E360
    f32 GetField100();                // 0x0010E368
    f32 GetWheelRadius6C();           // 0x0010E370
    void func_0010D1A0();             // 0x0010D1A0
    void Action10E468();              // 0x0010E448
    void DrawNode13810E468();             // 0x0010E468: passes mNode138 to DrawParticleNode193100
    void Action10D1A0();              // 0x0010E490
    f32 IncreaseSpeed10E4B0(f32 v);         // 0x0010E4B0: mFieldF8 += v, capped at mParams11C->mSpeed1C
    f32 DecreaseSpeed10E508(f32 v);         // 0x0010E508: mFieldF8 -= v, floored at 0
    void ResolveField5810E558(UnkObj58 *obj); // 0x0010E558
    void *func_0012CCB0(void *p);     // 0x0012CCB0 (called with this unchanged; may belong to a base)

    Mat4x4f mMatrixA0;             // 0xA0
    Vec3f mFieldE0;                // 0xE0
    f32 mFieldEC;                  // 0xEC
    int mFieldF0;                  // 0xF0
    int mFieldF4;                  // 0xF4
    f32 mFieldF8;                  // 0xF8
    f32 mFieldFC;                  // 0xFC
    f32 mField100;                 // 0x100
    int mField104;                 // 0x104
    int mField108;                 // 0x108
    f32 mField10C;                 // 0x10C
    char field_0x110[0xC];
    UnkVehicleParams *mParams11C;  // 0x11C
    void *mField120;               // 0x120
    void *mField124;               // 0x124
    char field_0x128[0x10];
    UnkNode *mNode138;             // 0x138
    void *mField13C;               // 0x13C
};

#endif
