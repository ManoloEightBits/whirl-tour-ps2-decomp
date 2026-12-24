#ifndef WHIRL_TOUR_GAME_FEMOVSUB198_H
#define WHIRL_TOUR_GAME_FEMOVSUB198_H

// FEMovSub198 (FEMovScreen::mSub198) has no vtable, yet the game has an out-of-line copy of Destroy114C88
// that nothing calls, besides the one expanded in ~FEMovScreen: g++ emits it with #pragma interface here and
// #pragma implementation "FEMovSub198.h" in FEScreens.cpp (see GameCtx.h).
#pragma interface

void ActionMemFree191E40(void *);
void PhysicsRelease1F3A70(void *);
void MemFree1BD978(void *);

struct FEMovSub198
{
    int mField00;      // 0x00
    void *mModels04[10]; // 0x04: by kind
    void *mModels2C[10]; // 0x2C: by kind, drawn 0.46 above and 0.3 in front of the first
    void *mCam54;      // 0x54
    int pad58;         // 0x58
    void *mPhys5C;     // 0x5C
    int pad60;         // 0x60
    void *mArr64[10];  // 0x64..0x8B: physics objects
    int mKinds8C[10];  // 0x8C: kind of each object

    void Draw114178(); // 0x00114178

    // 0x00114C88 (also expanded in ~FEMovScreen)
    void Destroy114C88()
    {
        ActionMemFree191E40(mCam54);
        PhysicsRelease1F3A70(mPhys5C);
        for (int i = 0; i < 10; i++)
        {
            if (mArr64[i] != 0)
                PhysicsRelease1F3A70(mArr64[i]);
        }
        MemFree1BD978(this);
    }
};

#endif
