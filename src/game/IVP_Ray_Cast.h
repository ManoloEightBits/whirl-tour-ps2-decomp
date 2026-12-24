#ifndef GAME_IVP_RAY_CAST_H
#define GAME_IVP_RAY_CAST_H

// What the functions that cast a ray with an IVP_Ray_Solver_Min_Hash on the stack share.
#include "common/types.h"
#include "game/IVP_Ray_Solver.h"

// The parameters of a ray for the solver.
struct UnkRay1D3CF8
{
    Vec3f mFrom00;    // 0x00
    char pad0C[4];
    Vec3f mDir10;     // 0x10
    char pad1C[4];
    f32 mLength20;    // 0x20
    int mFlags24;     // 0x24
};

extern "C" int CollGroupsCollide__FPC9CollGroupT0(const void *, const void *);
extern "C" void Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(void *, int);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void CacheDotRows1FE030__FPCcPCvPv(const void *, const void *, void *);
extern "C" void RemoveOwnerEntry20AC30__FPv(void *);

// The direction of the surface that was hit, through the position cache of the object.
static inline void GetRayNormal(char *o, char *info, Vec3f *v)
{
    if (*(int **)(o + 0x40) == 0)
        *(int **)(o + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(o + 0x14) + 0x94), o);
    (*(int **)(o + 0x40))[1]++;
    if (*(u8 *)(o + 0x78) < 8)
    {
        if (*(int *)(*(char **)(o + 0x14) + 0x11C) > **(int **)(o + 0x40))
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(*(int **)(o + 0x40), *(int **)(o + 0x40));
    }
    int *cache = *(int **)(o + 0x40);
    CacheDotRows1FE030__FPCcPCvPv(cache, info, v);
    cache[1]--;
}

#endif
