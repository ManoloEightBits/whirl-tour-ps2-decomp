// IVP friction controllers: the slot methods that are matched (the simulation steps and destructors are not).
#include "game/IVP_Friction.h"

void IVP_Friction_System::core_is_going_to_be_deleted_event(void *)
{
}

f32 IVP_Friction_System::get_minimum_simulation_frequency()
{
    return 1.0f;
}

void *IVP_Friction_System::get_associated_controlled_cores()
{
    return &mCores2C;
}

int IVP_Friction_System::get_controller_priority()
{
    return 0x258;
}

f32 IVP_Friction_Sys_Static::get_minimum_simulation_frequency()
{
    return 1.0f;
}

int IVP_Friction_Sys_Static::get_controller_priority()
{
    return 0;
}

void IVP_Friction_Sys_Energy::core_is_going_to_be_deleted_event(void *)
{
}

int IVP_Friction_Sys_Energy::get_controller_priority()
{
    return 2000;
}
