// Owner of two tables and a pair array: clean up (hand batch c17h), armcc 5.04.
#include "unsorted/PairArray.h"

struct Pair { float a, b; };
struct Pairs;
extern "C" void FUN_005dbb60(Pairs* v);
extern "C" void FUN_00578188(void* pair);
extern "C" void FUN_00577ce0(Table48* t);

struct Pairs : PairArray<Pair> {
    void Pop(u32 count) {
        last -= count;
        FUN_005dbb60(this);
    }
    void Resize(const u32& count, const Pair& fill) {
        if (count < Size()) Pop(Size());  // only ever called with a count of 0
    }
    void SetMinCapacity(u32 count) {
        minCapacity = count;
        FUN_005dbb60(this);
    }
};
typedef TableOwner<Pairs> Owner;

static inline void Resize(Pairs* v, u32 count) {
    Pair fill;
    FUN_00578188(&fill);
    v->Resize(count, fill);
}

// 0x5741F4
extern "C" void FUN_005741f4(Owner* o) {
    if (o->ready) {
        Pairs* v = &o->items;
        Resize(v, 0);
        __schedule_barrier();
        o->items.SetMinCapacity(0);
        for (int i = 0; i < 2; i++) FUN_00577ce0(&o->tables[(u8)i]);
        o->ready = 0;
    }
}
