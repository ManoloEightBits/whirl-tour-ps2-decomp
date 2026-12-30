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

void SetMatRotationY10BC90(UnkObj10BC90 *arg0, f32 fparg0, f32 fparg1)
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

int PlaceObjectsWithId10BD68(UnkMsg10BD68 *arg0)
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

void FormatNumberedName10C108(int arg0, const char *arg1, void *arg2Void)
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

extern "C" void InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(void *, int, int);
extern "C" void SetupRectangle10E618(void *, void *, int, int, int, int, f32);

void *func_0010FED0(void *arg0Void, int arg1, int arg2, int arg3)
{
    char *arg0 = (char *)arg0Void;
    InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(arg0, 0, 0);
    *(int *)(arg0 + 0xE4) = 0;
    char sp0[0x40];
    Mat4x4Identity1B38D0(sp0);
    SetupRectangle10E618(arg0, sp0, arg1, arg2, arg3, 0x07DEE97C, 0.0f);
    return arg0;
}

struct EnvObj;
void EnvObjCleanup14FB70(EnvObj *);
void PhysicsRelease1F3A70(void *);
extern "C" void __builtin_vec_delete(void *);
extern "C" void __builtin_delete(void *);

void FreeOwnedArrays10FF58(EnvObj *arg0, int arg1)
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
    InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(arg0, arg2, 0);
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
    SetupRectangle10E618(arg0, &sp0, (int)&sp60, (int)&sp40, (int)&sp50, *(int *)(arg3 + 4), -f3);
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
void DrawFadingMesh10EF48(void *arg0)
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
// What a "vehicle" script defines; the parser fills it and the constructor of AI_Vehicle reads it.
struct UnkVehicleDef10DB48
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

void ParseVehicle10DB48(UnkParser *arg0, char *arg1)
{
    UnkVehicleDef10DB48 *veh = (UnkVehicleDef10DB48 *)arg1;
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
        case 3:
        case 5:
            break;
        case 8:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

#ifdef NON_MATCHING
extern "C" {
int __11SoundEffectiPC5Vec3fifff(void *, int, const void *, int, f32, f32, f32);
void func_0010F100(void *, int, f32 *, f32 *, f32 *);
void Start1419A0__11SoundEffecti(int, int);
f32 Vec3Normalize1B50D8__FP5Vec3f(f32 *);
void *__builtin_new(unsigned int);
void *__builtin_vec_new(unsigned int);
int rand();
f32 sqrtf(f32);
extern char data_00281FD0[];
extern char data_00281FE0[];
}

extern "C" void SpawnGlassImpactSounds10F550__Fi(char *arg0)
{
    if (*(int *)(arg0 + 0xF0))
        return;
    *(int *)(arg0 + 0xF0) = 1;
    int sndHash = HashStringCRC32((rand() & 1) ? data_00281FE0 : data_00281FD0);
    Start1419A0__11SoundEffecti(__11SoundEffectiPC5Vec3fifff(__builtin_new(0x30), sndHash, arg0 + 0xC0, 0, 25.0f, 1.0f, 1.0f), 1);

    Vec3f *p18 = (Vec3f *)(arg0 + 0x18);
    Vec3f *p24 = (Vec3f *)(arg0 + 0x24);
    Vec3f *p30 = (Vec3f *)(arg0 + 0x30);
    f32 lenA = sqrtf(p24->x * p24->x + p24->y * p24->y + p24->z * p24->z);
    f32 lenB = sqrtf(p30->x * p30->x + p30->y * p30->y + p30->z * p30->z);

    f32 cutsA[20], cutsB[20];
    int nA = 0, nB = 0;
    f32 cur = 0.0f;
    int done = 0;
    while (!done && nA < 20)
    {
        cur += (f32)((rand() % 101) - 50) * 0.003f + 0.4f;
        if (cur > lenA) { cur = lenA; done = 1; }
        cutsA[nA++] = cur;
    }
    cur = 0.0f; done = 0;
    while (!done && nB < 20)
    {
        cur += (f32)((rand() % 101) - 50) * 0.003f + 0.4f;
        if (cur > lenB) { cur = lenB; done = 1; }
        cutsB[nB++] = cur;
    }

    int quads = nA * nB;
    int tris = quads * 2;
    *(void **)(arg0 + 0xFC) = __builtin_vec_new(tris * 0x58);
    *(void **)(arg0 + 0x180) = __builtin_vec_new((quads * 4 + tris) * 0xC);
    *(void **)(arg0 + 0x184) = __builtin_vec_new((quads * 4 + tris) * 0xC);
    *(void **)(arg0 + 0x188) = __builtin_vec_new(tris * 6 * 4);
    *(int *)(arg0 + 0xF8) = 0;

    Vec3f nrm;
    nrm.x = p24->y * p30->z - p24->z * p30->y;
    nrm.y = p24->z * p30->x - p24->x * p30->z;
    nrm.z = p24->x * p30->y - p24->y * p30->x;
    Vec3Normalize1B50D8__FP5Vec3f((f32 *)&nrm);

    f32 prevA = 0.0f;
    for (int i = 0; i < nA; i++)
    {
        f32 tA0 = prevA / lenA;
        Vec3f row0, row1;
        row0.x = p18->x + tA0 * p24->x;
        row0.y = p18->y + tA0 * p24->y;
        row0.z = p18->z + tA0 * p24->z;
        f32 tA1 = cutsA[i] / lenA;
        row1.x = p18->x + tA1 * p24->x;
        row1.y = p18->y + tA1 * p24->y;
        row1.z = p18->z + tA1 * p24->z;
        f32 prevB = 0.0f;
        for (int j = 0; j < nB; j++)
        {
            f32 tB0, tB1, u0, u1;
            Vec3f q0, q1, q2, q3;
            if ((f32)((rand() % 101) - 50) * 0.02f > 0.0f)
            {
                tB0 = prevB / lenB;
                tB1 = cutsB[j] / lenB;
                u0 = tA0;
                u1 = tA1;
                q0.x = row0.x + tB0 * p30->x;
                q0.y = row0.y + tB0 * p30->y;
                q0.z = row0.z + tB0 * p30->z;
                q1.x = row1.x + tB0 * p30->x;
                q1.y = row1.y + tB0 * p30->y;
                q1.z = row1.z + tB0 * p30->z;
                q2.x = row0.x + tB1 * p30->x;
                q2.y = row0.y + tB1 * p30->y;
                q2.z = row0.z + tB1 * p30->z;
                q3.x = row1.x + tB1 * p30->x;
                q3.y = row1.y + tB1 * p30->y;
                q3.z = row1.z + tB1 * p30->z;
            }
            else
            {
                tB0 = prevB / lenB;
                tB1 = cutsB[j] / lenB;
                u0 = tA1;
                u1 = tA0;
                q0.x = row1.x + tB0 * p30->x;
                q0.y = row1.y + tB0 * p30->y;
                q0.z = row1.z + tB0 * p30->z;
                q1.x = row0.x + tB0 * p30->x;
                q1.y = row0.y + tB0 * p30->y;
                q1.z = row0.z + tB0 * p30->z;
                q2.x = row1.x + tB1 * p30->x;
                q2.y = row1.y + tB1 * p30->y;
                q2.z = row1.z + tB1 * p30->z;
                q3.x = row0.x + tB1 * p30->x;
                q3.y = row0.y + tB1 * p30->y;
                q3.z = row0.z + tB1 * p30->z;
            }
            f32 v0 = 1.0f - tB0, v1 = 1.0f - tB1;
            prevB = cutsB[j];

            func_0010F100(arg0, *(int *)(arg0 + 0xF8), (f32 *)&q0, (f32 *)&q1, (f32 *)&q2);
            struct CopyVec { static inline void copy(Vec3f *d, const Vec3f &s) { d->x = s.x; d->y = s.y; d->z = s.z; } };
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[0], nrm);
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[1], nrm);
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[2], nrm);
            int uvOff = *(int *)(arg0 + 0xF8) * 6;
            (*(f32 **)(arg0 + 0x188))[uvOff + 0] = u0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 1] = v0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 2] = u1;
            (*(f32 **)(arg0 + 0x188))[uvOff + 3] = v0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 4] = u0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 5] = v1;
            (*(int **)(arg0 + 0x188))[uvOff + 0] &= ~1;
            (*(int **)(arg0 + 0x188))[uvOff + 2] &= ~1;
            (*(int **)(arg0 + 0x188))[uvOff + 4] &= ~1;

            *(int *)(arg0 + 0xF8) += 1;
            func_0010F100(arg0, *(int *)(arg0 + 0xF8), (f32 *)&q1, (f32 *)&q3, (f32 *)&q2);
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[0], nrm);
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[1], nrm);
            CopyVec::copy(&((Vec3f *)(*(char **)(arg0 + 0x184) + *(int *)(arg0 + 0xF8) * 0x24))[2], nrm);
            uvOff = *(int *)(arg0 + 0xF8) * 6;
            (*(f32 **)(arg0 + 0x188))[uvOff + 0] = u1;
            (*(f32 **)(arg0 + 0x188))[uvOff + 1] = v0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 2] = u1;
            (*(f32 **)(arg0 + 0x188))[uvOff + 3] = v1;
            (*(f32 **)(arg0 + 0x188))[uvOff + 4] = u0;
            (*(f32 **)(arg0 + 0x188))[uvOff + 5] = v1;
            (*(int **)(arg0 + 0x188))[uvOff + 0] &= ~1;
            (*(int **)(arg0 + 0x188))[uvOff + 2] &= ~1;
            (*(int **)(arg0 + 0x188))[uvOff + 4] &= ~1;
            *(int *)(arg0 + 0xF8) += 1;
        }
        prevA = cutsA[i];
    }
}

extern "C" {
f32 Cos1B19E8__Ff(f32);
void Mat4x4Copy1B3900__FPvT0(void *, const void *);
void Mat4x4TransformPoint1B3928__FPvPfi(const void *, const void *, void *);
void QuatToMat1B3B48__FP7Mat4x4fPCf(void *, const void *);
f32 Sin1B1910__Ff(f32);
void __builtin_vec_delete(void *);
}

// 0x0010EA50 (1,268 B): 131 aligned diffs (312/317 insns; it was 228). Left: the game reads the position and the velocity through copies of
// their pointers after the angle, and computes the pointer to the axis only after the sine.
// Tried: 900 forms (indexed accessors, pointers as locals, macros, order of the stores).
struct UnkMatrix10EA50
{
    Vec3f x;
    f32 xw;
    Vec3f y;
    f32 yw;
    Vec3f z;
    f32 zw;
    Vec3f p;
    f32 pw;
};

static inline f32 LengthSquared10EA50(const Vec3f &v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static inline void Cross10EA50(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    d->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

struct UnkShard10EA50
{
    Vec3f v[3];
    Vec3f pos;
    Vec3f vel;
    Vec3f spin;
    f32 angle;
    f32 speed;
    f32 radius;
    int done;
};

struct UnkShardOwner10EA50
{
    char pad0[0x24];
    Vec3f a24;
    Vec3f a30;
    char pad3C[0xA0];
    f32 floor;
    char padE0[8];
    f32 mFieldE8;
    f32 mFieldEC;
    int state;
    f32 time;
    int count;
    UnkShard10EA50 *sh;
    char pad100[0x80];
    Vec3f *tri;
    Vec3f *nrm;
    f32 *uv;
};

static inline void AddScaled10EA50(Vec3f *d, const Vec3f *a, const Vec3f *b, f32 k)
{
    f32 x_ = k * b->x, y_ = k * b->y, z_ = k * b->z;
    d->Set(a->x + x_, a->y + y_, a->z + z_);
}

#define SET_POSITION_10EA50(m, v) do { UnkMatrix10EA50 *to = (m); const Vec3f *from = (v); to->p.x = from->x; to->p.y = from->y; to->p.z = from->z; to->pw = 1.0f; } while (0)

static inline void AxisAngle10EA50(Vec4f *q, const Vec3f *a, f32 ang)
{
    f32 half = ang * 0.5f;
    f32 sn = Sin1B1910__Ff(half);
    q->x = a->x * sn;
    q->y = a->y * sn;
    q->z = a->z * sn;
    q->w = Cos1B19E8__Ff(half);
}

#define NORMALIZE_10EA50(p) Vec3Normalize1B50D8__FP5Vec3f((f32 *)(p))

extern "C" void func_0010EA50(char *arg0, f32 dt)
{
    UnkShardOwner10EA50 *o = (UnkShardOwner10EA50 *)arg0;
    if (o->state == 1)
    {
        int alive = 0;
        Vec3f nrm;
        Cross10EA50(&nrm, &o->a24, &o->a30);
        NORMALIZE_10EA50(&nrm);
        Vec3f grav;
        grav.Set(0.0f, -9.8f, 0.0f);
        for (int i = 0; i < o->count; i++)
        {
            UnkShard10EA50 *s = &o->sh[i];
            if (s->done)
                continue;
            alive = 1;
            Vec3f *spin = &s->spin;
            do { AddScaled10EA50(&s->pos, &s->pos, &s->vel, dt); } while (0);
            do { AddScaled10EA50(&s->vel, &s->vel, &grav, dt); } while (0);
            Vec4f q;
            do { AxisAngle10EA50(&q, spin, s->angle); } while (0);
            s->angle += s->speed * dt;
            if (s->angle > 6.2831855f)
                s->angle -= 6.2831855f;
            if (s->angle < 0.0f)
                s->angle += 6.2831855f;
            UnkMatrix10EA50 xf;
            UnkMatrix10EA50 rot;
            QuatToMat1B3B48__FP7Mat4x4fPCf(&rot, &q);
            Mat4x4Copy1B3900__FPvT0(&xf, &rot);
            SET_POSITION_10EA50(&xf, &s->pos);
            for (int k = 0; k < 3; k++)
            {
                Mat4x4TransformPoint1B3928__FPvPfi(&xf, &s->v[k], &o->tri[i * 3 + k]);
                Mat4x4TransformPoint1B3928__FPvPfi(&rot, &nrm, &o->nrm[i * 3 + k]);
            }
            if (s->pos.y < o->floor + s->radius)
            {
                s->vel.x *= 0.95f;
                s->vel.z *= 0.95f;
                s->vel.y = -s->vel.y * 0.6f;
                s->pos.y = o->floor + s->radius;
                spin->y *= 0.4f;
                spin->x *= 0.4f;
                NORMALIZE_10EA50(spin);
                s->speed = 1.5707964f - s->angle;
                if (LengthSquared10EA50(s->vel) < 1.0f)
                    s->done = 1;
            }
        }
        if (!alive)
        {
            o->time = 0.0f;
            o->state = 2;
        }
    }
    else if (o->state == 2)
    {
        o->time += dt;
        if (o->time >= o->mFieldE8)
        {
            o->time = 0.0f;
            o->state = 3;
        }
    }
    else if (o->state == 3)
    {
        o->time += dt;
        if (o->time >= o->mFieldEC)
        {
            o->state = 4;
            if (o->sh) __builtin_vec_delete(o->sh);
            if (o->tri) __builtin_vec_delete(o->tri);
            if (o->nrm) __builtin_vec_delete(o->nrm);
            if (o->uv) __builtin_vec_delete(o->uv);
            o->uv = 0;
            o->sh = 0;
            o->tri = 0;
            o->nrm = 0;
        }
    }
}
#endif

extern "C" {
int rand();
f32 sqrtf(f32);
f32 Vec3Normalize1B50D8__FP5Vec3f(f32 *);
}

static inline void CopyVec10F100(Vec3f &d, const Vec3f &s) { d.x = s.x; d.y = s.y; d.z = s.z; }
struct UnkShard10F100
{
    Vec3f v[3];
    Vec3f center;
    Vec3f mField30;
    Vec3f spin;
    int mField48;
    f32 mField4C;
    f32 radius;
    int mField54;
};

struct UnkTriangle10F100
{
    Vec3f v[3];
};

struct UnkShardOwner10F100
{
    char pad0[0xFC];
    UnkShard10F100 *sh;
    char pad100[0x80];
    UnkTriangle10F100 *tr;
};

static inline f32 LengthSquared10F100(const Vec3f &v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

extern "C" void func_0010F100(void *arg0_, int arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    UnkShardOwner10F100 *o = (UnkShardOwner10F100 *)arg0_;
    Vec3f *a = (Vec3f *)arg2, *b = (Vec3f *)arg3, *d = (Vec3f *)arg4;
    Vec3f c;
    Vec3f v0;
    Vec3f v1;
    Vec3f v2;
    c.Set((a->x + b->x + d->x) * 0.33333334f, (a->y + b->y + d->y) * 0.33333334f, (a->z + b->z + d->z) * 0.33333334f);
    v0.Set(a->x - c.x, a->y - c.y, a->z - c.z);
    v1.Set(b->x - c.x, b->y - c.y, b->z - c.z);
    v2.Set(d->x - c.x, d->y - c.y, d->z - c.z);
    CopyVec10F100(o->sh[arg1].center, c);
    CopyVec10F100(o->tr[arg1].v[0], *a);
    CopyVec10F100(o->tr[arg1].v[1], *b);
    CopyVec10F100(o->tr[arg1].v[2], *d);
    CopyVec10F100(o->sh[arg1].v[0], v0);
    CopyVec10F100(o->sh[arg1].v[1], v1);
    CopyVec10F100(o->sh[arg1].v[2], v2);
    o->sh[arg1].mField30.Set((f32)(rand() % 101 - 50) * 0.01f, (f32)(rand() % 10001) * 0.0001f, (f32)(rand() % 101 - 50) * 0.01f);
    o->sh[arg1].spin.Set((f32)(rand() % 101 - 50) * 0.02f, (f32)(rand() % 101 - 50) * 0.02f, (f32)(rand() % 101 - 50) * 0.02f);
    Vec3Normalize1B50D8__FP5Vec3f((f32 *)&o->sh[arg1].spin);
    o->sh[arg1].mField48 = 0;
    o->sh[arg1].mField4C = (f32)(rand() % 101 - 50) * 0.099999994f;
    f32 m = LengthSquared10F100(v0);
    f32 m1 = LengthSquared10F100(v1);
    if (m < m1)
        m = m1;
    m1 = LengthSquared10F100(v2);
    if (m < m1)
        m = m1;
    o->sh[arg1].radius = sqrtf(m);
    o->sh[arg1].mField54 = 0;
}

extern "C" {
void EvalCurve1AF368__FPUcPUsii(void *, void *, void *, void *);
void SampleTrackFn041AF3F8__FPUciP5Vec4f(void *, void *, void *, f32);
void SampleTrackQuat281AF508__FPUciP5Vec4f(void *, void *, void *, f32);
void MatToQuat1B2DF0__FP5Vec4fPv(void *, void *);
void SetVec20IfChanged117FE8__10MotionCtrlPC5Vec4f(void *, void *);
f32 sqrtf(f32);
}

struct UnkParams10CF48
{
    char mPad00[0x6C];
    f32 mWheelRadius6C;
};

struct UnkVehicle10CF48
{
    char mPad00[0x20];
    int mFlags20;
    char mPad24[0xCC];
    int mPhysicsF0;
    void *mMotionF4;
    f32 mSpeedF8;
    char mPadFC[0x8];
    void *mTrack104;
    int mKey108;
    f32 mTime10C;
    char mPad110[0xC];
    UnkParams10CF48 *mParams11C;
};

// Moves a vehicle along its track: the place, the direction and the up of the track at the new time give its matrix.
void MoveAlongTrack10CF48(void *arg0Void, f32 dt)
{
    UnkVehicle10CF48 *arg0 = (UnkVehicle10CF48 *)arg0Void;
    if (!(arg0->mFlags20 & 0x10000))
    {
        Vec4f mat[4];
        Vec3f pos;
        Vec3f dir;
        Vec3f up;
        Vec3f side;
        Vec4f quat;
        Vec4f rot;
        Vec3f place;
        arg0->mTime10C += arg0->mSpeedF8 * dt;
        EvalCurve1AF368__FPUcPUsii(arg0->mTrack104, &arg0->mKey108, &arg0->mTime10C, &pos);
        SampleTrackFn041AF3F8__FPUciP5Vec4f(arg0->mTrack104, &arg0->mKey108, &dir, arg0->mTime10C);
        f32 len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
        if (len > 0.00001f)
        {
            f32 inv = 1.0f / len;
            dir.Set(dir.x * inv, dir.y * inv, dir.z * inv);
        }
        SampleTrackQuat281AF508__FPUciP5Vec4f(arg0->mTrack104, &arg0->mKey108, &up, arg0->mTime10C);
        side.Set(up.y * dir.z - up.z * dir.y, up.z * dir.x - up.x * dir.z, up.x * dir.y - up.y * dir.x);
        do { mat[2].x = dir.x; mat[2].y = dir.y; mat[2].z = dir.z; *(int *)&mat[2].w = 0; } while (0);
        do { mat[0].x = side.x; mat[0].y = side.y; mat[0].z = side.z; *(int *)&mat[0].w = 0; } while (0);
        do { mat[1].x = up.x; mat[1].y = up.y; mat[1].z = up.z; *(int *)&mat[1].w = 0; } while (0);
        f32 r = arg0->mParams11C->mWheelRadius6C;
        pos.Set(pos.x + r * up.x, pos.y + r * up.y, pos.z + r * up.z);
        const Vec3f *p = &pos;
        do { mat[3].x = p->x; mat[3].y = p->y; mat[3].z = p->z; mat[3].w = 1.0f; } while (0);
        MatToQuat1B2DF0__FP5Vec4fPv(&quat, mat);
        do { rot.x = quat.x; rot.y = quat.y; rot.z = quat.z; rot.w = -quat.w; } while (0);
        do { place.x = pos.x; place.y = pos.y; place.z = pos.z; } while (0);
        func_00117B30__FPcPCcPCvPCf(arg0->mMotionF4, arg0->mPhysicsF0, &rot, &place);
        SetVec20IfChanged117FE8__10MotionCtrlPC5Vec4f(arg0->mMotionF4, &rot);
    }
    else
    {
        arg0->mFlags20 = (arg0->mFlags20 & ~0x20) | 0x10;
    }
}

struct UnkCoord10E618
{
    f32 mU00;
    f32 mV04;
};

struct UnkQuad10E618
{
    char pad00[0x18];
    Vec3f mOrigin18;
    Vec3f mSideA24;
    Vec3f mSideB30;
    char pad3C[0x4];
    Mat4x4f mMatrix40;
    Mat4x4f mInverse80;
    Vec3f mWorldOriginC0;
    Vec3f mCenterCC;
    f32 mRadiusD8;
    f32 mFieldDC;
    int mFieldE0;
    int mFieldE4;
    f32 mFieldE8;
    f32 mFieldEC;
    int mFieldF0;
    int mFieldF4;
    int mFieldF8;
    int mFieldFC;
    Vec3f mVerts100[4];
    Vec3f mNormals130[4];
    UnkCoord10E618 mCoords160[4];
    int mField180;
    int mField184;
    int mField188;
};

extern "C" f32 Vec3Normalize1B50D8__FP5Vec3f(f32 *);
extern "C" void Mat4x4Copy1B3900__FPvT0(void *, const void *);
extern "C" void Mat4x4TransformPoint1B3928__FPvPfi(const void *, const void *, void *);
extern "C" void TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(void *, void *);

static inline void CopyVec10E618(Vec3f *to, Vec3f *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

static inline void AddVec10E618(Vec3f *out, Vec3f *a, Vec3f *b)
{
    out->Set(a->x + b->x, a->y + b->y, a->z + b->z);
}

static inline void CrossVec10E618(Vec3f *out, Vec3f *a, Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

// Sets a rectangle from a corner and two sides: its matrices, vertices, normals, texture coordinates and the sphere around it.
extern "C" void SetupRectangle10E618(void *quadVoid, void *matrix, int originInt, int sideAInt, int sideBInt, int arg5, f32 arg6)
{
    UnkQuad10E618 *quad = (UnkQuad10E618 *)quadVoid;
    Vec3f *origin = (Vec3f *)originInt;
    Vec3f *sideA = (Vec3f *)sideAInt;
    Vec3f *sideB = (Vec3f *)sideBInt;
    Vec3f p0;
    Vec3f p1;
    Vec3f p2;
    Vec3f p3;
    Vec3f normal;
    CopyVec10E618(&quad->mOrigin18, origin);
    CopyVec10E618(&quad->mSideA24, sideA);
    CopyVec10E618(&quad->mSideB30, sideB);
    Mat4x4Copy1B3900__FPvT0(&quad->mMatrix40, matrix);
    TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(&quad->mInverse80, &quad->mMatrix40);
    Mat4x4TransformPoint1B3928__FPvPfi(&quad->mMatrix40, &quad->mOrigin18, &quad->mWorldOriginC0);
    Vec3f *o = &quad->mOrigin18;
    Vec3f *a = &quad->mSideA24;
    Vec3f *b = &quad->mSideB30;
    quad->mFieldE8 = 5.0f;
    quad->mFieldEC = 2.0f;
    quad->mFieldDC = arg6;
    quad->mFieldE0 = arg5;
    quad->mFieldF0 = 0;
    quad->mFieldF8 = 0;
    quad->mFieldFC = 0;
    quad->mField180 = 0;
    quad->mField184 = 0;
    quad->mField188 = 0;
    CopyVec10E618(&p0, o);
    AddVec10E618(&p1, o, a);
    AddVec10E618(&p2, o, b);
    AddVec10E618(&p3, &p1, b);
    CrossVec10E618(&normal, a, b);
    Vec3Normalize1B50D8__FP5Vec3f(&normal.x);
    CopyVec10E618(&quad->mVerts100[0], &p0);
    CopyVec10E618(&quad->mVerts100[1], &p1);
    CopyVec10E618(&quad->mVerts100[2], &p2);
    CopyVec10E618(&quad->mVerts100[3], &p3);
    CopyVec10E618(&quad->mNormals130[0], &normal);
    CopyVec10E618(&quad->mNormals130[1], &normal);
    CopyVec10E618(&quad->mNormals130[2], &normal);
    CopyVec10E618(&quad->mNormals130[3], &normal);
    quad->mCoords160[0].mU00 = 0.0f;
    quad->mCoords160[0].mV04 = 1.0f;
    *(u32 *)&quad->mCoords160[0].mU00 &= 0xFFFFFFFE;
    quad->mCoords160[1].mU00 = 1.0f;
    quad->mCoords160[1].mV04 = 1.0f;
    *(u32 *)&quad->mCoords160[1].mU00 &= 0xFFFFFFFE;
    quad->mCoords160[2].mU00 = 0.0f;
    quad->mCoords160[2].mV04 = 0.0f;
    *(u32 *)&quad->mCoords160[2].mU00 &= 0xFFFFFFFE;
    quad->mCoords160[3].mU00 = 1.0f;
    quad->mCoords160[3].mV04 = 0.0f;
    *(u32 *)&quad->mCoords160[3].mU00 &= 0xFFFFFFFE;
    p0.Set(origin->x + sideA->x * 0.5f + sideB->x * 0.5f, origin->y + sideA->y * 0.5f + sideB->y * 0.5f, origin->z + sideA->z * 0.5f + sideB->z * 0.5f);
    Mat4x4TransformPoint1B3928__FPvPfi(&quad->mMatrix40, &p0, &p1);
    f32 radius = sqrtf(sideA->x * sideA->x + sideA->y * sideA->y + sideA->z * sideA->z + (sideB->x * sideB->x + sideB->y * sideB->y + sideB->z * sideB->z)) * 0.5f;
    do { } while (0);
    f32 x = p1.x;
    quad->mCenterCC.Set(x, p1.y, p1.z);
    quad->mRadiusD8 = radius;
}

#ifdef NON_MATCHING
// 0x0010C278 (1,528 B), constructor of AI_Vehicle: 4 aligned diffs (381/381 insns). Only the order of the vtable and
// mFlags20 constants and stores is left: the game writes the vtable first with the registers we get when it goes second.
// Tried: 650 combinations of both stores (inline setters, loops, bitfields, positions among the other fields).
extern "C" {
void *__builtin_new(unsigned int);
void __builtin_delete(void *);
int __11SoundEffectifPC5Vec3fiff(void *, int, f32, const void *, int, f32, f32);
void Start1419A0__11SoundEffecti(int, int);
void AIAgentInit158D88__FP12UnkObj158D88iSc(void *, int, int);
void *FindPickupDef__FPCc(const char *);
void *InitMotionParams117D30__FP21UnkMotionParams117D30(void *);
void *InitMotionCtrl117DC0__FPcT0PCc(void *, int, void *);
void *FindElemByFieldD412E680__FPPvi(int, int);
int GetCount__14UnkArray1BB0D0(int);
void **ArrayGetElement1BB098__FPvi(int, int);
void func_001F48E0(int, int, f32);
void PhysicsClear1F34B0__FPvi(int, int);
int func_001515D8__Fv(void);
void *func_00194DE0__Fi(int);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);
}

extern char data_00281D78[];
extern int data_00281F08[];

// Two nested macros: with one, the two addresses are computed in the other order.
#define COPY_VEC3_10C278(to, from) \
    do { Vec3f *to_ = (Vec3f *)(to); do { Vec3f *from_ = (Vec3f *)(from); to_->Set(from_->x, from_->y, from_->z); } while (0); } while (0)

static inline int CreateBody10C278(int pickup, Vec4f *place, Vec4f *rotation, int collision)
{
    return (int)func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(pickup, (int)place, (int)rotation, collision);
}

static inline void GetRotation10C278(Vec4f *out, f32 *mat) { MatToQuat1B2DF0__FP5Vec4fPv(out, mat); }

void *func_0010C278(void *mover, int *arg1, int arg2, u16 arg3, int arg4, int arg5, int arg6)
{
    UnkMover10D868 *arg0 = (UnkMover10D868 *)mover;
    UnkVehicleDef10DB48 *def = (UnkVehicleDef10DB48 *)arg1;
    Vec4f pos;
    Vec4f dir;
    Vec4f up;
    Vec3f side;

    AIAgentInit158D88__FP12UnkObj158D88iSc(arg0, arg4, 4);
    arg0->mFlags20 = 0x40020;
    *(int **)((char *)arg0 + 0x9C) = data_00281F08;
    *(int *)((char *)arg0 + 0xFC) = 0;
    *(int *)((char *)arg0 + 0x100) = 0;
    arg0->mPadEC = 0;
    arg0->mShape11C = (UnkShape10D868 *)arg1;
    arg0->mTrack104 = (UnkTrack10D868 *)arg2;
    arg0->mKey108 = 0;
    arg0->mTime10C = 0.0f;
    arg0->mStart110 = arg3;

    UnkTrack10D868 *track = (UnkTrack10D868 *)arg2;
    u16 key = arg3 - 1;
    if (key < track->mCount0C)
        arg0->mTime10C = *(f32 *)((char *)track + key * track->mStride01 * 4 + 0x10);
    else
        arg0->mTime10C = 0.0f;

    EvalCurve1AF368__FPUcPUsii((void *)arg2, &arg0->mKey108, &arg0->mTime10C, &pos);
    func_001AF3F8__FPUciP5Vec4f((void *)arg2, &arg0->mKey108, &dir, arg0->mTime10C);
    f32 length = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    if (length > 0.00001f)
    {
        f32 scale = 1.0f / length;
        dir.x *= scale;
        dir.y *= scale;
        dir.z *= scale;
    }
    SampleTrackQuat281AF508__FPUciP5Vec4f((void *)arg2, &arg0->mKey108, &up, arg0->mTime10C);
    side.Set(up.y * dir.z - up.z * dir.y, up.z * dir.x - up.x * dir.z, up.x * dir.y - up.y * dir.x);
    f32 *mat = arg0->mMatA0;
    Mat4x4Identity1B38D0(mat);
    do { mat[8] = dir.x; mat[9] = dir.y; mat[10] = dir.z; mat[11] = 0.0f; } while (0);
    do { SetRow10D868(mat, 0, side.x, side.y, side.z, 0.0f); } while (0);
    do { SetRow10D868(mat, 1, up.x, up.y, up.z, 0.0f); } while (0);
    f32 height = def->mWr6C;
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
    to->x = mat[0];
    to->y = mat[1];
    to->z = mat[2];

    void *pickup = FindPickupDef__FPCc(data_00281D78);
    do
    {
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
    } while (0);
    ((Vec3f *)&dir)->Set(0.0f, 0.0f, 0.0f);
    arg0->mPhysicsF0 = CreateBody10C278((int)pickup, &dir, &pos, def->mCol3C);
    void *mp = InitMotionParams117D30__FP21UnkMotionParams117D30(__builtin_new(0x50));
    arg0->mMotionF4 = InitMotionCtrl117DC0__FPcT0PCc(__builtin_new(0x90), arg0->mPhysicsF0, mp);
    arg0->mF8 = 0;
    __builtin_delete(mp);

    MatToQuat1B2DF0__FP5Vec4fPv(&pos, mat);
    do
    {
        dir.x = pos.x;
        dir.y = pos.y;
        dir.z = pos.z;
        dir.w = -pos.w;
    } while (0);
    do { up.x = arg0->mMatA0[12]; up.y = arg0->mMatA0[13]; up.z = arg0->mMatA0[14]; } while (0);
    SetVec20IfChanged117FE8__10MotionCtrlPC5Vec4f(arg0->mMotionF4, &dir);
    func_00117B30__FPcPCcPCvPCf(arg0->mMotionF4, arg0->mPhysicsF0, &dir, &up);

    f32 *mat2 = arg0->mMatA0;
    for (u32 idx = 0; idx < 2 && def->mGrinds40[idx] != 0; idx++)
        ((void **)((char *)arg0 + 0x114))[idx] = FindElemByFieldD412E680__FPPvi(arg5, def->mGrinds40[idx]);

    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg6 + 0xA8)); i += 2)
    {
        char *elem = (char *)*ArrayGetElement1BB098__FPvi(*(int *)(arg6 + 0xA8), i);
        if (elem != NULL && *(int *)(elem + 0x18) == def->mId48)
        {
            func_001F48E0(arg0->mPhysicsF0, *(int *)(elem + 0x20), 1.0f);
            elem = (char *)*ArrayGetElement1BB098__FPvi(*(int *)(arg6 + 0xA8), i + 1);
            func_001F48E0(arg0->mPhysicsF0, *(int *)(elem + 0x20), 1.0f);
        }
    }

    do
    {
        pos.x = arg0->mMatA0[12];
        pos.y = arg0->mMatA0[13];
        pos.z = arg0->mMatA0[14];
    } while (0);
    GetRotation10C278(&up, mat2);
    do
    {
        dir.x = up.x;
        dir.y = up.y;
        dir.z = up.z;
        dir.w = -up.w;
    } while (0);
    func_001F45C0__FiP5Vec4fP5Vec3fi(arg0->mPhysicsF0, &dir, &pos, 0);
    PhysicsClear1F34B0__FPvi(arg0->mPhysicsF0, 1);

    COPY_VEC3_10C278((char *)arg0 + 0x128, (char *)arg0 + 0xD0);
    *(f32 *)((char *)arg0 + 0x134) = 4.0f;
    do { } while (0);
    *(int *)((char *)arg0 + 0x13C) = func_001515D8__Fv();

    *(int *)((char *)arg0 + 0x124) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, def->mRadius10, (char *)arg0 + 0xD0, 0, 1.0f, 1.0f);
    int snd = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), def->mEngine00, def->mRadius10, (char *)arg0 + 0xD0, 0, 1.0f, 1.0f);
    *(int *)((char *)arg0 + 0x120) = snd;
    *(int *)(snd + 0x2C) |= 1;
    Start1419A0__11SoundEffecti(*(int *)((char *)arg0 + 0x120), 0);

    if (def->mPsys58 != 0)
    {
        *(void **)((char *)arg0 + 0x138) = func_00194DE0__Fi(def->mPsys58);
        Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(mat2, &def->mPos4C, &pos);
        Mat4x4Copy1B3900__FPvT0(*(char **)((char *)arg0 + 0x138) + 0x30, mat2);
        Vec3f *pv = (Vec3f *)(*(char **)((char *)arg0 + 0x138) + 0x60);
        pv->Set(pv->x + pos.x, pv->y + pos.y, pv->z + pos.z);
        *(f32 *)(*(char **)((char *)arg0 + 0x138) + 0x70) = *(f32 *)(*(char **)(*(char **)((char *)arg0 + 0x138) + 0x10) + 0x4C);
    }
    return arg0;
}
#endif
