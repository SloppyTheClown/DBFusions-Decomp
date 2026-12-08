// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x3BAAF4: subclass of Derived3F4B94; vtable 0x6DA448.
class Sub3BAAF4 : public Derived3F4B94 {
public:
    Sub3BAAF4(int a);
    virtual ~Sub3BAAF4();
};

Sub3BAAF4::Sub3BAAF4(int a) : Derived3F4B94(0x7F9FAFC8, a, false) {
}

// D0 is the deleting dtor at 0x3BAB1C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3BAAF4::~Sub3BAAF4() {
}
