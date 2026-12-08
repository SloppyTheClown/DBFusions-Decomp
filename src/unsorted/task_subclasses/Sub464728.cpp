// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x464728: "FieldEncountManager" on Base5169C0 (id 2, debug name, 0); vtable 0x6DCAF4.
// The heap argument falls back to the default heap at 0x6FECDC when it is 0.
// The fallback tests the field (heap_20 == 0), not the argument: that keeps the cmp late
// and the zero in r1, as in retail. +0x54 is a 3-entry list cleared in the same loop;
// +0x60 is a separate word.
#include "unsorted/Task3F4B94.h"

struct Heap;
extern "C" Heap* DAT_006fecdc;

// Intermediate with the third base arg fixed at 0 (argument order, see 0x46BB94).
class Mid464728 : public Base5169C0 {
public:
    Mid464728(int id, const char* name) : Base5169C0(id, name, 0) {}
    virtual ~Mid464728() {}
};

class Sub464728 : public Mid464728 {
public:
    Sub464728(Heap* heap);
    virtual ~Sub464728();
    Heap* heap_20;
    int zero_24;
    unsigned char flag_28[3];  // +0x2A is cleared; +0x28/+0x29 unknown
    int list_2c[5];
    int list_40[5];
    int list_54[3];
    int zero_60;
};

Sub464728::Sub464728(Heap* heap) : Mid464728(2, "FieldEncountManager") {
    heap_20 = heap;
    zero_24 = 0;
    flag_28[2] = 0;
    for (int i = 0; i < 5; i++) {
        list_2c[i] = 0;
        list_40[i] = 0;
        if (i < 3) {
            list_54[i] = 0;
        }
    }
    zero_60 = 0;
    if (heap_20 == 0) {
        heap_20 = DAT_006fecdc;
    }
}

// Frees the first 3 words of +0x2C in a loop, then +0x38 and +0x3C, all through the
// block heap at 0x6FEF00 (FUN_0010cb48). Only the D0 at 0x4647C4 exists in retail.
extern "C" void* DAT_006fef00;
extern "C" void FUN_0010cb48(void* heap, void* block);

Sub464728::~Sub464728() {
    for (unsigned i = 0; i < 3; i++) {
        if (list_2c[i] != 0) {
            FUN_0010cb48(DAT_006fef00, (void*)list_2c[i]);
            list_2c[i] = 0;
        }
    }
    if (list_2c[3] != 0) {
        FUN_0010cb48(DAT_006fef00, (void*)list_2c[3]);
        list_2c[3] = 0;
    }
    if (list_2c[4] != 0) {
        FUN_0010cb48(DAT_006fef00, (void*)list_2c[4]);
        list_2c[4] = 0;
    }
}
