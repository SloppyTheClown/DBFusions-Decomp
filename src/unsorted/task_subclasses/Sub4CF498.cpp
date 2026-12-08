// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CF498: subclass of Derived4CA6A4; vtable 0x6DD500.
class Sub4CF498 : public Derived4CA6A4 {
public:
    Sub4CF498();
    virtual ~Sub4CF498();
};

Sub4CF498::Sub4CF498() : Derived4CA6A4(11, "BtlPhsFusionUse", 128) {
}

// D0 is the deleting dtor at 0x4CF4CC; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CF498::~Sub4CF498() {
}
