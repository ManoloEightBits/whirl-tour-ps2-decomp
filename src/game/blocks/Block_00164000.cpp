#include "common/types.h"
#include "common/ftoi.h"
#include "common/libc.h"
#include "game/FEScreen.h"
#include "game/GL.h"
#include "game/Parser.h"

// Functions of 0x00164000..0x00167FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DrawHeightField164B40(); // 0x00164B40
struct UnkObj164CC8;
void func_00164CC8(UnkObj164CC8 *); // 0x00164CC8
void func_00165430(); // 0x00165430

int GetPtrB0_164F88(int arg0)
{
    return arg0 + 0xB0;
}

void func_001650C0()
{
    ((void (*)())func_00164CC8)();
}

void Action164B40_1650E0()
{
    DrawHeightField164B40();
}

void Action165430_165E58()
{
    func_00165430();
}

void Nop167638()
{
}

struct UnkVec166368
{
    f32 x;
    f32 y;
    f32 z;
};

struct UnkArg166368
{
    UnkVec166368 mV00;
    f32 mPad0C;
    UnkVec166368 mV10;
    f32 mPad1C;
    UnkVec166368 mV20;
    f32 mPad2C;
    UnkVec166368 mV30;
};

struct UnkSub166368
{
    unsigned int mTexId00; // 0x00
    char pad04[0x24];
    f32 mField28; // 0x28
};

struct UnkObj166368
{
    u16 mFlags00;       // 0x00
    char pad02[0x02];
    u16 mField04;       // 0x04
    char pad06[0x02];
    u8 mField08;        // 0x08
    char pad09[0x01];
    u8 mField0A;        // 0x0A
    char pad0B[0x01];
    const void *mVerts0C; // 0x0C
    const void *mTex10;   // 0x10
    const void *mColor14; // 0x14
    f32 mField18;       // 0x18
    int mField1C;       // 0x1C
    int mField20;       // 0x20
    char pad24[0x04];
    UnkVec166368 mV28;  // 0x28
    UnkVec166368 mV34;  // 0x34
    UnkVec166368 mV40;  // 0x40
    UnkVec166368 mV4C;  // 0x4C
    UnkSub166368 *mSub58; // 0x58
};

inline void CopyVec166368(UnkVec166368 *dst, UnkVec166368 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_00166368(UnkObj166368 *arg0, UnkArg166368 *arg1)
{
    CopyVec166368(&arg0->mV34, &arg1->mV30);
    CopyVec166368(&arg0->mV28, &arg1->mV20);
    CopyVec166368(&arg0->mV40, &arg1->mV00);
    CopyVec166368(&arg0->mV4C, &arg1->mV10);
    arg0->mField08 = 0;
    arg0->mField0A = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField04 = 0;
    arg0->mField18 = arg0->mSub58->mField28;
    arg0->mFlags00 |= 0x80;
}

struct UnkObj1675D8
{
    char pad00[0x0C];
    void *mField0C; // 0x0C
    void *mField10; // 0x10
    void *mField14; // 0x14
    char pad18[0x0C];
    void *mField24; // 0x24
};

void MemFree1BD978(void *); // 0x001BD978
void __builtin_delete(void *); // 0x00100C08

void DestroyBuffers1675D8(UnkObj1675D8 *arg0, int arg1)
{
    MemFree1BD978(arg0->mField0C);
    MemFree1BD978(arg0->mField10);
    MemFree1BD978(arg0->mField14);
    MemFree1BD978(arg0->mField24);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj165D28
{
    char pad00[0x18];
    void *mField18; // 0x18
};

void Destroy165D28(UnkObj165D28 *arg0, int arg1)
{
    __builtin_delete(arg0->mField18);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void PhysicsRelease1F3A70(void *); // 0x001F3A70

struct UnkObj164E68
{
    char pad00[0xC0];
    FESub08 *mSubC0;   // 0xC0
    char padC4[0x28];
    void *mFieldEC;    // 0xEC
    void *mFieldF0;    // 0xF0
    void *mFieldF4;    // 0xF4
    void *mFieldF8;    // 0xF8
    char padFC[0x04];
    void *mField100;   // 0x100
    char pad104[0x04];
    void *mField108;   // 0x108
    char pad10C[0x04];
    void *mField110;   // 0x110
    void *mField114;   // 0x114
    void *mField118;   // 0x118
};

void DestroyHeightField164E68(UnkObj164E68 *arg0, int arg1)
{
    if (arg0->mSubC0 != 0)
        delete arg0->mSubC0;
    MemFree1BD978(arg0->mFieldEC);
    MemFree1BD978(arg0->mFieldF0);
    MemFree1BD978(arg0->mFieldF4);
    MemFree1BD978(arg0->mFieldF8);
    MemFree1BD978(arg0->mField108);
    MemFree1BD978(arg0->mField110);
    MemFree1BD978(arg0->mField114);
    MemFree1BD978(arg0->mField118);
    PhysicsRelease1F3A70(arg0->mField100);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_00166418(UnkObj166368 *arg0)
{
    int sp0;
    if (arg0->mFlags00 & 0x80)
    {
        glGetIntegerv(GL_FOG, &sp0);
        if (sp0 != 0)
            glDisable(GL_FOG);
        glEnable(GL_BLEND);
        glDepthMask(0);
        glDisable(GL_CULL_FACE);
        glEnable(GL_TEXTURE_2D);
        glBindTexture(GL_TEXTURE_2D, arg0->mSub58->mTexId00);
        glBlendFunc(1, 1);
        glEnableClientState(GL_VERTEX_ARRAY);
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glEnableClientState(GL_COLOR_ARRAY);
        glVertexPointer(3, GL_FLOAT, 0, arg0->mVerts0C);
        glTexCoordPointer(2, GL_FLOAT, 0, arg0->mTex10);
        glColorPointer(4, GL_UNSIGNED_BYTE, 0, arg0->mColor14);
        int start = arg0->mField04;
        int total = arg0->mField08 * 2;
        int n = total - start;
        int rem = total - n;
        glDrawArrays(GL_TRIANGLE_STRIP, start + 4, n);
        if (rem > 0)
            glDrawArrays(GL_TRIANGLE_STRIP, 0, rem + 4);
        glDisableClientState(GL_VERTEX_ARRAY);
        glDisableClientState(GL_TEXTURE_COORD_ARRAY);
        glDisableClientState(GL_COLOR_ARRAY);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glDisable(GL_TEXTURE_2D);
        glEnable(GL_CULL_FACE);
        glDepthMask(1);
        glDisable(GL_BLEND);
        if (sp0 != 0)
            glEnable(GL_FOG);
    }
}

struct UnkObj164CC8
{
    char pad00[0x14];
    int mField14;       // 0x14
    char pad18[0x14];
    int mTex2C;         // 0x2C
    int mTex30;         // 0x30
    char pad34[0x4C];
    f32 mMat80[16];     // 0x80
    char padC0[0x04];
    Vec3f mPosC4;       // 0xC4
    f32 mSizeD0;        // 0xD0
    f32 mSizeD4;        // 0xD4
    f32 mSizeD8;        // 0xD8
    int mCountDC;       // 0xDC
    int mCountE0;       // 0xE0
    char padE4[0x20];
    int mStride104;     // 0x104
    char pad108[0x14];
    void *mVerts11C;    // 0x11C
    char pad120[0x04];
    void *mColors124;   // 0x124
    void *mTexCoords128;// 0x128
    void *mTexCoords12C;// 0x12C
};

void func_00164CC8(UnkObj164CC8 *arg0)
{
    int i = 0;
    arg0->mField14 = 1;
    glPushMatrix();
    glMultMatrixf(arg0->mMat80);
    Vec3f *pos = &arg0->mPosC4;
    glTranslatef((-arg0->mSizeD0 * 0.5f) - arg0->mPosC4.x, -pos->y - arg0->mSizeD8, (-arg0->mSizeD4 * 0.5f) - pos->z);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, arg0->mTex30);
    glDepthMask(0);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glEnableClientState(GL_VERTEX_ARRAY);
    glEnableClientState(GL_TEXTURE_COORD_ARRAY);
    glEnableClientState(GL_COLOR_ARRAY);
    glVertexPointer(3, GL_FLOAT, 0, arg0->mVerts11C);
    glTexCoordPointer(2, GL_FLOAT, 0, arg0->mTexCoords128);
    glColorPointer(4, GL_UNSIGNED_BYTE, 0, arg0->mColors124);
    int step = arg0->mStride104 * 2;
    if (arg0->mCountE0 - 1 > 0)
    {
        int first = 0;
        do
        {
            i++;
            glDrawArrays(GL_TRIANGLE_STRIP, first, arg0->mCountDC * 2);
            first += step;
        } while (i < arg0->mCountE0 - 1);
    }
    glDisableClientState(GL_VERTEX_ARRAY);
    glDisableClientState(GL_TEXTURE_COORD_ARRAY);
    glDisableClientState(GL_COLOR_ARRAY);
    glDisable(GL_BLEND);
    glDepthMask(1);
    glDisable(GL_TEXTURE_2D);
    glPopMatrix();
}

struct UnkArg130638;
void func_00130638(int arg0, int arg1, UnkArg130638 *arg2);
struct Obj164F00
{
    char padC0[0xC0];
    int mFieldC0;
};
void func_00164F00(Obj164F00 *arg0, int arg1, int arg2, UnkArg130638 *arg3)
{
    func_00130638(arg0->mFieldC0, arg2, arg3);
}

#include "common/libc.h"
void *MemAlloc1BD958(int); // 0x001BD958
void *func_001BD558(int, int); // 0x001BD558

struct UnkSub165E78
{
    char pad_00[0x32];
    u8 mField32;
    u8 mField33;
};

struct UnkVec165E78
{
    f32 x, y, z;
};

struct UnkObj165E78
{
    s16 mField00;
    s16 mField02;
    s16 mField04;
    char pad_06[0x2];
    s8 mField08;
    s8 mField09;
    s8 mField0A;
    char pad_0B[0x1];
    void *mArr0C;
    void *mArr10;
    void *mArr14;
    int mField18;
    int mField1C;
    int mField20;
    void *mArr24;
    char pad_28[0xC];
    UnkVec165E78 mVec34;
    UnkVec165E78 mVec40;
    UnkVec165E78 mVec4C;
    UnkSub165E78 *mSub58;
};

UnkObj165E78 *InitBuffersFromDef165E78(UnkObj165E78 *arg0, UnkSub165E78 *arg1)
{
    arg0->mSub58 = arg1;
    arg0->mField08 = 0;
    arg0->mField09 = 0;
    arg0->mField0A = 0;
    arg0->mField04 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField00 = arg1->mField33;
    arg0->mField18 = 0;
    arg0->mField02 = arg1->mField32 * 2;
    u32 n = (u16)arg0->mField02 + 4;
    int size = n * 0xC;
    arg0->mArr0C = (__typeof__(arg0->mArr0C))func_001BD558(size, 4);
    memset(arg0->mArr0C, 0, size);
    int size8 = n * 8;
    arg0->mArr10 = (__typeof__(arg0->mArr10))func_001BD558(size8, 4);
    memset(arg0->mArr10, 0, size8);
    n *= 4;
    arg0->mArr14 = (__typeof__(arg0->mArr14))func_001BD558(n, 4);
    memset(arg0->mArr14, 0, n);
    size = arg0->mSub58->mField32 * 0x38;
    arg0->mArr24 = MemAlloc1BD958(size);
    memset(arg0->mArr24, 0, size);
    { UnkVec165E78 *v = &arg0->mVec34;
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f; }
    { UnkVec165E78 *v = &arg0->mVec40;
    v->x = 1.0f;
    v->y = 0.0f;
    v->z = 0.0f; }
    { UnkVec165E78 *v = &arg0->mVec4C;
    v->x = 0.0f;
    v->y = 1.0f;
    v->z = 0.0f; }
    return arg0;
}

void DrawHeightField164B40(UnkObj164CC8 *arg0)
{
    if (arg0->mTex2C != 0)
    {
        arg0->mField14 = 1;
        glPushMatrix();
        glMultMatrixf(arg0->mMat80);
        Vec3f *pos = &arg0->mPosC4;
        glTranslatef((-arg0->mSizeD0 * 0.5f) - arg0->mPosC4.x, -pos->y - arg0->mSizeD8, (-arg0->mSizeD4 * 0.5f) - pos->z);
        glEnable(GL_TEXTURE_2D);
        glBindTexture(GL_TEXTURE_2D, arg0->mTex2C);
        glDepthMask(0);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glEnableClientState(GL_VERTEX_ARRAY);
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glVertexPointer(3, GL_FLOAT, 0, arg0->mVerts11C);
        glTexCoordPointer(2, GL_FLOAT, 0, arg0->mTexCoords12C);
        int step = arg0->mStride104 * 2;
        for (int i = 0; i < arg0->mCountE0 - 1; i++)
            glDrawArrays(GL_TRIANGLE_STRIP, i * step, arg0->mCountDC * 2);
        glDisableClientState(GL_VERTEX_ARRAY);
        glDisableClientState(GL_TEXTURE_COORD_ARRAY);
        glDisable(GL_BLEND);
        glDepthMask(1);
        glDisable(GL_TEXTURE_2D);
        glPopMatrix();
    }
}

void CopyColorsToEntry166C18(char *arg0, int arg1)
{
    int a1 = (arg1 + 2) * 8;
    int a3 = a1 + 4;
    (*(char **)(arg0 + 0x14))[a1 + 0] = (*(char **)(arg0 + 0x58))[0x34];
    (*(char **)(arg0 + 0x14))[a1 + 1] = (*(char **)(arg0 + 0x58))[0x35];
    (*(char **)(arg0 + 0x14))[a1 + 2] = (*(char **)(arg0 + 0x58))[0x36];
    (*(char **)(arg0 + 0x14))[a1 + 3] = (*(char **)(arg0 + 0x58))[0x37];
    (*(char **)(arg0 + 0x14))[a3 + 0] = (*(char **)(arg0 + 0x58))[0x34];
    (*(char **)(arg0 + 0x14))[a3 + 1] = (*(char **)(arg0 + 0x58))[0x35];
    (*(char **)(arg0 + 0x14))[a3 + 2] = (*(char **)(arg0 + 0x58))[0x36];
    (*(char **)(arg0 + 0x14))[a3 + 3] = (*(char **)(arg0 + 0x58))[0x37];
}

void SetDefaultParams1677E8(char *arg0)
{
    *(int *)(arg0 + 0) = 0;
    *(f32 *)(arg0 + 0xC) = 10.0f;
    *(f32 *)(arg0 + 0x10) = 1.0f;
    *(f32 *)(arg0 + 0x14) = 0.1f;
    *(f32 *)(arg0 + 8) = 0.25f;
    *(f32 *)(arg0 + 0x18) = 10.0f;
    *(f32 *)(arg0 + 4) = 0.5f;
    *(f32 *)(arg0 + 0x1C) = 10.0f;
    *(f32 *)(arg0 + 0x20) = 10.0f;
    *(f32 *)(arg0 + 0x24) = 5.0f;
    *(int *)(arg0 + 0x28) = 0;
    *(f32 *)(arg0 + 0x2C) = 0.5f;
    *(s16 *)(arg0 + 0x30) = 0;
    *(u8 *)(arg0 + 0x32) = 0xA;
    *(u8 *)(arg0 + 0x33) = 0;
    *(u8 *)(arg0 + 0x34) = 0x80;
    *(u8 *)(arg0 + 0x35) = 0x80;
    *(u8 *)(arg0 + 0x36) = 0x80;
    *(u8 *)(arg0 + 0x37) = 0x80;
}

struct Vec3f;
void Vec3Normalize1B50D8(Vec3f *); // 0x001B50D8

struct Vec3f_164F90
{
    f32 x, y, z;
};

struct UnkObj164F90
{
    char pad00[0xDC];
    int mWidthDC;           // 0xDC
    int mHeightE0;          // 0xE0
    char padE4[0x08];
    Vec3f_164F90 *mNormsEC; // 0xEC
    char padF0[0x04];
    f32 *mHeightsF4;        // 0xF4
};

void CalcHeightNormals164F90(UnkObj164F90 *arg0)
{
    int idx = arg0->mWidthDC + 1;
    for (int y = 1; y < arg0->mHeightE0 - 1; y++)
    {
        for (int x = 1; x < arg0->mWidthDC - 1; x++)
        {
            Vec3f_164F90 *n = &arg0->mNormsEC[idx];
            n->y = 1.0f;
            n->x = arg0->mHeightsF4[idx - 1] - arg0->mHeightsF4[idx + 1];
            n->z = arg0->mHeightsF4[idx - arg0->mWidthDC] - arg0->mHeightsF4[idx + arg0->mWidthDC];
            Vec3Normalize1B50D8((Vec3f *)n);
            idx++;
        }
        idx += 2;
    }
}

struct UnkElem167640
{
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
};

struct UnkObj167640
{
    char pad00[0x14];
    UnkElem167640 *mArr14; // 0x14
};

void ClearEntryColors167640(UnkObj167640 *arg0, int arg1)
{
    int off = (arg1 + 2) * 8;
    int off2 = off + 4;
    ((u8 *)arg0->mArr14)[off + 0] = 0;
    ((u8 *)arg0->mArr14)[off + 1] = 0;
    ((u8 *)arg0->mArr14)[off + 2] = 0;
    ((u8 *)arg0->mArr14)[off + 3] = 0;
    ((u8 *)arg0->mArr14)[off2 + 0] = 0;
    ((u8 *)arg0->mArr14)[off2 + 1] = 0;
    ((u8 *)arg0->mArr14)[off2 + 2] = 0;
    ((u8 *)arg0->mArr14)[off2 + 3] = 0;
}

extern "C" f32 Cos1B19E8__Ff(f32); // 0x001B19E8
extern "C" f32 Sin1B1910__Ff(f32); // 0x001B1910
extern "C" f32 Acos1B1850__Fv(); // 0x001B1850
extern "C" void func_001B42D8__FPvP5Vec4fT0(void *, Vec4f *, Vec4f *); // 0x001B42D8
extern "C" void RotateVecByQuat1B4820(void *, void *, void *); // 0x001B4820

#ifdef NON_MATCHING
// 0x00166588: all 295 instructions; 5 lines differ, one register: the angle's cosine, kept between -1 and 1, goes in $f12 here and in $f0 in
// the game, which copies it to $f12 for the call. Tried: about 800 forms of the clamp, of the call and of the use of its result.
struct UnkVec166588
{
    f32 x, y, z;

    void Copy(const UnkVec166588 &from)
    {
        x = from.x;
        y = from.y;
        z = from.z;
    }

    void Set(f32 newX, f32 newY, f32 newZ)
    {
        x = newX;
        y = newY;
        z = newZ;
    }

    void Cross(const UnkVec166588 &a, const UnkVec166588 &b)
    {
        Set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    }
};

struct UnkQuat166588
{
    f32 x, y, z, w;

    void SetAxis(const UnkVec166588 &axis, f32 sine)
    {
        x = axis.x * sine;
        y = axis.y * sine;
        z = axis.z * sine;
    }
};

struct UnkPoint166588
{
    f32 mField00;
    f32 mLength04;
    UnkVec166588 mStart08;
    UnkVec166588 mDirection14;
    UnkVec166588 mAcross20;
    UnkVec166588 mAcross2C;
};

struct UnkDef166588
{
    char mPad00[4];
    f32 mRandom04;
    f32 mBase08;
    char mPad0C[4];
    f32 mLength10;
    f32 mRandom14;
    char mPad18[0x14];
    f32 mPart2C;
    char mPad30[2];
    u8 mMax32;
};

struct UnkTrail166588
{
    u16 mFlags00;
    char mPad02[0x22];
    UnkPoint166588 *mPoints24;
    UnkVec166588 mDirection28;
    UnkVec166588 mPos34;
    UnkVec166588 mAxis40;
    UnkVec166588 mAxis4C;
    UnkDef166588 *mDef58;
};

// A random number from -1 to 1.
static inline f32 RandomSign166588()
{
    return (f32)(rand() % 101 - 50) * 0.02f;
}

// Starts a point of a trail: a random length and a direction turned around the two axes, smoothed with the point before.
void func_00166588(char *arg0, int arg1)
{
    UnkTrail166588 *trail = (UnkTrail166588 *)arg0;
    u8 index = arg1;

    f32 scale = trail->mDef58->mRandom04;
    int random = rand();
    scale *= 0.0001f;
    f32 base = trail->mDef58->mBase08;
    trail->mPoints24[index].mField00 = scale * (f32)(random % 10001) + base;

    f32 length = trail->mDef58->mLength10;
    int random2 = rand();
    UnkDef166588 *def = trail->mDef58;
    f32 scale2 = def->mLength10;
    f32 part = def->mRandom14;
    scale2 *= 0.0001f;
    trail->mPoints24[index].mLength04 = length + (f32)(random2 % 10001) * scale2 * part;

    f32 low = -1.0f;
    f32 ratio = trail->mDef58->mLength10 / trail->mPoints24[index].mLength04;
    f32 cosine;
    if (ratio >= low)
    {
        cosine = 1.0f;
        if (ratio <= cosine)
            cosine = ratio;
    }
    else
        cosine = low;
    f32 angle = ((f32 (*)(f32))Acos1B1850__Fv)(cosine);
    f32 angle1 = angle * trail->mDef58->mPart2C;
    f32 angle2 = angle * (1.0f - trail->mDef58->mPart2C);
    if (trail->mFlags00 & 0x20)
    {
        if (index > trail->mDef58->mMax32 >> 1)
        {
            angle1 = -angle1;
            angle2 = -angle2;
        }
    }
    else
    {
        if (RandomSign166588() < 0.0f)
            angle1 = -angle1;
        if (RandomSign166588() < 0.0f)
            angle2 = -angle2;
    }

    UnkQuat166588 turn1, turn2, turn;
    do
    {
        f32 half = angle1 * 0.5f;
        f32 sine = Sin1B1910__Ff(half);
        do { } while (0);
        turn1.SetAxis(trail->mAxis40, sine);
        turn1.w = Cos1B19E8__Ff(half);
    } while (0);
    do
    {
        f32 half = angle2 * 0.5f;
        f32 sine = Sin1B1910__Ff(half);
        do { } while (0);
        turn2.SetAxis(trail->mAxis4C, sine);
        turn2.w = Cos1B19E8__Ff(half);
    } while (0);
    func_001B42D8__FPvP5Vec4fT0(&turn, (Vec4f *)&turn1, (Vec4f *)&turn2);
    RotateVecByQuat1B4820(&turn, &trail->mDirection28, &trail->mPoints24[index].mDirection14);
    trail->mPoints24[index].mAcross20.Cross(trail->mPoints24[index].mDirection14, trail->mAxis40);
    trail->mPoints24[index].mAcross2C.Cross(trail->mPoints24[index].mDirection14, trail->mAxis4C);
    trail->mPoints24[index].mStart08.Copy(trail->mPos34);
    if (index != 0)
    {
        {
            UnkPoint166588 *previous = &trail->mPoints24[index - 1];
            do { } while (0);
            UnkPoint166588 *point = &trail->mPoints24[index];
            f32 dx = previous->mAcross20.x - point->mAcross20.x;
            point->mAcross20.x += dx * 0.5f;
            f32 dy = previous->mAcross20.y - point->mAcross20.y;
            point->mAcross20.y += dy * 0.5f;
            f32 dz = previous->mAcross20.z - point->mAcross20.z;
            point->mAcross20.z += dz * 0.5f;
        }
        {
            UnkPoint166588 *previous = &trail->mPoints24[index - 1];
            do { } while (0);
            UnkPoint166588 *point = &trail->mPoints24[index];
            f32 dx = previous->mAcross2C.x - point->mAcross2C.x;
            point->mAcross2C.x += dx * 0.5f;
            f32 dy = previous->mAcross2C.y - point->mAcross2C.y;
            point->mAcross2C.y += dy * 0.5f;
            f32 dz = previous->mAcross2C.z - point->mAcross2C.z;
            point->mAcross2C.z += dz * 0.5f;
        }
    }
}
#endif

void func_00166588(char *, int);
void CopyColorsToEntry166C18(char *, int);
void ClearEntryColors167640(UnkObj167640 *, int);
extern "C" {
void WriteTrailPoint166A28(void *, void *, int);
void func_00166CC8(void *, f32);
void func_001676B0(void *);
void FadeEntryBytes167728(void *, u8, f32);
}

struct UnkDef165FC8
{
    char pad00[0x0C];
    f32 mRate0C;    // 0x0C
    char pad10[0x08];
    f32 mRate18;    // 0x18
    char pad1C[0x16];
    u8 mMax32;      // 0x32
};

struct UnkObj165FC8
{
    u16 mFlags00;       // 0x00
    u16 mField02;       // 0x02
    u16 mField04;       // 0x04
    char pad06[0x02];
    u8 mCount08;        // 0x08
    u8 pad09;
    u8 mField0A;        // 0x0A
    u8 pad0B;
    char pad0C[0x08];
    u8 *mArr14;         // 0x14
    f32 mField18;       // 0x18
    f32 mAccum1C;       // 0x1C
    f32 mAccum20;       // 0x20
    char pad24[0x10];
    char mPos34[0x24];  // 0x34
    UnkDef165FC8 *mDef58; // 0x58
};

// 215/224 diffs: $s0..$s3 register allocation and mField18 <= 0.0f branch order.
#ifdef NON_MATCHING
void func_00165FC8(UnkObj165FC8 *arg0, f32 arg1)
{
    u8 cnt;
    if (arg0->mFlags00 & 0x80)
    {
        do { arg0->mAccum1C += arg0->mDef58->mRate0C * arg1; } while (0);
        while (arg0->mAccum1C > 1.0f)
        {
            if (arg0->mCount08 == 0)
            {
                func_00166588((char *)arg0, 0);
                WriteTrailPoint166A28(arg0, arg0->mPos34, arg0->mCount08);
                ClearEntryColors167640((UnkObj167640 *)arg0, arg0->mCount08);
                if (arg0->mCount08 >= 2)
                {
                    CopyColorsToEntry166C18((char *)arg0, arg0->mCount08 - 1);
                }
                arg0->mCount08++;
            }
            if (!(!(!(!(arg0->mCount08 < arg0->mDef58->mMax32)))))
            {
                func_00166588((char *)arg0, arg0->mCount08);
                WriteTrailPoint166A28(arg0, arg0->mPos34, arg0->mCount08);
                ClearEntryColors167640((UnkObj167640 *)arg0, arg0->mCount08);
                if (arg0->mCount08 >= 2)
                {
                    CopyColorsToEntry166C18((char *)arg0, arg0->mCount08 - 1);
                }
                arg0->mCount08 += 1;
            }
            else
            {
                if (4 & arg0->mFlags00)
                {
                    u16 next = (u16)((2 + arg0->mField04) % arg0->mField02);
                    u8 half = next >> 1;
                    arg0->mField04 = next;
                    s32 prev;
                    if (!(0 == half))
                    {
                        prev = half - 1;
                        func_00166588((char *)arg0, prev);
                        WriteTrailPoint166A28(arg0, arg0->mPos34, prev);
                    }
                    else
                    {
                        func_00166588((char *)arg0, (u8)(arg0->mCount08 - 1));
                        prev = (u8)-1;
                        WriteTrailPoint166A28(arg0, arg0->mPos34, arg0->mCount08 - 1);
                    }
                    ClearEntryColors167640((UnkObj167640 *)arg0, half);
                    ClearEntryColors167640((UnkObj167640 *)arg0, prev);
                    if (!(half != 0))
                    {
                        CopyColorsToEntry166C18((char *)arg0, -1);
                        CopyColorsToEntry166C18((char *)arg0, arg0->mCount08 - 2);
                    }
                    else
                    {
                        CopyColorsToEntry166C18((char *)arg0, half - 2);
                        CopyColorsToEntry166C18((char *)arg0, arg0->mCount08 - 1);
                    }
                    if (arg0->mCount08 == half - 1)
                    {
                        ClearEntryColors167640((UnkObj167640 *)arg0, -1);
                        ClearEntryColors167640((UnkObj167640 *)arg0, arg0->mCount08 - 1);
                    }
                    if (arg0->mField04 == 2)
                    {
                        func_001676B0(arg0);
                    }
                }
            }
            arg0->mAccum1C -= 1.0f;
        }
        if (!(!(arg0->mField18 <= 0.0f)))
        {
            arg0->mAccum20 += arg0->mDef58->mRate18 * arg1;
            while (!(arg0->mAccum20 <= 1.0f))
            {
                if (arg0->mFlags00 & 0x10)
                {
                    do {
                        cnt = arg0->mCount08;
                        FadeEntryBytes167728(arg0, arg0->mField0A, arg1);
                    } while (0);
                    arg0->mField0A = (u8)((arg0->mField0A + 1) % (arg0->mCount08));
                    if (arg0->mArr14[(((cnt << 3))) - 8] == 0)
                    {
                        arg0->mFlags00 &= ~0x80;
                    }
                }
                arg0->mAccum20 -= 1.0f;
            }
        }
        else
        {
            arg0->mField18 -= arg1;
        }
        if (arg0->mFlags00 & 1)
        {
            func_00166CC8(arg0, arg1);
        }
    }
}
#endif

struct UnkElem1676B0
{
    int a;
    int b;
};
struct UnkVecPair1676B0
{
    Vec3f v[2];
};
struct UnkElemPair1676B0
{
    UnkElem1676B0 e[2];
};
struct UnkObj1676B0
{
    char pad00[0x02];
    u16 mField02;           // 0x02
    char pad04[0x08];
    Vec3f *mArr0C;          // 0x0C
    UnkElem1676B0 *mArr10;  // 0x10
};

// Copies elements mField02 and mField02 + 1 of both arrays over elements 0 and 1.
extern "C" void func_001676B0(void *arg0)
{
    UnkObj1676B0 *obj = (UnkObj1676B0 *)arg0;
    *(UnkVecPair1676B0 *)obj->mArr0C = *(UnkVecPair1676B0 *)&obj->mArr0C[obj->mField02];
    *(UnkElemPair1676B0 *)obj->mArr10 = *(UnkElemPair1676B0 *)&obj->mArr10[obj->mField02];
}

struct UnkElem165D70
{
    f32 mF00;
    f32 mF04;
    f32 mF08;
    f32 mF0C;
    f32 mF10;
    f32 mF14;
    f32 mF18;
};
struct UnkObj165D70
{
    char pad00[0x1C];
    int mCount1C;
    UnkElem165D70 mArr20[1];
};
void AddWave165D70(UnkObj165D70 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    f32 f1 = 6.2831855f / fparg2;
    f32 f0 = sqrtf(fparg0 * fparg0 + fparg1 * fparg1);
    f32 f2 = sqrtf(f1 * 19.6f);
    arg0->mArr20[arg0->mCount1C].mF08 = fparg0 / f0;
    arg0->mArr20[arg0->mCount1C].mF0C = fparg1 / f0;
    arg0->mArr20[arg0->mCount1C].mF00 = arg0->mArr20[arg0->mCount1C].mF08 * f1;
    arg0->mArr20[arg0->mCount1C].mF04 = arg0->mArr20[arg0->mCount1C].mF0C * f1;
    arg0->mArr20[arg0->mCount1C].mF14 = f2;
    arg0->mArr20[arg0->mCount1C].mF10 = fparg3;
    arg0->mArr20[arg0->mCount1C].mF18 = fparg4;
    arg0->mCount1C++;
}

void CalcHeightFieldSphere164F28(char *arg0)
{
    Vec3f *src = (Vec3f *)(arg0 + 0xB0);
    f32 r = sqrtf((*(f32 *)(arg0 + 0xD0) * *(f32 *)(arg0 + 0xD0) + *(f32 *)(arg0 + 0xD4) * *(f32 *)(arg0 + 0xD4)) * 0.25f);
    Vec3f c;
    c.x = src->x;
    c.y = src->y;
    c.z = src->z;
    f32 y = c.y;
    do {
        src = (Vec3f *)(arg0 + 4);
        src->x = c.x;
        src->z = c.z;
        do {
            src->y = y;
        } while (0);
        *(f32 *)(arg0 + 0x10) = r;
    } while (0);
}

#include "common/ftoi.h"

extern "C" void *__builtin_vec_new(u32);

struct UnkVertex165100
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;
    char mPad0C[0x34];
};

struct UnkDome165100
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;
    f32 mField0C;
    int mSides10;
    int mRings14;
    UnkVertex165100 *mVertices18;
    int mField1C;
};

// Makes the rings of vertices around a centre, wider at each ring, and the five layers over them.
void *InitDome165100(void *arg0, f32 x, f32 y, f32 z)
{
    UnkDome165100 *dome = (UnkDome165100 *)arg0;
    int n = 0;
    dome->mSides10 = 0x20;
    dome->mRings14 = 0x14;
    dome->mX00 = x;
    dome->mY04 = y;
    dome->mZ08 = z;
    dome->mVertices18 = new UnkVertex165100[0x280];
    dome->mField0C = 0.0f;
    f32 radius = 30.0f;
    f32 grow[9] = { 15.0f, 50.0f, 400.0f, 2000.0f, 200.0f, 500.0f, 1000.0f, 5000.0f, 10000.0f };
    f32 step[9] = { 0.1f, 0.2f, 0.5f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f };
    f32 level = dome->mField0C;
    for (int i = 0; i < dome->mRings14; i++)
    {
        radius += grow[FloatToInt(level)];
        f32 angle = 0.0f;
        for (int j = 0; j < dome->mSides10; j++)
        {
            f32 px = radius * Cos1B19E8__Ff(angle);
            f32 pz = radius * Sin1B1910__Ff(angle);
            UnkVertex165100 *vertex = (UnkVertex165100 *)(n * sizeof(UnkVertex165100) + (int)dome->mVertices18);
            n++;
            vertex->mX00 = px;
            vertex->mY04 = 0.0f;
            vertex->mZ08 = pz;
            angle += 6.2831855f / (f32)dome->mSides10;
        }
        level += step[FloatToInt(level)];
    }
    dome->mField1C = 0;
    AddWave165D70((UnkObj165D70 *)dome, 1.0f, -1.0f, 300.0f, 3.0f, 0.0f);
    AddWave165D70((UnkObj165D70 *)dome, 1.0f, 0.0f, 250.0f, 2.0f, 1.0f);
    AddWave165D70((UnkObj165D70 *)dome, -0.53f, -0.83f, 100.0f, 1.0f, 0.5f);
    AddWave165D70((UnkObj165D70 *)dome, 4.0f, 1.04f, 30.0f, 0.5f, 0.1f);
    AddWave165D70((UnkObj165D70 *)dome, -3.0f, 2.0f, 25.0f, 0.3f, 0.175f);
    return dome;
}

struct UnkTrailPoint166A28
{
    f32 mWidth00;
    f32 mStep04;
    char pad08[0xC];
    Vec3f mDir14;
    Vec3f mSide20;
    char pad2C[0xC];
};

struct UnkTrail166A28
{
    char pad00[9];
    u8 mRow09;
    char pad0A[2];
    f32 *mVertices0C;
    f32 *mTexCoords10;
    char pad14[0x10];
    UnkTrailPoint166A28 *mPoints24;
};

void WriteTrailPoint166A28(UnkTrail166A28 *arg0, Vec3f *pos, int index)
{
    int row = index + 2;
    int quad = row * 4;
    int n = quad + row * 2;
    int left = n * 4;
    int tmp1 = n;
    tmp1 += 3;
    int right = tmp1 * 4;
    tmp1 = quad + 2;
    int second = 4 * tmp1;
    Vec3f at;
    {
        UnkTrailPoint166A28 *point = (UnkTrailPoint166A28 *)((index * sizeof(UnkTrailPoint166A28)) + (int)arg0->mPoints24);
        f32 width = point->mWidth00;
        Vec3f *side = &point->mSide20;
        at.Set(pos->x + width * side->x, pos->y + width * side->y, pos->z + width * side->z);
        *(f32 *)(left + (int)arg0->mVertices0C) = at.x;
        ((f32 *)(left + (int)arg0->mVertices0C))[1] = at.y;
        ((f32 *)(left + (int)arg0->mVertices0C))[2] = at.z;
    }
    {
        UnkTrailPoint166A28 *point = (UnkTrailPoint166A28 *)((index * sizeof(UnkTrailPoint166A28)) + (int)arg0->mPoints24);
        f32 width = -point->mWidth00;
        Vec3f *side = &point->mSide20;
        at.Set(pos->x + width * side->x, pos->y + width * side->y, pos->z + width * side->z);
        *(f32 *)(right + (int)arg0->mVertices0C) = at.x;
        ((f32 *)(right + (int)arg0->mVertices0C))[1] = at.y;
        ((f32 *)(right + (int)arg0->mVertices0C))[2] = at.z;
    }
    {
        UnkTrailPoint166A28 *point = (UnkTrailPoint166A28 *)((index * sizeof(UnkTrailPoint166A28)) + (int)arg0->mPoints24);
        f32 step = point->mStep04;
        Vec3f *dir = &point->mDir14;
        pos->Set(pos->x + step * dir->x, pos->y + step * dir->y, pos->z + step * dir->z);
    }
    int next = arg0->mRow09 + 1;
    int step5 = next % 5;
    arg0->mRow09 = next;
    arg0->mTexCoords10[quad] = 0.0f;
    f32 v = (f32)step5 * 0.25f;
    arg0->mTexCoords10[quad + 1] = v;
    *(f32 *)(second + (int)arg0->mTexCoords10) = 1.0f;
    ((f32 *)(second + (int)arg0->mTexCoords10))[1] = v;
}

struct UnkLightning167188
{
    u32 mTextureCrc00;
    f32 mSegWidthMax04;
    f32 mSegWidthMin08;
    f32 mGrowthSpeed0C;
    f32 mLength10;
    f32 mGrowthAdd14;
    f32 mShrinkSpeed18;
    f32 mJitterUpDn1C;
    f32 mJitterLfRt20;
    f32 mJitterWidth24;
    f32 mLife28;
    f32 mUpDnToLfRtPercent2C;
    s16 mFadeSpeed30;
    u8 mSegMax32;
    u8 mFlags33;
    s8 mR34;
    s8 mG35;
    s8 mB36;
    s8 mA37;
};

signed char *strstr(signed char *, signed char *); // 0x00232DF0
u32 HashStringCRC32(const char *); // 0x001BA9B8
int ReadInt4_1C3120(char *, char *, int *, int *, int *, int *); // 0x001C3120
extern const UnkKeyword data_00262478[];

#ifdef NON_MATCHING
// 0x00167188: 159/275 diffs (switch sltiu vs slti, string hoisting out of loop).
void ParseLightning167188(UnkParser *arg0, UnkLightning167188 *arg1, char *arg2)
{
    u32 done;
    int v;
    f32 growthSpeed;
    char settings[0x80];
    int segMax;
    f32 updnToLfrt;
    char tex[0x80];
    f32 jitterUpDn;
    f32 shrinkSpeed;
    f32 growthAdd;
    f32 fadeTime;
    f32 segWidthMax;
    f32 segWidthMin;
    f32 jitterLfRt;
    f32 jitterWidth;
    f32 life;
    f32 length;
    int r, g, b, a;

    arg0->ReadString1C2C78("name", arg2);
    SetDefaultParams1677E8((char *)arg1);
    if (arg0->ReadString1C2C78("settings", settings) != 0)
    {
        if (strstr((signed char *)settings, (signed char *)"jitter") != 0)
            arg1->mFlags33 |= 1;
        if (strstr((signed char *)settings, (signed char *)"jitterend") != 0)
            arg1->mFlags33 |= 2;
        if (strstr((signed char *)settings, (signed char *)"travel") != 0)
            arg1->mFlags33 |= 4;
        if (strstr((signed char *)settings, (signed char *)"fade") != 0)
            arg1->mFlags33 |= 0x10;
        if (strstr((signed char *)settings, (signed char *)"arcshape") != 0)
            arg1->mFlags33 |= 0x20;
    }
    if (arg0->ReadString1C2C78("texture", tex) != 0)
        arg1->mTextureCrc00 = HashStringCRC32(tex);
    done = 0;
    while (arg0->mEof102C == 0 && 0 == done)
    {
        arg0->NextKeyword1C1D28(data_00262478);
        switch ((u32)arg0->mToken14)
        {
        case 4:
            done = 1;
            break;
        case 2:
            if (arg0->ReadInt1C2D90("segmentmax", (u8 *)&segMax) != 0 && segMax > 0)
                arg1->mSegMax32 = (u8)(1 + segMax);
            if (arg0->ReadFloat1C3270("growthadd", &growthAdd) != 0)
                arg1->mGrowthAdd14 = growthAdd;
            if (arg0->ReadFloat1C3270("growthspeed", &growthSpeed) != 0)
                arg1->mGrowthSpeed0C = growthSpeed;
            if (arg0->ReadFloat1C3270("shrinkspeed", &shrinkSpeed) != 0)
                arg1->mShrinkSpeed18 = shrinkSpeed;
            if (arg0->ReadFloat1C3270("updntolfrtpercent", &updnToLfrt) != 0)
                arg1->mUpDnToLfRtPercent2C = updnToLfrt;
            if (arg0->ReadFloat1C3270("segmentwidthmax", &segWidthMax) != 0)
                arg1->mSegWidthMax04 = segWidthMax;
            if (arg0->ReadFloat1C3270("segmentwidthmin", &segWidthMin) != 0)
                arg1->mSegWidthMin08 = segWidthMin;
            if (arg0->ReadFloat1C3270("jitterupdn", &jitterUpDn) != 0)
                arg1->mJitterUpDn1C = jitterUpDn;
            if (arg0->ReadFloat1C3270("jitterlfrt", &jitterLfRt) != 0)
                arg1->mJitterLfRt20 = jitterLfRt;
            if (arg0->ReadFloat1C3270("jitterwidth", &jitterWidth) != 0)
                arg1->mJitterWidth24 = jitterWidth;
            if (arg0->ReadFloat1C3270("life", &life) != 0)
                arg1->mLife28 = life;
            if (arg0->ReadFloat1C3270("fadetime", &fadeTime) != 0)
            {
                v = 0;
                if (fadeTime > 0.0f)
                    v = (int)(255.0f * (1.0f / fadeTime));
                arg1->mFadeSpeed30 = (s16)v;
            }
            if (arg0->ReadFloat1C3270("length", &length) != 0)
                arg1->mLength10 = length / (f32)(arg1->mSegMax32 - 1);
            break;
        case 3:
            if (ReadInt4_1C3120((char *)arg0, "rgba", &r, &g, &b, &a) != 0)
            {
                arg1->mR34 = (s8)(r / 2);
                arg1->mG35 = (s8)(g / 2);
                arg1->mB36 = (s8)(b / 2);
                arg1->mA37 = (s8)(a / 2);
            }
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x00166CC8 (1,212 B): 59 aligned diffs (303/303 insns; it was 277). Left: the order of the loads of mCfg58 and mSegments24 in the clamped width.
// Tried: 288 forms of the clamp and of the random range.
extern "C" int rand();

struct UnkSegment166CC8
{
    f32 w;
    f32 mField4;
    Vec3f pos;
    Vec3f mField14;
    Vec3f side;
    Vec3f up;
};

struct UnkBoltDef166CC8
{
    f32 mField0;
    f32 lo;
    f32 hi;
    f32 padC[4];
    f32 mField1C;
    f32 mField20;
    f32 mField24;
};

struct UnkBolt166CC8
{
    u16 flags;
    char pad2[6];
    u8 count;
    char pad9[3];
    f32 *v;
    char pad10[0x14];
    UnkSegment166CC8 *seg;
    char pad28[0x30];
    UnkBoltDef166CC8 *cfg;
};

static inline void AddScaled166CC8(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 k)
{
    d->Set(a->x + k * b->x, a->y + k * b->y, a->z + k * b->z);
}

#define ADD_SCALED_166CC8(d_, a_, b_, s_) AddScaled166CC8(&(d_), &(a_), &(b_), s_)
static inline f32 RandomScaled166CC8(int n, f32 r) { return (f32)(n % 101 - 50) * r; }
#define RANDOM_RANGE_166CC8(r_) RandomScaled166CC8(rand(), (r_) * 0.02f)
#define R2__166CC8(r_) RandomScaled166CC8(rand(), (r_) * 0.02f)
#define BOLT_WIDTH_166CC8 (o->seg[i].w + R2__166CC8(o->cfg->mField24) * fparg0)

extern "C" void func_00166CC8(void *arg0_, f32 fparg0)
{
    UnkBolt166CC8 *o = (UnkBolt166CC8 *)arg0_;
    int off = 0;
    if (!(o->flags & 2))
        off = 1;
    for (u8 i = 1; i < o->count - off; i++)
    {
        Vec3f t;
        f32 r = RANDOM_RANGE_166CC8(o->cfg->mField20) * fparg0;
        ADD_SCALED_166CC8(o->seg[i].pos, o->seg[i].pos, o->seg[i].up, r);
        r = RANDOM_RANGE_166CC8(o->cfg->mField1C) * fparg0;
        ADD_SCALED_166CC8(o->seg[i].pos, o->seg[i].pos, o->seg[i].side, r);
        o->seg[i].w = (o->cfg->lo < (((BOLT_WIDTH_166CC8) < o->cfg->hi ? (BOLT_WIDTH_166CC8) : o->cfg->hi)) ? (((BOLT_WIDTH_166CC8) < o->cfg->hi ? (BOLT_WIDTH_166CC8) : o->cfg->hi)) : o->cfg->lo);
        f32 w = r + o->seg[i].w;
        int k = (i + 2) * 6;
        ADD_SCALED_166CC8(t, o->seg[i].pos, o->seg[i].side, w);
        o->v[k] = t.x;
        o->v[k + 1] = t.y;
        o->v[k + 2] = t.z;
        ADD_SCALED_166CC8(t, o->seg[i].pos, o->seg[i].side, -w);
        k += 3;
        o->v[k] = t.x;
        o->v[k + 1] = t.y;
        o->v[k + 2] = t.z;
    }
}
#endif

#ifdef NON_MATCHING
extern "C" {
f32 Cos1B19E8__Ff(f32);
f32 Sin1B1910__Ff(f32);
void Vec3Normalize1B50D8__FP5Vec3f(f32 *);
extern f32 data_002657F0[3];
}

// 0x00165828 (1,276 B): 122 aligned diffs (313/319 insns; it was over 140). Left: in the wave loop the game keeps the address of the
// amplitude in a register and computes the address of the position twice, once to read and once to write.
// Tried: 300 forms of the loop (products first, macros, references, a pointer to the wave).
struct UnkVertex165828
{
    Vec3f base;
    Vec3f pos;
    Vec3f n;
    f32 u, v, spec, r, g, b, a;
};

struct UnkWave165828
{
    f32 kx, kz, dx, dz, amp, speed, phase;
};

struct UnkWater165828
{
    char pad0[0xC];
    f32 time;
    int w;
    int h;
    UnkVertex165828 *v;
    int count;
    UnkWave165828 wave[1];
};

extern Vec3f gEye165828 __asm__("data_002657F0");

static inline f32 Dot165828(const Vec3f &a, const Vec3f &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline void Copy165828(Vec3f &d, const Vec3f &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}

#define NORMALIZE_165828(p) Vec3Normalize1B50D8__FP5Vec3f((f32 *)(p))

#define MIN_165828(a, b) ((a) < (b) ? (a) : (b))

#define MAX_165828(a, b) ((a) > (b) ? (a) : (b))

static inline void Subtract165828(Vec3f *d, const Vec3f &a, const Vec3f &b)
{
    d->Set(a.x - b.x, a.y - b.y, a.z - b.z);
}

static inline void Add165828(Vec3f *d, const Vec3f &a, const Vec3f &b)
{
    d->Set(a.x + b.x, a.y + b.y, a.z + b.z);
}

#define ADD_165828(d, a, x_, y_, z_) do { f32 tx = (x_), ty = (y_), tz = (z_); (d)->Set((a)->x + tx, (a)->y + ty, (a)->z + tz); } while (0)

#define SUB_ADD_165828(d, a, x_, y_, z_) do { Vec3f *to = (d); const Vec3f *from = (a); f32 tx = (x_), ty = (y_), tz = (z_); to->Set(from->x - tx, from->y + ty, from->z - tz); } while (0)

extern "C" void func_00165828(char *arg0, f32 fparg0)
{
    UnkWater165828 *o = (UnkWater165828 *)arg0;
    o->time += fparg0;
    for (int i = 0; i < o->h * o->w; i++)
    {
        Copy165828(o->v[i].pos, o->v[i].base);
        o->v[i].n.Set(0.0f, 1.0f, 0.0f);
        for (int j = 0; j < o->count; j++)
        {
            f32 ph = o->wave[j].kx * o->v[i].base.x + o->wave[j].kz * o->v[i].base.z - o->wave[j].speed * o->time + o->wave[j].phase;
            f32 s = Sin1B1910__Ff(ph);
            f32 c = Cos1B19E8__Ff(ph);
            SUB_ADD_165828(&o->v[i].pos, &o->v[i].pos, o->wave[j].dx * o->wave[j].amp * s, o->wave[j].amp * c, o->wave[j].dz * o->wave[j].amp * s);
            ADD_165828(&o->v[i].n, &o->v[i].n, o->wave[j].amp * o->wave[j].kx * s, 0.0f, o->wave[j].amp * o->wave[j].kz * s);
        }
        NORMALIZE_165828(&o->v[i].n);
        Vec3f eye;
        Subtract165828(&eye, gEye165828, o->v[i].pos);
        NORMALIZE_165828(&eye);
        f32 d = Dot165828(o->v[i].n, eye);
        Vec3f refl;
        f32 d2 = 2.0f * d;
        refl.x = o->v[i].n.x * d2;
        refl.y = o->v[i].n.y * d2;
        refl.z = o->v[i].n.z * d2;
        refl.x -= eye.x;
        refl.y -= eye.y;
        refl.z -= eye.z;
        o->v[i].u = refl.x * 0.5f + 0.5f;
        o->v[i].v = refl.z * 0.5f + 0.5f;
        f32 g = d * d + 1.7768888f - 1.0f;
        f32 gm = g - d;
        f32 gp = g + d;
        f32 t = d * gp - 1.0f;
        f32 q = d * gm + 1.0f;
        o->v[i].a = gm * gm * 0.5f / (gp * gp) * (t * t / (q * q) + 1.0f);
        o->v[i].a = MAX_165828(1.0f - o->v[i].a, 0.8f);
        Vec3f light;
        light.Set(1.0f, 0.2f, 0.0f);
        NORMALIZE_165828(&light);
        Vec3f half;
        Add165828(&half, light, eye);
        NORMALIZE_165828(&half);
        f32 h = Dot165828(half, o->v[i].n);
        if (h > 0.0f)
            o->v[i].spec = 2.0f * (h * h * h);
        else
            o->v[i].spec = 0.0f;
        o->v[i].r = MIN_165828(o->v[i].spec, 1.0f);
        o->v[i].g = MIN_165828(o->v[i].spec + 0.2f, 1.0f);
        o->v[i].b = MIN_165828(o->v[i].spec + 0.3f, 1.0f);
    }
}
#endif

struct UnkSub167728
{
    u8 mPad00[0x30];
    u16 mRate30;
};

struct UnkObj167728
{
    u8 mPad00[0x14];
    u8 *mBuf14;
    u8 mPad18[0x40];
    UnkSub167728 *mSub58;

    u16 GetRate30() { return mSub58->mRate30; }
};

/* Lowers the 8 bytes of one entry of the buffer by rate * fparg0 (255 at most), down to 0. */
void FadeEntryBytes167728(void *arg0Void, u8 arg1, f32 fparg0)
{
    UnkObj167728 *arg0 = (UnkObj167728 *)arg0Void;
    int base = (arg1 + 2) * 8;
    for (u8 i = 0; i < 4; i++)
    {
        int sub = (arg0->GetRate30() * fparg0 < 255.0f) ? (u8)(int)(arg0->GetRate30() * fparg0) : 0xFF;
        int v = arg0->mBuf14[base + i] - sub;
        if (v > 0)
            arg0->mBuf14[base + i] = v;
        else
            arg0->mBuf14[base + i] = 0;
        int v2 = arg0->mBuf14[base + i + 4] - sub;
        if (v2 > 0)
            arg0->mBuf14[base + i + 4] = v2;
        else
            arg0->mBuf14[base + i + 4] = 0;
    }
}

struct UnkGrid164880
{
    char pad00[0x34];
    f32 mMinAlpha34;
    char pad38[8];
    char mMat40[0x9C];
    int mColumnsDC;
    int mRowsE0;
    char padE4[8];
    Vec3f *mNormalsEC;
    char padF0[0x14];
    int mStride104;
    char pad108[0x14];
    Vec3f *mVertices11C; // two vectors per vertex, the position first
    char pad120[4];
    char *mColors124;
    char *mUVs128;
};

extern "C" void Mat4x4TransformPoint1B3928__FPvPfi(void *, Vec3f *, Vec3f *);

// Reflection coordinates and opacity of each vertex of a grid seen from the camera. The lowest bit of each `u` is cleared.
void CalcReflectionCoords164880(void *arg0Void, Vec3f *camera)
{
    UnkGrid164880 *arg0 = (UnkGrid164880 *)arg0Void;
    Vec3f eye;
    Mat4x4TransformPoint1B3928__FPvPfi(arg0->mMat40, camera, &eye);
    int stride = arg0->mStride104;
    int skip = stride - arg0->mColumnsDC;
    int skipVertex = skip * 2;
    int skipColor = skip * 8;
    int upUV = -(stride * 4) + 2;
    int upColor = -(stride * 8) + 4;
    char *color = arg0->mColors124 + 3;
    Vec3f *normal = arg0->mNormalsEC;
    Vec3f *vertex = arg0->mVertices11C;
    char *uv = arg0->mUVs128;
    for (int row = 0; row < arg0->mRowsE0; row++)
    {
        for (int i = 0; i < arg0->mColumnsDC; i++)
        {
            Vec3f d;
            d.Set(eye.x - vertex->x, eye.y - vertex->y, eye.z - vertex->z);
            Vec3Normalize1B50D8(&d);
            f32 k = 2.0f * (d.x * normal->x + d.y * normal->y + d.z * normal->z);
            Vec3f r;
            r.x = normal->x * k;
            r.y = normal->y * k;
            r.z = normal->z * k;
            r.x -= d.x;
            r.y -= d.y;
            r.z -= d.z;
            f32 *a = (f32 *)uv;
            f32 *b = (f32 *)(upUV * 4 + (int)uv);
            f32 u = -(r.x * 0.5f + 0.5f);
            f32 v = -(r.z * 0.5f + 0.5f);
            a[0] = u;
            *(u32 *)&a[0] &= 0xFFFFFFFE;
            b[0] = u;
            *(u32 *)&b[0] &= 0xFFFFFFFE;
            a[1] = v;
            b[1] = v;
            f32 dot = normal->x * r.x + normal->y * r.y + normal->z * r.z;
            f32 t = dot * dot - 2.0f * dot + 1.0f;
            t = t * t;
            t = t >? arg0->mMinAlpha34;
            t = t <? 1.0f;
            u8 alpha = FloatToInt(t * 128.0f);
            color[0] = alpha;
            color[upColor] = alpha;
            normal++;
            uv += 0x10;
            color += 8;
            vertex += 2;
        }
        uv += skip * 0x10;
        color += skipColor;
        vertex += skipVertex;
    }
}

struct UnkGrid164568
{
    char pad00[0x20];
    f32 mRatio20;
    char pad24[4];
    f32 mRatio28;
    int mField2C;
    char pad30[0x10];
    char mMat40[0x90];
    f32 mSizeXD0;
    f32 mSizeZD4;
    f32 mDepthD8;
    int mColumnsDC;
    int mRowsE0;
    f32 mStepXE4;
    f32 mStepZE8;
    Vec3f *mNormalsEC;
    char padF0[4];
    f32 *mHeightsF4;
    char padF8[0xC];
    int mStride104;
    char pad108[0x24];
    f32 *mUVs12C;
};

static inline void Sub164568(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline f32 Dot164568(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Scale164568(Vec3f *out, const Vec3f *a, f32 k)
{
    out->Set(a->x * k, a->y * k, a->z * k);
}

static inline void AddScaled164568(Vec3f *out, const Vec3f *a, f32 k, const Vec3f *b)
{
    out->Set(a->x + k * b->x, a->y + k * b->y, a->z + k * b->z);
}

#ifdef NON_MATCHING
// 0x00164568: same length, 40 lines: the game keeps the constants 0.0f and 12 (the size of a normal) out of the loops, and
// works out the square of mRatio28 earlier.
// Works out, for each vertex of the grid, where the ray from the camera meets the bottom after bending at the surface, and
// keeps it as texture coordinates.
void func_00164568(void *arg0Void, Vec3f *camera)
{
    UnkGrid164568 *arg0 = (UnkGrid164568 *)arg0Void;
    if (arg0->mField2C != 0)
    {
        Vec3f eye;
        Mat4x4TransformPoint1B3928__FPvPfi(arg0->mMat40, camera, &eye);
        int k = 0;
        f32 startX = -arg0->mSizeXD0 * 0.5f;
        f32 startZ = -arg0->mSizeZD4 * 0.5f;
        int skip = (arg0->mStride104 - arg0->mColumnsDC) * 4;
        for (int row = 0; row < arg0->mRowsE0; row++)
        {
            for (int i = 0; i < arg0->mColumnsDC; i++)
            {
                int index;
                f32 x;
                f32 z;
                f32 h;
                Vec3f *normal;
                f32 eta;
                f32 dot;
                f32 rest;
                Vec3f point;
                Vec3f d;
                Vec3f ray;
                Vec3f hit;
                index = row * arg0->mColumnsDC + i;
                do
                {
                    x = startX + (f32)i * arg0->mStepXE4;
                    h = arg0->mHeightsF4[index];
                } while (0);
                z = row;
                z *= arg0->mStepZE8;
                z += startZ;
                point.Set(x, h, z);
                eta = arg0->mRatio28;
                normal = &arg0->mNormalsEC[index];
                Sub164568(&d, &eye, &point);
                do
                {
                    ray.x = d.x;
                    ray.y = d.y;
                    ray.z = d.z;
                } while (0);
                dot = Dot164568(normal, &d);
                rest = 1.0f - eta * eta * (1.0f - dot * dot);
                if (rest > 0.0f)
                {
                    f32 root = sqrtf(rest);
                    Scale164568(&ray, &d, -arg0->mRatio20);
                    AddScaled164568(&ray, &ray, eta * dot - root, normal);
                }
                f32 t = (-arg0->mDepthD8 - point.y) / ray.y;
                AddScaled164568(&hit, &point, t, &ray);
                f32 u = (hit.x / arg0->mSizeXD0 + 0.5f) * 0.9375f + 0.03125f;
                f32 v = (hit.z / arg0->mSizeZD4 + 0.5f) * 0.9375f + 0.03125f;
                arg0->mUVs12C[k] = v;
                *(u32 *)&arg0->mUVs12C[k] &= 0xFFFFFFFE;
                arg0->mUVs12C[k - arg0->mStride104 * 4 + 2] = v;
                *(u32 *)&arg0->mUVs12C[k - arg0->mStride104 * 4 + 2] &= 0xFFFFFFFE;
                arg0->mUVs12C[k + 1] = u;
                arg0->mUVs12C[k - arg0->mStride104 * 4 + 3] = u;
                k += 4;
            }
            k += skip;
        }
    }
}
#endif

struct UnkVert165430
{
    char pad00[0x0C];
    f32 x;
    f32 y;
    f32 z;
    char pad18[0x18];
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct UnkMesh165430
{
    f32 x;
    f32 y;
    f32 z;
    char pad0C[4];
    int mCols10;
    int mRows14;
    UnkVert165430 *mVerts18;
};

#ifdef NON_MATCHING
// 0x00165430: drafted (166/218 diffs, 194 vs 254 insns): GL triangle mesh renderer; needs exact mVerts18 inline/CSE form.
static inline UnkVert165430 *Vert165430(UnkMesh165430 *arg0, int i)
{
    return &arg0->mVerts18[i];
}

static inline void EmitVert165430(UnkMesh165430 *arg0, int i)
{
    glColor4f(Vert165430(arg0, i)->r, Vert165430(arg0, i)->g, Vert165430(arg0, i)->b, Vert165430(arg0, i)->a);
    glTexCoord2f(Vert165430(arg0, i)->x * 0.005f, Vert165430(arg0, i)->z * 0.005f);
    glVertex3f(Vert165430(arg0, i)->x, Vert165430(arg0, i)->y, Vert165430(arg0, i)->z);
}

void func_00165430(UnkMesh165430 *arg0)
{
    int idx = 0;
    glPushMatrix();
    glTranslatef(arg0->x, arg0->y, arg0->z);
    glDepthMask(0);
    glEnable(0xBE2);
    glEnable(0xDE1);
    glBindTexture(0xDE1, 0x6FEE5D46);
    glBegin(4);
    for (int row = 0; row < arg0->mRows14 - 1; row++)
    {
        for (int col = 0; col < arg0->mCols10; col++)
        {
            int nextCol = (col < arg0->mCols10 - 1) ? idx + 1 : idx - arg0->mCols10 + 1;
            EmitVert165430(arg0, idx);
            EmitVert165430(arg0, nextCol);
            EmitVert165430(arg0, idx + arg0->mCols10);
            EmitVert165430(arg0, nextCol);
            EmitVert165430(arg0, nextCol + arg0->mCols10);
            EmitVert165430(arg0, idx + arg0->mCols10);
            idx++;
        }
    }
    glEnd();
    glDisable(0xBE2);
    glDepthMask(1);
    glDisable(0xDE1);
    glDisable(0xBE2);
    glPopMatrix();
}
#endif

extern "C" {
void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(void *, const void *, const void *);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);
void func_001B4130__FP12UnkMat1B4130fff(void *, f32, f32, f32);
void func_00165FC8__FP12UnkObj165FC8f(void *, f32);
}

struct UnkDef167878
{
    u8 mPad00;
    u8 mMode01;
    u8 mAxis02;
    u8 mPad03;
    f32 mRate04;
    f32 mRadius08;
};

struct UnkObj167878
{
    u8 mFlags00;
    u8 mMax01;
    u8 mCur02;
    u8 mPad03;
    int mPad04;
    f32 mAccum08;
    UnkDef167878 *mDef0C;
    Mat4x4f mMat10;
    UnkObj166368 **mItems50;
};

static inline f32 RandAngle167878()
{
    return 2.0f * ((f32)(rand() % 10001) * 0.0001f) * 3.1415927f;
}

#ifdef NON_MATCHING
// 0x00167878: still differs from the game.
void func_00167878(UnkObj167878 *arg0, f32 dt)
{
    Mat4x4f m;
    Vec3f off;
    Vec3f cross;
    Mat4x4f rot;
    if (arg0->mMax01 == 0)
        return;
    if (arg0->mFlags00 & 1)
        arg0->mAccum08 += arg0->mDef0C->mRate04 * dt;
    if (arg0->mAccum08 > 1.0f)
    {
        Vec3f *pos = (Vec3f *)&arg0->mMat10.row[3];
        Mat4x4f *rp = &rot;
        Vec3f *zAxis = (Vec3f *)&arg0->mMat10.row[2];
        do
        {
            switch (arg0->mDef0C->mMode01)
            {
            case 1:
            {
                off.x = 0.0f;
                off.y = 0.0f;
                off.z = 0.0f;
                f32 a = RandAngle167878();
                f32 b = RandAngle167878();
                f32 c = RandAngle167878();
                func_001B4130__FP12UnkMat1B4130fff(&m, a, b, c);
                f32 x = pos->x;
                f32 y = pos->y;
                f32 z = pos->z;
                m.row[3].x = x;
                m.row[3].y = y;
                m.row[3].z = z;
                m.row[3].w = 1.0f;
                f32 r = arg0->mDef0C->mRadius08;
                off.x += r * m.row[2].x;
                off.y += r * m.row[2].y;
                off.z += r * m.row[2].z;
                m.row[3].x = x + off.x;
                m.row[3].y = y + off.y;
                m.row[3].z = z + off.z;
                break;
            }
            case 2:
            {
                f32 ang = RandAngle167878();
                f32 c = Cos1B19E8__Ff(ang);
                f32 s = Sin1B1910__Ff(ang);
                if (arg0->mDef0C->mAxis02 == 2)
                {
                    rp->row[0].x = c;
                    rp->row[0].y = s;
                    rp->row[0].z = 0.0f;
                    rp->row[0].w = 0.0f;
                    rp->row[1].x = s;
                    rp->row[1].z = 0.0f;
                    rp->row[1].w = 0.0f;
                    rp->row[1].y = -c;
                }
                else
                {
                    rp->row[0].x = -s;
                    rp->row[0].y = c;
                    rp->row[0].z = 0.0f;
                    rp->row[0].w = 0.0f;
                    rp->row[1].x = c;
                    rp->row[1].y = s;
                    rp->row[1].z = 0.0f;
                    rp->row[1].w = 0.0f;
                }
                rp->row[3].w = 0.0f;
                rp->row[3].x = 0.0f;
                rp->row[3].y = 0.0f;
                rp->row[3].z = 0.0f;
                cross.x = rp->row[1].y * rp->row[0].z - rp->row[1].z * rp->row[0].y;
                cross.z = rp->row[1].x * rp->row[0].y - rp->row[1].y * rp->row[0].x;
                cross.y = rp->row[1].z * rp->row[0].x - rp->row[1].x * rp->row[0].z;
                rp->row[2].x = cross.x;
                rp->row[2].y = cross.y;
                rp->row[2].w = 0.0f;
                rp->row[2].z = cross.z;
                Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(&m, rp, &arg0->mMat10);
                f32 r = arg0->mDef0C->mRadius08;
                f32 vx, vy, vz;
                if (arg0->mDef0C->mAxis02 == 2)
                {
                    vx = m.row[0].x;
                    vy = m.row[0].y;
                    vz = m.row[0].z;
                }
                else
                {
                    vx = m.row[1].x;
                    vy = m.row[1].y;
                    vz = m.row[1].z;
                }
                off.x = pos->x + r * vx;
                off.y = pos->y + r * vy;
                off.z = pos->z + r * vz;
                m.row[3].x = off.x;
                m.row[3].y = off.y;
                m.row[3].z = off.z;
                m.row[3].w = 1.0f;
                break;
            }
            case 3:
            {
                f32 ang = RandAngle167878();
                f32 c = Cos1B19E8__Ff(ang);
                f32 s = Sin1B1910__Ff(ang);
                rp->row[0].x = c;
                rp->row[0].y = s;
                rp->row[0].z = 0.0f;
                Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&arg0->mMat10, &rp->row[0], &rp->row[1]);
                m.row[2].x = rp->row[1].x;
                m.row[2].y = rp->row[1].y;
                m.row[2].z = rp->row[1].z;
                m.row[2].w = 0.0f;
                if (arg0->mDef0C->mAxis02 == 2)
                {
                    m.row[0].x = zAxis->x;
                    m.row[0].y = zAxis->y;
                    m.row[0].z = zAxis->z;
                    m.row[0].w = 0.0f;
                    cross.z = m.row[0].x * rp->row[1].y - m.row[0].y * rp->row[1].x;
                    cross.y = m.row[0].z * rp->row[1].x - m.row[0].x * rp->row[1].z;
                    cross.x = m.row[0].y * rp->row[1].z - m.row[0].z * rp->row[1].y;
                    m.row[1].x = cross.x;
                    m.row[1].y = cross.y;
                    m.row[1].z = cross.z;
                    m.row[1].w = 0.0f;
                }
                else
                {
                    m.row[1].x = zAxis->x;
                    m.row[1].y = zAxis->y;
                    m.row[1].z = zAxis->z;
                    m.row[1].w = 0.0f;
                    cross.z = m.row[1].x * rp->row[1].y - m.row[1].y * rp->row[1].x;
                    cross.y = m.row[1].z * rp->row[1].x - m.row[1].x * rp->row[1].z;
                    cross.x = m.row[1].y * rp->row[1].z - m.row[1].z * rp->row[1].y;
                    m.row[0].x = cross.x;
                    m.row[0].y = cross.y;
                    m.row[0].z = cross.z;
                    m.row[0].w = 0.0f;
                }
                f32 r = arg0->mDef0C->mRadius08;
                off.x = pos->x + r * m.row[2].x;
                off.y = pos->y + r * m.row[2].y;
                off.z = pos->z + r * m.row[2].z;
                m.row[3].x = off.x;
                m.row[3].y = off.y;
                m.row[3].z = off.z;
                m.row[3].w = 1.0f;
                break;
            }
            case 4:
            {
                f32 a = RandAngle167878();
                f32 b = RandAngle167878();
                f32 c = RandAngle167878();
                func_001B4130__FP12UnkMat1B4130fff(&m, a, b, c);
                m.row[3].x = pos->x;
                m.row[3].y = pos->y;
                m.row[3].z = pos->z;
                m.row[3].w = 1.0f;
                break;
            }
            }
            func_00166368(arg0->mItems50[arg0->mCur02], (UnkArg166368 *)&m);
            arg0->mFlags00 |= 2;
            arg0->mAccum08 -= 1.0f;
            arg0->mCur02 = (arg0->mCur02 + 1) % arg0->mMax01;
        } while (arg0->mAccum08 > 1.0f);
    }
    if (arg0->mFlags00 & 2)
    {
        int active = 0;
        for (u8 i = 0; i < arg0->mMax01 && arg0->mItems50[i] != 0; i++)
        {
            func_00165FC8__FP12UnkObj165FC8f(arg0->mItems50[i], dt);
            if (arg0->mItems50[i]->mFlags00 & 0x80)
                active = 1;
        }
        if (!active)
            arg0->mFlags00 &= ~2;
    }
}
#endif
