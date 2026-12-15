#ifndef GAME_IVP_MATERIAL_H
#define GAME_IVP_MATERIAL_H

#include "common/types.h"

// IVP_Material (vtable 0x002ABEB8), IVP_Material_Simple (0x002ABE78) and IVP_Material_Manager (0x002ABE38):
// RTTI class names and base chain. The game emits the vtables, destructors and type info in other
// translation units: keep GCC from emitting them here.
#pragma interface

// Materials: five pure getters (slots 1 to 4 return floats, slot 5 a name) and the destructor.
class IVP_Material
{
public:
    int mField00;   // 0x00
    int mField04;   // 0x04
    virtual f32 Slot1() = 0;                // slot 1
    virtual f32 Slot2() = 0;                // slot 2
    virtual f32 Slot3() = 0;                // slot 3
    virtual f32 Slot4() = 0;                // slot 4
    virtual char *Slot5() = 0;              // slot 5
    virtual ~IVP_Material();                // slot 6: 0x001FE330 (the deleting form is DeletingDtor_001FE330)
    void DeletingDtor_001FE330(int flags);  // 0x001FE330
};

// The one concrete material: it stores four floats.
class IVP_Material_Simple : public IVP_Material
{
public:
    f32 mField0C;   // 0x0C
    f32 mField10;   // 0x10
    f32 mField14;   // 0x14
    f32 mField18;   // 0x18
    virtual f32 Slot1();                    // slot 1: 0x001FE3C0
    virtual f32 Slot2();                    // slot 2: 0x001FE140
    virtual f32 Slot3();                    // slot 3: 0x001FE3C8
    virtual f32 Slot4();                    // slot 4: 0x001FE3D0
    virtual char *Slot5();                  // slot 5: 0x001FE460
    virtual ~IVP_Material_Simple();         // slot 6: 0x001FE400 (the deleting form is DeletingDtor_001FE400)
    void DeletingDtor_001FE400(int flags);  // 0x001FE400
};

struct UnkMatPair
{
    char pad00[0x40];
    IVP_Material *mMat40;
    IVP_Material *mMat44;
};

class IVP_Material_Manager
{
public:
    int mField00;   // 0x00
    virtual IVP_Material_Simple *Slot1_001FE360();                  // slot 1: 0x001FE360
    virtual f32 Slot2_001FE1F8(UnkMatPair *p);                      // slot 2: 0x001FE1F8
    virtual f32 Slot3_001FE258(UnkMatPair *p);                      // slot 3: 0x001FE258
    virtual f32 Slot4_001FE2B8(UnkMatPair *p);                      // slot 4: 0x001FE2B8
    virtual ~IVP_Material_Manager();                // slot 5: 0x001FE188 (the deleting form is DeletingDtor_001FE188)
    virtual void Slot6_001FE1B8();                  // slot 6: 0x001FE1B8
    void DeletingDtor_001FE188(int flags);          // 0x001FE188
};

#endif
