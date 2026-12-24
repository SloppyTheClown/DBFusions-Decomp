// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap {
    char unknown_00[0x5c];
};
void* operator new(unsigned size, Heap* heap) throw(std::bad_alloc);
struct Part {
    virtual void v0();
    virtual void v4();
    virtual void Attach(void* position);
};
struct Model {
    int partCount;
    char unknown_04[0x28];
    Part** parts;
    int PartCount() { return partCount; }
};
struct Slot {
    int resourceKey;
    char unknown_04[0x20];
    Model* model;
    char unknown_28[0x30];
};
struct Owner {
    char unknown_000[0x24];
    Heap* sharedHeap;
    char unknown_028[0x30];
    Slot slots[4];
    char unknown_1b8[0x50];
    char* positions[8];
    Heap slotHeaps[4];
};
struct Battle {
    char unknown_0000[0x33a4];
    int usesSharedHeap;
};
struct Game {
    char unknown_0000[0x4988];
    Battle* battle;
};
extern Game* DAT_006fcdf4;
extern int DAT_006fef00;
extern int DAT_006fecdc;
extern "C" int FUN_001245ac(int manager, int key, int kind);
extern "C" signed char FUN_0043aad4();
extern "C" Model* FUN_00539268(void* memory, int resource, int value);
extern "C" void FUN_0053904c(Model* model, int state);
extern "C" void FUN_00538a0c(Model* model, int state);
static inline Heap* HeapFor(Owner* o, int i) {
    if (!FUN_0043aad4() || DAT_006fcdf4->battle->usesSharedHeap) return o->sharedHeap;
    return &o->slotHeaps[i];
}
static inline void AttachParts(Owner* o, int i) {
    if (o->slots[i].model->PartCount()) {
        int count = o->slots[i].model->PartCount();
        for (int j = 0; j < count; j++) o->slots[i].model->parts[j]->Attach(o->positions[i] + 0x28);
    }
}

// --- 0x41CAEC: creates the model of a slot from its resource key, on the shared or the slot's own heap, starts it and attaches every part to the slot's position
extern "C" void FUN_0041caec(Owner* o, int i) {
    if (!o->slots[i].resourceKey) return;
    int resource = FUN_001245ac(DAT_006fef00, o->slots[i].resourceKey, 0);
    if (!resource) return;
    Heap* heap = HeapFor(o, i);
    o->slots[i].model = FUN_00539268(operator new(0x3c, heap), resource, DAT_006fecdc);
    if (!o->slots[i].model) return;
    FUN_0053904c(o->slots[i].model, 1);
    FUN_00538a0c(o->slots[i].model, 1);
    AttachParts(o, i);
}
struct Cache;
struct Resources {
    char pad_000[0xf54];
    int cache;
    Cache* GetCache() { return (Cache*)&cache; }
};
struct Context {
    Resources* resources;
    int group;
    Resources* GetResources() { return resources; }
    int Group() { return group; }
};
extern "C" int FUN_0013680c(Cache*, const char* name, int group, int);
extern "C" void FUN_0039c5dc(Cache*, const char* name, int group, int);
struct Texture {
    int unknown_00;
    Context* context;
    char format[0x40];
    char name[0x40];
    int handle;
};
static inline int Load(Cache* const& cache, const char* name, int group) {
    return FUN_0013680c(cache, name, group, 0);
}
static inline int LoadFrom(Context* const& c, const char* const name) {
    return Load(c->GetResources()->GetCache(), name, c->Group());
}
static inline void Unload(Cache* cache, const char* const name, int const group) {
    FUN_0039c5dc(cache, name, group, 0);
}
static inline void UnloadFrom(Context* c, const char* name) {
    Unload(c->GetResources()->GetCache(), name, c->Group());
}
static inline void Free(Texture* t) {
    if (t->name[0]) {
        UnloadFrom(t->context, t->name);
        t->handle = 0;
        t->name[0] = 0;
    }
}
static inline void Format(Texture* t, int number) {
    char* name = t->name;
    snprintf(name, sizeof(t->name), t->format, number);
}

// --- 0x39F6D4: the same as 39f654 for another class
extern "C" void FUN_0039f6d4(Texture* t, int index) {
    int number = index;
    Free(t);
    Format(t, number);
    Context* const c = t->context;
    t->handle = LoadFrom(c, t->name);
}

// --- 0x39F654: frees the old texture, builds the name of the numbered one and loads it
extern "C" void FUN_0039f654(Texture* t, int index) {
    int number = index;
    Free(t);
    Format(t, number);
    Context* const c = t->context;
    t->handle = LoadFrom(c, t->name);
}
