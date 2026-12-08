// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass (hash 0xCBF7BD3A, vtable 0x6DA0A8) whose fields from +0x88 are one
// sub-object: retail addresses all of them from a fresh this+0x88 base (recipe step 5).
// The D0 at 0x3B3FC4 keeps the vptr store, which needs a member with a non-trivial dtor.
#include <string.h>
#include "unsorted/Task3F4B94.h"

// 0x134-byte block at +0x88: words, a 0xF0-byte cleared array (__aeabi_memclr4), more words,
// two bytes. Field meanings unknown.
class Block3B3F38 {
public:
    // Retail keeps this+0x88 in a register for the whole ctor and stores value_00 and the two
    // flags before the words cleared by Clear(); plain member inits in one ctor don't do that.
    Block3B3F38() : value_00(0), flag_130(0), flag_131(0) {
        Clear();
    }
    // Zeroes everything except value_00 and the two flags.
    void Clear() {
        value_04 = 0;
        value_08 = 0;
        value_0c = 0;
        value_10 = 0;
        value_14 = 0;
        value_18 = 0;
        value_1c = 0;
        value_20 = 0;
        value_24 = 0;
        value_28 = 0;
        memset(array_2c, 0, sizeof(array_2c));
        value_11c = 0;
        value_120 = 0;
        value_124 = 0;
        value_128 = 0;
        value_12c = 0;
    }
    // Inline and empty: keeps the vptr store in the owner's D0 0x3B3FC4.
    ~Block3B3F38() {}
    int value_00;
    int value_04;
    int value_08;
    int value_0c;
    int value_10;
    int value_14;
    int value_18;
    int value_1c;
    int value_20;
    int value_24;
    int value_28;
    int array_2c[0xf0 / 4];
    int value_11c;
    int value_120;
    int value_124;
    int value_128;
    int value_12c;
    unsigned char flag_130;
    unsigned char flag_131;
};

class Sub3B3F38 : public Derived3F4B94 {
public:
    Sub3B3F38(int arg);
    virtual ~Sub3B3F38();
    Block3B3F38 block_88;
};

// 0xCBF7BD3A = hash id passed to Derived3F4B94 (retail pool word).
Sub3B3F38::Sub3B3F38(int arg) : Derived3F4B94(0xCBF7BD3A, arg, false) {
}

// D0 is the deleting dtor at 0x3b3fc4; D1 dropped by armlink.
Sub3B3F38::~Sub3B3F38() {
}
