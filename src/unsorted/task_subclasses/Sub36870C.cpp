// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// 0x36870C: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6D84B4 (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// The member array at +0xA4 (5 x 0x6C, element dtor 0x37FFC0) is destroyed through
// __aeabi_vec_dtor (0x100378: array, dtor, size, count; walks the array backwards).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub36870C : public Derived3F4B94 {
public:
    Sub36870C();
    virtual ~Sub36870C();
    int unknown_88[(0xa4 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Elem37FFC0 items_a4[5];
};

Sub36870C::~Sub36870C() {
}
