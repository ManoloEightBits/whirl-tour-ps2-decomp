#ifndef GAME_IVP_SURFACEMANAGER_H
#define GAME_IVP_SURFACEMANAGER_H

#include "common/types.h"

// IVP_SurfaceManager (vtable 0x002AC088) and IVP_SurfaceManager_Polygon (0x002AC118): RTTI class names and base
// chain (IVP_SurfaceManager_Ball is the other subclass). The game emits the vtables, destructors and type info
// in other translation units: keep GCC from emitting them here.
#pragma interface

struct IVP_SurfaceManager_Vec3
{
    f32 x, y, z;
};

// Slot 2 and 4 write a vector the polygon holds into `out`.
struct UnkVec1D5760
{
    int mCap00;
    int mCount04;
    int *mData08;
};

class IVP_SurfaceManager
{
public:
    virtual int Slot1() = 0;                           // slot 1 (Ball returns a field)
    virtual void Slot2(IVP_SurfaceManager_Vec3 *out) = 0;      // slot 2
    virtual void Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1) = 0; // slot 3
    virtual void Slot4(IVP_SurfaceManager_Vec3 *out) = 0;      // slot 4
    virtual void Slot5(IVP_SurfaceManager_Vec3 *v, void *arg2, int arg3, int arg4, UnkVec1D5760 *out, f32 r) = 0; // slot 5
    virtual void Slot6(UnkVec1D5760 *v) = 0;           // slot 6
    virtual void Slot7() = 0;                          // slot 7
    virtual void Slot8_001FE978();                     // slot 8: 0x001FE978
    virtual void Slot9_001FE980();                     // slot 9: 0x001FE980
    virtual void Slot10() = 0;                         // slot 10
    virtual int Slot11() = 0;                          // slot 11
};

// The polygon data a polygon surface manager points to (two vectors at +0x00 and +0x0C).
struct IVP_SurfaceManager_Face
{
    IVP_SurfaceManager_Vec3 mVec00; // 0x00
    IVP_SurfaceManager_Vec3 mVec0C; // 0x0C
    f32 mField18;           // 0x18
    u8 mField1C;            // 0x1C
    char mPad1D[0x3];       // 0x1D
    int mField20;           // 0x20
};

class IVP_SurfaceManager_Polygon : public IVP_SurfaceManager
{
public:
    IVP_SurfaceManager_Face *mPoly04; // 0x04
    virtual int Slot1();                               // slot 1: 0x001FF128
    virtual void Slot2(IVP_SurfaceManager_Vec3 *out);          // slot 2: 0x001FF018
    virtual void Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1); // slot 3: 0x001FF060
    virtual void Slot4(IVP_SurfaceManager_Vec3 *out);          // slot 4: 0x001FF038
    virtual void Slot5(IVP_SurfaceManager_Vec3 *v, void *arg2, int arg3, int arg4, UnkVec1D5760 *out, f32 r); // slot 5: 0x001FEF08
    virtual void Slot6(UnkVec1D5760 *v);               // slot 6: 0x001FEFF8
    virtual void Slot7();                              // slot 7: 0x001FEED0
    virtual void Slot8_001FE978();                     // slot 8: 0x001FF160
    virtual void Slot9_001FE980();                     // slot 9: 0x001FF168
    virtual void Slot10();                             // slot 10: 0x001FF188
    virtual int Slot11();                              // slot 11: 0x001FF158
};

// IVP_SurfaceManager_Ball: a ball surface; mField04 is read by slot 1 (0x001D5698), slot 11 returns 1.
class IVP_SurfaceManager_Ball : public IVP_SurfaceManager
{
public:
    int mField04;                                      // 0x04
    virtual int Slot1();                               // 0x001D5698: mField04
    virtual void Slot2(IVP_SurfaceManager_Vec3 *out);          // 0x001D56A0
    virtual void Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1); // 0x001D56A8
    virtual void Slot4(IVP_SurfaceManager_Vec3 *out);          // 0x001D56B8
    virtual void Slot5(IVP_SurfaceManager_Vec3 *v, void *arg2, int arg3, int arg4, UnkVec1D5760 *out, f32 r); // 0x001D56C8
    virtual void Slot6(UnkVec1D5760 *v);               // 0x001D5760
    virtual void Slot7();                              // 0x001D57C8
    virtual void Slot10();                             // 0x001D57D8
    virtual int Slot11();                              // 0x001D5830: constant 1
};

#endif
