// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x368B20: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6D84FC (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// The member array at +0x9C (5 x 0x6C, element dtor 0x37FFC0) is destroyed through
// __aeabi_vec_dtor (0x100378: array, dtor, size, count).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub368B20 : public Derived3F4B94 {
public:
    Sub368B20();
    virtual ~Sub368B20();
    int unknown_88[(0x9c - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Elem37FFC0 items_9c[5];
};

Sub368B20::~Sub368B20() {
}
