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
void func_00126138(int);     // 0x00126138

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
int func_00126068();                            // 0x00126068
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
void func_00144768(f32);                 // 0x00144768
void func_001444C8(f32, f32, f32, f32);  // 0x001444C8
extern f32 data_0025E618;

extern f32 data_0025E61C;

void func_00144A00();                      // 0x00144A00
void Action197AB8At144F20(int, int);       // 0x00144F20
void ListInit1BD228(void *);                // 0x001BD228
void *func_001BC6A8(void (*)(), int);      // 0x001BC6A8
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
void func_001973A0(int, f32, f32, f32);                   // 0x001973A0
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
    func_00144768(data_0025E618);
    data_0025E61C = data_0025E61C + fparg0 * 0.1f;
    func_001444C8(800.0f, 800.0f, 100.0f, data_0025E61C);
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
    UnkLink144F40 *p = (UnkLink144F40 *)func_001BC6A8(func_00144A00, 0x1C);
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

void func_00144FC0(int, UnkObj144FC0 *arg1)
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

UnkObj145648 *func_00145648()
{
    UnkObj145648 *obj = (UnkObj145648 *)MemAllocAligned1BD558(0xB0, 4);
    if (obj != 0)
    {
        func_001973A0((int)obj, 0.0f, 0.0f, 0.0f);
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
        if (func_00126068() == 0)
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
    func_00126138(0);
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
int func_001461E0__FiiP7ActBodyP12UnkArg1461E0i(int, int, int, void *, int);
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
                        int r = func_001461E0__FiiP7ActBodyP12UnkArg1461E0i(c, gFEPads2659A0[c], v, arg0, *(int *)(arg3 + 0xBC));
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
void func_00145708();
void *FindFont1264A8(const char *);
void *CreateTextObj198E48(void *, const char *, f32, f32, f32);

void *func_00145A30()
{
    char *obj = (char *)MemAllocAligned1BD558(0xB0, 4);
    if (obj != 0)
    {
        func_001973A0((int)obj, 0.0f, 0.0f, 0.0f);
        do { *(void **)(obj + 0x18) = (void *)UpdateSelectionState145930; } while (0);
        do { *(void **)(obj + 0x20) = (void *)func_00145708; } while (0);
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
void func_00145B80();
extern char data_0025E690[];

void *CreateState146050()
{
    UnkObj146148 *obj = (UnkObj146148 *)MemAllocAligned1BD558(0xE0, 4);
    if (obj != 0)
    {
        func_001973A0((int)obj, 0.0f, 0.0f, 0.0f);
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
extern "C" void func_00143B70(f32, f32, f32);

void func_00144D60(int arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    if (arg0 < 0xA)
    {
        glTranslatef(2.25f, 0.0f, 0.0f);
        glRotatef(fparg0, 0.0f, 1.0f, 0.0f);
        glRotatef(fparg1, 1.0f, 0.0f, 0.0f);
        func_00143B70(fparg2, fparg3, fparg4);
        glScalef(0.9f, 0.9f, 0.9f);
        func_00144D60(arg0 + 1, fparg0, fparg1, fparg2 * 0.9f, fparg3 * 0.9f, fparg4 * 0.9f);
    }
}

void func_001479E0(Vec3f *); // 0x001479E0
f32 func_00147280(void *);   // 0x00147280

static inline void SetVec147AC8(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

#ifdef NON_MATCHING
// 27/54 diffs: Vec3f store scheduling
// 2026-12-23: the body was rewritten; 6 of 57 words differ (counts above are older).
void func_00147AC8(char *arg0)
{
    Vec3f sp0;
    ((void (*)(void *, Vec3f *))func_001479E0)(arg0, &sp0);
    f32 d = func_00147280(arg0);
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
    SetVec147AC8((Vec3f *)(*(char **)(arg0 + 0x9C) + 4), sp0.x, sp0.y, sp0.z);
    SetVec147AC8((Vec3f *)(*(char **)(arg0 + 0x9C) + 0x10), sp0.x, sp0.y, sp0.z + *(f32 *)(arg0 + 0xA0));
}
#endif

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
void func_001BB348(int, int);             // 0x001BB348
void ArrayClear1BB128(int);               // 0x001BB128
void *func_00115F58(void *);              // 0x00115F58
void func_00136C70(void *, f32);          // 0x00136C70

void DestroyAllActs147398(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xCC)); i++)
    {
        Destroy14CC78(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xCC), i));
        func_001BB348(*(int *)(arg0 + 0xCC), i);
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
        func_001BB348(*(int *)(arg0 + 0xC4), i);
        i--;
    }
    ArrayClear1BB128(*(int *)(arg0 + 0xC8));
    *(void **)(*(char **)(arg0 + 0x98) + 0x18) = func_00115F58(*(void **)(*(char **)(arg0 + 0x98) + 0x18));
    func_00136C70(*(void **)(arg0 + 0x98), 0.0f);
}

#include "common/ftoi.h"
f32 Cos1B19E8(f32);
f32 Sin1B1910(f32);

#ifdef NON_MATCHING
// 0x001444C8: 4 of 167 differ in operands: the game multiplies x before y in the first loop, and adds 1 to i a little later.
// Tried: locals for the products, `next` in three places, the sines inside the calls.
// Draws a disc clock: a black disc and, over it, a grey sector of `fraction` of the turn.
void func_001444C8(f32 x, f32 y, f32 radius, f32 fraction)
{
    glDisable(0xB44);
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(4);
    for (int i = 0; i < 361; i++)
    {
        int next = i + 1;
        f32 a = (f32)(i + 90) * 0.017453294f;
        f32 c = Cos1B19E8(a) * -1.02f;
        f32 s = Sin1B1910(a) * 1.02f;
        glVertex3f(x, y, 0.0f);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
        a = (f32)(next + 90) * 0.017453294f;
        c = Cos1B19E8(a) * -1.02f;
        s = Sin1B1910(a) * 1.02f;
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
    }
    glEnd();
    int end = FloatToInt(fraction * 360.0f);
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(4);
    for (int i = 0; i <= end; i++)
    {
        int next = i + 1;
        f32 a = (f32)(i + 90) * 0.017453294f;
        f32 c = -Cos1B19E8(a);
        f32 s = Sin1B1910(a);
        glVertex3f(x, y, 0.0f);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
        a = (f32)(next + 90) * 0.017453294f;
        c = -Cos1B19E8(a);
        s = Sin1B1910(a);
        glVertex3f(x + radius * c, y + radius * s, 0.0f);
    }
    glEnd();
    glEnable(0xB44);
}
#endif

extern "C" Vec3f *GetPtr50__7ActBody(void *); // 0x0014CB40

// The shortest distance in x and y between the elements of the lists at 0xC4 and 0xC8.
f32 func_00147280(void *arg0Void)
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
