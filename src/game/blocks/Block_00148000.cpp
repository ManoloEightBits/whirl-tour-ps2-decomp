#include "common/types.h"

// Functions of 0x00148000..0x0014BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8(); // 0x001974D8

void Action1974D8At149258()
{
    func_001974D8();
}

struct ActBody
{
    int GetPtr50(); // 0x0014CB40
};

extern "C" void AddToDrawList150FD0(int, void *, void *, int); // 0x00150FD0
extern "C" void UpdateLunAct146CA8();                         // 0x00146CA8
struct UnkNode;
void DrawParticleNode193100(UnkNode *);                           // 0x00193100

struct UnkObj148F58
{
    char pad00[0x08];
    ActBody *mField08; // 0x08
    char pad0C[0x1C];
    void *mField28;    // 0x28
    void *mField2C;    // 0x2C
    void *mField30;    // 0x30
};

void DrawListAddLunAct148F58(UnkObj148F58 *arg0)
{
    AddToDrawList150FD0(0x8000, (void *)UpdateLunAct146CA8, arg0, arg0->mField08->GetPtr50());
    AddToDrawList150FD0(1, (void *)DrawParticleNode193100, arg0->mField28, arg0->mField08->GetPtr50());
    AddToDrawList150FD0(1, (void *)DrawParticleNode193100, arg0->mField2C, arg0->mField08->GetPtr50());
    AddToDrawList150FD0(1, (void *)DrawParticleNode193100, arg0->mField30, arg0->mField08->GetPtr50());
}

struct UnkSub1491D8
{
    char pad00[0x1C];
    int mField1C; // 0x1C
};

struct UnkObj1491D8
{
    char pad00[0x98];
    UnkSub1491D8 *mField98; // 0x98
    void *mField9C;         // 0x9C
    char padA0[0x04];
    void *mFieldA4;         // 0xA4
    char padA8[0x08];
    int mFieldB0;           // 0xB0
    char padB4[0x10];
    int mFieldC4;           // 0xC4
    int mFieldC8;           // 0xC8
    int mFieldCC;           // 0xCC
    char padD0[0x08];
    void *mFieldD8;         // 0xD8
    int *mFieldDC;          // 0xDC
};

void func_001982D0(int, int); // 0x001982D0
void Release198F38(void *);  // 0x00198F38
void ActionMemFree191E40(void *);  // 0x00191E40
void ArrayDestroy1BB168(int); // 0x001BB168
void CleanupDialog1309E0(void *); // 0x001309E0
void MemFree1BD978(void *);  // 0x001BD978
void ReleaseResources126138(int);     // 0x00126138

void DestroyScene1491D8(UnkObj1491D8 *arg0)
{
    func_001982D0(arg0->mField98->mField1C, 0);
    Release198F38(arg0->mFieldA4);
    ActionMemFree191E40(arg0->mField9C);
    ArrayDestroy1BB168(arg0->mFieldCC);
    ArrayDestroy1BB168(arg0->mFieldC4);
    ArrayDestroy1BB168(arg0->mFieldC8);
    CleanupDialog1309E0(arg0->mFieldD8);
    *arg0->mFieldDC = arg0->mFieldB0;
    MemFree1BD978(arg0);
    ReleaseResources126138(0);
}

extern "C" void DrawMarkerAndNumbers149478(); // 0x00149478

void DrawListAddMarAct14BCC0(UnkObj148F58 *arg0)
{
    AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, arg0, arg0->mField08->GetPtr50());
}

struct UnkObj194EC0
{
    void Destroy194EC0(); // 0x00194EC0
};

struct UnkDtor148ED0
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor148ED0();
};

struct UnkObj148ED0
{
    char pad00[0xC];
    void *mFieldC;
    char pad10[0x18];
    UnkObj194EC0 *mField28;
    UnkObj194EC0 *mField2C;
    UnkObj194EC0 *mField30;
    UnkDtor148ED0 *mField34;
};

void DestroyAct148ED0(UnkObj148ED0 *arg0)
{
    if (arg0->mField34 != 0)
        delete arg0->mField34;
    Release198F38(arg0->mFieldC);
    arg0->mField28->Destroy194EC0();
    arg0->mField2C->Destroy194EC0();
    arg0->mField30->Destroy194EC0();
    MemFree1BD978(arg0);
}

int GetEntryAddr14C928(int a, int b)
{
    int c = b * 0xC + 0x14;
    return a + c;
}

struct DynArray1BB0D0
{
    int GetCount(); // 0x001BB0D0
};

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098

struct UnkElem149000
{
    char pad00[0x40];
    int mField40; // 0x40
};

struct UnkObj149000
{
    char pad00[0xC4];
    DynArray1BB0D0 *mArrC4; // 0xC4
    DynArray1BB0D0 *mArrC8; // 0xC8
};

int CountActorsPastEnd149000(UnkObj149000 *arg0)
{
    int r = 0;
    int i = 0;
    while (i < arg0->mArrC4->GetCount())
    {
        int idx = i;
        i++;
        UnkElem149000 *e = *(UnkElem149000 **)ArrayGetElement1BB098(arg0->mArrC4, idx);
        int v = e->mField40;
        if (!(v < arg0->mArrC8->GetCount()))
            r = r + 1;
    }
    return r;
}

extern int gFEPads2659A0[];
extern "C" void *CreateTextObj198E48__FPvPCcfff(void *, const char *, f32, f32, f32);
extern "C" void *FindFont1264A8__FPCc(const char *);
extern "C" int GetCount__14UnkArray1BB0D0(int);
extern "C" int HashStringCRC32__FPCc(const char *);
extern "C" void *__8MarActCLP6MarAct(void *, void *);
extern "C" void *__builtin_new(u32);
extern "C" int FindResourceOfType3_1262E0__Fi(int);
extern "C" int GetPhysObj14CB80__7ActBody(void *);
extern "C" void *func_0014CB88__FPcP9UnkObjDef(void *, int);
extern "C" void func_001BB250__FiPi(int, void **);
extern "C" void *func_001BD558__Fii(int, int);
extern "C" void func_001F3620__FP22IVP_Real_Object_Fieldsi(int, void *);

extern "C" int GetCount__14UnkArray1BB0D0(int);
void *ArrayGetElement1BB098(void *, int);
void CopyPhysicsTransformToMatrix14CD28(void *, f32);
extern "C" int GetFirstWord14C900__FPi(int);
int GetEntryAddr14C928(int, int);
void func_00149278(void *, f32);

int SyncObjectMatrices14BD10(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
    {
        CopyPhysicsTransformToMatrix14CD28(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC0), i), *(f32 *)(arg0 + 0x10));
    }
    int s3 = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *s0 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        *(int *)(s0 + 0x18) = GetFirstWord14C900__FPi(GetEntryAddr14C928(*(int *)(arg0 + 0xD4), 0));
        func_00149278(s0, *(f32 *)(arg0 + 0x10));
        if (*(int *)(s0 + 4) & 0x200)
        {
            s3++;
        }
    }
    if (*(f32 *)(arg0 + 0xB4) == 0.0f)
    {
        s3 = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC));
    }
    return s3;
}

extern "C" void InitSceneNodeAt1973A0__Fifff(void *, f32, f32, f32);
extern "C" int CreateObj3C191DD8__Ffff(f32, f32, f32);
extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" int CreateDialog130960__FiiiPvi(int, int, int, void *, int);
extern "C" int CreateEntryTable14C9C0__Fv();
extern char data_00149800[];
#ifndef NON_MATCHING
extern char data_0014A6A8[];
#else
extern "C" void data_0014A6A8(void *);
#endif
extern char data_0025E6F0[];
extern "C" char DestroyScene14C128__FP12UnkObj14C128[];

void *CreateMarbleSceneObj14B820(int arg0)
{
    char *v0 = (char *)func_001BD558__Fii(0xE0, 4);
    if (v0 != 0)
    {
        InitSceneNodeAt1973A0__Fifff(v0, 0.0f, 0.0f, 0.0f);
        do { *(void **)(v0 + 0x18) = data_00149800; } while (0);
        do { *(void **)(v0 + 0x20) = data_0014A6A8; } while (0);
        do { *(void **)(v0 + 0x1C) = DestroyScene14C128__FP12UnkObj14C128; } while (0);
        *(int *)(v0 + 0x94) = 0x100;
        *(int *)(v0 + 0x98) = arg0;
        *(int *)(v0 + 0x9C) = CreateObj3C191DD8__Ffff(0.0f, 0.0f, 0.0f);
        void *t = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
        *(int *)(v0 + 0xA4) = 0;
        *(int *)(v0 + 0xAC) = 0;
        *(f32 *)(v0 + 0xB0) = 0.0f;
        *(int *)(v0 + 0xA8) = 1;
        *(f32 *)(v0 + 0xB8) = 30.0f;
        *(f32 *)(v0 + 0xB4) = 30.0f;
        *(void **)(v0 + 0xA0) = t;
        *(int *)(v0 + 0xC0) = ArrayCreate1BB0E0__Fi(4);
        *(int *)(v0 + 0xBC) = ArrayCreate1BB0E0__Fi(4);
        int d = CreateDialog130960__FiiiPvi(0, 0, 3, data_0025E6F0, 0);
        *(f32 *)(v0 + 0xC8) = 0.0f;
        *(int *)(v0 + 0xC4) = 0;
        *(int *)(v0 + 0xD0) = 0;
        *(int *)(v0 + 0xCC) = d;
        *(int *)(v0 + 0xD4) = CreateEntryTable14C9C0__Fv();
    }
    return v0;
}

struct UnkVtbl14BE88
{
    int mPad00;
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual ~UnkVtbl14BE88() = 0;
};

void Destroy14CC78(void *);               // 0x0014CC78
void Release198F38(void *);               // 0x00198F38
void MemFree1BD978(void *);               // 0x001BD978
void *ResetPhysicsEnv115F58(void *);              // 0x00115F58
void func_00136C70(void *, f32);          // 0x00136C70
void ArrayRemoveAtSwapLast1BB348(int, int);             // 0x001BB348

int CountFlaggedObjects14BE10(char *arg0)
{
    int count = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        if (*(int *)(elem + 4) & 0x100)
        {
            count++;
        }
    }
    return count;
}

void RemoveAllObjects14BE88(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
    {
        Destroy14CC78(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC0), i));
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xC0), i);
        i--;
    }
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        UnkVtbl14BE88 *obj = *(UnkVtbl14BE88 **)(elem + 0x20);
        if (obj != 0)
        {
            delete obj;
        }
        Release198F38(*(void **)(elem + 0xC));
        MemFree1BD978(elem);
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xBC), i);
        i--;
    }
    *(void **)(*(char **)(arg0 + 0x98) + 0x18) = ResetPhysicsEnv115F58(*(void **)(*(char **)(arg0 + 0x98) + 0x18));
    func_00136C70(*(void **)(arg0 + 0x98), 0.0f);
}

void DrawListAddActBody14CCF0(void *); // 0x0014CCF0

void DrawListAddBodies149088(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xCC)); i++)
    {
        DrawListAddActBody14CCF0(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xCC), i));
    }
}

void DrawListAddLunActs1490E8(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC4)); i++)
    {
        UnkObj148F58 *elem = *(UnkObj148F58 **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC4), i);
        AddToDrawList150FD0(0x8000, (void *)UpdateLunAct146CA8, elem, elem->mField08->GetPtr50());
        AddToDrawList150FD0(1, (void *)DrawParticleNode193100, elem->mField28, elem->mField08->GetPtr50());
        AddToDrawList150FD0(1, (void *)DrawParticleNode193100, elem->mField2C, elem->mField08->GetPtr50());
        AddToDrawList150FD0(1, (void *)DrawParticleNode193100, elem->mField30, elem->mField08->GetPtr50());
    }
}

void DrawListAddBodies14BF78(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
    {
        DrawListAddActBody14CCF0(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC0), i));
    }
}

void DrawListAddMarActs14BFD8(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        UnkObj148F58 *elem = *(UnkObj148F58 **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, elem, elem->mField08->GetPtr50());
    }
}

// 2/140 scheduling diffs at +0x19C..+0x1A0 (lwc1 $f2 vs swc1 $f1 in Vec3 copy).
int func_001495D0(char *arg0, int arg1, int arg2, char *arg3)
{
    if (*(int *)(arg0 + 0xC) == *(int *)(arg3 + 0xA4))
    {
        switch (*(int *)(arg0 + 4))
        {
        case 0:
        {
            int isMarble = (*(int *)(arg0 + 8) == HashStringCRC32__FPCc("marble"));
            if (!isMarble || GetCount__14UnkArray1BB0D0(*(int *)(arg3 + 0xBC)) < *(int *)(arg3 + 0xA8))
            {
                if (*(int *)(arg0 + 0x14) != 0)
                {
                    void *sp0 = func_0014CB88__FPcP9UnkObjDef(arg0, *(int *)(arg0 + 0x14));
                    if (sp0 != 0)
                    {
                        func_001BB250__FiPi(*(int *)(arg3 + 0xC0), &sp0);
                        if (isMarble)
                        {
                            int s3 = GetCount__14UnkArray1BB0D0(*(int *)(arg3 + 0xBC));
                            void *s4 = sp0;
                            int s6 = *(int *)(arg3 + 0xAC);
                            int s5 = gFEPads2659A0[s3];
                            char *v0 = (char *)func_001BD558__Fii(0x48, 4);
                            if (v0 != 0)
                            {
                                *(int *)(v0 + 0) = s3;
                                *(void **)(v0 + 8) = s4;
                                *(int *)(v0 + 4) = 0;
                                void *txt = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
                                *(int *)(v0 + 0x10) = s5;
                                *(int *)(v0 + 0x14) = 0;
                                *(int *)(v0 + 0x18) = 0;
                                *(int *)(v0 + 0x1C) = 0;
                                *(void **)(v0 + 0xC) = txt;
                                *(void **)(v0 + 0x20) = __8MarActCLP6MarAct(__builtin_new(0xC), v0);
                                func_001F3620__FP22IVP_Real_Object_Fieldsi(GetPhysObj14CB80__7ActBody(*(void **)(v0 + 8)), *(void **)(v0 + 0x20));
                                *(int *)(v0 + 0x24) = s6;
                                *(int *)(v0 + 0x28) = FindResourceOfType3_1262E0__Fi(HashStringCRC32__FPCc("mesh | data | specular 01"));
                                f32 *src = (f32 *)(arg0 + 0x18);
                                f32 *dst = (f32 *)(v0 + 0x2C);
                                *(f32 *)(v0 + 0x2C) = *(f32 *)(arg0 + 0x18);
                                dst[1] = src[1];
                                dst[2] = src[2];
                                do { *(f32 *)(v0 + 0x38) = *(f32 *)(arg0 + 0x24); } while (0);
                                *(f32 *)(v0 + 0x3C) = *(f32 *)(arg0 + 0x28);
                                *(f32 *)(v0 + 0x40) = *(f32 *)(arg0 + 0x2C);
                                *(f32 *)(v0 + 0x44) = *(f32 *)(arg0 + 0x30);
                            }
                            void *sp4 = v0;
                            func_001BB250__FiPi(*(int *)(arg3 + 0xBC), &sp4);
                        }
                    }
                }
            }
            break;
        }
        case 2:
            if (*(int *)(arg0 + 0x14) != 0)
            {
                void *sp8 = func_0014CB88__FPcP9UnkObjDef(arg0, *(int *)(arg0 + 0x14));
                if (sp8 != 0)
                {
                    func_001BB250__FiPi(*(int *)(arg3 + 0xC0), &sp8);
                }
            }
            break;
        }
    }
    return 1;
}

extern int gGameCtx262250;
void UpdateLunarScene1474A8(char *); // 0x001474A8
extern char data_00147BB0[];

// 21/93 diffs: scheduling of gGameCtx262250 and 0x94/0x98 stores
// 2026-12-23: the body was rewritten; 15 of 93 words differ (counts above are older).
#ifdef NON_MATCHING
// 0x00148C68: 13 lines of 93 differ, by register and order: the game gives the base of the table $v0 and the counter $a0. The loop takes
// two entries of 0x98 bytes. Tried 60 forms (the base read before and after the dialog is stored, one variable for both, groups of stores).
void *CreateLunarSceneObj148C68(int arg0)
{
    char *v0 = (char *)func_001BD558__Fii(0xF0, 4);
    if (v0)
    {
        InitSceneNodeAt1973A0__Fifff(v0, 0.0f, 0.0f, 0.0f);
        do { *(void **)(0x18 + v0) = (void *)UpdateLunarScene1474A8; } while (0);
        do { *(void **)(0x20 + v0) = data_00147BB0; } while (0);
        do { *(void **)(v0 + 0x1C) = (void *)DestroyScene1491D8; } while (0);
        *(int *)(v0 + 0x94) = 0x100;
        *(int *)(v0 + 0x98) = arg0;
        *(int *)(0x9C + v0) = CreateObj3C191DD8__Ffff(0.0f, 0.0f, 0.0f);
        *(f32 *)(0xA0 + v0) = 150.0f;
        void *t = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
        *(int *)(0xB8 + v0) = *(int *)(v0 + 0xA8) = 0;
        *(int *)(v0 + 0xAC) = 1;
        *(int *)(v0 + 0xBC) = 0;
        *(void **)(v0 + 0xA4) = t;
        *(int *)(v0 + 0xCC) = ArrayCreate1BB0E0__Fi(4);
        *(int *)(v0 + 0xC4) = ArrayCreate1BB0E0__Fi(4);
        __typeof__(ArrayCreate1BB0E0__Fi(4)) tmp1 = ArrayCreate1BB0E0__Fi(4);
        *(int *)(v0 + 0xC8) = tmp1;
        s8 dialog = CreateDialog130960__FiiiPvi(0, 0, 3, data_0025E6F0, 0);
        dialog = 0;
        s32 from = gGameCtx262250 + 0x5B0;
        *(int *)(v0 + 0xD8) = dialog;
        *(f32 *)(v0 + 0xD4) = 0.0f;
        *(int *)(0xB4 + v0) = *(int *)(v0 + 0xD0) = 0;
        if (dialog < 2)
        {
            do {
                ((int *)(v0 + 0xDC))[dialog] = from + dialog * 0x98;
                dialog++;
            } while (2 > dialog);
        }
        *(int *)(v0 + 0xB0) = **(int **)(v0 + 0xDC);
    }
    return v0;
}
#endif

extern "C" f32 sqrtf(f32);

static inline void SetVec14A4D8(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

#ifdef NON_MATCHING
// 0x0014A4D8: 36 of 115 words differ
// 2026-12-23: the body was rewritten; 6 of 115 words differ (counts above are older).
f32 func_0014A4D8(char *arg0, f32 *arg1)
{
    f32 ret = 0.0f;
    int count = 0;
    Vec3f sp0;
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *v1 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        if (!(*(int *)(v1 + 4) & 0x200))
        {
            count++;
            Vec3f *pos = (Vec3f *)((ActBody *)*(void **)(v1 + 8))->GetPtr50();
            SetVec14A4D8(&sp0, sp0.x + pos->x, sp0.y + pos->y, sp0.z + pos->z);
        }
    }
    f32 inv = 1.0f / (f32)count;
    SetVec14A4D8((Vec3f *)arg1, sp0.x * inv, sp0.y * inv, sp0.z * inv);
    if (count >= 2)
    {
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)) - 1; i++)
        {
            char *s0 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
            char *s1 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i + 1);
            Vec3f *p0 = (Vec3f *)((ActBody *)*(void **)(s0 + 8))->GetPtr50();
            Vec3f *p1 = (Vec3f *)((ActBody *)*(void **)(s1 + 8))->GetPtr50();
            Vec3f sp10;
            SetVec14A4D8(&sp10, p0->x - p1->x, p0->y - p1->y, p0->z - p1->z);
            f32 dist = sqrtf(sp10.x * sp10.x + sp10.y * sp10.y + sp10.z * sp10.z);
            if (ret < dist)
            {
                ret = dist;
            }
        }
    }
    return ret;
}
#endif

extern "C" void func_00146540(void *, f32);

struct UnkObj147158
{
    char pad00[0xDC];
    int mArrDC[1];
};

int SyncActorMatrices147158(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xCC)); i++)
    {
        CopyPhysicsTransformToMatrix14CD28(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xCC), i), *(f32 *)(arg0 + 0x10));
    }
    int done = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC4)); i++)
    {
        char *s0 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC4), i);
        int n = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC8));
        *(int *)(s0 + 0x44) = n ? n : 1;
        *(int *)(s0 + 0x18) = GetFirstWord14C900__FPi(GetEntryAddr14C928(((UnkObj147158 *)arg0)->mArrDC[*(int *)(arg0 + 0xAC) - 1], 0));
        func_00146540(s0, *(f32 *)(arg0 + 0x10));
        if (*(f32 *)(s0 + 0x20) >= 1.0f)
            done++;
    }
    return done;
}

#include "common/libc.h"
#include "game/GL.h"
void DrawBegin19A640(); // 0x0019A640
void DrawEnd19A6B0();   // 0x0019A6B0
extern "C" f32 *GetPtr50__7ActBody(int);
extern "C" void DrawModel196110__FPv(void *);

extern "C" void DrawText19B758__FPv(void *);

struct UnkText149478
{
    int mAlign00;
    Vec3f mPos04;
    Vec3f mOffset10;
    Vec3f mScale1C;
    u32 mColor28;
};

struct UnkHud149478
{
    char pad00[8];
    int mBody08;
    UnkText149478 *mText0C;
    char pad10[8];
    int mScore18;
    int mTime1C;
    char pad20[8];
    void *mModel28;
};

// Draws the marker over a body and the two numbers of the screen.
void DrawMarkerAndNumbers149478(UnkHud149478 *arg0)
{
    char buf[0x80];
    if (arg0->mModel28 != 0)
    {
        glPushMatrix();
        f32 *pos = GetPtr50__7ActBody(arg0->mBody08);
        glTranslatef(pos[0], pos[1], pos[2]);
        DrawModel196110__FPv(arg0->mModel28);
        glPopMatrix();
    }
    DrawBegin19A640();
    do { arg0->mText0C->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
    arg0->mText0C->mColor28 = 0x80808080;
    do { arg0->mText0C->mAlign00 &= ~0xFF; } while (0);
    do { arg0->mText0C->mAlign00 |= 1; } while (0);
    sprintf(buf, "\\c{ff3232ff}score\n\\c{ffffffff}%05d", arg0->mTime1C);
    arg0->mText0C->mPos04.Set(950.0f, 950.0f, 0.0f);
    DrawText19B758__FPv(arg0->mText0C);
    do { arg0->mText0C->mAlign00 &= ~0xFF; } while (0);
    do { arg0->mText0C->mAlign00 |= 0; } while (0);
    sprintf(buf, "\\c{ff3232ff}hi-score\n\\c{ffffffff}%05d", arg0->mScore18);
    arg0->mText0C->mPos04.Set(50.0f, 950.0f, 0.0f);
    DrawText19B758__FPv(arg0->mText0C);
    DrawEnd19A6B0();
}

#ifdef NON_MATCHING
extern "C" {
void Action1974D8At14C198__Fv(void *);
char **ArrayGetElement1BB098__FPvi__FPvi(int, int);
int GetCount__14UnkArray1BB0D0(int);
int HashStringCRC32__FPCc(const char *);
void QueueAssetLoad125FA8__FiPCcii(int, const char *, int, int);
void Release198F38__FPv(int);
int UpdateDialog130760__FPvP5FEPadi(int, void *, int);
int func_00115F58__Fv(int);
int GetResourceField8_126068__Fv();
void func_00126198__Fiii(int, void *, void *);
void func_00136C70__FPvi(void *, int);
int func_0014C720__FPcT0(int, int);
int GetFirstWord14C900__FPi(int);
int func_0014C928__Fii(int, int);
int func_0014CAF8__FPvUi(int, u32);
extern char data_00289538[];
extern char data_00289550[];
extern char data_00289568[];
extern char data_00289580[];
extern char data_00289590[];
extern char data_00289598[];
extern char data_0025E6F0[];
extern char *gFEPad2659B0;
}

static inline void ClearLists149800(char *arg0)
{
    while (GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)) > 0)
    {
        Destroy14CC78(*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xC0), 0));
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xC0), 0);
    }
    while (GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)) > 0)
    {
        char *item = *ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), 0);
        char *sub = *(char **)(item + 0x20);
        if (sub)
        {
            char *vt = *(char **)(sub + 4);
            void (*dtor)(void *, int) = *(void (**)(void *, int))(vt + 0x2C);
            dtor(sub + *(s16 *)(vt + 0x28), 3);
        }
        Release198F38__FPv(*(int *)(item + 0xC));
        MemFree1BD978(item);
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xBC), 0);
    }
    char *s98 = *(char **)(arg0 + 0x98);
    *(int *)(s98 + 0x18) = func_00115F58__Fv(*(int *)(s98 + 0x18));
    func_00136C70__FPvi(s98, 0);
}

static inline void TickLists149800(char *arg0)
{
    f32 dt = *(f32 *)(arg0 + 0x10);
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
        CopyPhysicsTransformToMatrix14CD28(*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xC0), i), dt);
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *item = *ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), i);
        *(int *)(item + 0x18) = GetFirstWord14C900__FPi(func_0014C928__Fii(*(int *)(arg0 + 0xD4), 0));
        func_00149278(item, dt);
    }
    if (*(f32 *)(arg0 + 0xB4) == 0.0f)
        GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC));
}

extern "C" void func_00149800(char *arg0) __asm__("data_00149800");
extern "C" void func_00149800(char *arg0)
{
    f32 dt = *(f32 *)(arg0 + 0x10);
    f32 t = *(f32 *)(arg0 + 0xC8) + dt;
    f32 rem = *(f32 *)(arg0 + 0xB0) - dt;
    if (rem < 0.0f) rem = 0.0f;
    *(f32 *)(arg0 + 0xB0) = rem;
    *(f32 *)(arg0 + 0xC8) = t;
    *(int *)(arg0 + 0xC4) = (int)(2.0f * t) & 1;

    switch (*(int *)(arg0 + 0x94))
    {
    case 0x400:
        *(f32 *)(arg0 + 0xB4) = 40.0f;
        *(f32 *)(arg0 + 0xB8) = 40.0f;
        *(int *)(arg0 + 0xA4) = HashStringCRC32__FPCc(data_00289598);
        func_00126198__Fiii(0xD, (void *)func_001495D0, arg0);
        *(int *)(arg0 + 0x94) = 0x900;
        break;
    case 0x100:
        QueueAssetLoad125FA8__FiPCcii(0x1388, data_00289538, 0, 0);
        QueueAssetLoad125FA8__FiPCcii(0x1388, data_00289550, 0, 0);
        QueueAssetLoad125FA8__FiPCcii(0x1388, data_00289568, 0, 0);
        QueueAssetLoad125FA8__FiPCcii(0x1388, data_00289580, 0, 0);
        *(int *)(arg0 + 0x94) = 0x300;
        break;
    case 0x300:
        if (GetResourceField8_126068__Fv() == 0)
            *(int *)(arg0 + 0x94) = 0x500;
        break;
    case 0xE000:
        ClearLists149800(arg0);
        *(int *)(arg0 + 0x94) = 0x500;
        break;
    case 0x500:
        *(int *)(arg0 + 0xA4) = HashStringCRC32__FPCc(data_00289590);
        func_00126198__Fiii(0xD, (void *)func_001495D0, arg0);
        *(int *)(arg0 + 0x94) = 0x600;
        break;
    case 0x600:
        TickLists149800(arg0);
        *(int *)(arg0 + 0x94) = UpdateDialog130760__FPvP5FEPadi(*(int *)(arg0 + 0xCC), gFEPad2659B0, 0x80000);
        if (*(int *)(arg0 + 0x94) == -1)
        {
            for (int i = 0; i < 3; i++)
            {
                int *ent = (int *)(data_0025E6F0 + i * 0x10);
                if (ent[1] == 0)
                {
                    int v = ent[3];
                    if (v <= 0) v = 1;
                    else if (v >= 3) v = 2;
                    ent[3] = v;
                    *(int *)(arg0 + 0xA8) = v;
                }
                else if (ent[1] == 1)
                {
                    int v = ent[3];
                    if (v <= 0) v = 1;
                    else if (v >= 4) v = 3;
                    ent[3] = v;
                    *(int *)(arg0 + 0xAC) = v - 1;
                }
            }
            *(int *)(arg0 + 0x94) = 0x600;
        }
        if (*(int *)(gFEPad2659B0 + 0x1C) & 0x08000000)
            *(int *)(arg0 + 0x94) = 0x700;
        break;
    case 0x700:
        ClearLists149800(arg0);
        *(int *)(arg0 + 0x94) = 0x800;
        break;
    case 0x800:
        *(int *)(arg0 + 0x94) = 0x400;
        break;
    case 0xF000:
        ClearLists149800(arg0);
        Action1974D8At14C198__Fv(arg0);
        break;
    case 0x900:
        if (*(int *)(gFEPad2659B0 + 0x1C) & 0x08000000)
            *(int *)(arg0 + 0x94) = 0x200;
        break;
    case 0x200:
    {
        f32 b4 = *(f32 *)(arg0 + 0xB4) - dt;
        *(f32 *)(arg0 + 0xB4) = (b4 > 0.0f) ? b4 : 0.0f;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
            CopyPhysicsTransformToMatrix14CD28(*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xC0), i), dt);
        int fin = 0, out = 0;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
        {
            char *item = *ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), i);
            *(int *)(item + 0x18) = GetFirstWord14C900__FPi(func_0014C928__Fii(*(int *)(arg0 + 0xD4), 0));
            func_00149278(item, dt);
            if (*(int *)(item + 4) & 0x200) fin++;
        }
        if (*(f32 *)(arg0 + 0xB4) == 0.0f)
            fin = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
            if (*(int *)(*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), i) + 4) & 0x100) out++;
        if (fin + out == GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)))
        {
            *(int *)(arg0 + 0x94) = 0xB00;
            *(f32 *)(arg0 + 0xB0) = 3.0f;
        }
        break;
    }
    case 0xB00:
        *(int *)(arg0 + 0x94) = 0xB01;
        *(int *)(arg0 + 0xD0) = 0;
        break;
    case 0xB01:
    {
        char *item = *ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), *(int *)(arg0 + 0xD0));
        if (!(*(int *)(item + 4) & 0x200) &&
            func_0014CAF8__FPvUi(*(int *)(arg0 + 0xD4), (u32)((*(f32 *)(arg0 + 0xB8) - *(f32 *)(item + 0x14)) * 2000.0f + 1000.0f)))
            *(int *)(arg0 + 0x94) += 1;
        else
            *(int *)(arg0 + 0x94) = 0xB09;
        break;
    }
    case 0xB02:
        if (rem > 0.0f) TickLists149800(arg0);
        if (func_0014C720__FPcT0(*(int *)(arg0 + 0xD4), *(int *)(*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 0xBC), *(int *)(arg0 + 0xD0)) + 0x10)))
            *(int *)(arg0 + 0x94) = 0xB09;
        break;
    case 0xB09:
        *(int *)(arg0 + 0xD0) += 1;
        *(int *)(arg0 + 0x94) = (*(int *)(arg0 + 0xD0) < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC))) ? 0xB01 : 0xA00;
        break;
    case 0xA00:
        if (rem > 0.0f) TickLists149800(arg0);
        if (*(int *)(gFEPad2659B0 + 0x1C) & 0x08000000)
            *(int *)(arg0 + 0x94) = 0xE000;
        break;
    }
}
#endif

#include "common/ftoi.h"
struct UnkText14A248
{
    int mAlign00;
    Vec3f mPos04;
    Vec3f mOffset10;
    Vec3f mScale1C;
    u32 mColor28;
    void *mFont2C;
    const char *mString30;
};

struct UnkHud14A248
{
    char pad00[0xA0];
    UnkText14A248 *mTextA0;
    char padA4[0x10];
    f32 mTimeB4;
    char padB8[4];
    int mPlayersBC;
};

struct UnkPlayer14A248
{
    char pad00[0x1C];
    int mScore1C;
};

// Draws the time left and the score of each player of the marble game.
#ifdef NON_MATCHING
// 0x0014A248: same length; nearly all the differences are registers (`arg0`, `i`, `x` and `player` take each other's).
// `x` walks the three arrays, which are 16 bytes apart on the stack. With indices instead, it is 57 lines away.
void DrawScores14A248(void *arg0Void)
{
    UnkHud14A248 *arg0 = (UnkHud14A248 *)arg0Void;
    char buf[0x80];
    DrawBegin19A640();
    arg0->mTextA0->mString30 = buf;
    do
    {
        arg0->mTextA0->mScale1C.Set(1.65f, 1.65f, 1.0f);
    } while (0);
    do
    {
        arg0->mTextA0->mColor28 = 0x80808080;
    } while (0);
    do
    {
        arg0->mTextA0->mAlign00 &= ~0xFF;
    } while (0);
    do
    {
        arg0->mTextA0->mAlign00 |= 2;
    } while (0);
    sprintf(buf, "%02d", FloatToInt(arg0->mTimeB4));
    do
    {
        f32 y = 950.0f;
        f32 x = 500.0f;
        arg0->mTextA0->mPos04.Set(x, y, 0.0f);
    } while (0);
    DrawText19B758__FPv(arg0->mTextA0);
    do
    {
        arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f);
    } while (0);
    do
    {
        arg0->mTextA0->mColor28 = 0x80808080;
    } while (0);
    f32 xs[2] = {150.0f, 850.0f};
    int aligns[2] = {2, 2};
    u32 colors[2] = {0x80801919, 0x80191980};
    int i = 0;
    f32 *x = xs;
    while (i < GetCount__14UnkArray1BB0D0(arg0->mPlayersBC))
    {
        UnkPlayer14A248 *player = *(UnkPlayer14A248 **)ArrayGetElement1BB098((void *)arg0->mPlayersBC, i);
        do
        {
            arg0->mTextA0->mAlign00 &= ~0xFF;
        } while (0);
        do
        {
            arg0->mTextA0->mAlign00 |= ((int *)x)[4];
        } while (0);
        i++;
        sprintf(buf, "player %d", i);
        do
        {
            arg0->mTextA0->mColor28 = ((u32 *)x)[8];
        } while (0);
        do
        {
            arg0->mTextA0->mPos04.Set(*x, 950.0f, 0.0f);
        } while (0);
        DrawText19B758__FPv(arg0->mTextA0);
        sprintf(buf, "%05d", player->mScore1C);
        do
        {
            arg0->mTextA0->mColor28 = 0x80808080;
        } while (0);
        do
        {
            arg0->mTextA0->mPos04.Set(*x++, 900.0f, 0.0f);
        } while (0);
        DrawText19B758__FPv(arg0->mTextA0);
    }
    DrawEnd19A6B0();
}
#endif

extern "C" {
int rand();
u32 strlen(const char *);
f32 Sin1B1910__Ff(f32);
f32 Cos1B19E8__Ff(f32);
f32 func_00247260__Ff(f32);
int func_0014C908__Fi(int);
int Return10_14C920__Fv(int);
u8 *func_0014CAE8__Fi(int);
int GetField8__7ActBody(int);
}
extern const char *data_0025E6E0[];

struct UnkCam14A6A8
{
    int mMode00;
    Vec3f mTarget04;
    Vec3f mPos10;
    char pad1C[0x04];
    f32 mDist20;
    f32 mFov24;
    f32 mFov28;
    char pad2C[0x08];
    f32 mField34;
    f32 mField38;
};

struct UnkMenuItem14A6A8
{
    int mFlags00;
    int mTextId04;
    int pad08;
    int mVal0C;
};

struct UnkMenu14A6A8
{
    int pad00[2];
    int mSelected08;
    int mCount0C;
    UnkMenuItem14A6A8 *mItems10;
};

struct UnkScene14A6A8
{
    char pad00[0x94];
    int mState94;
    int *mPad98;
    UnkCam14A6A8 *mCam9C;
    UnkText14A248 *mTextA0;
    char padA4[0x18];
    int mPlayersBC;
    int mBodiesC0;
    int mBlinkC4;
    f32 mPhaseC8;
    UnkMenu14A6A8 *mMenuCC;
    int mPlayerIdxD0;
    int mHighScoresD4;
};

#ifdef NON_MATCHING
extern "C" void data_0014A6A8(void *arg0Void)
{
    UnkScene14A6A8 *arg0 = (UnkScene14A6A8 *)arg0Void;
    char buf[0x40];
    Vec3f target;
    rand();
    rand();
    rand();
    func_001982D0(arg0->mPad98[0x1C / 4], (int)arg0->mCam9C);
    switch (arg0->mState94 & 0xFF00)
    {
    case 0x200:
    {
        f32 maxDist = func_0014A4D8((char *)arg0, (f32 *)&target);
        arg0->mCam9C->mMode00 = 0;
        arg0->mCam9C->mTarget04.Set(target.x, target.y, target.z);
        arg0->mCam9C->mFov24 = -0.5235988f;
        arg0->mCam9C->mFov28 = 1.0471976f;
        f32 d = maxDist / func_00247260__Ff(arg0->mCam9C->mField34 * arg0->mCam9C->mField38 * 0.008726647f);
        arg0->mCam9C->mDist20 = d > 25.0f ? d : 25.0f;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mBodiesC0); i++)
            DrawListAddActBody14CCF0(*ArrayGetElement1BB098__FPvi__FPvi(arg0->mBodiesC0, i));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mPlayersBC); i++)
        {
            char *p = *ArrayGetElement1BB098__FPvi__FPvi(arg0->mPlayersBC, i);
            AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, p, ((ActBody *)*(void **)(p + 8))->GetPtr50());
        }
        DrawScores14A248(arg0);
        return;
    }
    case 0x600:
    {
        f32 phase = arg0->mPhaseC8;
        arg0->mCam9C->mMode00 = 2;
        arg0->mCam9C->mTarget04.Set(0.0f, 0.0f, 0.0f);
        f32 px = Sin1B1910__Ff(phase) * 3.0f + -20.0f;
        f32 py = Sin1B1910__Ff(phase * 0.33f) * 3.5f;
        f32 pz = Cos1B19E8__Ff(phase) * 3.0f;
        arg0->mCam9C->mPos10.Set(px, py, pz);
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mBodiesC0); i++)
            DrawListAddActBody14CCF0(*ArrayGetElement1BB098__FPvi__FPvi(arg0->mBodiesC0, i));
        DrawBegin19A640();
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        arg0->mTextA0->mAlign00 &= ~0xFF;
        arg0->mTextA0->mAlign00 |= 0x22;
        if (arg0->mBlinkC4 != 0)
        {
            do { arg0->mTextA0->mPos04.Set(500.0f, 160.0f, 0.0f); } while (0);
            arg0->mTextA0->mString30 = "Press Start Button";
            DrawText19B758__FPv(arg0->mTextA0);
        }
        do { arg0->mTextA0->mScale1C.Set(0.35f, 0.35f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        UnkText14A248 *text = arg0->mTextA0;
        UnkMenu14A6A8 *menu = arg0->mMenuCC;
        f32 y = 310.0f;
        do { text->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        do { text->mColor28 = 0x80808080; } while (0);
        text->mAlign00 = (text->mAlign00 & ~0xFF) | 0x22;
        text->mString30 = buf;
        for (int i = 0; i < menu->mCount0C; i++)
        {
            if (i != menu->mSelected08)
                text->mColor28 = 0x26808080;
            else
                text->mColor28 = 0x80808080;
            UnkMenuItem14A6A8 *item = &menu->mItems10[i];
            if (item->mFlags00 & 1)
                sprintf(buf, "%s : %d", data_0025E6E0[item->mTextId04], item->mVal0C);
            else
                sprintf(buf, "%s", data_0025E6E0[item->mTextId04]);
            do { text->mPos04.Set(500.0f, y, 0.0f); } while (0);
            y += -45.0f;
            DrawText19B758__FPv(text);
        }
        DrawEnd19A6B0();
        break;
    }
    case 0x900:
    {
        f32 maxDist = func_0014A4D8((char *)arg0, (f32 *)&target);
        arg0->mCam9C->mMode00 = 0;
        arg0->mCam9C->mTarget04.Set(target.x, target.y, target.z);
        arg0->mCam9C->mFov24 = -0.5235988f;
        arg0->mCam9C->mFov28 = 1.0471976f;
        f32 d = maxDist / func_00247260__Ff(arg0->mCam9C->mField34 * arg0->mCam9C->mField38 * 0.008726647f);
        arg0->mCam9C->mDist20 = d > 25.0f ? d : 25.0f;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mBodiesC0); i++)
            DrawListAddActBody14CCF0(*ArrayGetElement1BB098__FPvi__FPvi(arg0->mBodiesC0, i));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mPlayersBC); i++)
        {
            char *p = *ArrayGetElement1BB098__FPvi__FPvi(arg0->mPlayersBC, i);
            AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, p, ((ActBody *)*(void **)(p + 8))->GetPtr50());
        }
        DrawScores14A248(arg0);
        DrawBegin19A640();
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glBegin(GL_TRIANGLE_STRIP);
        glColor4f(0.0f, 0.0f, 0.18f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        arg0->mTextA0->mAlign00 = (arg0->mTextA0->mAlign00 & ~0xFF) | 0x22;
        arg0->mTextA0->mString30 = buf;
        do { arg0->mTextA0->mPos04.Set(500.0f, 800.0f, 0.0f); } while (0);
        sprintf(buf, "roly poly");
        DrawText19B758__FPv(arg0->mTextA0);
        do { arg0->mTextA0->mPos04.Set(500.0f, 700.0f, 0.0f); } while (0);
        sprintf(buf, "reach the goal as fast as you can");
        DrawText19B758__FPv(arg0->mTextA0);
        do { arg0->mTextA0->mPos04.Set(500.0f, 600.0f, 0.0f); } while (0);
        sprintf(buf, "left analog stick controls ball");
        DrawText19B758__FPv(arg0->mTextA0);
        if (arg0->mBlinkC4 != 0)
        {
            do { arg0->mTextA0->mPos04.Set(500.0f, 190.0f, 0.0f); } while (0);
            sprintf(buf, "Press Start Button");
            DrawText19B758__FPv(arg0->mTextA0);
        }
        do { arg0->mTextA0->mScale1C.Set(0.35f, 0.35f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        DrawEnd19A6B0();
        break;
    }
    case 0xA00:
    {
        f32 maxDist = func_0014A4D8((char *)arg0, (f32 *)&target);
        arg0->mCam9C->mMode00 = 0;
        arg0->mCam9C->mTarget04.Set(target.x, target.y, target.z);
        arg0->mCam9C->mFov24 = -0.5235988f;
        arg0->mCam9C->mFov28 = 1.0471976f;
        f32 d = maxDist / func_00247260__Ff(arg0->mCam9C->mField34 * arg0->mCam9C->mField38 * 0.008726647f);
        arg0->mCam9C->mDist20 = d > 25.0f ? d : 25.0f;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mBodiesC0); i++)
            DrawListAddActBody14CCF0(*ArrayGetElement1BB098__FPvi__FPvi(arg0->mBodiesC0, i));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mPlayersBC); i++)
        {
            char *p = *ArrayGetElement1BB098__FPvi__FPvi(arg0->mPlayersBC, i);
            AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, p, ((ActBody *)*(void **)(p + 8))->GetPtr50());
        }
        DrawBegin19A640();
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glBegin(GL_TRIANGLE_STRIP);
        glColor4f(0.0f, 0.0f, 0.18f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        arg0->mTextA0->mAlign00 = (arg0->mTextA0->mAlign00 & ~0xFF) | 0x22;
        arg0->mTextA0->mString30 = buf;
        do { arg0->mTextA0->mPos04.Set(500.0f, 800.0f, 0.0f); } while (0);
        sprintf(buf, "game over");
        DrawText19B758__FPv(arg0->mTextA0);
        if (arg0->mBlinkC4 != 0)
        {
            do { arg0->mTextA0->mPos04.Set(500.0f, 190.0f, 0.0f); } while (0);
            sprintf(buf, "Press Start Button");
            DrawText19B758__FPv(arg0->mTextA0);
        }
        do { arg0->mTextA0->mScale1C.Set(0.35f, 0.35f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        f32 y = 700.0f;
        f32 r = 1.0f;
        f32 g = 0.2f;
        f32 b = 1.0f;
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        for (u32 i = 0; i < (u32)Return10_14C920__Fv(arg0->mHighScoresD4); i++)
        {
            int entry = func_0014C928__Fii(arg0->mHighScoresD4, i);
            if (i == 0)
                arg0->mTextA0->mColor28 = 0x80808080;
            else
                arg0->mTextA0->mColor28 = 0x80000000 | ((int)(g * 128.0f) << 16) | ((int)(r * 128.0f) << 8) | (int)(b * 128.0f);
            arg0->mTextA0->mAlign00 = (arg0->mTextA0->mAlign00 & ~0xFF) | 0x20;
            sprintf(buf, "%s", (const char *)func_0014C908__Fi(entry));
            do { arg0->mTextA0->mPos04.Set(300.0f, y, 0.0f); } while (0);
            DrawText19B758__FPv(arg0->mTextA0);
            arg0->mTextA0->mAlign00 = (arg0->mTextA0->mAlign00 & ~0xFF) | 0x21;
            r -= 0.080000006f;
            sprintf(buf, "%d", GetFirstWord14C900__FPi(entry));
            do { arg0->mTextA0->mPos04.Set(700.0f, y, 0.0f); } while (0);
            y += -45.0f;
            DrawText19B758__FPv(arg0->mTextA0);
        }
        arg0->mTextA0->mAlign00 &= ~0xFF;
        DrawEnd19A6B0();
        break;
    }
    case 0xB00:
    {
        f32 maxDist = func_0014A4D8((char *)arg0, (f32 *)&target);
        arg0->mCam9C->mMode00 = 0;
        arg0->mCam9C->mTarget04.Set(target.x, target.y, target.z);
        arg0->mCam9C->mFov24 = -0.5235988f;
        arg0->mCam9C->mFov28 = 1.0471976f;
        f32 d = maxDist / func_00247260__Ff(arg0->mCam9C->mField34 * arg0->mCam9C->mField38 * 0.008726647f);
        arg0->mCam9C->mDist20 = d > 25.0f ? d : 25.0f;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mBodiesC0); i++)
            DrawListAddActBody14CCF0(*ArrayGetElement1BB098__FPvi__FPvi(arg0->mBodiesC0, i));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mPlayersBC); i++)
        {
            char *p = *ArrayGetElement1BB098__FPvi__FPvi(arg0->mPlayersBC, i);
            AddToDrawList150FD0(0x8000, (void *)DrawMarkerAndNumbers149478, p, ((ActBody *)*(void **)(p + 8))->GetPtr50());
        }
        DrawScores14A248(arg0);
        DrawBegin19A640();
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        glBegin(GL_TRIANGLE_STRIP);
        glColor4f(0.0f, 0.0f, 0.18f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        arg0->mTextA0->mAlign00 = (arg0->mTextA0->mAlign00 & ~0xFF) | 0x22;
        arg0->mTextA0->mString30 = buf;
        do { arg0->mTextA0->mPos04.Set(500.0f, 800.0f, 0.0f); } while (0);
        sprintf(buf, "game finished");
        DrawText19B758__FPv(arg0->mTextA0);
        do { arg0->mTextA0->mPos04.Set(500.0f, 700.0f, 0.0f); } while (0);
        sprintf(buf, "player %d", arg0->mPlayerIdxD0 + 1);
        DrawText19B758__FPv(arg0->mTextA0);
        if (arg0->mBlinkC4 != 0)
        {
            do { arg0->mTextA0->mPos04.Set(500.0f, 190.0f, 0.0f); } while (0);
            sprintf(buf, "Press Start Button");
            DrawText19B758__FPv(arg0->mTextA0);
        }
        do { arg0->mTextA0->mScale1C.Set(1.3f, 1.3f, 1.0f); } while (0);
        const char *str = (const char *)func_0014CAE8__Fi(arg0->mHighScoresD4);
        int cursor = GetField8__7ActBody(arg0->mHighScoresD4);
        u32 len = strlen(str);
        for (u32 i = 0; i < len; i++)
        {
            buf[0] = str[i];
            buf[1] = 0;
            if ((int)i == cursor)
                arg0->mTextA0->mColor28 = 0x80008080;
            else
                arg0->mTextA0->mColor28 = 0x80808080;
            do { arg0->mTextA0->mPos04.Set((500.0f - (f32)len * 50.0f) + 50.0f + (f32)i * 100.0f, 500.0f, 0.0f); } while (0);
            DrawText19B758__FPv(arg0->mTextA0);
        }
        do { arg0->mTextA0->mScale1C.Set(0.35f, 0.35f, 1.0f); } while (0);
        do { arg0->mTextA0->mColor28 = 0x80808080; } while (0);
        do { arg0->mTextA0->mScale1C.Set(0.65f, 0.65f, 1.0f); } while (0);
        DrawEnd19A6B0();
        break;
    }
    }
}
#endif

extern "C" {
void AddScaled1D8F00__FPcPCvf(void *, const f32 *, f32);
void func_001D9370__FPcif(void *, const f32 *, f32);
}

struct UnkSub149278
{
    char pad00[0xA0];
    f32 mA0[3];
    int padAC;
    f32 mB0[3];
};

#ifdef NON_MATCHING
void func_00149278(void *arg0Void, f32 dt)
{
    UnkSub149278 *s;
    char *sub;
    char *arg0 = (char *)arg0Void;
    char *phys = (char *)GetPhysObj14CB80__7ActBody(*(void **)(arg0 + 8));
    int flags = *(int *)(4 + arg0);
    if (flags & 2)
        *(int *)(arg0 + 4) = flags | 0x200;
    else if (flags & 1)
        *(int *)(arg0 + 4) = flags | 0x100;
    *(int *)(arg0 + 4) = (*(int *)(arg0 + 4)) & ~7;
    if ((*(int *)(arg0 + 4)) & 0x100)
        goto damp;
    if ((*(int *)(arg0 + 4)) & 0x200)
    {
    damp:
        for (u32 i = 0; i < 3; i++)
        {
            s = *(UnkSub149278 **)(phys + 0x9C);
            if (0.0f != s->mB0[i])
            {
                s->mB0[i] += s->mB0[i] * (-5.0f * dt);
                do { } while (0);
                (*(UnkSub149278 **)(phys + 0x9C))->mA0[i] = (*(UnkSub149278 **)(phys + 0x9C))->mA0[i] + ((*(UnkSub149278 **)(phys + 0x9C))->mA0[i] * (-5.0f * dt));
            }
        }
    }
    else
    {
        Vec3f v;
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        *(f32 *)(arg0 + 0x14) += dt;
        sub = *(char **)(arg0 + 0x10);
        v.z = -*(f32 *)(sub + 0x60) * 0.095f;
        __typeof__(*(f32 *)(sub + 0x6C)) tmp1 = *(f32 *)(sub + 0x6C);
        v.x = tmp1 * 0.095f;
        func_001D9370__FPcif(*(void **)(phys + 0x9C), (const f32 *)&v, dt * 120.0f);
        for (u32 i = 0; i < 3; i++)
        {
            if ((*(UnkSub149278 **)(phys + 0x9C))->mA0[i] > 10.0f)
                (*(UnkSub149278 **)(phys + 0x9C))->mA0[i] = 10.0f;
            if ((*(UnkSub149278 **)(phys + 0x9C))->mA0[i] < -10.0f)
                (*(UnkSub149278 **)(phys + 0x9C))->mA0[i] = -10.0f;
        }
        int g = *(int *)(arg0 + 0x24);
        v.Set(0.0f, (f32)g * -9.81f, 0.0f);
        AddScaled1D8F00__FPcPCvf(*(void **)(phys + 0x9C), (const f32 *)&v, dt);
    }
}
#endif
