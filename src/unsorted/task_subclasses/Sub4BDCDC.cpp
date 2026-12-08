// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4BDCDC: Base5169C0 subclass that passes id and name through; the lead-in at
// 0x4BDCDC sets the third base arg (0x80) and falls into the body at 0x4BDCE0.
// vtable 0x6DCFF8; D1 is not in retail (vtable slot 0 is 0), D0 at 0x4BDD5C.
// Floats are stored z, y, x: chained assignments. They share a local `zero`: with a
// 0.0f literal per statement the pool holds 0.0f before the vtable word, retail has
// the vtable word first.
#include "unsorted/Task3F4B94.h"
// Intermediate that fixes the third base arg at 0x80 and clears the byte at +0x1E.
class Mid4BDCDC : public Base5169C0 {
public:
    Mid4BDCDC(int id, const char* name) : Base5169C0(id, name, 0x80) { flag_1e = 0; }
    virtual ~Mid4BDCDC() {}
    unsigned char flag_1e;
};
class Sub4BDCDC : public Mid4BDCDC {
public:
    Sub4BDCDC(int id, const char* name);
    virtual ~Sub4BDCDC();
    short value_20;
    unsigned char flag_22, flag_23, flag_24, flag_25, flag_26, flag_27, flag_28, flag_29, flag_2a;
    float x_2c, y_30, z_34;
    float value_38;
    float x_3c, y_40, z_44;
    float x_48, y_4c, z_50;
    short value_54;
};
Sub4BDCDC::Sub4BDCDC(int id, const char* name) : Mid4BDCDC(id, name) {
    value_20 = 0;
    flag_22 = 0;
    flag_23 = 0;
    flag_24 = 0;
    flag_25 = 0;
    flag_26 = 0;
    flag_27 = 0;
    flag_28 = 0;
    flag_29 = 0;
    flag_2a = 0;
    float zero = 0.0f;
    x_2c = y_30 = z_34 = zero;
    value_38 = zero;
    x_3c = y_40 = z_44 = zero;
    x_48 = y_4c = z_50 = zero;
    value_54 = 0;
}

// D0 is the deleting dtor at 0x4BDD5C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4BDCDC::~Sub4BDCDC() {
}
