// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0 subclass D0 (family lane).
// 0x4F52FC: deleting dtor (D0) of a direct Base5169C0 subclass; vtable 0x6DE338 (_ZTV 8
// bytes before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the
// D0. Body: the heap block at +0x28 is freed with FUN_0010cb48 on the block heap at 0x6FEF00
// (see Sub404ED8.cpp), then cleared; then the Base5169C0 dtor body runs (D2 call).
#include "unsorted/Task3F4B94.h"

extern "C" void* DAT_006fef00;
extern "C" void FUN_0010cb48(void* heap, void* block);

class Sub4F52FC : public Base5169C0 {
public:
    Sub4F52FC();
    virtual ~Sub4F52FC();
    int unknown_20[2];  // fields 0x20..0x27 not used by the dtor
    void* block_28;
};

Sub4F52FC::~Sub4F52FC() {
    if (block_28 != 0) {
        FUN_0010cb48(DAT_006fef00, block_28);
        block_28 = 0;
    }
}
