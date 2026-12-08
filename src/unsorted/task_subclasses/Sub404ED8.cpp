// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x404ED8: "CampManager" on Base5169C0 (id 2, debug name, 0); vtable 0x6DC744.
// The heap argument falls back to the default heap at 0x6FECDC when it is 0.
// The fallback tests the field (heap_20 == 0), not the argument: that keeps the cmp
// late, as in retail. Statement order of the zero stores follows retail store order.
#include "unsorted/Task3F4B94.h"

struct Heap;
extern "C" Heap* DAT_006fecdc;

// Intermediate with the third base arg fixed at 0 (argument order, see 0x46BB94).
class Mid404ED8 : public Base5169C0 {
public:
    Mid404ED8(int id, const char* name) : Base5169C0(id, name, 0) {}
    virtual ~Mid404ED8() {}
};

class Sub404ED8 : public Mid404ED8 {
public:
    Sub404ED8(Heap* heap);
    virtual ~Sub404ED8();
    Heap* heap_20;
    int zero_24;
    int zero_28;
    unsigned char flag_2c;
    int minus1_30;
    int zero_34;
    int zero_38;
    int zero_3c;
    int zero_40;
    int zero_44;
    int slots_48[10];
    int zero_70;
    float range_74;
    int one_78;
    unsigned char flag_7c;
    int zero_80;
};

Sub404ED8::Sub404ED8(Heap* heap) : Mid404ED8(2, "CampManager") {
    heap_20 = heap;
    zero_28 = 0;
    flag_2c = 0;
    zero_40 = 0;
    zero_24 = 0;
    zero_44 = 0;
    zero_70 = 0;
    minus1_30 = -1;
    zero_34 = 0;
    zero_38 = 0;
    zero_3c = 0;
    range_74 = 25.0f;
    one_78 = 1;
    flag_7c = 0;
    zero_80 = 0;
    if (heap_20 == 0) {
        heap_20 = DAT_006fecdc;
    }
    for (int i = 0; i < 10; i++) {
        slots_48[i] = 0;
    }
}

// Frees two blocks: +0x34 via the block heap at 0x6FEF00 (FUN_0010cb48), +0x40 via
// FUN_003006c8. The D1 itself is dropped from retail (vtable slot 0 is 0); only the D0
// at 0x404F9C exists, with the body inlined.
extern "C" void* DAT_006fef00;
extern "C" void FUN_0010cb48(void* heap, void* block);
extern "C" void FUN_003006c8(void* block);

Sub404ED8::~Sub404ED8() {
    if (zero_34 != 0) {
        FUN_0010cb48(DAT_006fef00, (void*)zero_34);
        zero_34 = 0;
    }
    if (zero_40 != 0) {
        FUN_003006c8((void*)zero_40);
        zero_40 = 0;
    }
}
