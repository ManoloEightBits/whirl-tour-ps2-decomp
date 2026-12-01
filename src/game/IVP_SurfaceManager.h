#ifndef GAME_IVP_SURFACEMANAGER_H
#define GAME_IVP_SURFACEMANAGER_H

// IVP_SurfaceManager and IVP_SurfaceManager_Ball (class names and base chain from the game's RTTI; the
// virtual functions are named by slot, the members by offset). The base has eleven slots: seven pure
// ones, two empty ones (8 and 9: 0x001FE978, 0x001FE980) and two more pure ones.
class IVP_SurfaceManager
{
public:
    virtual int Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8();                    // 0x001FE978
    virtual void Slot9();                    // 0x001FE980
    virtual void Slot10() = 0;
    virtual int Slot11() = 0;
};

class IVP_SurfaceManager_Ball : public IVP_SurfaceManager
{
public:
    int mField04;                            // 0x04
    virtual int Slot1();                     // 0x001D5698: mField04
    virtual void Slot2();                    // 0x001D56A0
    virtual void Slot3();                    // 0x001D56A8
    virtual void Slot4();                    // 0x001D56B8
    virtual void Slot5();                    // 0x001D56C8
    virtual void Slot6();                    // 0x001D5760
    virtual void Slot7();                    // 0x001D57C8
    virtual void Slot10();                   // 0x001D57D8
    virtual int Slot11();                    // 0x001D5830: constant 1
};

#endif
