// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x3C7E40: subclass of Derived3F4B94; vtable 0x6DAA58.
class Sub3C7E40 : public Derived3F4B94 {
public:
    Sub3C7E40(int a);
    virtual ~Sub3C7E40();
};

Sub3C7E40::Sub3C7E40(int a) : Derived3F4B94(0xA0DD03DA, a, false) {
}

// D0 is the deleting dtor at 0x3C7E68; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3C7E40::~Sub3C7E40() {
}
