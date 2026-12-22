// Members of the class family in include/unsorted/Task3F4B94.h that only match
// at -O2 (hand-matched, Opus 2026-11-30). At the default -O3 -Otime armcc fully
// unrolls the 12-child loops, which retail does not; this translation unit was
// evidently built at -O2.
#pragma O2
#include "unsorted/Task3F4B94.h"

extern "C" void FUN_0038618c(void* target, Thing2A10* thing);

// 0x3F2F10: the child whose id_10c equals id, or null.
// matches only with a pragma: #pragma O2
extern "C" Child3F4B94* FUN_003f2f10(Derived3F4B94* self, int id) {
    for (unsigned int i = 0; i < 12; i++) {
        if (self->children_3c[i] != 0 && self->children_3c[i]->id_10c == id) {
            return self->children_3c[i];
        }
    }
    return 0;
}

// 0x3F49F0: set bit3 on every child; clearing it also clears bit5.
// matches only with a pragma: #pragma O2
extern "C" void FUN_003f49f0(Derived3F4B94* self, bool on) {
    for (unsigned int i = 0; i < 12; i++) {
        Child3F4B94* child = self->children_3c[i];
        if (child != 0) {
            child->flags_118.bits.bit3 = on;
            if (!on) {
                child->flags_118.bits.bit5 = 0;
            }
        }
    }
}

// Retail reaches the owner through an inlined helper; spelling it in the
// caller's body schedules the loads differently.
static inline void ReleaseThing(Owner3F4B94* owner, void* target) {
    FUN_0038618c(target, owner->thing_2a10);
    delete owner->thing_2a10;
    owner->thing_2a10 = 0;
}

// 0x3F48A0: detach the owner's Thing2A10 from target and free it.
// matches only with a pragma: #pragma O2
extern "C" void FUN_003f48a0(Derived3F4B94* self, void* target) {
    ReleaseThing(self->owner_18, target);
}
