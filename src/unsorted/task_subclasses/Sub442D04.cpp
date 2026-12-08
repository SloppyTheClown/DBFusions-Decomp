// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// 0x442D04: D0 of a direct Base5169C0 subclass (vtable 0x6DCA1C, slot 0 dropped; no members of
// its own). When FUN_0043aad4() says so and the value at +0x33A4 of the object two
// pointer hops from the global at 0x6FCDF4 (offsets 0x4000+0x988, then 0x3000+0x3A4; the big
// offsets are split into add + ldr by armcc) is zero, it clears the byte flag at 0x6FCE98.
#include "unsorted/Task3F4B94.h"

struct Inner442D04 {
    char unknown_0[0x33a4];
    int value_33a4;
};
struct Outer442D04 {
    char unknown_0[0x4988];
    Inner442D04* inner_4988;
};
extern "C" Outer442D04* DAT_006fcdf4;
extern "C" unsigned char DAT_006fce98;
extern "C" int FUN_0043aad4();  // takes no argument: retail calls it with r0 still holding the vptr

class Sub442D04 : public Base5169C0 {
public:
    Sub442D04();
    virtual ~Sub442D04();
};

Sub442D04::~Sub442D04() {
    if (FUN_0043aad4() != 0) {
        if (DAT_006fcdf4->inner_4988->value_33a4 == 0) {
            DAT_006fce98 = 0;
        }
    }
}

