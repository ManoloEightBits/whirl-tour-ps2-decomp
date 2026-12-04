#ifndef GAME_ENVOBJ_H
#define GAME_ENVOBJ_H

#include "common/types.h"

#pragma interface

class EnvObj
{
public:
    void *mField00;          // 0x00
    char field_0x04[0x14];   // 0x04
    void *mPhysicsObj18;     // 0x18
};

#endif
