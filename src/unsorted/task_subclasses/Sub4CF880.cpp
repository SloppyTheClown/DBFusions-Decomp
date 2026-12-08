// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CF880: subclass of Derived4CA6A4; vtable 0x6DD590.
class Sub4CF880 : public Derived4CA6A4 {
public:
    Sub4CF880();
    virtual ~Sub4CF880();
    int field_28;
};

Sub4CF880::Sub4CF880() : Derived4CA6A4(35, "BtlPhsCharaScout", 128) {
    field_28 = 0;
}

// D0 is the deleting dtor at 0x4CF8C0; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CF880::~Sub4CF880() {
}
