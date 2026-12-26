#include "common/types.h"

void Mat4x4Identity1B38D0(void *); // 0x001B38D0

struct UnkObj10C020
{
    char pad00[0x48];
    s8 mField48;
    s8 mField49;
    s8 mField4A;
    char pad4B[0x01];
    int mField4C;
    int mField50;

    void Init10C020(); // 0x0010C020
};

struct UnkObj10BC90
{
    f32 mField0;
    int mField4;
    f32 mField8;
    int mFieldC;
    int mField10;
    f32 mField14;
    int mField18;
    int mField1C;
    f32 mField20;
    int mField24;
    f32 mField28;
    int mField2C;
    int mField30;
    int mField34;
    int mField38;
    f32 mField3C;
};

struct UnkObj10BFA0
{
    int mField0;
    f32 mField4;
    f32 mField8;
    f32 mFieldC;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
};


int func_00126540(int, int, int); // 0x00126540

struct UnkObj10BE20
{
    char pad00[0x50];
    int mField50;
};

void Mat4x4FromQuat1B3BE8(void *, int, int); // 0x001B3BE8

struct UnkMsg10BD68
{
    char pad00[4];
    int mField4;
    int mField8;
    char padC[4];
    int mField10;
};

struct UnkTgt10BD68
{
    char pad00[0x44];
    int mField44;
};

void func_0010BC90(UnkObj10BC90 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField0 = fparg0;
    arg0->mField4 = 0;
    arg0->mField8 = fparg1;
    arg0->mFieldC = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 1.0f;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = -fparg1;
    arg0->mField24 = 0;
    arg0->mField28 = fparg0;
    arg0->mField2C = 0;
    arg0->mField30 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField3C = 1.0f;
}

int func_0010BD68(UnkMsg10BD68 *arg0)
{
    UnkTgt10BD68 *buf[0x400];
    u32 n = func_00126540(0xF, (int) buf, 0x400);
    if (arg0->mField4 == 4)
    {
        if (arg0->mField8 == 0x84D74EF6)
        {
            int id = arg0->mField10;
            u32 i;
            for (i = 0; i < n; i++)
            {
                UnkTgt10BD68 *o = buf[i];
                if (id == o->mField44)
                    Mat4x4FromQuat1B3BE8(o, (int) arg0 + 0x24, (int) arg0 + 0x18);
            }
        }
    }
    return 1;
}

void SetField50ToOwnField6010BE20()
{
    UnkObj10BE20 *buf[0x400];
    u32 n = func_00126540(0xF, (int) buf, 0x400);
    u32 i;
    for (i = 0; i < n; i++)
        buf[i]->mField50 = (int) buf[i] + 0x60;
}

void InitDefaults10BFA0(UnkObj10BFA0 *arg0)
{
    arg0->mField0 = 0;
    arg0->mField4 = 1.0f;
    arg0->mField8 = 1.5f;
    arg0->mFieldC = 1.0f;
    arg0->mField10 = 0.75f;
    arg0->mField14 = 1.0f;
    arg0->mField18 = 1.0f;
    arg0->mField1C = 400.0f;
    arg0->mField20 = 10.0f;
    arg0->mField24 = 1.0f;
    arg0->mField0 = 0;
}

void UnkObj10C020::Init10C020()
{
    Mat4x4Identity1B38D0(this);
    mField50 = 0;
    do
    {
        mField48 = 0;
        mField49 = 0;
        mField4A = 0;
    } while (0);
    mField4C = 0;
}

// Functions of 0x0010C000..0x0010FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 Return0f_10E228()
{
    return 0.0f;
}

void Nop10E238()
{
}

void Nop10E240()
{
}

void Nop10E440()
{
}

void func_0010E120(char *arg0)
{
    struct Obj10E120
    {
        int m00;
        int m04[2];
        int m0C;
        f32 m10;
        f32 m14;
        f32 m18;
        f32 m1C;
        f32 m20;
        int m24[3];
        int m30[3];
        int m3C;
        int m40[2];
        int m48;
        int m4C[3];
        int m58;
        f32 m5C;
        f32 m60;
        f32 m64;
        f32 m68;
        f32 m6C;
    };
    Obj10E120 *o = (Obj10E120 *)arg0;
    o->m00 = 0;
    for (u8 i = 0; i < 2; i++)
    {
        o->m04[i] = 0;
    }
    o->m10 = 20.0f;
    o->m18 = 5.0f;
    o->m0C = 0;
    o->m14 = 1.0f;
    o->m1C = 1.0f;
    o->m20 = 1.0f;
    for (u8 i = 0; i < 3; i++)
    {
        o->m24[i] = 0;
        o->m30[i] = 0;
    }
    for (u8 i = 0; i < 2; i++)
    {
        o->m40[i] = 0;
    }
    int *p4C = o->m4C;
    o->m3C = 0;
    o->m48 = -1;
    o->m58 = 0;
    p4C[0] = 0;
    p4C[1] = 0;
    p4C[2] = 0;
    o->m5C = 1.0f;
    o->m60 = 1.0f;
    o->m64 = 1.5f;
    o->m68 = 1.5f;
    o->m6C = 0.5f;
}

extern "C" char *strcpy(char *, const char *);
int atoi(int);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void func_001B5F18(int, const char *);
extern char data_00281930[];
extern char data_00281948[];

static inline char *SkipToNumber10C108(char *s)
{
    while (*s != 0 && atoi((int)s) == 0)
        s++;
    return s;
}

void func_0010C108(int arg0, const char *arg1, void *arg2Void)
{
    char *arg2 = (char *)arg2Void;
    char sp0[256];
    char sp100[256];
    strcpy(sp100, arg1);
    char *s0 = SkipToNumber10C108(sp100);
    int v0 = atoi((int)s0);
    u32 s0u = (u32)(v0 - 1);
    if (s0u < 0x20U)
    {
        sprintf(sp0, data_00281930, v0);
        *(u32 *)(arg2 + 0x20) |= 0x02000000;
        *(int *)(arg2 + 0xCC) = 1 << s0u;
    }
    else
    {
        sprintf(sp0, data_00281948, v0);
        *(int *)(arg2 + 0xCC) = 0;
        *(u32 *)(arg2 + 0x20) &= 0xFDFFFFFF;
    }
    func_001B5F18(arg0, sp0);
}

extern "C" void func_0014FB08__FP6EnvObjP9UnkObjDefi(void *, int, int);
extern "C" void func_0010E618(void *, void *, int, int, int, int, f32);

void *func_0010FED0(void *arg0Void, int arg1, int arg2, int arg3)
{
    char *arg0 = (char *)arg0Void;
    func_0014FB08__FP6EnvObjP9UnkObjDefi(arg0, 0, 0);
    *(int *)(arg0 + 0xE4) = 0;
    char sp0[0x40];
    Mat4x4Identity1B38D0(sp0);
    func_0010E618(arg0, sp0, arg1, arg2, arg3, 0x07DEE97C, 0.0f);
    return arg0;
}

struct EnvObj;
void EnvObjCleanup14FB70(EnvObj *);
void PhysicsRelease1F3A70(void *);
extern "C" void __builtin_vec_delete(void *);
extern "C" void __builtin_delete(void *);

void func_0010FF58(EnvObj *arg0, int arg1)
{
    char *p = (char *)arg0;
    if (*(void **)(p + 0xFC) != 0)
    {
        __builtin_vec_delete(*(void **)(p + 0xFC));
    }
    if (*(void **)(p + 0x180) != 0)
    {
        __builtin_vec_delete(*(void **)(p + 0x180));
    }
    if (*(void **)(p + 0x184) != 0)
    {
        __builtin_vec_delete(*(void **)(p + 0x184));
    }
    if (*(void **)(p + 0x188) != 0)
    {
        __builtin_vec_delete(*(void **)(p + 0x188));
    }
    EnvObjCleanup14FB70(arg0);
    if (*(void **)(p + 0xE4) != 0)
    {
        PhysicsRelease1F3A70(*(void **)(p + 0xE4));
    }
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

extern "C" {
int func_001B08A0(int);
char *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(int, int, int, int);
}

void *func_0010FDD8(char *arg0, char *arg1, int arg2, f32 *arg3)
{
    Mat4x4f sp0;
    Vec3f sp40;
    Vec3f sp50;
    Vec3f sp60;
    int s4 = (int)(arg1 + 0x24);
    func_0014FB08__FP6EnvObjP9UnkObjDefi(arg0, arg2, 0);
    int s3 = (int)(arg1 + 0x18);
    Mat4x4FromQuat1B3BE8(&sp0, s4, s3);
    f32 f3 = arg3[3];
    sp40.z = arg3[0];
    sp50.y = arg3[1];
    sp60.z = arg3[2];
    *(int *)&sp40.x = 0;
    *(int *)&sp40.y = 0;
    *(int *)&sp50.x = 0;
    *(int *)&sp50.z = 0;
    *(int *)&sp60.x = 0;
    sp60.y = f3;
    func_0010E618(arg0, &sp0, (int)&sp60, (int)&sp40, (int)&sp50, *(int *)(arg3 + 4), -f3);
    char *v0 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(arg2, s3, s4, func_001B08A0((int)arg1));
    *(char **)(arg0 + 0xE4) = v0;
    *(char **)(v0 + 0xA8) = arg0;
    return arg0;
}

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern int __ti8AI_Agent;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010
extern "C" void __rtti_si(int *, const char *, int *); // 0x0022CFF0
extern "C" int *__tf6EnvObj(); // 0x00101CC8

extern "C" int *__tf8AI_Agent_0010C1E8()
{
    if (__ti8AI_Agent == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti8AI_Agent, "8AI_Agent", &__ti6EnvObj);
    }
    return &__ti8AI_Agent;
}

extern "C" int *__tf6EnvObj_0010C238()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

extern "C" int *__tf8AI_Agent_0010E588()
{
    if (__ti8AI_Agent == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti8AI_Agent, "8AI_Agent", &__ti6EnvObj);
    }
    return &__ti8AI_Agent;
}

extern "C" int *__tf6EnvObj_0010E5D8()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

// 0x0010C0B8: appends *arg1 to the 0x14-byte array at +0x50 and counts it in the byte at +0x4A. The pointer to the
// element (e) gives the game's base + index * 0x14 order.
struct Unk20_10C0B8 { int a, b, c, d, e; };
void AppendEntry2010C0B8(void *arg0, Unk20_10C0B8 *arg1)
{
    u8 idx = *(u8 *)((char *)arg0 + 0x4A);
    Unk20_10C0B8 *base = *(Unk20_10C0B8 **)((char *)arg0 + 0x50);
    Unk20_10C0B8 *e = &base[idx];
    *e = *arg1;
    (*(u8 *)((char *)arg0 + 0x4A))++;
}

#include "game/GL.h"

struct Banner10EF48
{
    char pad00[0x40];
    f32 mMatrix40[16];
    char pad80[0x60];
    int mTextureE0;
    char padE4[8];
    f32 mFadeTimeEC;
    int mStateF0; // 0: one quad, 3: fading out, 4: hidden
    f32 mTimeF4;
    int mTrianglesF8;
    char padFC[4];
    f32 mQuad100[24];
    f32 mQuadUv160[8];
    void *mVertices180;
    char pad184[4];
    void *mUvs188;
};

// Draws a textured mesh, or one quad while it is whole; it gets transparent while it fades out.
void func_0010EF48(void *arg0)
{
    Banner10EF48 *obj = (Banner10EF48 *)arg0;
    if (obj->mStateF0 != 4)
    {
        glDepthMask(0);
        glEnable(0xBE2);
        glEnable(0xDE1);
        glDisable(0xB44);
        glPushMatrix();
        glMultMatrixf(obj->mMatrix40);
        glEnableClientState(0x8074);
        glEnableClientState(0x8075);
        glDisableClientState(0x8075);
        glEnableClientState(0x8078);
        if (obj->mStateF0 == 0)
        {
            glVertexPointer(3, 0x1406, 0, obj->mQuad100);
            glTexCoordPointer(2, 0x1406, 0, obj->mQuadUv160);
        }
        else
        {
            glVertexPointer(3, 0x1406, 0, obj->mVertices180);
            glTexCoordPointer(2, 0x1406, 0, obj->mUvs188);
        }
        if (obj->mStateF0 == 3)
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f - obj->mTimeF4 / obj->mFadeTimeEC);
        else
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
        glBindTexture(0xDE1, obj->mTextureE0);
        if (obj->mStateF0 != 0)
            glDrawArrays(4, 0, obj->mTrianglesF8 * 3);
        else
            glDrawArrays(5, 0, 4);
        glEnable(0xB44);
        glDisable(0xDE1);
        glDepthMask(1);
        glDisable(0xBE2);
        glDisableClientState(0x8074);
        glDisableClientState(0x8075);
        glDisableClientState(0x8078);
        glPopMatrix();
    }
}

extern "C" {
void EvalCurve1AF368__FPUcPUsii(void *, void *, void *, void *);
void func_001AF3F8__FPUciP5Vec4f(void *, void *, void *, f32);
void SampleTrackQuat281AF508__FPUciP5Vec4f(void *, void *, void *, f32);
void MatToQuat1B2DF0__FP5Vec4fPv(void *, void *);
void SetVec20IfChanged117FE8__10MotionCtrlPC5Vec4f(void *, void *);
void func_00117B30__FPcPCcPCvPCf(void *, int, void *, void *);
void func_001F45C0__FiP5Vec4fP5Vec3fi(int, void *, void *, int);
}

struct UnkTrack10D868
{
    u8 mPad00;
    u8 mStride01;
    char pad02[0xA];
    u16 mCount0C;
    u16 mPad0E;
    f32 mKeys10[1];
};

struct UnkShape10D868
{
    char pad00[0x6C];
    f32 mHeight6C;
};

struct UnkMoverBase10D868
{
    char pad00[0x20];
    int mFlags20;
    char pad24[0x78];
    virtual ~UnkMoverBase10D868();
    virtual void Virt2();
    virtual void Virt3();
    virtual void Virt4();
    virtual void Virt5();
    virtual void Virt6();
    virtual Vec3f *GetPos();
};

struct UnkMover10D868 : UnkMoverBase10D868
{
    f32 mMatA0[16];
    Vec3f mPosE0;
    int mPadEC;
    int mPhysicsF0;
    void *mMotionF4;
    int mF8;
    char padFC[8];
    UnkTrack10D868 *mTrack104;
    u16 mKey108;
    u16 mPad10A;
    f32 mTime10C;
    u16 mStart110;
    char pad112[0xA];
    UnkShape10D868 *mShape11C;
};

static inline void SetRow10D868(f32 *mat, int row, f32 x, f32 y, f32 z, f32 w)
{
    mat[row * 4 + 0] = x;
    mat[row * 4 + 1] = y;
    mat[row * 4 + 2] = z;
    mat[row * 4 + 3] = w;
}

// Puts a vehicle at its start point of the track: position, direction and up vector, then its physics object.
void PlaceOnTrack10D868(void *mover)
{
    UnkMover10D868 *arg0 = (UnkMover10D868 *)mover;
    Vec4f pos;
    Vec4f dir;
    Vec3f up;
    Vec3f side;
    arg0->mFlags20 |= 0x40000;
    arg0->mKey108 = 0;
    arg0->mTime10C = 0.0f;
    arg0->mF8 = 0;
    UnkTrack10D868 *track = arg0->mTrack104;
    u16 key = arg0->mStart110 - 1;
    if (key < track->mCount0C)
        arg0->mTime10C = *(f32 *)((char *)track + key * track->mStride01 * 4 + 0x10);
    EvalCurve1AF368__FPUcPUsii(arg0->mTrack104, &arg0->mKey108, &arg0->mTime10C, &pos);
    func_001AF3F8__FPUciP5Vec4f(arg0->mTrack104, &arg0->mKey108, &dir, arg0->mTime10C);
    f32 length = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    if (length > 0.00001f)
    {
        f32 scale = 1.0f / length;
        dir.x *= scale;
        dir.y *= scale;
        dir.z *= scale;
    }
    SampleTrackQuat281AF508__FPUciP5Vec4f(arg0->mTrack104, &arg0->mKey108, &up, arg0->mTime10C);
    side.Set(up.y * dir.z - up.z * dir.y, up.z * dir.x - up.x * dir.z, up.x * dir.y - up.y * dir.x);
    f32 *mat = arg0->mMatA0;
    Mat4x4Identity1B38D0(mat);
    do { mat[8] = dir.x; mat[9] = dir.y; mat[10] = dir.z; mat[11] = 0.0f; } while (0);
    do { SetRow10D868(mat, 0, side.x, side.y, side.z, 0.0f); } while (0);
    do { SetRow10D868(mat, 1, up.x, up.y, up.z, 0.0f); } while (0);
    f32 height = arg0->mShape11C->mHeight6C;
    pos.x += height * up.x;
    pos.y += height * up.y;
    pos.z += height * up.z;
    do
    {
        mat[12] = pos.x;
        mat[13] = pos.y;
        mat[14] = pos.z;
        mat[15] = 1.0f;
    } while (0);
    Vec3f *to = &arg0->mPosE0;
    Vec3f *from = arg0->GetPos();
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
    MatToQuat1B2DF0__FP5Vec4fPv(&pos, mat);
    do
    {
        dir.x = pos.x;
        dir.y = pos.y;
        dir.z = pos.z;
        dir.w = -pos.w;
    } while (0);
    do { up.Set(arg0->mMatA0[12], arg0->mMatA0[13], arg0->mMatA0[14]); } while (0);
    SetVec20IfChanged117FE8__10MotionCtrlPC5Vec4f(arg0->mMotionF4, &dir);
    func_00117B30__FPcPCcPCvPCf(arg0->mMotionF4, arg0->mPhysicsF0, &dir, &up);
    func_001F45C0__FiP5Vec4fP5Vec3fi(arg0->mPhysicsF0, &dir, &up, 0);
}

#include "game/Parser.h"

extern const UnkKeyword data_00259DB0[];
extern char data_00281DE0[];
extern char data_00281DE8[];
extern char data_00281DF0[];
extern char data_00281DF8[];
extern char data_00281E08[];
extern char data_00281E10[];
extern char data_00281E18[];
extern char data_00281E20[];
extern char data_00281E28[];
extern char data_00281E38[];
extern char data_00281E48[];
extern char data_00281E50[];
extern char data_00281E58[];
extern char data_00281E60[];
extern char data_00281E70[];
extern char data_00281E80[];
extern char data_00281E88[];
extern char data_00281E98[];
extern char data_00281EA8[];
extern char data_00281EB8[];
extern char data_00281EC0[];
extern char data_00281EC8[];
extern char data_00281ED8[];

int HashStringCRC32(const char *);
int FindResourceOfType3_1262E0(int);
int FindResourceOfType5_1262B0(int);
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *);

extern "C" int ReadString1C2C78__9UnkParserPCcPc(UnkParser *, const char *, ...);
#ifdef NON_MATCHING
// 0x0010DB48: 0 diffs in diff_func.py (373/373 instructions); kept by rebuild.py only because `char[128] = ""` emits a local .rodata literal instead of `data_00281E48`.
// Parses a /vehicle script block into a vehicle definition struct.
void ParseVehicle10DB48(UnkParser *arg0, char *arg1)
{
    struct UnkVeh10DB48
    {
        int mEngine00;
        int mHonkA04;
        int mHonkB08;
        int mName0C;
        f32 mRadius10;
        f32 mHonkProb14;
        f32 mHonkInterval18;
        f32 mSpeed1C;
        f32 mAccel20;
        int mCarLods24[3];
        int mWheelLods30[3];
        int mCol3C;
        int mGrinds40[2];
        int mId48;
        Vec3f mPos4C;
        int mPsys58;
        f32 mWbf5C;
        f32 mWbr60;
        f32 mTf64;
        f32 mTr68;
        f32 mWr6C;
    };
    UnkVeh10DB48 *veh = (UnkVeh10DB48 *)arg1;
    char name[256];
    int grindCount = 0;
    ReadString1C2C78__9UnkParserPCcPc(arg0, data_00281DE0);
    ReadString1C2C78__9UnkParserPCcPc(arg0, data_00281DE8, name);
    func_0010E120(arg1);
    veh->mName0C = HashStringCRC32(name);
    f32 speed;
    if (arg0->ReadFloat1C3270(data_00281DF0, &speed) != 0)
        veh->mSpeed1C = speed;
    f32 accel;
    if (arg0->ReadFloat1C3270(data_00281DF8, &accel) != 0)
        veh->mAccel20 = accel;
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00259DB0);
        switch (arg0->mToken14)
        {
        case 0:
        {
            f32 radius;
            if (arg0->ReadFloat1C3270(data_00281E08, &radius) != 0)
                veh->mRadius10 = radius;
            char engine[128];
            if (arg0->ReadString1C2C78(data_00281E10, engine) != 0)
                veh->mEngine00 = HashStringCRC32(engine);
            char honka[128];
            if (arg0->ReadString1C2C78(data_00281E18, honka) != 0)
                veh->mHonkA04 = HashStringCRC32(honka);
            char honkb[128];
            if (arg0->ReadString1C2C78(data_00281E20, honkb) != 0)
                veh->mHonkB08 = HashStringCRC32(honkb);
            f32 honkprob;
            if (arg0->ReadFloat1C3270(data_00281E28, &honkprob) != 0)
                veh->mHonkProb14 = honkprob;
            f32 honkinterval;
            if (arg0->ReadFloat1C3270(data_00281E38, &honkinterval) != 0)
                veh->mHonkInterval18 = honkinterval;
            break;
        }
        case 1:
        {
            char col[128] = "";
            char car[128] = "";
            char lod[128] = "";
            char wheel[128] = "";
            char wlod[128] = "";
            arg0->ReadString1C2C78(data_00281E50, car);
            arg0->ReadString1C2C78(data_00281E58, wheel);
            arg0->ReadString1C2C78(data_00281E60, col);
            veh->mCarLods24[0] = FindResourceOfType3_1262E0(HashStringCRC32(car));
            veh->mWheelLods30[0] = FindResourceOfType3_1262E0(HashStringCRC32(wheel));
            veh->mCol3C = FindResourceOfType5_1262B0(HashStringCRC32(col));
            if (veh->mCarLods24[0] != 0)
            {
                for (u8 i = 1; i < 3U; i++)
                {
                    sprintf(lod, data_00281E70, car, i);
                    int r = FindResourceOfType3_1262E0(HashStringCRC32(lod));
                    veh->mCarLods24[i] = r;
                    if (r == 0)
                    {
                        int prev = i - 1;
                        veh->mCarLods24[i] = veh->mCarLods24[prev];
                    }
                }
            }
            if (veh->mWheelLods30[0] != 0)
            {
                for (u8 i = 1; i < 3U; i++)
                {
                    sprintf(wlod, data_00281E70, wheel, i);
                    int r = FindResourceOfType3_1262E0(HashStringCRC32(wlod));
                    veh->mWheelLods30[i] = r;
                    if (r == 0)
                    {
                        int prev = i - 1;
                        veh->mWheelLods30[i] = veh->mWheelLods30[prev];
                    }
                }
            }
            break;
        }
        case 2:
        {
            char psys[128] = "";
            if (arg0->ReadString1C2C78(data_00281E80, psys) != 0)
                veh->mPsys58 = HashStringCRC32(psys);
            f32 px, py, pz;
            if (ReadFloat3_1C34C8(arg0, data_00281E88, &px, &py, &pz) != 0)
                veh->mPos4C.Set(px, py, pz);
            break;
        }
        case 7:
        {
            f32 wbf, wbr, tf, tr, wr;
            if (arg0->ReadFloat1C3270(data_00281E98, &wbf) != 0)
                veh->mWbf5C = wbf;
            if (arg0->ReadFloat1C3270(data_00281EA8, &wbr) != 0)
                veh->mWbr60 = wbr;
            if (arg0->ReadFloat1C3270(data_00281EB8, &tf) != 0)
                veh->mTf64 = tf;
            if (arg0->ReadFloat1C3270(data_00281EC0, &tr) != 0)
                veh->mTr68 = tr;
            if (arg0->ReadFloat1C3270(data_00281EC8, &wr) != 0)
                veh->mWr6C = wr;
            break;
        }
        case 4:
        {
            char grind[256] = "";
            if (arg0->ReadString1C2C78(data_00281DE0, grind) != 0)
            {
                veh->mGrinds40[grindCount] = HashStringCRC32(grind);
                grindCount++;
            }
            break;
        }
        case 6:
        {
            int id;
            if (arg0->ReadInt1C2D90(data_00281ED8, (u8 *)&id) != 0)
            {
                if (id >= 0x3E8)
                    veh->mId48 = id;
            }
            break;
        }
        case 8:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif
