#ifndef GAME_IVP_ANOMALY_H
#define GAME_IVP_ANOMALY_H

#include "game/IVP_Common.h"

// IVP_Anomaly_Manager (vtable 0x002ABD60) and IVP_Anomaly_Limits (vtable 0x002ABDA8): RTTI class names. The game
// emits their vtables, destructors and type info in other translation units: keep GCC from emitting them here.
#pragma interface

// What IVP_Anomaly_Manager's slot 6 reads: an object whose core (at +0x14) holds a float at +0xAC and a vector at +0xC0.
struct IVP_Anomaly_Manager_Sub
{
    char pad00[0xAC];
    f32 mFieldAC;         // 0xAC
    f32 mFieldB0;         // 0xB0
    char padB4[0xC];
    PhysVec3 mVecC0; // 0xC0
};

struct IVP_Anomaly_Manager_Arg
{
    char pad00[0xC];
    IVP_Anomaly_Manager_Sub *mSub0C;  // 0x0C
    char pad10[0x4];
    IVP_Anomaly_Manager_Sub *mSub14; // 0x14
};

class IVP_Anomaly_Limits;

class IVP_Anomaly_Manager
{
public:
    int mField00; // 0x00
    virtual void Slot1_001FCF58(IVP_Anomaly_Limits *limits, IVP_Anomaly_Manager_Arg *obj, PhysVec3 *v); // slot 1: 0x001FCF58
    virtual void Slot2_001FCFB0(IVP_Anomaly_Limits *limits, IVP_Anomaly_Manager_Arg *obj, PhysVec3 *v); // slot 2: 0x001FCFB0
    virtual void Slot3_001FC9F8();                       // slot 3: 0x001FC9F8
    virtual int Slot4_001FD048();                        // slot 4: 0x001FD048
    virtual void Slot5_001FCF18();                       // slot 5: 0x001FCF18
    virtual f32 Slot6_001FD010(IVP_Anomaly_Manager_Arg *obj); // slot 6: 0x001FD010
    virtual ~IVP_Anomaly_Manager();                      // slot 7: 0x001FCEE8 (the deleting form is DeletingDtor_001FCEE8)
    void DeletingDtor_001FCEE8(int flags);               // 0x001FCEE8
};

class IVP_Anomaly_Limits
{
public:
    int mField00;   // 0x00
    f32 mField04;   // 0x04
    int mField08;   // 0x08
    f32 mField0C;   // 0x0C
    virtual void Slot1_001FCE90();                       // slot 1: 0x001FCE90
    virtual ~IVP_Anomaly_Limits();                       // slot 2: 0x001FCE60 (the deleting form is DeletingDtor_001FCE60)
    void DeletingDtor_001FCE60(int flags);               // 0x001FCE60
    f32 GetField04();                                    // 0x001FCDC8
    f32 GetField0C();                                    // 0x001FCDD0
    int GetField08();                                    // 0x001FCDD8
    void SetField08(int v);                              // 0x001FD160
};

#endif
