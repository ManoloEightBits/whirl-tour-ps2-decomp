#include "common/types.h"

// Functions of 0x0011C000..0x0011FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct EnvObj;
void PhysicsRelease1F3A70(void *); // 0x001F3A70
void func_00191E40(void *);        // 0x00191E40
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

void ObjCamera::SetField20FromOneBased11F568(int arg1)
{
    mField20 = (int) (arg1 - 1);
}

void ObjCamera::Destroy11FA48()
{
    PhysicsRelease1F3A70(mPhysics70);
    func_00191E40(mNode4C);
    func_00191E40(mNode50);
    func_00191E40(mNode54);
    func_00191E40(mNode58);
    EnvObjCleanup14FB70((EnvObj *)this);
    MemFree1BD978(this);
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
