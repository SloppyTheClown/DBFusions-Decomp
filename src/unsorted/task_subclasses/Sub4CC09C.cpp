// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CC09C: subclass of Derived4CA6A4; vtable 0x6DD440.
class Sub4CC09C : public Derived4CA6A4 {
public:
    Sub4CC09C();
    virtual ~Sub4CC09C();
    unsigned char field_25;
};

Sub4CC09C::Sub4CC09C() : Derived4CA6A4(3, "BtlPhsTimeline", 128) {
    field_25 = 0;
}

// D0 is the deleting dtor at 0x4CC0D8; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CC09C::~Sub4CC09C() {
}
