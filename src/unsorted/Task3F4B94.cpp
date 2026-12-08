// Constructors, destructor and state setters of the class family in
// include/unsorted/Task3F4B94.h (hand-matched, Opus 2026-11-28).
#include "unsorted/Task3F4B94.h"

extern "C" void FUN_00550314();



// 0x3F4B94: the base gets (arg_10, 0, 0x80); 0x80's meaning is unknown.
Derived3F4B94::Derived3F4B94(int a, int b, bool c) : Mid3F4B94(a, 0, 0x80) {
    arg_20 = b;
    arg_28 = 0;
    state_2c = 0;
    flag_2d = 0;
    arg_30 = 0;
    zero_34 = 0;
    mode_38 = 0;
    arg_39 = 0;
    pending_6c = 0;
    current_70 = 0;
    zero_74 = 0;
    minus1_78 = -1;
    minus1_80 = -1;
    bit0 = 1;
    bit1 = 0;
    bit2 = 1;
    bit3 = 0;
    bit5 = c;
    bit6 = 0;
    zero_7c = 0;
    for (int i = 0; i < 12; i++) {
        children_3c[i] = 0;
    }
}

// 0x3F4C5C. Reading each child into a local keeps the vtable store first.
Derived3F4B94::~Derived3F4B94() {
    for (int i = 0; i < 12; i++) {
        Child3F4B94* child = children_3c[i];
        if (child != 0) {
            child->flags_118.bits.active_bit1 = 0;
        }
    }
    if (!bit5) {
        FUN_00550314();
    }
}
