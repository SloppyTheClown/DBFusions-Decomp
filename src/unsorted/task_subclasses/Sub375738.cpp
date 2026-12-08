// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x375738: subclass of Derived3F4B94; vtable 0x6D88F0.
class Sub375738 : public Derived3F4B94 {
public:
    Sub375738(int a);
    virtual ~Sub375738();
};

Sub375738::Sub375738(int a) : Derived3F4B94(0x1438FC72, a, false) {
}

// D0 is the deleting dtor at 0x375760; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub375738::~Sub375738() {
}
