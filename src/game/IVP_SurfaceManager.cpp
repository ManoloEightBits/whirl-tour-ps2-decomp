// IVP_SurfaceManager and IVP_SurfaceManager_Polygon: the matched slots.

#include "game/IVP_SurfaceManager.h"

void CollectTreeLeaves213F08(void *); // 0x00213F08
void func_001D41A8(void *); // 0x001D41A8
void func_001D4188(void *, char *); // 0x001D4188
extern "C" f32 sqrtf(f32);
extern "C" void CollectLedgesNear1FEC08(void *, void *, const void *, f32, void *); // 0x001FEC08

void IVP_SurfaceManager::Slot8_001FE978()
{
}

void IVP_SurfaceManager::Slot9_001FE980()
{
}

void IVP_SurfaceManager_Polygon::Slot7()
{
    char sp0[0x50];
    func_001D41A8(sp0);
    func_001D4188(sp0, (char *)mPoly04);
}

void IVP_SurfaceManager_Polygon::Slot6(UnkVec1D5760 *)
{
    CollectTreeLeaves213F08(mPoly04);
}

void IVP_SurfaceManager_Polygon::Slot2(IVP_SurfaceManager_Vec3 *out)
{
    IVP_SurfaceManager_Vec3 *v = &mPoly04->mVec00;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

void IVP_SurfaceManager_Polygon::Slot4(IVP_SurfaceManager_Vec3 *out)
{
    IVP_SurfaceManager_Vec3 *v = &mPoly04->mVec0C;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

int IVP_SurfaceManager_Polygon::Slot11()
{
    return 0;
}

void IVP_SurfaceManager_Polygon::Slot8_001FE978()
{
}

void IVP_SurfaceManager_Polygon::Slot9_001FE980()
{
}

extern char data_002AC118[];
extern "C" void DestroySurfaceManager1FE988__FPvi(void *);

void IVP_SurfaceManager_Polygon::Slot10()
{
    *(void **)this = data_002AC118;
    DestroySurfaceManager1FE988__FPvi(this);
}

int IVP_SurfaceManager_Polygon::Slot1()
{
    int *p = (int *)((char *)mPoly04 + *(int *)((char *)mPoly04 + 0x20));
    if (p[0] == 0)
    {
        return (int)((char *)p + p[1]);
    }
    int off = p[1];
    return (off == 0) ? 0 : (int)((char *)p + off);
}

// The distance of the centre of the surface to a point with the radius added, and with the part of the radius that the box takes.
void IVP_SurfaceManager_Polygon::Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1)
{
    IVP_SurfaceManager_Vec3 center;
    center.x = mPoly04->mVec00.x;
    center.y = mPoly04->mVec00.y;
    center.z = mPoly04->mVec00.z;
    f32 dx = center.x - v->x;
    f32 dy = center.y - v->y;
    f32 dz = center.z - v->z;
    f32 dist = dx * dx + dy * dy + dz * dz;
    dist = sqrtf(dist);
    *out0 = mPoly04->mField18 + dist;
    u32 box = mPoly04->mField1C;
    f32 part = (f32)box;
    f32 unit = mPoly04->mField18 * 0.004f;
    *out1 = part * unit + dist;
}

struct IVP_SurfaceManager_Search
{
    f32 mMin00[3];
    f32 mMax0C[3];
    int mField18;
    int mField1C;
};

// Collects the ledges that a ball touches, in the whole surface or below one node of it.
void IVP_SurfaceManager_Polygon::Slot5(IVP_SurfaceManager_Vec3 *v, void *arg2, int, int, UnkVec1D5760 *out, f32 r)
{
    IVP_SurfaceManager_Search search;
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    search.mField18 = 0;
    search.mField1C = 0;
    search.mMax0C[0] = x + r;
    search.mMax0C[1] = y + r;
    search.mMax0C[2] = z + r;
    search.mMin00[0] = x - r;
    search.mMin00[1] = y - r;
    search.mMin00[2] = z - r;
    if (arg2 == 0)
    {
        CollectLedgesNear1FEC08(&search, (char *)mPoly04 + mPoly04->mField20, v, r, out);
        return;
    }
    int *node = (int *)((char *)arg2 + *(int *)((char *)arg2 + 4));
    CollectLedgesNear1FEC08(&search, (char *)node + 0x1C, v, r, out);
    CollectLedgesNear1FEC08(&search, (char *)node + *node, v, r, out);
}

