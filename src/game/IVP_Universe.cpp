// IVP_Universe_Manager and IVP_Standard_Gravity_Controller: the matched trivial slots.

#include "game/IVP_Universe.h"

int IVP_Standard_Gravity_Controller::get_controller_priority()
{
    return 0x3E8;
}

void IVP_Standard_Gravity_Controller::core_is_going_to_be_deleted_event(void *)
{
}

void IVP_Universe_Manager::Slot1_001F7C70()
{
}

void IVP_Universe_Manager::Slot2_001F7C78()
{
}

void IVP_Universe_Manager::Slot3_001F7C80()
{
}

int IVP_Universe_Manager::Slot4_001F7C88()
{
    return 0;
}
