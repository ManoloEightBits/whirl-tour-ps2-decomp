#include "common/ftoi.h"
#include "common/types.h"
#include "common/libc.h"
#include "game/GL.h"
#include "game/Parser.h"

// Functions of 0x00168000..0x0016BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj168338;
void func_00168338(UnkObj168338 *); // 0x00168338

void func_00168318()
{
    ((void (*)())func_00168338)();
}

// UnkObj168A20 (0x00168A20..0x00168A40): no RTTI; its layout is the fields these methods use.
struct UnkObj168A20
{
    f32 mField0;                   // 0x0: how long it lasts
    f32 mField4;                   // 0x4: its age
    char field_0x8[0x4];
    int mFieldC;                   // 0xC
    f32 mField10;                  // 0x10
    char field_0x14[0x8];
    f32 *mField1C;                 // 0x1C
    f32 *mField20;                 // 0x20
    u8 *mField24;                  // 0x24
    f32 *mField28;                 // 0x28

    void AddTime168A20(f32 fparg0); // 0x00168A20
    void DrawQuadArray168A40();           // 0x00168A40
    void FadeQuadArrayColors168B38();           // 0x00168B38
};

void UnkObj168A20::AddTime168A20(f32 fparg0)
{
    mField4 = (f32) (mField4 + fparg0);
    mField10 = (f32) (mField10 + fparg0);
}

void UnkObj168A20::DrawQuadArray168A40()
{
    if (mFieldC >= 2)
    {
        FadeQuadArrayColors168B38();
        glEnable(GL_BLEND);
        glEnable(GL_TEXTURE_2D);
        glBindTexture(GL_TEXTURE_2D, 0xCDEE3B39);
        glDepthMask(0);
        glVertexPointer(3, GL_FLOAT, 0, mField20);
        glColorPointer(4, GL_UNSIGNED_BYTE, 0, mField24);
        glTexCoordPointer(2, GL_FLOAT, 0, mField28);
        glEnableClientState(GL_VERTEX_ARRAY);
        glEnableClientState(GL_COLOR_ARRAY);
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, mFieldC * 2);
        glDisableClientState(GL_VERTEX_ARRAY);
        glDisableClientState(GL_TEXTURE_COORD_ARRAY);
        glDisableClientState(GL_COLOR_ARRAY);
        glDepthMask(1);
        glDisable(GL_TEXTURE_2D);
        glDisable(GL_BLEND);
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int ArrayCreate1BB0E0(int); // 0x001BB0E0

int *CreateArray168BE0(int *arg0)
{
    *arg0 = ArrayCreate1BB0E0(4);
    return arg0;
}

void ArrayPushBack1BB250(int, int *); // 0x001BB250
extern int * data_002624B0;

void AddQuadArray168DF0(int arg0)
{
    int sp0;

    sp0 = arg0;
    ArrayPushBack1BB250(*data_002624B0, &sp0);
}

void *MemAllocAligned1BD558(int, int); // 0x001BD558

struct UnkObj168900
{
    f32 mField00;  // 0x00
    int mField04;  // 0x04
    int mField08;  // 0x08
    int mField0C;  // 0x0C
    int mField10;  // 0x10
    f32 mField14;  // 0x14
    int mField18;  // 0x18
    void *mField1C; // 0x1C
    void *mField20; // 0x20
    void *mField24; // 0x24
    void *mField28; // 0x28
};

UnkObj168900 *InitQuadArray168900(UnkObj168900 *arg0, int arg1, f32 fparg0)
{
    arg0->mField08 = arg1;
    int sz = arg1 * 8;
    arg0->mField18 = arg1;
    arg0->mField04 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField00 = fparg0;
    arg0->mField14 = 0.1f;
    arg0->mField20 = MemAllocAligned1BD558(arg1 * 0x18, 4);
    arg0->mField24 = MemAllocAligned1BD558(sz, 4);
    arg0->mField28 = MemAllocAligned1BD558(arg1 * 0x10, 4);
    arg0->mField1C = MemAllocAligned1BD558(sz, 4);
    memset(arg0->mField24, 0, sz);
    AddQuadArray168DF0((int)arg0);
    return arg0;
}

struct UnkObj1689C0
{
    char pad00[0x1C];
    void *mField1C; // 0x1C
    void *mField20; // 0x20
    void *mField24; // 0x24
    void *mField28; // 0x28
};

void MemFree1BD978(void *);    // 0x001BD978
void __builtin_delete(void *); // 0x00100C08

void DestroyQuadArray1689C0(UnkObj1689C0 *arg0, int arg1)
{
    MemFree1BD978(arg0->mField20);
    MemFree1BD978(arg0->mField24);
    MemFree1BD978(arg0->mField28);
    MemFree1BD978(arg0->mField1C);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void *__builtin_new(unsigned int);

void CreateQuadArrayList168CD8()
{
    if (data_002624B0 == 0)
    {
        int *p = (int *)__builtin_new(4);
        int arr = ArrayCreate1BB0E0(4);
        do { data_002624B0 = p; } while (0);
        *p = arr;
    }
}

struct UnkObj1683F8
{
    s8 mNumberOfLightnings00; // 0x00 ("numberoflightnings")
    s8 mType01;               // 0x01 ("type": 1=point, 2=sphere, 3=cylinder, 4=disc)
    s8 mAlignment02;          // 0x02 ("aligment": 1=radial, 2=tangential)
    s8 mPad03;                // 0x03
    f32 mFireRate04;          // 0x04 ("firerate")
    f32 mRadius08;            // 0x08 ("radius")
    int mLightningDesc0C;     // 0x0C ("lightningdesc")
};

void SetLightningEmitterDefaults1683F8(UnkObj1683F8 *arg0)
{
    arg0->mNumberOfLightnings00 = 5;
    arg0->mType01 = 4;
    arg0->mAlignment02 = 1;
    arg0->mFireRate04 = 10.0f;
    arg0->mRadius08 = 0.0f;
    arg0->mLightningDesc0C = 0;
}

struct UnkObj166368;
void func_00166418(UnkObj166368 *); // 0x00166418

struct UnkObj168338
{
    u8 mFlags00;              // 0x00
    u8 mCount01;              // 0x01
    char pad02[0x4E];
    UnkObj166368 **mArr50;    // 0x50
};

void func_00168338(UnkObj168338 *arg0)
{
    if (arg0->mFlags00 & 2)
    {
        for (u8 i = 0; i < arg0->mCount01 && arg0->mArr50[i] != 0; i++)
        {
            func_00166418(arg0->mArr50[i]);
        }
    }
}

extern "C" int ReadInt1C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *); // 0x001C2D90
extern "C" int ReadFloat1C3270__9UnkParserPCcPf(UnkParser *, const char *, f32 *); // 0x001C3270
int HashStringCRC32(const char *); // 0x001B1CD0
extern const char data_002A3D20[]; // "name"
extern const char data_002A3D28[]; // "type"
extern const char data_002A3D30[]; // "disc"
extern const char data_002A3D38[]; // "point"
extern const char data_002A3D40[]; // "sphere"
extern const char data_002A3D50[]; // "cylinder"
extern const char data_002A3D58[]; // "aligment"
extern const char data_002A3D68[]; // "radial"
extern const char data_002A3D70[]; // "tangential"
extern const char data_002A3D80[]; // "lightningdesc"
extern const char data_002A3D90[]; // "numberoflightnings"
extern const char data_002A3DA8[]; // "firerate"
extern const char data_002A3DB8[]; // "radius"

void ParseLightningEmitter167FB8(UnkParser *arg0, UnkObj1683F8 *arg1, char *arg2)
{
    char sp0[0x20];
    char sp20[0x20];
    char sp40[0x20];
    u8 sp60;
    f32 sp64;
    f32 sp68;

    arg0->ReadString1C2C78(data_002A3D20, arg2);
    SetLightningEmitterDefaults1683F8(arg1);
    if (arg0->ReadString1C2C78(data_002A3D28, sp0) != 0)
    {
        if (strcmp(data_002A3D30, sp0) == 0)
            arg1->mType01 = 4;
        else if (strcmp(data_002A3D38, sp0) == 0)
            arg1->mType01 = 1;
        else if (strcmp(data_002A3D40, sp0) == 0)
            arg1->mType01 = 2;
        else if (strcmp(data_002A3D50, sp0) == 0)
            arg1->mType01 = 3;
    }
    if (arg0->ReadString1C2C78(data_002A3D58, sp20) != 0)
    {
        if (strcmp(data_002A3D68, sp20) == 0)
            arg1->mAlignment02 = 1;
        else if (strcmp(data_002A3D70, sp20) == 0)
            arg1->mAlignment02 = 2;
    }
    if (arg0->ReadString1C2C78(data_002A3D80, sp40) != 0)
        arg1->mLightningDesc0C = HashStringCRC32(sp40);
    if (ReadInt1C2D90__9UnkParserPCcPUc(arg0, data_002A3D90, &sp60) != 0)
        arg1->mNumberOfLightnings00 = sp60;
    if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A3DA8, &sp64) != 0)
        arg1->mFireRate04 = sp64;
    if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A3DB8, &sp68) != 0)
        arg1->mRadius08 = sp68;
}

class AI_Vehicle
{
public:
    void *func_0012CCB0(void *);
};

struct UnkObj1683C8
{
    char pad00[0x0C];
    void *mField0C; // 0x0C
};

void ResolveField0C1683C8(AI_Vehicle *arg0, UnkObj1683C8 *arg1)
{
    arg1->mField0C = arg0->func_0012CCB0(arg1->mField0C);
}

struct UnkObj1675D8;
void DestroyBuffers1675D8(UnkObj1675D8 *, int);

void DestroyItemArray168270(char *arg0, int arg1)
{
    u8 i;
    for (i = 0; i < *(u8 *)(arg0 + 1); i++)
    {
        UnkObj1675D8 *item = (*(UnkObj1675D8 ***)(arg0 + 0x50))[i];
        if (item != 0)
        {
            DestroyBuffers1675D8(item, 3);
            (*(UnkObj1675D8 ***)(arg0 + 0x50))[i] = 0;
        }
    }
    MemFree1BD978(*(void **)(arg0 + 0x50));
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void *func_001BD558(int, int); // 0x001BD558
void MemFree1BD978(void *); // 0x001BD978

struct Vec3f_168428
{
    f32 x, y, z;
};

struct UnkEntry168428
{
    f32 mA[3];
    f32 mB[3];
};

struct UnkUV168428
{
    f32 u, v;
};

struct UnkCol168428
{
    f32 r, g, b, a;
};

struct UnkObj168428
{
    char pad00[0x04];
    int mField04;         // 0x04
    int mCap08;           // 0x08
    int mCount0C;         // 0x0C
    f32 mField10;         // 0x10
    f32 mField14;         // 0x14
    int mGrow18;          // 0x18
    UnkUV168428 *mPtr1C;  // 0x1C
    UnkEntry168428 *mPtr20; // 0x20
    void *mPtr24;         // 0x24
    UnkCol168428 *mPtr28; // 0x28
};

static inline int Grow168428(UnkObj168428 *arg0)
{
    void *old20 = arg0->mPtr20;
    arg0->mCap08 += arg0->mGrow18;
    void *old24 = arg0->mPtr24;
    void *old28 = arg0->mPtr28;
    void *old1C = arg0->mPtr1C;
    arg0->mPtr20 = (UnkEntry168428 *)func_001BD558(arg0->mCap08 * 0x18, 4);
    arg0->mPtr24 = func_001BD558(arg0->mCap08 * 8, 4);
    arg0->mPtr28 = (UnkCol168428 *)func_001BD558(arg0->mCap08 * 0x10, 4);
    arg0->mPtr1C = (UnkUV168428 *)func_001BD558(arg0->mCap08 * 8, 4);
    memset(arg0->mPtr24, 0, arg0->mCap08 * 8);
    memcpy(arg0->mPtr20, old20, arg0->mCount0C * 0x18);
    memcpy(arg0->mPtr24, old24, arg0->mCount0C * 8);
    memcpy(arg0->mPtr28, old28, arg0->mCount0C * 0x10);
    memcpy(arg0->mPtr1C, old1C, arg0->mCount0C * 8);
    MemFree1BD978(old20);
    MemFree1BD978(old24);
    MemFree1BD978(old28);
    MemFree1BD978(old1C);
    return arg0->mCount0C < arg0->mCap08;
}

#ifdef NON_MATCHING
// 0x00168428: still differs from the game.
// 2026-12-23: the body was rewritten; 24 of 159 words differ (counts above are older).
void func_00168428(UnkObj168428 *arg0, const Vec3f_168428 *arg1, const Vec3f_168428 *arg2, f32 fp0, f32 fp1)
{
    UnkUV168428 *uv;
    arg0->mField04 = 0;
    if (!(arg0->mCount0C >= 0xC9))
    {
        if (arg0->mCap08 > arg0->mCount0C || Grow168428(arg0))
        {
            if (arg0->mField10 >= arg0->mField14)
            {
                arg0->mField10 -= arg0->mField14;
            }
            else if (1 < arg0->mCount0C)
            {
                arg0->mCount0C--;
            }
            UnkEntry168428 *e = &arg0->mPtr20[arg0->mCount0C];
            e->mA[0] = arg1->x;
            __typeof__(arg1->y) tmp1 = arg1->y;
            e->mA[1] = tmp1;
            e->mA[2] = arg1->z;
            e->mB[0] = arg2->x;
            e->mB[1] = arg2->y;
            e->mB[2] = arg2->z;
            uv = &arg0->mPtr1C[arg0->mCount0C];
            uv->u = fp0;
            uv->v = fp1;
            UnkCol168428 *c;
            do {
                c = &arg0->mPtr28[arg0->mCount0C];
            } while (0);
            do { c->r = (f32)arg0->mCount0C; } while (0);
            c->g = 0.0f;
            {
                s32 gone = 0;
                if (gone < 1)
                {
again_28:
                    gone++;
                    c->a = (f32)arg0->mCount0C;
                    c->b = 1.0f;
                    if (1 > gone)
                        goto again_28;
                }
            }
            arg0->mCount0C++;
        }
    }
}
#endif

extern "C" int GetCount__14UnkArray1BB0D0(int); // 0x001BB0D0
extern "C" void **ArrayGetElement1BB098__FPvi(int, int); // 0x001BB098

void DrawQuadArray168E60(int *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*arg0); i++)
    {
        char *elem = (char *)*ArrayGetElement1BB098__FPvi(*arg0, i);
        if (*(int *)(elem + 0xC) >= 2)
        {
            ((UnkObj168A20 *)elem)->FadeQuadArrayColors168B38();
            glEnable(0xBE2);
            glEnable(0xDE1);
            glBindTexture(0xDE1, 0xCDEE3B39);
            glDepthMask(0);
            glVertexPointer(3, 0x1406, 0, *(const void **)(elem + 0x20));
            glColorPointer(4, 0x1401, 0, *(const void **)(elem + 0x24));
            glTexCoordPointer(2, 0x1406, 0, *(const void **)(elem + 0x28));
            glEnableClientState(0x8074);
            glEnableClientState(0x8076);
            glEnableClientState(0x8078);
            glDrawArrays(5, 0, *(int *)(elem + 0xC) * 2);
            glDisableClientState(0x8074);
            glDisableClientState(0x8078);
            glDisableClientState(0x8076);
            glDepthMask(1);
            glDisable(0xDE1);
            glDisable(0xBE2);
        }
    }
}

extern "C" void *MemAlloc1BD958__Fi(int); // 0x001BD958
extern "C" void *InitBuffersFromDef165E78__FP12UnkObj165E78P12UnkSub165E78(void *, void *); // 0x00165E78
extern "C" void Mat4x4Identity1B38D0__FPv(void *); // 0x001B38D0

void *func_00168170(void *arg0, int arg1)
{
    *((s8 *)arg0 + 0) = 0;
    *((s8 *)arg0 + 2) = 0;
    *(s32 *)((char *)arg0 + 8) = 0;
    void *temp_v0 = *(void **)((char *)arg1 + 0xC);
    *(f32 *)((char *)arg0 + 4) = *(f32 *)((char *)temp_v0 + 0x10) * (f32)*((u8 *)temp_v0 + 0x32);
    Mat4x4Identity1B38D0__FPv((char *)arg0 + 0x10);
    *(int *)((char *)arg0 + 0xC) = arg1;
    *((u8 *)arg0 + 1) = *(u8 *)arg1;
    s32 sz = (*((u8 *)arg0 + 1) & 0xFF) * 4;
    void *mem = MemAlloc1BD958__Fi(sz);
    *(void **)((char *)arg0 + 0x50) = mem;
    memset(mem, 0, sz);
    if (*(s32 *)(*(char **)((char *)arg0 + 0xC) + 0xC) == 0)
    {
        *((u8 *)arg0 + 1) = 0;
    }
    for (u8 i = 0; i < *((u8 *)arg0 + 1); i++)
    {
        u32 off = (u32)i * 4;
        void **slot = (void **)(off + *(u32 *)((char *)arg0 + 0x50));
        *slot = ((void *(*)(void *, void *, int))InitBuffersFromDef165E78__FP12UnkObj165E78P12UnkSub165E78)(
            __builtin_new(0x5C),
            *(void **)(*(char **)((char *)arg0 + 0xC) + 0xC),
            0);
    }
    return arg0;
}

extern int *data_002624B0;
extern "C" void Destroy__14DynArray1BB0D0(int);

void DestroyQuadArrays168C10(int *arg0, int arg1)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*data_002624B0); i++)
    {
        UnkObj1689C0 *elem = *(UnkObj1689C0 **)ArrayGetElement1BB098__FPvi(*data_002624B0, i);
        if (elem != 0)
        {
            MemFree1BD978(elem->mField20);
            MemFree1BD978(elem->mField24);
            MemFree1BD978(elem->mField28);
            MemFree1BD978(elem->mField1C);
            __builtin_delete(elem);
        }
    }
    Destroy__14DynArray1BB0D0(*arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void ArrayRemoveAtSwapLast1BB348(int, int);

void UpdateQuadArrays1687C8(f32 dt)
{
    int i;
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*data_002624B0); i++)
    {
        char *e = (char *)*ArrayGetElement1BB098__FPvi(*data_002624B0, i);
        *(f32 *)(e + 4) += dt;
        *(f32 *)(e + 0x10) += dt;
    }
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*data_002624B0); i++)
    {
        UnkObj1689C0 *e = *(UnkObj1689C0 **)ArrayGetElement1BB098__FPvi(*data_002624B0, i);
        int expired = (*(f32 *)((char *)e + 4) > *(f32 *)((char *)e + 0));
        if (expired)
        {
            ArrayRemoveAtSwapLast1BB348(*data_002624B0, i);
            if (e != 0)
            {
                MemFree1BD978(e->mField20);
                MemFree1BD978(e->mField24);
                MemFree1BD978(e->mField28);
                MemFree1BD978(e->mField1C);
                __builtin_delete(e);
            }
            break;
        }
    }
}

extern "C" {
void AddToDrawList150FD0__FiPvN21(int, void *, void *, void *);
void __builtin_delete(void *);
void Destroy__14UnkArray1BB0D0(int);
void Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);
}
void func_00168428(UnkObj168428 *, const Vec3f_168428 *, const Vec3f_168428 *, f32, f32);

void DrawListAddQuadArray168E20()
{
    Vec3f sp0;
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    AddToDrawList150FD0__FiPvN21(8, (void *)DrawQuadArray168E60, data_002624B0, &sp0);
}

void FreeQuadArrayList168D28()
{
    int *p = data_002624B0;
    if (p != 0)
    {
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*data_002624B0); i++)
        {
            char *e = *(char **)ArrayGetElement1BB098__FPvi(*data_002624B0, i);
            if (e != 0)
            {
                MemFree1BD978(*(void **)(e + 0x20));
                MemFree1BD978(*(void **)(e + 0x24));
                MemFree1BD978(*(void **)(e + 0x28));
                MemFree1BD978(*(void **)(e + 0x1C));
                __builtin_delete(e);
            }
        }
        Destroy__14UnkArray1BB0D0(*p);
        __builtin_delete(p);
    }
    data_002624B0 = 0;
}

// Writes the alpha of the two vertices of each step of a trail, faded by its age.
void UnkObj168A20::FadeQuadArrayColors168B38()
{
    u8 *color = mField24;
    f32 *fade = mField1C;
    f32 left = 1.0f - mField4 / mField0 >? 0.0f;
    for (int i = 0; i < mFieldC; i++)
    {
        color[3] = FloatToInt(fade[0] * left * 255.0f);
        color[7] = FloatToInt(fade[1] * left * 255.0f);
        fade += 2;
        color += 8;
    }
}

extern "C" void Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);

#ifdef NON_MATCHING
// Adds to the trail a pair of points at 0.08 on each side of a position, across the two directions.
// 6 lines: order of z and x of the cross product. Tried: every order, swapped operands, inline cross.
void AddTrailPoints1686B0(UnkObj168900 *arg0, const Vec3f *at, const Vec3f *a, const Vec3f *b, f32 width)
{
    Vec3f side;
    Vec3f left;
    Vec3f right;
    side.Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
    Vec3Normalize1B50D8__FP5Vec3f(&side);
    left.Set(at->x + side.x * -0.08f, at->y + side.y * -0.08f, at->z + side.z * -0.08f);
    right.Set(at->x + side.x * 0.08f, at->y + side.y * 0.08f, at->z + side.z * 0.08f);
    func_00168428((UnkObj168428 *)arg0, (Vec3f_168428 *)&left, (Vec3f_168428 *)&right, width, width);
}
#endif
