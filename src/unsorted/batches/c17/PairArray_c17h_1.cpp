// armcc: 4.1
// Array of 4-byte items: set the size, reallocating when the capacity changes (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

// A union makes the copy reload the array pointer on every turn, as retail does.
union Item { int number; float value; };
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

// The sum instead of first[index] changes the registers of the copy loop.
static inline Item& ItemAt(Items* v, u32 index) { return *(v->first + index); }

static inline Item* Allocate(u32 count) {
    Heap* heap = *FUN_00572854();
    return (Item*)heap->vtable->Alloc(heap, count * sizeof(Item), 0x20);  // 0x20: cache line alignment
}

// 0x5DBDBC: returns the new end
extern "C" Item* FUN_005dbdbc(Items* v, u32 count) {
    u32 capacity = v->step + count;
    if (v->step < v->minCapacity && capacity < v->minCapacity) capacity = v->minCapacity;
    Item* last;
    if (v->capacity == capacity) last = v->first + count;
    else {
        Item* first = 0;
        u32 kept = 0;
        if (capacity) {
            first = Allocate(capacity);
            kept = v->Size() <= count ? v->Size() : count;
            for (u32 i = 0; i < kept; i++) first[i] = ItemAt(v, i);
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
