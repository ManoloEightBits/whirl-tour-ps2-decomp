// IVP_Object family: the matched deleting destructors (each runs its own member destructors, then the
// base's one with the same flags).

#include "game/IVP_Object.h"

int IVP_Object::GetField10() { return mField10; }

int IVP_Object::GetField14() { return mField14; }

int IVP_Real_Object_Fast_Static::GetField1C() { return mField1C; }

void func_001EB2F0(u8 *, int); // 0x001EB2F0

void IVP_Real_Object_Fast_Static::DeletingDtor_001F2FE8(int flags)
{
    IVP_Object::DeletingDtor_001F3E18(flags);
}

void IVP_Real_Object_Fast::DeletingDtor_001F30C0(int flags)
{
    func_001EB2F0((u8 *)this + 0x44, 2);
    IVP_Object::DeletingDtor_001F3E18(flags);
}

int IVP_Real_Object::GetField80() { return mField80; }

int IVP_Real_Object::GetField20() { return mField20; }

int IVP_Real_Object::GetField28() { return mField28; }

int IVP_Real_Object::GetField84() { return mField84; }

int IVP_Real_Object::GetField94() { return mField94; }

void IVP_Real_Object::SetField78(u8 v) { mField78 = v; }

f32 IVP_Real_Object::GetField98() { return mField98; }

int IVP_Real_Object::GetField9C() { return mField9C; }

int IVP_Real_Object::GetFieldA4() { return mFieldA4; }

u8 IVP_Real_Object::GetField78() { return mField78; }

int IVP_Real_Object::GetField1C() { return mField1C; }

void IVP_Polygon::DeletingDtor_001F7C90(int flags)
{
    IVP_Real_Object::DeletingDtor_001F2610(flags);
}
