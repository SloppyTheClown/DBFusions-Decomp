// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass holding only an Obj373194 at +0x88 (ctor 0x373264, no Reset() after it).
// The function list's 0x3AAF54 row (0x260 bytes) spans several small functions; this ctor is
// the lead-in entry 0x3AB068 of the 0x3AB074 row.
#include "unsorted/Task3F4B94.h"
#include "unsorted/Obj373194.h"

class Sub3AB068 : public Derived3F4B94 {
public:
    Sub3AB068(int arg);
    virtual ~Sub3AB068();
    Obj373194 obj_88;
};

// 0x49F791B9 = hash id passed to Derived3F4B94 (retail `ldr r1,=0x49f791b9`).
Sub3AB068::Sub3AB068(int arg) : Derived3F4B94(0x49F791B9, arg, false) {
}

// D0 is the deleting dtor at 0x3ab098 (vptr store kept by the Obj373194 dtor); D1 dropped by armlink.
Sub3AB068::~Sub3AB068() {
}
