// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D1D0C: subclass of Derived4CA6A4; vtable 0x6DD7A0.
class Sub4D1D0C : public Derived4CA6A4 {
public:
    Sub4D1D0C();
    virtual ~Sub4D1D0C();
    int field_28;
};

Sub4D1D0C::Sub4D1D0C() : Derived4CA6A4(30, "BtlPhsGimmickCreate", 128) {
    field_28 = 0;
}

// D0 is the deleting dtor at 0x4D1D4C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D1D0C::~Sub4D1D0C() {
}
