// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D4928: subclass of Derived4CA6A4; vtable 0x6DD950.
class Sub4D4928 : public Derived4CA6A4 {
public:
    Sub4D4928();
    virtual ~Sub4D4928();
    int field_28;
};

Sub4D4928::Sub4D4928() : Derived4CA6A4(23, "BtlPhsGimmickTurnEndEvent", 128) {
    field_28 = 0;
}

// D0 is the deleting dtor at 0x4D4970; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D4928::~Sub4D4928() {
}
