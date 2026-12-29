#include "common/types.h"
#include "game/FEMovSub198.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void *CreatePhysicsEnv115908(f32); // 0x00115908
void DestroyPhysicsEnv115BB0();     // 0x00115BB0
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

void InitOrFreeVectors115D70(int, int); // 0x00115D70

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

void ResetPhysicsEnv115F58()
{
    DestroyPhysicsEnv115BB0();
    CreatePhysicsEnv115908(data_00259F40);
}

void Action115D70At1161E0()
{
    InitOrFreeVectors115D70(1, 0xFFFF);
}

void Action115D70At116200()
{
    InitOrFreeVectors115D70(0, 0xFFFF);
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
void RefreshObjectCore1F3470(IVP_Real_Object_Fields *);      // 0x001F3470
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
        RefreshObjectCore1F3470((IVP_Real_Object_Fields *)obj);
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
int InitConstraintTemplate1D4410(UnkObj1D5430 *);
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
                InitConstraintTemplate1D4410(&sp50);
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
                InitConstraintTemplate1D4410(&sp0);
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
                InitConstraintTemplate1D4410(&sp0);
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
extern "C" void QueueOwnerToWake1F9FC8__Fii(int, int);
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
        QueueOwnerToWake1F9FC8__Fii(*(int *)(*(char **)(arg0 + 0x78) + 0x90), *(int *)(arg0 + 0x80));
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

extern UnkVec116150 data_00259F20;
extern void *data_00259F34;
extern void *data_00259F38;
extern void *data_00259F3C;
extern char data_00283F68[];
extern char data_00283F70[];
extern char data_00284090[];
extern char data_002840B8[];
extern char data_002840F0[];

struct UnkEnv115908
{
    char mPad00[0x1C];
    void **mObj1C;
    char mPad20[4];
    f32 *mLimits24;
};

struct UnkApp115908
{
    char mPad00[0xC];
    void *mMaterials0C;
    void *mFilter10;
    char mPad14[0x18];
    void *mRanges2C;
};

struct UnkTune115908
{
    int mField00;
    int mField04;
    f32 mF08;
    f32 mF0C;
    f32 mF10;
    f32 mF14;
    char mPad18[0x18];
    void *mVtbl30;
};

extern "C" {
void func_001F5340__FPi(void *);
void *func_001DC340__Fv();
void *InitMaterialManager1FE318__FPvi(void *, int);
void *__8CollFilt(void *);
void func_001D1FA0__FP13UnkTune1D1FA0ii(void *, int, int);
void *NewEnvironment1DC2D8__Fiiii(void *, void *, const char *, int);
void SetVecAndLength1DBEB0__FPcPCv(void *, void *);
void SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(void *, f32);
void PushBack1DC8A8__FP10UnkObjV130i(void *, void *);
void PushBack1DCED0__FP9UnkObjVD4i(void *, void *);
void ActionFree20A0E8__FPv(void *);
void DestroyEnvironment1DA978(void *, int);
void __builtin_delete(void *);
void *IVP_Material_Simple_Init1FE3D8__FP19IVP_Material_Simpleff(void *, f32, f32);
}

// Empties a vector of pointers; its elements start inside it (+0x08) until it grows.
static inline void ClearVec115908(UnkVec116150 *vec)
{
    if (vec->mData04 != (void **)(vec + 1))
    {
        if (vec->mData04 != 0)
            ActionFree20A0E8__FPv(vec->mData04);
        vec->mCap00 = 0;
        vec->mData04 = 0;
    }
    vec->mCount02 = 0;
}

// The three listeners of the environment (vtables of DD_Event_Listener, DD_Collision_Listener and Global_Phantom_Listener).
struct UnkEvents115908
{
    void *mVtbl00;
    UnkEvents115908() { mVtbl00 = data_002840F0; }
};

struct UnkCollisions115908
{
    int mField00;
    void *mVtbl04;
    UnkCollisions115908() { mField00 = 1; mVtbl04 = data_002840B8; }
};

struct UnkPhantoms115908
{
    void *mVtbl00;
    UnkPhantoms115908() { mVtbl00 = data_00284090; }
};

// Creates the physics environment (gravity -9.81, steps of 1/60 s) with its materials, collision filter and listeners.
void *CreatePhysicsEnv115908(f32 time)
{
    UnkApp115908 app;
    Vec3f gravity;
    func_001F5340__FPi(&app);
    gravity.Set(0.0f, -9.81f, 0.0f);
    data_00259F40 = time;
    data_00259F44 = 0;
    data_0025A158 = 0;
    data_00259FC8 = 0;
    data_0025A050 = 0;
    void *manager = func_001DC340__Fv();
    app.mMaterials0C = InitMaterialManager1FE318__FPvi(__builtin_new(8), 1);
    app.mFilter10 = __8CollFilt(__builtin_new(4));
    UnkTune115908 *ranges = (UnkTune115908 *)__builtin_new(0x34);
    func_001D1FA0__FP13UnkTune1D1FA0ii(ranges, 0, 1);
    ranges->mVtbl30 = data_00283F70;
    ranges->mF08 = 0.3f;
    ranges->mF0C = 0.9f;
    ranges->mF10 = 0.8f;
    ranges->mF14 = 4.0f;
    app.mRanges2C = ranges;
    data_00259F30 = NewEnvironment1DC2D8__Fiiii(manager, &app, data_00283F68, 0);
    SetVecAndLength1DBEB0__FPcPCv(data_00259F30, &gravity);
    UnkEnv115908 *env = (UnkEnv115908 *)data_00259F30;
    env->mObj1C[1] = env;
    SetValueAndInverse1DBE20__FP12UnkObj1DBE20f(env, 1.0f / 60.0f);
    data_00259F38 = new UnkEvents115908;
    PushBack1DC8A8__FP10UnkObjV130i(data_00259F30, data_00259F38);
    data_00259F3C = new UnkCollisions115908;
    data_00259F34 = new UnkPhantoms115908;
    PushBack1DCED0__FP9UnkObjVD4i(data_00259F30, data_00259F3C);
    f32 *limits = ((UnkEnv115908 *)data_00259F30)->mLimits24;
    if (limits != 0)
    {
        limits[1] = 90.0f;
        limits[3] = 3.1415927f;
    }
    ClearVec115908(&data_00259F20);
    ClearVec115908(&data_00259F28);
    return data_00259F30;
}

struct UnkVirt115BB0
{
    s16 mDelta;
    s16 mPad;
    void (*mFunc)(void *, int);
};

#define DELETE_115BB0(obj, table, slot) \
    ((UnkVirt115BB0 *)(table))[slot].mFunc((char *)(obj) + ((UnkVirt115BB0 *)(table))[slot].mDelta, 3)

// Deletes the physics environment and everything CreatePhysicsEnv115908 and the materials made.
void DestroyPhysicsEnv115BB0(void *env)
{
    data_00259F30 = 0;
    func_00115700();
    if (env != 0)
        DestroyEnvironment1DA978(env, 3);
    if (data_00259F38 != 0)
        DELETE_115BB0(data_00259F38, *(char **)data_00259F38, 5);
    __builtin_delete(data_00259F34);
    if (data_00259F3C != 0)
        DELETE_115BB0(data_00259F3C, ((char **)data_00259F3C)[1], 5);
    int i;
    for (i = 0; i < data_00259F20.mCount02; i++)
    {
        void *obj = data_00259F20.mData04[i];
        if (obj != 0)
            DELETE_115BB0(obj, ((char **)obj)[2], 6);
    }
    ClearVec115908(&data_00259F20);
    for (i = 0; i < data_00259F28.mCount02; i++)
    {
        void *obj = data_00259F28.mData04[i];
        if (obj != 0)
            DELETE_115BB0(obj, *(char **)obj, 10);
    }
    ClearVec115908(&data_00259F28);
}

struct UnkMat116050
{
    char mPad00[0xC];
    f32 mFriction0C;
    char mPad10[4];
    f32 mRestitution14;
};

// The material with these two values: one already made, or a new one that joins the list.
void *FindMaterial116050(f32 friction, f32 restitution)
{
    for (int i = 0; i < data_00259F20.mCount02; i++)
    {
        UnkMat116050 *mat = (UnkMat116050 *)data_00259F20.mData04[i];
        if (mat->mFriction0C == friction && mat->mRestitution14 == restitution)
            return mat;
    }
    void *made = IVP_Material_Simple_Init1FE3D8__FP19IVP_Material_Simpleff(__builtin_new(0x1C), friction, restitution);
    if (data_00259F20.mCount02 >= data_00259F20.mCap00)
        GrowPtrVec20D0B0(&data_00259F20);
    data_00259F20.mData04[data_00259F20.mCount02] = made;
    data_00259F20.mCount02++;
    return made;
}

extern "C" {
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(void *, void *, void *);
void func_00191FD0__FPvP7Mat4x4f(void *, void *);
void GetObjectTransformNow1F3F30__FiPvT1(void *, void *, void *);
void Mat4x4FromQuat1B3BE8(void *, void *, void *);
void DrawModel196110__FPv(void *);
void glMatrixMode(int);
void glPushMatrix();
void glPopMatrix();
void glLoadMatrixf(void *);
void glMultMatrixf(void *);
void glTranslatef(f32, f32, f32);
}

// Draws the ten physics objects of a menu movie screen, each with the two models of its kind.
void FEMovSub198::Draw114178()
{
    int *kind;
    void **glass;
    int i;
    f32 view[16];
    f32 other[16];
    f32 proj[16];
    PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(mCam54, view, other);
    func_00191FD0__FPvP7Mat4x4f(mCam54, proj);
    glMatrixMode(0x1701);
    glPushMatrix();
    glass = mModels2C;
    glLoadMatrixf(proj);
    glMatrixMode(0x1700);
    glPushMatrix();
    glLoadMatrixf(view);
    i = 0;
    kind = mKinds8C;
    if (!(i > 9))
    {
        __typeof__(kind) tmp1 = kind;
        do {
            if (((void **)tmp1)[-10] != 0)
            {
                Vec4f quat;
                Vec4f pos;
                Vec3f outPos;
                Vec4f outQuat;
                f32 mtx[16];
                GetObjectTransformNow1F3F30__FiPvT1(((void **)tmp1)[-10], &quat, &pos);
                outPos.Set(pos.x, pos.y, pos.z);
                do
                {
                    outQuat.x = quat.x;
                    outQuat.y = quat.y;
                    outQuat.z = quat.z;
                    outQuat.w = -quat.w;
                } while (0);
                Mat4x4FromQuat1B3BE8(mtx, &outQuat, &outPos);
                glPushMatrix();
                glMultMatrixf(mtx);
                DrawModel196110__FPv((mModels04)[*tmp1]);
                glTranslatef(0.0f, 0.46f, 0.3f);
                DrawModel196110__FPv(*(void **)((char *)glass + (*tmp1 << 2)));
                glPopMatrix();
            }
            i = (1) + i;
            tmp1 += (1);
        } while (i < 10);
    }
    glPopMatrix();
    glMatrixMode(0x1701);
    glPopMatrix();
    glMatrixMode(0x1700);
}

#include "game/ObjDef.h"

extern "C" {
void *CreateBall1DC7A0__FP12UnkObj1DC7A0iiii(void *, void *, void *, void *, void *);
void *func_001DC718__FPciiii(void *, void *, void *, void *, void *);
void PushBack1D6540__FP13UnkObjV1D6540i(void *, void *);
int func_001D6500__FP12UnkObj1D6500(void *);
void func_001F4560__FP12UnkObj1F4560i(void *, void *);
void MatSetIdentity2090B0__FPv(void *);
void func_00209BC0__FPfPCv(void *, const void *);
void PhysicsClear1F34B0__FPvi(void *, int);
}

struct UnkVec116560
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    UnkVec116560() {}
};

struct UnkMat116560
{
    UnkVec116560 mRows00[3];
    UnkVec116560 mPos30;
};

struct UnkMasks116560
{
    int mFriends00;
    int mEnemies04;
} __attribute__((aligned(8)));

union UnkTemp116560
{
    Vec3f mCentre00;
    UnkMasks116560 mMasks00;
};

struct UnkTemplate116560
{
    char pad00[0xC];
    int mStatic0C;
    int m10;
    void *mMaterial14;
    f32 mMass18;
    int mInertiaFlag1C;
    Vec3f mInertia20;
    char pad2C[0x8];
    f32 mVelDamp34;
    char pad38[0x8];
    Vec3f mRotDamp40;
    char pad4C[0x8];
    void *mMassCenter54;
    char pad58[0x8];
};

struct UnkPhysObj116560
{
    char pad00[0x1C];
    void *mCore1C;
    char pad20[0x68];
    UnkMasks116560 mMasks88;
    char pad90[0x18];
    int mA8;
};

struct UnkBall116560
{
    int mRadius00;
    int mPad04[3];
};

struct UnkPhantomDef116560
{
    int mManage00;
    int mPad04[7];
};

// Makes the physics object of a definition at a position: a ball, or the collision model given.
#ifdef NON_MATCHING
// 0x00116560: 6 lines: the order of three stores in the template and how its flag is taken out.
void *func_00116560(UnkObjDef *def, const Vec3f *pos, const Vec4f *quat, int model)
{
    UnkTemplate116560 tpl;
    func_001FEAB8(&tpl);
    UnkVec116560 rot;
    UnkVec116560 place;
    UnkMat116560 mat;
    do
    {
        place.x = pos->x;
        place.y = pos->y;
        place.z = pos->z;
    } while (0);
    do
    {
        rot.x = quat->x;
        rot.y = quat->y;
        rot.z = quat->z;
        rot.w = -quat->w;
    } while (0);
    const Vec3f *inertia;
    int flag;
    tpl.mStatic0C = (def->mFlags28 & 3) != 0;
    tpl.mMass18 = def->mMass2C;
    tpl.mVelDamp34 = def->mVelDamp38;
    const Vec3f *damp = &def->mRotDamp40;
    do
    {
        inertia = &def->mInertia4C;
        flag = (def->mFlags28 >> 2) & 1;
    } while (0);
    do
    {
        SetVec3(&tpl.mRotDamp40, damp->x, damp->y, damp->z);
    } while (0);
    SetVec3(&tpl.mInertia20, inertia->x, inertia->y, inertia->z);
    tpl.mInertiaFlag1C = flag;
    tpl.mMaterial14 = (void *)func_00116050(def->mFriction30, def->mRestitution34);
    UnkTemp116560 temp;
    UnkPhantomDef116560 phantom;
    UnkBall116560 ball;
    if (def->mFlags28 & 0x80)
    {
        const Vec3f *centre = &def->mMassCenter58;
        SetVec3(&temp.mCentre00, centre->x, centre->y, centre->z);
        MatSetIdentity2090B0__FPv(&mat);
        func_00209BC0__FPfPCv(&mat, &temp.mCentre00);
        tpl.mMassCenter54 = &mat;
    }
    UnkPhysObj116560 *obj;
    if (model == 0)
    {
        ball.mRadius00 = *(int *)&def->mRadius3C;
        obj = (UnkPhysObj116560 *)CreateBall1DC7A0__FP12UnkObj1DC7A0iiii(data_00259F30, &ball, &tpl, &rot, &place);
    }
    else
    {
        obj = (UnkPhysObj116560 *)func_001DC718__FPciiii(data_00259F30, func_00116150(model), &tpl, &rot, &place);
    }
    temp.mMasks00.mFriends00 = def->mFriends64;
    temp.mMasks00.mEnemies04 = def->mEnemies68;
    obj->mMasks88 = temp.mMasks00;
    obj->mA8 = 0;
    if (def->mFlags28 & 2)
    {
        func_001D6500__FP12UnkObj1D6500(&phantom);
        phantom.mManage00 = (def->mFlags28 >> 5) & 1;
        func_001F4560__FP12UnkObj1F4560i(obj, &phantom);
        PushBack1D6540__FP13UnkObjV1D6540i(obj->mCore1C, data_00259F34);
    }
    func_00116300((int)obj, (Vec3f *)pos, (int)quat, (char *)def);
    if (def->mFlags28 & 0x40)
        PhysicsClear1F34B0__FPvi(obj, 1);
    Destroy1FEB50((void **)&tpl, 2);
    return obj;
}
#endif

extern "C" {
char *GetText151D40__FUs(u16);
void DrawText19B758__FPv(void *);
}

struct UnkItem114F10
{
    char pad00[4];
    u16 mText04;
    char pad06[0xA];
};

struct UnkDialog114F10
{
    u16 mTitle00;
    char pad02[6];
    int mSelected08;
    int mCount0C;
    UnkItem114F10 *mItems10;
};

struct UnkText114F10
{
    int mAlign00;
    Vec3f mPos04;
    Vec3f mOffset10;
    Vec3f mScale1C;
    u32 mColor28;
    int mPad2C;
    char *mString30;
    int mPad34;
    f32 mHeight38;
};

// Draws a dialog: its title and, under it, its items, with the ones not selected darker.
void DrawDialog114F10(void *dialogVoid, void *textVoid, f32 x, f32 y)
{
    UnkDialog114F10 *dialog = (UnkDialog114F10 *)dialogVoid;
    UnkText114F10 *text = (UnkText114F10 *)textVoid;
    f32 step = -40.0f;
    text->mScale1C.Set(0.65f, 0.65f, 1.0f);
    do { text->mColor28 = 0x80808080; } while (0);
    do { text->mAlign00 &= ~0x22; } while (0);
    text->mPos04.Set(x, y, 0.0f);
    text->mString30 = GetText151D40__FUs(dialog->mTitle00);
    do { } while (0);
    UnkDialog114F10 *shown = dialog;
    DrawText19B758__FPv(text);
    y -= text->mHeight38;
    y += step;
    int i = 0;
    while (i < shown->mCount0C)
    {
        do {
            if (i == shown->mSelected08)
                text->mColor28 = 0x80808080;
            else
                text->mColor28 = 0x26262626;
        } while (0);
        text->mPos04.Set(x, y, 0.0f);
        do { text->mString30 = GetText151D40__FUs(shown->mItems10[i].mText04); } while (0);
        DrawText19B758__FPv(text);
        i++;
        y += step;
    }
}

extern "C" void ActionFree20A0E8__FPv(void *);

static inline void InitVec115D70(UnkVec116150 *vec)
{
    vec->mCap00 = 0;
    vec->mData04 = 0;
}

void InitOrFreeVectors115D70(int init, int priority)
{
    if (priority == 0xFFFF)
    {
        if (init != 0)
        {
            data_00259F20.mCount02 = 0;
            InitVec115D70(&data_00259F20);
            data_00259F28.mCount02 = 0;
            InitVec115D70(&data_00259F28);
        }
        else
        {
            ClearVec115908(&data_00259F28);
            ClearVec115908(&data_00259F20);
        }
    }
}

#ifdef NON_MATCHING
// 0x00114318: 2 instructions apart: the 1.2 is in $f1 in the game and in $f0 here.
extern "C" {
void PhysicsRelease1F3A70__FPv(int);
void Vec3NormalizeScaled1B5158__FP5Vec3fT0f(f32 *, f32 *, f32);
int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(int, f32 *, void *, int);
void func_001F4700__FP15UnkIVPObj1F48A0P5Vec3f(int, f32 *);
void func_001F48A0__Fi(int);
int rand();
}

struct UnkObj114318
{
    int mDef00;
    char mPad04[0x5C];
    int mIndex60;
    int mObjs64[10];
    int mKinds8C[10];
};

extern "C" void func_00114318(char *arg0, f32 fparg0)
{
    *(f32 *)(arg0 + 0x58) += fparg0;
    if (*(f32 *)(arg0 + 0x58) > 0.25f)
    {
        if (((UnkObj114318 *)arg0)->mObjs64[((UnkObj114318 *)arg0)->mIndex60])
            PhysicsRelease1F3A70__FPv(((UnkObj114318 *)arg0)->mObjs64[((UnkObj114318 *)arg0)->mIndex60]);
        Vec3f pos;
        pos.Set((f32)(rand() % 101 - 50) * 0.02f, 0.0f, (f32)(rand() % 101 - 50) * 0.02f);
        Vec3NormalizeScaled1B5158__FP5Vec3fT0f((f32 *)&pos, (f32 *)&pos, 3.0f);
        f32 quat[4];
        do {
            f32 up = 1.2f;
            pos.y = up;
        } while (0);
        do {
            quat[0] = 0.0f;
            quat[1] = 0.0f;
            quat[2] = 0.0f;
            quat[3] = 1.0f;
        } while (0);
        ((UnkObj114318 *)arg0)->mObjs64[((UnkObj114318 *)arg0)->mIndex60] = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(*(int *)arg0, (f32 *)&pos, quat, 0);
        func_001F48A0__Fi(((UnkObj114318 *)arg0)->mObjs64[((UnkObj114318 *)arg0)->mIndex60]);
        Vec3f to;
        f32 tx = (f32)(rand() % 101 - 50) * 0.004f;
        f32 ty = (f32)(rand() % 10001) * 0.00005f + 0.5f;
        f32 tz = (f32)(rand() % 101 - 50) * 0.004f;
        to.Set(tx, ty, tz);
        Vec3f dir;
        dir.Set(to.x - pos.x, to.y - pos.y, to.z - pos.z);
        Vec3NormalizeScaled1B5158__FP5Vec3fT0f((f32 *)&dir, (f32 *)&dir, 4.0f);
        f32 vel[3];
        vel[0] = dir.x;
        vel[1] = dir.y;
        vel[2] = dir.z;
        func_001F4700__FP15UnkIVPObj1F48A0P5Vec3f(((UnkObj114318 *)arg0)->mObjs64[((UnkObj114318 *)arg0)->mIndex60], vel);
        ((UnkObj114318 *)arg0)->mKinds8C[((UnkObj114318 *)arg0)->mIndex60] = rand() % 10;
        *(int *)(arg0 + 0x60) = (*(int *)(arg0 + 0x60) + 1) % 10;
        *(f32 *)(arg0 + 0x58) = 0.0f;
    }

}
#endif

void KeepObjectAwake1F48A0(int);

struct Pair1167D0
{
    int a[2];
};
struct FloatBox1167D0
{
    f32 f;
};

// Makes a ball in the physics world, at rest, with the masks it is given.
void *CreateRestingBall1167D0(void *world, void *material, UnkMasks116560 *masks, f32 radius, f32 mass, f32 inertia, f32 velDamp, f32 rotDamp, f32 x, f32 y, f32 z)
{
    UnkTemplate116560 tpl;
    func_001FEAB8(&tpl);
    UnkVec116560 rot;
    UnkVec116560 place;
    UnkBall116560 ball;
    tpl.mMaterial14 = material;
    tpl.mMass18 = mass;
    tpl.mInertiaFlag1C = 1;
    ball.mRadius00 = *(int *)&radius;
    SetVec3(&tpl.mInertia20, inertia, inertia, inertia);
    tpl.mVelDamp34 = velDamp;
    SetVec3(&tpl.mRotDamp40, rotDamp, rotDamp, rotDamp);
    tpl.mStatic0C = 0;
    VuSetZero(&rot);
    place.x = x;
    place.y = y;
    place.z = z;
    UnkPhysObj116560 *obj = (UnkPhysObj116560 *)CreateBall1DC7A0__FP12UnkObj1DC7A0iiii(world, &ball, &tpl, &rot, &place);
    obj->mA8 = 0;
    PhysicsClear1F34B0__FPvi(obj, 1);
    KeepObjectAwake1F48A0((int)obj);
    *(Pair1167D0 *)&obj->mMasks88 = *(Pair1167D0 *)masks;
    Destroy1FEB50((void **)&tpl, 2);
    return obj;
}
