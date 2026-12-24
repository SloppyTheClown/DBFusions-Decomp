// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Entry {
    char p[0xc];
    int key;
    int q[2];
    char data[0x218 - 0x18];
};
struct Table {
    char p[0xe04];
    Entry* entries;
    u32 size;
};
struct Bank {
    bool dirty;
    char p[0xa7];
};
struct Owner {
    char p[0x158];
    u8 dirty;
    char p2[0x190 - 0x159];
    Bank* banks;
    int bankCount;
    int pending;
    char p3[0x1bc - 0x19c];
    int used;
    int size;
    int* ids;
};
extern "C" void FUN_0055df74(Table*, int);
inline Table* Sounds() {
    extern Table DAT_0077271c;
    return &DAT_0077271c;
}
static inline void* Find(Table* const t, const int id) {
    if (!id) return 0;
    u32 i = (t->size - 1) & id;
    if (t->entries[i].key == id) return t->entries[i].data;
    return 0;
}
static inline bool Clean(Owner* const o) {
    return !o->dirty && o->pending == 0 && o->used == 0;
}
static inline void StopAll(Owner* o, const int used) {
    if (used > 0) {
        int i = 0;
        while (i < o->size) {
            int id = o->ids[i];
            if (Find(Sounds(), id)) {
                FUN_0055df74(Sounds(), id);
                o->ids[i] = 0;
                if (--o->used == 0) return;
            }
            i++;
        }
    }
}
static inline void Reset(Owner* ownerArg) {
    Owner* o = ownerArg;
    if (Clean(o)) return;
    o->dirty = 0;
    for (int i = 0; i < o->bankCount; i++) o->banks[i].dirty = 0;
    const int used = o->used;
    o->pending = 0;
    StopAll(o, used);
}

// --- 0x56840C: clears the changed flags of the owner and its banks and stops every sound still playing
extern "C" void FUN_0056840c(Owner* ownerArg) {
    Owner* owner = ownerArg;
    Reset(owner);
}
struct Heap;
struct Work {
    virtual void v0();
    virtual void Delete();
    virtual void Update();
    char p[0xffc];
    bool done;
};
struct Pad {
    char p[0x5c];
    int kind;
};
struct Task {
    char p[0x1e];
    bool locked;
    char q[0xec - 0x1f];
    Work* work;
    int f0;
    u8 state;
};
extern "C" void* _ZnwjP4Heap(u32, Heap*);
extern "C" Pad* FUN_00501eac(Task*);
extern "C" Heap* FUN_00501e54(Task*);
extern "C" Work* _ZN8Work3a49C1EP4HeapjPvb(void*, Heap*, u32, void*, int);
extern "C" void FUN_00501f20(Task*);
#define OPEN_WORK(hash) void* block = _ZnwjP4Heap(0x2a18, FUN_00501e54(t)); t->work = _ZN8Work3a49C1EP4HeapjPvb(block, FUN_00501e54(t), hash, 0, 1); FUN_00501f20(t)
static inline bool Ready(const int kind) {
    return (kind & 0xf) == 0 || (kind & 0xf) == 9 || (kind & 0xf) == 6;
}
static inline bool Done(Task* t) {
    t->work->Update();
    return t->work->done;
}
static inline void ToSecond(Task* t) {
    t->state = 3;
}
static inline void ToEnd(Task* t) {
    t->state = 5;
}

// --- 0x4FE63C: step handler of a task that opens two windows one after the other and waits for each to finish
extern "C" void FUN_004fe63c(Task* t) {
    if (t->locked) return;
    switch (t->state) {
    case 1: if (Ready(FUN_00501eac(t)->kind)) {
            t->state = 2;
            OPEN_WORK(0xc4a9548d);
        }
        break;
    case 2: if (!t->work) {
            t->state = 6;
            break;
        }
        if (Done(t)) {
            if (t->work) t->work->Delete();
            t->work = 0;
            ToSecond(t);
        }
        break;
    case 3: {
            t->state = 4;
            OPEN_WORK(0x7ae797c4);
            break;
        }
    case 4: if (!t->work) {
            t->state = 6;
            break;
        }
        if (Done(t)) {
            if (t->work) t->work->Delete();
            t->work = 0;
            ToEnd(t);
        }
        break;
    case 5: t->state = 6;
        break;
    case 6: t->state = 0;
        break;
    }
}
struct V2 {
    float x, y;
    bool operator==(const V2& b) const {
        return x == b.x && y == b.y;
    }
};
struct Circle {
    float x, y, r;
};
extern "C" bool FUN_004c33c8(V2* p, Circle* c);
extern "C" void StoreFloats3_00(Circle* c, float x, float y, float r);
static inline bool Hit(V2* a, const V2* b, float r) {
    Circle c;
    StoreFloats3_00(&c, b->x, b->y, r);
    return FUN_004c33c8(a, &c);
}

// --- 0x4C57E4: tests whether two points are equal or closer than a radius
extern "C" bool FUN_004c57e4(V2* a, V2* b, float r) {
    if (r <= 0.0f) return false;
    if (*a == *b) return true;
    return Hit(a, b, r);
}
