#include "common/types.h"
#include "common/ftoi.h"
#include "game/GL.h"
#include "common/libc.h"

// Functions of 0x00194000..0x00197FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8();       // 0x001974D8
void MemFree1BD978(void *); // 0x001BD978

void Action1974D8_1957F0()
{
    func_001974D8();
}

void ActionMemFree195A10(void *arg0)
{
    MemFree1BD978(arg0);
}

void Nop196160()
{
}

void Nop1961B0()
{
}

void Nop1962C8()
{
}

void Nop1962D0()
{
}

void ActionMemFree196410(void *arg0)
{
    MemFree1BD978(arg0);
}

void Nop1965B0()
{
}

void func_001965F8(void *arg0)
{
    MemFree1BD978(arg0);
}

int func_00196648(int arg0)
{
    return ((arg0 - 1) * 0xC) + 0x10;
}

int Return0_196D80()
{
    return 0;
}

void DecodeMovieFrame1AC198(int); // 0x001AC198
void func_001AC398(int); // 0x001AC398
void func_001AC3F0(int); // 0x001AC3F0

// UnkObj194EC0 (0x00194EC0): no RTTI; its layout is the fields these methods use.
struct UnkObj194EC0
{
    char field_0x0[0x2C];
    void *mField2C;        // 0x2C
    char field_0x30[0x48];
    void *mField78;        // 0x78
    void *mField7C;        // 0x7C
    void *mField80;        // 0x80
    void *mField84;        // 0x84

    void Destroy194EC0();   // 0x00194EC0
};

void UnkObj194EC0::Destroy194EC0()
{
    MemFree1BD978(mField78);
    MemFree1BD978(mField80);
    MemFree1BD978(mField7C);
    MemFree1BD978(mField84);
    MemFree1BD978(mField2C);
    MemFree1BD978(this);
}

// UnkObj196000 (0x00196000..0x00196030): no RTTI; its layout is the fields these methods use.
struct UnkObj196000
{
    char field_0x0[0x4];
    int mField4;          // 0x4
    int mField8;          // 0x8
    int mFieldC;          // 0xC
    int mField10;         // 0x10
    int mField14;         // 0x14
    char field_0x18[0x4];
    int mField1C;         // 0x1C
    char field_0x20[0x4];
    int mField24;         // 0x24

    int GetField8();      // 0x00196000
    int GetFieldC();      // 0x00196008
    int GetField10();     // 0x00196010
    int GetField14();     // 0x00196018
    int GetField24();     // 0x00196020
    int GetField4();      // 0x00196028
    int GetField1C();     // 0x00196030
};

int UnkObj196000::GetField8()
{
    return mField8;
}

int UnkObj196000::GetFieldC()
{
    return mFieldC;
}

int UnkObj196000::GetField10()
{
    return mField10;
}

int UnkObj196000::GetField14()
{
    return mField14;
}

int UnkObj196000::GetField24()
{
    return mField24;
}

int UnkObj196000::GetField4()
{
    return mField4;
}

int UnkObj196000::GetField1C()
{
    return mField1C;
}

// UnkObj196630 (0x00196630): no RTTI; its layout is the fields these methods use.
struct UnkObj196630
{
    char field_0x0[0x2];
    u16 mField2;         // 0x2

    int Method196630();  // 0x00196630
};

int UnkObj196630::Method196630()
{
    return ((mField2 - 1) * 0xC) + 0x10;
}

// UnkObj1972B0 (0x001972B0..0x001972F8): no RTTI; its layout is the fields these methods use.
struct UnkObj1972B0
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    void Method1972B0(); // 0x001972B0
    void Method1972D8(); // 0x001972D8
    void Method1972F8(); // 0x001972F8
};

void UnkObj1972B0::Method1972B0()
{
    int tmp;

    tmp = mField8;
    if (tmp != 0)
    {
        DecodeMovieFrame1AC198(tmp);
    }
}

void UnkObj1972B0::Method1972D8()
{
    func_001AC3F0(mField8);
}

void UnkObj1972B0::Method1972F8()
{
    func_001AC398(mField8);
}

// SceneNode1974D8 (0x001974D8): no RTTI; its layout is the fields these methods use.
struct SceneNode1974D8
{
    void *mNext00;           // 0x00
    void *mPrev04;           // 0x04
    char field_0x8[0x8];
    f32 mDeltaTime10;             // 0x10
    u16 mFlags14;             // 0x14
    char field_0x16[0x2];
    void (*mUpdateCb18)();    // 0x18
    void (*mFreeCb1C)(void *); // 0x1C
    char field_0x20[0x20];
    SceneNode1974D8 *mChildren40; // 0x40
    char field_0x44[0x4C];
    char *mName90;            // 0x90

    void RequestDestroy1974D8();      // 0x001974D8
    void Destroy1975D0();      // 0x001975D0
};

void SceneNode1974D8::RequestDestroy1974D8()
{
    u16 tmp;

    tmp = mFlags14;
    if (tmp & 0x10)
    {
        mFlags14 = (u16) (tmp | 0x20);
        return;
    }
    Destroy1975D0();
}

void ListRemove1BD360(void *); // 0x001BD360
void SceneNodeDraw19A6F0(void *); // 0x0019A6F0

void SceneNode1974D8::Destroy1975D0()
{
    if (mName90 != 0)
    {
        MemFree1BD978(mName90);
        mName90 = 0;
    }
    SceneNode1974D8 *cur = mChildren40;
    SceneNode1974D8 *next = *(SceneNode1974D8 **)cur;
    if (next != 0)
    {
        do
        {
            cur->Destroy1975D0();
            cur = next;
            next = *(SceneNode1974D8 **)next;
        } while (next != 0);
    }
    if (mNext00 != 0 || mPrev04 != 0)
    {
        ListRemove1BD360(this);
    }
    if (mFreeCb1C != 0)
    {
        mFreeCb1C(this);
        return;
    }
    MemFree1BD978(this);
}

void SceneNodeListDraw197A70(void **arg0)
{
    void **cur = (void **)*arg0;
    void **next = (void **)*cur;
    if (next != 0)
    {
        do
        {
            SceneNodeDraw19A6F0(cur);
            cur = next;
            next = (void **)*next;
        } while (next != 0);
    }
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_001959B8(int, f32, f32, f32, f32); // 0x001959B8
void InitSceneNodeAt1973A0(int, f32, f32, f32);      // 0x001973A0
void SceneNodeSetName197468(int, int);                // 0x00197468
int MemAllocAligned1BD558(int, int);                 // 0x001BD558
int MemAlloc1BD958(int);                     // 0x001BD958

int CreateObj44195940(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    int temp_v0;

    temp_v0 = MemAlloc1BD958(0x44);
    if (temp_v0 != 0)
    {
        func_001959B8(temp_v0, fparg0, fparg1, fparg2, fparg3);
    }
    return temp_v0;
}

void SceneNodeSetName197468(int objInt, int nameInt)
{
    SceneNode1974D8 *obj = (SceneNode1974D8 *)objInt;
    const char *name = (const char *)nameInt;
    if (obj->mName90 != 0)
    {
        MemFree1BD978(obj->mName90);
        obj->mName90 = 0;
    }
    if (name != 0)
    {
        char *buf = (char *)MemAlloc1BD958(strlen(name) + 1);
        obj->mName90 = buf;
        if (buf != 0)
            strcpy(buf, name);
    }
}

struct UnkArg194DE0
{
    char pad00[0x4];
    int mCount04;  // 0x04
    char pad08[0xC0];
    int mFieldC8;  // 0xC8
};

struct UnkRes194DE0
{
    char pad00[0x10];
    void *mArg10; // 0x10
};

void InitParticleNode192478(void *, int, void *); // 0x00192478

void *CreateParticleNode194DE0(int arg0Int)
{
    UnkArg194DE0 *arg0 = (UnkArg194DE0 *)arg0Int;
    UnkRes194DE0 *res = (UnkRes194DE0 *)MemAllocAligned1BD558(arg0->mCount04 * 0x28 + 0xA0, 4);
    if (res != 0)
    {
        res->mArg10 = arg0;
        InitParticleNode192478(res, arg0->mFieldC8, (u8 *)res + 0xA0);
    }
    return res;
}

int CreateSceneNodeNamed197318(int arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    int temp_v0;

    temp_v0 = MemAllocAligned1BD558(0xA0, 4);
    if (temp_v0 != 0)
    {
        InitSceneNodeAt1973A0(temp_v0, fparg0, fparg1, fparg2);
        SceneNodeSetName197468(temp_v0, arg0);
    }
    return temp_v0;
}

struct UnkObj1978E0
{
    char pad00[0x8];
    int mField08; // 0x08
};

void Unlink1978E0(UnkObj1978E0 *arg0)
{
    ListRemove1BD360(arg0);
    arg0->mField08 = 0;
}

struct UnkNode
{
    char pad00[0x24];
    int mField24; // 0x24
    char pad28[0x48];
    int mField70; // 0x70
};

void ResetNode194F90(UnkNode *arg0)
{
    arg0->mField70 = 0;
    arg0->mField24 = 0;
}

struct UnkObj196430
{
    char pad00[0xCC];
    int mCountCC;   // 0xCC
    char padD0[0x10];
    void *mArrE0[1]; // 0xE0
};

void SetAllEntries196430(void *arg0Void, void *arg1)
{
    UnkObj196430 *arg0 = (UnkObj196430 *)arg0Void;
    for (int i = 0; i < arg0->mCountCC; i++)
        arg0->mArrE0[i] = arg1;
}

void ReplaceEntry196460(UnkObj196430 *arg0, void *arg1, void *arg2)
{
    for (int i = 0; i < arg0->mCountCC; i++)
    {
        if (arg0->mArrE0[i] == arg1)
            arg0->mArrE0[i] = arg2;
    }
}

struct UnkObj195AD0
{
    int mFlags00;  // 0x00
    int mCount04;  // 0x04
    u8 *mPtr08;    // 0x08
    u8 *mPtr0C;    // 0x0C
    u8 *mPtr10;    // 0x10
    u8 *mPtr14;    // 0x14
    int mCount18;  // 0x18
    int mCount1C;  // 0x1C
    u8 *mPtr20;    // 0x20
    u8 *mPtr24;    // 0x24
    u8 *mPtr28;    // 0x28
};

void func_00195AD0(UnkObj195AD0 *arg0)
{
    int count = arg0->mCount04;
    u8 *base = (u8 *)arg0 + 0x2C;
    arg0->mPtr08 = base;
    int mode = arg0->mFlags00 & 0xF;
    arg0->mPtr0C = 0;
    arg0->mPtr10 = 0;
    arg0->mPtr14 = 0;
    u8 *cur = base + count * 0xC;
    arg0->mPtr20 = 0;
    arg0->mPtr24 = 0;
    arg0->mPtr28 = 0;
    switch (mode)
    {
    case 1:
        break;
    case 3:
    {
        u8 *p = arg0->mPtr08 + count * 0xC;
        cur = p + count * 0xC;
        arg0->mPtr0C = p;
        break;
    }
    case 7:
    {
        u8 *p0 = arg0->mPtr08 + count * 0xC;
        u8 *p1 = p0 + count * 0xC;
        arg0->mPtr0C = p0;
        cur = p1 + count * 4;
        arg0->mPtr10 = p1;
        break;
    }
    case 11:
    {
        u8 *p0 = arg0->mPtr08 + count * 0xC;
        u8 *p1 = p0 + count * 0xC;
        arg0->mPtr0C = p0;
        cur = p1 + count * 8;
        arg0->mPtr14 = p1;
        break;
    }
    case 5:
    {
        u8 *p = arg0->mPtr08 + count * 0xC;
        cur = p + count * 4;
        arg0->mPtr10 = p;
        break;
    }
    case 9:
    {
        u8 *p = arg0->mPtr08 + count * 0xC;
        cur = p + count * 8;
        arg0->mPtr14 = p;
        break;
    }
    case 13:
    {
        u8 *p0 = arg0->mPtr08 + count * 0xC;
        u8 *p1 = p0 + count * 4;
        arg0->mPtr10 = p0;
        cur = p1 + count * 8;
        arg0->mPtr14 = p1;
        break;
    }
    case 15:
    {
        u8 *p0 = arg0->mPtr08 + count * 0xC;
        u8 *p1 = p0 + count * 0xC;
        arg0->mPtr0C = p0;
        u8 *p2 = p1 + count * 4;
        arg0->mPtr10 = p1;
        arg0->mPtr14 = p2;
        cur = p2 + count * 8;
        break;
    }
    }
    arg0->mPtr24 = cur;
    u8 *p20 = cur + arg0->mCount1C * 0x14;
    arg0->mPtr20 = p20;
    if (arg0->mFlags00 & 0x200)
    {
        arg0->mPtr28 = p20 + arg0->mCount18 * 2;
    }
}

struct UnkElem194D20
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
};

struct UnkObj194D20
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mField08;     // 0x08
    int mField0C;     // 0x0C
    int mField10;     // 0x10
    int mField14;     // 0x14
    int mField18;     // 0x18
    Vec3f mVec1C;     // 0x1C
    Vec3f mVec28;     // 0x28
    Vec3f mVec34;     // 0x34
    int mField40;     // 0x40
    f32 mField44;     // 0x44
    int mField48;     // 0x48
    f32 mField4C;     // 0x4C
    int mField50;     // 0x50
    UnkElem194D20 mArr54[5]; // 0x54..0xB7
    f32 mFieldB8;     // 0xB8
    f32 mFieldBC;     // 0xBC
    int mFieldC0;     // 0xC0
    int mFieldC4;     // 0xC4
    int mFieldC8;     // 0xC8
};

void func_00194D20(UnkObj194D20 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField4C = 10.0f;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField40 = 0;
    arg0->mField44 = 1.0f;
    arg0->mField48 = 0;
    arg0->mField50 = 0;
    arg0->mField14 = 0;
    arg0->mField18 = 0;
    arg0->mFieldB8 = 1.0f;
    arg0->mFieldBC = 1.0f;
    arg0->mFieldC0 = 0;
    arg0->mFieldC4 = 0;
    Vec3f *v1 = &arg0->mVec1C;
    arg0->mVec1C.x = 0.0f;
    v1->y = 0.0f;
    v1->z = 0.0f;
    Vec3f *v2 = &arg0->mVec28;
    arg0->mVec28.x = 0.0f;
    v2->y = 0.0f;
    v2->z = 0.0f;
    Vec3f *v3 = &arg0->mVec34;
    arg0->mVec34.x = 1.0f;
    v3->y = 1.0f;
    v3->z = 0.0f;
    for (u32 i = 0; i < 5; i++)
    {
        arg0->mArr54[i].mField10 = 0;
        arg0->mArr54[i].mField00 = 0;
        arg0->mArr54[i].mField04 = 0;
        arg0->mArr54[i].mField08 = 0;
        arg0->mArr54[i].mField0C = 0;
    }
    arg0->mFieldC8 = 0;
}

struct UnkObj194F10
{
    char pad00[0x88];
    int mCount88;   // 0x88
    int mArr8C[1];  // 0x8C
};

void SetArr8C194F10(UnkObj194F10 *arg0, int arg1, const int *arg2)
{
    arg0->mCount88 = arg1;
    for (int i = 0; i < arg1; i++)
        arg0->mArr8C[i] = arg2[i];
}

struct UnkObj1958D0
{
    char pad00[0x144];
    int mCount144;  // 0x144
    int mArr148[1]; // 0x148
};

void SetArr1481958D0(UnkObj1958D0 *arg0, int arg1, const int *arg2)
{
    arg0->mCount144 = arg1;
    for (int i = 0; i < arg1; i++)
        arg0->mArr148[i] = arg2[i];
}

void DeleteMovieTextures197200(void *); // 0x00197200

struct UnkSub197038
{
    char pad00[0x04];
    int mCount04;  // 0x04
    int mStride08; // 0x08
    char pad0C[0x18];
    u8 *mData24;   // 0x24
};

UnkSub197038 *func_001ABE90(int, int, int); // 0x001ABE90

struct UnkObj197038
{
    int mField00;        // 0x00
    int mField04;        // 0x04
    UnkSub197038 *mSub08; // 0x08
    f32 mFloats0C[8];    // 0x0C..0x28
};

UnkObj197038 *func_00197038(int arg0, int arg1, int arg2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
{
    UnkObj197038 *obj = (UnkObj197038 *)MemAlloc1BD958(0x2C);
    if (obj != 0)
    {
        obj->mFloats0C[0] = f0;
        obj->mFloats0C[1] = f1;
        obj->mFloats0C[2] = f2;
        obj->mFloats0C[3] = f3;
        obj->mFloats0C[4] = f4;
        obj->mFloats0C[5] = f5;
        obj->mFloats0C[6] = f6;
        obj->mFloats0C[7] = f7;
        obj->mField00 = arg1;
        obj->mField04 = arg2;
        UnkSub197038 *sub = func_001ABE90(arg0, arg1, arg2);
        obj->mSub08 = sub;
        if (sub != 0)
        {
            for (int i = 0; i < obj->mSub08->mCount04; i++)
            {
                u8 *pixels = obj->mSub08->mData24 + ((i * obj->mSub08->mStride08) << 10);
                glBindTexture(GL_TEXTURE_2D, (i << 8) | 0xFACC0000);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
                glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);
                glTexImage2D(GL_TEXTURE_2D, 0, 4, 0x10, 0x200, 0, 0x1908, GL_UNSIGNED_BYTE, pixels);
            }
        }
        else
        {
            DeleteMovieTextures197200(obj);
            obj = 0;
        }
    }
    return obj;
}

extern "C" int strstr(const char *, const char *); // 0x002320C8

SceneNode1974D8 *SceneNodeFindByName197710(SceneNode1974D8 *arg0, const char *arg1)
{
    SceneNode1974D8 *ret = 0;
    if (arg0->mName90 != 0 && strcmp(arg0->mName90, arg1) == 0)
        ret = arg0;
    else
    {
        SceneNode1974D8 *c = arg0->mChildren40;
        SceneNode1974D8 *next;
        while ((next = (SceneNode1974D8 *)c->mNext00) != 0)
        {
            ret = SceneNodeFindByName197710(c, arg1);
            if (ret != 0)
                break;
            c = next;
        }
    }
    return ret;
}

int SceneNodeCollectByName197798(SceneNode1974D8 *arg0, const char *arg1, SceneNode1974D8 **arg2)
{
    int count = 0;
    if (arg0->mName90 != 0 && strstr(arg0->mName90, arg1) != 0)
    {
        *arg2++ = arg0;
        count = 1;
    }
    SceneNode1974D8 *c = arg0->mChildren40;
    SceneNode1974D8 *next;
    while ((next = (SceneNode1974D8 *)c->mNext00) != 0)
    {
        int n = SceneNodeCollectByName197798(c, arg1, arg2);
        c = next;
        arg2 += n;
        count += n;
    }
    return count;
}

int SceneNodeVisit197840(SceneNode1974D8 *arg0, int arg1, int (*arg2)(SceneNode1974D8 *, int), int arg3)
{
    int ret = 1;
    if (arg1 & 1)
        ret = arg2(arg0, arg3);
    if (ret != 0 && (arg1 & 2))
    {
        SceneNode1974D8 *c = arg0->mChildren40;
        SceneNode1974D8 *next;
        while ((next = (SceneNode1974D8 *)c->mNext00) != 0)
        {
            ret = SceneNodeVisit197840(c, arg1 | 1, arg2, arg3);
            if (ret == 0)
                break;
            c = next;
        }
    }
    return ret;
}

SceneNode1974D8 *SceneNodeListFindByName197B18(SceneNode1974D8 **arg0, const char *arg1)
{
    SceneNode1974D8 *ret = 0;
    SceneNode1974D8 *n = *arg0;
    SceneNode1974D8 *next;
    while ((next = (SceneNode1974D8 *)n->mNext00) != 0)
    {
        SceneNode1974D8 *res = 0;
        if (n->mName90 != 0 && strcmp(n->mName90, arg1) == 0)
            res = n;
        else
        {
            SceneNode1974D8 *c = n->mChildren40;
            SceneNode1974D8 *cnext;
            while ((cnext = (SceneNode1974D8 *)c->mNext00) != 0)
            {
                res = SceneNodeFindByName197710(c, arg1);
                if (res != 0)
                    break;
                c = cnext;
            }
        }
        ret = res;
        if (ret != 0)
            break;
        n = next;
    }
    return ret;
}

void SceneNodeListRequestDestroy197AB8(int arg0)
{
    SceneNode1974D8 *cur = *(SceneNode1974D8 **)arg0;
    SceneNode1974D8 *next = *(SceneNode1974D8 **)cur;
    if (next != 0)
    {
        do
        {
            if (cur->mFlags14 & 0x10)
                do { cur->mFlags14 |= 0x20; } while (0);
            else
                cur->Destroy1975D0();
            cur = next;
            next = *(SceneNode1974D8 **)next;
        } while (next != 0);
    }
}

void UpdateNodeMatrix197680(SceneNode1974D8 *); // 0x00197680

void SceneNodeUpdate197510(SceneNode1974D8 *arg0, f32 arg1)
{
    arg0->mDeltaTime10 = arg1;
    if (arg0->mUpdateCb18 != 0)
    {
        arg0->mFlags14 |= 0x10;
        arg0->mUpdateCb18();
        arg0->mFlags14 &= ~0x10;
    }
    if (arg0->mFlags14 & 0x20)
    {
        if (arg0->mFlags14 & 0x10)
            do { arg0->mFlags14 |= 0x20; } while (0);
        else
            arg0->Destroy1975D0();
    }
    else
    {
        UpdateNodeMatrix197680(arg0);
        SceneNode1974D8 *c = arg0->mChildren40;
        SceneNode1974D8 *next = (SceneNode1974D8 *)c->mNext00;
        if (next != 0)
        {
            do
            {
                SceneNodeUpdate197510(c, arg1);
                c = next;
                next = (SceneNode1974D8 *)next->mNext00;
            } while (next != 0);
        }
    }
}

UnkObj195AD0 *func_001962D8(int arg0, int arg1, u32 arg2, int arg3)
{
    int size = 0;
    switch (arg0 & 0xF)
    {
    case 1:
        size = 0xC;
        break;
    case 5:
        size = 0x10;
        break;
    case 7:
        size = 0x1C;
        break;
    case 9:
        size = 0x14;
        break;
    case 11:
        size = 0x20;
        break;
    case 3:
    case 13:
        size = 0x18;
        break;
    case 15:
        size = 0x24;
        break;
    }
    size *= arg1;
    size += arg3 * 0x14;
    size += arg2 * 2;
    if (arg0 & 0x200)
        size += func_00196648(arg2 / 3U);
    UnkObj195AD0 *obj = (UnkObj195AD0 *)MemAlloc1BD958(size + 0x2C);
    if (obj != 0)
    {
        obj->mFlags00 = arg0;
        obj->mCount04 = arg1;
        obj->mCount18 = arg2;
        obj->mCount1C = arg3;
        obj->mPtr08 = 0;
        obj->mPtr0C = 0;
        obj->mPtr10 = 0;
        obj->mPtr14 = 0;
        obj->mPtr20 = 0;
        obj->mPtr24 = 0;
        obj->mPtr28 = 0;
        func_00195AD0(obj);
    }
    return obj;
}

int MemAllocAligned1BD558(int, int); // 0x001BD558
void InitFountain194FA0(int, int, int, int, f32, f32, f32); // 0x00194FA0

#ifdef NON_MATCHING
// 0x00195758: 10 diffs — arg0/arg1 swapped in $s1/$s2.
int func_00195758(int arg0, int arg1, f32 f0, f32 f1, f32 f2)
{
    int p = MemAllocAligned1BD558(0x34 * (arg1) + 0x150, 4);
    do {
        do {
            if (!(!p))
                InitFountain194FA0(p, arg0, (arg1), p + 0x150, f0, f1, f2);
        } while (0);
    } while (0);
    return p;
}
#endif

int GetElemAddr196618(int arg0, int arg1)
{
    int a = arg1 * 0xC + 4;
    return arg0 + a;
}

struct Obj1965B8
{
    short mField00;
    short mField02;
};
void AllocWithCount1965B8(int arg0)
{
    Obj1965B8 *p = (Obj1965B8 *)MemAlloc1BD958((arg0 - 1) * 0xC + 0x10);
    if (p != 0)
    {
        p->mField02 = arg0;
        p->mField00 = 0;
    }
}

void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
void Mat4x4FromQuat1B3BE8(Mat4x4f *, Vec3f *, Vec3f *);
struct UnkNode197908
{
    char pad00[0x8];
    UnkNode197908 *mParent08;
    char pad0C[0x18];
    Vec3f mRot24;
    Vec3f mPos30;
};
void GetNodeWorldMatrix197908(UnkNode197908 *arg0, Mat4x4f *arg1)
{
    Mat4x4f sp0;
    Mat4x4f sp40;
    UnkNode197908 *cur = arg0->mParent08;
    Mat4x4FromQuat1B3BE8(arg1, &arg0->mPos30, &arg0->mRot24);
    while (cur != 0)
    {
        Mat4x4FromQuat1B3BE8(&sp0, &cur->mPos30, &cur->mRot24);
        Mat4x4Mul1B3EC8(&sp40, &sp0, arg1);
        Mat4x4Copy1B3900(arg1, &sp40);
        cur = cur->mParent08;
    }
}

int func_00196038(int *arg0)
{
    int a4 = arg0[0];
    int a1 = arg0[1];
    u32 a2 = (u32)arg0[6];
    int a6 = arg0[7];
    int s0 = 0;
    switch (a4 & 0xF)
    {
    case 1:
        s0 = 0xC;
        break;
    case 5:
        s0 = 0x10;
        break;
    case 7:
        s0 = 0x1C;
        break;
    case 9:
        s0 = 0x14;
        break;
    case 11:
        s0 = 0x20;
        break;
    case 3:
    case 13:
        s0 = 0x18;
        break;
    case 15:
        s0 = 0x24;
        break;
    }
    s0 *= a1;
    s0 += a6 * 0x14;
    s0 += a2 * 2;
    if (a4 & 0x200)
        s0 += func_00196648(a2 / 3U);
    return s0 + 0x2C;
}

void UpdateNodeMatrix197680(SceneNode1974D8 *); // 0x00197680
extern "C" void SceneNodeUpdate197510__Fv(SceneNode1974D8 *, f32);

void func_00197998(SceneNode1974D8 **arg0, f32 arg1)
{
    SceneNode1974D8 *cur = *arg0;
    SceneNode1974D8 *next = (SceneNode1974D8 *)cur->mNext00;
    if (next != 0)
    {
        do
        {
            void (*cb)(SceneNode1974D8 *) = (void (*)(SceneNode1974D8 *))cur->mUpdateCb18;
            cur->mDeltaTime10 = arg1;
            if (cb != 0)
            {
                do { cur->mFlags14 |= 0x10; } while (0);
                cb(cur);
                cur->mFlags14 &= ~0x10;
            }
            u16 flags = cur->mFlags14;
            if (flags & 0x20)
            {
                if (flags & 0x10)
                {
                    cur->mFlags14 = flags | 0x20;
                }
                else
                {
                    cur->Destroy1975D0();
                }
            }
            else
            {
                UpdateNodeMatrix197680(cur);
                SceneNode1974D8 *c = cur->mChildren40;
                SceneNode1974D8 *cnext = (SceneNode1974D8 *)c->mNext00;
                if (cnext != 0)
                {
                    do
                    {
                        SceneNodeUpdate197510__Fv(c, arg1);
                        c = cnext;
                        cnext = (SceneNode1974D8 *)cnext->mNext00;
                    } while (cnext != 0);
                }
            }
            cur = next;
            next = (SceneNode1974D8 *)next->mNext00;
        } while (next != 0);
    }
}

int func_00196648(int); // 0x00196648

int func_00196498(int arg0, int arg1, u32 arg2, int arg3)
{
    int s0 = 0;
    switch (arg0 & 0xF)
    {
    case 1:
        s0 = 0xC;
        break;
    case 5:
        s0 = 0x10;
        break;
    case 7:
        s0 = 0x1C;
        break;
    case 9:
        s0 = 0x14;
        break;
    case 11:
        s0 = 0x20;
        break;
    case 3:
    case 13:
        s0 = 0x18;
        break;
    case 15:
        s0 = 0x24;
        break;
    }
    s0 *= arg1;
    s0 += arg3 * 0x14;
    s0 += arg2 * 2;
    if (arg0 & 0x200)
    {
        s0 += func_00196648(arg2 / 3U);
    }
    return s0;
}

struct UnkObj195C78
{
    int mFlags00;
    u32 mCount04;
    char *mPtr08;
    char *mPtr0C;
    int *mPtr10;
    char *mPtr14;
    int mCount18;
    int mCount1C;
    void *mPtr20;
    void *mPtr24;
    void *mPtr28;
};

extern "C" void *memcpy(void *, const void *, unsigned int);
void *BuildTriangleList196850(UnkObj195C78 *);

#ifdef NON_MATCHING
// 0x00195C78: still differs from the game.
void func_00195C78(UnkObj195C78 *arg0, char *arg1, const void *arg2, const void *arg3)
{
    if (arg0->mFlags00 & 0x200)
        func_00196648((u32)arg0->mCount18 / 3U);
    u32 i = 0;
    if (arg0->mCount04)
    {
        char *p = arg1 + 0xC;
        int off = 0;
        do
        {
            if (arg0->mPtr08)
            {
                f32 *dst = (f32 *)(arg0->mPtr08 + off);
                dst[0] = *(f32 *)(p - 0xC);
                dst[2] = *(f32 *)(p - 0x4);
                dst[1] = *(f32 *)(p - 0x8);
            }
            if (arg0->mPtr0C)
            {
                f32 *dst = (f32 *)(off + arg0->mPtr0C);
                dst[0] = *(f32 *)(0x0 + p);
                dst[2] = *(f32 *)(p + 0x8);
                dst[1] = *(f32 *)(p + 0x4);
            }
            if (arg0->mPtr10)
            {
                arg0->mPtr10[i] = *(int *)(0xC + p);
            }
            do {
                if (arg0->mPtr14)
                {
                    f32 *dst = (f32 *)(arg0->mPtr14 + (i << 3));
                    dst[0] = *(f32 *)(p + 0x10);
                    dst[1] = *(f32 *)(0x14 + p);
                }
            } while (0);
            p += 0x28;
            i++;
            off += 0xC;
            { int gone = 0; do { } while (gone); }
        } while (i < arg0->mCount04);
    }
    memcpy(arg0->mPtr24, arg3, 0x14 * arg0->mCount1C);
    memcpy(arg0->mPtr20, arg2, (arg0->mCount18 << 1));
    if (arg0->mPtr28)
    {
        UnkObj196630 *res = (UnkObj196630 *)BuildTriangleList196850(arg0);
        if (res)
        {
            memcpy(arg0->mPtr28, res, res->Method196630());
            func_001965F8(res);
        }
    }
}
#endif

void Mat4x4Copy1B3900(void *, const void *); // 0x001B3900
void *CreateParticleNodeAt194E40(int arg0Int, const void *arg1)
{
    UnkArg194DE0 *arg0 = (UnkArg194DE0 *)arg0Int;
    UnkRes194DE0 *res = (UnkRes194DE0 *)MemAllocAligned1BD558(arg0->mCount04 * 0x28 + 0xA0, 4);
    if (res != 0)
    {
        res->mArg10 = arg0;
        InitParticleNode192478(res, arg0->mFieldC8, (u8 *)res + 0xA0);
    }
    asm("");
    if (res != 0)
        Mat4x4Copy1B3900((u8 *)res + 0x30, arg1);
    return res;
}

void InitBufferSet196568(UnkObj195AD0 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    arg0->mFlags00 = arg1;
    arg0->mCount04 = arg2;
    arg0->mCount18 = arg3;
    arg0->mCount1C = arg4;
    arg0->mPtr08 = 0;
    arg0->mPtr0C = 0;
    arg0->mPtr10 = 0;
    arg0->mPtr14 = 0;
    arg0->mPtr20 = 0;
    arg0->mPtr24 = 0;
    arg0->mPtr28 = 0;
    func_00195AD0(arg0);
}

struct UnkMat195E20
{
    int mTex00;   // 0x00
    f32 mAlpha04; // 0x04
    f32 mBias08;  // 0x08
    u32 mFlags0C; // 0x0C
};

void func_00195E20(UnkMat195E20 *arg0, int arg1)
{
    if (arg0->mTex00 != 0)
    {
        glEnable(GL_TEXTURE_2D);
        glBindTexture(GL_TEXTURE_2D, arg0->mTex00);
    }
    else
    {
        glDisable(GL_TEXTURE_2D);
    }
    if (arg0->mBias08 != 0.0f)
    {
        glEnable(0x8037);
        glPolygonOffset(arg0->mBias08 * -10.0f, 1.0f);
    }
    else
    {
        glDisable(0x8037);
    }
    if (arg0->mFlags0C & 2)
    {
        glDisable(GL_CULL_FACE);
    }
    else
    {
        glEnable(GL_CULL_FACE);
    }
    f32 alpha = arg0->mAlpha04;
    if (alpha == 1.0f)
    {
        glDisable(GL_BLEND);
        glDepthMask(1);
        glEnable(GL_ALPHA_TEST);
        if (arg1 != 0)
        {
            glEnable(GL_FOG);
        }
    }
    else
    {
        if (alpha > 0.988f)
        {
            alpha = 1.0f;
        }
        glEnable(GL_BLEND);
        glDepthMask(0);
        glDisable(GL_ALPHA_TEST);
        switch (arg0->mFlags0C & 0xC)
        {
        case 0:
        default:
            glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
            break;
        case 8:
            glBlendFunc(0, 0x301);
            break;
        case 4:
            glBlendFunc(1, 1);
            if (arg1 != 0)
            {
                glDisable(GL_FOG);
            }
            break;
        }
    }
    glColor4f(1.0f, 1.0f, 1.0f, alpha);
}

u32 FindSameVertex196D88(void *arg0Void, u32 arg1)
{
    char *arg0 = (char *)arg0Void;
    char *v1 = *(char **)(arg0 + 8);
    u32 a3 = *(u32 *)(arg0 + 4);
    u32 a2 = 0;
    f32 *a0 = (f32 *)(v1 + arg1 * 0xC);
    if (a3 != 0)
    {
        f32 eps = 0.01f;
        f32 f3 = a0[0];
        do
        {
            f32 *p = (f32 *)v1;
            int v0 = 0;
            if (fabsf(f3 - p[0]) < eps && fabsf(a0[1] - p[1]) < eps && fabsf(a0[2] - p[2]) < eps)
            {
                v0 = 1;
            }
            if (v0 != 0)
            {
                return a2;
            }
            a2++;
            v1 += 0xC;
        } while (a2 < a3);
    }
    return arg1;
}

#include "game/GL.h"
extern "C" void DrawMeshChain19CBC8__Fii(int, int);

void Action19CBC8WithTex2D_196168(int arg0, int arg1)
{
    int prev = data_00267140.mTexture2DEnabled;
    data_00267140.mTexture2DEnabled = 1;
    DrawMeshChain19CBC8__Fii(arg0, arg1);
    data_00267140.mTexture2DEnabled = prev;
}

struct UnkObj195810
{
    u8 mField00;
    char pad01[0xFF];
    int mField100;
    char pad104[0x14];
    int mField118;
    int mField11C;
    int mField120;
    f32 mField124;
    f32 mField128;
    int mField12C;
    f32 mField130;
    f32 mField134;
    int mField138;
    f32 mField13C;
    int mField140;
    f32 mField144;
    f32 mField148;
    int mField14C;
    f32 mField150;
    f32 mField154;
    int mField158;
    int mField15C;
    int mField160;
    int mField164;
    int mField168;
    f32 mField16C;
    f32 mField170;
    f32 mField174;
    int mField178;
    int mField17C;
};

struct UnkSub197200
{
    int mField00;
    int mCount04;
};

struct UnkObj197200
{
    int mField00;
    int mField04;
    UnkSub197200 *mSub08;
};

void DestroyMovie1AC2F8(void *); // 0x001AC2F8

void DeleteMovieTextures197200(UnkObj197200 *arg0)
{
    if (arg0->mSub08 != 0)
    {
        for (int i = 0; i < arg0->mSub08->mCount04; i++)
        {
            int tex = (i << 8) | 0xFACC0000;
            glDeleteTextures(1, &tex);
        }
        glTexParameteri(0xDE1, 0x2802, 0x2901);
        glTexParameteri(0xDE1, 0x2803, 0x2901);
        DestroyMovie1AC2F8(arg0->mSub08);
    }
    MemFree1BD978(arg0);
}

#ifdef NON_MATCHING
// 0x00196BC0: 74 of 111 words differ
int func_00196BC0(char *arg0, f32 *arg1, f32 fparg0)
{
    u32 var_a5;
    s32 var_s1;
    var_s1 = 0;
    u16 *var_a2;
    var_a2 = (u16 *)GetElemAddr196618(*(int *)(0x28 + arg0), 0);
    int temp_lo = (u32)*(int *)(arg0 + 0x18) / 3U;
    var_a5 = 0;
    if (var_a5 < temp_lo)
    {
        do {
            Vec3f e1, e2, cross;
            Vec3f *verts;
            verts = *(Vec3f **)(arg0 + 8);
            Vec3f *v1 = &verts[var_a2[1]];
            Vec3f *v0 = &verts[var_a2[0]];
            __typeof__(v1->y) tmp2 = v1->y;
            e1.z = v1->z - v0->z;
            e1.x = v1->x - v0->x;
            e1.y = tmp2 - v0->y;
            f32 var_f4 = fparg0;
            v1 = &verts[var_a2[2]];
            __typeof__(v1->y) tmp3 = v1->y;
            v0 = &verts[var_a2[0]];
            __typeof__(v0->x) tmp1 = v0->x;
            e2.z = v1->z - v0->z;
            e2.x = v1->x - tmp1;
            e2.y = tmp3 - v0->y;
            if (var_a2[1] != var_a2[0] && var_a2[0] != var_a2[2] && !(var_a2[2] == var_a2[1]))
            {
                cross.x = e1.y * e2.z - e1.z * e2.y;
                cross.y = e1.z * e2.x - e1.x * e2.z;
                cross.z = e1.x * e2.y - e1.y * e2.x;
                var_f4 = cross.x * arg1[0] + cross.y * arg1[1] + cross.z * arg1[2];
            }
            if (var_f4 < fparg0)
            {
                var_s1++;
                var_a2[3] |= (0x8000);
            }
            else
            {
                var_a2[3] &= 0x7FFF;
            }
            var_a2 += 6;
            var_a5 += 1;
        } while (temp_lo > var_a5);
    }
    return var_s1;
}
#endif

void ResetItemScales195900(char *arg0)
{
    struct Item { f32 mScale; char pad04[0x30]; };
    for (int i = 0; i < *(int *)(arg0 + 0xAC); i++)
        do { (*(Item **)(arg0 + 0xB0))[i].mScale = 1.0f; } while (0);
    *(int *)(arg0 + 0x94) = 0;
}

void SelectDrawMode1A3410(int);
extern "C" void TransposeMat4x4_1B3F40__FP7Mat4x4fT0(void *, int);

// Draws a model with its texture coordinates generated from the eye position through a matrix.
void DrawModelEyeTexCoords1961B8(int model, int texMatrix, int matrix)
{
    f32 planes[4][4];
    TransposeMat4x4_1B3F40__FP7Mat4x4fT0(planes, texMatrix);
    glTexGeni(0x2000, 0x2500, 0x2400);
    glTexGeni(0x2001, 0x2500, 0x2400);
    glTexGeni(0x2002, 0x2500, 0x2400);
    glTexGeni(0x2003, 0x2500, 0x2400);
    glTexGenfv(0x2000, 0x2502, planes[0]);
    glTexGenfv(0x2001, 0x2502, planes[1]);
    glTexGenfv(0x2002, 0x2502, planes[2]);
    glTexGenfv(0x2003, 0x2502, planes[3]);
    glPushMatrix();
    glMultMatrixf((const f32 *)matrix);
    int prev = data_00267140.mTexture2DEnabled;
    data_00267140.mTexture2DEnabled = 1;
    SelectDrawMode1A3410(2);
    DrawMeshChain19CBC8__Fii(model, 0);
    SelectDrawMode1A3410(0);
    glPopMatrix();
    data_00267140.mTexture2DEnabled = prev;
}

struct UnkParticle195170
{
    f32 mAge00;
    f32 mSize04;
    f32 mField08;
    Vec3f mPos0C;
    Vec3f mVel18;
    Vec3f mColor24;
    f32 mAlpha30;
};

struct UnkEmitter195170
{
    char pad00[0x10];
    f32 mStep10;
    char pad14[0x10];
    Vec3f mPos24;
    char pad30[0x64];
    f32 mRadius94;
    Vec3f mVel98;
    int mFlagsA4;
    f32 mTimeA8;
    int mCountAC;
    UnkParticle195170 *mParticlesB0;
    Vec3f mAccelB4;
    Vec3f mVelC0;
    Vec3f mSpreadCC;
    Vec3f mBounceD8;
    Vec3f mColorE4;
    f32 mAlphaF0;
    f32 mFloorF4;
    f32 mLifeF8;
    f32 mFieldFC;
    f32 mRate100;
    char pad104[0x30];
    f32 mSize134;
    f32 mSize138;
    f32 mGrow13C;
    f32 mGrow140;
};

extern "C" {
int rand();
f32 sqrtf(f32);
}

static inline f32 Rand01_195170()
{
    return (f32)(rand() % 10001) * 0.0001f;
}

static inline void Set195170(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

// out = a * t + b
static inline void ScaleAdd195170(Vec3f *out, const Vec3f *a, f32 t, const Vec3f *b)
{
    f32 x = t * a->x + b->x;
    f32 y = t * a->y + b->y;
    f32 z = t * a->z + b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void Sub195170(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline f32 LengthSq195170(const Vec3f *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

// One component of the speed of a new particle: half of the emitter's and a random part.
static inline f32 NewSpeed195170(f32 speed, f32 spread)
{
    int n = rand();
    f32 half = speed * 0.5f;
    f32 amp = spread * 0.02f;
    return half + amp * (f32)(n % 101 - 50);
}

// out = b + a * t
static inline void AddScaled195170(Vec3f *out, const Vec3f *b, const Vec3f *a, f32 t)
{
    f32 x = b->x + t * a->x;
    f32 y = b->y + t * a->y;
    f32 z = b->z + t * a->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

#ifdef NON_MATCHING
// 0x00195170: 9 of 377 instructions differ, all scheduling: in the speed of a new particle the game multiplies the random
// part of y before the end of the division and reads base->z later. Tried: 48 forms of NewSpeed195170, the permuter.
// Moves a particle emitter one step: the emitter itself, and then each particle. A dead one is born again when it is
// time for another; a live one ages, grows, moves, and bounces on the floor (flag 0x20).
void UpdateParticles195170(UnkEmitter195170 *arg0)
{
    ScaleAdd195170(&arg0->mPos24, &arg0->mVel98, arg0->mStep10, &arg0->mPos24);
    f32 gap = 0.0f;
    arg0->mTimeA8 += arg0->mRate100 * arg0->mStep10;
    f32 due = arg0->mTimeA8;
    if (due > 1.0f)
    {
        arg0->mTimeA8 = gap;
        gap = arg0->mStep10 / due;
    }
    f32 far = 0.0f;
    f32 ahead = 0.0f;
    UnkParticle195170 *p = arg0->mParticlesB0;
    for (int i = 0; i < arg0->mCountAC; i++, p++)
    {
        f32 grow = 2.0f * Rand01_195170() * arg0->mStep10;
        f32 age = 2.0f * Rand01_195170() * arg0->mStep10 / arg0->mLifeF8;
        if (p->mAge00 >= 1.0f)
        {
            if (due > 1.0f)
            {
                if (arg0->mFlagsA4 & 0x10)
                {
                    f32 r = Rand01_195170();
                    f32 g = Rand01_195170();
                    f32 b = Rand01_195170();
                    p->mColor24.x = r;
                    p->mColor24.y = g;
                    p->mColor24.z = b;
                    p->mAlpha30 = arg0->mAlphaF0;
                }
                else
                {
                    do
                    {
                        const Vec3f *color = &arg0->mColorE4;
                        f32 r = color->x;
                        f32 g = color->y;
                        f32 b = color->z;
                        p->mColor24.x = r;
                        p->mColor24.y = g;
                        p->mColor24.z = b;
                        p->mAlpha30 = arg0->mAlphaF0;
                    } while (0);
                }
                const Vec3f *vel = &arg0->mVel98;
                const Vec3f *spread = &arg0->mSpreadCC;
                const Vec3f *base = &arg0->mVelC0;
                f32 x = NewSpeed195170(vel->x, spread->x) + base->x;
                f32 y = NewSpeed195170(vel->y, spread->y) + base->y;
                f32 z = NewSpeed195170(vel->z, spread->z) + base->z;
                p->mVel18.x = x;
                p->mVel18.y = y;
                p->mVel18.z = z;
                AddScaled195170(&p->mPos0C, &arg0->mPos24, &p->mVel18, ahead);
                do
                {
                    p->mAge00 = 0.0f;
                    p->mSize04 = arg0->mSize134;
                    p->mField08 = arg0->mSize138;
                } while (0);
                due -= 1.0f;
                ahead += gap;
            }
        }
        else
        {
            Vec3f d;
            Sub195170(&d, &p->mPos0C, &arg0->mPos24);
            f32 d2 = LengthSq195170(&d);
            if (d2 > far)
                far = d2;
            do
            {
                p->mAge00 += age;
            } while (0);
            p->mSize04 += arg0->mGrow13C * grow;
            p->mField08 += arg0->mGrow140 * grow;
            f32 nx = arg0->mStep10 * p->mVel18.x + p->mPos0C.x;
            f32 ny = arg0->mStep10 * p->mVel18.y + p->mPos0C.y;
            f32 nz = arg0->mStep10 * p->mVel18.z + p->mPos0C.z;
            p->mPos0C.x = nx;
            p->mPos0C.y = ny;
            p->mPos0C.z = nz;
            const Vec3f *accel = &arg0->mAccelB4;
            f32 vx = arg0->mStep10 * accel->x + p->mVel18.x;
            f32 vy = arg0->mStep10 * accel->y + p->mVel18.y;
            f32 vz = arg0->mStep10 * accel->z + p->mVel18.z;
            p->mVel18.x = vx;
            p->mVel18.y = vy;
            p->mVel18.z = vz;
            if (arg0->mFlagsA4 & 0x20)
            {
                if (p->mPos0C.y < arg0->mFloorF4)
                {
                    const Vec3f *bounce = &arg0->mBounceD8;
                    f32 bx = p->mVel18.x * bounce->x;
                    f32 by = -(p->mVel18.y * bounce->y);
                    f32 bz = p->mVel18.z * bounce->z;
                    p->mVel18.x = bx;
                    p->mVel18.y = by;
                    p->mVel18.z = bz;
                    if (p->mVel18.y < 0.01f && p->mVel18.y > -0.01f)
                        p->mAge00 = 1.0f;
                }
                else
                    p->mAge00 = 1.0f;
            }
        }
    }
    arg0->mRadius94 = sqrtf(far);
}
#endif

void DrawModel196110(void *arg0)
{
    int prev = data_00267140.mTexture2DEnabled;
    data_00267140.mTexture2DEnabled = 1;
    DrawMeshChain19CBC8__Fii((int)arg0, 0);
    data_00267140.mTexture2DEnabled = prev;
}

void CopyStruct195A30(void *arg0, void *arg1)
{
    struct Unk44 { f32 data[0x11]; };
    *(Unk44 *)arg0 = *(Unk44 *)arg1;
}

// Default values of the state of the scene: fog, ambient light and the depth range.
void SetDefaultSceneState195810(UnkObj195810 *obj)
{
    obj->mField00 = 0;
    obj->mField134 = 1.0f;
    obj->mField138 = 0;
    obj->mField13C = 30.0f;
    obj->mField170 = 1.0f;
    obj->mField174 = 1.0f;
    obj->mField178 = 0;
    obj->mField17C = 0;
    obj->mField130 = 1.0f;
    ((Vec3f *)&obj->mField124)->Set(1.0f, 0.7f, 0.0f);
    ((Vec3f *)&obj->mField118)->Set(0.0f, 0.0f, 0.0f);
    do
    {
        obj->mField140 = 0;
        obj->mField148 = 1.0f;
        obj->mField144 = -1.0f;
        obj->mField14C = 0;
    } while (0);
    do
    {
        obj->mField150 = -0.5f;
        obj->mField154 = 0.5f;
        obj->mField158 = 0;
        obj->mField15C = 0;
        obj->mField160 = 0;
        obj->mField164 = 0;
    } while (0);
    do
    {
        obj->mField16C = 1.0f;
        obj->mField168 = 0;
    } while (0);
    obj->mField100 = 1;
}

static inline void CopyVec197F60(Vec3f *dst, const Vec3f *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

struct UnkLight197F60
{
    int mFlags00;
    Vec3f mDir04;
    f32 mField10;
    Vec3f mVec14;
    f32 mField20;
    Vec3f mColour24;
    f32 mField30;
    Vec3f mVec34;
    f32 mField40;
};

struct UnkScene197F60
{
    char mPad00[0xD0];
    UnkLight197F60 mLightsD0[3];
};

struct UnkVecs197F60
{
    Vec3f mV[3];
};

// Turns on the three default lights of a scene, grey and from three directions.
#ifdef NON_MATCHING
// 0x00197F60: the game walks both arrays with one pointer; ours uses one per component.
void func_00197F60(UnkScene197F60 *scene)
{
    int i;
    Vec3f colours[3] = { { 0.75f, 0.75f, 0.75f }, { 0.75f, 0.75f, 0.75f }, { 0.75f, 0.75f, 0.75f } };
    Vec3f dirs[3] = { { 0.707f, 0.707f, 0.0f }, { -0.707f, 0.707f, 0.0f }, { 0.0f, 1.0f, 0.0f } };
    i = 0;
    for (u8 gone = 0; gone; gone = 0) ;
    while (3 > i)
    {
        UnkLight197F60 *light;
        light = &scene->mLightsD0[i];
        __typeof__(light) tmp1 = light;
        tmp1->mVec14.x = 0.0f;
        for (s8 gone = 0; gone; gone = 0) ;
        tmp1->mVec14.y = 0.0f;
        tmp1->mVec14.z = 0.0f;
        tmp1->mVec34.x = 0.0f;
        do {
            tmp1->mVec34.y = 0.0f;
        } while (0);
        tmp1->mVec34.z = 0.0f;
        tmp1->mColour24.Set(colours[i].x, colours[i].y, colours[i].z);
        do {
            tmp1->mDir04.Set(dirs[i].x, dirs[i].y, dirs[i].z);
        } while (0);
        tmp1->mField10 = 0.0f;
        for (s8 gone = 0; gone; gone = 0) ;
        tmp1->mFlags00 |= (1);
        i += ((1));
    }
}
#endif

struct UnkFrame196E38
{
    int mField00;
    int mColumns04;
    int mWidth08;
    char mPad0C[0x18];
    char *mPixels24;
};

struct UnkMovie196E38
{
    int mWidth00;
    int mHeight04;
    UnkFrame196E38 *mFrame08;
    char mPad0C[0x10];
    f32 mX1C;
    f32 mY20;
    f32 mWidth24;
    f32 mHeight28;
};

void DrawBegin19A640();
void DrawEnd19A6B0();

// Draws the frame of a movie: one textured strip for each column of 16 pixels.
#ifdef NON_MATCHING
// 0x00196E38: only the constant 0xFACC0000, which the game keeps in $s3 outside the loop.
void func_00196E38(void *arg0)
{
    DrawBegin19A640();
    UnkMovie196E38 *movie;
    movie = (UnkMovie196E38 *)arg0;
    glEnable(GL_TEXTURE_2D);
    f32 v = IntToFloat(movie->mHeight04) / IntToFloat(0x200);
    f32 step = movie->mWidth24 / (IntToFloat(movie->mWidth00) * 0.0625f);
    f32 x = movie->mX1C;
    s8 i = 0;
    while (i < movie->mFrame08->mColumns04)
    {
        char *pixels = movie->mFrame08->mPixels24 + i * movie->mFrame08->mWidth08 * 1024;
        glColor3f(1.0f, 1.0f, 1.0f);
        glBindTexture(GL_TEXTURE_2D, (i << 8) | 0xFACC0000);
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 0x10, 0x200, 4, 0x1401, pixels);
        glBegin(5);
        glTexCoord2f(0.0f, v);
        glVertex3f(x, movie->mY20, 0.0f);
        i += (1);
        glTexCoord2f(1.0f, v);
        glVertex3f((x + step), movie->mY20, 0.0f);
        glTexCoord2f(0.0f, 0.0f);
        glVertex3f(x, movie->mY20 + movie->mHeight28, 0.0f);
        glTexCoord2f(1.0f, 0.0f);
        glVertex3f((x + step), movie->mY20 + movie->mHeight28, 0.0f);
        glEnd();
        x = (x + step);
    }
    glDisable(GL_TEXTURE_2D);
    DrawEnd19A6B0();
}
#endif

struct UnkCam197D98
{
    int mField00;
    Vec3f mPos04;
    Vec3f mTarget10;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    f32 mField30;
    f32 mFov34;
    f32 mAspect38;
};

struct UnkScene197D98
{
    char mPad00[0x68];
    int mWidth68;
    int mHeight6C;
    f32 mNear70;
    UnkCam197D98 *mCam74;
    UnkCam197D98 mOwnCam78;
};

extern f32 data_00265778;
extern f32 data_0026577C;
extern f32 data_00265780;
extern f32 data_00265784;
extern f32 data_00265788;
extern f32 data_0026578C;
extern f32 data_00265790;
extern Vec3f data_00265798;
extern Vec3f data_002657A8;
extern f32 data_002657C0[16];
extern f32 data_00265800[16];
extern f32 data_00265840[16];
extern char data_00265880[];
extern char data_00265910[];
extern "C" {
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(void *, void *, void *);
void func_00191FD0__FPvP7Mat4x4f(void *, void *);
f32 func_00247260__Ff(f32);
void func_001B51C8(void *, void *, f32, f32, f32);
}

// Copies the camera of a scene to the globals the drawing uses, with its matrices and its two sets of clipping planes.
void ApplySceneCamera197D98(UnkScene197D98 *scene)
{
    UnkCam197D98 *cam = scene->mCam74;
    if (cam == 0)
        cam = &scene->mOwnCam78;
    data_00265778 = cam->mField24;
    data_0026577C = cam->mField28;
    data_00265780 = cam->mField1C;
    data_0026578C = cam->mField2C;
    data_00265790 = cam->mField30;
    data_00265784 = cam->mFov34;
    data_00265788 = cam->mFov34 * cam->mAspect38;
    func_00191FD0__FPvP7Mat4x4f(cam, data_00265800);
    PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(cam, data_00265840, data_002657C0);
    CopyVec197F60(&data_00265798, &cam->mTarget10);
    CopyVec197F60(&data_002657A8, &cam->mPos04);
    f32 dist = scene->mNear70;
    f32 w = dist * func_00247260__Ff(cam->mFov34 * cam->mAspect38 * 0.008726647f);
    f32 h = dist * func_00247260__Ff(cam->mFov34 * 0.008726647f);
    func_001B51C8(data_00265880, data_002657C0, dist, w, h);
    func_001B51C8(data_00265910, data_002657C0, dist, w * (1632.0f / IntToFloat(scene->mWidth68)), h * (1632.0f / IntToFloat(scene->mHeight6C)));
}

struct UnkGroup196850
{
    char pad00[0x10];
    u16 mFirst10;
    u16 mCount12;
};

struct UnkTriangle196850
{
    u16 mVertices00[3];
    u16 mNeighbours06[3];
};

extern "C" void LinkTriangleNeighbours196660(int); // 0x00196660

static inline int IsSamePoint196850(const Vec3f *a, const Vec3f *b)
{
    return __builtin_fabsf(a->x - b->x) < 0.01f && __builtin_fabsf(a->y - b->y) < 0.01f && __builtin_fabsf(a->z - b->z) < 0.01f;
}

static inline u16 FirstSamePoint196850(const UnkObj195C78 *model, u16 index)
{
    const Vec3f *point = (Vec3f *)model->mPtr08 + index;
    for (u32 i = 0; i < model->mCount04; i++)
    {
        if (IsSamePoint196850(point, (Vec3f *)model->mPtr08 + i))
            return i;
    }
    return index;
}

// Builds the list of the triangles of a model with the neighbours of each one; the vertices in the same place count as one.
#ifdef NON_MATCHING
// 0x00196850: 220 of 220 instructions, 32 lines differ: the two counters change places ($a3 and $s7), and the first coordinate is read one
// instruction early in the three searches. Tried about 500 forms of the comparison, the search and the loop.
void *BuildTriangleList196850(UnkObj195C78 *model)
{
    int list;
    list = ((int (*)(int))AllocWithCount1965B8)((u32)model->mCount18 / 3U);
    if (list)
    {
        __typeof__((0)) tmp2 = (0);
        __typeof__(tmp2) tmp1 = tmp2;
        UnkGroup196850 *group = (UnkGroup196850 *)model->mPtr24;
        for (u32 i = 0; i < (u32)model->mCount1C; i++, group++)
        {
            s32 count = group->mCount12 / 3U;
            int j = 0;
            while (!(j >= count))
            {
                u16 a = ((u16 *)model->mPtr20)[group->mFirst10 + j * 3];
                u16 b = ((u16 *)model->mPtr20)[group->mFirst10 + j * 3 + 1];
                u16 c = ((u16 *)model->mPtr20)[group->mFirst10 + j * 3 + 2];
                a = FirstSamePoint196850(model, a);
                b = FirstSamePoint196850(model, b);
                c = FirstSamePoint196850(model, c);
                UnkTriangle196850 *triangle = (UnkTriangle196850 *)GetElemAddr196618(list, tmp1++);
                triangle->mVertices00[1] = b;
                __typeof__(triangle) tmp3 = triangle;
                tmp3->mNeighbours06[1] = triangle->mNeighbours06[0] = triangle->mNeighbours06[2] = 0x7FFF;
                triangle->mVertices00[0] = a;
                do {
                    do { } while (0);
                    j++;
                } while (0);
                triangle->mVertices00[2] = c;
            }
        }
        LinkTriangleNeighbours196660(list);
    }
    return (void *)list;
}
#endif

extern "C" void InitSceneNodeAt1973A0__Fifff(void *, f32, f32, f32);
extern "C" void SceneNodeSetName197468__Fii(void *, const char *);
extern "C" void ResetItemScales195900__FPc(void *);
extern "C" void DrawParticles199DB8__FP12UnkObj199DB8();
struct UnkEmitter195170;
void UpdateParticles195170(UnkEmitter195170 *); // 0x00195170

struct UnkFountain194FA0
{
    char pad00[0x14];
    u16 mFlags14;
    u16 mPad16;
    void (*mDraw18)();
    int mPad1C;
    void (*mUpdate20)();
    char pad24[0x70];
    int mField94;
    Vec3f mField98;
    int mFlagsA4;
    int mFieldA8;
    int mFieldAC;
    int mFieldB0;
    Vec3f mFieldB4;
    Vec3f mFieldC0;
    Vec3f mFieldCC;
    Vec3f mFieldD8;
    Vec3f mFieldE4;
    f32 mFieldF0;
    int mFieldF4;
    f32 mFieldF8;
    int mFieldFC;
    f32 mField100;
    int mField104;
    f32 mField108;
    f32 mField10C;
    int mField110;
    f32 mField114;
    f32 mField118;
    int mField11C;
    int mField120;
    int mField124;
    int mField128;
    int mField12C;
    f32 mField130;
    f32 mField134;
    f32 mField138;
    int mField13C;
    int mField140;
    int mField144;
    int mField148;
    int mField14C;
};

// Prepares the scene node of a fountain of particles with its default values.
void InitFountain194FA0(int node, int kind, int count, int items, f32 x, f32 y, f32 z)
{
    UnkFountain194FA0 *arg0 = (UnkFountain194FA0 *)node;
    InitSceneNodeAt1973A0__Fifff(arg0, x, y, z);
    SceneNodeSetName197468__Fii(arg0, "Fountain");
    do { arg0->mUpdate20 = DrawParticles199DB8__FP12UnkObj199DB8; } while (0);
    do { arg0->mDraw18 = (void (*)())UpdateParticles195170; } while (0);
    do { arg0->mFlags14 |= 0x40; } while (0);
    int on = 1;
    arg0->mFieldAC = count;
    arg0->mFieldB0 = items;
    arg0->mFlagsA4 = on;
    do { arg0->mFieldA8 = 0; } while (0);
    do { arg0->mField94 = 0; } while (0);
    do { arg0->mFieldF4 = 0; } while (0);
    do { arg0->mFieldF8 = 1.0f; } while (0);
    do { arg0->mFieldFC = 0; } while (0);
    arg0->mFieldC0.Set(0.0f, 10.0f, 0.0f);
    arg0->mFieldCC.Set(3.5f, 0.0f, 3.5f);
    arg0->mFieldD8.Set(0.7f, 0.7f, 0.7f);
    do { arg0->mField100 = 30.0f; } while (0);
    do { arg0->mField134 = 1.0f; } while (0);
    do { arg0->mField138 = 1.0f; } while (0);
    do { arg0->mField13C = 0; } while (0);
    do { arg0->mField140 = 0; } while (0);
    arg0->mField98.Set(0.0f, 0.0f, 0.0f);
    arg0->mFieldB4.Set(0.0f, -15.0f, 0.0f);
    arg0->mFieldE4.Set(1.0f, 0.7f, 0.0f);
    do { arg0->mFieldF0 = 1.0f; } while (0);
    arg0->mField104 = 0;
    arg0->mField108 = -1.0f;
    arg0->mField10C = 1.0f;
    do { arg0->mField110 = 0; } while (0);
    arg0->mField114 = -0.5f;
    arg0->mField118 = 0.5f;
    do { arg0->mField11C = 0; } while (0);
    do { arg0->mField120 = 0; } while (0);
    do { arg0->mField124 = 0; } while (0);
    do { arg0->mField128 = 0; } while (0);
    do { arg0->mField130 = 1.0f; } while (0);
    do { arg0->mField12C = 0; } while (0);
    do { arg0->mField148 = kind; } while (0);
    do { arg0->mField144 = 1; } while (0);
    do { arg0->mFlagsA4 = (arg0->mFlagsA4 & ~0xC) | 8; } while (0);
    do { arg0->mField14C = 0; } while (0);
    ResetItemScales195900__FPc(arg0);
}

void UpdateNodeMatrix197680(SceneNode1974D8 *arg0)
{
    switch (arg0->mFlags14 & 0xC000)
    {
    case 0xC000:
        break;
    case 0x8000:
    {
        while (1) { break; }
        Mat4x4f *mat = (Mat4x4f *)((char *)arg0 + 0x50);
        Vec3f *pos = (Vec3f *)((char *)arg0 + 0x24);
        mat->row[3].x = pos->x;
        mat->row[3].y = pos->y;
        mat->row[3].z = pos->z;
        mat->row[3].w = 1.0f;
        break;
    }
    default:
        Mat4x4FromQuat1B3BE8((Mat4x4f *)((char *)arg0 + 0x50), (Vec3f *)((char *)arg0 + 0x30), (Vec3f *)((char *)arg0 + 0x24));
        break;
    }
    arg0->mFlags14 |= 0xC000;
}

void ResetWeightsToOne194F40(void *arg0)
{
    for (u32 i = 0; i < *(u32 *)(*(char **)((char *)arg0 + 0x10) + 4); ++i)
    {
        f32 *arr = *(f32 **)((char *)arg0 + 0x2C);
        do { arr[i] = 1.0f; } while (0);
    }
    *(int *)((char *)arg0 + 0xC) = 0;
    *(int *)((char *)arg0 + 0x20) = 0;
}

#ifdef NON_MATCHING
// 0x001959B8: still differs from the game.
void func_001959B8(void *arg0, f32 f0, f32 f1, f32 f2, f32 f3)
{
    do
    {
        *(int *)arg0 = 0;
        *(f32 *)((char *)arg0 + 4) = f1;
        *(f32 *)((char *)arg0 + 8) = f2;
    } while (0);
    do
    {
        *(f32 *)((char *)arg0 + 0xC) = f3;
        *(f32 *)((char *)arg0 + 0x10) = f0;
        *(f32 *)((char *)arg0 + 0x24) = 1.0f;
    } while (0);
    do
    {
        *(f32 *)((char *)arg0 + 0x28) = 1.0f;
        *(f32 *)((char *)arg0 + 0x2C) = 1.0f;
        *(f32 *)((char *)arg0 + 0x14) = 1.0f;
    } while (0);
    do
    {
        *(f32 *)((char *)arg0 + 0x18) = 1.0f;
        *(f32 *)((char *)arg0 + 0x1C) = 1.0f;
        *(f32 *)((char *)arg0 + 0x34) = 1.0f;
    } while (0);
    do
    {
        *(f32 *)((char *)arg0 + 0x38) = 1.0f;
        *(f32 *)((char *)arg0 + 0x3C) = 1.0f;
        *(f32 *)((char *)arg0 + 0x20) = 1.0f;
    } while (0);
    *(f32 *)((char *)arg0 + 0x40) = 1.0f;
    *(f32 *)((char *)arg0 + 0x30) = 1.0f;
}

extern "C" {
int HashStringCRC32__FPCc(const char *);
void NextKeyword1C1D28__9UnkParserPC10UnkKeyword(void *, void *);
int ReadBool1C2860__FP9UnkParserPCcPv(void *, const char *, void *);
int ReadFloat1C3270__9UnkParserPCcPf(void *, const char *, f32 *);
int ReadFloat2_1C3390__FPcT0PfT2(void *, const char *, f32 *, f32 *);
int ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(void *, const char *, f32 *, f32 *, f32 *);
int ReadInt1C2D90__9UnkParserPCcPUc(void *, const char *, void *);
int ReadInt4_1C3120__FPcT0PiN32(void *, const char *, int *, int *, int *, int *);
void ReadString1C2C78__9UnkParserPCcPc(void *, const char *, char *);
void SkipKeyword1C2C10__9UnkParser(void *);
void func_00194D20__FP12UnkObj194D20(void *);
void EvalClampedQuadratics19A2E8__FiP12UnkVec19A2E8PfT2f(int, f32 *, void *, void *, f32);
void *memset(void *, int, unsigned int);
int strcmp(const char *, const char *);
extern char data_00265620[];
extern char data_002A5A70[];
extern char data_002A5A78[];
extern char data_002A5A88[];
extern char data_002A5A90[];
extern char data_002A5A98[];
extern char data_002A5AA8[];
extern char data_002A5AB0[];
extern char data_002A5AB8[];
extern char data_002A5AC0[];
extern char data_002A5AD0[];
extern char data_002A5AE0[];
extern char data_002A5AF0[];
extern char data_002A5B00[];
extern char data_002A5B08[];
extern char data_002A5B18[];
extern char data_002A5B28[];
extern char data_002A5B30[];
extern char data_002A5B38[];
extern char data_002A5B40[];
extern char data_002A5B48[];
extern char data_002A5B50[];
extern char data_002A5B58[];
extern char data_002A5B68[];
extern char data_002A5B70[];
extern char data_002A5B78[];
extern char data_002A5B88[];
extern char data_002A5B98[];
extern char data_002A5BA8[];
extern char data_002A5BB8[];
extern char data_002A5BC8[];
}

extern "C" void ParseAreaFountain1945A8(char *arg0, char *arg1, char *name)
{
    int colorIdx = 0;
    ReadString1C2C78__9UnkParserPCcPc(arg0, data_002A5A70, name);
    func_00194D20__FP12UnkObj194D20(arg1);
    f32 fv;
    if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5A78, &fv))
        *(f32 *)(arg1 + 0x40) = fv;

    int done = 0;
    while (!*(int *)(arg0 + 0x102C) && !done)
    {
        NextKeyword1C1D28__9UnkParserPC10UnkKeyword(arg0, data_00265620);
        switch (*(u32 *)(arg0 + 0x14))
        {
        case 0:
        {
            f32 x, y, z;
            int b;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5A88, &x))
                *(f32 *)(arg1 + 0x14) = x;
            if (ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5A90, &x, &y, &z))
            {
                *(f32 *)(arg1 + 0x34) = x;
                *(f32 *)(arg1 + 0x38) = y;
                *(f32 *)(arg1 + 0x3C) = z;
            }
            if (ReadBool1C2860__FP9UnkParserPCcPv(arg0, data_002A5A98, &b) && b)
                *(int *)arg1 |= 0x40;
            else
                *(int *)arg1 &= ~0x40;
            break;
        }
        case 1:
        {
            char buf[0x100];
            buf[0] = data_002A5AA8[0];
            memset(buf + 1, 0, 0xFF);
            ReadString1C2C78__9UnkParserPCcPc(arg0, data_002A5A70, buf);
            *(int *)(arg1 + 0xC8) = HashStringCRC32__FPCc(buf);
            break;
        }
        case 2:
        {
            int iv, bv;
            f32 a, b, c;
            if (ReadInt1C2D90__9UnkParserPCcPUc(arg0, data_002A5AB0, &iv))
                *(int *)(arg1 + 4) = iv;
            if (ReadBool1C2860__FP9UnkParserPCcPv(arg0, data_002A5AB8, &bv) && bv)
                *(int *)arg1 |= 0x20;
            else
                *(int *)arg1 &= ~0x20;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5AC0, &a))
                *(f32 *)(arg1 + 0x4C) = a;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5AD0, &a))
                *(f32 *)(arg1 + 0x50) = a;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5AE0, &a))
                *(f32 *)(arg1 + 8) = a * 0.017453294f;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5AF0, &a))
                *(f32 *)(arg1 + 0xC) = a * 0.017453294f;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5B00, &a))
                *(f32 *)(arg1 + 0x10) = a;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5B08, &a))
                *(f32 *)(arg1 + 0x18) = a;
            if (ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5B18, &a, &b, &c))
            {
                *(f32 *)(arg1 + 0x1C) = a;
                *(f32 *)(arg1 + 0x20) = b;
                *(f32 *)(arg1 + 0x24) = c;
            }
            if (ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5B28, &a, &b, &c))
            {
                *(f32 *)(arg1 + 0x28) = a;
                *(f32 *)(arg1 + 0x2C) = b;
                *(f32 *)(arg1 + 0x30) = c;
            }
            if (ReadFloat2_1C3390__FPcT0PfT2(arg0, data_002A5B30, &a, &b))
            {
                *(f32 *)(arg1 + 0xB8) = a;
                *(f32 *)(arg1 + 0xBC) = b;
            }
            if (ReadFloat2_1C3390__FPcT0PfT2(arg0, data_002A5B38, &a, &b))
            {
                *(f32 *)(arg1 + 0xC0) = a;
                *(f32 *)(arg1 + 0xC4) = b;
            }
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5B40, &a))
                *(f32 *)(arg1 + 0x44) = a;
            if (ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5B48, &a))
                *(f32 *)(arg1 + 0x48) = a;
            break;
        }
        case 3:
        {
            int r, g, b, a;
            f32 *colors = (f32 *)(arg1 + 0x54);
            if (ReadInt4_1C3120__FPcT0PiN32(arg0, data_002A5B50, &r, &g, &b, &a))
            {
                f32 *dst = (f32 *)(arg1 + colorIdx * 0x14 + 0x54);
                dst[0] = (f32)r * 0.003921569f;
                dst[1] = (f32)g * 0.003921569f;
                dst[2] = (f32)b * 0.003921569f;
                dst[3] = (f32)a * 0.003921569f;
            }
            *(f32 *)(arg1 + colorIdx * 0x14 + 0x64) = 0.0f;
            colorIdx++;
            char mode[0x40];
            ReadString1C2C78__9UnkParserPCcPc(arg0, data_002A5B58, mode);
            if (strcmp(mode, data_002A5B68) == 0)
                *(int *)arg1 &= ~0x180;
            else if (strcmp(mode, data_002A5B70) == 0)
                *(int *)arg1 = (*(int *)arg1 & ~0x180) | 0x80;
            else if (strcmp(mode, data_002A5B78) == 0)
                *(int *)arg1 = (*(int *)arg1 & ~0x180) | 0x100;
            else if (strcmp(mode, data_002A5B88) == 0)
                *(int *)arg1 |= 0x180;
            else
                *(int *)arg1 &= ~0x180;
            f32 pts[12];
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5B98, &pts[0], &pts[1], &pts[2]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5BA8, &pts[3], &pts[4], &pts[5]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5BB8, &pts[6], &pts[7], &pts[8]);
            ReadFloat3_1C34C8__FP9UnkParserPCcPfN22(arg0, data_002A5BC8, &pts[9], &pts[10], &pts[11]);
            EvalClampedQuadratics19A2E8__FiP12UnkVec19A2E8PfT2f(4, pts, colors, arg1 + colorIdx * 0x14 + 0x54, 1.0f);
            *(f32 *)(arg1 + colorIdx * 0x14 + 0x64) = 1.0f;
            break;
        }
        case 4:
        {
            int r, g, b, a;
            if (ReadInt4_1C3120__FPcT0PiN32(arg0, data_002A5B50, &r, &g, &b, &a))
            {
                f32 *dst = (f32 *)(arg1 + colorIdx * 0x14 + 0x54);
                dst[0] = (f32)r / 510.0f;
                dst[1] = (f32)g / 510.0f;
                dst[2] = (f32)b / 510.0f;
                dst[3] = (f32)a / 510.0f;
            }
            ReadFloat1C3270__9UnkParserPCcPf(arg0, data_002A5B40, (f32 *)(arg1 + colorIdx * 0x14 + 0x64));
            colorIdx++;
            break;
        }
        case 5:
            done = 1;
            break;
        default:
            SkipKeyword1C2C10__9UnkParser(arg0);
            break;
        }
    }
}
#endif

struct UnkNode1973A0
{
    int mField00;
    int mField04;
    int mField08;
    u8 mField0C;
    u8 mField0D;
    u8 mField0E;
    u8 mField0F;
    int mField10;
    u16 mFlags14;
    u16 mField16;
    int mField18;
    int mField1C;
    int mField20;
    Vec3f mPos24;
    f32 mRot30;
    f32 mRot34;
    f32 mRot38;
    f32 mRot3C;
    char mList40[0x10];
    char mMat50[0x40];
    int mField90;
};

void func_001BD228(void *);
extern "C" void Mat4x4Identity1B38D0__FPv(void *);

// Sets up a scene node at a position, with no rotation and no children.
void InitSceneNodeAt1973A0(void *arg0Void, f32 x, f32 y, f32 z)
{
    UnkNode1973A0 *arg0 = (UnkNode1973A0 *)arg0Void;
    do { arg0->mField04 = 0; } while (0);
    do { arg0->mField00 = 0; } while (0);
    func_001BD228(arg0->mList40);
    do { arg0->mField08 = 0; } while (0);
    do { arg0->mFlags14 = 9; } while (0);
    do { arg0->mField20 = 0; } while (0);
    do { arg0->mField18 = 0; } while (0);
    do { arg0->mField1C = 0; } while (0);
    arg0->mPos24.Set(x, y, z);
    u16 flags = arg0->mFlags14;
    do
    {
        arg0->mRot30 = 0.0f;
        arg0->mRot34 = 0.0f;
        arg0->mRot3C = 1.0f;
        arg0->mRot38 = 0.0f;
    } while (0);
    arg0->mFlags14 = flags & 0x3FFF;
    Mat4x4Identity1B38D0__FPv(arg0->mMat50);
    do { arg0->mField90 = 0; } while (0);
    do { arg0->mField10 = 0; } while (0);
    do { arg0->mField16 = 0; } while (0);
    do { arg0->mField0C = 0; } while (0);
    do { arg0->mField0D = 0; } while (0);
    do { arg0->mField0E = 0; } while (0);
    do { arg0->mField0F = 0; } while (0);
}

struct UnkFaces196660
{
    u16 mField00;
    u16 mCount02;
};

// The two corners of each side of a triangle.
extern u16 data_002A5D30[6];

static inline u16 GetEdgeVertex196660(int i)
{
    return data_002A5D30[i];
}

// Finds, for each side of each triangle, the other triangle that shares it.
extern "C" void LinkTriangleNeighbours196660(int arg0)
{
    UnkFaces196660 *faces = (UnkFaces196660 *)arg0;
    for (u32 i = 0; i < faces->mCount02; i++)
    {
        UnkTriangle196850 *face = (UnkTriangle196850 *)GetElemAddr196618((int)faces, i);
        for (u32 side = 0; side < 3; side++)
        {
            if (face->mNeighbours06[side] == 0x7FFF)
            {
                u16 a = face->mVertices00[GetEdgeVertex196660(side * 2)];
                u16 b = face->mVertices00[GetEdgeVertex196660(side * 2 + 1)];
                for (u32 j = 0; j < faces->mCount02; j++)
                {
                    if (j != i)
                    {
                        for (u32 k = 0; k < 3; k++)
                        {
                            UnkTriangle196850 *other = (UnkTriangle196850 *)GetElemAddr196618((int)faces, j);
                            if (other->mNeighbours06[k] == 0x7FFF)
                            {
                                u16 c = other->mVertices00[GetEdgeVertex196660(k * 2)];
                                u16 d = other->mVertices00[GetEdgeVertex196660(k * 2 + 1)];
                                if ((a == c || a == d) && (b == c || b == d))
                                {
                                    face->mNeighbours06[side] = j;
                                    other->mNeighbours06[k] = i;
                                    j = faces->mCount02;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

struct UnkLight197BC8
{
    char pad00[0x44];
};

struct UnkScene197BC8
{
    char mList00[0xC];
    char mList0C[0xC];
    char mList18[0xC];
    int mField24;
    int mFlags28;
    char mText2C[0x34];
    int mField60;
    int mField64;
    int mWidth68;
    int mHeight6C;
    f32 mField70;
    char pad74[4];
    char mCamera78[0x20];
    f32 mField98;
    f32 mField9C;
    f32 mFieldA0;
    char padA4[0x10];
    int mFieldB4;
    int mFieldB8;
    int mFieldBC;
    Vec4f mColorC0;
    UnkLight197BC8 mLightsD0[8];
    Vec4f mColor2F0;
    f32 mNear300;
    f32 mFar304;
    f32 mField308;
    f32 mField30C;
    f32 mField310;
    f32 mField314;
};

extern "C" void InitTextObj198E08__Fiiiiiii(void *, int, int, int, int, int, int);
extern "C" void InitDefaultCamera191E60__Fifff(void *, f32, f32, f32);
extern "C" void func_001982D0__Fii(void *, int);
extern "C" void func_001959B8__Fiffff(void *, f32, f32, f32, f32);

// Default values of a scene: its lists, colors, camera and eight lights.
void SetSceneDefaults197BC8(int arg0Int)
{
    UnkScene197BC8 *arg0 = (UnkScene197BC8 *)arg0Int;
    func_001BD228(arg0->mList00);
    func_001BD228(arg0->mList0C);
    func_001BD228(arg0->mList18);
    arg0->mFlags28 = 0x300;
    arg0->mField24 = 0;
    arg0->mFieldB4 = 0;
    arg0->mFieldB8 = 0;
    arg0->mFieldBC = 0;
    do
    {
        arg0->mColorC0.x = 0.2f;
        arg0->mColorC0.y = 0.2f;
        arg0->mColorC0.z = 0.2f;
    } while (0);
    do
    {
        arg0->mColorC0.w = 1.0f;
    } while (0);
    InitTextObj198E08__Fiiiiiii(arg0->mText2C, 0, 0, 0, 0, 0, 0);
    do
    {
        arg0->mNear300 = 20.0f;
    } while (0);
    do
    {
        arg0->mFar304 = 300.0f;
    } while (0);
    do
    {
        arg0->mColor2F0.x = 1.0f;
    } while (0);
    do
    {
        arg0->mColor2F0.y = 0.8235295f;
        arg0->mColor2F0.z = 0.54901963f;
    } while (0);
    do
    {
        arg0->mColor2F0.w = 1.0f;
    } while (0);
    arg0->mFlags28 &= ~2;
    do
    {
        *(int *)&arg0->mField308 = 0;
        *(int *)&arg0->mField30C = 0;
        *(int *)&arg0->mField310 = 0;
        *(int *)&arg0->mField314 = 0;
    } while (0);
    f32 zero = arg0->mField308;
    InitDefaultCamera191E60__Fifff(arg0->mCamera78, zero, zero, zero);
    do
    {
        arg0->mField9C = -0.7853982f;
    } while (0);
    do
    {
        arg0->mFieldA0 = 0.7853982f;
    } while (0);
    do
    {
        arg0->mField98 = 100.0f;
    } while (0);
    func_001982D0__Fii(arg0, 0);
    for (int i = 0; i < 8; i++)
        func_001959B8__Fiffff(&arg0->mLightsD0[i], zero, zero, -10.0f, zero);
    arg0->mWidth68 = 640;
    arg0->mField70 = 300.0f;
    arg0->mHeight6C = 480;
    arg0->mField64 = 0;
    arg0->mField60 = 0;
}
