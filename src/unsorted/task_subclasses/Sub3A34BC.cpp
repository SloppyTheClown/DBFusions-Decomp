// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x3A34BC: subclass of Derived3F4B94; vtable 0x6D9B40.
class Sub3A34BC : public Derived3F4B94 {
public:
    Sub3A34BC(int a);
    virtual ~Sub3A34BC();
};

Sub3A34BC::Sub3A34BC(int a) : Derived3F4B94(0xA42FC4AB, a, false) {
}

// D0 is the deleting dtor at 0x3A34E4; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3A34BC::~Sub3A34BC() {
}
