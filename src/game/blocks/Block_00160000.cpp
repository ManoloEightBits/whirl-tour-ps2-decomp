#include "common/types.h"

// UnkObj1618D0 (0x001618D0..0x001618E8): no RTTI; its layout is the fields these methods use.
struct UnkObj1618D0
{
    char field_0x0[0x1C];
    int mField1C;                // 0x1C
    char field_0x20[0xC];
    f32 mField2C;                // 0x2C

    void SetField2C(f32 v);      // 0x001618C8
    int GetField1C();            // 0x001618D0
    void SetFlags1618D8(int arg1); // 0x001618D8
    void ClearFlags1618E8(int arg1); // 0x001618E8
};

struct EnvObj;

void PhysicsRelease1F3A70(void *); // 0x001F3A70
void DeleteIfFlag116FCC8(void *, int);   // 0x0016FCC8
void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70
void MemFree1BD978(void *);        // 0x001BD978

// The result of CastCachedRay16F9A0: the normal at the point the ray hits and the distance to it.
struct UnkRes161758
{
    int mField00;
    Vec3f mNormal04;
    f32 mDist10;
};

struct UnkParams160308
{
    char pad00[0x18];
    f32 mLength18[3];              // 0x18: length of each ray at full speed
    f32 mOffset24[3];              // 0x24: distance from the center, along mForward50
    int mField30;
    f32 mHeight34;                 // 0x34
    f32 mField38;                  // 0x38
};

struct UnkModel160308
{
    char pad00[0x3C];
    f32 mHeight3C;                 // 0x3C
};

struct UnkCore160308
{
    char pad00[0xB0];
    Vec3f mSpeedB0;                // 0xB0
};

struct UnkPhysics160308
{
    char pad00[0x24];
    UnkCore160308 *mCore24;        // 0x24
};

// The object at +0x1E0 of AI_Boss, the same one as UnkObj1618D0: it stands on three rays (TestNextGroundRay160308).
struct UnkObj161708
{
    char pad00[8];
    UnkModel160308 *mModel08;      // 0x08
    char pad0C[0xC];
    UnkParams160308 *mParams18;    // 0x18
    int mFlags1C;                  // 0x1C: bits 0 to 2, the rays that touch the ground
    char pad20[6];
    u8 mCount26;                   // 0x26: chooses the ray of this update
    char pad27[5];
    f32 mField2C;                  // 0x2C: the speed that gives the full length
    f32 mForce30[3];               // 0x30
    char pad3C[0x14];
    Vec3f mForward50;              // 0x50
    char pad5C[0x14];
    Vec3f mField70;                // 0x70
    char pad7C[4];
    Vec3f mPos80;                  // 0x80
    char pad8C[0x28];
    Vec3f mDirB4[3];               // 0xB4
    f32 mRatioD8[3];               // 0xD8
    f32 mLengthE4[3];              // 0xE4
    f32 mScaleF0;                  // 0xF0
    void *mFieldF4;                // 0xF4: the ray and its result (UnkRes161758)
    void *mPhysicsF8;              // 0xF8
    int mFieldFC;
    UnkPhysics160308 *mField100;   // 0x100

    UnkRes161758 *Result() { return (UnkRes161758 *)mFieldF4; }
    f32 Height() { return mModel08->mHeight3C; }
    void Destroy161708();          // 0x00161708
};

struct UnkArg130638;

void func_00130638(int arg0, int arg1, UnkArg130638 *arg2);

struct Obj163A08
{
    char pad00[0x78];
    int mField78;
};

#include "game/FEScreen.h"

struct UnkObj161A88
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    int mField24;
    int mField28;
    int mField2C;
    f32 mField30;
    int mField34;
    f32 mField38;
};

// The sounds of a character. mField0C to mField16 count the elements of the lists (see ParseAISound161AE8).
struct UnkObj161EE8
{
    f32 mField00;            // 0x00: "radiusvoice"
    f32 mField04;            // 0x04: "radiuseffect"
    f32 mField08;            // 0x08: "funprobability"
    u8 mField0C;             // 0x0C: praise
    u8 mField0D;             // 0x0D: taunt
    u8 mField0E;             // 0x0E: idle
    u8 mField0F;             // 0x0F: hit
    u8 mField10;             // 0x10: die
    u8 mField11;             // 0x11: fun
    u8 mField12;             // 0x12: walk
    u8 mField13;             // 0x13: run
    u8 mField14;             // 0x14: attackspeech
    u8 mField15;             // 0x15: attackeffect
    u8 mField16;             // 0x16: attackexp
    char pad17[5];
    u32 mPraise1C[5];        // 0x1C
    u32 mTaunt30[5];         // 0x30
    u32 mIdle44[5];          // 0x44
    u32 mHit58[5];           // 0x58
    u32 mFun6C[2];           // 0x6C
    u32 mDie74[5];           // 0x74
    u32 mAttackSpeech88[5];  // 0x88
    u32 mAttackEffect9C[2];  // 0x9C
    u32 mAttackExpA4[2];     // 0xA4
    u32 mWalkAC[3];          // 0xAC
    u32 mRunB8[1];           // 0xB8
};

struct FlockDef161F38
{
    char mName00[0x80];
    int mNumModels80;
    int mModelCRCs84[0x14];
    f32 mAnimDeltaD4;
    int mNumberD8;
    int mTypeDC;
    f32 mBoxPushE0;
    f32 mAttractE4;
    f32 mVelAttractE8;
    f32 mMinDistSqEC;
    f32 mRepelF0;
    f32 mMaxVelF4;
    f32 mMaxYVelF8;
    f32 mRandomFC;
};

struct UnkObj163918
{
    int mField00;
    void *mField04;
    char pad08[0x58];
    int mField60;
    unsigned int mField64;
    int *mField68;
    int mField6C;
    f32 mField70;
    FlockDef161F38 *mField74;
    FESub08 *mField78;
};

extern "C" void __builtin_vec_delete(void *);

extern "C" void __builtin_delete(void *);

void *MemAllocAligned1BD558(int, int);

extern "C" void *__builtin_vec_new(unsigned int);

int FindResourceOfType3_1262E0(int);

void ScatterFlock162400(UnkObj163918 *);

void UpdateFlockSphere1625C8(UnkObj163918 *);

int CastCachedRay16F9A0(void *ray, Vec3f *start, Vec3f *dir, f32 length);

struct UnkObj1621F8
{
    int mField00;
    void *mField04;
    Vec3f mField08;
    Vec3f mField14;
    char mSub20[0x30];
    Vec3f mPos50;
    f32 mField5C;
    int mField60;
    unsigned int mField64;
    int *mField68;
    int mField6C;
    f32 mField70;
    FlockDef161F38 *mField74;
    FESub08 *mField78;
    char pad7C[0x10];
    int mField8C;
    unsigned int mField90;
};

void Mat4x4Identity1B38D0(void *);

struct UnkArg1622F8
{
    int mField00;
    char pad04[0x14];
    Vec3f mField18;
    Vec3f mField24;
    char pad30[0x14];
    Vec3f mField44;
    Vec3f mField50;
};

void Mat4x4FromQuat1B3BE8(void *, Vec3f *, Vec3f *);

unsigned int func_001B0D08(UnkArg1622F8 *);

void SetTrack5TimeToOne1306E8(FESub08 *);

void func_00163A08();

void AddNameTableEntry126620(int, void *, void (*)(void), int);

#include "game/Parser.h"

extern "C" int ReadInt1C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *);

u32 HashStringCRC32(const char *);

extern UnkKeyword data_00262450[];

void UnkObj161708::Destroy161708()
{
    PhysicsRelease1F3A70(mPhysicsF8);
    if (mFieldF4 != 0)
    {
        DeleteIfFlag116FCC8(mFieldF4, 3);
    }
    EnvObjCleanup14FB70((EnvObj *)this);
    MemFree1BD978(this);
}

static inline void CopyVec3(Vec3f *dst, const Vec3f *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

// The address of a vector, through a function: the compiler then keeps it in a register.
static inline Vec3f *AddressOf(Vec3f *v)
{
    return v;
}
// Casts a ray from dy above `start`. Returns the distance to the hit and its normal, or -1.
static inline f32 CastRay(UnkObj161708 *arg0, Vec3f *normal, Vec3f *dir, const Vec3f *start, f32 dy, f32 length)
{
    Vec3f from;
    CopyVec3(AddressOf(&from), start);
    from.y += dy;
    f32 dist = -1.0f;
    if (CastCachedRay16F9A0(arg0->mFieldF4, &from, dir, length))
    {
        CopyVec3(normal, &arg0->Result()->mNormal04);
        dist = arg0->Result()->mDist10;
    }
    return dist;
}

static inline void AddScaled(Vec3f *dst, const Vec3f *a, const Vec3f *b, f32 s)
{
    f32 x = a->x + s * b->x;
    f32 y = a->y + s * b->y;
    f32 z = a->z + s * b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

extern "C" f32 sqrtf(f32);

// Macros and not inline functions: the game evaluates the speed and the length of the ray twice.
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define SPEED_XZ(v) sqrtf((v).x * (v).x + (v).z * (v).z)
#define SPEED_RATIO(o) (SPEED_XZ((o)->mField100->mCore24->mSpeedB0) / (o)->mField2C)
#define RAY_LENGTH(o, i) (SPEED_RATIO(o) > 0.25f ? (o)->mParams18->mLength18[i] * SPEED_RATIO(o) : (o)->mParams18->mLength18[i] * 0.25f)

// Tests one of the three rays of the object on each call. Its length grows with the speed; the part that is under the ground
// gives the ratio and, with the side the ground faces, the force of that ray.
void TestNextGroundRay160308(UnkObj161708 *arg0)
{
    Vec3f normal;
    Vec3f start;
    int i = 2 - arg0->mCount26++ % 3;
    AddScaled(&start, &arg0->mPos80, &arg0->mForward50, arg0->mParams18->mOffset24[i]);
    arg0->mLengthE4[i] = MAX(RAY_LENGTH(arg0, i), arg0->mModel08->mHeight3C + 0.25f);
    arg0->mLengthE4[i] *= arg0->mScaleF0;
    f32 dist = CastRay(arg0, &normal, &arg0->mDirB4[i], &start, arg0->mParams18->mHeight34 - arg0->Height(), arg0->mLengthE4[i]);
    if (dist != -1.0f)
    {
        if (normal.y > 0.1f)
        {
            arg0->mFlags1C &= ~(1 << i);
            arg0->mFlags1C |= 0x10;
        }
        else
        {
            normal.y = 0.0f;
            arg0->mFlags1C |= 1 << i;
            arg0->mRatioD8[i] = arg0->mForce30[i] =
                (arg0->mLengthE4[i] - (dist - arg0->mLengthE4[i] * arg0->mParams18->mField38 >? 0.0f)) / arg0->mLengthE4[i];
            switch (i)
            {
            case 0:
            {
                f32 side = normal.x * arg0->mField70.x + normal.z * arg0->mField70.z;
                f32 force;
                if (side >= 0.0f)
                    force = side;
                else
                    force = -side;
                if (arg0->mForward50.x * normal.x + arg0->mForward50.z * normal.z < 0.0f)
                {
                    if (!(arg0->mFlags1C & 0x40))
                        arg0->mForce30[0] *= -force;
                    else
                        arg0->mForce30[0] *= force;
                }
                else
                {
                    if (!(arg0->mFlags1C & 0x80))
                        arg0->mForce30[0] *= force;
                    else
                        arg0->mForce30[0] *= -force;
                }
                break;
            }
            case 1:
                arg0->mForce30[1] *= normal.x * arg0->mField70.x + normal.z * arg0->mField70.z;
                break;
            case 2:
                arg0->mForce30[2] *= -(normal.x * arg0->mField70.x + normal.z * arg0->mField70.z);
                break;
            }
        }
    }
    else
    {
        arg0->mFlags1C &= ~(1 << i);
        arg0->mForce30[i] = 0.0f;
        arg0->mRatioD8[i] = 1.0f;
    }
}

// The ray test of TestNextGroundRay160308 as a function of its own.
f32 CastRayAlong161758(UnkObj161708 *arg0, Vec3f *normal, Vec3f *dir, const Vec3f *start, f32 dy, f32 length)
{
    return CastRay(arg0, normal, dir, start, dy, length);
}

void UnkObj1618D0::SetField2C(f32 v)
{
    mField2C = v;
}

int UnkObj1618D0::GetField1C()
{
    return mField1C;
}

void UnkObj1618D0::SetFlags1618D8(int arg1)
{
    mField1C |= arg1;
}

void UnkObj1618D0::ClearFlags1618E8(int arg1)
{
    mField1C &= ~arg1;
}

void InitDefaults161A88(UnkObj161A88 *arg0)
{
    arg0->mField30 = 0.17453295f;
    arg0->mField38 = 0.5f;
    arg0->mField14 = 1.0f;
    arg0->mField00 = 0;
    arg0->mField04 = 1.0f;
    arg0->mField08 = 1.0f;
    arg0->mField0C = 1.0f;
    arg0->mField10 = 1.0f;
    arg0->mField18 = 1.0f;
    do {
        arg0->mField1C = 1.0f;
        arg0->mField20 = 1.0f;
        arg0->mField24 = 0;
        arg0->mField28 = 0;
    } while (0);
    arg0->mField2C = 0;
    arg0->mField34 = 0;
}

void InitDefaults161EE8(UnkObj161EE8 *arg0)
{
    arg0->mField00 = 400.0f;
    arg0->mField04 = 100.0f;
    arg0->mField13 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField0D = 0;
    arg0->mField0E = 0;
    arg0->mField0F = 0;
    arg0->mField10 = 0;
    arg0->mField11 = 0;
    arg0->mField14 = 0;
    arg0->mField15 = 0;
    arg0->mField16 = 0;
    do { arg0->mField12 = 0; } while (0);
}

// 0x00161F38: the parser of a "flock" block of the level scripts (token 2 of the loader's table at 0x0025DE30); the
// fields of FlockDef161F38 are named after its keys.
void ParseFlock161F38(UnkParser *arg0, FlockDef161F38 *arg1, char *arg2)
{
    UnkString80 buf;
    f32 mindist;
    arg1->mNumberD8 = 1;
    arg1->mNumModels80 = 0;
    arg1->mRandomFC = 0.0f;
    arg1->mAttractE4 = 0.05f;
    arg1->mVelAttractE8 = 0.01f;
    arg1->mMinDistSqEC = 25.0f;
    arg1->mRepelF0 = 5.0f;
    arg1->mBoxPushE0 = 4.0f;
    arg1->mMaxVelF4 = 20.0f;
    arg1->mMaxYVelF8 = 20.0f;
    arg0->ReadString1C2C78("name", arg2);
    ReadInt1C2D90__9UnkParserPCcPUc(arg0, "number", (u8 *)&arg1->mNumberD8);
    arg0->ReadFloat1C3270("animdelta", &arg1->mAnimDeltaD4);
    arg0->ReadString1C2C78("type", buf);
    if (buf == "avoid")
        arg1->mTypeDC = 0;
    else if (buf == "random")
        arg1->mTypeDC = 1;
    else
        arg1->mTypeDC = 1;
    strcpy(arg1->mName00, arg2);
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        NextKeyword(arg0, data_00262450);
        switch ((u32)arg0->mToken14)
        {
        case 2:
            arg0->ReadString1C2C78("name", buf);
            if (arg1->mNumModels80 < 0x14)
                arg1->mModelCRCs84[arg1->mNumModels80++] = HashStringCRC32(buf);
            break;
        case 3:
            arg0->ReadFloat1C3270("attract", &arg1->mAttractE4);
            arg0->ReadFloat1C3270("velattract", &arg1->mVelAttractE8);
            arg0->ReadFloat1C3270("mindist", &mindist);
            arg1->mMinDistSqEC = mindist * mindist;
            arg0->ReadFloat1C3270("repel", &arg1->mRepelF0);
            arg0->ReadFloat1C3270("maxvel", &arg1->mMaxVelF4);
            arg0->ReadFloat1C3270("boxpush", &arg1->mBoxPushE0);
            arg0->ReadFloat1C3270("maxyvel", &arg1->mMaxYVelF8);
            arg0->ReadFloat1C3270("random", &arg1->mRandomFC);
            break;
        case 4:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}


void InitFlock163918(UnkObj163918 *arg0, FlockDef161F38 *arg1);

struct UnkMat1621F8
{
    Vec4f mRows00[3];
    Vec4f mPos30;
};
// The point halfway between two points.
static inline void Middle1621F8(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 y = (a->y + b->y) * 0.5f;
    f32 x = (a->x + b->x) * 0.5f;
    f32 z = (a->z + b->z) * 0.5f;
    out->x = x;
    out->y = y;
    out->z = z;
}

UnkObj1621F8 *InitFlockInBox1621F8(UnkObj1621F8 *arg0, Vec3f *arg1, Vec3f *arg2, FlockDef161F38 *arg3)
{
    Vec3f *lo = &arg0->mField08;
    Vec3f *hi = &arg0->mField14;
    lo->x = arg1->x;
    lo->y = arg1->y;
    lo->z = arg1->z;
    hi->x = arg2->x;
    hi->y = arg2->y;
    hi->z = arg2->z;
    Vec3f center;
    Middle1621F8(&center, lo, hi);
    UnkMat1621F8 *m = (UnkMat1621F8 *)arg0->mSub20;
    Mat4x4Identity1B38D0(m);
    do {
        m->mPos30.x = center.x;
        m->mPos30.y = center.y;
        m->mPos30.z = center.z;
        m->mPos30.w = 1.0f;
    } while (0);
    InitFlock163918((UnkObj163918 *)arg0, arg3);
    arg0->mField8C = 1;
    arg0->mField90 = 0x80000000U;
    arg0->mField78 = 0;
    return arg0;
}

#ifdef NON_MATCHING
// 44/66 diffs: Vec3f copy and new FESub08/register allocation
// 2026-12-23: the body was rewritten; 44 of 66 words differ (counts above are older).
UnkObj1621F8 *func_001622F8(UnkObj1621F8 *arg0, UnkArg1622F8 *arg1, FlockDef161F38 *arg2)
{
    Vec3f *d0 = &arg0->mField08;
    Vec3f *s0 = &arg1->mField44;
    d0->x = s0->x;
    d0->y = s0->y;
    d0->z = s0->z;
    Vec3f *d1 = &arg0->mField14;
    Vec3f *s1 = &arg1->mField50;
    d1->x = s1->x;
    d1->y = s1->y;
    d1->z = s1->z;
    Mat4x4FromQuat1B3BE8(arg0->mSub20, &arg1->mField24, &arg1->mField18);
    InitFlock163918((UnkObj163918 *)arg0, arg2);
    arg0->mField8C = 1;
    arg0->mField90 = (func_001B0D08(arg1)) ? func_001B0D08(arg1) : 0x80000000U;
    arg0->mField78 = new FESub08(arg1->mField00, 0, 0);
    SetTrack5TimeToOne1306E8(arg0->mField78);
    AddNameTableEntry126620(arg1->mField00, arg0, func_00163A08, 0);
    return arg0;
}
#endif

void InitFlockDef163840(FlockDef161F38 *arg0)
{
    arg0->mNumberD8 = 1;
    arg0->mAttractE4 = 0.05f;
    arg0->mVelAttractE8 = 0.01f;
    arg0->mNumModels80 = 0;
    arg0->mMinDistSqEC = 25.0f;
    arg0->mRepelF0 = 5.0f;
    arg0->mBoxPushE0 = 4.0f;
    arg0->mMaxVelF4 = 20.0f;
    arg0->mMaxYVelF8 = 20.0f;
    arg0->mRandomFC = 0.0f;
}

void DestroyFlock1638A8(UnkObj163918 *arg0, int arg1)
{
    FESub08 *sub = arg0->mField78;
    if (sub != 0)
        delete sub;
    MemFree1BD978(arg0->mField04);
    int *arr = arg0->mField68;
    if (arr != 0)
        __builtin_vec_delete(arr);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void InitFlock163918(UnkObj163918 *arg0, FlockDef161F38 *arg1)
{
    int n = arg1->mNumberD8;
    arg0->mField00 = n;
    arg0->mField04 = MemAllocAligned1BD558(n << 5, 4);
    arg0->mField64 = arg1->mNumModels80;
    arg0->mField68 = (int *)__builtin_vec_new(arg0->mField64 * 4);
    arg0->mField60 = 0;
    for (unsigned int i = 0; i < arg0->mField64; i++)
    {
        arg0->mField68[arg0->mField60] = FindResourceOfType3_1262E0(arg1->mModelCRCs84[i]);
        if (arg0->mField68[arg0->mField60] != 0)
            arg0->mField60++;
    }
    arg0->mField6C = 0;
    f32 v = (f32)arg1->mAnimDeltaD4;
    arg0->mField74 = arg1;
    arg0->mField70 = v;
    ScatterFlock162400(arg0);
    UpdateFlockSphere1625C8(arg0);
}

void func_00163A08(Obj163A08 *arg0, int arg1, int arg2, UnkArg130638 *arg3)
{
    func_00130638(arg0->mField78, arg2, arg3);
}

// Functions of 0x00160000..0x00163FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj163698;
void DrawModelsAtPlaces163698(UnkObj163698 *); // 0x00163698

void ActionDrawModelsAtPlaces163A30(UnkObj163698 *arg0)
{
    DrawModelsAtPlaces163698(arg0);
}

extern UnkKeyword data_00262438[]; // "sound", "/aisound"

// Reads a float into *out if the key is there.
static inline void ReadFloatTo161AE8(UnkParser *parser, const char *key, f32 *out)
{
    f32 v;
    if (parser->ReadFloat1C3270(key, &v))
        *out = v;
}

// Reads the sounds of a character: the radius of its voice and effects, and the sounds of each situation.
void ParseAISound161AE8(UnkParser *parser, UnkObj161EE8 *arg1, char *name)
{
    UnkString80 sfx;
    UnkString80 type;
    parser->ReadString1C2C78("name", name);
    InitDefaults161EE8(arg1);
    ReadFloatTo161AE8(parser, "radiusvoice", &arg1->mField00);
    ReadFloatTo161AE8(parser, "radiuseffect", &arg1->mField04);
    ReadFloatTo161AE8(parser, "funprobability", &arg1->mField08);
    int done = 0;
    while (parser->mEof102C == 0 && !done)
    {
        NextKeyword(parser, data_00262438);
        switch (parser->mToken14)
        {
        case 0:
            if (parser->ReadString1C2C78("type", type) && parser->ReadString1C2C78("sfx", sfx))
            {
                if (type == "praise")
                    arg1->mPraise1C[arg1->mField0C++] = HashStringCRC32(sfx);
                else if (type == "taunt")
                    arg1->mTaunt30[arg1->mField0D++] = HashStringCRC32(sfx);
                else if (type == "idle")
                    arg1->mIdle44[arg1->mField0E++] = HashStringCRC32(sfx);
                else if (type == "hit")
                    arg1->mHit58[arg1->mField0F++] = HashStringCRC32(sfx);
                else if (type == "die")
                    arg1->mDie74[arg1->mField10++] = HashStringCRC32(sfx);
                else if (type == "fun")
                    arg1->mFun6C[arg1->mField11++] = HashStringCRC32(sfx);
                else if (type == "attackspeech")
                    arg1->mAttackSpeech88[arg1->mField14++] = HashStringCRC32(sfx);
                else if (type == "attackeffect")
                    arg1->mAttackEffect9C[arg1->mField15++] = HashStringCRC32(sfx);
                else if (type == "attackexp")
                    arg1->mAttackExpA4[arg1->mField16++] = HashStringCRC32(sfx);
                else if (type == "walk")
                    arg1->mWalkAC[arg1->mField12++] = HashStringCRC32(sfx);
                else if (type == "run")
                    arg1->mRunB8[arg1->mField13++] = HashStringCRC32(sfx);
            }
            break;
        case 1:
            done = 1;
            break;
        default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" void MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(void *, void *, void *);
extern "C" void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(u8 *, void *, int);
void func_001619E8(int arg0, Vec3f *arg1)
{
    Vec3f sp0;
    u8 *s0 = (u8 *)(arg0 + 0x50);
    MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(s0, arg1, &sp0);
    f32 len = sqrtf(sp0.x * sp0.x + sp0.z * sp0.z);
    sp0.y = 0.0f;
    if (len > 0.00001f)
    {
        f32 inv = 1.0f / len;
        sp0.x *= inv;
        sp0.z *= inv;
    }
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(s0, &sp0, arg0 + 0x40);
}

extern "C" f32 sqrtf(f32);
extern "C" void func_001617F8(UnkObj1618D0 *arg0, f32 fparg0)
{
    if (fparg0 != *(f32 *)((char *)arg0 + 0x28))
    {
        char *v0;
        if (!(arg0->GetField1C() & 0x2000) || (v0 = *(char **)(*(char **)((char *)arg0 + 0x100) + 0x24), sqrtf(*(f32 *)(v0 + 0xB0) * *(f32 *)(v0 + 0xB0) + *(f32 *)(v0 + 0xB8) * *(f32 *)(v0 + 0xB8)) < 0.75f))
        {
            f32 maxVal = *(f32 *)((char *)arg0 + 0x2C);
            *(u32 *)&arg0->mField1C &= ~0x200;
            if (fparg0 <= maxVal)
            {
                if (fparg0 < 0.0f)
                {
                    *(f32 *)((char *)arg0 + 0x28) = 0.0f;
                }
                else
                {
                    *(f32 *)((char *)arg0 + 0x28) = fparg0;
                }
            }
            else
            {
                *(f32 *)((char *)arg0 + 0x28) = maxVal;
            }
        }
    }
}

#ifdef NON_MATCHING
// 92/94 diffs: register allocation & cross-product scheduling
void func_00160ED8(int arg0, Vec3f *arg1)
{
    u8 *s0 = (u8 *)(arg0 + 0x50);
    Vec3f sp0;
    MulMat4x4Vec3f1B3A20__FP7Mat4x4fP5Vec3fT1(s0, arg1, &sp0);
    f32 y = 0.0f;
    sp0.y = y;
    f32 len1 = sqrtf(sp0.x * sp0.x + sp0.z * sp0.z);
    if (len1 > 0.00001f)
    {
        f32 inv = 1.0f / len1;
        sp0.x *= inv;
        sp0.z *= inv;
    }
    Vec3f *s1 = (Vec3f *)(arg0 + 0x70);
    Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(s0, &sp0, (int)s1);
    Vec3f *v0 = (Vec3f *)(arg0 + 0x60);
    Vec3f sp10;
    sp10.x = v0->y * s1->z - v0->z * s1->y;
    sp10.y = v0->z * s1->x - v0->x * s1->z;
    sp10.z = v0->x * s1->y - v0->y * s1->x;
    f32 len2 = sqrtf(sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z);
    if (len2 > 0.00001f)
    {
        f32 inv = 1.0f / len2;
        sp10.x *= inv;
        sp10.y *= inv;
        sp10.z *= inv;
    }
    *(Vec3f *)s0 = sp10;
    *(f32 *)(s0 + 0xC) = y;
}
#endif

extern "C" void QuatFromAxisAngle1B48C8__FPfT0(void *, void *);
extern "C" void RotateVecByQuat1B4820(void *, void *, void *);

static inline void Normalize160138(Vec3f *v)
{
    f32 len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (len > 0.00001f)
    {
        v->x *= 1.0f / len;
        v->y *= 1.0f / len;
        v->z *= 1.0f / len;
    }
}

void TurnSideDirections160138(char *arg0)
{
    f32 axis[4];
    f32 quat[4];
    Vec3f *side = (Vec3f *)(arg0 + 0x70);
    Vec3f *from = (Vec3f *)(arg0 + 0xB4);
    from->x = side->x;
    from->y = side->y;
    from->z = side->z;
    do { } while (0);
    Vec3f *up = (Vec3f *)(arg0 + 0x60);
    do {
        f32 y_ = up->y;
        f32 z_ = up->z;
        f32 x_ = up->x;
        axis[1] = y_;
        axis[0] = x_;
        axis[2] = z_;
    } while (0);
    do {
        axis[3] = *(f32 *)(*(char **)(arg0 + 0x18) + 0x30);
    } while (0);
    QuatFromAxisAngle1B48C8__FPfT0(quat, axis);
    Vec3f *left = (Vec3f *)(arg0 + 0xC0);
    RotateVecByQuat1B4820(quat, from, left);
    Normalize160138(left);
    do {
        axis[1] = up->y;
        axis[0] = up->x;
        axis[2] = up->z;
    } while (0);
    do {
        axis[3] = -*(f32 *)(*(char **)(arg0 + 0x18) + 0x30);
    } while (0);
    QuatFromAxisAngle1B48C8__FPfT0(quat, axis);
    Vec3f *right = (Vec3f *)(arg0 + 0xCC);
    RotateVecByQuat1B4820(quat, from, right);
    Normalize160138(right);
}

struct Mat4x4f_1B3490;
extern "C" void TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(void *, void *);
extern "C" char *FindPickupDef__FPCc(const char *);
extern "C" int FindStreamEntry2_1B08A0__FPv(void *);
extern "C" int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(char *, Vec3f *, Vec3f *, int);
extern "C" void CalcHeightFieldSphere164F28__FPc(void *);
extern "C" void func_00164F00__FP9Obj164F00iiP12UnkArg130638();

struct UnkDef163A50
{
    f32 mSizeX00;
    f32 mSizeZ04;
    f32 mField08;
    int mField0C;
    int mField10;
    f32 mField14;
    f32 mField18;
    int mCols1C;
    int mRows20;
    f32 mHeights24[1];
};

struct UnkColor163A50
{
    u8 r, g, b, a;
};

struct UnkVec163A50
{
    f32 x, y, z;
};

struct UnkGrid163A50
{
    int mField00;
    char pad04[0x10];
    int mField14;
    unsigned int mField18;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
    f32 mField28;
    int mField2C;
    int mField30;
    f32 mField34;
    f32 mField38;
    char pad3C[4];
    char mInverse40[0x40];
    char mMatrix80[0x40];
    FESub08 *mFieldC0;
    Vec3f mFieldC4;
    f32 mSizeXD0;
    f32 mSizeZD4;
    f32 mFieldD8;
    int mColsDC;
    int mRowsE0;
    f32 mStepXE4;
    f32 mStepZE8;
    UnkVec163A50 *mNormalsEC;
    f32 *mHeightsF0;
    f32 *mFieldF4;
    f32 *mFieldF8;
    int mFieldFC;
    int mField100;
    int mStripCols104;
    UnkVec163A50 *mVerts108;
    int mField10C;
    UnkColor163A50 *mColors110;
    char *mField114;
    char *mField118;
    UnkVec163A50 *mVerts11C;
    int mField120;
    UnkColor163A50 *mColors124;
    char *mField128;
    char *mField12C;
};

static inline void SetVec163A50(UnkVec163A50 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

#ifdef NON_MATCHING
// 0x00163A50: 5 of 287 differ: the order of the copy of the first argument and of the two divisions of the steps
// (+0xE4, +0xE8). Locals, do { } while (0) groups and the permuter tried.
// Builds a grid of heights (mCols1C by mRows20 points) from its definition: the arrays of heights, speeds and normals, and
// the vertices and colours of its strips, two copies of each, one after the other.
UnkGrid163A50 *func_00163A50(UnkGrid163A50 *arg0, UnkArg1622F8 *arg1, UnkDef163A50 *arg2)
{
    Mat4x4FromQuat1B3BE8(arg0->mMatrix80, &arg1->mField24, &arg1->mField18);
    TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(arg0->mInverse40, arg0->mMatrix80);
    Vec3f *to = &arg0->mFieldC4;
    Vec3f *from = &arg1->mField44;
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
    arg0->mFieldC0 = new FESub08(arg1->mField00, 0, 0);
    SetTrack5TimeToOne1306E8(arg0->mFieldC0);
    int cols;
    int rows;
    arg0->mSizeXD0 = arg2->mSizeX00;
    arg0->mSizeZD4 = arg2->mSizeZ04;
    arg0->mFieldD8 = arg2->mField08;
    arg0->mColsDC = arg2->mCols1C;
    arg0->mRowsE0 = arg2->mRows20;
    arg0->mField2C = 0;
    arg0->mField30 = arg2->mField0C;
    arg0->mField34 = arg2->mField14;
    arg0->mField38 = arg2->mField18;
    cols = arg0->mColsDC - 1;
    do
    {
        arg0->mStepXE4 = arg0->mSizeXD0 / (f32)cols;
        rows = arg0->mRowsE0 - 1;
    } while (0);
    arg0->mStepZE8 = arg0->mSizeZD4 / (f32)rows;
    int count = arg0->mColsDC * arg0->mRowsE0;
    arg0->mNormalsEC = (UnkVec163A50 *)MemAllocAligned1BD558(count * sizeof(UnkVec163A50), 5);
    int size = (count * 4 + 0x1F) & ~0x1Fu;
    arg0->mHeightsF0 = (f32 *)MemAllocAligned1BD558(size, 5);
    arg0->mFieldF4 = (f32 *)MemAllocAligned1BD558(size, 5);
    arg0->mFieldF8 = (f32 *)MemAllocAligned1BD558(size, 5);
    arg0->mStripCols104 = arg0->mColsDC + (arg0->mColsDC & 1);
    int n = arg0->mRowsE0 * arg0->mStripCols104 + arg0->mStripCols104;
    int m = n * 2;
    arg0->mVerts108 = (UnkVec163A50 *)MemAllocAligned1BD558(m * 12, 5);
    arg0->mColors110 = (UnkColor163A50 *)MemAllocAligned1BD558(n * 8, 5);
    arg0->mField114 = (char *)MemAllocAligned1BD558(n * 16, 5);
    arg0->mField118 = (char *)MemAllocAligned1BD558(n * 16, 5);
    arg0->mVerts11C = arg0->mVerts108 + arg0->mStripCols104 * 2;
    arg0->mColors124 = arg0->mColors110 + arg0->mStripCols104 * 2;
    arg0->mField128 = arg0->mField114 + arg0->mStripCols104 * 16;
    arg0->mField12C = arg0->mField118 + arg0->mStripCols104 * 16;
    f32 x0 = -arg0->mSizeXD0 * 0.5f;
    f32 z0 = -arg0->mSizeZD4 * 0.5f;
    UnkVec163A50 *v = arg0->mVerts11C;
    UnkColor163A50 *c = arg0->mColors124;
    for (int row = 0; row < arg0->mRowsE0; row++)
    {
        for (int col = 0; col < arg0->mStripCols104; col++)
        {
            v->x = x0 + (f32)col * arg0->mStepXE4;
            v->y = 0.0f;
            v->z = z0 + (f32)row * arg0->mStepZE8;
            v++;
            v->x = x0 + (f32)col * arg0->mStepXE4;
            v->y = 0.0f;
            v->z = z0 + (f32)row * arg0->mStepZE8 + arg0->mStepZE8;
            v++;
            c->r = 0x80;
            c->g = 0x80;
            c->b = 0x80;
            c->a = 0x80;
            c++;
            c->r = 0x80;
            c->g = 0x80;
            c->b = 0x80;
            c->a = 0x80;
            c++;
        }
    }
    arg0->mField00 = 0;
    arg0->mField1C = 1.3333f;
    arg0->mField20 = 0.7500188f;
    arg0->mField24 = 2.0f * arg0->mField38 + 1.33333f;
    arg0->mField28 = 1.0f / arg0->mField24;
    for (int i = 0; i < count; i++)
    {
        arg0->mFieldF4[i] = 0.0f;
        arg0->mFieldF8[i] = 0.0f;
        arg0->mHeightsF0[i] = arg2->mHeights24[i];
        SetVec163A50(&arg0->mNormalsEC[i], 0.0f, 1.0f, 0.0f);
    }
    CalcHeightFieldSphere164F28__FPc(arg0);
    arg0->mField14 = 1;
    int id;
    if (func_001B0D08(arg1) != 0)
        id = func_001B0D08(arg1);
    else
        id = 0x80000000;
    arg0->mField18 = id;
    int res = FindStreamEntry2_1B08A0__FPv(arg1);
    arg0->mField100 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(FindPickupDef__FPCc("obswater"), &arg1->mField18, &arg1->mField24, res);
    AddNameTableEntry126620(arg1->mField00, arg0, func_00164F00__FP9Obj164F00iiP12UnkArg130638, 0);
    return arg0;
}
#endif

void PointAhead161978(char *arg0, Vec3f *arg1, f32 arg2)
{
    Vec3f *v = (Vec3f *)(*(char **)(*(char **)(arg0 + 0x100) + 0x24) + 0xB0);
    Vec3f *dir = (Vec3f *)(arg0 + 0x70);
    Vec3f *pos = (Vec3f *)(arg0 + 0x80);
    f32 px = pos->x;
    f32 d = SPEED_XZ(*v) * arg2;
    arg1->Set(px + d * dir->x, pos->y + d * dir->y, pos->z + d * dir->z);
}

#include "common/cpu_count.h"
#include "common/ftoi.h"

extern "C" {
void glPushMatrix();
void glPopMatrix();
void glMultMatrixf(const f32 *);
void DrawModel196110__FPv(void *);
char *ScratchpadRingAlloc1BF530__Fi(int);
void Vec3NormalizeScaled1B5158__FP5Vec3fPC5Vec3ff(void *, const void *, f32);
}

struct UnkPlace163698
{
    Vec3f mPos00;     // 0x00
    char pad0C[4];
    Vec3f mDir10;     // 0x10
    u32 mKind1C;      // 0x1C
};

struct UnkObj163698
{
    int mCount00;             // 0x00
    UnkPlace163698 *mItems04; // 0x04
    char pad08[0x18];
    f32 mMatrix20[16];        // 0x20
    u32 mNumModels60;         // 0x60
    char pad64[4];
    void **mModels68;         // 0x68
    char pad6C[0x20];
    int mDrawn8C;             // 0x8C
};

#define SET_ROW163698(d, a, b, c) do { (d)->x = (a); (d)->y = (b); (d)->z = (c); } while (0)

static inline void SetRow163698(Vec4f *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

// Draws one of the models at each place of the list, turned to its direction.
void DrawModelsAtPlaces163698(UnkObj163698 *arg0)
{
    arg0->mDrawn8C = 1;
    glPushMatrix();
    glMultMatrixf(arg0->mMatrix20);
    Vec4f *m = (Vec4f *)ScratchpadRingAlloc1BF530__Fi(0x40);
    Mat4x4Identity1B38D0(m);
    for (int i = 0; i < arg0->mCount00; i++)
    {
        u32 kind = arg0->mItems04[i].mKind1C % arg0->mNumModels60;
        glPushMatrix();
        Vec3NormalizeScaled1B5158__FP5Vec3fPC5Vec3ff(m, &arg0->mItems04[i].mDir10, 1.0f);
        f32 z = -m[0].x;
        SetRow163698(&m[2], m[0].z, 0.0f, z);
        SetRow163698(&m[1], m[0].y * z, m[0].z * m[2].x - m[0].x * z, -(m[0].y * m[2].x));
        do {
        m[3].x = arg0->mItems04[i].mPos00.x;
        m[3].y = arg0->mItems04[i].mPos00.y;
        m[3].z = arg0->mItems04[i].mPos00.z;
        m[3].w = 1.0f;
        } while (0);
        glMultMatrixf(&m[0].x);
        DrawModel196110__FPv(arg0->mModels68[kind]);
        glPopMatrix();
    }
    glPopMatrix();
}

struct UnkBossMove1613C0
{
    int mName00;
    f32 mWalkSpeed04;
    f32 mRunSpeed08;
    f32 mMaxAcc0C;
    f32 mMaxDeacc10;
    f32 mMaxTurn14;
    Vec3f mLength18;
    Vec3f mOffset24;
    f32 mAngle30;
    f32 mStepSize34;
    f32 mDistFact38;
};
extern "C" int ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(UnkParser *, const char *, f32 *, f32 *, f32 *);
extern UnkKeyword data_00262418[]; // 0x00262418

// Reads a "bossmovement" block: its speeds and its rays.
void ParseBossMovement1613C0(UnkParser *arg0, UnkBossMove1613C0 *arg1, char *name)
{
    int done = 0;
    arg0->ReadString1C2C78("name", name);
    InitDefaults161A88((UnkObj161A88 *)arg1);
    arg1->mName00 = HashStringCRC32(name);
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00262418);
        switch ((u32)arg0->mToken14)
        {
        case 0:
        {
            f32 walkSpeed, runSpeed, maxAcc, maxDeacc, maxTurn;
            arg0->ReadFloat1C3270("walkspeed", &walkSpeed);
            arg0->ReadFloat1C3270("runspeed", &runSpeed);
            arg0->ReadFloat1C3270("maxacc", &maxAcc);
            arg0->ReadFloat1C3270("maxdeacc", &maxDeacc);
            arg0->ReadFloat1C3270("maxturn", &maxTurn);
            arg1->mWalkSpeed04 = walkSpeed;
            arg1->mRunSpeed08 = runSpeed;
            arg1->mMaxAcc0C = maxAcc;
            arg1->mMaxDeacc10 = maxDeacc;
            arg1->mMaxTurn14 = maxTurn;
            break;
        }
        case 1:
        {
            f32 l0, l1, l2, o0, o1, o2, angle, stepSize, distFact;
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, "length", &l0, &l1, &l2);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, "loffset", &o0, &o1, &o2);
            arg0->ReadFloat1C3270("angle", &angle);
            arg0->ReadFloat1C3270("stepsize", &stepSize);
            arg0->ReadFloat1C3270("distfact", &distFact);
            f32 factor = distFact < 1.0f ? distFact : 1.0f;
            f32 radians = angle * 0.017453294f;
            arg1->mLength18.x = l0;
            arg1->mLength18.y = l1;
            arg1->mLength18.z = l2;
            arg1->mOffset24.x = o0;
            arg1->mOffset24.y = o1;
            arg1->mOffset24.z = o2;
            arg1->mAngle30 = radians;
            arg1->mStepSize34 = stepSize;
            arg1->mDistFact38 = factor;
            break;
        }
        case 2:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

#include "common/cpu_count.h"
#include "common/ftoi.h"

extern "C" {
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(u8 *, void *, int);
void Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, const void *, f32);
void SetExclusiveFlag161900(void *, int);
void KeepObjectAwake1F48A0__Fi(int);
f32 sqrtf(f32);
}

struct UnkBody160778
{
    char pad00[0xB0];
    Vec3f mVelB0;
};

struct UnkControl160778
{
    char pad00[4];
    u8 mFlags04;
    Vec3f mAcceleration08;
    Vec3f mVelocity14;
    int mField20;
    UnkBody160778 *mBody24;

    void SetAcceleration(Vec3f value) { mAcceleration08 = value; }
    void SetVelocity(Vec3f value)
    {
        mFlags04 |= 1;
        mVelocity14 = value;
    }
};

struct UnkParams160778
{
    char pad00[0xC];
    f32 mFieldC;
};

struct UnkContact160778
{
    char pad00[0xC];
    Vec3f mNormal;
};

// The u64 is only here for the alignment: it lets GCC test several flags with one ld.
struct UnkObj160778
{
    u64 pad00[3];
    UnkParams160778 *mParams18;
    u32 mFlags1C;
    char pad20[8];
    f32 mSpeed28;
    int mField2C;
    f32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    Vec3f mVec40;
    f32 mField4C;
    Vec3f mVec50;
    int mField5C;
    Vec3f mVec60;
    char pad6C[0x3C];
    Vec3f mAcceleration;
    char padB4[0x24];
    f32 mFieldD8;
    f32 mFieldDC;
    f32 mFieldE0;
    char padE4[0x14];
    int mPhysicsF8;
    UnkContact160778 *mContactFC;
    UnkControl160778 *mControl100;
};

static inline f32 Dot160778(const Vec3f &a, const Vec3f &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline f32 HorizontalSpeed160778(const Vec3f &v)
{
    return sqrtf(v.x * v.x + v.z * v.z);
}

static inline void Copy160778(Vec3f &dst, const Vec3f &src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

static inline void Add160778(Vec3f *dst, const Vec3f *a, const Vec3f *b)
{
    dst->Set(a->x + b->x, a->y + b->y, a->z + b->z);
}

static inline void Subtract160778(Vec3f *dst, const Vec3f *a, const Vec3f *b)
{
    dst->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void Scale160778(Vec3f *dst, const Vec3f *a, f32 k)
{
    dst->Set(a->x * k, a->y * k, a->z * k);
}

static inline void ScaleEach160778(Vec3f *dst, const Vec3f *a, f32 k)
{
    dst->x = a->x * k;
    dst->y = a->y * k;
    dst->z = a->z * k;
}

static inline void Reflect160778(Vec3f *dst, const Vec3f *axis, const Vec3f *v)
{
    f32 k = axis->x * v->x + axis->y * v->y + axis->z * v->z;
    dst->Set(k * axis->x - v->x, k * axis->y - v->y, k * axis->z - v->z);
}

static inline void SubtractScaled160778(Vec3f *dst, const Vec3f *a, const Vec3f *b, f32 k)
{
    dst->Set(a->x - k * b->x, a->y - k * b->y, a->z - k * b->z);
}

#define ROTATE_160778(src, dst) Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)&obj->mVec50, &(src), (int)&(dst))
#define MIN_160778(a, b) ((a) < (b) ? (a) : (b))
#define MAX_160778(a, b) ((a) > (b) ? (a) : (b))

// Works out the acceleration of an object from its flags, speed and contact normal, and hands it to its physics control.
void func_00160778(char *arg0)
{
    UnkObj160778 *obj = (UnkObj160778 *)arg0;
    if (HorizontalSpeed160778(obj->mControl100->mBody24->mVelB0) < 0.75f && obj->mSpeed28 == 0.0f)
    {
        obj->mFlags1C |= 0x10200;
    }
    else if (obj->mFlags1C & 0x4000)
    {
        Vec3f v;
        Copy160778(v, obj->mControl100->mVelocity14);
        f32 d = Dot160778(obj->mContactFC->mNormal, obj->mControl100->mVelocity14);
        SubtractScaled160778(&v, &v, &obj->mContactFC->mNormal, d);
        obj->mControl100->SetVelocity(v);
        Vec3f z;
        z.Set(0.0f, 0.0f, 0.0f);
        obj->mControl100->SetAcceleration(z);
        obj->mControl100->mBody24->mVelB0.x = 0.0f;
        obj->mControl100->mBody24->mVelB0.y = 0.0f;
        obj->mControl100->mBody24->mVelB0.z = 0.0f;
        obj->mFlags1C &= ~0x2000u;
        obj->mFlags1C &= ~0x4000u;
    }
    else if (obj->mFlags1C & 0x2000)
    {
        if (HorizontalSpeed160778(obj->mControl100->mBody24->mVelB0) < 0.75f)
            obj->mFlags1C &= ~0x2000u;
        else
        {
            Vec3f g;
            g.Set(0.0f, -9.81f, 0.0f);
            obj->mControl100->SetAcceleration(g);
        }
    }
    else
    {
        {
            Vec3f a;
            Vec3f b;
            a.Set(0.0f, 0.0f, obj->mSpeed28);
            ROTATE_160778(a, b);
            Vec3f diff;
            Subtract160778(&diff, &b, &obj->mControl100->mVelocity14);
            if (Dot160778(diff, diff) < 0.040000003f)
                ScaleEach160778(&obj->mAcceleration, &diff, 0.5f);
            else
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&obj->mAcceleration, &diff, obj->mParams18->mFieldC);
            a.Set(0.0f, obj->mField3C * -20.0f, 0.0f);
            ROTATE_160778(a, b);
            Add160778(&obj->mAcceleration, &obj->mAcceleration, &b);
            b.Set(0.0f, -9.81f, 0.0f);
            a.Set(0.0f, 0.0f, 0.0f);
            Reflect160778(&a, &obj->mVec60, &b);
            Add160778(&obj->mAcceleration, &obj->mAcceleration, &a);
            if (!(obj->mFlags1C & 0x200))
            {
                f32 dot = Dot160778(obj->mVec50, obj->mVec40);
                f32 steer = 0.0f;
                f32 mul = 1.0f;
                if (obj->mFlags1C & 0x1)
                {
                    steer = obj->mField30;
                    mul -= obj->mFieldD8;
                }
                if (obj->mFlags1C & 0x2)
                {
                    if (obj->mFlags1C & 0x40)
                        steer -= obj->mField34;
                    else
                        steer += obj->mField34;
                    if (dot > 0.0f)
                        mul -= obj->mFieldDC;
                }
                if (obj->mFlags1C & 0x4)
                {
                    if (obj->mFlags1C & 0x80)
                        steer -= obj->mField38;
                    else
                        steer += obj->mField38;
                    if (dot < 0.0f)
                        mul -= obj->mFieldE0;
                }
                steer += dot * MAX_160778(mul, 0.0f);
                if (steer > 0.01f && !(obj->mFlags1C & 0x2))
                    SetExclusiveFlag161900(obj, 0x40);
                else if (steer < -0.01f && !(obj->mFlags1C & 0x4))
                    SetExclusiveFlag161900(obj, 0x80);
                else
                    SetExclusiveFlag161900(obj, 0x20);
                obj->mField4C = steer < -1.0f ? -1.0f : MIN_160778(steer, 1.0f);
                f32 f = 2.0f * (obj->mField4C * (obj->mSpeed28 * obj->mSpeed28));
                Scale160778(&a, &obj->mVec50, f);
                if ((obj->mFlags1C & 0x1) && (obj->mFlags1C & 0x2) && (obj->mFlags1C & 0x4))
                    Copy160778(obj->mAcceleration, a);
                else
                    Add160778(&obj->mAcceleration, &obj->mAcceleration, &a);
            }
        }
        obj->mControl100->SetAcceleration(obj->mAcceleration);
    }
    if ((obj->mFlags1C & 0x200) && !(obj->mFlags1C & 0x2000))
    {
        Vec3f z;
        z.Set(0.0f, 0.0f, 0.0f);
        obj->mControl100->SetAcceleration(z);
        obj->mControl100->SetVelocity(z);
    }
    KeepObjectAwake1F48A0__Fi(obj->mPhysicsF8);
}

struct FlockPoint162400
{
    Vec3f mPos00;
    f32 mPad0C;
    Vec3f mVel10;
    int mModel1C;
};

static inline void SetSub162400(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void SetAdd162400(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x + b->x, a->y + b->y, a->z + b->z);
}

static inline f32 RandomUpTo162400(const f32 &max)
{
    int r = rand();
    f32 scale = max * 0.0001f;
    return (f32)(r % 10001) * scale;
}

static inline void SetRandom162400(Vec3f *o, const Vec3f *size)
{
    f32 x = RandomUpTo162400(size->x);
    f32 y = RandomUpTo162400(size->y);
    f32 z = RandomUpTo162400(size->z);
    o->Set(x, y, z);
}

// Puts each member of the flock at a random point of its box, at rest and with a random model.
void ScatterFlock162400(UnkObj163918 *arg0Flock)
{
    UnkObj1621F8 *arg0 = (UnkObj1621F8 *)arg0Flock;
    Vec3f size;
    Vec3f off;
    SetSub162400(&size, &arg0->mField14, &arg0->mField08);
    for (int i = 0; i < arg0->mField00; i++)
    {
        SetRandom162400(&off, &size);
        SetAdd162400(&((FlockPoint162400 *)arg0->mField04)[i].mPos00, &arg0->mField08, &off);
        ((FlockPoint162400 *)arg0->mField04)[i].mVel10.Set(0.0f, 0.0f, 0.0f);
        ((FlockPoint162400 *)arg0->mField04)[i].mModel1C = (u32)rand() % (u32)arg0->mField60;
    }
}

extern "C" void Mat4x4TransformPoint1B3928__FPvPfi(void *, Vec3f *, Vec3f *);

static inline void SetMiddle1625C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set((a->x + b->x) * 0.5f, (a->y + b->y) * 0.5f, (a->z + b->z) * 0.5f);
}

// Works out the center (in world space) and the radius of the sphere around the box of the flock.
void UpdateFlockSphere1625C8(UnkObj163918 *arg0Flock)
{
    UnkObj1621F8 *arg0 = (UnkObj1621F8 *)arg0Flock;
    Vec3f world;
    Vec3f mid;
    Vec3f diag;
    SetMiddle1625C8(&mid, &arg0->mField08, &arg0->mField14);
    Mat4x4TransformPoint1B3928__FPvPfi(arg0->mSub20, &mid, &world);
    SetSub162400(&diag, &arg0->mField08, &arg0->mField14);
    f32 radius = sqrtf(diag.x * diag.x + diag.y * diag.y + diag.z * diag.z) * 0.5f;
    do
    {
        f32 x = world.x;
        f32 y = world.y;
        f32 z = world.z;
        ((Vec3f *)arg0->pad7C)->Set(x, y, z);
    } while (0);
    *(f32 *)(arg0->pad7C + 0xC) = radius;
}

struct UnkFlags161900
{
    char mPad00[0x1C];
    u32 mFlags1C;
};

// Leaves one of the three flags 0x20, 0x40 and 0x80 set.
void SetExclusiveFlag161900(void *arg0, int flag)
{
    switch (flag)
    {
        case 0x40:
        {
            u32 f = ((UnkFlags161900 *)arg0)->mFlags1C;
            f |= 0x40;
            f &= ~0x80;
            f &= ~0x20;
            ((UnkFlags161900 *)arg0)->mFlags1C = f;
            break;
        }
        case 0x80:
        {
            u32 f = ((UnkFlags161900 *)arg0)->mFlags1C;
            f |= 0x80;
            f &= ~0x40;
            f &= ~0x20;
            ((UnkFlags161900 *)arg0)->mFlags1C = f;
            break;
        }
        default:
        {
            u32 f = ((UnkFlags161900 *)arg0)->mFlags1C;
            f |= 0x20;
            f &= ~0x40;
            f &= ~0x80;
            ((UnkFlags161900 *)arg0)->mFlags1C = f;
            break;
        }
    }
}

#include "game/GL.h"

struct UnkDef161048
{
    char pad00[0x3C];
    f32 mRadius3C;
};

struct UnkObj161048
{
    char pad00[0x8];
    UnkDef161048 *mDef08;
    char pad0C[0x34];
    Vec3f mDir40;
    char pad4C[0x4];
    Vec3f mDir50;
    char pad5C[0x4];
    Vec3f mDir60;
    char pad6C[0x4];
    Vec3f mDir70;
    char pad7C[0x4];
    Vec3f mTarget80;
    char pad8C[0x1C];
    Vec3f mDirA8;
    char padB4[0x44];
    void *mPhysicsF8;
};

extern "C" void DrawWireSphere20_181998__Fffff(f32 x, f32 y, f32 z, f32 r);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(void *, void *, void *);

static inline void AddScaled161048(Vec3f *p, const Vec3f *d, f32 k)
{
    p->Set(p->x + d->x * k, p->y + d->y * k, p->z + d->z * k);
}

// Draws two wire spheres, at the target and at the position, and six directions from the position as colored lines.
void DrawDirections161048(void *objVoid)
{
    UnkObj161048 *obj = (UnkObj161048 *)objVoid;
    Vec3f p;
    Vec4f pos;
    Vec4f rot;
    glColor3f(0.0f, 1.0f, 0.0f);
    Vec3f *target = &obj->mTarget80;
    DrawWireSphere20_181998__Fffff(target->x, target->y, target->z, obj->mDef08->mRadius3C);
    GetObjectTransformNow1F3F30__FiPvT1(obj->mPhysicsF8, &rot, &pos);
    glColor3f(1.0f, 0.0f, 1.0f);
    DrawWireSphere20_181998__Fffff(pos.x, pos.y, pos.z, obj->mDef08->mRadius3C);
    glBegin(1);
#define LINE_161048(dir, k, r0, g0, b0, r1, g1, b1) \
    do { p.Set(pos.x, pos.y, pos.z); } while (0); \
    glColor3f(r0, g0, b0); \
    glVertex3fv(&p.x); \
    AddScaled161048(&p, &dir, k); \
    glColor3f(r1, g1, b1); \
    glVertex3fv(&p.x);
    LINE_161048(obj->mDir70, 2.0f, 0.0f, 0.5f, 1.0f, 0.0f, 0.5f, 1.0f)
    LINE_161048(obj->mDir60, 2.0f, 1.0f, 0.0f, 0.5f, 1.0f, 0.0f, 0.5f)
    LINE_161048(obj->mDir50, 2.0f, 0.5f, 1.0f, 0.0f, 0.5f, 1.0f, 0.0f)
    LINE_161048(obj->mDir40, 3.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f)
    LINE_161048(obj->mDirA8, 5.0f, 1.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f)
    glEnd();
}

static inline void AddScaled1630C8(Vec3f *o, const Vec3f *a, const Vec3f *d, f32 k)
{
    f32 z = a->z + k * d->z;
    f32 x = a->x + k * d->x;
    f32 y = a->y + k * d->y;
    o->z = z;
    o->x = x;
    o->y = y;
}

static inline void AddScaledXYZ1630C8(Vec3f *o, const Vec3f *d, f32 k)
{
    o->Set(o->x + k * d->x, o->y + k * d->y, o->z + k * d->z);
}

static inline void AddVec1630C8(Vec3f *o, const Vec3f *d)
{
    f32 x = o->x + d->x;
    f32 y = o->y + d->y;
    f32 z = o->z + d->z;
    o->z = z;
    o->x = x;
    o->y = y;
}

static inline f32 Dot1630C8(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void AddVec2_1630C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    o->z = z;
    o->x = x;
    o->y = y;
}

static inline void ClampAbs1630C8(f32 *v, f32 max)
{
    if (fabsf(*v) > max)
    {
        if (!(*v >= 0.0f))
            max = -max;
        *v = max;
    }
}

static inline void ScaleVec1630C8(Vec3f *o, const Vec3f *v, f32 s)
{
    o->x = v->x * s;
    o->y = v->y * s;
    o->z = v->z * s;
}

static inline f32 RandomSigned1630C8(f32 k)
{
    int r = rand();
    f32 scale = k * 0.02f;
    return (f32)((r % 101) - 50) * scale;
}

static inline void RandomVec1630C8(Vec3f *o, const f32 &k)
{
    o->x = RandomSigned1630C8(k);
    o->y = RandomSigned1630C8(k);
    o->z = RandomSigned1630C8(k);
}

static inline void BoxPush1630C8(Vec3f *delta, const Vec3f *pos, const Vec3f *boxMin, const Vec3f *boxMax, f32 push)
{
    delta->x = 0.0f;
    delta->y = 0.0f;
    delta->z = 0.0f;
    if (pos->x < boxMin->x)
        delta->x = push;
    else if (pos->x > boxMax->x)
        delta->x = -push;
    if (pos->y < boxMin->y)
        delta->y = push;
    else if (pos->y > boxMax->y)
        delta->y = -push;
    if (pos->z < boxMin->z)
        delta->z = push;
    else if (pos->z > boxMax->z)
        delta->z = -push;
}

#ifdef NON_MATCHING
// 104 aligned diffs (369/371 insns): RandomSigned k*0.02f reassociation, AddScaled z/x/y order,
// BoxPush $s4/$s5 & branch order, and maxY clamp c.le.s/bc1fl.
void func_001630C8(UnkObj1621F8 *flock, int arg1, f32 dt)
{
    Vec3f avgPos;
    Vec3f avgVel;
    Vec3f delta;
    Vec3f rnd;

    avgPos.x = 0.0f;
    avgPos.y = 0.0f;
    avgPos.z = 0.0f;
    avgVel.x = 0.0f;
    avgVel.y = 0.0f;
    avgVel.z = 0.0f;

    {
        FlockPoint162400 *pts = (FlockPoint162400 *)flock->mField04;
        for (int i = 0; i < flock->mField00; i++)
        {
            SetAdd162400(&avgPos, &avgPos, &pts[i].mPos00);
            SetAdd162400(&avgVel, &avgVel, &pts[i].mVel10);
        }
    }

    f32 inv = 1.0f / (f32)flock->mField00;
    avgPos.x *= inv;
    avgPos.y *= inv;
    avgPos.z *= inv;
    avgVel.x *= inv;
    avgVel.y *= inv;
    avgVel.z *= inv;

    for (int i = 0; i < flock->mField00; i++)
    {
        SetSub162400(&delta, &avgPos, &((FlockPoint162400 *)flock->mField04)[i].mPos00);
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta, flock->mField74->mAttractE4);

        rnd.Set((f32)((rand() % 101) - 50) * (flock->mField74->mRandomFC * 0.02f),
                (f32)((rand() % 101) - 50) * (flock->mField74->mRandomFC * 0.02f),
                (f32)((rand() % 101) - 50) * (flock->mField74->mRandomFC * 0.02f));
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &rnd, flock->mField74->mRandomFC);

        SetSub162400(&delta, &avgVel, &((FlockPoint162400 *)flock->mField04)[i].mVel10);
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta, flock->mField74->mVelAttractE8);

        do {
            delta.Set(0.0f, 0.0f, 0.0f);
        } while (0);
        const Vec3f *boxMin = &flock->mField08;
        const Vec3f *boxMax = &flock->mField14;
        f32 push = flock->mField74->mBoxPushE0;
        if (((FlockPoint162400 *)flock->mField04)[i].mPos00.x < boxMin->x)
            delta.x = push;
        else if (((FlockPoint162400 *)flock->mField04)[i].mPos00.x > boxMax->x)
            delta.x = -push;
        if (((FlockPoint162400 *)flock->mField04)[i].mPos00.y < boxMin->y)
            delta.y = push;
        else if (((FlockPoint162400 *)flock->mField04)[i].mPos00.y > boxMax->y)
            delta.y = -push;
        if (((FlockPoint162400 *)flock->mField04)[i].mPos00.z < boxMin->z)
            delta.z = push;
        else if (((FlockPoint162400 *)flock->mField04)[i].mPos00.z > boxMax->z)
            delta.z = -push;
        AddVec2_1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta);

        f32 maxVel = flock->mField74->mMaxVelF4;
        f32 speedSq = Dot1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10);
        if (speedSq > maxVel * maxVel)
        {
            f32 scale = maxVel / sqrtf(speedSq);
            ScaleVec1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, scale);
        }

        f32 maxY = flock->mField74->mMaxYVelF8;
        if (fabsf(((FlockPoint162400 *)flock->mField04)[i].mVel10.y) > maxY)
        {
            if (((FlockPoint162400 *)flock->mField04)[i].mVel10.y >= 0.0f)
                ((FlockPoint162400 *)flock->mField04)[i].mVel10.y = maxY;
            else
                ((FlockPoint162400 *)flock->mField04)[i].mVel10.y = -maxY;
        }

        AddScaledXYZ1630C8(&((FlockPoint162400 *)flock->mField04)[i].mPos00, &((FlockPoint162400 *)flock->mField04)[i].mVel10, dt);
    }
}
#endif

#include "common/cpu_count.h"
#include "common/ftoi.h"

extern "C" {
void Update130348__7FESub08f(void *, f32);
void Mat4x4Copy1B3900__FPvT0(void *, void *);
void TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(void *, void *);
void CalcHeightNormals164F90__FP12UnkObj164F90(void *);
void CalcReflectionCoords164880__FPvP5Vec3f(void *, void *);
void func_00164568__FPvP5Vec3f(void *, void *);
int rand(void);
}

extern Vec3f data_002657F0;

struct UnkMatrix163ED0
{
    f32 mRows[3][4];
    Vec3f mPos;
    f32 mW;
};

struct UnkSub163ED0
{
    int mActive00;
    char pad04[0x3C];
    UnkMatrix163ED0 mMatrix40;
};

struct UnkEntry163ED0
{
    int mField00;
    char *mObject04;
};

struct UnkList163ED0
{
    int mCount00;
    int mField04;
    UnkEntry163ED0 *mEntries08;
};

struct UnkSurface163ED0
{
    f32 mTime00;
    Vec3f mCenter04;
    f32 mRadius10;
    int mVisible14;
    char pad18[0x28];
    UnkMatrix163ED0 mMatrix40;
    UnkMatrix163ED0 mMatrix80;
    UnkSub163ED0 *mSubC0;
    char padC4[0xC];
    f32 mWidthD0;
    f32 mDepthD4;
    int mFieldD8;
    int mCountXDC;
    int mCountZE0;
    f32 mStepXE4;
    f32 mStepZE8;
    int mFieldEC;
    f32 *mDampingF0;
    f32 *mHeightsF4;
    f32 *mHeightsF8;
    int mFieldFC;
    char *mObject100;
    int mField104;
    char pad108[0x14];
    f32 *mVertices11C;
};

static inline void Copy163ED0(Vec3f &dst, const Vec3f &src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

#define MIN_163ED0(a, b) ((a) < (b) ? (a) : (b))
#define MAX_163ED0(a, b) ((a) > (b) ? (a) : (b))

// Moves the waves of a water surface in steps of 1/60 s: the objects that touch it and random drops push the height grid.
extern "C" void func_00163ED0(char *arg0, f32 dt)
{
    UnkSurface163ED0 *water = (UnkSurface163ED0 *)arg0;
    GetCpuCount();
    Update130348__7FESub08f(water->mSubC0, dt);
    if (water->mSubC0->mActive00)
    {
        Mat4x4Copy1B3900__FPvT0(&water->mMatrix80, &water->mSubC0->mMatrix40);
        TransposeMat4x41B3490__FP14Mat4x4f_1B3490PC14Mat4x4f_1B3490(&water->mMatrix40, &water->mMatrix80);
        Vec3f c;
        Copy163ED0(c, water->mMatrix80.mPos);
        f32 r = sqrtf((water->mWidthD0 * water->mWidthD0 + water->mDepthD4 * water->mDepthD4) * 0.25f);
        do { water->mCenter04.Set(c.x, c.y, c.z); } while (0);
        water->mRadius10 = r;
    }
    if (water->mVisible14)
    {
        water->mVisible14 = 0;
        water->mTime00 += dt;
        GetCpuCount();
        const f32 step = 0.016666668f;
        while (water->mTime00 >= 0.016666668f)
        {
            int noiseCount = 101;
            int dropCount = 10001;
            f32 range = 0.02f;
            f32 base = 1.5f;
            f32 s = 0.083333336f / water->mStepXE4;
            f32 k = s * s;
            f32 c = 2.0f - 4.0f * k;
            water->mTime00 -= step;
            if (1.0f / sqrtf(2.0f) * water->mStepXE4 * 0.2f >= step)
            {
                UnkList163ED0 *list = *(UnkList163ED0 **)(*(char **)(water->mObject100 + 0x1C) + 0x28);
                if (list)
                {
                    for (int i = 0; i < list->mCount00 + 1; i++)
                    {
                        char *obj = list->mEntries08[i].mObject04;
                        if (obj && obj != water->mObject100)
                        {
                            Vec3f p;
                            Vec3f pos;
                            Vec4f rot;
                            Vec3f local;
                            GetObjectTransformNow1F3F30__FiPvT1(obj, &rot, &pos);
                            p.Set(pos.x, pos.y, pos.z);
                            Mat4x4TransformPoint1B3928__FPvPfi(&water->mMatrix40, &p, &local);
                            int gx = FloatToInt((local.x + water->mWidthD0 * 0.5f) / water->mStepXE4);
                            int gz = FloatToInt((local.z + water->mDepthD4 * 0.5f) / water->mStepZE8);
                            if (gx > 0 && gx < water->mWidthD0 - 1.0f && gz > 0 && gz < water->mDepthD4 - 1.0f)
                            {
                                f32 old = water->mHeightsF8[gz * water->mCountXDC + gx];
                                f32 amount = 0.05f;
                                f32 noise = (f32)(rand() % 101 - 50) * range + base;
                                f32 push = *(f32 *)(*(char **)(obj + 0x9C) + 0x150) * step;
                                water->mHeightsF8[gz * water->mCountXDC + gx] = old + noise * push * amount;
                            }
                        }
                    }
                }
                u32 nx = water->mCountXDC - 2;
                u32 nz = water->mCountZE0 - 2;
                int rx = rand() % nx + 1;
                int rz = rand() % nz + 1;
                f32 old = water->mHeightsF8[rz * water->mCountXDC + rx];
                int noiseRand = rand();
                int dropRand = rand();
                f32 noise = (f32)(noiseRand % noiseCount - 50) * range + base;
                f32 drop = (f32)(dropRand % dropCount) * 0.0000012500001f;
                water->mHeightsF8[rz * water->mCountXDC + rx] = old + noise * drop;
                int idx = water->mCountXDC + 1;
                int row = water->mField104 * 6;
                int vi = row + 7;
                int skip = row - (water->mCountXDC - 2) * 6;
                for (int z = 1; z < water->mCountZE0 - 1; z++)
                {
                    for (int x = 1; x < water->mCountXDC - 1; x++)
                    {
                        f32 s = k * (water->mHeightsF4[idx - water->mCountXDC] + water->mHeightsF4[idx + water->mCountXDC] + water->mHeightsF4[idx - 1] + water->mHeightsF4[idx + 1]) + c * water->mHeightsF4[idx];
                        f32 v = s - water->mHeightsF8[idx];
                        f32 w = v * 0.995f;
                        w *= water->mDampingF0[idx];
                        v = MIN_163ED0(w, 1.0f);
                        v = MAX_163ED0(v, -1.0f);
                        water->mVertices11C[vi] = v;
                        water->mVertices11C[vi - row + 3] = v;
                        water->mHeightsF8[idx] = v;
                        vi += 6;
                        idx++;
                    }
                    vi += skip;
                    idx += 2;
                }
                f32 *heights = water->mHeightsF4;
                f32 *oldHeights = water->mHeightsF8;
                water->mHeightsF8 = heights;
                water->mHeightsF4 = oldHeights;
            }
        }
        GetCpuCount();
        GetCpuCount();
        CalcHeightNormals164F90__FP12UnkObj164F90(water);
        GetCpuCount();
        GetCpuCount();
        CalcReflectionCoords164880__FPvP5Vec3f(water, &data_002657F0);
        GetCpuCount();
        GetCpuCount();
        func_00164568__FPvP5Vec3f(water, &data_002657F0);
        GetCpuCount();
        GetCpuCount();
        GetCpuCount();
        GetCpuCount();
    }
}

#ifdef NON_MATCHING
// 0x00162B58: 313/327 diffs; needs SetAdd/AddScaled/BoxPush/ClampAbs inline shapes aligned.
void func_00162B58(UnkObj1621F8 *flock, f32 dt)
{
    Vec3f avgPos;
    Vec3f avgVel;
    Vec3f sep;
    Vec3f delta;

    avgPos.x = 0.0f;
    avgPos.y = 0.0f;
    avgPos.z = 0.0f;
    avgVel.x = 0.0f;
    avgVel.y = 0.0f;
    avgVel.z = 0.0f;

    FlockPoint162400 *pts = (FlockPoint162400 *)flock->mField04;
    for (int i = 0; i < flock->mField00; i++)
    {
        SetAdd162400(&avgPos, &avgPos, &pts[i].mPos00);
        SetAdd162400(&avgVel, &avgVel, &pts[i].mVel10);
    }

    f32 inv = 1.0f / (f32)flock->mField00;
    avgPos.x *= inv;
    avgPos.y *= inv;
    avgPos.z *= inv;
    avgVel.x *= inv;
    avgVel.y *= inv;
    avgVel.z *= inv;

    for (int i = 0; i < flock->mField00; i++)
    {
        sep.x = 0.0f;
        sep.y = 0.0f;
        sep.z = 0.0f;
        for (int j = 0; j < flock->mField00; j++)
        {
            SetSub162400(&delta, &((FlockPoint162400 *)flock->mField04)[j].mPos00, &((FlockPoint162400 *)flock->mField04)[i].mPos00);
            if (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z < flock->mField74->mMinDistSqEC)
            {
                SetSub162400(&sep, &sep, &delta);
            }
        }

        SetSub162400(&delta, &avgPos, &((FlockPoint162400 *)flock->mField04)[i].mPos00);
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta, flock->mField74->mAttractE4);
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &sep, flock->mField74->mRepelF0);

        SetSub162400(&delta, &avgVel, &((FlockPoint162400 *)flock->mField04)[i].mVel10);
        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta, flock->mField74->mVelAttractE8);

        BoxPush1630C8(&delta, &((FlockPoint162400 *)flock->mField04)[i].mPos00, &flock->mField08, &flock->mField14, flock->mField74->mBoxPushE0);
        SetAdd162400(&((FlockPoint162400 *)flock->mField04)[i].mVel10, &((FlockPoint162400 *)flock->mField04)[i].mVel10, &delta);

        FlockPoint162400 *p = &((FlockPoint162400 *)flock->mField04)[i];
        f32 maxVel = flock->mField74->mMaxVelF4;
        f32 velSq = p->mVel10.x * p->mVel10.x + p->mVel10.y * p->mVel10.y + p->mVel10.z * p->mVel10.z;
        if (velSq > maxVel * maxVel)
        {
            f32 s = maxVel / sqrtf(velSq);
            p->mVel10.x *= s;
            p->mVel10.y *= s;
            p->mVel10.z *= s;
        }

        f32 maxY = flock->mField74->mMaxYVelF8;
        if (fabsf(p->mVel10.y) > maxY)
        {
            p->mVel10.y = (p->mVel10.y >= 0.0f) ? maxY : -maxY;
        }

        AddScaled1630C8(&((FlockPoint162400 *)flock->mField04)[i].mPos00, &((FlockPoint162400 *)flock->mField04)[i].mPos00, &((FlockPoint162400 *)flock->mField04)[i].mVel10, dt);
    }
}
#endif
