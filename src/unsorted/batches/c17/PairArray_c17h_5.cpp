// armcc: 4.1
// Owner of two tables and a pair array: remove one item and release its object (hand batch c17h), armcc 4.1.
#include "unsorted/PairArray.h"

struct Pair { int a, b; };
struct Pairs;
extern "C" void FUN_005dbb60(Pairs* v);

struct Pairs : PairArray<Pair> {
    void Pop(u32 count) {
        Pair* const* range = &first;  // both ends are loaded together
        __schedule_barrier();
        last = range[0] + ((range[1] - range[0]) - count);
    }
    Pair* MoveDown(Pair* src, Pair* dest) {
        while (last != src) {
            *dest = *src;
            ++dest;
            ++src;
        }
        return dest;
    }
    Pair* Erase(Pair* from, Pair* to) {
        Pair* const start = from;
        Pair* dest = start;
        dest = MoveDown(to, dest);
        int bytes = (char*)to - (char*)from;
        __schedule_barrier();
        Pop(bytes >> 3);  // 3: log2 of the pair size
        FUN_005dbb60(this);
        return from;
    }
    // Has to stand before Erase(Pair*): the order changes the registers armcc picks.
    static Pair* EraseFrom(Pairs* v, Pair* at) { return v->Erase(at); }
    Pair* Erase(Pair* at) {
        Pair* next = at + 1;
        return Erase(at, next);
    }
};

typedef TableOwner<Pairs> Owner;
struct Object;
struct ObjectVtable { int pad0[3]; int (*GetId)(Object* o); };
struct Object { ObjectVtable* vtable; };

extern "C" int FUN_00598a24(Pair* item);
extern "C" int FUN_00598a30(Pair* item);
extern "C" void FUN_00578908(int id);
extern "C" int FUN_00598970(Object* o);
extern "C" int FUN_005784d4(int v);
extern "C" int FUN_00598944(Object* o);
extern "C" void FUN_005783ac(int v);

static inline void ReleaseObject(Object* o) {
    __memory_changed();
    int a = FUN_00598970(o);
    __memory_changed();
    __memory_changed();
    FUN_005784d4(a);
    __memory_changed();
    int b = FUN_00598944(o);
    bool found = b != 0;
    __memory_changed();
    if (found) FUN_005783ac(b);
}

struct ObjectHolder {
    Object* object;
    ObjectHolder(Object* o) { object = o; }
    ~ObjectHolder() { ReleaseObject(object); }
};

// 0x5738A8
extern "C" int FUN_005738a8(Owner* o, int which, int key, Object* object) {
    for (Pair* p = o->items.first; p != o->items.last; ++p) {
        int itemKey = FUN_00598a30(p);
        bool sameKey = itemKey == key;
        __memory_changed();
        if (sameKey) {
            int kind = FUN_00598a24(p);
            bool sameKind = kind == which;
            __memory_changed();
            if (sameKind) {
                Pairs::EraseFrom(&o->items, p);
                __memory_changed();
                __memory_changed();
                break;
            }
        }
    }
    {
        ObjectHolder holder(object);
        FUN_00578908(holder.object->vtable->GetId(holder.object));
    }
    return 0;
}
