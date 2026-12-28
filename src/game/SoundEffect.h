#ifndef GAME_UNK_EFFECT_H
#define GAME_UNK_EFFECT_H

#include "common/types.h"

// 0x30-byte object spawned at a position (constructor 0x001418E0). Probably a positional sound:
// Pickup passes the CRC32 of its "sound" name as the id. Also used by SpawnHitEffects116B00.
class SoundEffect
{
public:
    SoundEffect(int id, f32 radius, const Vec3f *pos, int, f32, f32); // 0x001418E0
    void Start1419A0(int);                                 // 0x001419A0
    void Release141A18();                                    // 0x00141A18
    void SetOwnedBuffer141A38(int arg1);                             // 0x00141A38
    void SetSoundId(int v);                                  // 0x00141AD0

    Vec3f mPos00;   // 0x00
    Vec3f mVel0C;   // 0x0C
    f32 mRadiusSq18;// 0x18
    f32 field_0x1C; // SpawnHitEffects116B00 sets it to min(0.1 * (sum of both objects' field_0x150), 1)
    f32 mField20;   // 0x20
    int mBuffer24;   // 0x24
    int mSoundId28;   // 0x28
    int mFlags2C;   // 0x2C
};

#endif
