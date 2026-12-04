// IVP_SurfaceManager and IVP_SurfaceManager_Polygon: the matched slots.

#include "game/IVP_SurfaceManager.h"

void func_00213F08(void *); // 0x00213F08
void func_001D41A8(void *); // 0x001D41A8
void func_001D4188(void *, char *); // 0x001D4188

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

void IVP_SurfaceManager_Polygon::Slot6()
{
    func_00213F08(mPoly04);
}

void IVP_SurfaceManager_Polygon::Slot2(IVP_Surface_Vec *out)
{
    IVP_Surface_Vec *v = &mPoly04->mVec00;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

void IVP_SurfaceManager_Polygon::Slot4(IVP_Surface_Vec *out)
{
    IVP_Surface_Vec *v = &mPoly04->mVec0C;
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
