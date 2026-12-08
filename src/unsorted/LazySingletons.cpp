// Lazy singletons: each getter returns its global instance, building it on
// first use with operator new on the owner's heap (0x501E54 returns it) or,
// when there is no owner or it has no heap, on the default heap at 0x6FECDC.
// The size passed to operator new is the object's size as read from the
// retail listing (pool word or immediate); the classes stay opaque until
// their constructors are matched.
#include "unsorted/LibraryCallees.h"

// 0x501E54: the heap an owner object allocates from (its +0x44 heap when
// +0x40 >= 0), else the default heap.
extern "C" Heap* FUN_00501e54(void* owner);
// 0x6FECDC: the default heap.
extern "C" Heap* DAT_006fecdc;

// 0x41b240: the Object41B240 singleton, made on first use from the owner's heap
// (or the default heap) - pool words: instance, default heap, size.
struct Object41B240;
extern "C" Object41B240* FUN_0041d5c8(void* memory, Heap* heap);
extern "C" Object41B240* DAT_006fcea0;
extern "C" Object41B240* FUN_0041b240(void* owner) {
    if (DAT_006fcea0 != 0) {
        return DAT_006fcea0;
    }
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) {
        heap = DAT_006fecdc;
    }
    DAT_006fcea0 = FUN_0041d5c8(operator new(0x414, heap), heap);
    return DAT_006fcea0;
}

// 0x44c6ec: the Object44C6EC singleton, made on first use from the owner's heap
// (or the default heap) - pool words: instance, default heap, size.
struct Object44C6EC;
extern "C" Object44C6EC* FUN_00451308(void* memory, Heap* heap);
extern "C" Object44C6EC* DAT_006fcf14;
extern "C" Object44C6EC* FUN_0044c6ec(void* owner) {
    if (DAT_006fcf14 != 0) {
        return DAT_006fcf14;
    }
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) {
        heap = DAT_006fecdc;
    }
    DAT_006fcf14 = FUN_00451308(operator new(0x13e4, heap), heap);
    return DAT_006fcf14;
}

// 0x45885c: the Object45885C singleton, made on first use from the owner's heap
// (or the default heap) - pool words: instance, default heap, size.
struct Object45885C;
extern "C" Object45885C* FUN_00460818(void* memory, Heap* heap);
extern "C" Object45885C* DAT_006fced8;
extern "C" Object45885C* FUN_0045885c(void* owner) {
    if (DAT_006fced8 != 0) {
        return DAT_006fced8;
    }
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) {
        heap = DAT_006fecdc;
    }
    DAT_006fced8 = FUN_00460818(operator new(0x19a4, heap), heap);
    return DAT_006fced8;
}

// 0x444990: the Object444990 singleton, made on first use from the owner's heap
// (or the default heap) - pool words: instance, default heap, size.
struct Object444990;
extern "C" Object444990* FUN_00449164(void* memory, Heap* heap);
extern "C" Object444990* DAT_006fceb0;
extern "C" Object444990* FUN_00444990(void* owner) {
    if (DAT_006fceb0 != 0) {
        return DAT_006fceb0;
    }
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) {
        heap = DAT_006fecdc;
    }
    DAT_006fceb0 = FUN_00449164(operator new(0x358, heap), heap);
    return DAT_006fceb0;
}
