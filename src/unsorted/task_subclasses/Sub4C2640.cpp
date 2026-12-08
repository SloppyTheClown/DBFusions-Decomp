// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4C2640: MAXI battle character state on Base5169C0 (id 5, debug name, 0x80); vtable 0x6DD190.
#include "unsorted/Task3F4B94.h"

class Mid4C2640 : public Base5169C0 {
public:
    Mid4C2640(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4C2640() {}
    unsigned char flag_1e;
};

class Sub4C2640 : public Mid4C2640 {
public:
    Sub4C2640();
    virtual ~Sub4C2640();
    float x_20, y_24, z_28;
};

Sub4C2640::Sub4C2640() : Mid4C2640(5, "MAXI_BTL_CHR_STATE_DEF_IDLING", 0x80) {
    x_20 = y_24 = z_28 = 0.0f;
}

// D0 is the deleting dtor at 0x4C26A0; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4C2640::~Sub4C2640() {
}
