#ifndef GAME_IVP_VHASH_H
#define GAME_IVP_VHASH_H

// IVP_VHash: base of the physics engine's hash tables (RTTI name from SLUS_204.89). Only what the
// translation units that derive from it need: three words before the vptr and the two virtual slots.
class IVP_VHash
{
public:
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    IVP_VHash(int size);                         // 0x0020D790
    virtual void Slot1() = 0;                    // slot 1 (pure)
    virtual ~IVP_VHash();                        // slot 2: 0x0020D930
};

#endif
