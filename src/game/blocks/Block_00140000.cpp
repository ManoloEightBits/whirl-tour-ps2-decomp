#include "common/types.h"
#include "common/ftoi.h"
#include "common/libc.h"
#include "game/SoundEffect.h"
#include "game/Parser.h"

// Functions of 0x00140000..0x00143FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void Action142428();         // 0x00142400
int SOUND_SetChannelPitch1A6368();         // 0x001A6368
int SOUND_SetChannelPitch1A6458();         // 0x001A6458
int GetSoundTable279270_1A87E8();          // 0x001A87E8
void SOUND_SetChannelEffectOff1A8950();         // 0x001A8950
void SOUND_SetChannelEffectOn1A89F0();         // 0x001A89F0
int AllocVoiceInRange1A8C10(int, int); // 0x001A8C10
int func_001A8D50();         // 0x001A8D50
void MemFree1BD978(void *);   // 0x001BD978

void Nop140A88()
{
}

void Nop1416A0(void *arg0)
{
}

void Nop1416A8(f32)
{
}

void Nop1416B0()
{
}

void Nop1416B8()
{
}

SoundEffect::SoundEffect(int id, f32 rad, const Vec3f *pos, int vel, f32 f1c, f32 f20)
{
    mPos00.x = pos->x;
    mPos00.y = pos->y;
    mPos00.z = pos->z;
    if (vel != 0)
    {
        Vec3f *dst = &mVel0C;
        const Vec3f *v = (const Vec3f *)vel;
        dst->x = v->x;
        dst->y = v->y;
        dst->z = v->z;
    }
    else
    {
        Vec3f *dst = &mVel0C;
        dst->x = 0.0f;
        dst->y = 0.0f;
        dst->z = 0.0f;
    }
    field_0x1C = f1c;
    mField20 = f20;
    mSoundId28 = id;
    mRadiusSq18 = rad * rad;
    mBuffer24 = 0;
    mFlags2C = 0;
}

void SoundEffect::Release141A18()
{
    Action142428();
}

void SetFxVolume1425E0(int, f32)
{
}

int Action1A8C10At142D70()
{
    return AllocVoiceInRange1A8C10(1, 5);
}

int Action1A8C10At142D90()
{
    return AllocVoiceInRange1A8C10(0x18, 0x2F);
}

void FreeMem1430E0(void *arg0)
{
    MemFree1BD978(arg0);
}

void Nop1436B0()
{
}

void Action1A89F0()
{
    SOUND_SetChannelEffectOn1A89F0();
}

void Action1A8950()
{
    SOUND_SetChannelEffectOff1A8950();
}

int Action1A87E8()
{
    return GetSoundTable279270_1A87E8() == 0;
}

void Action1A6368()
{
    SOUND_SetChannelPitch1A6368();
}

void Action1A6458()
{
    SOUND_SetChannelPitch1A6458();
}

void Action1A8D50()
{
    func_001A8D50();
}

void SOUND_FreeSpotFXID1AB828(int); // 0x001AB828

// UnkObj140FF8 (0x00140FF8): no RTTI; its layout is the fields these methods use.
struct UnkObj140FF8
{
    char field_0x0[0x10];
    f32 mField10;                  // 0x10

    void AddToField10_140FF8(f32 fparg0); // 0x00140FF8
};

void UnkObj140FF8::AddToField10_140FF8(f32 fparg0)
{
    mField10 = (f32) (mField10 + fparg0);
}

// UnkObj141140 (0x00141140): no RTTI; its layout is the fields these methods use.
struct UnkObj141140
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    int GetField8();     // 0x00141140
};

int UnkObj141140::GetField8()
{
    return mField8;
}

void SoundEffect::SetOwnedBuffer141A38(int arg1)
{
    mBuffer24 = arg1;
    mFlags2C |= 0x20;
}

void SoundEffect::SetSoundId(int v)
{
    mSoundId28 = v;
}

// UnkObj143538 (0x00143538): no RTTI; its layout is the fields these methods use.
struct UnkObj143538
{
    char field_0x0[0x4];
    u16 mField4;         // 0x4

    void Destroy143538(); // 0x00143538
};

void UnkObj143538::Destroy143538()
{
    SOUND_FreeSpotFXID1AB828(mField4);
    MemFree1BD978(this);
}

// UnkObj143870 (0x00143870): no RTTI; its layout is the fields these methods use.
struct UnkObj143870
{
    f32 mField0;         // 0x0
    f32 mField4;         // 0x4

    void InitTwoFloats143870(); // 0x00143870
};

void UnkObj143870::InitTwoFloats143870()
{
    mField0 = 0.5f;
    mField4 = 0.01f;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

struct EnvObj;
void PauseMarkedSounds1424C8(int);      // 0x001424C8
void ResumeMarkedSounds142568(int);      // 0x00142568
void func_00142660(int, int); // 0x00142660
extern int data_0025E5DC;

int IsStreamKind141738(int **arg0)
{
    return (u32) (**arg0 - 2) < 3U;
}

void DestroySoundEffects142368()
{
    if (data_0025E5DC != 0)
    {
        func_00142660(data_0025E5DC, 3);
        data_0025E5DC = 0;
    }
}

void Action1424C8()
{
    PauseMarkedSounds1424C8(data_0025E5DC);
}

void Action142568()
{
    ResumeMarkedSounds142568(data_0025E5DC);
}

void ClearFirstByte143778(s8 *arg0)
{
    *arg0 = 0;
}

void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70
void EndTask1BCAC0(int);            // 0x001BCAC0
extern int * data_0025E5E0;

void EndSoundTask142D10(int *arg0)
{
    int *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL)
    {
        var_a0 = data_0025E5E0;
    }
    EndTask1BCAC0(*var_a0);
}

// Cleans an EnvObj up and frees it (a non-virtual deleting destructor).
void DestroyEnvObj143840(EnvObj *obj)
{
    EnvObjCleanup14FB70(obj);
    MemFree1BD978(obj);
}

void FreeEnvObj143A68(EnvObj *obj)
{
    EnvObjCleanup14FB70(obj);
    MemFree1BD978(obj);
}

struct UnkObj141728
{
    char pad00[0x08];
    int mField08; // 0x08
};

int GetFirstField08141728(UnkObj141728 **arg0)
{
    return (*arg0)->mField08;
}

void *MemAlloc1BD958(int); // 0x001BD958
struct UnkObj1C3BA8
{
    s16 SwapField141C3BA8(); // 0x001C3BA8
    int SwapField101C3BC8(); // 0x001C3BC8
};
extern "C" int SOUND_GetStatus1A7018(int);                 // 0x001A7018
extern "C" void SOUND_TransIOPToSPU1A7E88(int, int, int);       // 0x001A7E88
extern "C" void SOUND_PatchSFX1A9298(int, int);            // 0x001A9298
s16 HzToPitch1A9370(int);                             // 0x001A9370
extern "C" int SOUND_TransferDataToIOP(void *, int, int, int); // 0x001A9AD8
extern "C" int func_0023F860(int);                  // 0x0023F860
extern "C" int func_0023F9C8(int);                 // 0x0023F9C8

struct UnkRes143438
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mField08;     // 0x08
    s16 mField0C;     // 0x0C
    s16 mField0E;     // 0x0E
    char mField10[0x20]; // 0x10
};

struct UnkSrc143438
{
    char pad00[0x1E];
    u8 mField1E;      // 0x1E
    u8 pad1F;
    char mField20[0x20]; // 0x20
    char mField40[0x10]; // 0x40
};

UnkRes143438 *CreateSoundRes143438(UnkSrc143438 *arg0, int arg1, int arg2, int arg3)
{
    UnkRes143438 *res = (UnkRes143438 *)MemAlloc1BD958(0x30);
    if (res != 0)
    {
        res->mField04 = arg1;
        res->mField00 = 1;
        res->mField0C = HzToPitch1A9370(((UnkObj1C3BA8 *)arg0)->SwapField101C3BC8());
        res->mField0E = ((UnkObj1C3BA8 *)arg0)->SwapField141C3BA8();
        res->mField08 = arg0->mField1E & 1;
        strncpy(res->mField10, arg0->mField20, 0x1F);
        int h = func_0023F860(arg2);
        if (h != 0)
        {
            SOUND_TransferDataToIOP(arg0->mField40, h, arg2, 1);
            SOUND_TransIOPToSPU1A7E88(h, arg3, arg2);
            SOUND_PatchSFX1A9298(arg1, arg3);
            SOUND_GetStatus1A7018(0);
            func_0023F9C8(h);
        }
    }
    return res;
}

struct UnkObj142428
{
    char pad00[0x20C];
    int mField20C; // 0x20C
};

int FindElemIndex1425E8();                  // 0x001425E8
void StopSound141860(int);              // 0x00141860
void ReleaseBuffer141A50(SoundEffect *);  // 0x00141A50
void ArrayRemoveAtSwapLast1BB348(int, int);         // 0x001BB348

int UnregisterSoundEffect142428(UnkObj142428 *arg0, SoundEffect *arg1)
{
    int idx = FindElemIndex1425E8();
    if (idx >= 0)
    {
        if (arg1->mFlags2C & 0x20)
        {
            StopSound141860(arg1->mBuffer24);
            ReleaseBuffer141A50(arg1);
        }
        ArrayRemoveAtSwapLast1BB348(arg0->mField20C, idx);
    }
    return 1;
}

struct EnvObj;
struct UnkObjDef;

struct UnkSub1437D0
{
    char pad00[0x18];
    int mField18; // 0x18
};

struct UnkObj1437D0
{
    char pad00[0xA8];
    void *mFieldA8; // 0xA8
};

void *MemAlloc1BD958(int);                            // 0x001BD958
void InitEnvObjWithDef14FB08(EnvObj *, UnkObjDef *, int);       // 0x0014FB08

void *func_001437D0(int arg0, UnkObjDef *arg1, UnkObj1437D0 *arg2)
{
    UnkSub1437D0 *p = (UnkSub1437D0 *)MemAlloc1BD958(0x1C);
    if (p != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)p, arg1, 0);
        p->mField18 = arg0;
        arg2->mFieldA8 = p;
    }
    return p;
}

void *func_001439F8(int arg0, UnkObjDef *arg1, UnkObj1437D0 *arg2)
{
    UnkSub1437D0 *p = (UnkSub1437D0 *)MemAlloc1BD958(0x1C);
    if (p != 0)
    {
        InitEnvObjWithDef14FB08((EnvObj *)p, arg1, 0);
        p->mField18 = arg0;
        arg2->mFieldA8 = p;
    }
    return p;
}

int *HashTableFind1B9978(int, int);         // 0x001B9978
int PlaySoundStereo143568(UnkRes143438 *, f32, f32);  // 0x00143568

void PlaySoundStereoByCRC141548(int arg0, f32 arg1, f32 arg2)
{
    UnkRes143438 *p = (UnkRes143438 *)HashTableFind1B9978(data_0025E5E0[3], arg0);
    if (p != 0 && p->mField00 == 1)
        PlaySoundStereo143568(p, arg1, arg2);
}

struct UnkEntry143078
{
    int mField00;
    f32 mField04;
    char mName08[0x20];
};

UnkEntry143078 *CreateNamedEntry143078(const char *arg0, int arg1, f32 arg2)
{
    UnkEntry143078 *p = (UnkEntry143078 *)MemAlloc1BD958(0x28);
    if (p != 0)
    {
        p->mField00 = arg1;
        p->mField04 = arg2;
        strcpy(p->mName08, arg0);
    }
    return p;
}

void Release198F38(void *);     // 0x00198F38
void ActionMemFree191E40(void *);    // 0x00191E40
void __builtin_delete(void *); // 0x00100C08
void Action142428();          // 0x00142400

void Destroy140A40(void **arg0, int arg1)
{
    Release198F38(*arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj140FA8
{
    void *mField00; // 0x00
    void *mField04; // 0x04
};

void Destroy140FA8(UnkObj140FA8 *arg0, int arg1)
{
    Release198F38(arg0->mField00);
    ActionMemFree191E40(arg0->mField04);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void DestroySoundEffect141950(void *arg0, int arg1)
{
    ((SoundEffect *)arg0)->mFlags2C |= 0x10;
    Action142428();
    if (arg1 & 1)
        __builtin_delete(arg0);
}

// Synthesized from m2c (0x00140028)
struct UnkObj140028
{
    int mField00; // 0x00
    int mField04; // 0x04
    void ClearTwoFields140028();
};

int PlaySoundEffectGlobal1423A0(void *); // 0x001423A0
extern "C" void __builtin_delete(void *);

void SoundEffect::Start1419A0(int arg1)
{
    if (arg1 != 0)
        mFlags2C |= 4;
    if (PlaySoundEffectGlobal1423A0(this) == 0 && arg1 != 0 && this != 0)
    {
        mFlags2C |= 0x10;
        ((void (*)(void *))Action142428)(this);
        __builtin_delete(this);
    }
}

void UnkObj140028::ClearTwoFields140028()
{
    this->mField00 = 0;
    this->mField04 = 0;
}

struct UnkObj143170
{
    char pad00[0x4];
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

UnkObj143170 *GetSoundEntry142E58(void *, void *); // 0x00142E58
void ReleaseSoundEntry142DE0(void *, void *);          // 0x00142DE0
void SOUND_FreeFileID1A9500(int);                     // 0x001A9500
void func_001AA230(int);                     // 0x001AA230

void StopStream143170(void *arg0, int arg1)
{
    UnkObj143170 *obj = GetSoundEntry142E58(data_0025E5E0, arg0);
    ((void (*)(int))func_001A8D50)(obj->mField08);
    SOUND_FreeFileID1A9500(obj->mField0C);
    func_001AA230(obj->mField04);
    ReleaseSoundEntry142DE0(data_0025E5E0, arg0);
}

int SOUND_StopStream1A6558(int); // 0x001A6558

void StopSoundStream143270(void *arg0)
{
    SOUND_StopStream1A6558(GetSoundEntry142E58(data_0025E5E0, arg0)->mField04);
}

struct UnkGameCtx141520
{
    char pad00[0x378];
    f32 mField378; // 0x378
    f32 mField37C; // 0x37C
};

extern UnkGameCtx141520 *gGameCtx262250;

void PlaySoundCRC141520(u32 crc)
{
    f32 vol = gGameCtx262250->mField378;
    PlaySoundStereoByCRC141548(crc, vol, vol);
}

int PlaySoundById141028(u32, f32, f32); // 0x00141028

void Action141028(u32 crc)
{
    f32 vol = gGameCtx262250->mField378;
    PlaySoundById141028(crc, vol, vol);
}

void Nop1436B0(); // 0x001436B0

struct UnkObj141670
{
    int *mPtr00;  // 0x00
    char pad04[0x4];
    int mField08; // 0x08
};

void func_00141670(UnkObj141670 *arg0)
{
    int *p = arg0->mPtr00;
    if (*p == 1)
        ((void (*)(int, int *))Nop1436B0)(arg0->mField08, p);
}

struct HashTable1B9CA0;
void HashTableForEach1B9CA0(HashTable1B9CA0 *, void (*)(int, int)); // 0x001B9CA0

struct UnkGlobal1418B8
{
    char pad00[0xC];
    HashTable1B9CA0 *mTable0C; // 0x0C
};

void HashTableForEachGlobal1418B8(void (*cb)(int, int))
{
    HashTableForEach1B9CA0(((UnkGlobal1418B8 *)data_0025E5E0)->mTable0C, cb);
}

void SetSoundPitch143398(void *arg0)
{
    ((void (*)(int))SOUND_SetChannelPitch1A6368)(GetSoundEntry142E58(data_0025E5E0, arg0)->mField08);
}

void SetSoundPitch1433C8(void *arg0)
{
    ((void (*)(int))SOUND_SetChannelPitch1A6458)(GetSoundEntry142E58(data_0025E5E0, arg0)->mField08);
}

void FreeMem1430E0(void *);                    // 0x001430E0
void func_001B9A98(int, int);                  // 0x001B9A98

void DestroySoundByCRC141220(int arg0)
{
    int *p = HashTableFind1B9978(data_0025E5E0[3], arg0);
    if (p != 0)
    {
        ((UnkObj143538 *)p)->Destroy143538();
        func_001B9A98(data_0025E5E0[3], arg0);
    }
}

void FreeSoundByCRC141310(int arg0)
{
    int *p = HashTableFind1B9978(data_0025E5E0[3], arg0);
    if (p != 0)
    {
        FreeMem1430E0(p);
        func_001B9A98(data_0025E5E0[3], arg0);
    }
}

void MemFree1BD978(void *); // 0x001BD978

void ReleaseBuffer141A50(SoundEffect *arg0)
{
    if (arg0->mBuffer24 != 0)
    {
        MemFree1BD978((void *)arg0->mBuffer24);
        arg0->mBuffer24 = 0;
        arg0->mFlags2C &= ~0x20;
    }
    if (arg0->mFlags2C & 4)
    {
        if (!(arg0->mFlags2C & 0x10) && arg0 != 0)
        {
            arg0->mFlags2C |= 0x10;
            ((void (*)(void *))Action142428)(arg0);
            __builtin_delete(arg0);
        }
    }
}

int GetResourceField8_126068();             // 0x00126068
void SOUND_GetStatus1A8E18(int, int);    // 0x001A8E18
extern "C" int SOUND_GetStatus1A7018(int); // 0x001A7018
int func_001A7FB0();            // 0x001A7FB0
void CountDownSlots142908(void *);      // 0x00142908
extern int data_002791E4;
extern int data_002791EC;

struct UnkObj142B80
{
    char pad00[0x1C];
    int mField1C; // 0x1C
    int mField20; // 0x20
};

void UpdateSoundTask142B80(int unused, UnkObj142B80 *arg1)
{
    if (arg1->mField1C != data_002791EC)
    {
        if (GetResourceField8_126068() == 0)
            SOUND_GetStatus1A8E18(data_002791E4, 0);
        else
            SOUND_GetStatus1A8E18(-1, 0);
        arg1->mField1C = data_002791EC;
    }
    SOUND_GetStatus1A7018(0);
    arg1->mField20 = 0;
    func_001A7FB0();
    CountDownSlots142908(arg1);
}

int FindElemIndex1425E8();                                                 // 0x001425E8
int GetSoundField08ByCRC141750(u32);                                              // 0x00141750
void PlaceSound141D38(void *, void *, int *, f32 *, f32 *, f32 *, f32 *); // 0x00141D38
extern "C" void SetOwnedBuffer141A38__11SoundEffecti(SoundEffect *, int);         // 0x00141A38
void Nop1416B0();                                                // 0x001416B0
void Nop1416B8();                                                // 0x001416B8
void ArrayPushBack1BB250(int, void *);                                     // 0x001BB250

struct UnkObj1420E0
{
    char pad00[0x204];
    int mField204; // 0x204
    char pad208[0x04];
    int mList20C;  // 0x20C
};

#ifdef NON_MATCHING
// 0x001420E0: $s1/$s2 register assignment on ret vs hit and sp8/spC stack order.
// 2026-12-23: the body was rewritten; 4 of 96 words differ (counts above are older).
int func_001420E0(UnkObj1420E0 *arg0, SoundEffect *arg1)
{
    int ret = 0;
    int sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    SoundEffect *sp14 = arg1;

    if (FindElemIndex1425E8() < 0)
    {
        int hit = GetSoundField08ByCRC141750(sp14->mSoundId28);
        if (hit != 0 && (sp14->mFlags2C & 4))
            sp14->mFlags2C = (sp14->mFlags2C | 8) & ~4;

        do
        {
            if (arg0->mField204 != 0)
            {
                sp8 = 1.0f;
                spC = 1.0f;
                sp4 = 0.0f;
                sp10 = 1.0f;
                PlaceSound141D38(arg0, sp14, &sp0, &sp4, &sp8, &spC, &sp10);
                if (sp4 > 0.0f)
                {
                    int id = PlaySoundById141028(sp14->mSoundId28, sp4 * sp8, sp4 * spC);
                    if (id != 0)
                    {
                        do { SetOwnedBuffer141A38__11SoundEffecti(sp14, id); } while (0);
                        if (sp14->mFlags2C & 1)
                            ((void (*)(int, f32))func_00141670)((int)sp14->mBuffer24, *(f32 *)((char *)sp14 + 0x20));
                        if (sp0 != 0)
                            ((void (*)(int))Nop1416B0)(sp14->mBuffer24);
                        else
                            ((void (*)(int))Nop1416B8)(sp14->mBuffer24);
                        goto add_item;
                    }
                }
                if (hit != 0)
                {
    add_item:
                    ArrayPushBack1BB250(arg0->mList20C, &sp14);
                    ret = 1;
                }
            }
            else
            {
                ArrayPushBack1BB250(arg0->mList20C, &sp14);
                ret = 1;
            }
        } while (0);
    }
    return ret;
}
#endif

void Action142428(SoundEffect *arg0)
{
    UnregisterSoundEffect142428((UnkObj142428 *)data_0025E5DC, arg0);
}

void ParseNameFile143780(UnkParser *arg0, char *arg1, char *arg2)
{
    *arg1 = 0;
    arg0->ReadString1C2C78("name", arg2);
    arg0->ReadString1C2C78("file", arg1);
}

// Adds `n` to the position, wrapping to 0x45010 when it passes 0x1E7FBF; returns the old position, or the
// wrapped one.
struct UnkObj142D38
{
    char pad00[0x2C];
    int mPos2C;

    int Advance142D38(int n); // 0x00142D38
};

int UnkObj142D38::Advance142D38(int n)
{
    int v = mPos2C;
    int t = v + n;
    mPos2C = t;
    if (t > 0x1E7FBF)
    {
        mPos2C = 0x45010;
        v = 0x45010;
    }
    return v;
}

struct UnkObj142DB0
{
    short mField00; // 0x00
    unsigned short mField02; // 0x02
};

int TickCountdown142DB0(UnkObj142DB0 *arg0)
{
    int ret = 0;
    if (arg0->mField02 != 0)
    {
        if (--arg0->mField02 == 0)
        {
            arg0->mField00 = 0;
            ret = 1;
            arg0->mField02 = 0;
        }
    }
    return ret;
}

int PlayVagStream142EB8(const char *, int, f32, f32); // 0x00142EB8
void MakeMachinePath1BB8B8(const char *, char *);              // 0x001BB8B8

int PlayVagStream143138(const char *arg0, int arg1, int arg2, int arg3)
{
    f32 v = gGameCtx262250->mField37C * 0.5f;
    return PlayVagStream142EB8(arg0, arg1, v, v);
}

extern "C" int SOUND_SetChannelVolume1A6150(int, int, int); // 0x001A6150

extern "C" void func_001ABCE8();     // 0x001ABCE8
extern "C" void func_001ABC70();     // 0x001ABC70
void func_001A9488();                // 0x001A9488
extern "C" void func_001AB710();     // 0x001AB710
extern "C" void func_001B9BC8(int);  // 0x001B9BC8

struct UnkObj142C10
{
    char pad00[0xC];
    int mFieldC;
};

void ShutdownSoundTask142C10(int, UnkObj142C10 *arg1)
{
    func_001AA230(0);
    func_001ABCE8();
    func_001ABC70();
    func_001A9488();
    func_001AB710();
    SOUND_GetStatus1A7018(0);
    func_001B9BC8(arg1->mFieldC);
    MemFree1BD978(arg1);
    data_0025E5E0 = 0;
}

void DestroySoundEntry141370(int arg0, int *arg1)
{
    int s = *arg1;
    if (s == 1)
    {
        int *p = HashTableFind1B9978(data_0025E5E0[3], arg0);
        if (p != 0)
        {
            ((UnkObj143538 *) p)->Destroy143538();
            func_001B9A98(data_0025E5E0[3], arg0);
        }
    }
    else if (s > 0)
    {
        if (s < 5)
        {
            int *p = HashTableFind1B9978(data_0025E5E0[3], arg0);
            if (p != 0)
            {
                FreeMem1430E0(p);
                func_001B9A98(data_0025E5E0[3], arg0);
            }
        }
    }
}

void HashTableInsert1B99C8(int, int, void *); // 0x001B99C8

void AddNamedEntryIfMissing141280(int arg0, const char *arg1, f32 fparg0, int arg2)
{
    int *e = HashTableFind1B9978(data_0025E5E0[3], arg0);
    if (e == 0)
    {
        UnkEntry143078 *n = CreateNamedEntry143078(arg1, arg2, fparg0);
        HashTableInsert1B99C8(data_0025E5E0[3], arg0, n);
    }
}

void *FindFont1264A8(const char *); // 0x001264A8
void *CreateTextObj198E48(void *, const char *, f32, f32, f32); // 0x00198E48

int *CreateBodyText1409F0(int *arg0)
{
    *arg0 = (int)CreateTextObj198E48(FindFont1264A8("font_body"), 0, 0.0f, 0.0f, 0.0f);
    return arg0;
}

struct UnkFn142C78
{
    char pad00[0xC];
    void *mFieldC;
    char pad10[4];
    void *mField14;
};

UnkFn142C78 *func_001BC9D0(void *, int);
void InitSoundSystem142720(void *, int, int, int);

struct UnkObj142C78
{
    UnkFn142C78 *mField0;
};

UnkObj142C78 *CreateSoundTask142C78(int arg0, int arg1, int arg2)
{
    UnkObj142C78 *p = (UnkObj142C78 *)MemAlloc1BD958(0xBC);
    if (p != 0)
    {
        UnkFn142C78 *f = func_001BC9D0((void *)UpdateSoundTask142B80, 0);
        p->mField0 = f;
        f->mField14 = p;
        do { p->mField0->mFieldC = (void *)ShutdownSoundTask142C10; } while (0);
        InitSoundSystem142720(p, arg0, arg1, arg2);
        data_0025E5E0 = (int *)p;
    }
    return p;
}

extern "C" void *__builtin_new(unsigned int);
int func_00142260(void *);        // 0x00142260
void func_001A7BD0(int, void *);  // 0x001A7BD0

int GetSoundEffects142320()
{
    if (data_0025E5DC == 0)
        data_0025E5DC = func_00142260(__builtin_new(0x210));
    return data_0025E5DC;
}

int func_001433F8(void *arg0)
{
    u8 sp[0x40];
    func_001A7BD0(GetSoundEntry142E58(data_0025E5E0, arg0)->mField04, sp);
    return sp[0x11] == 0;
}

void SetVoiceVolume143610(int, UnkRes143438 *, f32); // 0x00143610
void SetStreamVolume1432A0(void *, f32);              // 0x001432A0

struct UnkObj1415B0
{
    int *mField00; // 0x00
    int mField04;  // 0x04
    void *mField08; // 0x08
};

void SetSoundVolume1415B0(UnkObj1415B0 *arg0, f32 arg1)
{
    int *p = arg0->mField00;
    int t = *p;
    if (t == 1)
        SetVoiceVolume143610((int)arg0->mField08, (UnkRes143438 *)p, arg1);
    else if (t > 1)
    {
        if (t < 5)
            SetStreamVolume1432A0(arg0->mField08, arg1);
    }
}

void SetVoiceVolumes143658(int, UnkRes143438 *, f32, f32); // 0x00143658
void SetStreamVolumes143318(void *, f32, f32);              // 0x00143318
extern "C" int Action1A87E8__Fv(void *);

struct UnkEntry141608
{
    int mField00;
    f32 mField04;
    int mField08;
};

void SetSoundVolumes141608(UnkObj1415B0 *arg0, f32 a, f32 b)
{
    UnkEntry141608 *e = (UnkEntry141608 *)arg0->mField00;
    int t = e->mField00;
    if (t == 1)
        SetVoiceVolumes143658((int)arg0->mField08, (UnkRes143438 *)e, a, b);
    else if (t > 1)
    {
        if (t < 5)
        {
            f32 s = e->mField04;
            SetStreamVolumes143318(arg0->mField08, s * a, s * b);
        }
    }
}

int IsSoundBusy1416C0(UnkObj1415B0 *arg0)
{
    if (arg0->mField04 != 0)
        return 0;
    int t = *arg0->mField00;
    if (t == 1)
        return Action1A87E8__Fv(arg0->mField08);
    if (t > 1)
    {
        if (t < 5)
            return func_001433F8(arg0->mField08);
    }
    return 0;
}

int GetSoundField08ByCRC141750(u32 arg0)
{
    int *p = HashTableFind1B9978(data_0025E5E0[3], arg0);
    int r;
    if (p == 0)
        return 0;
    r = p[0];
    if (r == 1)
        return p[2];
    if (r > 1)
    {
        if (r < 5)
            return 0;
    }
    return 0;
}

void ReleaseSoundEntry142DE0(void *arg0, void *arg1)
{
    u32 v = (u32)arg1;
    u32 sel = v >> 16;
    v &= 0xFFFF;
    switch (sel)
    {
    case 0:
    default:
        *(s16 *)((char *)arg0 + v * 0x14 + 0x32) = 1;
        return;
    case 3:
        *(s16 *)((char *)arg0 + v * 0x14 + 0x6E) = 1;
        return;
    case 4:
        *(int *)((char *)arg0 + 0x18) += 1;
        *(s16 *)((char *)arg0 + v * 0x14 + 0x94) = 0;
        return;
    }
}

int func_001A8D50(int);
int SOUND_SetChannelVolume1A6150(int, int, int);
int SOUND_GetStatus1A7018(int);
void SilenceAllChannels141420(void)
{
    for (u32 i = 0; i < 0x30; i++)
    {
        func_001A8D50(i);
        SOUND_SetChannelVolume1A6150(i, 0, 0);
    }
    SOUND_GetStatus1A7018(0);
}

void DestroySoundEntry141370(int, int);
void StopAndDestroyAllSounds141470(void)
{
    for (u32 i = 0; i < 0x30; i++)
    {
        func_001A8D50(i);
        SOUND_SetChannelVolume1A6150(i, 0, 0);
    }
    SOUND_GetStatus1A7018(0);
    HashTableForEach1B9CA0(((UnkGlobal1418B8 *)data_0025E5E0)->mTable0C, DestroySoundEntry141370);
    data_0025E5E0[0x2C / 4] = 0x45010;
    SOUND_GetStatus1A7018(0);
}

int PlayVagStream143100(const char *arg0, int arg1)
{
    f32 v = gGameCtx262250->mField37C * 0.5f;
    return PlayVagStream142EB8(arg0, arg1, v, v);
}

extern "C" {
void *HashTableCreate1B9B60__Fi(int);
void StringToUpper2333C8__FPc(char *);
int func_002404D8__FPcii(char *, int, int);
void InitSoundRpc1A5818();
void func_001A90D0__Fv();
void SOUND_InitCD1A9698__Fi(int);
void SOUND_InitStreamData1A8FF0__Fiii(int, int, int);
void func_001A8C80__FUi(u32);
int SOUND_SetMaxStreamLimit__FUi(u32);
void SOUND_AllocateSpotFXMemory1AB390__Fi(int);
}

void InitSoundSystem142720(char *arg0, int arg1, int arg2, int arg3)
{
    char sp0[0x100];
    *(int *)(arg0 + 0x8) = arg1;
    *(int *)(arg0 + 0x4) = arg3;
    void *ht = HashTableCreate1B9B60__Fi(0x71);
    *(int *)(arg0 + 0x10) = 2;
    *(void **)(arg0 + 0xC) = ht;
    *(int *)(arg0 + 0x14) = 1;
    int a5 = 0;
    *(int *)(arg0 + 0x18) = 1;
    int a4 = 0;
    int a3 = 0x5010;
    *(int *)(arg0 + 0x2C) = 0x45010;
    *(int *)(arg0 + 0x1C) = 0;
    *(int *)(arg0 + 0x24) = 0;
    *(int *)(arg0 + 0x20) = 0;
    *(int *)(arg0 + 0x28) = 0x78;
    for (u32 i = 0; i < 3U; i++)
    {
        char *p = arg0 + 0x30 + i * 0x14;
        *(s16 *)(p + 0x0) = 0;
        *(s16 *)(p + 0x2) = 0;
        *(int *)(p + 0x4) = a5;
        *(int *)(p + 0x8) = 0;
        *(int *)(p + 0xC) = a4;
        *(int *)(p + 0x10) = a3;
        if (i != 0)
        {
            a3 += 0x10000;
            a4 += 1;
            a5 += 1;
        }
    }
    for (u32 j = 0; j < 2U; j++)
    {
        char *p = arg0 + 0x6C + j * 0x14;
        *(s16 *)(p + 0x0) = 0;
        *(s16 *)(p + 0x2) = 0;
        *(int *)(p + 0x4) = a5;
        *(int *)(p + 0x8) = 0;
        *(int *)(p + 0xC) = a4;
        *(int *)(p + 0x10) = a3;
        if (j != 0)
        {
            a3 += 0x10000;
            a4 += 1;
            a5 += 1;
        }
    }
    for (u32 k = 0; k < 2U; k++)
    {
        char *p = arg0 + 0x94 + k * 0x14;
        *(s16 *)(p + 0x0) = 0;
        *(s16 *)(p + 0x2) = 0;
        *(int *)(p + 0x4) = a5;
        *(int *)(p + 0x8) = 0;
        *(int *)(p + 0xC) = a4;
        *(int *)(p + 0x10) = a3;
        if (k != 0)
        {
            a3 += 0x10000;
            a4 += 1;
            a5 += 1;
        }
    }
    MakeMachinePath1BB8B8("MODULES:multistr.irx", sp0);
    StringToUpper2333C8__FPc(sp0 + 6);
    while (func_002404D8__FPcii(sp0, 0, 0) < 0)
        ;
    InitSoundRpc1A5818();
    func_001A90D0__Fv();
    SOUND_InitCD1A9698__Fi(arg2 != 0 ? 2 : 1);
    SOUND_InitStreamData1A8FF0__Fiii(0, 7, 0);
    func_001A8C80__FUi(0x45010);
    SOUND_SetMaxStreamLimit__FUi(7);
    SOUND_AllocateSpotFXMemory1AB390__Fi(*(int *)(arg0 + 0x28));
    SOUND_GetStatus1A7018(0);
}

void PauseSoundVoice1417B0(void *arg0Void)
{
    UnkObj1415B0 *arg0 = (UnkObj1415B0 *)arg0Void;
    ((int *)arg0)[1] = 1;
    int t = *arg0->mField00;
    if (t == 1)
        ((void (*)(void *))Action1A6368)((void *)arg0->mField08);
    else if (t > 1)
    {
        if (t < 5)
            SetSoundPitch143398((void *)arg0->mField08);
    }
}

void ResumeSoundVoice141808(void *arg0Void)
{
    UnkObj1415B0 *arg0 = (UnkObj1415B0 *)arg0Void;
    ((int *)arg0)[1] = 0;
    int t = *arg0->mField00;
    if (t == 1)
        ((void (*)(void *))Action1A6458)((void *)arg0->mField08);
    else if (t > 1)
    {
        if (t < 5)
            SetSoundPitch1433C8((void *)arg0->mField08);
    }
}

void func_00142B60(char *arg0, int arg1, int arg2, int arg3)
{
    *(int *)(arg0 + 0x10) = arg3;
    *(int *)(arg0 + 4) = arg1;
    *(int *)(arg0 + 0xC) = arg2;
    do { *(s16 *)(arg0 + 0) = 0; *(s16 *)(arg0 + 2) = 0; } while (0);
    *(int *)(arg0 + 8) = 0;
}

void func_00143758(void *);
void StopStream143170(void *);

void StopSound141860(int arg0Int)
{
    UnkObj1415B0 *arg0 = (UnkObj1415B0 *)arg0Int;
    int t = *arg0->mField00;
    if (t == 1)
        func_00143758(arg0->mField08);
    else if (t > 1)
    {
        if (t < 5)
            StopStream143170(arg0->mField08);
    }
}

#include "game/GL.h"

void DrawTexturedQuad140A90(f32 x0, f32 y0, f32 x1, f32 y1)
{
    glBegin(GL_TRIANGLE_STRIP);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(x0, y0, 0.0f);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(x1, y0, 0.0f);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(x0, y1, 0.0f);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(x1, y1, 0.0f);
    glEnd();
}

extern "C" int FindResourceOfType3_1262E0__Fi(int);
extern "C" int *CreateObj3C191DD8__Ffff(f32, f32, f32);
extern "C" void PlaceCamera1918A0__FPvP7Mat4x4fT1(void *);

void InitThreeFields143A98(void *arg0)
{
    *(int *)arg0 = 1;
    *(int *)((char *)arg0 + 4) = 0;
    *(f32 *)((char *)arg0 + 8) = 10.0f;
}

extern void *gFEPad2659B0;

int IsPadButton80000140B78()
{
    if (((u32 *)gFEPad2659B0)[0x1C / 4] & 0x80000)
        return 1;
    return 0;
}

int IsPadButton80000141008()
{
    if (((u32 *)gFEPad2659B0)[0x1C / 4] & 0x80000)
        return 1;
    return 0;
}

struct UnkParser143AB8
{
    int ReadString1C2C78(const char *, char *); // 0x001C2C78
    int ReadFloat1C3270(const char *, f32 *);   // 0x001C3270
};

int HashStringCRC32(const char *); // 0x001B1CD0
int ReadBool1C2860(UnkParser143AB8 *, const char *, void *); // 0x001C2860

struct UnkSound143AB8
{
    int mRetrigger00;
    int mSound04;
    f32 mRadius08;
};

// Reads a sound entry; "name" goes into the caller's buffer (the third argument, passed on).
void ParseSound143AB8(UnkParser143AB8 *arg0, UnkSound143AB8 *arg1, char *name)
{
    char sp0[0x40];
    f32 sp40;
    int sp44;
    arg1->mSound04 = 0;
    arg1->mRetrigger00 = 1;
    arg1->mRadius08 = 10.0f;
    arg0->ReadString1C2C78("name", name);
    if (arg0->ReadString1C2C78("sound", sp0) != 0)
        arg1->mSound04 = HashStringCRC32(sp0);
    if (arg0->ReadFloat1C3270("radius", &sp40) != 0)
        arg1->mRadius08 = sp40;
    if (ReadBool1C2860(arg0, "retrigger", &sp44) != 0)
        arg1->mRetrigger00 = sp44;
}

int SOUND_PlayStream(int, int, int, int, int, int, int, int, int);     // 0x001A5AC8
int SOUND_PlaySFX1A5D88(int, unsigned int, int, int, int, int, int);         // 0x001A5D88

// Plays the stream arg0 at the volume of the options.
void PlayStreamAtOptionVolume1431D8(void *arg0)
{
    int volume = FloatToInt(gGameCtx262250->mField37C * 8191.5f);
    UnkObj143170 *obj = GetSoundEntry142E58(data_0025E5E0, arg0);
    SOUND_PlayStream(obj->mField0C, obj->mField04, obj->mField08, volume, volume, HzToPitch1A9370(48000), 1, 0, 0);
}

// Sets the volume (0 to 1) of the stream arg0.
void SetStreamVolume1432A0(void *arg0, f32 arg1)
{
    UnkObj143170 *obj = GetSoundEntry142E58(data_0025E5E0, arg0);
    SOUND_SetChannelVolume1A6150(obj->mField08, FloatToInt(arg1 * 8191.5f), FloatToInt(arg1 * 8191.5f));
}

// The same with a volume for each side.
void SetStreamVolumes143318(void *arg0, f32 arg1, f32 arg2)
{
    UnkObj143170 *obj = GetSoundEntry142E58(data_0025E5E0, arg0);
    SOUND_SetChannelVolume1A6150(obj->mField08, FloatToInt(arg1 * 8191.5f), FloatToInt(arg2 * 8191.5f));
}

// Plays a loaded sound with a volume for each side. Returns its voice, or -1.
int PlaySoundStereo143568(UnkRes143438 *arg0, f32 arg1, f32 arg2)
{
    int voice = Action1A8C10At142D90();
    if (voice != -1)
    {
        f32 volume = (u16)arg0->mField0E;
        SOUND_PlaySFX1A5D88(arg0->mField04, voice, FloatToInt(volume * arg1), FloatToInt(volume * arg2), (u16)arg0->mField0C, 0, 0);
    }
    return voice;
}

// Sets the volume of the voice arg0, which plays arg1.
void SetVoiceVolume143610(int arg0, UnkRes143438 *arg1, f32 arg2)
{
    int volume = FloatToInt((u16)arg1->mField0E * arg2);
    SOUND_SetChannelVolume1A6150(arg0, volume, volume);
}

// The same with a volume for each side.
void SetVoiceVolumes143658(int arg0, UnkRes143438 *arg1, f32 arg2, f32 arg3)
{
    f32 volume = (u16)arg1->mField0E;
    SOUND_SetChannelVolume1A6150(arg0, FloatToInt(volume * arg2), FloatToInt(volume * arg3));
}

struct StreamReq1BFAD0
{
    int GetField10(); // 0x001BFAE8
};

struct StreamReq1BFAF0
{
    int GetSize08(); // 0x001BFAF8
};

struct UnkMusic142EB8
{
    char pad00[0x4];
    int mVoice04;   // 0x04
    int mAddress08; // 0x08: -1 when the sound memory is full
    int mStream0C;  // 0x0C
    int mSize10;    // 0x10
};

extern "C" int TakeSlot142A00(int *);                             // 0x00142A00
void *OpenFileRequest1BF6E8(void *);                                     // 0x001BF6E8
void CloseFileRequest1BFB00(int);                                         // 0x001BFB00
void SOUND_SetFileInfo1A7488(int, unsigned int, unsigned int, int, unsigned int); // 0x001A7488
void SOUND_CreateFileInfo1A75F0(int, const char *, unsigned int);             // 0x001A75F0
void SOUND_AllocateStreamBuffer1A6670(int, unsigned int, unsigned int);             // 0x001A6670
char *StrCat151D70(char *, const char *);                         // 0x00151D70
int SOUND_PlayStream(int, int, int, int, int, int, int, int, int); // 0x001A5AC8

// Plays the file name + ".vag" as a stream, from memory when the files are packed, and returns its handle.
int PlayVagStream142EB8(const char *name, int, f32 left, f32 right)
{
    char path[0x400];
    int handle = TakeSlot142A00(data_0025E5E0);
    if (handle != 0)
    {
        strcpy(path, name);
        StrCat151D70(path, ".vag");
        UnkMusic142EB8 *music = (UnkMusic142EB8 *)GetSoundEntry142E58(data_0025E5E0, (void *)handle);
        music->mAddress08 = Action1A8C10At142D70();
        if (music->mAddress08 != -1)
        {
            int volumeL = FloatToInt(left * 16383.0f);
            int volumeR = FloatToInt(right * 16383.0f);
            if (data_0025E5E0[2] != 0)
            {
                void *req = OpenFileRequest1BF6E8(path);
                if (req != 0)
                {
                    int data = ((StreamReq1BFAD0 *)req)->GetField10();
                    SOUND_SetFileInfo1A7488(music->mStream0C, data, ((StreamReq1BFAF0 *)req)->GetSize08(), 1, 0x30);
                    CloseFileRequest1BFB00((int)req);
                }
            }
            else
            {
                MakeMachinePath1BB8B8(path, path);
                SOUND_CreateFileInfo1A75F0(music->mStream0C, path, 0x30);
            }
            SOUND_AllocateStreamBuffer1A6670(music->mVoice04, music->mSize10, 0x10000);
            SOUND_PlayStream(music->mStream0C, music->mVoice04, music->mAddress08, volumeL, volumeR, HzToPitch1A9370(48000), 1, 0, 0);
        }
        else
        {
            ReleaseSoundEntry142DE0(data_0025E5E0, (void *)handle);
            handle = 0;
        }
    }
    return handle;
}

int func_001420E0(UnkObj1420E0 *, SoundEffect *); // 0x001420E0

int PlaySoundEffectGlobal1423A0(void *arg0)
{
    if (data_0025E5DC == 0)
        data_0025E5DC = func_00142260(__builtin_new(0x210));
    do { } while (0);
    return func_001420E0((UnkObj1420E0 *)data_0025E5DC, (SoundEffect *)arg0);
}

void LoadSound141148(int arg0, UnkSrc143438 *arg1, int arg2)
{
    if (HashTableFind1B9978(data_0025E5E0[3], arg0) == NULL)
    {
        unsigned int s0 = (arg2 - 1) & 0xFFFFFFC0U;
        u32 s1 = data_0025E5E0[0x24 / 4];
        int adv = ((UnkObj142D38 *)data_0025E5E0)->Advance142D38(s0);
        UnkRes143438 *res = CreateSoundRes143438(arg1, s1, s0, adv);
        HashTableInsert1B99C8(data_0025E5E0[3], arg0, res);
        data_0025E5E0[0x24 / 4] = (u32)(data_0025E5E0[0x24 / 4] + 1) % (u32)data_0025E5E0[0x28 / 4];
    }
}

struct UnkSub140EC8
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    char pad10[0x10];
    f32 mField20;
    int pad24;
    f32 mField28;
};

struct UnkObj140EC8
{
    void *mText00;
    UnkSub140EC8 *mSub04;
    int mField08;
    int mField0C;
    f32 mField10;
    int mField14;
};

void *func_00140EC8(UnkObj140EC8 *arg0, int arg1)
{
    arg0->mField14 = arg1;
    arg0->mField08 = FindResourceOfType3_1262E0__Fi(0xF757E1D6);
    arg0->mField0C = FindResourceOfType3_1262E0__Fi(0x204427F4);
    arg0->mField10 = 0.0f;
    f32 z = arg0->mField10;
    UnkSub140EC8 *sub = (UnkSub140EC8 *)CreateObj3C191DD8__Ffff(z, z, z);
    arg0->mSub04 = sub;
    sub->mField00 = 0;
    f32 *v = &arg0->mSub04->mField04;
    arg0->mSub04->mField04 = z;
    v[1] = z;
    v[2] = z;
    do { arg0->mSub04->mField20 = 60.0f; } while (0);
    arg0->mSub04->mField28 = 1.7278761f;
    PlaceCamera1918A0__FPvP7Mat4x4fT1(arg0->mSub04);
    arg0->mText00 = CreateTextObj198E48(FindFont1264A8("font_body"), 0, z, z, z);
    return arg0;
}

f32 Sin1B1910(f32);
f32 Cos1B19E8(f32);
extern "C" void DrawShadedCube143B70(f32, f32, f32);
void DrawNestedCubes144D60(int, f32, f32, f32, f32, f32);

#ifdef NON_MATCHING
// 271/340 diffs: float constant hoisting (90.0f vs 2.25f) & $f31 spill
void DrawSpinningCubes143F78(f32 fparg0)
{
    f32 t3;
    f32 a3;
    glPushMatrix();
    glScalef(30.0f, 30.0f, 30.0f);
    DrawShadedCube143B70(1.0f, 1.0f, 1.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    f32 t0 = 0.00125f * fparg0;
    f32 a0 = Sin1B1910(t0) * 25.0f;
    f32 t1 = 0.001f * fparg0;
    t1 = Sin1B1910(t1) * 25.0f;
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(a0, 0.0f, 1.0f, 0.0f);
    glRotatef(t1, 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(1.0f, 0.0f, 0.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, a0, t1, 0.9f, 0.0f, 0.0f);
    glPopMatrix();
    f32 t2 = fparg0 * 0.0014285714f;
    t2 = Cos1B19E8(t2) * 25.0f;
    f32 b1 = -(Sin1B1910(t1) * 25.0f);
    glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(t2, 0.0f, 1.0f, 0.0f);
    glRotatef(b1, 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(0.0f, 1.0f, 0.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, t2, b1, 0.0f, 0.9f, 0.0f);
    glPopMatrix();
    t1 = Sin1B1910(t2) * 25.0f;
    a0 = Cos1B19E8((0.00125f * fparg0)) * 25.0f;
    glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(t1, 0.0f, 1.0f, 0.0f);
    glRotatef(a0, 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(0.0f, 0.0f, 1.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, t1, a0, 0.0f, 0.0f, 0.9f);
    glPopMatrix();
    a3 = Sin1B1910((fparg0 * 0.00125f)) * 25.0f;
    t3 = fparg0 * 0.0016666667f;
    __typeof__((Sin1B1910(t3) * 25.0f)) tmp1 = (Sin1B1910(t3) * 25.0f);
    glRotatef(90.0f, 0.0f, 1.0f, 0.0f);
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(a3, 0.0f, 1.0f, 0.0f);
    glRotatef((-tmp1), 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(1.0f, 1.0f, 0.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, a3, (-tmp1), 0.9f, 0.9f, 0.0f);
    glPopMatrix();
    a3 = Sin1B1910(t0) * 25.0f;
    a0 = Cos1B19E8(t3) * 25.0f;
    glRotatef(90.0f, 0.0f, 0.0f, 1.0f);
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(a3, 0.0f, 1.0f, 0.0f);
    glRotatef(a0, 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(0.0f, 1.0f, 1.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, a3, a0, 0.0f, 0.9f, 0.9f);
    glPopMatrix();
    f32 a5 = -(Sin1B1910(t3) * 25.0f);
    f32 b5 = -(Cos1B19E8(t1) * 25.0f);
    glRotatef(180.0f, 0.0f, 0.0f, 1.0f);
    glPushMatrix();
    glTranslatef(2.25f, 0.0f, 0.0f);
    glRotatef(a5, 0.0f, 1.0f, 0.0f);
    glRotatef(b5, 1.0f, 0.0f, 0.0f);
    DrawShadedCube143B70(1.0f, 0.0f, 1.0f);
    glScalef(0.9f, 0.9f, 0.9f);
    DrawNestedCubes144D60(1, a5, b5, 0.9f, 0.0f, 0.9f);
    glPopMatrix();
    glPopMatrix();
}
#endif

struct Thread142260
{
    char pad00[8];
    void (*mRun08)();
    char pad0C[8];
    void *mArg14;
};

struct Vec142260
{
    int x, y, z;

    void Zero()
    {
        x = 0;
        y = 0;
        z = 0;
    }
};

struct Entry142260
{
    Vec142260 mVec00;
    Vec142260 mVec0C;
    Vec142260 mVec18;
    Vec142260 mVec24;
    Vec142260 mVec30;
    int mField3C;
};

struct Pool142260
{
    void **mThread00;
    Entry142260 mEntries04[8];
    int mField204;
    s16 mField208;
    s16 mField20A;
    int mArray20C;

    Pool142260(); // 0x00142260
};

int ArrayCreate1BB0E0(int);
void **CreateTask1BC6A8(void (*)(), int);
void UpdatePlacedSounds141AD8();

Pool142260::Pool142260()
{
    mField204 = 0;
    for (u32 i = 0; i < 8; i++)
    {
        mEntries04[i].mVec00.Zero();
        mEntries04[i].mVec24.Zero();
        mEntries04[i].mVec30.Zero();
        mEntries04[i].mVec18.Zero();
        mEntries04[i].mField3C = 0;
    }
    mArray20C = ArrayCreate1BB0E0(4);
    mThread00 = CreateTask1BC6A8(UpdatePlacedSounds141AD8, 0x210);
    mThread00[5] = this;
    do
    {
        mThread00[2] = (void *)UpdatePlacedSounds141AD8;
    } while (0);
    data_0025E5DC = (int)this;
    mField208 = 0;
    mField20A = 0;
}

struct DynArray1BB0D0
{
    int GetCount(); // 0x001BB0D0
};
void PauseSoundVoice1417B0(void *); // 0x001417B0
void ResumeSoundVoice141808(void *); // 0x00141808
void *ArrayGetElement1BB098(void *, int);

struct UnkObj1424C8
{
    char pad000[0x208];
    s16 mPaused208;               // 0x208
    DynArray1BB0D0 *mSounds20C;   // 0x20C
};

struct UnkElem1424C8
{
    char pad00[0x24];
    void *mField24;               // 0x24
    char pad28[0x4];
    int mFlags2C;                 // 0x2C
};

void PauseMarkedSounds1424C8(int arg0)
{
    UnkObj1424C8 *o = (UnkObj1424C8 *)arg0;
    for (int i = 0; i < o->mSounds20C->GetCount(); i++)
    {
        UnkElem1424C8 *e = *(UnkElem1424C8 **)ArrayGetElement1BB098(o->mSounds20C, i);
        if (e->mFlags2C & 0x20)
            PauseSoundVoice1417B0(e->mField24);
    }
    o->mPaused208 = 1;
}

void ResumeMarkedSounds142568(int arg0)
{
    UnkObj1424C8 *o = (UnkObj1424C8 *)arg0;
    for (int i = 0; i < o->mSounds20C->GetCount(); i++)
    {
        UnkElem1424C8 *e = *(UnkElem1424C8 **)ArrayGetElement1BB098(o->mSounds20C, i);
        if (e->mFlags2C & 0x20)
            ResumeSoundVoice141808(e->mField24);
    }
    o->mPaused208 = 0;
}

int FindElemIndex1425E8(char *arg0, int arg1)
{
    for (int i = 0; i < (*(DynArray1BB0D0 **)(arg0 + 0x20C))->GetCount(); i++)
    {
        if (*(int *)ArrayGetElement1BB098(*(void **)(arg0 + 0x20C), i) == arg1)
            return i;
    }
    return -1;
}

extern "C" int GetCount__14UnkArray1BB0D0(void *);
extern "C" void Destroy__14UnkArray1BB0D0(void *);

void DestroySoundPool142660(int *arg0, int arg1)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0((void *)arg0[0x83]); i++)
    {
        char *sound = *(char **)ArrayGetElement1BB098((void *)arg0[0x83], i);
        int flags = *(int *)(sound + 0x2C);
        if ((flags & 4) ? 1 : (flags & 8))
        {
            if (sound != 0)
                DestroySoundEffect141950(sound, 3);
            i--;
        }
    }
    void *pool = (void *)arg0[0x83];
    data_0025E5DC = 0;
    Destroy__14UnkArray1BB0D0(pool);
    EndTask1BCAC0(arg0[0]);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

// Draws a cube of side 2 with the six faces in darker and darker shades of the colour.
extern "C" void DrawShadedCube143B70(f32 r, f32 g, f32 b)
{
    glColor3f(r, g, b);
    glBegin(5);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(1.0f, -1.0f, 1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-1.0f, 1.0f, 1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(1.0f, 1.0f, 1.0f);
    glEnd();
    glColor3f(r * 0.9f, g * 0.9f, b * 0.9f);
    glBegin(5);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-1.0f, 1.0f, -1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(1.0f, 1.0f, -1.0f);
    glEnd();
    glColor3f(r * 0.8f, g * 0.8f, b * 0.8f);
    glBegin(5);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-1.0f, 1.0f, -1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, 1.0f, 1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(1.0f, 1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(1.0f, 1.0f, 1.0f);
    glEnd();
    glColor3f(r * 0.7f, g * 0.7f, b * 0.7f);
    glBegin(5);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-1.0f, -1.0f, -1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(1.0f, -1.0f, 1.0f);
    glEnd();
    glColor3f(r * 0.6f, g * 0.6f, b * 0.6f);
    glBegin(5);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(1.0f, 1.0f, -1.0f);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(1.0f, -1.0f, 1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(1.0f, 1.0f, 1.0f);
    glEnd();
    glColor3f(r * 0.5f, g * 0.5f, b * 0.5f);
    glBegin(5);
    glTexCoord2f(0.0f, 0.0f); glVertex3f(-1.0f, -1.0f, -1.0f);
    glTexCoord2f(1.0f, 0.0f); glVertex3f(-1.0f, -1.0f, 1.0f);
    glTexCoord2f(0.0f, 1.0f); glVertex3f(-1.0f, 1.0f, -1.0f);
    glTexCoord2f(1.0f, 1.0f); glVertex3f(-1.0f, 1.0f, 1.0f);
    glEnd();
}

extern "C" f32 sqrtf(f32);

#ifdef NON_MATCHING
// 0x00141D38: 166 instructions against 167, 28 lines differ (registers of the volume and of the constant 1.0)
struct UnkEar141D38
{
    Vec4f mPos00;     // 0x00
    char pad10[0x20];
    Vec3f mRight30;   // 0x30
    int mId3C;        // 0x3C
};

struct UnkEars141D38
{
    char pad00[4];
    UnkEar141D38 mEars04[8]; // 0x04
    u32 mCount204;           // 0x204
};

struct UnkSound141D38
{
    Vec3f mPos00;     // 0x00
    char pad0C[0x0C];
    f32 mRange18;     // 0x18: squared
    f32 mVolume1C;    // 0x1C
};

static inline void SubVec141D38(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

static inline f32 Dot141D38(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Normalize141D38(Vec3f *v)
{
    f32 len = sqrtf(Dot141D38(v, v));
    if (len > 0.00001f)
    {
        f32 k = 1.0f / len;
        v->x *= k;
        v->y *= k;
        v->z *= k;
    }
}

static inline f32 Min141D38(f32 a, f32 b)
{
    if (a <= b)
        return a;
    return b;
}

static inline f32 Fade141D38(f32 t)
{
    return (Cos1B19E8(Min141D38(t, 1.0f) * 3.1415927f) + 1.0f) * 0.5f;
}

static inline f32 Max141D38(f32 a, f32 b)
{
    return a >? b;
}

// How loud a sound is for the nearest listener and, with only one listener, how much goes to each side.
void PlaceSound141D38(void *arg0, void *arg1, int *id, f32 *volume, f32 *left, f32 *right, f32 *)
{
    UnkEars141D38 *ears;
    f32 side;
    ears = (UnkEars141D38 *)arg0;
    UnkSound141D38 *sound = (UnkSound141D38 *)arg1;
    s32 i = 0;
    if (i < ears->mCount204)
    {
        do {
            UnkEar141D38 *ear = &ears->mEars04[i];
            Vec3f d;
            *id = ear->mId3C;
            SubVec141D38(&d, (Vec3f *)&ear->mPos00, &sound->mPos00);
            f32 dist = Dot141D38(&d, &d);
            if (dist <= sound->mRange18)
            {
                *volume = *volume >? sound->mVolume1C * (Fade141D38(dist / sound->mRange18)) * gGameCtx262250->mField378;
                if (ears->mCount204 == 1)
                {
                    Normalize141D38(&d);
                    side = Dot141D38(&d, &ear->mRight30) * 0.49f;
                    side = (1.0f - *volume * 0.8f) * side;
                    if (side > 0.05f)
                    {
                        *left = side + 0.5f;
                        *right -= *left;
                    }
                    else if (side < -0.05f)
                    {
                        *right = 0.5f - side;
                        *left -= *right;
                    }
                    else
                    {
                        *right = *left = 0.5f;
                    }
                }
                else
                {
                    *right = *left = 0.5f;
                }
            }
            i += 1;
        } while (i < ears->mCount204);
    }
}
#endif

struct UnkPoint141FD8
{
    Vec3f mPos04;
    Vec3f mLast10;
    Vec3f mMove1C;
    Vec3f mField28;
    Vec3f mField34;
    int mField40;
};

struct UnkTrail141FD8
{
    int mField00;
    UnkPoint141FD8 mPoints04[8];
    char pad204[6];
    u16 mLocked20A;
};

static inline void Copy141FD8(Vec3f *out, const Vec3f *v)
{
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

static inline void Sub141FD8(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

// Moves a point of a trail to a new place, keeping the last one and the step between them.
void MoveTrailPoint141FD8(UnkTrail141FD8 *arg0, int i, Vec3f *pos, Vec3f *arg3, Vec3f *arg4, int arg5, int force)
{
    if (arg0->mLocked20A == 0 || force != 0)
    {
        Copy141FD8(&arg0->mPoints04[i].mLast10, &arg0->mPoints04[i].mPos04);
        Copy141FD8(&arg0->mPoints04[i].mPos04, pos);
        Copy141FD8(&arg0->mPoints04[i].mField28, arg3);
        Copy141FD8(&arg0->mPoints04[i].mField34, arg4);
        Sub141FD8(&arg0->mPoints04[i].mMove1C, &arg0->mPoints04[i].mPos04, &arg0->mPoints04[i].mLast10);
        arg0->mPoints04[i].mField40 = arg5;
    }
}

struct UnkEffect143898
{
    f32 mFeedback00;
    f32 mDelay04;
    int mEcho08;
};
extern UnkKeyword data_0025E5E8[]; // 0x0025E5E8

// Reads an "effect" block: its name, whether it is an echo, and its feedback and delay.
extern "C" void ParseEffects143898(UnkParser *arg0, UnkEffect143898 *arg1, char *name)
{
    char type[0x40];
    f32 feedback;
    f32 delay;
    arg1->mFeedback00 = 0.5f;
    arg1->mDelay04 = 0.01f;
    arg0->ReadString1C2C78("name", name);
    if (arg0->ReadString1C2C78("type", type) != 0)
    {
        if (strcmp(type, "echo") == 0)
            arg1->mEcho08 = 1;
        else
            arg1->mEcho08 = 0;
    }
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_0025E5E8);
        switch (arg0->mToken14)
        {
        case 2:
            if (arg0->ReadFloat1C3270("feedback", &feedback) != 0)
                arg1->mFeedback00 = feedback;
            if (arg0->ReadFloat1C3270("delay", &delay) != 0)
                arg1->mDelay04 = delay;
            break;
        case 3:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

struct UnkSlot142908
{
    u16 mUsed00;
    u16 mFrames02;
    char pad04[0x10];
};

struct UnkSlots142908
{
    char pad00[0x10];
    int mFree10;
    int mFree14;
    int mFree18;
    char pad1C[0x14];
    UnkSlot142908 mSlots30[3];
    UnkSlot142908 mSlots6C[2];
    UnkSlot142908 mSlots94[2];
};

static inline int CountDown142908(UnkSlot142908 *slot)
{
    int over = 0;
    if (slot->mFrames02 != 0)
    {
        slot->mFrames02--;
        if (slot->mFrames02 == 0)
        {
            slot->mUsed00 = 0;
            over = 1;
            slot->mFrames02 = 0;
        }
    }
    return over;
}

// Counts down the frames of the slots of the three kinds and frees those whose time is over.
void CountDownSlots142908(void *slots)
{
    UnkSlots142908 *arg0 = (UnkSlots142908 *)slots;
    u32 i;
    for (i = 0; i < 3; i++)
    {
        UnkSlot142908 *slot = &arg0->mSlots30[i];
        int over = 0;
        if (slot->mFrames02 != 0)
        {
            slot->mFrames02--;
            if (slot->mFrames02 == 0)
            {
                slot->mUsed00 = 0;
                over = 1;
                slot->mFrames02 = 0;
            }
        }
        if (over != 0)
            arg0->mFree10++;
    }
    for (i = 0; i < 2; i++)
    {
        UnkSlot142908 *slot = &arg0->mSlots6C[i];
        int over = 0;
        if (slot->mFrames02 != 0)
        {
            slot->mFrames02--;
            if (slot->mFrames02 == 0)
            {
                slot->mUsed00 = 0;
                over = 1;
                slot->mFrames02 = 0;
            }
        }
        if (over != 0)
            arg0->mFree14++;
    }
    for (i = 0; i < 2; i++)
    {
        UnkSlot142908 *slot = &arg0->mSlots94[i];
        int over = 0;
        if (slot->mFrames02 != 0)
        {
            slot->mFrames02--;
            if (slot->mFrames02 == 0)
            {
                slot->mUsed00 = 0;
                over = 1;
                slot->mFrames02 = 0;
            }
        }
        if (over != 0)
            arg0->mFree18++;
    }
}

// Takes a free slot of a kind; the handle has the kind in its high half and the index in the low one, 0 when there is none.
int TakeSlot142A00(UnkSlots142908 *arg0, u32 kind)
{
    u32 found = 0;
    switch (kind)
    {
    case 2:
    default:
        if (arg0->mFree10 != 0)
        {
            for (u32 i = 1; i < 3; i++)
            {
                char *slot = (char *)arg0 + i * sizeof(UnkSlot142908);
                if (*(u16 *)(slot + 0x30) == 0)
                {
                    *(u16 *)(slot + 0x30) = 1;
                    found = i;
                    arg0->mFree10--;
                    break;
                }
            }
        }
        break;
    case 3:
        if (arg0->mFree14 != 0)
        {
            for (u32 i = 1; i < 2; i++)
            {
                char *slot = (char *)arg0 + i * sizeof(UnkSlot142908);
                if (*(u16 *)(slot + 0x6C) == 0)
                {
                    *(u16 *)(slot + 0x6C) = 1;
                    found = i;
                    arg0->mFree14--;
                    break;
                }
            }
        }
        break;
    case 4:
        if (arg0->mFree18 != 0)
        {
            for (u32 i = 1; i < 2; i++)
            {
                char *slot = (char *)arg0 + i * sizeof(UnkSlot142908);
                if (*(u16 *)(slot + 0x94) == 0)
                {
                    *(u16 *)(slot + 0x94) = 1;
                    found = i;
                    arg0->mFree18--;
                    break;
                }
            }
        }
        break;
    }
    if (found != 0)
        found |= kind << 16;
    return found;
}

struct UnkSounds141AD8
{
    char pad00[0x208];
    u16 mStopped208;
    u16 mPad20A;
    int mList20C;
};

extern "C" {
void **ArrayGetElement1BB098__FPvi__FPvi(int, int);
int GetCount__14UnkArray1BB0D0(void *);
int IsSoundBusy1416C0__FP12UnkObj1415B0(int, f32);
int GetFirstField08141728__FPP12UnkObj141728(int);
int IsStreamKind141738__FPPi(int);
void SetSoundVolumes141608__FP12UnkObj1415B0ff(int, f32, f32);
}

// Goes through the placed sounds: starts those that are heard, stops those that are not and removes the ones that are over.
void UpdatePlacedSounds141AD8(void *unused, UnkSounds141AD8 *arg1)
{
    int list = ((UnkSounds141AD8 *)data_0025E5DC)->mList20C;
    if (arg1->mStopped208 != 0)
        return;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0((void *)list); i++)
    {
        SoundEffect *sound = (SoundEffect *)*ArrayGetElement1BB098__FPvi__FPvi(list, i);
        int paused;
        f32 volume = 0.0f;
        f32 left = 1.0f;
        f32 right = 1.0f;
        f32 pitch = 1.0f;
        PlaceSound141D38(arg1, sound, &paused, &volume, &left, &right, &pitch);
        if (volume > 0.0001f)
        {
            if (sound->mFlags2C & 0x20)
            {
                if (IsSoundBusy1416C0__FP12UnkObj1415B0((int)sound->mBuffer24, left) != 0)
                {
                    ArrayRemoveAtSwapLast1BB348(list, i);
                    if (IsStreamKind141738__FPPi((int)sound->mBuffer24) != 0)
                        StopSound141860((int)sound->mBuffer24);
                    ReleaseBuffer141A50(sound);
                    if (GetSoundField08ByCRC141750(sound->mSoundId28) != 0)
                        sound->Start1419A0(0);
                }
                else
                {
                    SetSoundVolumes141608__FP12UnkObj1415B0ff((int)sound->mBuffer24, volume * left, volume * right);
                    if (sound->mFlags2C & 1)
                        ((void (*)(int, f32))func_00141670)((int)sound->mBuffer24, *(f32 *)((char *)sound + 0x20));
                    if (paused != 0)
                        ((void (*)(int))Nop1416B0)((int)sound->mBuffer24);
                    else
                        ((void (*)(int))Nop1416B8)((int)sound->mBuffer24);
                }
            }
            else
            {
                int id = PlaySoundById141028(sound->mSoundId28, volume * left, volume * right);
                if (id != 0)
                {
                    SetOwnedBuffer141A38__11SoundEffecti(sound, id);
                    if (sound->mFlags2C & 1)
                        ((void (*)(int, f32))func_00141670)((int)sound->mBuffer24, *(f32 *)((char *)sound + 0x20));
                    if (paused != 0)
                        ((void (*)(int))Nop1416B0)((int)sound->mBuffer24);
                    else
                        ((void (*)(int))Nop1416B8)((int)sound->mBuffer24);
                }
                else
                {
                    if (GetSoundField08ByCRC141750(sound->mSoundId28) == 0)
                        ArrayRemoveAtSwapLast1BB348(list, i);
                    ReleaseBuffer141A50(sound);
                }
            }
        }
        else if (sound->mBuffer24 != 0)
        {
            ((void (*)(int))Nop1416B8)((int)sound->mBuffer24);
            if (GetFirstField08141728__FPP12UnkObj141728((int)sound->mBuffer24) == 0)
                ArrayRemoveAtSwapLast1BB348(list, i);
            StopSound141860((int)sound->mBuffer24);
            ReleaseBuffer141A50(sound);
        }
    }
}

UnkObj143170 *GetSoundEntry142E58(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    u32 arg1 = (u32)arg1Void;
    int n = arg1 & 0xFFFF;
    u32 kind = arg1 >> 16;
    switch (kind)
    {
        case 2:
        default:
        return (UnkObj143170 *)(arg0 + (n * 0x14 + 0x30));
        case 3:
        return (UnkObj143170 *)(arg0 + (n * 0x14 + 0x6C));
        case 4:
        return (UnkObj143170 *)(arg0 + (n * 0x14 + 0x94));
    }
}

#include "game/GL.h"

struct TextObj140038
{
    int mAlign00;
    Vec3f mPos04;
    Vec3f mOffset10;
    Vec3f mScale1C;
    u32 mColor28;
    void *mFont2C;
    const char *mString30;
};

#define TEXT_SET_RGBA(t, c) do { TextObj140038 *text_ = (t); text_->mColor28 = (c); } while (0)
#define TEXT_SET_STRING(t, s) do { (t)->mString30 = (s); } while (0)
#define TEXT_ADD_ALIGN(t, f) do { (t)->mAlign00 |= (f); } while (0)
#define TEXT_CLEAR_ALIGN(t, f) do { (t)->mAlign00 &= ~(f); } while (0)
#define TEXT_SET_ALIGN(t, f) do { (t)->mAlign00 &= ~0xF; (t)->mAlign00 |= (f); } while (0)

void DrawBegin19A640();                                      // 0x0019A640
void DrawEnd19A6B0();                                        // 0x0019A6B0
const char *GetText151D40(u16 id);                           // 0x00151D40
void func_00153668(int, char *, char *);                     // 0x00153668
int GetLevelRecordField0_155BF0();                           // 0x00155BF0
int GetLevelRecordCount155D30(int);                          // 0x00155D30
void GetRecordTexts155DA0(int, int, char *, char *, char *, char *); // 0x00155DA0
void DrawText19B758(void *);                                 // 0x0019B758
extern "C" void DrawText19B778__FP7TextObjf(void *, f32);               // 0x0019B778

// The arrays are read through a pointer: written in place, the compiler keeps fewer addresses across the loop.
static inline f32 At140038(const f32 *values, int i)
{
    const f32 *value = values + i;
    return *value;
}

static inline void TexCoord140038(f32 u, f32 v) { glTexCoord2f(u, v); }
static inline void Vertex140038(f32 x, f32 y, f32 z) { glVertex3f(x, y, z); }
static inline void SetTextPos140038(TextObj140038 *text, f32 x, f32 y, f32 z) { text->mPos04.Set(x, y, z); }
static inline void SetTextScale140038(TextObj140038 *text, f32 x, f32 y, f32 z) { text->mScale1C.Set(x, y, z); }

// Draws the records screen: the level's best list on top and one box per record table with its rows.
extern "C" void func_00140038(TextObj140038 **arg0)
{
    DrawBegin19A640();
    f32 colX[4] = { 100.0f, 550.0f, 100.0f, 550.0f };
    f32 colX2[4] = { 300.0f, 750.0f, 300.0f, 750.0f };
    f32 colX3[4] = { 400.0f, 850.0f, 400.0f, 850.0f };
    f32 boxY[4] = { 450.0f, 450.0f, 250.0f, 250.0f };
    f32 hdrY[4] = { 490.0f, 490.0f, 290.0f, 290.0f };
    glEnable(GL_BLEND);
    glBlendFunc(1, 1);
    glEnable(GL_TEXTURE_2D);
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    glBindTexture(GL_TEXTURE_2D, 0xE52CF97C);
    glBegin(GL_TRIANGLE_STRIP);
    TexCoord140038(0.0f, 1.0f);
    Vertex140038(100.0f, 540.0f, 0.0f);
    TexCoord140038(1.0f, 1.0f);
    Vertex140038(900.0f, 540.0f, 0.0f);
    TexCoord140038(0.0f, 0.0f);
    Vertex140038(100.0f, 980.0f, 0.0f);
    TexCoord140038(1.0f, 0.0f);
    Vertex140038(900.0f, 980.0f, 0.0f);
    glEnd();
    glBindTexture(GL_TEXTURE_2D, 0x669202BC);
    glBegin(GL_TRIANGLE_STRIP);
    TexCoord140038(0.0f, 1.0f);
    Vertex140038(180.0f, 480.0f, 0.0f);
    TexCoord140038(1.0f, 1.0f);
    Vertex140038(850.0f, 480.0f, 0.0f);
    TexCoord140038(0.0f, 0.0f);
    Vertex140038(180.0f, 850.0f, 0.0f);
    TexCoord140038(1.0f, 0.0f);
    Vertex140038(850.0f, 850.0f, 0.0f);
    glEnd();
    glDisable(GL_TEXTURE_2D);
    glDisable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    SetTextScale140038(*arg0, 1.0f, 1.0f, 1.0f);
    TEXT_SET_STRING(*arg0, GetText151D40(0x1DC));
    SetTextPos140038(*arg0, 500.0f, 940.0f, 0.0f);
    TEXT_ADD_ALIGN(*arg0, 2);
    TEXT_SET_RGBA(*arg0, 0x80408080);
    DrawText19B758(*arg0);
    SetTextScale140038(*arg0, 0.6f, 0.6f, 1.0f);
    f32 y = 830.0f;
    TEXT_CLEAR_ALIGN(*arg0, 2);
    TEXT_SET_RGBA(*arg0, 0x80808080);
    for (int i = 0; i < (GetLevelRecordField0_155BF0() >= 8 ? 8 : GetLevelRecordField0_155BF0()); i++)
    {
        char str1[0x40];
        char str2[0x40];
        func_00153668(i, str1, str2);
        SetTextPos140038(*arg0, 200.0f, y, 0.0f);
        TEXT_SET_ALIGN(*arg0, 0);
        TEXT_SET_STRING(*arg0, str1);
        DrawText19B758(*arg0);
        SetTextPos140038(*arg0, 800.0f, y, 0.0f);
        TEXT_SET_ALIGN(*arg0, 1);
        TEXT_SET_STRING(*arg0, str2);
        DrawText19B758(*arg0);
        y -= 40.0f;
    }
    TEXT_SET_ALIGN(*arg0, 0);
    u32 ids[4] = { 0x1DD, 0x1DE, 0x1DF, 0x1E0 };
    if (*(int *)((char *)gGameCtx262250 + 0x18) != 2)
    {
        for (int i = 0; i < 4; i++)
        {
            if (*(int *)((char *)gGameCtx262250 + 0x18) != 1 || i == 0)
            {
                glEnable(GL_BLEND);
                glBlendFunc(1, 1);
                glEnable(GL_TEXTURE_2D);
                glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
                glBindTexture(GL_TEXTURE_2D, 0x12E5EF3B);
                f32 left = colX[i] - 20.0f;
                f32 top = At140038(boxY, i);
                f32 bottom = top - 105.0f - 25.0f;
                f32 right = At140038(colX3, i) + 100.0f;
                glBegin(GL_TRIANGLE_STRIP);
                TexCoord140038(0.0f, 1.0f);
                Vertex140038(left, bottom, 0.0f);
                TexCoord140038(1.0f, 1.0f);
                Vertex140038(right, bottom, 0.0f);
                TexCoord140038(0.0f, 0.0f);
                Vertex140038(left, top, 0.0f);
                TexCoord140038(1.0f, 0.0f);
                Vertex140038(right, top, 0.0f);
                glEnd();
                glDisable(GL_TEXTURE_2D);
                glDisable(GL_BLEND);
                glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
                SetTextScale140038(*arg0, 0.5f, 0.6f, 1.0f);
                TEXT_SET_RGBA(*arg0, 0x80408080);
                SetTextPos140038(*arg0, colX[i], hdrY[i], 0.0f);
                TEXT_SET_STRING(*arg0, GetText151D40((u16)ids[i]));
                DrawText19B758(*arg0);
                SetTextPos140038(*arg0, At140038(colX2, i), hdrY[i], 0.0f);
                TEXT_SET_STRING(*arg0, GetText151D40(0x1E1));
                DrawText19B758(*arg0);
                SetTextPos140038(*arg0, At140038(colX3, i), hdrY[i], 0.0f);
                TEXT_SET_STRING(*arg0, GetText151D40(0x1E2));
                DrawText19B758(*arg0);
                SetTextScale140038(*arg0, 0.5f, 0.5f, 1.0f);
                TEXT_SET_RGBA(*arg0, 0x80808080);
                y = At140038(boxY, i) - 10.0f;
                for (int j = 0; j < (GetLevelRecordCount155D30(i) >= 3 ? 3 : GetLevelRecordCount155D30(i)); j++)
                {
                    char name[0x40];
                    char num[0x40];
                    char trick[0x40];
                    char score[0x40];
                    GetRecordTexts155DA0(i, j, name, num, trick, score);
                    SetTextPos140038(*arg0, colX[i], y, 0.0f);
                    TEXT_SET_STRING(*arg0, name);
                    DrawText19B778__FP7TextObjf(*arg0, At140038(colX2, i) - colX[i] - 30.0f);
                    TEXT_SET_ALIGN(*arg0, 1);
                    SetTextPos140038(*arg0, At140038(colX2, i) + 85.0f, y, 0.0f);
                    TEXT_SET_STRING(*arg0, num);
                    DrawText19B758(*arg0);
                    SetTextPos140038(*arg0, At140038(colX3, i) + 80.0f, y, 0.0f);
                    TEXT_SET_STRING(*arg0, score);
                    DrawText19B758(*arg0);
                    TEXT_SET_ALIGN(*arg0, 0);
                    y -= 35.0f;
                }
            }
        }
    }
    SetTextPos140038(*arg0, 300.0f, 100.0f, 0.0f);
    SetTextScale140038(*arg0, 0.7f, 0.7f, 1.0f);
    TEXT_SET_STRING(*arg0, GetText151D40(0x1E3));
    DrawText19B758(*arg0);
    DrawEnd19A6B0();
}

struct UnkHandle141028
{
    UnkEntry143078 *mRes00;
    int mField04;
    int mId08;
};

int PlaySoundById141028(u32 arg0, f32 fparg0, f32 fparg1)
{
    UnkEntry143078 *s0 = (UnkEntry143078 *)HashTableFind1B9978(data_0025E5E0[3], arg0);
    UnkHandle141028 *s1 = (UnkHandle141028 *)MemAlloc1BD958(0xC);
    if (s0 != 0 && s1 != 0)
    {
        s1->mRes00 = s0;
        s1->mField04 = 0;
        switch (s0->mField00)
        {
        case -1:
        case 0:
            break;
        case 1:
            s1->mId08 = PlaySoundStereo143568((UnkRes143438 *)s0, fparg0, fparg1);
            if ((u32)s1->mId08 > 0xFFFFFFEFU)
            {
                MemFree1BD978(s1);
                s1 = 0;
            }
            break;
        case 2:
        case 3:
            s1->mId08 = PlayVagStream142EB8(s0->mName08, s0->mField00, s0->mField04 * fparg0, s0->mField04 * fparg1);
            if (s1->mId08 == 0)
            {
                MemFree1BD978(s1);
                s1 = 0;
            }
            break;
        case 4:
            s1->mId08 = PlayVagStream143100(s0->mName08, s0->mField00);
            if (s1->mId08 == 0)
            {
                MemFree1BD978(s1);
                s1 = 0;
            }
            break;
        }
    }
    else
    {
        MemFree1BD978(s1);
        s1 = 0;
    }
    return (int)s1;
}
