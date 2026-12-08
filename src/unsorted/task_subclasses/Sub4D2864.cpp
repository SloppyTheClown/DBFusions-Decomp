// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D2864: subclass of Derived4CA6A4; vtable 0x6DD800.
class Sub4D2864 : public Derived4CA6A4 {
public:
    Sub4D2864();
    virtual ~Sub4D2864();
    int field_28;
    int field_2c;
    int field_30;
    int field_34;
    int field_38;
    int field_3c;
    int field_40;
    int field_44;
    int field_48;
    int field_4c;
    int field_50;
    int field_54;
    int field_58;
    int field_5c;
};

Sub4D2864::Sub4D2864() : Derived4CA6A4(25, "BtlPhsStatusAilment", 128) {
    field_28 = 0;
    field_54 = 0;
    field_58 = 0;
    field_5c = 0;
    field_2c = 0;
    field_30 = 0;
    field_34 = 0;
    field_38 = 0;
    field_3c = 0;
    field_40 = 0;
    field_44 = 0;
    field_48 = 0;
    field_4c = 0;
    field_50 = 0;
}

// D0 is the deleting dtor at 0x4D28D8; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D2864::~Sub4D2864() {
}
