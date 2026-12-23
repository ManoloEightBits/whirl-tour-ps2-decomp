// IVP friction controllers: the slot methods that are matched (the simulation steps and destructors are not).

#include "game/IVP_Friction.h"

int IVP_Friction_Sys_Energy::Slot6()
{
    return 2000;
}

int IVP_Friction_Sys_Static::Slot6()
{
    return 0;
}

f32 IVP_Friction_Sys_Static::Slot2()
{
    return 1.0f;
}

f32 IVP_Friction_System::Slot2()
{
    return 1.0f;
}

void *IVP_Friction_System::Slot3()
{
    return &mCores2C;
}

void IVP_Friction_System::Slot1(void *)
{
}

void IVP_Friction_Sys_Energy::Slot1(void *)
{
}

int IVP_Friction_System::Slot6()
{
    return 0x258;
}

struct UnkVec1E2668
{
    u16 mCap00;
    u16 mCount02;
    struct {
        char pad00[0x2C];
        int mField2C; // 0x2C
    } **mData04; // 0x04
};

struct UnkSys1E2668
{
    char pad00[0x20];
    int mField20; // 0x20
    char pad24[0x10];
    UnkVec1E2668 mVec34; // 0x34
    short pad3C;
    short mCount3E; // 0x3E
};

struct UnkEvent1E2668
{
    char pad00[0x0C];
    u32 *mFlags0C; // 0x0C
};

extern "C" {
void func_001F1220(int);
void func_001F77D8(UnkSys1E2668 *);
}
void func_001E20F8(void *);

struct UnkIter1E2668
{
    static inline void Clear(UnkVec1E2668 *v)
    {
        for (int i = v->mCount02 - 1; i >= 0; i--)
            v->mData04[i]->mField2C = 0;
    }
    static inline void Run(UnkVec1E2668 *v)
    {
        for (int i = v->mCount02 - 1; i >= 0; i--)
            func_001E20F8(v->mData04[i]);
    }
};

#ifdef NON_MATCHING
// 37/60 diffs at 0x001E2668: branch/reg scheduling around this->mSys04.
// 2026-12-23: the body was rewritten; 37 of 60 words differ (counts above are older).
void IVP_Friction_Sys_Energy::Slot5(void *arg0, void *arg1)
{
    if ((*(UnkSys1E2668 **)((char *)this + 4))->mCount3E < 2)
    {
        func_001F1220((*(UnkSys1E2668 **)((char *)this + 4))->mField20);
        return;
    }
    func_001F77D8(*(UnkSys1E2668 **)((char *)this + 4));
    UnkEvent1E2668 *ev = (UnkEvent1E2668 *)arg0;
    if ((*ev->mFlags0C >> 0xC) & 3)
    {
        UnkIter1E2668::Clear(&(*(UnkSys1E2668 **)((char *)this + 4))->mVec34);
    }
    if (!((*ev->mFlags0C >> 0xA) & 3))
    {
        UnkIter1E2668::Run(&(*(UnkSys1E2668 **)((char *)this + 4))->mVec34);
    }
}
#endif

struct UnkCore1E13F8
{
    char pad00[0x20];
    int mField20; // 0x20
};

struct UnkPair1E13F8
{
    char pad00[0x30];
    f32 mField30; // 0x30
    u8 mField34;  // 0x34
    char pad35[0x03];
    f32 mField38; // 0x38
    f32 mField3C; // 0x3C
    char pad40[0x4];
    f32 mField44; // 0x44
    f32 mField48; // 0x48
    char pad4C[0x8];
    f32 mField54; // 0x54
    char pad58[0x6];
    u8 mField5E;  // 0x5E
};

struct UnkVec1E13F8
{
    u16 mCap00;             // 0x00
    u16 mCount02;           // 0x02
    UnkCore1E13F8 **mData04; // 0x04
};

struct UnkSys1E13F8
{
    char pad00[0x04];
    struct UnkCoreWrap1E13F8 { char pad00[0xA0]; int mFieldA0; } *mField04; // 0x04
    char pad08[0x18];
    UnkPair1E13F8 *mPair20; // 0x20
    char pad24[0x10];
    UnkVec1E13F8 mVec34;    // 0x34
    s16 pad3C;
    s16 mCount3E;           // 0x3E
};

extern "C" {
f32 InvSqrt208100(f32);
void func_001DE498(UnkPair1E13F8 *, void *);
void func_001DEC80(UnkPair1E13F8 *, void *);
void func_001DF0C8(void *, void *);
void func_001DF588(UnkCore1E13F8 *, int);
}

#ifdef NON_MATCHING
// 32/103 diffs at 0x001E13F8: second branch (count >= 2) mVec34 loop scheduling.
void IVP_Friction_System::Slot5(void *arg0, void *arg1)
{
    UnkSys1E13F8 *sys = (UnkSys1E13F8 *)this;
    if (sys->mCount3E < 2)
    {
        UnkPair1E13F8 *s0 = sys->mPair20;
        f32 dt = *(f32 *)arg0;
        f32 x = s0->mField38;
        f32 y = s0->mField3C;
        f32 f20 = x * x + y * y;
        f32 f21 = s0->mField54 * s0->mField44 * s0->mField30 * dt * dt;
        if (f21 * f21 + 1e-6f < f20)
        {
            f32 inv = InvSqrt208100(f20);
            f32 scale = f21 * inv;
            f32 diff = f20 * inv - f21;
            s0->mField48 += diff * s0->mField44 * s0->mField54;
            s0->mField5E = 1;
            s0->mField38 *= scale;
            s0->mField3C *= scale;
        }
        if (s0->mField34 != 1)
            func_001DE498(s0, arg0);
        else
            do { func_001DEC80(s0, arg0); } while (0);
        return;
    }
    func_001DF0C8(this, arg0);
    UnkVec1E13F8 *v = &sys->mVec34;
    for (int i = v->mCount02 - 1; i >= 0; i--)
    {
        UnkCore1E13F8 *c = v->mData04[i];
        c->mField20--;
        if (c->mField20 == 0)
        {
            func_001DF588(c, sys->mField04->mFieldA0);
            c->mField20 = 5;
        }
    }
}
#endif

struct UnkPair1E28F8
{
    u16 mCap00;
    u16 mCount02;
    void **mArr04;
    char pad08[0x28];
    void *mCore30;
    void *mCore34;
};

struct UnkSys1E28F8_Base
{
    virtual void Slot1();
    virtual f32 Slot2();
    virtual void *Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int Slot6();
    virtual ~UnkSys1E28F8_Base();
};

struct UnkSys1E28F8_Vt : UnkSys1E28F8_Base
{
    char pad04[0x30];
    u16 mCap34;
    u16 mCount36;
    UnkPair1E28F8 **mArr38;
    s16 mField3C;
    s16 mField3E;
};

extern "C" void func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(void *, void *);

void IVP_Friction_Sys_Static::Slot1(void *arg)
{
    for (int i = (*(UnkSys1E28F8_Vt **)((char *)this + 4))->mCount36 - 1; i >= 0; i--)
    {
        UnkPair1E28F8 *p = (*(UnkSys1E28F8_Vt **)((char *)this + 4))->mArr38[i];
        if (p->mCore30 == arg || p->mCore34 == arg)
        {
            for (int j = p->mCount02 - 1; j >= 0; j--)
            {
                func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(*(void **)((char *)this + 4), p->mArr04[j]);
            }
        }
    }
    UnkSys1E28F8_Vt *sys2 = *(UnkSys1E28F8_Vt **)((char *)this + 4);
    if (sys2->mField3E == 0 && sys2 != 0)
    {
        delete sys2;
    }
}

struct UnkVec1E1EE8
{
    u16 mCap00;
    u16 mCount02;
    UnkPair1E28F8 **mArr04;
};

extern "C" void func_001F1CD0(void *, PhysTime222738);

#ifdef NON_MATCHING
// 13/45 diffs in prologue: addiu $a0, $a0, 0x34 hoisted before sq $s3 in game
void IVP_Friction_System::Slot4(PhysTime222738 dt)
{
    int i = ((UnkVec1E1EE8 *)((char *)this + 0x34))->mCount02 - 1;
    if (i >= 0)
    {
        UnkVec1E1EE8 *v = (UnkVec1E1EE8 *)((char *)this + 0x34);
        do
        {
            UnkPair1E28F8 *p = v->mArr04[i];
            int j = p->mCount02 - 1;
            if (j >= 0)
            {
                do
                {
                    void *obj = p->mArr04[j];
                    func_001F1CD0(obj, dt);
                    j--;
                } while (j >= 0);
            }
            i--;
        } while (i >= 0);
    }
}
#endif
