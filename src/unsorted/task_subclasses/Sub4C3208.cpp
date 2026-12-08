// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4C3208: subclass of Base5169C0; vtable 0x6DD1FC.
class Mid4C3208 : public Base5169C0 {
public:
    Mid4C3208(int a, const char* b, int c) : Base5169C0(a, b, c) {
        field_1e = 0;
    }
    virtual ~Mid4C3208() {}
    unsigned char field_1e;
    unsigned char unknown_1f[0x19];
    unsigned char field_38;
    unsigned char field_39;
};
class Sub4C3208 : public Mid4C3208 {
public:
    Sub4C3208();
    virtual ~Sub4C3208();
};

Sub4C3208::Sub4C3208() : Mid4C3208(3, "ACT_BTL_CHR_STATE_MAXI_DMG_IDL", 128) {
    field_38 = 0;
    field_39 = 0;
}

// D0 is the deleting dtor at 0x4C325C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4C3208::~Sub4C3208() {
}
