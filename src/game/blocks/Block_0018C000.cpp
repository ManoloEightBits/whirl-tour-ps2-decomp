#include "common/types.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0018CC70();       // 0x0018CC70
void func_0018D600();       // 0x0018D600
void func_0018E678();       // 0x0018E678
void func_0018EFD8();       // 0x0018EFD8
void MemFree1BD978(void *); // 0x001BD978

void func_0018D1E8()
{
    func_0018CC70();
}

void func_0018D990()
{
    func_0018D600();
}

void func_0018E658()
{
    func_0018E678();
}

void func_0018F980()
{
    func_0018EFD8();
}

void func_0018FA18(void *arg0)
{
    MemFree1BD978(arg0);
}

// UnkObj18C018 (0x0018C018): no RTTI; its layout is the fields these methods use.
struct UnkObj18C018
{
    char field_0x0[0x3C];
    u16 mField3C;         // 0x3C

    int Method18C018();   // 0x0018C018
};

int UnkObj18C018::Method18C018()
{
    return mField3C & 1;
}

// UnkObj18D1D8 (0x0018D1D8): no RTTI; its layout is the fields these methods use.
struct UnkObj18D1D8
{
    char field_0x0[0x18];
    int mField18;         // 0x18

    void Method18D1D8();  // 0x0018D1D8
};

void UnkObj18D1D8::Method18D1D8()
{
    mField18 |= 0x100;
}

extern "C" int rand(); // 0x00230700

struct UnkSub18E758
{
    char field_0x0;
    u8 mField01; // 0x01
};

struct UnkObj18E758
{
    char field_0x0[0x18];
    int mField18;             // 0x18
    char field_0x1C[0x10];
    UnkSub18E758 *mField2C;   // 0x2C
    char field_0x30[0x28];
    s8 mField58;              // 0x58

    void Method18E758();      // 0x0018E758
};

void UnkObj18E758::Method18E758()
{
    mField18 = (mField18 | 0x30) & ~1;
    mField58 = rand() % mField2C->mField01;
}

void func_0018D270()
{
}

void __builtin_delete(void *); // 0x00100C08

void func_0018F8D8(void **arg0, int arg1)
{
    __builtin_delete(*arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj18F920
{
    char pad00[0x24];
    Vec3f mVec24; // 0x24
    Vec3f mVec30; // 0x30
    Vec3f mVec3C; // 0x3C
};

void func_0018F920(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec24;
    arg0->mVec24.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void func_0018F940(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec30;
    arg0->mVec30.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void func_0018F960(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec3C;
    arg0->mVec3C.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void *MemAlloc1BD958(int); // 0x001BD958

struct UnkObj18F9A0
{
    int mField00; // 0x00
    int mField04; // 0x04
    f32 mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
    int mField24; // 0x24
};

UnkObj18F9A0 *func_0018F9A0(int arg0, int arg1, int arg2)
{
    UnkObj18F9A0 *p = (UnkObj18F9A0 *)MemAlloc1BD958(0x28);
    if (p != 0)
    {
        p->mField14 = arg0;
        p->mField08 = 0.016666668f;
        p->mField18 = arg1;
        p->mField20 = arg2;
        p->mField00 = 0;
        p->mField04 = 0;
        p->mField0C = 0;
        p->mField10 = 0;
        p->mField1C = 0;
        p->mField24 = 0;
    }
    return p;
}
