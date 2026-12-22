// armcc: 4.1
// Pair array: set the size, reallocating when the capacity changes (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

struct Pair { float a, b; };
typedef PairArray<Pair> Pairs;

extern "C" Heap** FUN_00572854();

static inline void Destroy(Pair* p) { p->Pair::~Pair(); }

static inline void FreePairs(Pair* p) {
    __memory_changed();  // the retail code has an empty operation here
    Heap* heap = *FUN_00572854();
    heap->vtable->Free(heap, p);
}

static inline void Release(Pairs* v) {
    if (v->first) {
        Pair* first = v->first;
        for (u32 i = 0; i < v->Size(); i++) Destroy(&first[i]);
        FreePairs(first);
        v->last = 0;
        v->first = 0;
        v->capacity = 0;
        __schedule_barrier();
    }
}

static inline Pair* Allocate(u32 count) {
    Heap* heap = *FUN_00572854();
    return (Pair*)heap->vtable->Alloc(heap, count * sizeof(Pair), 0x20);  // 0x20: cache line alignment
}

// 0x5DBBFC: returns the new end
extern "C" Pair* FUN_005dbbfc(Pairs* v, u32 count) {
    u32 step = v->step;
    u32 capacity = step + count;
    const u32& minRef = v->minCapacity;
    u32 min = minRef;
    if (step < min && capacity < min) capacity = min;
    Pair* last;
    if (v->capacity == capacity) last = v->first + count;
    else {
        Pair* first = 0;
        u32 kept = 0;
        if (capacity) {
            first = Allocate(capacity);
            kept = v->Size();
            if (kept > count) kept = count;
            for (u32 i = 0; i < kept; i++) first[i] = v->first[i];
        }
        Release(v);
        v->capacity = capacity;
        __schedule_barrier();
        v->first = first;
        last = first + kept;
    }
    v->last = last;
    return last;
}
