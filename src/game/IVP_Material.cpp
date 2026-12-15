// IVP_Material, IVP_Material_Simple and IVP_Material_Manager: the matched slots. The deleting destructors are
// written out (vptr reset, then delete when bit 0 of the flags is set) because the destructor symbols of the
// stub classes collide with the game's.

#include "game/IVP_Material.h"

extern "C" void __builtin_delete(void *);

extern char data_002ABEB8[]; // IVP_Material's vtable
extern char data_002ABE78[]; // IVP_Material_Simple's vtable
extern char data_002ABE38[]; // IVP_Material_Manager's vtable
extern char data_002ABE28[]; // "Simple material"

struct IVP_Vptr04
{
    int pad00;
    void *mVtbl04; // 0x04
};

struct IVP_Vptr08
{
    char pad00[0x08];
    void *mVtbl08; // 0x08
};

f32 IVP_Material_Simple::Slot2()
{
    return mField10;
}

void IVP_Material_Manager::DeletingDtor_001FE188(int flags)
{
    ((IVP_Vptr04 *)this)->mVtbl04 = data_002ABE38;
    if (flags & 1)
        __builtin_delete(this);
}

void IVP_Material_Manager::Slot6_001FE1B8()
{
    if (mField00 != 0)
        delete this;
}

void IVP_Material::DeletingDtor_001FE330(int flags)
{
    ((IVP_Vptr08 *)this)->mVtbl08 = data_002ABEB8;
    if (flags & 1)
        __builtin_delete(this);
}

f32 IVP_Material_Simple::Slot1()
{
    return mField0C;
}

f32 IVP_Material_Simple::Slot3()
{
    return mField14;
}

f32 IVP_Material_Simple::Slot4()
{
    return mField18;
}

IVP_Material_Simple *IVP_Material_Simple_Init1FE3D8(IVP_Material_Simple *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField0C = fparg0;
    ((IVP_Vptr08 *)arg0)->mVtbl08 = data_002ABE78;
    arg0->mField14 = fparg1;
    arg0->mField04 = 0;
    arg0->mField18 = 0;
    return arg0;
}

void IVP_Material_Simple::DeletingDtor_001FE400(int flags)
{
    ((IVP_Vptr08 *)this)->mVtbl08 = data_002ABEB8;
    if (flags & 1)
        __builtin_delete(this);
}

char *IVP_Material_Simple::Slot5()
{
    return data_002ABE28;
}

extern "C" void *__builtin_new(unsigned int);
extern int data_0027B884;
extern IVP_Material_Simple *data_002B48A0;

IVP_Material_Simple *IVP_Material_Manager::Slot1_001FE360()
{
    if (data_0027B884 == 0)
    {
        data_002B48A0 = IVP_Material_Simple_Init1FE3D8((IVP_Material_Simple *)__builtin_new(0x1C), 0.5f, 0.5f);
        data_0027B884 = 1;
    }
    return data_002B48A0;
}

f32 IVP_Material_Manager::Slot2_001FE1F8(UnkMatPair *p)
{
    return p->mMat40->Slot1() * p->mMat44->Slot1();
}

f32 IVP_Material_Manager::Slot3_001FE258(UnkMatPair *p)
{
    return p->mMat40->Slot3() * p->mMat44->Slot3();
}

f32 IVP_Material_Manager::Slot4_001FE2B8(UnkMatPair *p)
{
    return p->mMat40->Slot4() + p->mMat44->Slot4();
}
