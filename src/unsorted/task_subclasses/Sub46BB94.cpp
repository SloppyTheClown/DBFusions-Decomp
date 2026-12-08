// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x46BB94: "FieldCollisionManager" on Base5169C0 (id 2, debug name, 0); vtable 0x6DCB40.
// The heap argument falls back to the default heap at 0x6FECDC when it is 0.
#include "unsorted/Task3F4B94.h"

struct Heap;
extern "C" Heap* DAT_006fecdc;
extern "C" void FUN_0052c8d8();

// Intermediate with the third base arg fixed at 0: a direct Base5169C0(2, name, 0)
// call sets r3 before r1 (same as 0x4F1AA8).
class Mid46BB94 : public Base5169C0 {
public:
    Mid46BB94(int id, const char* name) : Base5169C0(id, name, 0) {}
    virtual ~Mid46BB94() {}
};

class Sub46BB94 : public Mid46BB94 {
public:
    Sub46BB94(Heap* heap);
    virtual ~Sub46BB94();
    Heap* heap_20;
    void (*callback_24)();
    int zero_28;
    int zero_2c;
    int zero_30;
};

Sub46BB94::Sub46BB94(Heap* heap) : Mid46BB94(2, "FieldCollisionManager") {
    heap_20 = heap;
    if (heap == 0) {
        heap_20 = DAT_006fecdc;
    }
    callback_24 = FUN_0052c8d8;
    zero_28 = 0;
    zero_2c = 0;
    zero_30 = 0;
}

// D0 is the deleting dtor at 0x46BC0C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub46BB94::~Sub46BB94() {
}
