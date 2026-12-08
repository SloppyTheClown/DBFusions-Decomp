// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"
// 0x4F1AA8: subclass of Base5169C0; vtable 0x6DE29C. The intermediate fixes the
// third arg (0): with it in the ctor call itself armcc sets r1-r3 in another order.
class Mid4F1AA8 : public Base5169C0 { public: Mid4F1AA8(int a, const char* n) : Base5169C0(a, n, 0) {} virtual ~Mid4F1AA8() {} };
class Sub4F1AA8 : public Mid4F1AA8 { public: Sub4F1AA8(); virtual ~Sub4F1AA8(); };
Sub4F1AA8::Sub4F1AA8() : Mid4F1AA8(3, "Camera") {}

// D0 is the deleting dtor at 0x4F1AD4; D1 is the tail call kept at 0x4F1AE4.
Sub4F1AA8::~Sub4F1AA8() {
}
