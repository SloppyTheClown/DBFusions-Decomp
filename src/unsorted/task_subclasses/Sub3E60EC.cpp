// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x3E60EC: subclass of Derived3F4B94; vtable 0x6DC014.
class Sub3E60EC : public Derived3F4B94 {
public:
    Sub3E60EC(int a);
    virtual ~Sub3E60EC();
};

Sub3E60EC::Sub3E60EC(int a) : Derived3F4B94(0xD0B88B9F, a, false) {
}

// D0 is the deleting dtor at 0x3E6114; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3E60EC::~Sub3E60EC() {
}
