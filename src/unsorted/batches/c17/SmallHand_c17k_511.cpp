// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
void* operator new(size_t, Heap*);
struct Data {
    char p0[0x40];
    u32 hash;
    int w44;
    int slot;
    int value;
};
struct SlotTable {
    u8 bytes[0x5c];
    void Set(int slot, int value) {
        ((int*)bytes)[slot] = value;
    }
};
struct Object {
    char p0[0x164]; Heap* heap; char p168[0x40]; Data* data; char p1ac[0x24]; SlotTable* table;
    Data* GetData() const { return data; }
};
struct Entry {
    Object* object;
    int w4;
    int w8;
};
static inline bool IsKnownKind(Data* d) {
    return d->hash == 0xff077e4f || d->hash == 0x1c679cae;
}
static inline void MakeTable(Object* const o) {
    if (!IsKnownKind(o->GetData())) return;
    if (!o->table) o->table = (SlotTable*)operator new(sizeof(SlotTable), o->heap);
    memset(o->table, 0, sizeof(SlotTable));
    Data* d = o->data;
    if (d) o->table->Set(d->slot, d->value);
}

// --- 0x450C8C: for every entry whose object has data of one of two known kinds: allocates its 0x5c byte slot table when missing, clears it and stores the value of the data in its slot
extern "C" void FUN_00450c8c(Entry* entries, u32 count) {
    for (u32 i = 0; i < count; i++) {
        if (entries[i].object && entries[i].object->GetData() && IsKnownKind(entries[i].object->GetData())) MakeTable(entries[i].object);
    }
}
typedef unsigned short u16;
typedef signed char s8;
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005c0(u16*, const u16*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
struct Slot {
    int a, b, c;
    u16 name[16];
    u16 text[0x200];
    int d, e, f;
    u8 g;
};
struct Obj373194 {
    s8 kind;
    Slot slot[16];
    void Reset();
};
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(u16* out, const u32& id) {
    const u16* s = FUN_00158ee0(DAT_006fe9b8, id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
}
static inline void Load(const u32& id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    u16* d = DAT_008ad53c;
    Copy(d, DAT_007413e4);
}
static inline const u16* Format(const u32& id, const va_list& a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline Slot* SlotAt(Obj373194* const& e, const int& i) {
    return &e->slot[i];
}
static inline void SetText(Obj373194* e, int i, const int& kind, u32 id, ...) {
    va_list a;
    e->kind = kind;
    va_start(a, id);
    Slot* s = SlotAt(e, i);
    const u16* t = Format(id, a);
    Put(s->text, t, 0x200);
}
struct Step {
    char p[0x160];
    Obj373194 event;
};

// --- 0x3E3058: fills the event record of this step with kind 0x11 and one text, then switches to the event state
extern "C" void FUN_003e3058(Step* o) {
    o->event.Reset();
    SetText(&o->event, 0, 0x11, 0xedad93e5);
    FUN_003f2a54(o, 0x3ff5896c, &o->event, 1);
}
struct Timer {
    float left;
    u8 active;
};
struct Owner {
    u8 pad_00[0xc4];
    Timer timers[8];
};
static inline float Max(const float limit, const float& value) {
    return value > limit ? value : limit;
}
static inline void Tick(const float& elapsed, Owner* o, int i) {
    if (o->timers[i].active) {
        o->timers[i].left -= elapsed;
        o->timers[i].left = Max(0.0f, o->timers[i].left);
    }
}

// --- 0x4E9BB8: counts down the eight active timers of an object, not below zero
extern "C" void FUN_004e9bb8(Owner* owner, float elapsed) {
    Owner* o = owner;
    Tick(elapsed, o, 0);
    Tick(elapsed, o, 1);
    Tick(elapsed, o, 2);
    Tick(elapsed, o, 3);
    Tick(elapsed, o, 4);
    Tick(elapsed, o, 5);
    Tick(elapsed, o, 6);
    Tick(elapsed, o, 7);
}
struct Unit;
struct UnitList {
    char pad_00[0x1c];
    int count;
    Unit* units[8];
    int Count() const { return count; }
};
struct Unit {
    char pad_0000[0x25f0];
    void* motion;
    char pad_25f4[0x150c];
    UnitList children;
    char pad_3b40[0x8c];
    u8 active;
    u8 waiting;
    UnitList* Children() { return &children; }
};
extern "C" void FUN_004f2b04(Unit*, int);
extern "C" void FUN_0048f2e0(void*, int);
extern "C" void FUN_004c9738(Unit*);
extern "C" void FUN_004afc38(Unit*);
extern "C" void FUN_0011ed10(u32 sound, int, int, int, int, int, int);
extern "C" bool FUN_004c60e8(Unit*);
extern "C" void FUN_004ca2b4(Unit*);
extern "C" void FUN_00477604(Unit*, int, int);
extern "C" void FUN_0048d840(void*);
static inline Unit* Child(const int& index, Unit* o) {
    UnitList& list = o->children;
    return list.units[index];
}
static inline void StartChildren(Unit* o) {
    for (int i = 0; i < o->Children()->Count(); i++) {
        Unit* child = Child(i, o);
        if (o != child) {
            FUN_004ca2b4(child);
            FUN_004afc38(child);
            FUN_00477604(child, 1, 0);
        }
    }
}

// --- 0x4767AC: starts a unit: sets its flags, resets its motion, plays the sound and does the same for its child units
extern "C" void FUN_004767ac(Unit* o) {
    const int& zero = 0;
    o->active = 1;
    o->waiting = zero;
    FUN_004f2b04(o, 1);
    FUN_0048f2e0(o->motion, zero);
    FUN_004c9738(o);
    FUN_004afc38(o);
    FUN_0011ed10(0xfe467e78, 0, 0, 0, zero, zero, -1);
    if (FUN_004c60e8(o)) StartChildren(o);
    FUN_00477604(o, 1, 0);
    FUN_0048d840(o->motion);
}
