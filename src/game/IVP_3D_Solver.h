#ifndef GAME_IVP_3D_SOLVER_H
#define GAME_IVP_3D_SOLVER_H

#pragma interface

class IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x00229EF0
};

class IVP_3D_Solver_KK_PARALLEL : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CF428
};

class IVP_3D_Solver_KK_COLL : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CC180
};

class IVP_3D_Solver_PF_NPF : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CF308
};

class IVP_3D_Solver_PK_COLL : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CB800
};

class IVP_3D_Solver_PK_KK : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CB6E0
};

class IVP_3D_Solver_S_VALS : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CF168
};

class IVP_3D_Solver_DISTANCE_OF_TWO_POINTS : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CF038
};

class IVP_3D_Solver_VEC_PARALLEL_AREA : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CEF70
};

class IVP_3D_Solver_PF_COLL : public IVP_3D_Solver
{
public:
    virtual void Slot1(); // 0x001CEE08
};

#endif
