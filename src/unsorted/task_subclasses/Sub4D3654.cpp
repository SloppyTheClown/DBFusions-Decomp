// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D3654: subclass of Derived4CA6A4; vtable 0x6DD8F0.
class Sub4D3654 : public Derived4CA6A4 {
public:
    Sub4D3654();
    virtual ~Sub4D3654();
    int field_28;
    int field_2c;
};

Sub4D3654::Sub4D3654() : Derived4CA6A4(14, "BtlPhsActBtlStart", 128) {
    field_28 = 0;
    field_2c = 0;
}

// D0 is the deleting dtor at 0x4D3698; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D3654::~Sub4D3654() {
}
