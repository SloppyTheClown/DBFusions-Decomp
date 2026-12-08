// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x3E552C: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6DBF74 (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// Body: FUN_003860ec on each of the 3 members (0x310 bytes, dtor 0x387270, array at
// +0x44F8), then the owned object at +0x4E44 is deleted through its vtable slot 1 (virtual
// dtor, D1 slot dropped by armlink) and cleared; then the member array goes through
// __aeabi_vec_dtor (0x100378).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class OwnedObject {
public:
    virtual ~OwnedObject();
};

extern "C" void FUN_003860ec(Member387270* member);  // per-member teardown, called with the member

class Sub3E552C : public Derived3F4B94 {
public:
    Sub3E552C();
    virtual ~Sub3E552C();
    int unknown_88[(0x44f8 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Member387270 members_44f8[3];
    int unknown_4e28[(0x4e44 - 0x4e28) / 4];
    OwnedObject* owned_4e44;
};

Sub3E552C::~Sub3E552C() {
    for (unsigned i = 0; i < 3; i++) {
        FUN_003860ec(&members_44f8[i]);
    }
    if (owned_4e44 != 0) {
        delete owned_4e44;
        owned_4e44 = 0;
    }
}
