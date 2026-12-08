// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4C3368: subclass of Base5169C0; vtable 0x6DD26C.
class Mid4C3368 : public Base5169C0 {
public:
    Mid4C3368(int a, const char* b, int c) : Base5169C0(a, b, c) {
        field_1e = 0;
    }
    virtual ~Mid4C3368() {}
    unsigned char field_1e;
};
class Sub4C3368 : public Mid4C3368 {
public:
    Sub4C3368();
    virtual ~Sub4C3368();
};

Sub4C3368::Sub4C3368() : Mid4C3368(16, "ACT_BTL_CHR_STATE_BTL_SKL_WAIT", 128) {
}

// D0 is the deleting dtor at 0x4C33B4; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4C3368::~Sub4C3368() {
}
