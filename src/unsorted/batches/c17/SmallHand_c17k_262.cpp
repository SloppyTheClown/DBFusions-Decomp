// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
extern const void* const DAT_006ded48;
extern "C" void FUN_0051834c(void*);
extern "C" void FUN_001570d0(void* heap, void* p);
extern "C" void* HeapOfBlock(void* block);
extern "C" void* _ZN10Base5169C0D1Ev(void*);
extern "C" void _ZdlPv(void*);
struct O {
    const void* vt;
    char p4[0x24];
    void* m28;
    char p2c[0x1c];
    void* m48;
};
static inline void Free(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}
static inline void* Dtor(O* o) {
    o->vt = &DAT_006ded48;
    FUN_0051834c(o);
    if (o->m28) {
        if (o->m48) {
            Free(o->m48);
            o->m48 = 0;
        }
        Free(o->m28);
        o->m28 = 0;
    }
    return _ZN10Base5169C0D1Ev(o);
}

// --- 0x518774: frees two heap buffers of the object, runs the base destructor, then frees the object
extern "C" void FUN_00518774(O* o) {
    void* p = Dtor(o);
    _ZdlPv(p);
}
