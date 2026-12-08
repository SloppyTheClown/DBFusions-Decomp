// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CF2F8: subclass of Derived4CA6A4; vtable 0x6DD4A0.
class Sub4CF2F8 : public Derived4CA6A4 {
public:
    Sub4CF2F8();
    virtual ~Sub4CF2F8();
    int field_28;
    unsigned char field_2c;
    int field_30;
    int field_34;
};

Sub4CF2F8::Sub4CF2F8() : Derived4CA6A4(21, "BtlPhsCharaBlow", 128) {
    field_28 = 0;
    field_2c = 0;
    field_30 = 0;
    field_34 = 0;
}

// D0 is the deleting dtor at 0x4CF340; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CF2F8::~Sub4CF2F8() {
}
