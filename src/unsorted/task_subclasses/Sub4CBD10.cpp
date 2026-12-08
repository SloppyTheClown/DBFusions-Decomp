// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CBD10: subclass of Derived4CA6A4; vtable 0x6DD410.
class Sub4CBD10 : public Derived4CA6A4 {
public:
    Sub4CBD10();
    virtual ~Sub4CBD10();
    int field_28;
    int field_2c;
    int field_30;
};

Sub4CBD10::Sub4CBD10() : Derived4CA6A4(0, "BtlPhsDataLoad", 128) {
    field_28 = 0;
    field_2c = 0;
    field_30 = 0;
}

// D0 is the deleting dtor at 0x4CBD54; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CBD10::~Sub4CBD10() {
}
