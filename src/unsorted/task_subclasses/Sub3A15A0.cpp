// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
#include "unsorted/Task3F4B94.h"

// 0x3A15A0: subclass of Derived3F4B94; vtable 0x6D9980.
class Sub3A15A0 : public Derived3F4B94 {
public:
    Sub3A15A0(int a);
    virtual ~Sub3A15A0();
};

Sub3A15A0::Sub3A15A0(int a) : Derived3F4B94(0x36DAF0D2, a, false) {
}

// D0 is the deleting dtor at 0x3A15C8; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3A15A0::~Sub3A15A0() {
}
