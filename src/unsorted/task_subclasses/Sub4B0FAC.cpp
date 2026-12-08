// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4B0FAC: MAXI battle character state on Base5169C0 (id 1, debug name, 0x80); vtable 0x6DCDF4.
#include "unsorted/Task3F4B94.h"

struct Vec3B0FAC {
    float x, y, z;
    Vec3B0FAC() { x = y = z = 0.0f; }
};

class Mid4B0FAC : public Base5169C0 {
public:
    Mid4B0FAC(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4B0FAC() {}
    unsigned char flag_1e;
};

class Sub4B0FAC : public Mid4B0FAC {
public:
    Sub4B0FAC();
    virtual ~Sub4B0FAC();
    Vec3B0FAC vec_20;
    Vec3B0FAC vec_2c;
};

Sub4B0FAC::Sub4B0FAC() : Mid4B0FAC(1, "MAXI_BTL_CHR_STATE_ATTACK", 0x80) {
}

// D0 is the deleting dtor at 0x4B1014; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4B0FAC::~Sub4B0FAC() {
}
