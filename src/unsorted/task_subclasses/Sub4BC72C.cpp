// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4BC72C: MAXI battle character state on Base5169C0 (id 2, debug name, 0x80); vtable 0x6DCFB4.
#include "unsorted/Task3F4B94.h"

class Mid4BC72C : public Base5169C0 {
public:
    Mid4BC72C(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4BC72C() {}
    unsigned char flag_1e;
};

class Sub4BC72C : public Mid4BC72C {
public:
    Sub4BC72C();
    virtual ~Sub4BC72C();
    int zero_20;
    float x_24, y_28, z_2c;
};

Sub4BC72C::Sub4BC72C() : Mid4BC72C(2, "MAXI_BTL_CHR_STATE_ATTACK_SHOT", 0x80) {
    zero_20 = 0;
    x_24 = y_28 = z_2c = 0.0f;
}

// D0 is the deleting dtor at 0x4BC790; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4BC72C::~Sub4BC72C() {
}
