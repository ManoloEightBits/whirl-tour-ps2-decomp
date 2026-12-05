#include "common/types.h"

// Functions of 0x0015C000..0x0015FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0015F318();       // 0x0015F318
void func_0015F3C8(void *); // 0x0015F3C8
void func_0015F458();       // 0x0015F458

void func_0015E958()
{
}

void func_0015E960()
{
}

void func_0015F2F8()
{
    func_0015F318();
}

void func_0015F3A8(void *arg0)
{
    func_0015F3C8(arg0);
}

void func_0015F438()
{
    func_0015F458();
}

int Return0_15F578()
{
    return 0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

extern "C" void glPushMatrix();               // 0x001A3738
extern "C" void glPopMatrix();                // 0x001A3808
extern "C" void glMultMatrixf(const f32 *);   // 0x001A3AB0
f32 func_00151758(f32 *);                     // 0x00151758
void func_00151760();                         // 0x00151760
void SetDiffuseLights151768();                         // 0x00151768
void func_001517C0(f32);                      // 0x001517C0
void DrawAnimModel119560(void *, int, int);        // 0x00119560

struct UnkObj15F3C8
{
    char pad00[0x18];
    u8 mField18;      // 0x18
    char pad19[0x97];
    f32 mMatB0[16];   // 0xB0
    f32 mMatF0[16];   // 0xF0
    char pad130[0x2C];
    void *mField15C;  // 0x15C
    char pad160[0xB0];
    f32 *mPtr210;     // 0x210
};

void func_0015F3C8(void *arg0)
{
    UnkObj15F3C8 *obj = (UnkObj15F3C8 *)arg0;
    glPushMatrix();
    glMultMatrixf(obj->mMatB0);
    glMultMatrixf(obj->mMatF0);
    func_00151760();
    func_001517C0(func_00151758(obj->mPtr210));
    DrawAnimModel119560(obj->mField15C, obj->mField18, 1);
    SetDiffuseLights151768();
    glPopMatrix();
}

int func_0012E848(int);            // 0x0012E848
int func_001263D0(int);            // 0x001263D0
void ArrayPushBack1BB250(int, int *);    // 0x001BB250

struct UnkObj15F580
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

int func_0015F580(UnkObj15F580 *arg0, int unused1, int unused2, int arg3)
{
    if (arg0->mField04 == 3 && func_0012E848(arg0->mField08) == 0xA)
    {
        int sp0 = func_001263D0(arg0->mField00);
        if (sp0 != 0)
            ArrayPushBack1BB250(arg3, &sp0);
    }
    return 1;
}

extern "C" int rand();
struct AnimPlayer1B8
{
    u8 *GetField44();   // 0x001B8778
};
extern "C" int Action1B6958__13AnimPlayer1B8i(AnimPlayer1B8 *); // 0x001B8748

struct AnimModel
{
    AnimPlayer1B8 *GetField50(); // 0x0011A270
};

void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *); // 0x001B3EC8
void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);                  // 0x001B3900

struct UnkSub15F200
{
    char pad00[0x1FC];
    u8 mCount1FC; // 0x1FC
};

struct UnkObj15F200
{
    char pad00[0xB0];
    Mat4x4f mMatB0;        // 0xB0
    char padF0[0x6C];
    AnimModel *mActor15C; // 0x15C
    char pad160[0x78];
    UnkSub15F200 *mSub1D8; // 0x1D8
    char pad1DC[0x2C];
    u8 **mArr208;          // 0x208
};

void func_0015F200(UnkObj15F200 *arg0)
{
    Mat4x4f sp0;
    int n = Action1B6958__13AnimPlayer1B8i(arg0->mActor15C->GetField50());
    u8 *mats = arg0->mActor15C->GetField50()->GetField44();
    Mat4x4Mul1B3EC8(&sp0, (const Mat4x4f *)(mats + ((rand() % n) << 6)), &arg0->mMatB0);
    for (u32 i = 0; i < arg0->mSub1D8->mCount1FC && arg0->mArr208[i] != 0; i = (i + 1) & 0xFF)
    {
        Mat4x4Copy1B3900((Mat4x4f *)(arg0->mArr208[i] + 0x30), &sp0);
    }
}

void func_00198BE8(void *);
void Method198C78__12UnkObj198C78(void *) __asm__("Method198C78__12UnkObj198C78");
void func_00119560(void *, u8, int);

void func_0015F458_impl(void *arg0) __asm__("func_0015F458__Fv");
void func_0015F458_impl(void *arg0)
{
    func_00198BE8(*(void **)((char *)arg0 + 0x20C));
    if (!(*(u32 *)((char *)arg0 + 0x20) & 1))
    {
        glPushMatrix();
        glMultMatrixf((f32 *)((char *)arg0 + 0xB0));
        glMultMatrixf((f32 *)((char *)arg0 + 0xF0));
        func_00119560(*(void **)((char *)arg0 + 0x15C), *(u8 *)((char *)arg0 + 0x18), 0);
        glPopMatrix();
    }
    Method198C78__12UnkObj198C78(*(void **)((char *)arg0 + 0x20C));
}

#include "game/AI_Vehicle.h"

struct UnkObj15F5F0
{
    char pad_00[0x1FC];
    u8 mCount1FC;
    char pad_1FD[3];
    void *mArr200[1];
};

void func_0015F5F0(AI_Vehicle *arg0, UnkObj15F5F0 *arg1)
{
    int i;
    for (i = 0; i < (int)arg1->mCount1FC; i++)
    {
        arg1->mArr200[i] = arg0->func_0012CCB0(arg1->mArr200[i]);
    }
}

extern "C" {
void *func_001BD558__Fii(int, int);
void *FindPickupDef__FPCc(const char *);
void func_0014FB08__FP6EnvObjP9UnkObjDefi(void *, void *, int);
f32 Sin1B1910__Ff(f32);
f32 Cos1B19E8__Ff(f32);
int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(void *, int, void *, int);
void *__builtin_new(unsigned int);
void func_001F3620__FP22IVP_Real_Object_Fieldsi(int, void *, int);
void func_001B3BE8__FPvii(void *, void *, int);
int func_0016FC78__FP12UnkObj16FC78(void *);
void func_00161900(void *, int);
void *__6MBCtrlP10UnkCtrlObj(void *, int);
}
extern char data_002A3970[];

#ifdef NON_MATCHING
// 0x0015F6F0: still differs from the game.
char *func_0015F6F0(int arg0, int *arg1, f32 arg2)
{
    char *obj = (char *)func_001BD558__Fii(0x110, 4);
    if (obj != 0)
    {
        void *def = FindPickupDef__FPCc("objboss");
        func_0014FB08__FP6EnvObjP9UnkObjDefi(obj, def, 0);
        f32 half = arg2 * 0.5f;
        Vec4f q;
        f32 s = Sin1B1910__Ff(half);
        q.x = 0.0f;
        q.y = s;
        q.z = 0.0f;
        q.w = Cos1B19E8__Ff(half);
        int ivp = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, arg0, &q, 0);
        *(int *)(obj + 0xF8) = ivp;
        int *mbcl = (int *)__builtin_new(0x1C);
        int ivp2 = *(int *)(obj + 0xF8);
        mbcl[1] = (int)data_002A3970;
        mbcl[2] = ivp2;
        mbcl[0] = 3;
        mbcl[6] = 0;
        *(int **)(obj + 0xFC) = mbcl;
        func_001F3620__FP22IVP_Real_Object_Fieldsi(*(int *)(obj + 0xF8), mbcl, ivp2);
        func_001B3BE8__FPvii(obj + 0x50, &q, arg0);
        *(int **)(obj + 0x18) = arg1;
        int s2 = func_0016FC78__FP12UnkObj16FC78(__builtin_new(0x3C));
        *(int *)(obj + 0x1C) = 0;
        *(int *)(obj + 0xF4) = s2;
        func_00161900(obj, 0x20);
        *(int *)(obj + 0x28) = 0;
        *(f32 *)(obj + 0xF0) = 1.0f;
        *(f32 *)(obj + 0x2C) = *(f32 *)&arg1[1];
        *(u8 *)(obj + 0x26) = 0;
        char *p = obj + 0x21;
        for (u32 i = 0; i < 5U; i++)
        {
            p[i] = 0;
        }
        *(u8 *)(obj + 0x20) = 0;
        *(int *)(obj + 0x4C) = 0;
        *(int *)(obj + 0x3C) = 0;
        *(int *)(obj + 0x40) = 0;
        *(int *)(obj + 0x48) = 0;
        *(int *)(obj + 0x44) = 0;
        Vec3f *v = (Vec3f *)(obj + 0xB4);
        int cnt = 2;
        do
        {
            v->x = 0.0f;
            v->y = 0.0f;
            v->z = 0.0f;
            cnt--;
            v++;
        } while (cnt >= 0);
        *(void **)(obj + 0x100) = __6MBCtrlP10UnkCtrlObj(__builtin_new(0x28), *(int *)(obj + 0xF8));
    }
    return obj;
}
#endif
