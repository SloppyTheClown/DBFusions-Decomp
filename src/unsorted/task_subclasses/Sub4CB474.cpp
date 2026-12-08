// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4CB474: subclass of Derived4CA6A4; vtable 0x6DD3E0.
class Sub4CB474 : public Derived4CA6A4 {
public:
    Sub4CB474();
    virtual ~Sub4CB474();
};

Sub4CB474::Sub4CB474() : Derived4CA6A4(1, "BtlPhsDataInit", 128) {
}

// D0 is the deleting dtor at 0x4CB4A8; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4CB474::~Sub4CB474() {
}
