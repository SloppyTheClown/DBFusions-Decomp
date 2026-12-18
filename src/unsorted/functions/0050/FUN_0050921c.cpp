// Same code as FUN_004b2244 (src/unsorted/functions/004b/FUN_004b2244.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x50921C: if the global slot holds an object, call the function pointer at
// offset 0x04 of the object it points to (via the pointer at offset 0x00),
// passing the outer object in r0, then clear the global slot.
extern "C" void* DAT_006fd754;

struct Inner {
    int unknown_00;
    void (*func)(void*);
};

struct Outer {
    Inner* inner;
};

extern "C" void FUN_0050921c() {
    Outer* obj = (Outer*)DAT_006fd754;
    if (obj != 0) {
        obj->inner->func(obj);
        DAT_006fd754 = 0;
    }
}
