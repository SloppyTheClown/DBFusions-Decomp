// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x3C3E80: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6DA7E8 (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// Body: when the owned object at +0x44F8 exists, FUN_003860ec runs on each of the 3 members
// (0x310 bytes, dtor 0x387270, array at +0x453C) and the object is deleted through its
// vtable slot 1 (a virtual dtor whose D1 slot, 0, was dropped by armlink). Then the member
// array is destroyed through __aeabi_vec_dtor (0x100378).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class OwnedObject {
public:
    virtual ~OwnedObject();
};

extern "C" void FUN_003860ec(Member387270* member);  // per-member teardown, called with the member

class Sub3C3E80 : public Derived3F4B94 {
public:
    Sub3C3E80();
    virtual ~Sub3C3E80();
    int unknown_88[(0x44f8 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    OwnedObject* owned_44f8;
    int unknown_44fc[(0x453c - 0x44fc) / 4];
    Member387270 members_453c[3];
};

Sub3C3E80::~Sub3C3E80() {
    if (owned_44f8 != 0) {
        for (unsigned i = 0; i < 3; i++) {
            FUN_003860ec(&members_453c[i]);
        }
        delete owned_44f8;
    }
}
