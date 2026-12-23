#include "common/types.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_00115908(f32);  // 0x00115908
void func_00115BB0();     // 0x00115BB0
extern f32 data_00259F40;

extern int data_00259F44;

extern int data_00259F48[];

extern int data_0025A158;

extern int data_0025A160[];

extern int data_00259FC8;

extern int data_00259FD0[];

extern int data_0025A050;

extern int data_0025A058[];

extern "C" void __builtin_delete(void *);

// Functions of 0x00114000..0x00117FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00115D70(int, int); // 0x00115D70

int ReturnZero115E38()
{
    return 0;
}

int ReturnZero115E40()
{
    return 0;
}

void PushTo259F48115E48(int arg0)
{
    data_00259F48[data_00259F44++] = arg0;
}

void PushTo25A160115E70(int arg0)
{
    data_0025A160[data_0025A158++] = arg0;
}

void PushTo259FD0115E98(int arg0)
{
    data_00259FD0[data_00259FC8++] = arg0;
}

void PushTo25A058115EC0(int arg0)
{
    data_0025A058[data_0025A050++] = arg0;
}

void IVP_Range_Manager_Papaya_Slot3_00115F38(void *arg0)
{
    __builtin_delete(arg0);
}

void func_00115F58()
{
    func_00115BB0();
    func_00115908(data_00259F40);
}

void Action115D70At1161E0()
{
    func_00115D70(1, 0xFFFF);
}

void Action115D70At116200()
{
    func_00115D70(0, 0xFFFF);
}

extern "C" void *__builtin_new(u32);
extern char data_002AC118[];
void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct UnkVec116150
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

extern UnkVec116150 data_00259F28;

struct UnkObj116150
{
    void *mVt00;
    int mField04;
};

UnkObj116150 *func_00116150(int arg0)
{
    UnkObj116150 *obj = (UnkObj116150 *)__builtin_new(8);
    obj->mField04 = arg0;
    obj->mVt00 = data_002AC118;
    if (data_00259F28.mCount02 >= data_00259F28.mCap00)
    {
        GrowPtrVec20D0B0(&data_00259F28);
    }
    data_00259F28.mData04[data_00259F28.mCount02] = obj;
    data_00259F28.mCount02++;
    return obj;
}

struct IVP_Real_Object_Fields;
void PhysicsRelease1F3A70(void *);                 // 0x001F3A70
int func_00116050(f32, f32);                       // 0x00116050
extern "C" void func_001F1E40(int, int);           // 0x001F1E40
void func_001F3470(IVP_Real_Object_Fields *);      // 0x001F3470
void GiveObjectOwnCore1F4B80(int, void *);                   // 0x001F4B80
void func_001FEAB8(void *);                        // 0x001FEAB8
void Destroy1FEB50(void **, int);                  // 0x001FEB50

struct Tpl115700
{
    char pad00[0xC];
    int mC;           // 0x0C
    int m10;          // 0x10
    int m14;          // 0x14
    f32 m18;          // 0x18
    int m1C;          // 0x1C
    f32 m20[3];       // 0x20
    char pad2C[0x8];
    f32 m34;          // 0x34
    char pad38[0x8];
    f32 m40[3];       // 0x40
    char pad4C[0x14];
};

void func_00115700()
{
    int i;
    for (i = 0; i < data_0025A050; i++)
    {
        int obj = data_0025A058[i];
        Tpl115700 tpl;
        func_001FEAB8(&tpl);
        tpl.mC = 0;
        tpl.m18 = 0.1f;
        tpl.m34 = 0.1f;
        f32 *p40 = tpl.m40;
        p40[0] = 0.1f;
        p40[1] = 0.1f;
        p40[2] = 0.1f;
        f32 *p20 = tpl.m20;
        p20[0] = 1.0f;
        p20[1] = 1.0f;
        p20[2] = 1.0f;
        tpl.m1C = 1;
        tpl.m14 = func_00116050(1.0f, 0.3f);
        GiveObjectOwnCore1F4B80(obj, &tpl);
        Destroy1FEB50((void **)&tpl, 2);
    }
    data_0025A050 = 0;

    for (i = 0; i < data_00259F44; i++)
    {
        PhysicsRelease1F3A70((void *)data_00259F48[i]);
    }
    data_00259F44 = 0;

    for (i = 0; i < data_0025A158; i++)
    {
        char *obj = (char *)data_0025A160[i];
        if (obj != 0)
        {
            char *vt = *(char **)(obj + 4);
            (*(void (**)(void *, int))(vt + 0x2C))(obj + *(s16 *)(vt + 0x28), 3);
        }
    }
    data_0025A158 = 0;

    for (i = 0; i < data_00259FC8; i++)
    {
        int obj = data_00259FD0[i];
        func_001F1E40(obj, 0);
        func_001F3470((IVP_Real_Object_Fields *)obj);
    }
    data_00259FC8 = 0;
}

struct UnkObj1D5430
{
    char pad00[0xE4];
    f32 mFieldE4;   // 0xE4
    f32 mFieldE8;   // 0xE8
    f32 mFieldEC;   // 0xEC
    char padF0[0x80];
};
struct Mat4x4f;
extern void *data_00259F30;
void *CreateConstraintLocal1D5430(void *, UnkObj1D5430 *);
void Mat4x4FromQuat1B3BE8(Mat4x4f *, int, Vec3f *);
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, int);
extern "C" {
void SetFieldEC__12UnkObj1D5238f(UnkObj1D5430 *, f32);
int func_001D4410(UnkObj1D5430 *);
void func_001D4560(UnkObj1D5430 *, int, Vec3f *, Vec3f *, int, int, int, int);
void func_001D5118(UnkObj1D5430 *, int, Vec3f *, int, int, int, int, int);
}

struct UnkSub116300
{
    int mType00;    // 0x00
    f32 mVal04;     // 0x04
    Vec3f mVec08;   // 0x08 (0x08, 0x0C, 0x10)
};

void func_00116300(int arg0, Vec3f *arg1, int arg2, char *arg3)
{
    if (*(u8 *)(arg3 + 0x6C) != 0)
    {
        for (u32 i = 0; i < *(u8 *)(arg3 + 0x6C); i++)
        {
            UnkSub116300 *s = (UnkSub116300 *)(arg3 + (i * 0x14 + 0x74));
            switch (s->mType00)
            {
            case 0:
            {
                Mat4x4f sp0;
                Vec3f sp40;
                UnkObj1D5430 sp50;
                Vec3f sp1C0;
                Vec3f sp1D0;
                func_001D4410(&sp50);
                Mat4x4FromQuat1B3BE8(&sp0, arg2, arg1);
                ((void (*)(Mat4x4f *, Vec3f *, Vec3f *))Mat4x4RotateVec1B39A8)(&sp0, &s->mVec08, &sp40);
                sp1C0.x = arg1->x;
                sp1C0.y = arg1->y;
                sp1C0.z = arg1->z;
                sp1D0.x = sp40.x;
                sp1D0.y = sp40.y;
                sp1D0.z = sp40.z;
                func_001D4560(&sp50, 0, &sp1C0, &sp1D0, 3, 2, arg0, 0);
                SetFieldEC__12UnkObj1D5238f(&sp50, 1.0f - s->mVal04);
                CreateConstraintLocal1D5430(data_00259F30, &sp50);
                break;
            }
            case 1:
            {
                UnkObj1D5430 sp0;
                Vec3f sp170;
                func_001D4410(&sp0);
                sp170.x = arg1->x;
                sp170.y = arg1->y;
                sp170.z = arg1->z;
                func_001D5118(&sp0, 0, &sp170, 0, 3, 0, arg0, 0);
                sp0.mFieldE4 = s->mVal04 * 1.5f;
                CreateConstraintLocal1D5430(data_00259F30, &sp0);
                break;
            }
            case 2:
            {
                UnkObj1D5430 sp0;
                Vec3f sp170;
                func_001D4410(&sp0);
                sp170.x = arg1->x;
                sp170.y = arg1->y;
                sp170.z = arg1->z;
                func_001D5118(&sp0, 0, &sp170, 0, 3, 0, arg0, 0);
                sp0.mFieldE4 = s->mVal04 * 1.5f;
                sp0.mFieldE8 = s->mVec08.x * 1.5f;
                CreateConstraintLocal1D5430(data_00259F30, &sp0);
                break;
            }
            }
        }
    }
}

#include "common/vu0.h"

typedef int Quad117EB0 __attribute__((mode(TI)));

void SetVec30117EB0(char *arg0, const void *arg1)
{
    Quad117EB0 q;
    VuCopy(&q, arg1);
    *(Quad117EB0 *)(arg0 + 0x30) = q;
}

#include "common/vu0.h"

extern "C" void AddControllerToCore1FA148__FP14IVP_ControllerPv(void *, void *);
extern char D_00284178;

char *InitMotionCtrl117DC0(char *arg0, char *arg1, const char *arg2)
{
    *(void **)arg0 = &D_00284178;
    VuSetZero(arg0 + 0x10);
    VuSetZero(arg0 + 0x20);
    VuCopy(arg0 + 0x30, arg2 + 0x30);
    f32 *k = (f32 *)(arg0 + 0x40);
    k[2] = k[1] = k[0] = *(f32 *)(arg2 + 0x40);
    VuCopy(arg0 + 0x50, arg2);
    VuCopy(arg0 + 0x60, arg2 + 0x10);
    *(f32 *)(arg0 + 0x70) = *(f32 *)(arg2 + 0x20);
    *(f32 *)(arg0 + 0x74) = *(f32 *)(arg2 + 0x24);
    *(int *)(arg0 + 4) = 0;
    *(int *)(arg0 + 0x78) = *(int *)(arg1 + 0x14);
    void *core = *(void **)(arg1 + 0x9C);
    *(char **)(arg0 + 0x7C) = arg1;
    *(void **)(arg0 + 0x80) = core;
    AddControllerToCore1FA148__FP14IVP_ControllerPv(arg0, core);
    return arg0;
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void func_001F9FC8__Fii(int, int);
extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
struct Quad117B30 { f32 x, y, z, w; } __attribute__((aligned(16)));

inline void SetTarget117B30(char *arg0, const f32 *pos)
{
    f32 *target = (f32 *)(arg0 + 0x10);
    f32 x = pos[0] - target[0];
    f32 y = pos[1] - target[1];
    f32 z = pos[2] - target[2];
    if (x * x + y * y + z * z != 0.0f)
    {
        *(Quad117B30 *)target = *(const Quad117B30 *)pos;
        func_001F9FC8__Fii(*(int *)(*(char **)(arg0 + 0x78) + 0x90), *(int *)(arg0 + 0x80));
    }
}

void func_00117B30(char *arg0, const char *arg1, const void *arg2, const f32 *arg3)
{
    if (!((int)(*(u64 *)(*(char **)(arg0 + 0x7C) + 0x78) >> 10) & 3))
    {
        VuMat m;
        VuVec turned;
        VuVec shift;
        QuatToMatrix20B428__FPCfPf(arg2, &m);
        MatMulVec209B20__FPvN20(&m, arg1 + 0x30, &turned);
        VuCopy(&shift, &turned);
        f32 x = arg3[0] - shift.x;
        f32 y = arg3[1] - shift.y;
        f32 z = arg3[2] - shift.z;
        m.pos.x = x;
        m.pos.y = y;
        m.pos.z = z;
        SetTarget117B30(arg0, &m.pos.x);
    }
    else
        SetTarget117B30(arg0, arg3);
}

struct UnkTime115F80
{
    f32 hi;
    f32 lo;

    void Normalize()
    {
        while (lo > 1.0f)
        {
            hi += 1.0f;
            lo -= 1.0f;
        }
    }
    void Set(f32 t) { hi = 0.0f; lo = t; Normalize(); }
    void Add(f32 t) { lo += t; Normalize(); }
};

extern "C" void func_001DC350__FPcP13UnkTime1DC3B0(void *, UnkTime115F80 *); // 0x001DC350


void func_00115F80(void *arg0, f32 *arg1)
{
    UnkTime115F80 t;
    t.Set(arg1[0]);
    t.Add(arg1[1]);
    UnkTime115F80 copy = t;
    func_001DC350__FPcP13UnkTime1DC3B0(arg0, &copy);
    func_00115700();
}
