// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x3C8BCC: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6dab18 (_ZTV 8 bytes before).
// Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// The member array at +0x44f4 (2 x 0x6C, element dtor 0x37FFC0) is destroyed through
// __aeabi_vec_dtor (0x100378: array, dtor, size, count). Offset = the dtor's add chain.
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub3C8BCC : public Derived3F4B94 {
public:
    Sub3C8BCC();
    virtual ~Sub3C8BCC();
    int unknown_88[(0x4400 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    struct Tail {
        int unknown_4400[0xf4 / 4];
        Elem37FFC0 items[2];
    } tail;
};

Sub3C8BCC::~Sub3C8BCC() {
}
