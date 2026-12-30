#include "common/types.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void SceneNodeListRequestDestroy197AB8(int); // 0x00197AB8
void Action1974D8At145B20();    // 0x00145B20

struct UnkPad145930
{
    char pad00[0x1C];
    int mField1C; // 0x1C
    int mField20; // 0x20
};

extern UnkPad145930 *gFEPad2659B0;

struct UnkObj145930
{
    char pad00[0x94];
    int mSelection94; // 0x94
    char pad98[0x10];
    int mStateA8; // 0xA8
};

struct UnkObj145618
{
    char pad00[0x9C];
    void *mField9C; // 0x9C
};

void Release198F38(void *); // 0x00198F38

struct UnkObj145A00
{
    char pad00[0xA4];
    void *mFieldA4; // 0xA4
};

void ActionMemFree191E40(void *);  // 0x00191E40
void Destroy11A820(void *);  // 0x0011A820
void ReleaseResources126138(int);     // 0x00126138

struct UnkObj146148
{
    char pad00[0x94];
    void *mField94;     // 0x94
    char pad98[0x4];
    int mPickupDefs9C[7];      // 0x9C
    void *mArrB8[7];    // 0xB8
    void *mFieldD4;     // 0xD4
    int mStateD8;       // 0xD8
};

void QueueAssetLoad125FA8(int, const char *, int, int); // 0x00125FA8
int GetResourceField8_126068();                            // 0x00126068
int FindPickupDef(const char *);                // 0x00126518
void *CreateAnimModel119AF8(int);                       // 0x00119AF8
int UpdateDialog130760(void *, struct FEPad *, int); // 0x00130760
void Action1974D8At1461C0();                           // 0x001461C0
extern const char *data_0025E670[];

void EndTask1BCAC0(int); // 0x001BCAC0

struct UnkObj144FC0
{
    char field_0x0[0x4];
    int mField4;
    char field_0x8[0x68];
    int mField70;
};

void DrawBegin19A640();                  // 0x0019A640
void DrawEnd19A6B0();                    // 0x0019A6B0
void DrawMovingBands144768(f32);                 // 0x00144768
void DrawClockDisc1444C8(f32, f32, f32, f32);  // 0x001444C8
extern f32 data_0025E618;

extern f32 data_0025E61C;

void func_00144A00();                      // 0x00144A00
void Action197AB8At144F20(int, int);       // 0x00144F20
void ListInit1BD228(void *);                // 0x001BD228
void *CreateTask1BC6A8(void (*)(), int);      // 0x001BC6A8
extern char data_00288BD8[];               // 0x00288BD8

struct UnkSub144F40
{
    void *mField00;         // 0x00
    char mField04[0xC];     // 0x04
    int mField10;           // 0x10
    void *mField14;         // 0x14
    int mField18;           // 0x18
};

struct UnkLink144F40
{
    char pad00[0xC];
    void *mField0C;          // 0x0C
    char pad10[0x4];
    UnkSub144F40 *mField14;  // 0x14
};

struct UnkObj144F40
{
    char pad00[0x70];
    UnkLink144F40 *mField70; // 0x70
};

void func_00145020(int, f32, f32);          // 0x00145020
void DrawBegin19A640();                     // 0x0019A640
void DrawEnd19A6B0();                       // 0x0019A6B0
void func_00196E38(void *);                 // 0x00196E38

struct UnkObj145598
{
    char pad00[0x98];
    void *mField98; // 0x98
    int mField9C;   // 0x9C
    int mFieldA0;   // 0xA0
};

void *MemAllocAligned1BD558(int, int);                            // 0x001BD558
void InitSceneNodeAt1973A0(int, f32, f32, f32);                   // 0x001973A0
void func_00145220();                                     // 0x00145220
void *CreateDialog130960(int, int, int, void *, int);     // 0x00130960
extern char data_0025E630[];                              // 0x0025E630

struct UnkObj145648
{
    char pad00[0x18];
    void *mField18; // 0x18
    void *mField1C; // 0x1C
    void *mField20; // 0x20
    char pad24[0x74];
    int mField98;   // 0x98
    void *mField9C; // 0x9C
    int mFieldA0;   // 0xA0
};

void func_00144E70(f32 fparg0)
{
    DrawBegin19A640();
    data_0025E618 = data_0025E618 + fparg0;
    DrawMovingBands144768(data_0025E618);
    data_0025E61C = data_0025E61C + fparg0 * 0.1f;
    DrawClockDisc1444C8(800.0f, 800.0f, 100.0f, data_0025E61C);
    if (data_0025E61C >= 1.0f)
        data_0025E61C = 0.0f;
    DrawEnd19A6B0();
}

// Functions of 0x00144000..0x00147FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8(); // 0x001974D8
void SceneNodeUpdate197510(); // 0x00197510
void SceneNodeDraw19A6F0(void *); // 0x0019A6F0

void Nop144F18()
{
}

void Action197AB8At144F20(int arg0, int arg1)
{
    SceneNodeListRequestDestroy197AB8(arg1 + 4);
}

void func_00144F40(int unused, UnkObj144F40 *arg1)
{
    UnkLink144F40 *p = (UnkLink144F40 *)CreateTask1BC6A8(func_00144A00, 0x1C);
    arg1->mField70 = p;
    if (p != 0)
    {
        UnkSub144F40 *s = p->mField14;
        asm("");
        p->mField0C = (void *)Action197AB8At144F20;
        s->mField00 = arg1;
        do
        {
            ListInit1BD228(s->mField04);
            s->mField10 = 7;
            s->mField14 = data_00288BD8;
            s->mField18 = 0;
        } while (0);
    }
}

void EndOwnTask144FC0(int, UnkObj144FC0 *arg1)
{
    if (arg1->mField70 != 0)
    {
        EndTask1BCAC0(arg1->mField70);
        arg1->mField70 = 0;
    }
    do
    {
        arg1->mField4 |= 0x20000000;
    } while (0);
}

void Nop145010()
{
}

void Nop145018()
{
}

void func_00145598(UnkObj145598 *arg0)
{
    int t = arg0->mFieldA0;
    if (t != 0x301 && t != 0xE000)
    {
        DrawBegin19A640();
        func_00145020(arg0->mField9C, 100.0f, 700.0f);
        DrawEnd19A6B0();
    }
    else
    {
        if (arg0->mField98 != 0)
            func_00196E38(arg0->mField98);
    }
}

void CleanupDialog1309E0(void *); // 0x001309E0
void MemFree1BD978(void *);       // 0x001BD978

void DestroyWithDialog145618(UnkObj145618 *arg0)
{
    CleanupDialog1309E0(arg0->mField9C);
    MemFree1BD978(arg0);
}

UnkObj145648 *CreateDialogNode145648()
{
    UnkObj145648 *obj = (UnkObj145648 *)MemAllocAligned1BD558(0xB0, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0((int)obj, 0.0f, 0.0f, 0.0f);
        do { obj->mField18 = (void *)func_00145220; } while (0);
        do { obj->mField20 = (void *)func_00145598; } while (0);
        do { obj->mField1C = (void *)DestroyWithDialog145618; } while (0);
        do { obj->mField98 = 0; } while (0);
        obj->mFieldA0 = 0x100;
        obj->mField9C = CreateDialog130960(0, 0, 3, data_0025E630, 0);
    }
    return obj;
}

void Action1974D8At1456E8()
{
    func_001974D8();
}

void UpdateSelectionState145930(UnkObj145930 *arg0)
{
    switch (arg0->mStateA8)
    {
    case 0x100:
        arg0->mStateA8 = 0x200;
        return;
    case 0x200:
        if (gFEPad2659B0->mField20 & 0x10000000)
            arg0->mSelection94++;
        if (gFEPad2659B0->mField20 & 0x40000000)
            arg0->mSelection94--;
        if (gFEPad2659B0->mField1C & 0x80000)
            arg0->mStateA8 = 0xF000;
        break;
    case 0xF000:
        ((void (*)(void *, void *))Action1974D8At145B20)(arg0, arg0);
        break;
    }
}

void DestroyWithRelease145A00(UnkObj145A00 *arg0)
{
    Release198F38(arg0->mFieldA4);
    MemFree1BD978(arg0);
}

void Action1974D8At145B20()
{
    func_001974D8();
}

void Action197510()
{
    SceneNodeUpdate197510();
}

void Action19A6F0(void *arg0)
{
    SceneNodeDraw19A6F0(arg0);
}

void QueueAssetsForState145DC8(UnkObj146148 *arg0)
{
    int state = arg0->mStateD8;
    switch (state)
    {
    case 0x100:
        QueueAssetLoad125FA8(0x1388, "DATA:anim_mal", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:skel_m", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_0", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_1", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_2", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_3", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_4", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_5", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_6", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:char_ply.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:en_cop", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:en_cop.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:en_crazy", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:en_crazy.ddf", 0, 0);
        arg0->mStateD8 = 0x200;
        return;
    case 0x200:
        if (GetResourceField8_126068() == 0)
            arg0->mStateD8 = 0x300;
        break;
    case 0x300:
        for (u32 i = 0; i < 7; i++)
        {
            int def = FindPickupDef(data_0025E670[i]);
            arg0->mPickupDefs9C[i] = def;
            if (def != 0)
                arg0->mArrB8[i] = CreateAnimModel119AF8(def);
        }
        arg0->mStateD8 = 0x400;
        break;
    case 0x400:
        arg0->mStateD8 = UpdateDialog130760(arg0->mFieldD4, (struct FEPad *)gFEPad2659B0, 0x80000);
        if (arg0->mStateD8 == -1)
            arg0->mStateD8 = state;
        break;
    case 0xF000:
        ((void (*)(UnkObj146148 *))Action1974D8At1461C0)(arg0);
        break;
    }
}

void DestroyScreen146148(UnkObj146148 *arg0)
{
    ActionMemFree191E40(arg0->mField94);
    for (u32 i = 0; i < 7; i++)
    {
        if (arg0->mArrB8[i] != 0)
            Destroy11A820(arg0->mArrB8[i]);
    }
    CleanupDialog1309E0(arg0->mFieldD4);
    MemFree1BD978(arg0);
    ReleaseResources126138(0);
}

void Action1974D8At1461C0()
{
    func_001974D8();
}

extern "C" {
int HashStringCRC32__FPCc(const char *);
int func_0014CB88__FPcP9UnkObjDef(void *, int);
void func_001BB250__FiPi(int, int *);
int GetCount__14UnkArray1BB0D0(int);
int CreateLunAct1461E0__FiiP7ActBodyP12UnkArg1461E0i(int, int, int, void *, int);
int sprintf(char *, const char *, ...);
extern int gFEPads2659A0[];
}

int func_00146FD8(char *arg0, int arg1, int arg2, char *arg3)
{
    if (*(int *)(arg0 + 0xC) == *(int *)(arg3 + 0xA8))
    {
        switch (*(int *)(arg0 + 4))
        {
        case 0:
        {
            int def = 0;
            int isLander = (*(u32 *)(arg0 + 8) == (u32)HashStringCRC32__FPCc("lander"));
            if (isLander)
            {
                char buf[0x100];
                sprintf(buf, "objlander_%02d", *(int *)(arg3 + 0xB8));
                def = FindPickupDef(buf);
            }
            if (def == 0)
            {
                def = *(int *)(arg0 + 0x14);
            }
            if (def != 0)
            {
                int v = func_0014CB88__FPcP9UnkObjDef(arg0, def);
                if (v != 0)
                {
                    func_001BB250__FiPi(*(int *)(arg3 + 0xCC), &v);
                    if (isLander)
                    {
                        int c = GetCount__14UnkArray1BB0D0(*(int *)(arg3 + 0xC4));
                        int r = CreateLunAct1461E0__FiiP7ActBodyP12UnkArg1461E0i(c, gFEPads2659A0[c], v, arg0, *(int *)(arg3 + 0xBC));
                        func_001BB250__FiPi(*(int *)(arg3 + 0xC4), &r);
                    }
                    if (*(u32 *)(arg0 + 8) == (u32)HashStringCRC32__FPCc("landingpad"))
                    {
                        func_001BB250__FiPi(*(int *)(arg3 + 0xC8), &v);
                    }
                }
            }
            break;
        }
        case 2:
            if (*(int *)(arg0 + 0x14) != 0)
            {
                int v = func_0014CB88__FPcP9UnkObjDef(arg0, *(int *)(arg0 + 0x14));
                if (v != 0)
                {
                    func_001BB250__FiPi(*(int *)(arg3 + 0xCC), &v);
                }
            }
            break;
        }
    }
    return 1;
}

extern const char *data_0025E660[];
void DrawFontTest145708();
void *FindFont1264A8(const char *);
void *CreateTextObj198E48(void *, const char *, f32, f32, f32);

void *CreateFontTestNode145A30()
{
    char *obj = (char *)MemAllocAligned1BD558(0xB0, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0((int)obj, 0.0f, 0.0f, 0.0f);
        do { *(void **)(obj + 0x18) = (void *)UpdateSelectionState145930; } while (0);
        do { *(void **)(obj + 0x20) = (void *)DrawFontTest145708; } while (0);
        do { *(void **)(obj + 0x1C) = (void *)DestroyWithRelease145A00; } while (0);
        *(int *)(obj + 0xA8) = 0x100;
        *(int *)(obj + 0x94) = 0;
        for (u32 i = 0; i < 3; i++)
        {
            *(void **)(obj + 0x98 + i * 4) = FindFont1264A8(data_0025E660[i]);
        }
        *(void **)(obj + 0xA4) = CreateTextObj198E48(*(void **)(obj + 0x98), "", 500.0f, 500.0f, 0.0f);
    }
    return obj;
}

void *CreateObj3C191DD8(f32, f32, f32);
void func_00145B80(UnkObj146148 *);
extern char data_0025E690[];

void *CreateState146050()
{
    UnkObj146148 *obj = (UnkObj146148 *)MemAllocAligned1BD558(0xE0, 4);
    if (obj != 0)
    {
        InitSceneNodeAt1973A0((int)obj, 0.0f, 0.0f, 0.0f);
        do { *(void **)((char *)obj + 0x18) = (void *)QueueAssetsForState145DC8; } while (0);
        do { *(void **)((char *)obj + 0x20) = (void *)func_00145B80; } while (0);
        do { *(void **)((char *)obj + 0x1C) = (void *)DestroyScreen146148; } while (0);
        obj->mStateD8 = 0x100;
        obj->mFieldD4 = CreateDialog130960(0, 0, 1, data_0025E690, 0);
        obj->mField94 = CreateObj3C191DD8(0.0f, 0.0f, 0.0f);
        *(f32 *)((char *)obj + 0x98) = 0.62831855f;
        u32 i = 0;
        void **q = obj->mArrB8;
        int *p = obj->mPickupDefs9C;
        for (; i < 7; i++)
        {
            *p++ = 0;
            *q++ = 0;
        }
    }
    return obj;
}

#include "game/GL.h"
extern "C" void DrawShadedCube143B70(f32, f32, f32);

void DrawNestedCubes144D60(int arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    if (arg0 < 0xA)
    {
        glTranslatef(2.25f, 0.0f, 0.0f);
        glRotatef(fparg0, 0.0f, 1.0f, 0.0f);
        glRotatef(fparg1, 1.0f, 0.0f, 0.0f);
        DrawShadedCube143B70(fparg2, fparg3, fparg4);
        glScalef(0.9f, 0.9f, 0.9f);
        DrawNestedCubes144D60(arg0 + 1, fparg0, fparg1, fparg2 * 0.9f, fparg3 * 0.9f, fparg4 * 0.9f);
    }
}

void GetActorsCenter1479E0(Vec3f *); // 0x001479E0
f32 GetClosestActorDistance147280(void *);   // 0x00147280

static inline void SetVec147AC8(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void UpdateFollowDistance147AC8(char *arg0)
{
    Vec3f sp0;
    ((void (*)(void *, Vec3f *))GetActorsCenter1479E0)(arg0, &sp0);
    f32 d = GetClosestActorDistance147280(arg0);
    f32 target;
    if (d < 20.0f)
    {
        target = d + 50.0f;
        target = (target >= 25.0f) ? target : 25.0f;
    }
    else
    {
        target = 150.0f;
    }
    *(f32 *)(arg0 + 0xA0) += (target - *(f32 *)(arg0 + 0xA0)) * *(f32 *)(arg0 + 0x10);
    do
    {
        **(int **)(arg0 + 0x9C) = 2;
    } while (0);
    f32 x = sp0.x;
    SetVec147AC8((Vec3f *)(*(char **)(arg0 + 0x9C) + 4), x, sp0.y, sp0.z);
    SetVec147AC8((Vec3f *)(*(char **)(arg0 + 0x9C) + 0x10), sp0.x, sp0.y, sp0.z + *(f32 *)(arg0 + 0xA0));
}

struct UnkVtbl147398
{
    int mPad00;
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual ~UnkVtbl147398() = 0;
};

struct UnkObj147398_M
{
    void Destroy194EC0(); // 0x00194EC0
};

void *ArrayGetElement1BB098(void *, int); // 0x001BB098
void Destroy14CC78(void *);               // 0x0014CC78
void ArrayRemoveAtSwapLast1BB348(int, int);             // 0x001BB348
void ArrayClear1BB128(int);               // 0x001BB128
void *ResetPhysicsEnv115F58(void *);              // 0x00115F58
void func_00136C70(void *, f32);          // 0x00136C70

void DestroyAllActs147398(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xCC)); i++)
    {
        Destroy14CC78(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xCC), i));
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xCC), i);
        i--;
    }
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC4)); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC4), i);
        UnkVtbl147398 *obj = *(UnkVtbl147398 **)(elem + 0x34);
        if (obj != 0)
        {
            delete obj;
        }
        Release198F38(*(void **)(elem + 0xC));
        (*(UnkObj147398_M **)(elem + 0x28))->Destroy194EC0();
        (*(UnkObj147398_M **)(elem + 0x2C))->Destroy194EC0();
        (*(UnkObj147398_M **)(elem + 0x30))->Destroy194EC0();
        MemFree1BD978(elem);
        ArrayRemoveAtSwapLast1BB348(*(int *)(arg0 + 0xC4), i);
        i--;
    }
    ArrayClear1BB128(*(int *)(arg0 + 0xC8));
    *(void **)(*(char **)(arg0 + 0x98) + 0x18) = ResetPhysicsEnv115F58(*(void **)(*(char **)(arg0 + 0x98) + 0x18));
    func_00136C70(*(void **)(arg0 + 0x98), 0.0f);
}

#include "common/ftoi.h"
f32 Cos1B19E8(f32);
f32 Sin1B1910(f32);

#ifdef NON_MATCHING
// 0x001444C8: 4 of 167 differ in operands: the game multiplies x before y in the first loop, and adds 1 to i a little later.
// Tried: locals for the products, `next` in three places, the sines inside the calls.
// Draws a disc clock: a black disc and, over it, a grey sector of `fraction` of the turn.
void DrawClockDisc1444C8(f32 x, f32 y, f32 radius, f32 fraction)
{
    glDisable(0xB44);
    glColor3f(0.0f, 0.0f, 0.0f);
    int next;
    glBegin(4);
    for (int i = 0; !(i > 360); i++)
    {
        f32 a = (f32)(i + 90) * 0.017453294f;
        for (s8 gone = 0; 0 > gone; gone++) ;
        next = i + 1;
        for (s8 gone = 0; gone < 0; gone++) ;
        f32 c = Cos1B19E8(a) * -1.02f;
        f32 s = Sin1B1910(a) * 1.02f;
        glVertex3f(x, y, 0.0f);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
        { int gone = 0; do { } while (gone); }
        a = (f32)(next + 90) * 0.017453294f;
        c = Cos1B19E8(a) * -1.02f;
        s = Sin1B1910(a) * 1.02f;
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
    }
    glEnd();
    int end = FloatToInt(360.0f * fraction);
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(4);
    for (int i = 0; end >= i; i++)
    {
        f32 a = (f32)(i + 90) * 0.017453294f;
        int next = i + 1;
        f32 c = -Cos1B19E8(a);
        f32 s;
        s = Sin1B1910(a);
        glVertex3f(x, y, 0.0f);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
        a = (f32)(next + 90) * 0.017453294f;
        c = -(Cos1B19E8(a));
        s = Sin1B1910(a);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
    }
    glEnd();
    glEnable(0xB44);
}
#endif

extern "C" Vec3f *GetPtr50__7ActBody(void *); // 0x0014CB40

// The shortest distance in x and y between the elements of the lists at 0xC4 and 0xC8.
f32 GetClosestActorDistance147280(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    f32 best = 1e7f;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC4)); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC4), i);
        for (int j = 0; j < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC8)); j++)
        {
            void *other = *(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC8), j);
            Vec3f *a = GetPtr50__7ActBody(*(void **)(elem + 8));
            Vec3f *b = GetPtr50__7ActBody(other);
            Vec3f diff;
            diff.Set(a->x - b->x, a->y - b->y, 0.0f);
            f32 d = sqrtf(diff.x * diff.x + diff.y * diff.y);
            if (d < best)
                best = d;
        }
    }
    return best;
}

#include "game/GL.h"
extern "C" f32 fmodf(f32, f32);

// Draws nine vertical bands that move from side to side, each with its width and colour.
#ifdef NON_MATCHING
// 0x00144768: 4 instructions apart: the game multiplies by 0.2 right after the conversion.
void DrawMovingBands144768(f32 time)
{
    f32 widths[9] = {10.0f, 30.0f, 100.0f, 45.0f, 15.0f, 25.0f, 55.0f, 37.0f, 70.0f};
    f32 colors[9][3] = {
        {0.8941177f, 0.83921576f, 0.6f},
        {0.6f, 0.8941177f, 0.6f},
        {0.34509805f, 0.7803922f, 0.882353f},
        {0.10196079f, 0.69411767f, 0.34509805f},
        {0.10980393f, 0.58431375f, 0.69411767f},
        {0.72156864f, 0.60784316f, 0.8980393f},
        {0.882353f, 0.34509805f, 0.7803922f},
        {0.023529414f, 0.5254902f, 0.227451f},
        {0.89019614f, 0.59607846f, 0.59607846f},
    };
    glDepthMask(0);
    glDisable(0xB71);
    for (u32 i = 0; i < 9; i++)
    {
        f32 width = widths[i];
        do { } while (0);
        f32 turn = 0.2f * (f32)(int)i;
        do { } while (0);
        f32 s = Sin1B1910(time + fmodf(turn, 6.2831855f));
        f32 half = width * 0.5f;
        f32 left = 500.0f - half + (half + 500.0f) * s;
        glColor3fv(colors[i % 9]);
        glBegin(5);
        glVertex3f(left, 0.0f, 0.0f);
        glVertex3f(left + width, 0.0f, 0.0f);
        glVertex3f(left, 1000.0f, 0.0f);
        glVertex3f(left + width, 1000.0f, 0.0f);
        glEnd();
    }

}
#endif

struct UnkMovie288E08
{
    int mName;
    int mWidth;
    int mHeight;
};

struct UnkDialogItem145220
{
    int m00;
    int mType04;
    int m08;
    int mValue0C;
};

struct UnkDialog145220
{
    char pad00[0xC];
    int mCount0C;
    UnkDialogItem145220 *mItems10;
};

struct UnkObj1972B0
{
    void Method1972B0(f32); // 0x001972B0
    int Method1972F8();     // 0x001972F8
};

struct UnkObj145220
{
    char pad00[0x94];
    u32 mMovie94;
    UnkObj1972B0 *mPlayer98;
    UnkDialog145220 *mDialog9C;
    int mStateA0;
};

extern UnkMovie288E08 data_00288E08[26];
void Action1974D8At1456E8(); // 0x001456E8
UnkObj1972B0 *func_00197038(int, int, int, f32, f32, f32, f32, f32, f32, f32, f32); // 0x00197038
void DeleteMovieTextures197200(void *); // 0x00197200

static inline UnkObj1972B0 *PlayMovie145220(int name, int width, int height)
{
    return func_00197038(name, width, height, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 1000.0f, 1000.0f);
}

// States of the movie viewer: the menu that chooses a movie, one movie, or all of them one after another.
#ifdef NON_MATCHING
// 0x00145220: 888 B: the order of the table address of the movie in two cases (fields 4 and 8 before the name).
void func_00145220(UnkObj145220 *obj)
{
    switch (obj->mStateA0)
    {
    case 0x100:
        obj->mStateA0 = 0x200;
        break;
    case 0x200:
        obj->mStateA0 = UpdateDialog130760(obj->mDialog9C, (struct FEPad *)gFEPad2659B0, 0x80000);
        for (int i = 0; !(obj->mDialog9C->mCount0C <= i); i++)
        {
            UnkDialogItem145220 *item = (UnkDialogItem145220 *)(i * 16 + (int)obj->mDialog9C->mItems10);
            if (1 == item->mType04)
            {
                item->mValue0C = item->mValue0C >= 0 ? (item->mValue0C < 26 ? item->mValue0C : 25) : 0;
                obj->mMovie94 = obj->mDialog9C->mItems10[i].mValue0C;
            }
        }
        if (!(obj->mStateA0 != -1))
            obj->mStateA0 = 0x200;
        break;
    case 0xD000:
        obj->mPlayer98 = func_00197038(((int (*)[3])data_00288E08)[obj->mMovie94][0], ((int (*)[3])data_00288E08)[obj->mMovie94][1], ((int (*)[3])data_00288E08)[obj->mMovie94][2], 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 1000.0f, 1000.0f);
        obj->mStateA0 = 0xE000;
        break;
    case 0xE000:
        if (obj->mPlayer98)
        {
            obj->mPlayer98->Method1972B0(0.016666668f);
            if (obj->mPlayer98->Method1972F8() || (gFEPad2659B0->mField1C & 0x80000))
                obj->mStateA0++;
        }
        else
        {
            while (1)
            {
                obj->mStateA0 = 0x200;
                break;
            }
        }
        break;
    case 0x300:
        obj->mMovie94 = (1 + obj->mMovie94) % 26;
        obj->mPlayer98 = func_00197038(((int (*)[3])data_00288E08)[obj->mMovie94][0], ((int (*)[3])data_00288E08)[obj->mMovie94][1], ((int (*)[3])data_00288E08)[obj->mMovie94][2], 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 1000.0f, 1000.0f);
        obj->mStateA0++;
        break;
    case 0x301:
        if (!(!obj->mPlayer98))
        {
            obj->mPlayer98->Method1972B0(0.016666668f);
            if (obj->mPlayer98->Method1972F8())
                obj->mStateA0++;
            else if (gFEPad2659B0->mField1C & 0x80000)
                obj->mStateA0++;
            else if (gFEPad2659B0->mField1C & 0x100000)
                obj->mStateA0 += 2;
        }
        else
        {
            obj->mStateA0 = 0x300;
        }
        break;
    case 0x302:
        DeleteMovieTextures197200(obj->mPlayer98);
        obj->mStateA0 = 0x300;
        obj->mPlayer98 = 0;
        break;
    case 0x303:
    case 0xE001:
        DeleteMovieTextures197200(obj->mPlayer98);
        obj->mPlayer98 = 0;
        obj->mStateA0 = 0x200;
        break;
    case 0xF000:
        ((void (*)(UnkObj145220 *))Action1974D8At1456E8)(obj);
        break;
    }
}
#endif

struct UnkObj145708
{
    char pad00[0x94];
    u32 mSelection94;
    void *mFonts98[3];
    char *mTextA4;
};

void DrawText19B758(void *); // 0x0019B758

// Draws the font test screen: the chosen text in the three fonts over an orange background.
void DrawFontTest145708(UnkObj145708 *obj)
{
    {
        DrawBegin19A640();
        glColor3f(1.0f, 0.5f, 0.0f);
        glBegin(5);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
    }
    f32 heights[3] = {990.0f, 890.0f, 600.0f};
    char buttons[] = {'\x80', '\x00', '\x80', '\x01', '\x80', '\x02', '\x80', '\x03', '\n', '\x80', '\x04', '\x80', '\x05', '\x80', '\x06', '\x80', '\x07', '\n', '\x80', '\x08', '\x80', '\x09', '\x80', '\x0A', '\x80', '\x0B', '\n', '\x80', '\x0C', '\x80', '\x0D', '\x80', '\x0E', '\x80', '\x0F', '\n'};
    const char *texts[5] = {
        "abcdefghijklm\nnopqrstuvw\n0123456789!\"#$%\n&'[]*+,-./:;<=>?@",
        "\xA1\xAE\xBF\xC0\xC1\xC2\xC3\xC4\xC5\xC6\xC7\xC8\xC9\xCA\xCB\xCC\n\xCD\xCE\xCF\xD0\xD1\xD2\xD3\xD4\xD5\xD6\xD8\xD9\xDA\xDB\xDC\xDD\n\xDE\xDF\xE0\xE1\xE2\xE3\xE4\xE5\xE6\xE7\xE8\xE9\xEA\xEB\xEC\xED\n\xEE\xEF\xF0\xF1\xF2\xF3\xF4\xF5\xF6\xF8\xF9\xFA\xFB\xFC\xFD\xFE\n\xFF",
        buttons,
        "press \x80\x19\x80\x1A \x80\x1D\x80\x1E \x80\x1B\x80\x1C \x80\x1F\x80  to continue.",
        "trick \x80\x01\x80\x02\x80\x03 : troll",
    };
    do
    {
        *(const char **)(obj->mTextA4 + 0x30) = texts[obj->mSelection94 % 5];
    } while (0);
    for (u32 i = 0; i < 3; i++)
    {
        do
        {
            *(void **)(obj->mTextA4 + 0x2C) = obj->mFonts98[i];
        } while (0);
        ((Vec3f *)(obj->mTextA4 + 4))->Set(10.0f, heights[i], 0.0f);
        DrawText19B758(obj->mTextA4);
    }
    DrawEnd19A6B0();
}

struct UnkMenuItem144A00
{
    const char *mName00;
    int (*mCreate04)(void *);
};

struct UnkMenu144A00
{
    char *mContext00;
    void *mFirst04;
    int m08[2];
    u32 mCount10;
    UnkMenuItem144A00 *mItems14;
    u32 mSelection18;
};

extern f32 gMaxFrameRate25E72C;
extern f32 data_0025E724;
extern f32 data_0025E728;
int GetVideoModeField14150A90(); // 0x00150A90
extern "C" void func_00136C20__Fif(void *, f32); // 0x00136C20
extern "C" void func_00115F80__FPvPf(void *, void *); // 0x00115F80
void func_001980E8(void *, f32); // 0x001980E8
void func_00197998(void *, f32); // 0x00197998
extern "C" void DrawScene19AB00(void *); // 0x0019AB00
void SceneNodeListDraw197A70(void **); // 0x00197A70
void SetTwoFloats2659E0199458(f32, f32); // 0x00199458
void SetClearColor1994D0(f32, f32, f32, f32); // 0x001994D0
void PrintTextAt199358(f32, f32, const char *, ...); // 0x00199358
extern "C" void ListAddTail1BD240__FiP11LNode1BD260(void *, int); // 0x001BD240

static inline int IsPressed144A00(UnkPad145930 *pad, int buttons)
{
    return (pad->mField1C & buttons) != 0;
}

// Task of the test menu: draws the scene and, while no screen is open, the list of screens; opens the chosen one.
#ifdef NON_MATCHING
// 0x00144A00: 864 B, 2 lines: the load of mContext00 goes one instruction earlier.
void func_00144A00(char *task, UnkMenu144A00 *menu)
{
    f32 rate = GetVideoModeField14150A90() == 0 ? 60.0f : 50.0f;
    do
    {
        gMaxFrameRate25E72C = rate;
    } while (0);
    void **list = &menu->mFirst04;
    char *context = menu->mContext00;
    func_00136C20__Fif(context, *(f32 *)(task + 0x1C));
    func_00115F80__FPvPf(*(void **)(context + 0x18), context + 0xC);
    func_001980E8(*(void **)(context + 0x1C), *(f32 *)(context + 0x14));
    func_00197998(list, *(f32 *)(context + 0x14));
    glViewport(0, 0, FloatToInt(data_0025E724), FloatToInt(data_0025E728));
    DrawScene19AB00(*(void **)(context + 0x1C));
    SceneNodeListDraw197A70(list);
    if (menu->mFirst04 == menu->m08)
    {
        f32 dt = *(f32 *)(context + 0x14);
        DrawBegin19A640();
        data_0025E618 = data_0025E618 + dt;
        DrawMovingBands144768(data_0025E618);
        data_0025E61C = data_0025E61C + dt * 0.1f;
        DrawClockDisc1444C8(800.0f, 800.0f, 100.0f, data_0025E61C);
        if (data_0025E61C >= 1.0f)
            data_0025E61C = 0.0f;
        DrawEnd19A6B0();
        if (gFEPad2659B0->mField1C & 0x40000000)
        {
            u32 last = menu->mCount10 - 1;
            menu->mSelection18 = (menu->mSelection18 + last) % menu->mCount10;
        }
        if (gFEPad2659B0->mField1C & 0x10000000)
            menu->mSelection18 = (menu->mSelection18 + 1) % menu->mCount10;
        int chosen = IsPressed144A00(gFEPad2659B0, 0x80000);
        u32 i = 0;
        f32 y = 900.0f;
        f32 step = 30.0f;
        SetTwoFloats2659E0199458(25.0f, 25.0f);
        DrawBegin19A640();
        for (; i < menu->mCount10; i++)
        {
            UnkMenuItem144A00 *item = &menu->mItems14[i];
            if (menu->mSelection18 == i)
                SetClearColor1994D0(1.0f, 1.0f, 1.0f, 1.0f);
            else
                SetClearColor1994D0(0.3f, 0.3f, 0.3f, 0.3f);
            PrintTextAt199358(100.0f, y, "%s", item->mName00);
            y -= step;
        }
        DrawEnd19A6B0();
        if (chosen)
        {
            UnkMenuItem144A00 *item = &menu->mItems14[menu->mSelection18];
            int (*create)(void *) = item->mCreate04;
            if (create != 0)
                ListAddTail1BD240__FiP11LNode1BD260(&menu->mFirst04, create(context));
            else
                EndOwnTask144FC0((int)task, (UnkObj144FC0 *)menu->mContext00);
        }
    }
}
#endif

struct UnkOption1474A8
{
    int m00;
    int mKind04;
    int m08;
    int mValue0C;
};
extern UnkOption1474A8 data_0025E6B0[3];

struct UnkAct1474A8
{
    char pad00[0x1C];
    int mScore1C;
    char pad20[0x20];
    int mTarget40;
};

struct UnkScene1474A8
{
    char pad00[0x10];
    f32 mStep10;
    char pad14[0x80];
    int mState94;
    char pad98[8];
    f32 mCamera0A0;
    char padA4[4];
    int mLevelCrcA8;
    int mLevelAC;
    int mLevelsOpenB0;
    int mUnlockedB4;
    char padB8[4];
    int mPlayersBC;
    f32 mWaitC0;
    int mActsC4;
    int mTargetsC8;
    char padCC[4];
    int mBlinkD0;
    f32 mTimeD4;
    void *mDialogD8;
    void *mTablesDC[3];
};

int GetResourceField8_126068();                       // 0x00126068
int SyncActorMatrices147158(char *);                 // 0x00147158
extern "C" void func_00126198__Fiii(int, int, int); // 0x00126198
void Action1974D8At149258();
int func_0014CAF8(void *, u32);
int func_0014C720(char *, char *);

// The states of the Lunar minigame: loads its files, asks for the level and the players, plays, and shows the table of scores.
void UpdateLunarScene1474A8(char *arg0)
{
    UnkScene1474A8 *scene = (UnkScene1474A8 *)arg0;
    f32 left = scene->mWaitC0 - scene->mStep10;
    scene->mWaitC0 = left > 0.0f ? left : 0.0f;
    scene->mTimeD4 += scene->mStep10;
    scene->mBlinkD0 = FloatToInt(scene->mTimeD4 * 2.0f) & 1;
    switch (scene->mState94)
    {
    case 0x100:
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:objects.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:obj_luna.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:lvl_luna.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:mg_lunar", 0, 0);
        scene->mState94 = 0x300;
        break;
    case 0x300:
        if (GetResourceField8_126068() == 0)
            scene->mState94 = 0x500;
        break;
    case 0x500:
        scene->mLevelCrcA8 = HashStringCRC32__FPCc("00");
        func_00126198__Fiii(0xD, (int)&func_00146FD8, (int)scene);
        scene->mState94 = 0x580;
        break;
    case 0x580:
        scene->mState94 = UpdateDialog130760(scene->mDialogD8, (struct FEPad *)gFEPad2659B0, 0x80000);
        if (scene->mState94 == -1)
        {
            UnkOption1474A8 *option = data_0025E6B0;
            for (u32 i = 0; i < 3; i++, option++)
            {
                if (option->mKind04 == 0)
                {
                    int value = option->mValue0C;
                    int level = value > 0 ? (scene->mLevelsOpenB0 < value ? scene->mLevelsOpenB0 : value) : 1;
                    option->mValue0C = level;
                    scene->mLevelAC = level;
                }
                else if (option->mKind04 == 1)
                {
                    int value = option->mValue0C;
                    int players = value > 0 ? (value < 4 ? value : 3) : 1;
                    option->mValue0C = players;
                    scene->mPlayersBC = players - 1;
                }
            }
            scene->mState94 = 0x580;
        }
        if (gFEPad2659B0->mField1C & 0x08000000)
            scene->mState94 = 0x581;
        break;
    case 0x581:
        DestroyAllActs147398(arg0);
        scene->mState94++;
        break;
    case 0x582:
        scene->mState94 = 0x400;
        break;
    case 0xF000:
        DestroyAllActs147398(arg0);
        ((void (*)(void *))Action1974D8At149258)(scene);
        break;
    case 0x400:
    {
        char name[0x80];
        sprintf(name, "%02d", scene->mLevelAC);
        scene->mLevelCrcA8 = HashStringCRC32__FPCc(name);
        scene->mCamera0A0 = 150.0f;
        func_00126198__Fiii(0xD, (int)&func_00146FD8, (int)scene);
        scene->mState94 = 0x600;
        break;
    }
    case 0x600:
        if (gFEPad2659B0->mField1C & 0x08000000)
            scene->mState94 = 0x200;
        break;
    case 0x200:
    {
        int done = SyncActorMatrices147158(arg0);
        int landed = 0;
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(scene->mActsC4); i++)
        {
            UnkAct1474A8 *act = *(UnkAct1474A8 **)ArrayGetElement1BB098((void *)scene->mActsC4, i);
            int target = act->mTarget40;
            if (target >= GetCount__14UnkArray1BB0D0(scene->mTargetsC8))
                landed++;
        }
        if (done + landed == GetCount__14UnkArray1BB0D0(scene->mActsC4))
        {
            scene->mWaitC0 = 3.0f;
            UnkAct1474A8 *act = *(UnkAct1474A8 **)ArrayGetElement1BB098((void *)scene->mActsC4, 0);
            int target = act->mTarget40;
            if (target == GetCount__14UnkArray1BB0D0(scene->mTargetsC8))
            {
                scene->mLevelsOpenB0 = scene->mLevelsOpenB0 + 1 < 3 ? scene->mLevelsOpenB0 + 1 : 2;
                if (scene->mLevelAC != (scene->mLevelsOpenB0 < scene->mLevelAC + 1 ? scene->mLevelsOpenB0 : scene->mLevelAC + 1))
                    scene->mUnlockedB4 = 1;
            }
            if (func_0014CAF8(scene->mTablesDC[scene->mLevelAC - 1], act->mScore1C))
                scene->mState94 = 0x800;
            else
                scene->mState94 = 0x700;
        }
        break;
    }
    case 0x800:
        if (scene->mWaitC0 > 0.0f)
            SyncActorMatrices147158(arg0);
        if (func_0014C720((char *)scene->mTablesDC[scene->mLevelAC - 1], (char *)gFEPad2659B0))
            scene->mState94 = 0x700;
        break;
    case 0x700:
        if (scene->mWaitC0 > 0.0f)
            SyncActorMatrices147158(arg0);
        if (gFEPad2659B0->mField1C & 0x08000000)
            scene->mState94 = 0xE000;
        break;
    case 0xE000:
        DestroyAllActs147398(arg0);
        if (scene->mUnlockedB4 != 0)
        {
            scene->mState94 = 0x400;
            scene->mUnlockedB4 = 0;
            scene->mLevelAC = scene->mLevelsOpenB0 < scene->mLevelAC + 1 ? scene->mLevelsOpenB0 : scene->mLevelAC + 1;
        }
        else
        {
            scene->mState94 = 0x500;
        }
        break;
    }
}

extern "C" {
void **ArrayGetElement1BB098__FPvi__FPvi(int, int);
int GetCount__14UnkArray1BB0D0(int);
Vec3f *GetPtr50__7ActBody(void *);
}

struct UnkGroup1479E0
{
    char pad00[0xC4];
    int mActorsC4;
};

#include "common/ftoi.h"

// Average position of the actors of a group.
void GetActorsCenter1479E0(UnkGroup1479E0 *arg0, Vec3f *out)
{
    Vec3f sum;
    int i = 0;
    sum.x = 0.0f;
    sum.y = 0.0f;
    sum.z = 0.0f;
    while (i < GetCount__14UnkArray1BB0D0(arg0->mActorsC4))
    {
        Vec3f *pos = GetPtr50__7ActBody(((void **)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mActorsC4, i++))[2]);
        sum.Set(sum.x + pos->x, sum.y + pos->y, sum.z + pos->z);
    }
    f32 scale = 1.0f / IntToFloat(GetCount__14UnkArray1BB0D0(arg0->mActorsC4));
    out->Set(sum.x * scale, sum.y * scale, sum.z * scale);
}

extern "C" {
void AddToDrawList150FD0__FiPvN21(int, void *, void *, void *);
void DrawListAddActBody14CCF0__FPv(void *);
int GetField8__7ActBody(int);
u32 Return10_14C920__Fv(int);
void UpdateFollowDistance147AC8__FPc(void *);
int GetFirstWord14C900__FPi(int);
int GetPtr4_14C908__Fi(int);
int GetEntryAddr14C928__Fii(int, int);
u8 *GetPtrC_14CAE8__Fi(int);
void func_001982D0__Fii(int, void *);
void glColor4f(f32, f32, f32, f32);
void glEnd();
void glVertex3f(f32, f32, f32);
int rand();
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
extern char data_0025E6A0[];
extern char data_00289380[];
extern char data_00289388[];
extern char data_00289390[];
extern char data_002893A8[];
extern char data_002893B8[];
extern char data_002893D8[];
extern char data_002893E8[];
extern char data_00289400[];
extern char data_00289410[];
extern char data_00289420[];
extern char data_00289428[];
extern char DrawParticleNode193100__FP7UnkNode[];
}

extern "C" void UpdateLunAct146CA8(char *arg0);

#include "common/ftoi.h"

struct UnkText147BB0
{
    int flags;
    Vec3f pos;
    char pad10[0xC];
    Vec3f scale;
    u32 color;
    int pad2C;
    const char *str;
};

struct UnkCamera147BB0
{
    int mode;
    Vec3f to;
    Vec3f from;
};

struct UnkMenuItem147BB0
{
    int flags;
    int name;
    int m08;
    int value;
};

struct UnkMenu147BB0
{
    char pad00[8];
    int selected;
    int count;
    UnkMenuItem147BB0 *items;
};

struct UnkAct147BB0
{
    char pad00[8];
    void *body;
    char pad0C[0x1C];
    void *nodes[3];
};

struct UnkLunar147BB0
{
    char pad00[0x94];
    int mState94;
    char *mField98;
    UnkCamera147BB0 *mCamera9C;
    int mFieldA0;
    UnkText147BB0 *mTextA4;
    int mFieldA8;
    int mLevelAC;
    int mFieldB0;
    int mWonB4;
    char padB8[0xC];
    int mActsC4;
    int mPadsC8;
    int mBodiesCC;
    int mStartD0;
    f32 mAngleD4;
    UnkMenu147BB0 *mMenuD8;
    int mTablesDC[4];
};

#define SET_SCALE_147BB0(x, y, z) lunar->mTextA4->scale.Set(x, y, z)
#define SET_COLOR_147BB0(value) do { lunar->mTextA4->color = (value); } while (0)
#define CLEAR_ALIGN_147BB0() do { lunar->mTextA4->flags &= ~0xFF; } while (0)
#define SET_ALIGN_147BB0(value) do { lunar->mTextA4->flags |= (value); } while (0)
#define SET_STRING_147BB0(value) do { lunar->mTextA4->str = (value); } while (0)

static inline void DrawBodies147BB0(UnkLunar147BB0 *lunar)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(lunar->mBodiesCC); i++)
        DrawListAddActBody14CCF0__FPv(*ArrayGetElement1BB098__FPvi__FPvi(lunar->mBodiesCC, i));
}

static inline void DrawActs147BB0(UnkLunar147BB0 *lunar)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(lunar->mActsC4); i++)
    {
        UnkAct147BB0 *act = (UnkAct147BB0 *)*ArrayGetElement1BB098__FPvi__FPvi(lunar->mActsC4, i);
        AddToDrawList150FD0__FiPvN21(0x8000, (void *)UpdateLunAct146CA8, act, GetPtr50__7ActBody(act->body));
        AddToDrawList150FD0__FiPvN21(1, DrawParticleNode193100__FP7UnkNode, act->nodes[0], GetPtr50__7ActBody(act->body));
        AddToDrawList150FD0__FiPvN21(1, DrawParticleNode193100__FP7UnkNode, act->nodes[1], GetPtr50__7ActBody(act->body));
        AddToDrawList150FD0__FiPvN21(1, DrawParticleNode193100__FP7UnkNode, act->nodes[2], GetPtr50__7ActBody(act->body));
    }
}

static inline void DrawMenu147BB0(UnkText147BB0 *text, UnkMenu147BB0 *menu, f32 x, f32 y, f32 step)
{
    char buf[0x80];
    text->scale.Set(0.65f, 0.65f, 1.0f);
    do { text->color = 0x80808080; } while (0);
    do { text->flags &= ~0xFF; } while (0);
    do { text->flags |= 0x22; } while (0);
    do { text->str = buf; } while (0);
    for (int i = 0; i < menu->count; i++)
    {
        if (i == menu->selected)
            do { text->color = 0x80808080; } while (0);
        else
            do { text->color = 0x26808080; } while (0);
        if (menu->items[i].flags & 1)
            sprintf(buf, data_00289380, ((char **)data_0025E6A0)[menu->items[i].name], menu->items[i].value);
        else
            sprintf(buf, data_00289388, ((char **)data_0025E6A0)[menu->items[i].name]);
        text->pos.Set(x, y, 0.0f);
        DrawText19B758(text);
        y += step;
    }
}

static inline f32 Random147BB0()
{
    return (f32)(rand() % 10001) * 0.0001f;
}

static inline u32 GetGray147BB0()
{
    return 0x80808080;
}

// Draws the screen of the lunar lander game in each of its states: playing, menu, instructions, records and name entry.
extern "C" void func_00147BB0(char *arg0)
{
    UnkLunar147BB0 *lunar = (UnkLunar147BB0 *)arg0;
    // three random numbers that nothing uses
    Random147BB0();
    Random147BB0();
    Random147BB0();
    func_001982D0__Fii(*(int *)(lunar->mField98 + 0x1C), lunar->mCamera9C);
    switch (lunar->mState94)
    {
    case 0x200:
        UpdateFollowDistance147AC8__FPc(lunar);
        DrawBodies147BB0(lunar);
        DrawActs147BB0(lunar);
        break;
    case 0x580:
    {
        f32 t = lunar->mAngleD4;
        do { lunar->mCamera9C->mode = 2; } while (0);
        lunar->mCamera9C->to.Set(0.0f, 0.0f, 0.0f);
        lunar->mCamera9C->from.Set(Sin1B1910(t) * 3.0f + -20.0f, Sin1B1910(t * 0.33f) * 3.5f, Cos1B19E8(t) * 3.0f);
        DrawBodies147BB0(lunar);
        DrawBegin19A640();
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        CLEAR_ALIGN_147BB0();
        SET_ALIGN_147BB0(0x22);
        if (lunar->mStartD0)
        {
            lunar->mTextA4->pos.Set(500.0f, 160.0f, 0.0f);
            SET_STRING_147BB0(data_00289390);
            DrawText19B758(lunar->mTextA4);
        }
        SET_SCALE_147BB0(0.35f, 0.35f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        DrawMenu147BB0(lunar->mTextA4, lunar->mMenuD8, 500.0f, 310.0f, -45.0f);
        DrawEnd19A6B0();
        break;
    }
    case 0x600:
    {
        char buf[0x80];
        UpdateFollowDistance147AC8__FPc(lunar);
        DrawBodies147BB0(lunar);
        DrawActs147BB0(lunar);
        DrawBegin19A640();
        glEnable(0xBE2);
        glBlendFunc(0x302, 0x303);
        glBegin(5);
        glColor4f(0.0f, 0.0f, 0.0f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        CLEAR_ALIGN_147BB0();
        SET_ALIGN_147BB0(0x22);
        SET_STRING_147BB0(buf);
        lunar->mTextA4->pos.Set(500.0f, 800.0f, 0.0f);
        sprintf(buf, data_002893A8);
        DrawText19B758(lunar->mTextA4);
        lunar->mTextA4->pos.Set(500.0f, 700.0f, 0.0f);
        sprintf(buf, data_002893B8, GetCount__14UnkArray1BB0D0(lunar->mPadsC8));
        DrawText19B758(lunar->mTextA4);
        lunar->mTextA4->pos.Set(500.0f, 600.0f, 0.0f);
        sprintf(buf, data_002893D8);
        DrawText19B758(lunar->mTextA4);
        lunar->mTextA4->pos.Set(500.0f, 550.0f, 0.0f);
        sprintf(buf, data_002893E8);
        DrawText19B758(lunar->mTextA4);
        if (lunar->mStartD0)
        {
            lunar->mTextA4->pos.Set(500.0f, 160.0f, 0.0f);
            sprintf(buf, data_00289390);
            DrawText19B758(lunar->mTextA4);
        }
        SET_SCALE_147BB0(0.35f, 0.35f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        DrawEnd19A6B0();
        break;
    }
    case 0x700:
    {
        char buf[0x80];
        UpdateFollowDistance147AC8__FPc(lunar);
        DrawBodies147BB0(lunar);
        DrawActs147BB0(lunar);
        DrawBegin19A640();
        glEnable(0xBE2);
        glBlendFunc(0x302, 0x303);
        glBegin(5);
        glColor4f(0.0f, 0.0f, 0.0f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        CLEAR_ALIGN_147BB0();
        SET_ALIGN_147BB0(0x22);
        SET_STRING_147BB0(buf);
        lunar->mTextA4->pos.Set(500.0f, 800.0f, 0.0f);
        sprintf(buf, data_00289388, lunar->mWonB4 ? data_00289400 : data_00289410);
        DrawText19B758(lunar->mTextA4);
        if (lunar->mStartD0)
        {
            lunar->mTextA4->pos.Set(500.0f, 160.0f, 0.0f);
            sprintf(buf, data_00289390);
            DrawText19B758(lunar->mTextA4);
        }
        SET_SCALE_147BB0(0.35f, 0.35f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        f32 y = 700.0f;
        f32 g = 1.0f;
        f32 r = 1.0f;
        f32 b = 0.2f;
        f32 dr = 0.0f;
        f32 dg = 0.080000006f;
        f32 db = 0.0f;
        f32 dy = -45.0f;
        int mask = ~0xFF;
        u32 alpha = 0x80000000;
        for (int i = 0; i < (u32)Return10_14C920__Fv(lunar->mTablesDC[lunar->mLevelAC - 1]); i++)
        {
            int e = GetEntryAddr14C928__Fii(lunar->mTablesDC[lunar->mLevelAC - 1], i);
            if (i == 0)
                SET_COLOR_147BB0(GetGray147BB0());
            else
                SET_COLOR_147BB0((((int)(b * 128.0f) << 16) | (((int)(g * 128.0f) << 8) | alpha)) | (int)(r * 128.0f));
            do { lunar->mTextA4->flags &= mask; } while (0);
            SET_ALIGN_147BB0(0x20);
            sprintf(buf, data_00289388, GetPtr4_14C908__Fi(e));
            lunar->mTextA4->pos.Set(300.0f, y, 0.0f);
            DrawText19B758(lunar->mTextA4);
            do { lunar->mTextA4->flags &= mask; } while (0);
            SET_ALIGN_147BB0(0x21);
            sprintf(buf, data_00289420, GetFirstWord14C900__FPi(e));
            lunar->mTextA4->pos.Set(700.0f, y, 0.0f);
            DrawText19B758(lunar->mTextA4);
            r -= dr;
            g -= dg;
            b -= db;
            y += dy;
        }
        CLEAR_ALIGN_147BB0();
        DrawEnd19A6B0();
        break;
    }
    case 0x800:
    {
        char buf[0x80];
        UpdateFollowDistance147AC8__FPc(lunar);
        DrawBodies147BB0(lunar);
        DrawActs147BB0(lunar);
        DrawBegin19A640();
        glEnable(0xBE2);
        glBlendFunc(0x302, 0x303);
        glBegin(5);
        glColor4f(0.0f, 0.0f, 0.0f, 0.75f);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        CLEAR_ALIGN_147BB0();
        SET_ALIGN_147BB0(0x22);
        SET_STRING_147BB0(buf);
        lunar->mTextA4->pos.Set(500.0f, 800.0f, 0.0f);
        sprintf(buf, data_00289428);
        DrawText19B758(lunar->mTextA4);
        if (lunar->mStartD0)
        {
            lunar->mTextA4->pos.Set(500.0f, 160.0f, 0.0f);
            sprintf(buf, data_00289390);
            DrawText19B758(lunar->mTextA4);
        }
        SET_SCALE_147BB0(1.3f, 1.3f, 1.0f);
        char *name = (char *)GetPtrC_14CAE8__Fi(lunar->mTablesDC[lunar->mLevelAC - 1]);
        int cur = GetField8__7ActBody(lunar->mTablesDC[lunar->mLevelAC - 1]);
        u32 len = strlen(name);
        for (int i = 0; i < len; i++)
        {
            buf[0] = name[i];
            buf[1] = 0;
            if (i == cur)
                SET_COLOR_147BB0(0x80008080);
            else
                SET_COLOR_147BB0(0x80808080);
            lunar->mTextA4->pos.Set(500.0f - IntToFloat(len) * 50.0f + 50.0f + IntToFloat(i) * 100.0f, 500.0f, 0.0f);
            DrawText19B758(lunar->mTextA4);
        }
        SET_SCALE_147BB0(0.35f, 0.35f, 1.0f);
        SET_COLOR_147BB0(0x80808080);
        SET_SCALE_147BB0(0.65f, 0.65f, 1.0f);
        DrawEnd19A6B0();
        break;
    }
    }
}

extern "C" {
extern char data_00289258[];
extern char data_00289268[];
extern char data_00289278[];
extern char data_00289288[];
extern char data_002892B0[];
}

#define TEXT_BLINK_COLOR_146CA8(t_, on_, c_) do { if (on_) { do { (t_)->color = (c_); } while (0); do { } while (0); } else { do { (t_)->color = 0x80666666; } while (0); } } while (0)
struct UnkText146CA8
{
    int flags;
    Vec3f pos;
    char pad10[0xC];
    Vec3f scale;
    u32 color;
    int pad2C;
    char *str;
};

struct UnkLunAct146CA8
{
    char pad0[0xC];
    UnkText146CA8 *text;
    char pad10[8];
    int score;
    int time;
    f32 damage;
    f32 fuel;
    char pad28[0x18];
    int land;
    int lands;
    char pad48[0x80];
    f32 mFieldC8;
    f32 mFieldCC;
    f32 mFieldD0;
};


extern "C" void UpdateLunAct146CA8(char *arg0)
{
    UnkLunAct146CA8 *o = (UnkLunAct146CA8 *)arg0;
    char buf[0x80];
    DrawBegin19A640();
    o->text->scale.Set(0.65f, 0.65f, 1.0f);
    do { o->text->flags &= ~0xFF; } while (0);
    do { o->text->flags |= 0x20; } while (0);
    do { o->text->str = buf; } while (0);
    sprintf(buf, data_00289258, FloatToInt(o->fuel * 100.0f));
    TEXT_BLINK_COLOR_146CA8(o->text, FloatToInt(o->mFieldD0 * 4.0f) & 1, 0x80198080);
    o->text->pos.Set(50.0f, 170.0f, 0.0f);
    DrawText19B758(o->text);
    sprintf(buf, data_00289268, FloatToInt(o->damage * 100.0f));
    TEXT_BLINK_COLOR_146CA8(o->text, FloatToInt(o->mFieldCC * 16.0f) & 1, 0x80191980);
    o->text->pos.Set(50.0f, 120.0f, 0.0f);
    DrawText19B758(o->text);
    sprintf(buf, data_00289278, o->land, o->lands);
    TEXT_BLINK_COLOR_146CA8(o->text, FloatToInt(o->mFieldC8 * 4.0f) & 1, 0x80802619);
    o->text->pos.Set(50.0f, 70.0f, 0.0f);
    DrawText19B758(o->text);
    do { o->text->flags &= ~0xFF; } while (0);
    do { o->text->flags |= 1; } while (0);
    sprintf(buf, data_00289288, o->time);
    o->text->pos.Set(950.0f, 950.0f, 0.0f);
    DrawText19B758(o->text);
    do { o->text->flags &= ~0xFF; } while (0);
    do { o->text->flags |= 0; } while (0);
    sprintf(buf, data_002892B0, o->score);
    o->text->pos.Set(50.0f, 950.0f, 0.0f);
    DrawText19B758(o->text);
    DrawEnd19A6B0();
}

#ifdef NON_MATCHING
// 0x00145020: 29 lines, which addresses GCC takes out of the loop (the game: the names; ours: the sizes).
struct UnkItem145020
{
    int mFlags00;
    int mName04;
    int m08;
    u32 mValue0C;
};
struct UnkMenu145020
{
    char mPad00[0x8];
    int mSelected08;
    int mCount0C;
    UnkItem145020 *mItems10;
};
extern const char *data_0025E620[];

extern int data_00288E0C[];
extern int data_00288E10[];

// Draws the lines of a menu, the chosen one brighter.
void func_00145020(int arg0Int, f32 x, f32 y)
{
    UnkMenu145020 *arg0;
    arg0 = (UnkMenu145020 *)arg0Int;
    f32 step = -25.0f;
    SetTwoFloats2659E0199458(15.0f, 20.0f);
    int i = 0;
    if (i < arg0->mCount0C)
    {
        do {
            if (i == arg0->mSelected08)
                SetClearColor1994D0(1.0f, 1.0f, 1.0f, 1.0f);
            else
                SetClearColor1994D0(0.3f, 0.3f, 0.3f, 0.3f);
            UnkItem145020 *item = (UnkItem145020 *)(i * 16 + (int)arg0->mItems10);
            if (1 & item->mFlags00)
            {
                if (item->mName04 == 1)
                {
                    s32 n = item->mValue0C % 26;
                    __typeof__(((UnkMovie288E08 *)data_00288E10)) tmp1 = ((UnkMovie288E08 *)data_00288E10);
                    PrintTextAt199358(x, y, "%s : %s (%d x %d)", data_0025E620[1], (const char *)data_00288E08[n].mName, ((UnkMovie288E08 *)data_00288E0C)[n].mName, tmp1[n].mName);
                }
                else
                    PrintTextAt199358(x, y, "%s - %d", data_0025E620[item->mName04], item->mValue0C);
            }
            else
                PrintTextAt199358(x, y, data_0025E620[item->mName04]);
            i++;
            y += step;
        } while (i < arg0->mCount0C);
    }
}
#endif

extern "C" {
char *GetPhysObj14CB80__7ActBody(void *);
f32 GetSpeed14CB50__7ActBody(void *);
f32 *GetPtr20__7ActBody(void *);
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);
void AddScaled1D8F00__FPcPCvf(void *, void *, f32);
void func_001D95E0__FPcPCff(void *, void *, f32);
void ResetNode194F90__FP7UnkNode(void *);
void func_00192820__FPvf(void *, f32);
}

#include "common/ftoi.h"

struct UnkRow146540
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    void Set(f32 a, f32 b, f32 c, f32 d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

struct UnkMatrix146540
{
    UnkRow146540 r[4];
};

struct UnkNodeData146540
{
    char pad00[0x4C];
    f32 rate;
};

struct UnkNode146540
{
    char pad00[0x10];
    UnkNodeData146540 *sys;
    char pad14[0x1C];
    UnkMatrix146540 mat;
    f32 rate;
};

struct UnkCore146540
{
    char pad00[0xA0];
    f32 a0;
    f32 a4;
    char padA8[0x10];
    f32 b8;
};

struct UnkPhys146540
{
    char pad00[0x9C];
    UnkCore146540 *core;
};

struct UnkPad146540
{
    char pad00[0x18];
    int held;
};

struct UnkLander146540
{
    int mField00;
    int mFlags04;
    void *mBody08;
    int mField0C;
    UnkPad146540 *mPad10;
    f32 mTime14;
    int mField18;
    int mScore1C;
    f32 mDamage20;
    f32 mFuel24;
    UnkNode146540 *mNode28;
    UnkNode146540 *mNode2C;
    UnkNode146540 *mNode30;
    int mField34;
    int mField38;
    int mLanded3C;
    int mLands40;
    int mField44;
    u8 mVisits48[0x80];
    f32 mFieldC8;
    f32 mFieldCC;
    f32 mFieldD0;
    f32 mFieldD4;
    f32 mFieldD8;
    f32 mFieldDC;
};

#define MAX_146540(a, b) ((a) > (b) ? (a) : (b))

static inline void Copy146540(Vec3f &d, const Vec3f &s)
{
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}

static inline void Add146540(Vec3f &d, const Vec3f &a)
{
    d.Set(d.x + a.x, d.y + a.y, d.z + a.z);
}

#define ROTATE_146540(mat, a, b) Mat4x4RotateVec1B39A8__FPUcP5Vec4fi((u8 *)(mat), &(a), &(b))
#define START_NODE_146540(node) (node)->rate = (node)->sys->rate
#define SET_ROW_146540(row, src, w) do { const UnkRow146540 &from = src; to[row][0] = from.x; to[row][1] = from.y; to[row][2] = from.z; to[row][3] = w; } while (0)
#define SET_ROW_NEGATED_146540(row, src, w) do { const UnkRow146540 &from = src; to[row][0] = -from.x; to[row][1] = -from.y; to[row][2] = -from.z; to[row][3] = w; } while (0)
#define SET_ROW_MOVED_146540(row, src, a, w) do { const UnkRow146540 &from = src; to[row][0] = from.x + a.x; to[row][1] = from.y + a.y; to[row][2] = from.z + a.z; to[row][3] = w; } while (0)
#define COPY_146540(dst, src) do { const f32 *from = (const f32 *)(src); f32 *copy = &(dst).x; *copy++ = *from++; *copy++ = *from++; *copy++ = *from++; } while (0)

// Updates a lunar lander: counts its landings, turns the pad into thrust and torque, burns fuel and places its three particle nodes.
extern "C" void func_00146540(char *arg0, f32 dt)
{
    UnkLander146540 *act = (UnkLander146540 *)arg0;
    UnkPhys146540 *phys = (UnkPhys146540 *)GetPhysObj14CB80__7ActBody(act->mBody08);
    act->mTime14 += dt;
    act->mFieldD0 = MAX_146540(act->mFieldD0 - dt, 0.0f);
    act->mFieldC8 = MAX_146540(act->mFieldC8 - dt, 0.0f);
    act->mFieldCC = MAX_146540(act->mFieldCC - dt, 0.0f);
    if (act->mDamage20 >= 1.0f)
        act->mFuel24 = 0.0f;
    if (act->mFlags04 & 2)
        act->mFlags04 &= ~3;
    if (act->mFlags04 & 1)
    {
        if (GetSpeed14CB50__7ActBody(act->mBody08) < 0.1f)
        {
            act->mFlags04 &= ~1;
            if (!act->mVisits48[act->mLanded3C])
            {
                act->mLands40++;
                f32 count = IntToFloat(act->mLands40);
                f32 bonus = act->mFuel24 * 1000.0f;
                f32 cost = act->mDamage20 * 100.0f;
                act->mScore1C += FloatToInt(count * bonus - cost);
                act->mFieldC8 = 2.0f;
            }
            act->mVisits48[act->mLanded3C]++;
            act->mFuel24 = 1.0f;
            act->mFieldD0 = 2.0f;
        }
    }
    Vec3f v;
    Vec3f turn;
    Vec3f out;
    v.Set(0.0f, 0.0f, 0.0f);
    turn.Set(0.0f, 0.0f, 0.0f);
    if (act->mFuel24 > 0.0f)
    {
        Vec3f push;
        Vec3f pos;
        Vec3f lt;
        Vec3f rt;
        lt.Set(0.0f, 0.0f, 0.095f);
        rt.Set(0.0f, 0.0f, -0.095f);
        COPY_146540(pos, GetPtr50__7ActBody(act->mBody08));
        if (act->mPad10->held & 0x80000)
            do { v.y += 0.37049997f; } while (0);
        if (act->mPad10->held & 0x80000000)
            Add146540(turn, lt);
        if (act->mPad10->held & 0x20000000)
            Add146540(turn, rt);
        ROTATE_146540(GetPtr20__7ActBody(act->mBody08), v, out);
        do { Copy146540(push, out); } while (0);
        f32 scale = dt * 120.0f;
        AddScaled1D8F00__FPcPCvf((char *)phys->core, &push, scale);
        func_001D95E0__FPcPCff((char *)phys->core, (f32 *)&turn, scale);
    }
    f32 want = act->mFieldDC;
    f32 lift = want - ((Vec3f *)GetPtr50__7ActBody(act->mBody08))->z;
    f32 hs = dt * 120.0f;
    phys->core->b8 = lift * hs;
    phys->core->a0 = 0.0f;
    phys->core->a4 = 0.0f;
    out.Set(0.0f, (IntToFloat(act->mField38) * 0.5f + 1.0f) * -9.81f, 0.0f);
    AddScaled1D8F00__FPcPCvf((char *)phys->core, &out, dt);
    if (turn.z > 0.0f)
        START_NODE_146540(act->mNode2C);
    else
        ResetNode194F90__FP7UnkNode(act->mNode2C);
    if (turn.z < 0.0f)
        START_NODE_146540(act->mNode30);
    else
        ResetNode194F90__FP7UnkNode(act->mNode30);
    if (v.y > 0.0f)
    {
        act->mFuel24 = MAX_146540(act->mFuel24 - dt * 0.040000003f, 0.0f);
        START_NODE_146540(act->mNode28);
    }
    else
        ResetNode194F90__FP7UnkNode(act->mNode28);
    if (turn.z != 0.0f)
        act->mFuel24 = MAX_146540(act->mFuel24 - dt * 0.004f, 0.0f);
    {
        UnkMatrix146540 *m = (UnkMatrix146540 *)GetPtr20__7ActBody(act->mBody08);
        f32 (*to)[4] = (f32 (*)[4])&act->mNode28->mat;
        SET_ROW_146540(1, m->r[0], 0.0f);
        SET_ROW_146540(2, m->r[1], 0.0f);
        SET_ROW_146540(0, m->r[2], 0.0f);
        SET_ROW_146540(3, m->r[3], 1.0f);
    }
    {
        UnkMatrix146540 *m = (UnkMatrix146540 *)GetPtr20__7ActBody(act->mBody08);
        f32 (*to)[4] = (f32 (*)[4])&act->mNode2C->mat;
        v.Set(3.0f, 4.5f, 0.0f);
        ROTATE_146540(m, v, turn);
        SET_ROW_146540(0, m->r[1], 0.0f);
        SET_ROW_146540(1, m->r[2], 0.0f);
        SET_ROW_NEGATED_146540(2, m->r[0], 0.0f);
        SET_ROW_MOVED_146540(3, m->r[3], turn, 1.0f);
    }
    {
        UnkMatrix146540 *m = (UnkMatrix146540 *)GetPtr20__7ActBody(act->mBody08);
        f32 (*to)[4] = (f32 (*)[4])&act->mNode30->mat;
        v.Set(-3.0f, 4.5f, 0.0f);
        ROTATE_146540(m, v, turn);
        SET_ROW_146540(0, m->r[1], 0.0f);
        SET_ROW_146540(1, m->r[2], 0.0f);
        SET_ROW_146540(2, m->r[0], 0.0f);
        SET_ROW_MOVED_146540(3, m->r[3], turn, 1.0f);
    }
    func_00192820__FPvf(act->mNode28, dt);
    func_00192820__FPvf(act->mNode2C, dt);
    func_00192820__FPvf(act->mNode30, dt);
}

#include "common/cpu_count.h"

extern "C" {
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(void *, Mat4x4f *, Mat4x4f *);
void func_00191FD0__FPvP7Mat4x4f(void *, Mat4x4f *);
void UpdateAnimModel119210__FP12UnkObj119210f(void *, f32);
void func_00119560__FPvUci(void *, u32, int);
}

void func_00145B80(UnkObj146148 *arg0)
{
    Mat4x4f view;
    Mat4x4f inv;
    Mat4x4f proj;
    static const Vec3f data_002891A8[7] = {
        { -2.0f, 0.0f, -2.0f },
        {  0.0f, 0.0f, -2.0f },
        {  2.0f, 0.0f, -2.0f },
        { -1.0f, 0.0f,  0.0f },
        {  1.0f, 0.0f,  0.0f },
        { -2.0f, 0.0f,  2.0f },
        {  0.0f, 0.0f,  2.0f },
    };

    DrawBegin19A640();
    glDepthMask(0);
    glColor3f(1.0f, 0.5f, 0.0f);
    glBegin(5);
    glVertex3f(0.0f, 0.0f, 0.0f);
    glVertex3f(1000.0f, 0.0f, 0.0f);
    glVertex3f(0.0f, 1000.0f, 0.0f);
    glVertex3f(1000.0f, 1000.0f, 0.0f);
    glEnd();
    glDepthMask(1);
    DrawEnd19A6B0();

    f32 dt = *(f32 *)((char *)arg0 + 0x10);
    f32 angle = *(f32 *)((char *)arg0 + 0x98) - dt * 0.5f;
    if (angle < 0.0f)
        angle += 6.2831855f;
    else if (angle <= 6.2831855f)
        ;
    else
        angle -= 6.2831855f;
    char *cam = (char *)arg0->mField94;
    *(f32 *)((char *)arg0 + 0x98) = angle;

    Vec3f *v = (Vec3f *)(cam + 4);
    v->x = 0.0f;
    v->y = 1.0f;
    v->z = 0.0f;
    do { *(f32 *)((char *)arg0->mField94 + 0x24) = *(f32 *)((char *)arg0 + 0x98); } while (0);
    *(f32 *)((char *)arg0->mField94 + 0x28) = 1.2566371f;
    do { *(f32 *)((char *)arg0->mField94 + 0x20) = 8.0f; } while (0);

    PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(arg0->mField94, &view, &inv);
    func_00191FD0__FPvP7Mat4x4f(arg0->mField94, &proj);
    glMatrixMode(0x1701);
    glLoadMatrixf((f32 *)&proj);
    glMatrixMode(0x1700);
    glLoadMatrixf((f32 *)&view);

    for (u32 i = 0; i < 7; i++)
    {
        if (arg0->mArrB8[i] != 0)
        {
            glPushMatrix();
            glTranslatef(data_002891A8[i].x, data_002891A8[i].y, data_002891A8[i].z);
            GetCpuCount();
            UpdateAnimModel119210__FP12UnkObj119210f(arg0->mArrB8[i], *(f32 *)((char *)arg0 + 0x10));
            GetCpuCount();
            GetCpuCount();
            func_00119560__FPvUci(arg0->mArrB8[i], 0, 1);
            GetCpuCount();
            glPopMatrix();
        }
    }
}
