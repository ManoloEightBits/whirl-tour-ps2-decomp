#include "common/types.h"

#include "game/GL.h"

#include "game/UnkArray.h"
#include "game/Scooter.h"

// Functions of 0x00170000..0x00173FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFree1BD978(void *); // 0x001BD978

// UnkObj170958 (0x00170958): no RTTI; its layout is the fields these methods use.
struct UnkObj170958
{
    char field_0x0[0x8];
    void *mField8;       // 0x8
    void *mFieldC;       // 0xC
    void *mField10;      // 0x10

    void DestroyVertexBuffer170958(); // 0x00170958
};

// UnkObj170B00 (0x00170B00): no RTTI; its layout is the fields these methods use.
struct UnkObj170B00
{
    char field_0x0[0xC];
    int mFieldC;                   // 0xC
    f32 mField10;                  // 0x10
    char field_0x14[0x4];
    f32 mField18;                  // 0x18

    void Method170B00(f32 fparg0); // 0x00170B00
};

// UnkObj171050 (0x00171050): no RTTI; its layout is the fields these methods use.
struct UnkObj171050
{
    DynArray1BB0D0 *mArray0; // 0x0: stride 0x1C
    DynArray1BB0D0 *mArray4; // 0x4: stride 0x80

    void *CreateArrays171050(); // 0x00171050
};

void *MemAlloc1BD958(int);     // 0x001BD958
void *MemAllocAligned1BD558(int, int); // 0x001BD558

struct UnkObj170898
{
    int mField00;   // 0x00
    int mField04;   // 0x04
    void *mField08; // 0x08
    void *mField0C; // 0x0C
    void *mField10; // 0x10
};

struct UnkObj170A78
{
    char pad00[0x90];
    UnkObj170958 *mField90; // 0x90
};

extern "C" void AddToDrawList150FD0(int, void *, void *, void *); // 0x00150FD0
extern "C" void func_001713B0();                           // 0x001713B0
extern void *data_00262CB8;

struct UnkObj170AE8
{
    char pad00[0x1C];
    Vec3f mVec1C; // 0x1C
};

struct UnkObj1709C0
{
    unsigned int mMode00; // 0x00
    int mCount04;         // 0x04
    const void *mVerts08; // 0x08
    const void *mTex0C;   // 0x0C
    const void *mColor10; // 0x10
};

struct UnkObj18BFA0;

void func_0018BFA0(int arg0, int arg1, UnkObj18BFA0 *arg2);

void *__builtin_new(unsigned int);

void QueueAnimById11A3E0(void *, int); // 0x0011A3E0
void func_00185918(void *);

struct Obj17FF40A
{
    char pad00[4];
    unsigned int mField04;
};

struct Obj17FF40Sub
{
    char pad00[8];
    int mField08;
};

struct Obj17FF40B
{
    char pad00[0x1A0];
    void *mField1A0;
    char pad1A4[0x35C];
    void *mField500;
    char pad504[0x4C];
    Obj17FF40Sub *mField550;
};

struct AnimModel
{
    void SetFlag4C_1();
    void ClearField7C();
    void SetField54(float);
};

struct Obj17FD70
{
    char pad00[0x70];
    float mField70;
    char pad74[0x12C];
    AnimModel *mField1A0;
};

UnkObj170898 *CreateVertexBuffer170898(int arg0, int arg1, int arg2, int arg3)
{
    UnkObj170898 *obj = (UnkObj170898 *)MemAlloc1BD958(0x14);
    if (obj != 0)
    {
        obj->mField00 = arg0;
        obj->mField04 = arg1;
        obj->mField08 = MemAllocAligned1BD558(arg1 * 0xC, 4);
        obj->mField0C = (arg2 != 0) ? MemAllocAligned1BD558(arg1 * 8, 4) : 0;
        obj->mField10 = (arg3 != 0) ? MemAllocAligned1BD558(arg1 * 4, 4) : 0;
    }
    return obj;
}

void UnkObj170958::DestroyVertexBuffer170958()
{
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;

    temp_a0 = mField8;
    if (temp_a0 != NULL)
    {
        MemFree1BD978(temp_a0);
    }
    temp_a0_2 = mFieldC;
    if (temp_a0_2 != NULL)
    {
        MemFree1BD978(temp_a0_2);
    }
    temp_a0_3 = mField10;
    if (temp_a0_3 != NULL)
    {
        MemFree1BD978(temp_a0_3);
    }
    MemFree1BD978(this);
}

void DrawVertexBuffer1709C0(UnkObj1709C0 *arg0)
{
    glEnableClientState(GL_VERTEX_ARRAY);
    glVertexPointer(3, GL_FLOAT, 0, arg0->mVerts08);
    if (arg0->mTex0C != 0)
    {
        glEnableClientState(GL_TEXTURE_COORD_ARRAY);
        glTexCoordPointer(2, GL_FLOAT, 0, arg0->mTex0C);
    }
    if (arg0->mColor10 != 0)
    {
        glEnableClientState(GL_COLOR_ARRAY);
        glColorPointer(4, GL_UNSIGNED_BYTE, 0, arg0->mColor10);
    }
    glDrawArrays(arg0->mMode00, 0, arg0->mCount04);
    glDisableClientState(GL_VERTEX_ARRAY);
    glDisableClientState(GL_TEXTURE_COORD_ARRAY);
    glDisableClientState(GL_COLOR_ARRAY);
}

void FreeSubBuffers170A78(UnkObj170A78 *arg0)
{
    UnkObj170958 *sub = arg0->mField90;
    if (sub != 0)
    {
        if (sub->mField8 != 0)
            MemFree1BD978(sub->mField8);
        if (sub->mFieldC != 0)
            MemFree1BD978(sub->mFieldC);
        if (sub->mField10 != 0)
            MemFree1BD978(sub->mField10);
        MemFree1BD978(sub);
    }
}

void SetVec1C_170AE8(UnkObj170AE8 *arg0, f32 x, f32 y, f32 z)
{
    Vec3f *v = &arg0->mVec1C;
    arg0->mVec1C.x = x;
    v->y = y;
    v->z = z;
}

void UnkObj170B00::Method170B00(f32 fparg0)
{
    int tmp;

    tmp = mFieldC & 1;
    switch (tmp)                                /* irregular */
    {
    case 0:
        mField18 = fparg0;
        return;
    case 1:
        mField10 = fparg0;
        return;
    }
}

void *UnkObj171050::CreateArrays171050()
{
    mArray0 = ArrayCreate1BB0E0(0x1C);
    mArray4 = ArrayCreate1BB0E0(0x80);
    return this;
}

void CreateGlobalArrays171128()
{
    void **g = &data_00262CB8;
    UnkObj171050 *o = (UnkObj171050 *)__builtin_new(8);
    o->mArray0 = ArrayCreate1BB0E0(0x1C);
    DynArray1BB0D0 *t = ArrayCreate1BB0E0(0x80);
    o->mArray4 = t;
    *g = o;
}

void func_00171390(int arg0, int arg1, int arg2, UnkObj18BFA0 *arg3)
{
    func_0018BFA0(arg0, arg2, arg3);
}

void AddToDrawList1713C0()
{
    int sp0;
    AddToDrawList150FD0(8, (void *)func_001713B0, data_00262CB8, &sp0);
}

void func_0017FD70(int arg0, Obj17FD70 *arg1)
{
    arg1->mField1A0->SetField54(1.0f);
    if (arg1->mField70 > 0.0f)
        arg1->mField1A0->SetFlag4C_1();
    arg1->mField1A0->ClearField7C();
}

void func_0017FF40(Obj17FF40A *arg0, Obj17FF40B *arg1)
{
    do { arg0->mField04 = arg0->mField04 & 0x7FFFFFFF; } while (0);
    QueueAnimById11A3E0(arg1->mField1A0, arg1->mField550->mField08);
    func_00185918(arg1->mField500);
}

struct UnkMesh170660
{
    unsigned int mMode00; // 0x00
    int mCount04;         // 0x04
    void *mVerts08;       // 0x08
    void *mTex0C;         // 0x0C
    void *mCol10;         // 0x10
};

struct UnkElem170660
{
    char pad00[0x0C];
    u32 mFlags0C; // 0x0C
    char pad10[0x7C];
    int mField8C; // 0x8C
    UnkMesh170660 *mMesh90; // 0x90
};

extern f32 data_00265840[];
void *ArrayGetElement1BB098(void *, int);
void Mat4x4TransformPoint1B3928(void *, f32 *, int);
int HasTwoOrMorePlayers155940();
extern "C" void func_0016FDE8(char *, int, int, char *, char *);

void func_00170660(DynArray1BB0D0 *arg0)
{
    f32 sp0[3];
    int sp10;
    glGetIntegerv(0xB60, &sp10);
    glDisable(0xB60);
    int n = arg0->GetCount();
    if (n != 0)
    {
        glPushMatrix();
        glLoadIdentity();
        glBlendFunc(1, 1);
        glEnable(0xBE2);
        glDisable(0xB44);
        glDepthMask(0);
        int i;
        for (i = 0; i < n; i++)
        {
            UnkElem170660 *e = (UnkElem170660 *)ArrayGetElement1BB098(arg0, i);
            if (e->mFlags0C & 2)
            {
                Mat4x4TransformPoint1B3928(data_00265840, (f32 *)e, (int)sp0);
                glPushMatrix();
                glTranslatef(sp0[0], sp0[1], sp0[2]);
                UnkMesh170660 *m = e->mMesh90;
                glEnableClientState(0x8074);
                glVertexPointer(3, 0x1406, 0, m->mVerts08);
                if (m->mTex0C != 0)
                {
                    glEnableClientState(0x8078);
                    glTexCoordPointer(2, 0x1406, 0, m->mTex0C);
                }
                if (m->mCol10 != 0)
                {
                    glEnableClientState(0x8076);
                    glColorPointer(4, 0x1401, 0, m->mCol10);
                }
                glDrawArrays(m->mMode00, 0, m->mCount04);
                glDisableClientState(0x8074);
                glDisableClientState(0x8078);
                glDisableClientState(0x8076);
                glPopMatrix();
            }
        }
        if (HasTwoOrMorePlayers155940() == 0)
        {
            for (i = 0; i < n; i++)
            {
                UnkElem170660 *e = (UnkElem170660 *)ArrayGetElement1BB098(arg0, i);
                if (e->mFlags0C & 2)
                {
                    func_0016FDE8((char *)e + 0x2C, e->mField8C, 7, (char *)e + 0x1C, (char *)e + 0x10);
                }
            }
        }
        glDepthMask(1);
        glEnable(0xB44);
        glDisable(0xBE2);
        glBlendFunc(0x302, 0x303);
        glPopMatrix();
    }
    if (sp10 != 0)
    {
        glEnable(0xB60);
    }
}

void Nop151760(); // 0x00151760
f32 GetFirstFloat151758(f32 *); // 0x00151758
void SetLightsScaled1517C0(f32); // 0x001517C0
struct UnkPair84_172D10 { int mField00; void *mField04; };
extern "C" UnkPair84_172D10 *GetDefPair84__9AnimModeli(void *, int);
void func_0011A608(void *, int); // 0x0011A608
void DrawPairModels180280(void *, void *, void *); // 0x00180280
void func_00119560(void *, u8, int); // 0x00119560
void SetDiffuseLights151768(); // 0x00151768

struct UnkObj172D10
{
    char pad00[0x14];
    f32 *mField14;      // 0x14
    char pad18[0x118];
    f32 mMat130[16];    // 0x130
    int mField170;      // 0x170
    f32 mScaleX174;     // 0x174
    f32 mScaleY178;     // 0x178
    f32 mScaleZ17C;     // 0x17C
    f32 mField180;      // 0x180
    char pad184[0x1C];
    void *mModel1A0;    // 0x1A0
    char pad1A4[0x58];
    void *mField1FC;    // 0x1FC
};

extern "C" void func_00172D10__Fv(UnkObj172D10 *arg0)
{
    Nop151760();
    SetLightsScaled1517C0(GetFirstFloat151758(arg0->mField14));
    if (arg0->mField1FC != 0)
    {
        UnkPair84_172D10 *p0 = GetDefPair84__9AnimModeli(arg0->mModel1A0, 0);
        UnkPair84_172D10 *p1 = GetDefPair84__9AnimModeli(arg0->mModel1A0, 1);
        func_0011A608(arg0->mModel1A0, 0);
        DrawPairModels180280(arg0->mField1FC, p0->mField04, p1->mField04);
    }
    glPushMatrix();
    glMultMatrixf(arg0->mMat130);
    glTranslatef(0.0f, arg0->mField180 + -0.4f, 0.0f);
    if (arg0->mField170 != 0)
    {
        glScalef(arg0->mScaleX174, arg0->mScaleY178, arg0->mScaleZ17C);
    }
    func_00119560(arg0->mModel1A0, 0, 1);
    glPopMatrix();
    SetDiffuseLights151768();
}

#ifdef NON_MATCHING
// 6/49 diffs: regalloc ($v0/$v1) and 0x2C($v0) vs 0x0($v1) on Vec3f array store
void func_00170B30(char *arg0, f32 fparg0)
{
    Vec3f sp0;
    if (fparg0 == 0.0f)
    {
        *(f32 *)(arg0 + 0x28) = 0.0f;
        return;
    }
    f32 temp_f0 = *(f32 *)(arg0 + 0x28) + fparg0;
    *(f32 *)(arg0 + 0x28) = temp_f0;
    if (temp_f0 >= 0.1f)
    {
        *(f32 *)(arg0 + 0x28) = 1.0f;
        if (*(int *)(arg0 + 0xC) & 2)
        {
            Mat4x4TransformPoint1B3928(data_00265840, (f32 *)arg0, (int)&sp0);
            Vec3f *p = (Vec3f *)(arg0 + *(int *)(arg0 + 0x8C) * 0xC + 0x2C);
            p->y = sp0.y;
            p->x = sp0.x;
            p->z = sp0.z;
            *(int *)(arg0 + 0x8C) = (*(int *)(arg0 + 0x8C) + 1) & 7;
        }
    }
}
#endif

struct Scooter;
extern "C" void DestroyShadowMap198B30(void *);
extern "C" void func_00151608__FPv(void *);
extern "C" void Destroy12FE80__FP12UnkObj12FE80i(void *, int);
extern "C" void Destroy18F8D8__FPPvi(void *, int);
extern "C" void Destroy185DC0(void *, int);
extern "C" void Release198F38__FPv(void *);
extern "C" void func_0018FA18__FPv(void *);
extern "C" void Destroy185760__12UnkObj185760(void *);
extern "C" void Destroy11A820__FPv(void *);
extern "C" void PhysicsRelease1F3A70__FPv(void *);
extern "C" void Destroy__12UnkObj1804E8(void *);
extern "C" void Destroy194EC0__12UnkObj194EC0(void *);
extern "C" void func_00141A18__9UnkEffect(void *);
extern "C" void DestroySoundEffect141950__FPvi(void *, int);
extern "C" void DeleteObject1F39D0__FPv(void *);

void DestroyScooter171DE0(Scooter *arg0)
{
    char *p = (char *)arg0;
    DestroyShadowMap198B30(*(void **)(p + 0x10));
    func_00151608__FPv(*(void **)(p + 0x14));
    if (*(void **)(p + 0x1A4) != 0)
    {
        Destroy12FE80__FP12UnkObj12FE80i(*(void **)(p + 0x1A4), 3);
    }
    if (*(void **)(p + 0x1F0) != 0)
    {
        Destroy18F8D8__FPPvi(*(void **)(p + 0x1F0), 3);
    }
    if (*(void **)(p + 0x500) != 0)
    {
        Destroy185DC0(*(void **)(p + 0x500), 3);
    }
    Release198F38__FPv(*(void **)(p + 0x528));
    func_0018FA18__FPv(*(void **)(p + 0x208));
    Destroy185760__12UnkObj185760(*(void **)(p + 0x20C));
    Destroy11A820__FPv(*(void **)(p + 0x1A0));
    PhysicsRelease1F3A70__FPv(*(void **)(p + 0x1D8));
    MemFree1BD978(*(void **)(p + 0x1C4));
    MemFree1BD978(*(void **)(p + 0x1C8));
    if (*(void **)(p + 0x1FC) != 0)
    {
        Destroy__12UnkObj1804E8(*(void **)(p + 0x1FC));
    }

    struct {
        char pad0[0x284];
        int cnt[0x18];
        void *arr[0x18][1];
        void *e0[1];
        void *e1[1];
        void *e2[1];
        void *e3[1];
        void *e4[1];
    } *s = (typeof(s))p;

    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < s->cnt[i]; j++)
        {
            Destroy194EC0__12UnkObj194EC0(s->arr[i][j]);
        }
    }

    for (int i = 0; i < 1; i++)
    {
        func_00141A18__9UnkEffect(s->e0[i]);
        func_00141A18__9UnkEffect(s->e1[i]);
        func_00141A18__9UnkEffect(s->e2[i]);
        func_00141A18__9UnkEffect(s->e3[i]);
        func_00141A18__9UnkEffect(s->e4[i]);
        if (s->e0[i] != 0) DestroySoundEffect141950__FPvi(s->e0[i], 3);
        if (s->e1[i] != 0) DestroySoundEffect141950__FPvi(s->e1[i], 3);
        if (s->e2[i] != 0) DestroySoundEffect141950__FPvi(s->e2[i], 3);
        if (s->e3[i] != 0) DestroySoundEffect141950__FPvi(s->e3[i], 3);
        if (s->e4[i] != 0) DestroySoundEffect141950__FPvi(s->e4[i], 3);
    }

    func_00141A18__9UnkEffect(*(void **)(p + 0x358));
    if (*(void **)(p + 0x358) != 0)
    {
        DestroySoundEffect141950__FPvi(*(void **)(p + 0x358), 3);
    }
    func_00141A18__9UnkEffect(*(void **)(p + 0x370));
    if (*(void **)(p + 0x370) != 0)
    {
        DestroySoundEffect141950__FPvi(*(void **)(p + 0x370), 3);
    }
    DeleteObject1F39D0__FPv(*(void **)(p + 0x1D0));
    MemFree1BD978(p);
}

extern "C" {
int GetTrickField281259C8__Fi(int);
void *GetTrickSeq1258F8__Fi(int);
int func_001850D0__FPvP11UnkTrickSeq(void *, void *);
int GetTrickSequenceLastStep125910__Fi(int);
int GetTrickField20125968__Fi(int);
int *GetTrickField48125AE8__Fi(int);
void func_0011A590__FPv(void *);
}
struct ScooterState1733A0
{
    int mState00;
    int mFlags04; // 0x04
};

struct Scooter1733A0
{
    char pad00[0x208];
    ScooterState1733A0 *mState208; // 0x208
};

void SetTrickKindFlags1733A0(void *, int);

#ifdef NON_MATCHING
// 0x001733A0: 43 instructions apart. The body is written from the game's instructions.
void SetTrickKindFlags1733A0(void *arg0, int trick)
{
    Scooter1733A0 *s = (Scooter1733A0 *)arg0;
    if (trick < 0)
        return;
    switch (GetTrickField20125968__Fi(trick))
    {
    case 2:
        s->mState208->mFlags04 &= ~0x80020000;
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x20000000; } while (0); }
        break;
    case 0:
    case 1:
        s->mState208->mFlags04 &= ~0x20000000;
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x80000000; } while (0); }
        break;
    case 3:
    case 4:
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x800000; } while (0); }
        break;
    case 6:
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x80000; } while (0); }
        break;
    case 5:
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x200000; } while (0); }
        break;
    case 7:
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x1000000; } while (0); }
        break;
    case 8:
        { ScooterState1733A0 *st = s->mState208; do { st->mFlags04 |= 0x20000; } while (0); }
        break;
    }
}
#endif

// 0x00173E60
static inline int CanDoGroundTrick173E60(char *arg0)
{
    int ok = 0;
    if ((*(int *)(arg0 + 0x18) & 4) || *(int *)(arg0 + 0x68) != 0)
        ok = 1;
    return ok;
}

static inline int FindEnteredTrick173E60(char *arg0, s8 *list, int *step) // FindEnteredTrick of Scooter.cpp
{
    int found = -1;
    for (int i = 0; i < 0x4E; i++)
    {
        if (list[i] < 0)
            continue;
        if (GetTrickField281259C8__Fi(list[i]) != 0 && !CanDoGroundTrick173E60(arg0))
            continue;
        if (func_001850D0__FPvP11UnkTrickSeq(*(void **)(arg0 + 0x20C), GetTrickSeq1258F8__Fi(i)) != 0)
        {
            found = list[i];
            if (step != 0)
                *step = GetTrickSequenceLastStep125910__Fi(i);
            break;
        }
    }
    return found;
}

struct TrickCombo;
void AddComboTrick185E20(TrickCombo *, int); // 0x00185E20
int GetComboScore1860F0(TrickCombo *);       // 0x001860F0
void func_00173E60(void *arg0Void, void *arg1Void)
{
    Scooter *s = (Scooter *)arg0Void;
    char *arg1 = (char *)arg1Void;
    int step;
    int allowed = 0;
    do { *(int *)(arg1 + 4) &= ~0x800000; } while (0);
    int trick = FindEnteredTrick173E60((char *)s, (s8 *)((char *)s + 0x3C2), &step);
    if (trick >= 0 && (GetTrickField20125968__Fi(trick) == 3 || GetTrickField20125968__Fi(trick) == 4))
    {
        if (GetTrickField281259C8__Fi(trick) == 0)
            allowed = 1;
        else
            allowed = CanDoGroundTrick173E60((char *)s);
    }
    int started = 0;
    if (allowed)
    {
        if (s->mField210 == -1)
        {
            SetTrickKindFlags1733A0(s, trick);
            started = 1;
            s->mField210 = trick;
            s->mField4FC = step;
        }
        else if (s->mNumQueued224 < 10)
        {
            s->mQueuedSteps250[s->mNumQueued224] = step;
            s->mQueued228[s->mNumQueued224++] = trick;
        }
    }
    if (s->mField210 == -1 && s->mNumQueued224 > 0)
    {
        s->mField210 = s->mQueued228[0];
        s->mField4FC = s->mQueuedSteps250[0];
        SetTrickKindFlags1733A0(s, s->mField210);
        for (int i = 0; i < s->mNumQueued224 - 1; i++)
        {
            s->mQueued228[i] = s->mQueued228[i + 1];
            s->mQueuedSteps250[i] = s->mQueuedSteps250[i + 1];
        }
        started = 1;
        s->mNumQueued224--;
    }
    if (started && GetTrickField48125AE8__Fi(s->mField210) != 0)
    {
        if (s->mFlags18 & 0x200)
            ((AnimModel *)s->mField1A0)->SetField54(s->mParams1C0->mMad154);
        else
            ((AnimModel *)s->mField1A0)->SetField54(1.0f);
        func_0011A590__FPv(s->mField1A0);
        for (int *p = GetTrickField48125AE8__Fi(s->mField210); *p != 0; p++)
            QueueAnimById11A3E0(s->mField1A0, *p);
        TrickCombo *combo = s->mCombo500;
        int id = s->mField210;
        int prev;
        prev = *(int *)((char *)combo + 4) != 0 ? GetComboScore1860F0(combo) : 0;
        AddComboTrick185E20(s->mCombo500, id);
        f32 diff = (f32)(GetComboScore1860F0(s->mCombo500) - prev);
        asm("");
        s->mAdrenaline += diff;
        s->mField518 = 1;
    }
}

struct CollGroup;
extern "C" int CollGroupsCollide__FPC9CollGroupT0(const void *, const void *);
extern "C" void func_001D3CF8__FPv(void *, void *);
extern "C" void Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(void *, int);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" void *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void func_001FE030(void *, void *, Vec3f *);
extern "C" void func_0020A910__FPvi(void *, int);
extern "C" void func_0020A9A0__FPvi(void *, int);
extern "C" void RemoveOwnerEntry20AC30__FPv(void *);
extern int data_002A9E78[];
extern int data_002A9EB8[];

extern "C" void func_0018BAB8__FP12UnkObj18BAB8Pcf(void *, void *, f32);

void UpdateGlobalArrays171210(f32 dt)
{
    if (data_00262CB8 == 0)
    {
        void **g = (void **)__builtin_new(8);
        g[0] = ArrayCreate1BB0E0(0x1C);
        g[1] = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = g;
    }
    for (int i = 0; i < ((DynArray1BB0D0 *)((void **)data_00262CB8)[1])->GetCount(); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(((void **)data_00262CB8)[1], i);
        if (*(void **)(elem + 0x3C) != 0)
        {
            func_0018BAB8__FP12UnkObj18BAB8Pcf(*(void **)(elem + 0x3C), elem + 0x40, dt);
        }
    }
}

void ActionMemFree18BF80(void *);

void ClearNodeArrays1712D0(void)
{
    if (data_00262CB8 == 0)
    {
        void **g = (void **)__builtin_new(8);
        g[0] = ArrayCreate1BB0E0(0x1C);
        g[1] = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = g;
    }
    for (int i = 0; i < ((DynArray1BB0D0 *)((void **)data_00262CB8)[1])->GetCount(); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(((void **)data_00262CB8)[1], i);
        if (*(void **)(elem + 0x3C) != 0)
        {
            ActionMemFree18BF80(*(void **)(elem + 0x3C));
        }
    }
    ((DynArray1BB0D0 *)((void **)data_00262CB8)[0])->Clear();
    ((DynArray1BB0D0 *)((void **)data_00262CB8)[1])->Clear();
}

void func_001B28B0(void *, void *, void *);
int SphereTouchesBox1B21D0(void *, void *);

int func_00170F50(f32 *arg0)
{
    Vec4f sp0;
    char sp10[0x40];
    if (data_00262CB8 == 0)
    {
        void **g = (void **)__builtin_new(8);
        g[0] = ArrayCreate1BB0E0(0x1C);
        g[1] = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = g;
    }
    int ret = 0;
    do {
        sp0.x = arg0[0];
        sp0.y = arg0[1];
        sp0.z = arg0[2];
    } while (0);
    do {
        sp0.w = 0.4f;
    } while (0);
    for (int i = 0; i < ((DynArray1BB0D0 *)((void **)data_00262CB8)[1])->GetCount(); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(((void **)data_00262CB8)[1], i);
        func_001B28B0(sp10, elem, elem + 0x40);
        if (SphereTouchesBox1B21D0(sp10, &sp0) != 0)
        {
            ret = 1;
            break;
        }
    }
    return ret;
}

extern "C" void __builtin_delete(void *);
struct UnkObj171090
{
    DynArray1BB0D0 *mArr00;
    DynArray1BB0D0 *mArr04;
};
void DestroyNodeArrays171090(UnkObj171090 *arg0, int flags)
{
    arg0->mArr00->Destroy();
    for (int i = 0; i < arg0->mArr04->GetCount(); i++)
    {
        char *elem = (char *)ArrayGetElement1BB098(arg0->mArr04, i);
        if (*(void **)(elem + 0x3C) != 0)
        {
            ActionMemFree18BF80(*(void **)(elem + 0x3C));
        }
    }
    arg0->mArr04->Destroy();
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

extern "C" void *CreateRingMesh170230(f32, f32, f32, f32, f32, f32);
extern "C" void *CreateDisc170070(f32, f32, f32, f32, f32);

struct UnkObj170508
{
    Vec3f mPos00;
    int mFlags0C;
    Vec3f mVec10;
    Vec3f mVec1C;
    int mField28;
    char pad2C[0x60];
    int mField8C;
    void *mField90;
};

void func_00170508(void *arg0Void, void *arg1Void, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    UnkObj170508 *arg0 = (UnkObj170508 *)arg0Void;
    Vec3f *arg1 = (Vec3f *)arg1Void;
    Vec3f *s2 = &arg0->mVec1C;
    Vec3f *s1 = &arg0->mVec10;
    arg0->mFlags0C = 3;
    arg0->mVec1C.x = 1.0f;
    arg0->mField28 = 0;
    s2->y = 0.5019608f;
    s2->z = 0.0f;
    arg0->mVec10.x = 0.25f;
    s1->y = 2.0f;
    s1->z = 7.0f;
    arg0->mPos00.x = arg1->x;
    arg0->mPos00.y = arg1->y;
    arg0->mPos00.z = arg1->z;
    if (arg0->mFlags0C & 1)
    {
        arg0->mVec10.x = 1.5f;
        s1->z = 7.0f;
        s1->y = 0.0f;
    }
    arg0->mField8C = 0;
    arg0->mField90 = NULL;
    SetVec1C_170AE8((UnkObj170AE8 *)arg0, fparg1, fparg2, fparg3);
    ((UnkObj170B00 *)arg0)->Method170B00(fparg0);
    switch (arg0->mFlags0C & 1)
    {
    case 0:
        arg0->mField90 = CreateRingMesh170230(s1->z, arg0->mVec10.x, s1->y, arg0->mVec1C.x, s2->y, s2->z);
        break;
    case 1:
        arg0->mField90 = CreateDisc170070(s1->z, arg0->mVec10.x, arg0->mVec1C.x, s2->y, s2->z);
        break;
    }
}

extern "C" f32 sqrtf(f32);

void *FindNearestNodePosition170E28(Vec3f *arg0)
{
    if (data_00262CB8 == NULL)
    {
        UnkObj171050 *p = (UnkObj171050 *)__builtin_new(8);
        p->mArray0 = ArrayCreate1BB0E0(0x1C);
        p->mArray4 = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = p;
    }
    f32 bestDist = 1e14f;
    void *best = NULL;
    for (int i = 0; i < ((UnkObj171050 *)data_00262CB8)->mArray0->GetCount(); i++)
    {
        Vec3f *elem = (Vec3f *)ArrayGetElement1BB098(((UnkObj171050 *)data_00262CB8)->mArray0, i);
        f32 dx = elem->x - arg0->x;
        f32 dy = elem->y - arg0->y;
        f32 dz = elem->z - arg0->z;
        Vec3f diff;
        diff.x = dx;
        diff.y = dy;
        diff.z = dz;
        f32 d = sqrtf(dx * dx + dy * dy + dz * dz);
        if (d < bestDist)
        {
            best = elem;
            bestDist = d;
        }
    }
    return best;
}

extern "C" void *memset(void *, int, int);
extern "C" void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, void *);
extern "C" void Mat4x4Copy1B3900__FPvT0(void *, void *);
extern "C" void AddNameTableEntry126620__Fiiii(int, int, void *, int);
extern "C" void func_001BB250__FiPv(void *, void *);

#ifdef NON_MATCHING
// 0x00170CB8: 63 of 88 words differ
struct UnkSp170CB8 {
    f32 f00[15];
    int f3C;
    Mat4x4f f40;
    Vec3f f80;
    f32 f8C;
};

void func_00170CB8(char *arg0, int arg1)
{
    if (data_00262CB8 == 0)
    {
        void **g = (void **)__builtin_new(8);
        g[0] = ArrayCreate1BB0E0(0x1C);
        g[1] = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = g;
    }
    UnkSp170CB8 sp0;
    Mat4x4f sp90;
    memset(&sp0, 0, 0x3C);
    f32 *v1 = (f32 *)(arg0 + 0x44);
    f32 *v0 = (f32 *)(arg0 + 0x50);
    f32 diff2 = v0[2] - v1[2];
    f32 f4 = v1[0];
    f32 f5 = v0[0];
    f32 diff0 = f5 - f4;
    sp0.f00[14] = diff2 * 0.5f;
    sp0.f00[2] = (v1[2] + v0[2]) * 0.5f;
    sp0.f00[1] = (v1[1] + v0[1]) * 0.5f;
    sp0.f00[0] = (f4 + f5) * 0.5f;
    sp0.f00[13] = 1.0f;
    f32 diff1 = v0[1] - v1[1];
    sp0.f80.x = diff0;
    sp0.f80.z = diff2;
    sp0.f80.y = diff1;
    sp0.f00[10] = diff1 * 0.5f;
    sp0.f00[6] = diff0 * 0.5f;
    sp0.f00[8] = 1.0f;
    sp0.f00[3] = 1.0f;
    Mat4x4FromQuat1B3BE8__FPvii(&sp90, arg0 + 0x24, arg0 + 0x18);
    Mat4x4Copy1B3900__FPvT0(&sp0.f40, &sp90);
    sp0.f3C = arg1;
    if (arg1 != 0)
    {
        AddNameTableEntry126620__Fiiii(*(int *)arg0, arg1, (void *)func_00171390, 0);
    }
    func_001BB250__FiPv(((void **)data_00262CB8)[1], &sp0);
}
#endif

// Frees both arrays of the group of data_00262CB8, the sounds of the second one, and the group.
void DestroyGlobalArrays171178()
{
    void **g = (void **)data_00262CB8;
    if (g != 0)
    {
        ((DynArray1BB0D0 *)g[0])->Destroy();
        for (int i = 0; i < ((DynArray1BB0D0 *)g[1])->GetCount(); i++)
        {
            char *elem = (char *)ArrayGetElement1BB098(g[1], i);
            if (*(void **)(elem + 0x3C) != 0)
                ActionMemFree18BF80(*(void **)(elem + 0x3C));
        }
        ((DynArray1BB0D0 *)g[1])->Destroy();
        __builtin_delete(g);
    }
    data_00262CB8 = 0;
}

#include "common/ftoi.h"
f32 Sin1B1910(f32); // 0x001B1910
f32 Cos1B19E8(f32); // 0x001B19E8

struct UnkFan170070
{
    int mKind00;       // 0x00
    int mCount04;      // 0x04
    Vec3f *mPoints08;  // 0x08
    void *mField0C;    // 0x0C
    int *mColours10;   // 0x10
};

static inline UnkFan170070 *NewFan170070(int kind, int count)
{
    UnkFan170070 *fan = (UnkFan170070 *)MemAlloc1BD958(0x14);
    if (fan != 0)
    {
        fan->mKind00 = kind;
        fan->mCount04 = count;
        fan->mPoints08 = (Vec3f *)MemAllocAligned1BD558(count * 0xC, 4);
        fan->mField0C = 0;
        fan->mColours10 = (int *)MemAllocAligned1BD558(count * 4, 4);
    }
    return fan;
}

static inline void SetPoint170070(Vec3f *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

// Makes a disc of `sides` triangles: the given colour in the middle, black at the edge.
extern "C" void *CreateDisc170070(f32 sides, f32 radius, f32 r, f32 g, f32 b)
{
    f32 step = 6.2831855f / sides;
    UnkFan170070 *fan = NewFan170070(6, FloatToInt(sides) + 2);
    int i = 1;
    if (fan != 0)
    {
        fan->mColours10[0] = (int)(b * 128.0f) << 16 | (int)(g * 128.0f) << 8 | (int)(r * 128.0f);
        SetPoint170070(fan->mPoints08, 0.0f, 0.0f, 0.0f);
        for (f32 a = 0.0f; a < 6.2831855f + step * 0.5f; a += step)
        {
            f32 x = radius * Sin1B1910(a);
            f32 y = radius * Cos1B19E8(a);
            fan->mColours10[i] = 0;
            SetPoint170070(&fan->mPoints08[i], x, y, 0.0f);
            i++;
        }
    }
    return fan;
}

extern "C" {
void SetSoundId__11SoundEffecti(void *, int);
void Start1419A0__11SoundEffecti(void *, int);
void ResetNode194F90__FP7UnkNode(void *);
void Mat4x4Copy1B3900__FPvT0(void *, void *);
}

struct UnkKinds172748
{
    char pad00[0x7C];
    f32 mFullSpeed7C;
    char pad80[0x244];
    int mSoundCounts2C4[24];
    int mSoundIds324[24][1];
};

struct UnkGround172748
{
    char pad00[0x6F];
    u8 mKind6F;
};

struct UnkSound172748
{
    char pad00[0x1C];
    f32 mVolume1C;
};

struct UnkTrail172748
{
    char pad00[0x10];
    struct { char pad00[0x4C]; f32 mSize4C; } *mParams10;
    char pad14[0x1C];
    Mat4x4f mMatrix30;
    f32 mSize70;
};

struct UnkRider172748
{
    char pad00[0x90];
    f32 mSpeed90;
    char pad94[0x4C];
    Vec4f mMatrixE0[4];
    char pad120[0x70];
    UnkGround172748 *mGround190;
    char pad194[0x2C];
    UnkKinds172748 *mParams1C0;
    char pad1C4[0xC0];
    int mTrailCounts284[24];
    UnkTrail172748 *mTrails2E4[24][1];
    UnkSound172748 *mSounds344[1];
    char pad348[0x14];
    int mKind35C;
};

#ifdef NON_MATCHING
// Rolling sounds and trails of the ground a scooter is on: their volume and size follow its speed, and they change with the kind of ground.
// NON_MATCHING: 164 of 172 words differ (registers, &mTrailCounts284 spilled to 0x54($sp), and &at at 0x40($sp) taken into $s1).
void UpdateGroundEffects172748(void *rider)
{
    Vec4f *up;
    UnkRider172748 *arg0 = (UnkRider172748 *)rider;
    f32 speed = arg0->mSpeed90 / arg0->mParams1C0->mFullSpeed7C;
    f32 level;
    level = 1.0f;
    while (1) { break; }
    if (speed < 1.0f)
        level = speed;
    for (int i = 0; i < 1; i++)
        arg0->mSounds344[i]->mVolume1C = level;
    int kind;
    kind = -1;
    if (arg0->mGround190 != 0)
        kind = arg0->mGround190->mKind6F;
    if (kind != arg0->mKind35C)
    {
        for (int i = 0; i < 1; i++)
            func_00141A18__9UnkEffect(arg0->mSounds344[i]);
        arg0->mKind35C = kind;
        for (int i = 0; i < arg0->mParams1C0->mSoundCounts2C4[kind]; i++)
        {
            SetSoundId__11SoundEffecti(arg0->mSounds344[i], arg0->mParams1C0->mSoundIds324[kind][i]);
            Start1419A0__11SoundEffecti(arg0->mSounds344[i], 0);
        }
    }
    int k;
    k = 0;
    do {
        if (k < 24)
        {
            do {
                if (kind == k)
                {
                    do {
                        for (int i = 0; i < arg0->mTrailCounts284[k]; i++)
                        {
                            Vec3f at;
                            Vec4f *pos = &arg0->mMatrixE0[3];
                            Vec4f matrix[4];
                            up = &arg0->mMatrixE0[1];
                            Mat4x4Copy1B3900__FPvT0(matrix, arg0->mMatrixE0);
                            at.Set(up->x + pos->x * -0.4f, up->y + pos->y * -0.4f, pos->z + up->z * -0.4f);
                            matrix[3].x = at.x;
                            matrix[3].y = at.y;
                            do {
                                matrix[3].z = at.z;
                                matrix[3].w = 1.0f;
                                do {
                                    Mat4x4Copy1B3900__FPvT0(&arg0->mTrails2E4[k][i]->mMatrix30, matrix);
                                    arg0->mTrails2E4[k][i]->mSize70 = arg0->mTrails2E4[k][i]->mParams10->mSize4C * level;
                                } while (0);
                            } while (0);
                        }
                    } while (0);
                }
                else
                {
                    for (int i = 0; i < arg0->mTrailCounts284[k]; i++)
                        ResetNode194F90__FP7UnkNode(arg0->mTrails2E4[k][i]);
                }
                k += (1);
            } while (24 > k);
        }
    } while (0);
}
#endif

extern "C" {
void func_00137BD8__Fiffff(int, f32, f32, f32, f32);
void func_00137FF0__Ffffff(f32, f32, f32, f32, f32);
void func_00138210__Fffffffff(f32, f32, f32, f32, f32, f32, f32, f32);
void DrawBegin19A640__Fv();
void DrawEnd19A6B0__Fv();
void DrawText19B758__FPv(void *);
f32 GetSickMeterMax1255C8__Fv();
int fptodp(f32);
int IsNotLevelKind1155970__Fv();
void func_00186208__FPi(void *);
int rand();
int sprintf(char *, const char *, ...);
extern char data_00262CC0[];
extern char data_002A4670[];
extern char data_002A4678[];
extern char *gGameCtx262250;
}

void DrawFillBox137838(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, const char *, int); // 0x00137838
void CreateNumberText138820(f32, f32, int, int, f32); // 0x00138820

struct UnkText172EE8
{
    int flags;
    Vec3f pos;
    char pad10[0xC];
    Vec3f scale;
    u32 color;
    int pad2C;
    const char *str;
};

struct UnkMeterLayout172EE8
{
    f32 mField0;
    f32 mField4;
    f32 mField8;
    f32 mFieldC;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    int mField1C;
};

struct UnkScooterHud172EE8
{
    char pad0[0x18];
    int flags;
    char pad1C[0x4C];
    int mField68;
    int mField6C;
    f32 mField70;
    f32 mField74;
    char pad78[0x190];
    int *mode;
    char pad20C[0x2F4];
    int *mField500;
    char pad504[0x20];
    f32 mField524;
    UnkText172EE8 *text;
    char pad52C[0x18];
    f32 mField544;
    char pad548[0x10];
    f32 mField558;
    char pad55C[0x60];
    f32 mField5BC;
    char pad5C0[0x6C];
    f32 mField62C;
    f32 mField630;
    char pad634[0x44];
    f32 mField678;
};

static inline bool IsMeterHot172EE8(UnkScooterHud172EE8 *o) { return (o->flags & 4) || o->mField68; }

extern "C" void func_00172EE8(char *arg0, int arg1)
{
    UnkScooterHud172EE8 *o = (UnkScooterHud172EE8 *)arg0;
    UnkMeterLayout172EE8 *lay;
    if (*(int *)gGameCtx262250 == 5 || *(int *)(gGameCtx262250 + 0x1C) == 1)
        lay = &((UnkMeterLayout172EE8 *)data_00262CC0)[0];
    else
        lay = &((UnkMeterLayout172EE8 *)data_00262CC0)[arg1 + 1];
    DrawBegin19A640__Fv();
    if (!(o->flags & 8))
        func_00137FF0__Ffffff(lay->mField0, 800.0f, lay->mField4, lay->mField8, o->mField70 * 0.01f);
    f32 flick = (f32)(rand() % 10001) * 0.00002f;
    f32 r = IsMeterHot172EE8(o) ? flick + 0.3f : 0.2f;
    f32 g = IsMeterHot172EE8(o) ? flick + 0.8f : 0.75f;
    f32 b = IsMeterHot172EE8(o) ? 0.0f : 0.2f;
    func_00138210__Fffffffff(lay->mFieldC, 350.0f, lay->mField10, 330.0f, o->mField74 / GetSickMeterMax1255C8__Fv(), r, g, b);
    if (IsNotLevelKind1155970__Fv())
        CreateNumberText138820(lay->mField14, 900.0f, lay->mField1C, o->mField6C, lay->mField18);
    f32 boost = o->mField62C > o->mField630 ? o->mField62C : o->mField630;
    if (boost != 0.0f)
        DrawFillBox137838(800.0f, 725.0f, 150.0f, 15.0f, boost, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 30.0f, data_002A4670, 0);
    if (*o->mode == 7 && *(int *)(gGameCtx262250 + 0x36C))
        func_00137BD8__Fiffff(1, 500.0f, 500.0f, 300.0f, o->mField544);
    if (*o->mode == 0xA && *(int *)(gGameCtx262250 + 0x36C))
        func_00137BD8__Fiffff(0, 500.0f, 500.0f, 300.0f, o->mField558);
    if (*o->mode == 0xB && *(int *)(gGameCtx262250 + 0x36C))
        func_00137BD8__Fiffff(1, 500.0f, 500.0f, 300.0f, o->mField5BC);
    if (*o->mode == 0xD)
        DrawFillBox137838(800.0f, 360.0f, 20.0f, 300.0f, o->mField678, 1.0f, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, -20.0f, 0, 1);
    glDisable(0xB71);
    func_00186208__FPi(o->mField500);
    if (o->mField524 > 0.0f)
    {
        char buf[0x10];
        o->text->pos.Set(500.0f, 750.0f, 0.0f);
        do { o->text->flags |= 0x22; } while (0);
        o->text->scale.Set(1.0f, 1.0f, 1.0f);
        do { o->text->color = 0x80808080; } while (0);
        sprintf(buf, data_002A4678, fptodp(o->mField524));
        do { o->text->str = buf; } while (0);
        DrawText19B758__FPv(o->text);
    }
    glEnable(0xB71);
    DrawEnd19A6B0__Fv();
}

#include "game/CollisionListeners.h"
#include "game/Controllers.h"
#include "game/SoundEffect.h"

extern "C" {
int Action182F88__Fi(int);
void Action1B8A30__9AnimModelf(int, f32);
void CopyStruct98_1219C0__FPvT0(void *, void *);
int CreateAnimModel119AF8__Fi(int);
int CreateTextObj198E48__FPvPCcffi(int, const char *, f32, f32, f32);
int FindFont1264A8__FPCc(const char *);
int FindPickupDef__FPCc(const char *);
int FindResourceOfType5_1262B0__Fi(int);
int GetPtr130__7Scooter(void *);
int GetPtr78__7Scooter(void *);
int HashStringCRC32__FPCc(const char *);
void LoadTrickState17F328__FP7ScooterP13UnkTrickState(void *, int);
void Mat4x4Identity1B38D0__FPv(void *);
void MatToQuat1B2DF0__FP5Vec4fPv(void *, int);
void SetField80__9AnimModeli(int, int);
void SetField84Bounded__9AnimModelUi(int, int);
void SetSoundId__11SoundEffecti(void *, int);
void Start1419A0__11SoundEffecti(void *, int);
int __10IP_RotCtrlP10UnkCtrlObjf(void *, int, f32);
void *__11SoundEffectiPC5Vec3fifff(void *, int, int, int, f32, f32, f32);
int __9ScootCtrlP10UnkCtrlObj(void *, int);
void *__builtin_new(unsigned int);
int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(int, f32 *, void *, int);
int InitFromTwoBones12F978__FPcPvUcUcUc(void *, int, int, int, int);
int func_001515D8__Fv();
void PlaceScooterShadow17EF90__FPc(void *);
int CreateFourArrays185650__Fiif(int, int, f32);
int func_00185828__FP12UnkObj185828(void *);
int InitElemArray18EB78__FPci(void *, int);
int CreateStateMachine18F9A0__Fiii(void *, void *, void *);
int func_00194DE0__Fi(int);
int CreateShadowCamera1987B0__Fv();
void *func_001BD558__Fii(int, int);
void func_001F3620__FP22IVP_Real_Object_Fieldsi(int, void *);
void func_001F48E0(int, int, f32);
extern char data_00262FA8[];
extern char data_002A4518[];
extern char data_002A4528[];
extern char data_002A4540[];
extern char data_002A4558[];
extern char data_002A4568[];
extern char data_002A4578[];
extern char data_002A4588[];
extern char data_002A45A8[];
extern char UpdateAirState176768__FPvP7Scooter[];
}

struct Vec4_1713F0
{
    int x, y, z, w;
    void Set(int ax, int ay, int az, int aw) { x = ax; y = ay; z = az; w = aw; }
};

struct Mat1713F0
{
    f32 m[4][4];
    void SetRow3(const f32 *v) { f32 *row = m[3]; row[0] = v[0]; row[1] = v[1]; row[2] = v[2]; row[3] = 1.0f; }
};

struct UnkConfig1713F0
{
    char pad00[0x164];
    f32 mField164;
    f32 mField168;
    char pad16C[0x98];
    int mCounts204[24];
    int mItems264[24][1];
    char pad2C4[0x240];
    int mCount504;
    int mItems508[1];
    int mCount50C;
    int mItems510[1];
};

struct UnkScooter1713F0
{
    char pad00[0x10];
    int mField10;
    int mField14;
    int mField18;
    int mField1C;
    char pad20[0x48];
    int mField68;
    int mField6C;
    f32 mField70;
    int mField74;
    Vec3f mField78;
    Vec3f mField84;
    f32 mField90;
    char pad94[0x4];
    f32 mField98;
    f32 mField9C;
    int mFieldA0;
    char padA4[0x4];
    Vec4_1713F0 mFieldA8;
    Vec4_1713F0 mFieldB8;
    f32 mFieldC8;
    int mFieldCC;
    f32 mFieldD0;
    Vec3f mFieldD4;
    Mat1713F0 mFieldE0;
    Vec3f mField120;
    char pad12C[0x4];
    Mat1713F0 mField130;
    int mField170;
    f32 mField174;
    f32 mField178;
    f32 mField17C;
    f32 mField180;
    char pad184[0x8];
    f32 mField18C;
    int mField190;
    Vec3f mField194;
    int mField1A0;
    int mField1A4;
    int mField1A8;
    char pad1AC[0x14];
    UnkConfig1713F0 *mField1C0;
    UnkConfig1713F0 *mField1C4;
    UnkConfig1713F0 *mField1C8;
    int mField1CC;
    int mField1D0;
    int mField1D4;
    int mField1D8;
    int mField1DC;
    int mField1E0;
    int mField1E4;
    char pad1E8[0x8];
    int mField1F0;
    int mField1F4;
    int mField1F8;
    int mField1FC;
    int mField200;
    int mField204;
    int mField208;
    int mField20C;
    int mField210;
    char pad214[0x4];
    int mField218;
    int mField21C;
    int mField220;
    char pad224[0x54];
    f32 mField278;
    int mField27C;
    int mField280;
    int mField284[24];
    int mField2E4[24];
    SoundEffect *mField344[1];
    SoundEffect *mField348[1];
    SoundEffect *mField34C[1];
    SoundEffect *mField350[1];
    SoundEffect *mField354[1];
    SoundEffect *mField358;
    char pad35C[0x8];
    int mField364;
    int mField368;
    int mField36C;
    SoundEffect *mField370;
    char pad374[0x18C];
    int mField500;
    char pad504[0x4];
    int mField508;
    int mField50C;
    f32 mField510;
    char pad514[0x8];
    f32 mField51C;
    char pad520[0x4];
    f32 mField524;
    int mField528;
    int mField52C;
    char pad530[0x14];
    Vec3f mField544;
    char pad550[0x8];
    Vec3f mField558;
    char pad564[0x8];
    int mField56C;
    int mField570;
    char pad574[0x34];
    int mField5A8;
    char pad5AC[0x4];
    Vec3f mField5B0;
    Vec3f mField5BC;
    int mField5C8;
    char pad5CC[0x24];
    f32 mField5F0;
    f32 mField5F4;
    int mField5F8;
    char pad5FC[0x28];
    f32 mField624;
    char pad628[0x10];
    int mField638;
    f32 mField63C;
    f32 mField640;
    f32 mField644;
    f32 mField648;
    char pad64C[0x44];
};

static inline void Copy1713F0(f32 *d, const Vec3f *s)
{
    d[0] = s->x;
    d[1] = s->y;
    d[2] = s->z;
}

inline ScootCL::ScootCL(void *obj) : IVP_Listener_Collision(7)
{
    mObj08 = obj;
    mFlags0C = 0;
    ((Vec3f *)&mFricDir40)->Set(0.0f, 1.0f, 0.0f);
    ((Vec3f *)&mNormal28)->Set(0.0f, 1.0f, 0.0f);
    ((Vec3f *)&mSurf1C)->Set(0.0f, 0.0f, 0.0f);
    ((Vec3f *)&mVec10)->Set(0.0f, 0.0f, 0.0f);
}

static inline void CreatePlayerCollision1713F0(UnkScooter1713F0 *o, char *name, const Vec3f *at)
{
    char buf[0x100];
    f32 quat[4];
    Vec3f pos;
    int col;

    sprintf(buf, data_002A4518, name);
    col = FindResourceOfType5_1262B0__Fi(HashStringCRC32__FPCc(buf));
    if (col == 0)
        col = FindResourceOfType5_1262B0__Fi(HashStringCRC32__FPCc(data_002A4528));
    MatToQuat1B2DF0__FP5Vec4fPv(quat, GetPtr130__7Scooter(o));
    pos.Set(at->x, at->y - 0.4f, at->z);
    o->mField1D8 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(FindPickupDef__FPCc(data_002A4540), (f32 *)&pos, quat, col);
    o->mField1DC = (int)new IP_RotCtrl((UnkCtrlObj *)o->mField1D0, 0.8f);
    func_001F48E0(o->mField1D0, o->mField1D8, -1.0f);
}

struct UnkLists1713F0
{
    int mCounts00[24];
    int mItems60[24];
};

// Creates a Scooter (0x690 bytes) with its physics object, its controllers, its model and its sounds.
extern "C" void *func_001713F0(char *arg0, char *arg1, char *arg2, int arg3, int arg4, f32 *arg5, int arg6, int arg7, int arg8, int arg9)
{
    UnkScooter1713F0 *o = (UnkScooter1713F0 *)func_001BD558__Fii(0x690, 4);
    if (o)
    {
        int def = FindPickupDef__FPCc(data_002A4558);
        o->mField1C4 = (UnkConfig1713F0 *)MemAlloc1BD958(0x518);
        CopyStruct98_1219C0__FPvT0(o->mField1C4, arg0);
        o->mField1C8 = (UnkConfig1713F0 *)MemAlloc1BD958(0x518);
        CopyStruct98_1219C0__FPvT0(o->mField1C8, arg1);
        o->mField1C0 = o->mField1C4;
        Vec3f pos;
        pos.Set(arg5[0] + 0.01f, arg5[1], arg5[2] + 0.024f);
        f32 quat[4];
        do { quat[0] = 0.0f; quat[1] = 0.0f; quat[2] = 0.0f; quat[3] = 1.0f; } while (0);
        o->mField1D0 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, (f32 *)&pos, quat, 0);
        o->mField1CC = (int)new ScootCtrl((UnkCtrlObj *)o->mField1D0);
        ScootCL *cl = new ScootCL((void *)o->mField1D0);
        o->mField1D4 = (int)cl;
        func_001F3620__FP22IVP_Real_Object_Fieldsi(o->mField1D0, cl);
        o->mField190 = 0;
        o->mField68 = arg9;
        Mat1713F0 *m130 = &o->mField130;
        Mat4x4Identity1B38D0__FPv(m130);
        CreatePlayerCollision1713F0(o, arg2, &pos);
        f32 (*mE0)[4] = o->mFieldE0.m;
        o->mField1F4 = 0;
        o->mField1A0 = CreateAnimModel119AF8__Fi((int)arg2);
        Action1B8A30__9AnimModelf(o->mField1A0, ((UnkConfig1713F0 *)arg0)->mField164);
        o->mField1A4 = InitFromTwoBones12F978__FPcPvUcUcUc(__builtin_new(0x30), o->mField1A0, 1, 0x84, 0xA4);
        o->mField1E0 = arg4;
        o->mField70 = 100.0f;
        o->mField1A8 = arg3;
        o->mField1E4 = 0;
        o->mField52C = 0;
        o->mField18 = 0;
        o->mField6C = 0;
        o->mField74 = 0;
        o->mField84.Set(0.0f, 0.0f, 0.0f);
        o->mField90 = 0.0f;
        o->mField98 = arg5[3];
        o->mField9C = 0.0f;
        o->mField544.Set(0.0f, 0.0f, 0.0f);
        o->mField558.Set(0.0f, 0.0f, 0.0f);
        o->mField5BC.Set(0.0f, 0.0f, 0.0f);
        o->mField5B0.Set(0.0f, 0.0f, 0.0f);
        o->mField5A8 = 0;
        o->mFieldC8 = 1.0f;
        o->mField56C = 0;
        o->mField570 = 0;
        o->mField5C8 = 0;
        o->mField624 = 1.0f;
        o->mField508 = 0;
        o->mField50C = 0;
        o->mField638 = -1;
        o->mFieldA8.Set(0, 0, 0, 0);
        o->mFieldB8.Set(0, 0, 0, 0);
        o->mFieldA0 = 0;
        o->mFieldCC = 1;
        Copy1713F0(&o->mField78.x, &pos);
        o->mFieldD0 = 0.8f;
        o->mField18C = 0.4f;
        o->mField120.Set(0.0f, 1.0f, 0.0f);
        o->mFieldD4.Set(0.0f, 1.0f, 0.0f);
        Mat4x4Identity1B38D0__FPv(mE0);
        Mat4x4Identity1B38D0__FPv(m130);
        do { mE0[3][0] = pos.x; mE0[3][1] = pos.y; mE0[3][2] = pos.z; mE0[3][3] = 1.0f; } while (0);
        o->mField170 = 0;
        o->mField174 = 1.0f;
        o->mField178 = 1.0f;
        o->mField17C = 1.0f;
        o->mField51C = 1.0f;
        o->mField5F8 = 1;
        o->mField180 = 0.0f;
        o->mField524 = 0.0f;
        o->mField63C = 0.0f;
        o->mField640 = 0.0f;
        o->mField644 = 0.0f;
        o->mField648 = 0.0f;
        o->mField5F0 = 0.0f;
        o->mField5F4 = 0.0f;
        o->mField278 = 0.0f;
        o->mField194.Set(0.0f, 0.0f, 0.0f);
        o->mField500 = func_00185828__FP12UnkObj185828(__builtin_new(0x2F0));
        o->mField528 = CreateTextObj198E48__FPvPCcffi(FindFont1264A8__FPCc(data_002A4568), 0, 0.0f, 0.0f, 0.0f);
        o->mField208 = CreateStateMachine18F9A0__Fiii(data_00262FA8, UpdateAirState176768__FPvP7Scooter, o);
        o->mField20C = CreateFourArrays185650__Fiif(arg3, 0x64, ((UnkConfig1713F0 *)arg0)->mField168);
        o->mField210 = -1;
        o->mField218 = -1;
        o->mField21C = -1;
        o->mField220 = -1;
        o->mField510 = 0.0f;
        o->mField27C = 0;
        o->mField280 = 0;
        LoadTrickState17F328__FP7ScooterP13UnkTrickState(o, arg8);
        o->mField1C = 0;
        o->mField1F0 = InitElemArray18EB78__FPci(__builtin_new(0x48), 0x64);
        o->mField1FC = 0;
        o->mField1F8 = FindPickupDef__FPCc(data_002A4578);
        o->mField200 = FindResourceOfType5_1262B0__Fi(HashStringCRC32__FPCc(data_002A4588));
        o->mField204 = FindResourceOfType5_1262B0__Fi(HashStringCRC32__FPCc(data_002A45A8));
        if (*(int *)(arg2 + 0x94))
            SetField80__9AnimModeli(o->mField1A0, arg6);
        if (*(int *)(arg2 + 0xC8))
            SetField84Bounded__9AnimModelUi(o->mField1A0, arg7);
        UnkConfig1713F0 *cfg = (UnkConfig1713F0 *)arg0;
        UnkLists1713F0 *lists = (UnkLists1713F0 *)o->mField284;
        for (int i = 0; i < 24; i++)
        {
            lists->mCounts00[i] = 0;
            for (int j = 0; j < cfg->mCounts204[i]; j++)
            {
                int anim = Action182F88__Fi(cfg->mItems264[i][j]);
                if (anim)
                {
                    o->mField2E4[lists->mCounts00[i] + i] = func_00194DE0__Fi(anim);
                    lists->mCounts00[i]++;
                }
            }
        }
        int i;
        for (i = 0; i < 1; i++)
        {
            o->mField344[i] = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
            o->mField344[i]->mFlags2C &= ~4;
            o->mField348[i] = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
            o->mField348[i]->mFlags2C &= ~4;
            o->mField34C[i] = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
            o->mField34C[i]->mFlags2C &= ~4;
            o->mField350[i] = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
            o->mField350[i]->mFlags2C &= ~4;
            o->mField354[i] = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
            o->mField354[i]->mFlags2C |= 1;
            o->mField354[i]->mFlags2C &= ~4;
        }
        o->mField358 = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
        SetSoundId__11SoundEffecti(o->mField358, (int)0xD0E23267);
        o->mField368 = *(int *)(arg2 + 0x51C);
        o->mField370 = new SoundEffect(0, 50.0f, ((Scooter *)o)->GetPtr78(), 0, 1.0f, 1.0f);
        o->mField370->mFlags2C &= ~4;
        o->mField364 = 1;
        o->mField36C = 0;
        for (i = 0; i < o->mField1C0->mCount50C; i++)
            SetSoundId__11SoundEffecti(o->mField354[i], o->mField1C0->mItems510[i]);
        for (i = 0; i < o->mField1C0->mCount504; i++)
        {
            SetSoundId__11SoundEffecti(o->mField350[i], o->mField1C0->mItems508[i]);
            Start1419A0__11SoundEffecti(o->mField350[i], 0);
        }
        o->mField10 = CreateShadowCamera1987B0__Fv();
        PlaceScooterShadow17EF90__FPc(o);
        o->mField14 = func_001515D8__Fv();
    }
    return o;
}

struct UnkNode170BF8
{
    u8 mPad00[0x18];
    Vec3f mPos18;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    f32 mField30;
};

static inline void Copy170BF8(f32 *d, const Vec3f *s)
{
    d[0] = s->x;
    d[1] = s->y;
    d[2] = s->z;
}
void AddNodePosition170BF8(void *arg0Void)
{
    UnkNode170BF8 *arg0 = (UnkNode170BF8 *)arg0Void;
    if (data_00262CB8 == 0)
    {
        void **g = (void **)__builtin_new(8);
        g[0] = ArrayCreate1BB0E0(0x1C);
        g[1] = ArrayCreate1BB0E0(0x80);
        data_00262CB8 = g;
    }
    f32 sp[7];
    Copy170BF8(sp, &arg0->mPos18);
    do
    {
        sp[3] = arg0->mField24;
        sp[4] = arg0->mField28;
        sp[5] = arg0->mField2C;
        sp[6] = arg0->mField30;
    } while (0);
    func_001BB250__FiPv(((void **)data_00262CB8)[0], sp);
}

// Makes a ring of `sides` pairs of triangles that start at the center: the given color there, black at the other corners.
extern "C" void *CreateRingMesh170230(f32 sides, f32 width, f32 radius, f32 r, f32 g, f32 b)
{
    UnkFan170070 *fan = NewFan170070(4, FloatToInt(sides) * 6);
    if (fan != 0)
    {
        f32 start = 1.0367256f / sides;
        int i = 0;
        for (f32 a = start; a < start + 6.2831855f; a += 6.2831855f / sides)
        {
            f32 zero = 0.0f;
            f32 s = Sin1B1910(a);
            f32 c = Cos1B19E8(a);
            int color = (int)(b * 128.0f) << 16 | (int)(g * 128.0f) << 8 | (int)(r * 128.0f);
            f32 x = radius * s;
            f32 y = radius * c;
            f32 dx = width * c;
            f32 dy = -width * s;
            fan->mColours10[i] = color;
            SetPoint170070(&fan->mPoints08[i], zero, zero, zero);
            i++;
            fan->mColours10[i] = 0;
            SetPoint170070(&fan->mPoints08[i], x, y, zero);
            i++;
            fan->mColours10[i] = 0;
            SetPoint170070(&fan->mPoints08[i], -dx, -dy, zero);
            i++;
            fan->mColours10[i] = color;
            SetPoint170070(&fan->mPoints08[i], zero, zero, zero);
            i++;
            fan->mColours10[i] = 0;
            SetPoint170070(&fan->mPoints08[i], x, y, zero);
            i++;
            fan->mColours10[i] = 0;
            SetPoint170070(&fan->mPoints08[i], dx, dy, zero);
            i++;
        }
    }
    return fan;
}
