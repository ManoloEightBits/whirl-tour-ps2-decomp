#include "game/AI_Race.h"

struct UnkObj125CD8
{
    ~UnkObj125CD8();                        // 0x00125CD8
};

void ActionMemFree1BC318(void *);                 // 0x001BC318
void func_001BDCA0(void *);                 // 0x001BDCA0
void MemFree1BD978(void *);                 // 0x001BD978
void func_00141950(void *, int);            // 0x00141950

AI_Race::~AI_Race()
{
    if (mField148 != 0)
        delete (UnkObj125CD8 *)mField148;
    ActionMemFree1BC318((void *)mFieldDC);
    func_001BDCA0((void *)mFieldF4);
    func_001BDCA0((void *)mFieldB0);
    MemFree1BD978(mField118);
    MemFree1BD978(mField114);
    if (mField144 != 0)
        func_00141950(mField144, 3);
}

int ArrayGetCount1BB0D0(void *list);          // 0x001BB0D0: number of elements
void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098: element i

int AI_Race::GetFieldA0()
{
    return mFieldA0;
}

void AI_Race::SetFieldA0(int v)
{
    mFieldA0 = v;
}

int AI_Race::GetFieldD0()
{
    return mFieldD0;
}

int AI_Race::GetFieldB0()
{
    return mFieldB0;
}

f32 AI_Race::GetFieldA4()
{
    return mFieldA4;
}

void AI_Race::SetFieldA4(f32 v)
{
    mFieldA4 = v;
}

f32 AI_Race::GetFieldA8()
{
    return mFieldA8;
}

void AI_Race::AddFieldA8(f32 v)
{
    mFieldA8 += v;
}

void AI_Race::SetFieldA8(f32 v)
{
    mFieldA8 = v;
}

void *AI_Race::GetFieldC4()
{
    return mListC4;
}

u8 AI_Race::GetStateC8()
{
    return mStateC8;
}

void AI_Race::NextStateC8()
{
    mPrevStateC9 = mStateC8;
    mStateC8++;
}

void AI_Race::SetStateC8(u8 s)
{
    mPrevStateC9 = mStateC8;
    mStateC8 = s;
}

u8 AI_Race::GetStateCA()
{
    return mStateCA;
}

void AI_Race::SetStateCA(u8 s)
{
    mPrevStateCB = mStateCA;
    mStateCA = s;
}

int AI_Race::GetFieldCC()
{
    return mFieldCC;
}

void AI_Race::SetFieldCC(int v)
{
    mFieldCC = v;
}

Vec3f *AI_Race::GetPosition()
{
    return &mPos128;
}

Vec4f *AI_Race::GetRow2()
{
    return &func_00122D08(mPlayer110)->row[2];
}

Mat4x4f *AI_Race::GetMatrix()
{
    return func_00122D08(mPlayer110);
}

Vec4f * AI_Race::GetPlayerRow1()
{
    return &func_00122D08(mPlayer110)->row[1];
}

Vec4f * AI_Race::GetPlayerRow0()
{
    return &func_00122D08(mPlayer110)->row[0];
}

Player * AI_Race::GetPlayer110()
{
    return mPlayer110;
}

f32 AI_Race::GetField13C()
{
    return mField13C;
}

f32 AI_Race::GetField134()
{
    return mField134;
}

f32 AI_Race::GetField138()
{
    return mField138;
}

Vec3f * AI_Race::GetPtr11C()
{
    return &mField11C;
}

f32 * AI_Race::GetPtrE0()
{
    return mFieldE0;
}

void AI_Race::SetFieldE0(int i, f32 v)
{
    mFieldE0[i] = v;
}

int AI_Race::GetFieldDC()
{
    return mFieldDC;
}

int AI_Race::GetFieldF4()
{
    return mFieldF4;
}

int AI_Race::GetField148()
{
    return mField148;
}

void * AI_Race::GetPtrF8()
{
    return mBlockF8;
}

f32 AI_Race::GetFieldAC()
{
    return mFieldAC;
}

void AI_Race::SetFieldAC(f32 v)
{
    mFieldAC = v;
}

void AI_Race::AddFieldAC(f32 v)
{
    mFieldAC += v;
}

f32 AI_Race::GetFieldF0()
{
    return mFieldF0;
}

void AI_Race::SetFieldF0(f32 v)
{
    mFieldF0 = v;
}

void AI_Race::AddFieldF0(f32 v)
{
    mFieldF0 += v;
}

f32 AI_Race::GetFieldB4()
{
    return mFieldB4;
}

void AI_Race::SetFieldB4(f32 v)
{
    mFieldB4 = v;
}

f32 AI_Race::GetFieldB8()
{
    return mFieldB8;
}

void AI_Race::SetFieldB8(f32 v)
{
    mFieldB8 = v;
}

f32 AI_Race::GetFieldD8()
{
    return mFieldD8;
}

void AI_Race::SetFieldD8(f32 v)
{
    mFieldD8 = v;
}

void AI_Race::SubFieldD8(f32 v)
{
    mFieldD8 -= v;
}

void AI_Race::VirtSlot3()
{
}

void AI_Race::func_0010BC20()
{
    if (!(mFlags20 & 0x2000))
    {
        mFlags20 |= 8;
        func_00122EA8(mPlayer110);
        mFieldE0[1] = -1.0f;
    }
}

void AI_Race::Action122EC8()
{
    func_00122EC8(mPlayer110);
}

void AI_Race::Action10B198()
{
    func_0010B198();
}

void AI_Race::VirtSlot4()
{
}

void AI_Race::Action10BE90()
{
    GetListEntry10BE90(mStateC8);
}

void *AI_Race::GetListEntry10BE90(int i)
{
    if (i >= ArrayGetCount1BB0D0(mListC4))
        return 0;
    return ArrayGetElement1BB098(mListC4, i);
}

void AI_Race::Action10BF08()
{
    GetSubEntry10BF08(mStateCA);
}

void *AI_Race::GetSubEntry10BF08(int i)
{
    return GetSubListEntry10BF50(i, (void **)GetListEntry10BE90(mStateC8));
}

void *AI_Race::GetSubListEntry10BF50(int i, void **list)
{
    if (i >= ArrayGetCount1BB0D0(*list))
        return 0;
    return *(void **)ArrayGetElement1BB098(*list, i);
}

void UnkPtrList10C058::Create()
{
    mArray00 = ArrayCreate1BB0E0(4);
}

void UnkPtrList10C058::Destroy()
{
    mArray00->Destroy();
    mArray00 = NULL;
}

// 0x0010B910 and 0x0010B918: the defaults of AI_Agent, next to AI_Race's code (see AI_Agent.h).
void AI_Agent::VirtSlot9()
{
}

void AI_Agent::VirtSlot10()
{
}
