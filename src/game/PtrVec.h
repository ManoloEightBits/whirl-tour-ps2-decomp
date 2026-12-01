#ifndef GAME_PTRVEC_H
#define GAME_PTRVEC_H

// A growable vector of 4-byte values embedded in a bigger object (capacity, count, data pointer: 8 bytes).
// The game has a "remove the last entry equal to a value" function for every class that holds one
// (0x001C6C10, 0x001D65A8, 0x001DC9C8, 0x001DCF38, 0x001DD038, 0x001DD138, 0x001E1DA8): search from the end,
// decrement the count, move the tail down by one.
struct UnkPtrVec
{
    short mCap00;
    unsigned short mCount02;
    int *mData04;

    // Inline helpers of the library's vector class (the destructors of the sets that own one use them).
    int Count() { return mCount02; }
    int At(int i) { return mData04[i]; }
};

#endif
