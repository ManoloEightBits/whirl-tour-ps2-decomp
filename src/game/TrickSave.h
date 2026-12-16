#ifndef WHIRL_TOUR_GAME_TRICKSAVE_H
#define WHIRL_TOUR_GAME_TRICKSAVE_H

#include "common/types.h"

// The tricks of one character in a saved game (0x189 bytes).
struct TrickSave
{
    s8 mSub00[0x4E];
    s8 mSub4E[0x4E];
    s8 mSub9C[0x4E];
    s8 mSubEA[0x4E];
    s8 mTricks138[81]; // one per trick
};

#endif /* WHIRL_TOUR_GAME_TRICKSAVE_H */
