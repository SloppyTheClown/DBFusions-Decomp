// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D2D78: subclass of Derived4CA6A4; vtable 0x6DD860.
class Sub4D2D78 : public Derived4CA6A4 {
public:
    Sub4D2D78();
    virtual ~Sub4D2D78();
    int field_28;
};

Sub4D2D78::Sub4D2D78() : Derived4CA6A4(12, "BtlPhsMaxiFusionMove", 128) {
    field_28 = 0;
}

// D0 is the deleting dtor at 0x4D2DBC; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D2D78::~Sub4D2D78() {
}
