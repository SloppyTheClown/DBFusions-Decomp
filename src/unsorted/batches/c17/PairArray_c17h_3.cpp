// armcc: 4.1
// Owner of two tables and a pair array: set up (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

struct Pair { int a, b; };
typedef PairArray<Pair> Pairs;
typedef TableOwner<Pairs> Owner;

extern "C" void FUN_005dbbfc(Pairs* v, u32 count);
extern "C" void FUN_005dbb60(Pairs* v);
extern "C" int FUN_00572854();
extern "C" void FUN_00576e64(Table48* table, int heap, int count, int kind);
extern "C" __weak void FUN_00572d60(Owner* o, int which);  // weak: retail does not tail-call it

// 0x572CB4: reserve 0xDAC pairs (0x1F4 + 0xBB8, the sizes of both tables) and fill the wanted tables
extern "C" void FUN_00572cb4(Owner* o, int useFirst, int useSecond) {
    if (!o->ready) {
        Pairs* v = &o->items;
        u32 capacity = v->capacity;
        v->minCapacity = 0xdac;
        if (capacity < 0xdac) FUN_005dbbfc(v, 0xdac);
        FUN_005dbb60(v);
        if (useFirst) {
            FUN_00576e64(&o->tables[0], FUN_00572854(), 0x1f4, 0);
            FUN_00572d60(o, 0);
        }
        if (useSecond) {
            FUN_00576e64(&o->tables[1], FUN_00572854(), 0xbb8, 1);
            FUN_00572d60(o, 1);
        }
        o->ready = 1;
    }
}
