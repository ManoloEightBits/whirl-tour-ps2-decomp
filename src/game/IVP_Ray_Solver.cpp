// IVP library TU: the ray solvers (the key functions, slot 1 of both subclasses, are not decompiled yet).
#include "game/IVP_Ray_Solver.h"

IVP_Ray_Solver_Min::IVP_Ray_Solver_Min()
{
    mField60 = 1e20f;
}

void *IVP_Ray_Solver_Min::GetHit1D3C48()
{
    void *ret = 0;
    if (mField60 != 1e20f)
        ret = &mField70;
    return ret;
}

f32 IVP_Ray_Solver_Min::GetField60()
{
    return mField60;
}

IVP_Ray_Solver_Min_Hash::~IVP_Ray_Solver_Min_Hash()
{
}
