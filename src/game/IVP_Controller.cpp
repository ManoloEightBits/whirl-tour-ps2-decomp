// IVP library TU (0x001F6FC8..0x001F7108): IVP_Controller and IVP_Controller_Independent.
#include "game/Controllers.h"

extern char data_0027B878[]; // static object returned by IVP_Controller_Independent (0x0027B878)

void IVP_Controller::Slot1(void *)
{
}

f32 IVP_Controller::Slot2()
{
    return 1.0f;
}

void IVP_Controller::Slot4(PhysTime222738)
{
}

void *IVP_Controller_Independent::Slot3()
{
    return data_0027B878;
}
