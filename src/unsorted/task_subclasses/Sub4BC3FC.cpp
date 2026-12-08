// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"
// 0x4BC3FC: subclass of Base5169C0; vtable 0x6DCF7C. Split stores: +0x1E in the inlined Mid, +0x20 in the body.
class Mid4BC3FC : public Base5169C0 {
public:
    Mid4BC3FC(int a, const char* b, int c) : Base5169C0(a, b, c) { field_1e = 0; }
    virtual ~Mid4BC3FC() {}
    unsigned char field_1e;
    int field_20;
};
class Sub4BC3FC : public Mid4BC3FC {
public:
    Sub4BC3FC();
    virtual ~Sub4BC3FC();
};
Sub4BC3FC::Sub4BC3FC() : Mid4BC3FC(0, "ACT_BTL_CHR_STATE_RIGIDITY", 128) { field_20 = 0; }

// D0 is the deleting dtor at 0x4BC448; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4BC3FC::~Sub4BC3FC() {
}
