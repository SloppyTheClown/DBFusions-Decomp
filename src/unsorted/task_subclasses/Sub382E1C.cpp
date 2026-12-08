// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x382E1C: subclass of Derived3F4B94; vtable 0x6D8DCC.
class Mid382E1C : public Derived3F4B94 {
public:
    Mid382E1C(int a, int b, bool c) : Derived3F4B94(a, b, c) {
        field_88 = 1;
    }
    virtual ~Mid382E1C() {}
    unsigned char unknown_85[0x3];
    unsigned char field_88;
};
class Sub382E1C : public Mid382E1C {
public:
    Sub382E1C(int a);
    virtual ~Sub382E1C();
};

Sub382E1C::Sub382E1C(int a) : Mid382E1C(0x5958F5D3, a, false) {
}

// D0 is the deleting dtor at 0x382E50; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub382E1C::~Sub382E1C() {
}
