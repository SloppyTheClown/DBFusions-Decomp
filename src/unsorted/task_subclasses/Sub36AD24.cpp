// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x36AD24: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6D858C (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// Body: the handle at +0xA4 (-1 = none) is released with FUN_004f863c and reset to -1.
#include "unsorted/Task3F4B94.h"

extern "C" void FUN_004f863c(int handle);  // releases the handle (argument = handle value)

class Sub36AD24 : public Derived3F4B94 {
public:
    Sub36AD24();
    virtual ~Sub36AD24();
    int unknown_88[(0xa4 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    int handle_a4;
};

Sub36AD24::~Sub36AD24() {
    if (handle_a4 != -1) {
        FUN_004f863c(handle_a4);
        handle_a4 = -1;
    }
}
