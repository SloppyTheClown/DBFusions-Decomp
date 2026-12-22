// armcc: 4.1
// Owner of two tables and a pair array: drop the items of one table (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

struct Pair { float a, b; };
struct Pairs;
extern "C" void FUN_005dbb60(Pairs* v);

struct Pairs : PairArray<Pair> {
    void Pop(u32 count) { last = &At(Size() - count); }
    Pair* Erase(Pair* from, Pair* to) {
        Pair* dest = from;
        for (Pair* src = to; last != src;) {
            *dest = *src;
            ++dest;
            ++src;
        }
        int bytes = (char*)to - (char*)from;
        __schedule_barrier();
        Pop(bytes >> 3);  // 3: log2 of the pair size
        FUN_005dbb60(this);
        return from;
    }
    Pair* Erase(Pair* at) { return Erase(at, at + 1); }
    void EraseAt(u32 index) { Erase(&At(index)); }
};

struct Node { int pad0[2]; int value; };
struct Table { int pad0[8]; int count; int pad24[2]; Node* current; int pad30[6]; };
struct Owner { int vtable; u8 ready; u8 pad5[3]; Table tables[2]; Pairs items; };
struct Sys;
struct SysVtable { int pad0[4]; int (*IsActive)(Sys* s); };
struct Sys { SysVtable* vtable; };

extern "C" Sys* DAT_0074133c;
extern "C" int FUN_00598a24(Pair* item);
extern "C" int FUN_0059884c(Table* t);
extern "C" void FUN_00577c78(Table* t);
extern "C" void FUN_00577bf8(Table* t);
extern "C" void FUN_00577b78(Table* t);

static inline int Rewind(Table* t) {
    FUN_00577c78(t);
    int value = t->count ? t->current->value : 0;
    FUN_00577bf8(t);
    t->current->value = value;
    return value;
}

// 0x572D60
extern "C" void FUN_00572d60(Owner* o, int which) {
    for (u32 i = 0; i < o->items.Size(); i++) {
        int kind = FUN_00598a24(&o->items.first[i]);
        bool same = kind == which;
        __memory_changed();
        if (same) {
            o->items.EraseAt(i);
            i--;
        }
    }
    switch (which) {
    case 0: {
        Table* t = &o->tables[0];
        int used = FUN_0059884c(t);
        __memory_changed();
        if (used) {
            Rewind(t);
            if (DAT_0074133c->vtable->IsActive(DAT_0074133c)) FUN_00577b78(t);
        }
        break;
    }
    case 1: {
        Table* t = &o->tables[1];
        int used = FUN_0059884c(t);
        __memory_changed();
        if (used) Rewind(t);
        break;
    }
    }
}
