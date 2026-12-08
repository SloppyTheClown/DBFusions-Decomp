// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
#include "unsorted/Task3F4B94.h"

// 0x3CAEE0: subclass of Derived3F4B94; vtable 0x6DAD1C.
class Sub3CAEE0 : public Derived3F4B94 {
public:
    Sub3CAEE0(int a);
    virtual ~Sub3CAEE0();
};

Sub3CAEE0::Sub3CAEE0(int a) : Derived3F4B94(0x910AEB6F, a, false) {
}

// D0 is the deleting dtor at 0x3CAF08; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3CAEE0::~Sub3CAEE0() {
}
