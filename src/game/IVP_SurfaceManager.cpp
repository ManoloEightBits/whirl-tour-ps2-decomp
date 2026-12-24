// IVP_SurfaceManager and IVP_SurfaceManager_Polygon: the matched slots.

#include "game/IVP_SurfaceManager.h"

void CollectTreeLeaves213F08(void *); // 0x00213F08
void func_001D41A8(void *); // 0x001D41A8
void func_001D4188(void *, char *); // 0x001D4188
extern "C" f32 sqrtf(f32);
void func_001FEC08(void *, void *, void *, int); // 0x001FEC08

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
extern "C" void func_001FE988__FPvi(void *);

void IVP_SurfaceManager_Polygon::Slot10()
{
    *(void **)this = data_002AC118;
    func_001FE988__FPvi(this);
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

#ifdef NON_MATCHING
// 31/33 diffs: stack copy of mVec00 and u8->f32 conversion
void IVP_SurfaceManager_Polygon::Slot3(IVP_SurfaceManager_Vec3 *v, f32 *out0, f32 *out1)
{
    IVP_SurfaceManager_Face *poly = mPoly04;
    f32 dx = poly->mVec00.x - v->x;
    f32 dy = poly->mVec00.y - v->y;
    f32 dz = poly->mVec00.z - v->z;
    f32 dist = sqrtf(dx * dx + dy * dy + dz * dz);
    *out0 = poly->mField18 + dist;
    do { *out1 = ((f32)mPoly04->mField1C * (mPoly04->mField18 * 0.004f)) + dist; } while (0);
}

// 49/53 diffs: extra arg before arg3 / f20 float arg passed to func_001FEC08
void IVP_SurfaceManager_Polygon::Slot5(IVP_SurfaceManager_Vec3 *v, void *arg2, int arg3, f32 r)
{
    struct Box { f32 minx, miny, minz, maxx, maxy, maxz; int z0, z1; } sp;
    f32 vx = v->x;
    f32 vy = v->y;
    f32 vz = v->z;
    sp.z0 = 0;
    do { sp.z1 = 0; } while (0);
    sp.minx = vx - r;
    sp.miny = vy - r;
    sp.minz = vz - r;
    sp.maxx = vx + r;
    sp.maxy = vy + r;
    sp.maxz = vz + r;
    if (arg2 == 0)
    {
        func_001FEC08(&sp, (char *)mPoly04 + mPoly04->mField20, v, arg3);
        return;
    }
    int *p = (int *)((char *)arg2 + *(int *)((char *)arg2 + 4));
    func_001FEC08(&sp, (char *)p + 0x1C, v, arg3);
    func_001FEC08(&sp, (char *)p + *p, v, arg3);
}
#endif

