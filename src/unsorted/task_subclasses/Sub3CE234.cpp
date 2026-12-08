// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x3CE234: subclass of Derived3F4B94 (id hash 0xD5510E4A); vtable 0x6DAF0C.
#include "unsorted/Task3F4B94.h"

class Sub3CE234 : public Derived3F4B94 {
public:
    Sub3CE234(int a);
    virtual ~Sub3CE234();
    // Word-aligned member block: the first field sits at +0x88, not in the
    // parent's tail padding at +0x85.
    struct State {
        unsigned char flag;
        int zero;
        int minus1;
    } state_88;
};

Sub3CE234::Sub3CE234(int a) : Derived3F4B94(0xD5510E4A, a, false) {
    state_88.flag = 0;
    state_88.zero = 0;
    state_88.minus1 = -1;
}

// D0 is the deleting dtor at 0x3CE270; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3CE234::~Sub3CE234() {
}
