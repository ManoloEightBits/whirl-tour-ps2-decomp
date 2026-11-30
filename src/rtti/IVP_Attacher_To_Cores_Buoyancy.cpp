// Probe: matches __tf30IVP_Attacher_To_Cores_Buoyancy and the type info of its template base. The game registers the base with
// __rtti_class and the flag 0x80000000, which is protected inheritance (public: __rtti_si; private 0xC0000000).

class IVP_Core;
class IVP_Controller_Buoyancy;

template <class Z>
class IVP_Listener_Set_Active
{
public:
    virtual ~IVP_Listener_Set_Active();
};

template <class Z>
class IVP_Attacher_To_Cores : protected IVP_Listener_Set_Active<IVP_Core>
{
public:
    virtual ~IVP_Attacher_To_Cores();
};

template <class Z>
IVP_Attacher_To_Cores<Z>::~IVP_Attacher_To_Cores()
{
}

class IVP_Attacher_To_Cores_Buoyancy : public IVP_Attacher_To_Cores<IVP_Controller_Buoyancy>
{
public:
    IVP_Attacher_To_Cores_Buoyancy();
};

IVP_Attacher_To_Cores_Buoyancy::IVP_Attacher_To_Cores_Buoyancy()
{
}
