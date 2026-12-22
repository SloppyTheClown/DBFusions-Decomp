// armcc: 4.1
// Array of numbers: set the size, reallocating when the capacity changes (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

typedef int Item;
typedef PairArray<Item> Items;

extern "C" Heap** FUN_00572854();

static inline void Destroy(Item* p) { p->Item::~Item(); }

static inline void FreeItems(Item* p) {
    __memory_changed();  // the retail code has an empty operation here
    Heap* heap = *FUN_00572854();
    heap->vtable->Free(heap, p);
}

static inline void Release(Items* v) {
    if (v->first) {
        Item* first = v->first;
        for (u32 i = 0; i < v->Size(); i++) Destroy(&first[i]);
        FreeItems(first);
        v->last = 0;
        v->first = 0;
        v->capacity = 0;
        __schedule_barrier();
    }
}

static inline Item* Allocate(u32 count) {
    Heap* heap = *FUN_00572854();
    return (Item*)heap->vtable->Alloc(heap, count * sizeof(Item), 0x20);  // 0x20: cache line alignment
}

// 0x5DBF7C: returns the new end
extern "C" Item* FUN_005dbf7c(Items* v, u32 count) {
    u32 step = v->step;
    u32 capacity = step + count;
    const u32& minRef = v->minCapacity;
    u32 min = minRef;
    if (step < min && capacity < min) capacity = min;
    Item* last;
    if (v->capacity == capacity) last = v->first + count;
    else {
        Item* first = 0;
        u32 kept = 0;
        if (capacity) {
            first = Allocate(capacity);
            kept = v->Size() <= count ? v->Size() : count;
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
