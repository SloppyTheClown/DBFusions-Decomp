// Small game functions matched by hand (hand batch b11b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x46D2C8 ---

typedef unsigned char u8;

typedef unsigned short u16;

// --- 0x46D2C8 ---
// Save data (owner +0x4988): 12-byte records at +0x10 (flags byte, u16 value at +2).
struct OSave { char p[0x4988]; char* save; };

extern "C" void FUN_0046d2c8(OSave* o, int index, u16 value) {
    if (*(u16*)(o->save + index * 12 + 0x12) != value) *(u8*)(o->save + index * 12 + 0x10) |= 0x80;
    *(u16*)(o->save + index * 12 + 0x12) = value;
}

// --- 0x46EE44 ---
struct Oe44 { char p[0x4a2c]; int mode; float timer; int next; };

extern "C" void FUN_0046ee44(Oe44* o, int mode, int next, float timer, float step) {
    if (mode >= 0) o->mode = mode;
    if (timer >= 0.0f) o->timer = timer;
    if (next != -1 && o->mode >= 0) o->next = next;
    if (step > 0.0f) {
        o->timer -= step;
        o->timer = o->timer > 0.0f ? o->timer : 0.0f;
    }
}

// --- 0x472804 ---
extern "C" char DAT_0077271c[];

extern "C" int FUN_0055ece4(void* registry, void* entry);

struct O804 { char p[0x1e4]; void* entries[4]; u8 pending[4]; };

extern "C" void FUN_00472804(O804* o) {
    for (unsigned i = 0; i < 4; i++) {
        if (o->entries[i]) {
            char* found = (char*)FUN_0055ece4(DAT_0077271c, o->entries[i]);
            if (found && o->pending[i]) found[0x15d] = 1;
        }
        o->pending[i] = 0;
    }
}

// --- 0x47FA3C ---
extern "C" int DAT_006fef00;

extern "C" void FUN_0010cb48(int a, int b);

struct Ofa3c { char p[0x428]; int handles[4]; };

extern "C" void FUN_0047fa3c(Ofa3c* o) {
    for (unsigned i = 0; i < 4; i++) {
        if (o->handles[i]) {
            FUN_0010cb48(DAT_006fef00, o->handles[i]);
            o->handles[i] = 0;
        }
    }
}

// --- 0x488F44 ---
extern "C" int FUN_004c3d58(void* unit);

extern "C" int FUN_004c5e84(void* unit);

struct Of44 { char p[0x2ea0]; int kindA; unsigned valueA; int kindB; unsigned valueB; };

extern "C" float FUN_00488f44(Of44* o, void* unit) {
    int kind = FUN_004c3d58(unit) ? o->kindA : o->kindB;
    if (kind == 3 || kind == 4) return 0.0f;
    return (float)(FUN_004c5e84(unit) ? o->valueA : o->valueB);
}

// --- 0x48A118 ---
extern "C" int FUN_0049b508();

extern "C" int FUN_0049b3d4(int index);

extern "C" void FUN_003b21e8(void* list, int id, int b);

extern "C" char* DAT_006fdc24;

extern "C" void FUN_0048a118(void* self, int skip) {
    for (int i = 0; i < FUN_0049b508(); i++) {
        int id = FUN_0049b3d4(i);
        if (id != 0 && id != skip) FUN_003b21e8(DAT_006fdc24 + 0x75bc, id, 0);
    }
}

// --- 0x48A6A8 ---
extern "C" bool FUN_0048a6a8(Of44* o, void* unit) {
    int kind = FUN_004c3d58(unit) ? o->kindA : o->kindB;
    if (kind == 2 || kind == 4) return true;
    return kind == 5;
}

// --- 0x490574 ---
struct O574 {
    int m0, m4, m8, mc, m10, m14, m18, m1c, m20;
    char p24[0x34 - 0x24]; u8 m34; char p35[3];
    int m38, m3c, m40, m44;
    char p48[0x50 - 0x48]; u8 m50; char p51[3];
    int m54, m58, m5c, m60, m64, m68, m6c;
};

extern "C" void FUN_00490574(O574* o) {
    o->m34 = 0; o->m50 = 0;
    o->m0 = 0; o->m6c = 0;
    o->m4 = 0; o->m8 = 0; o->mc = 0; o->m10 = 0; o->m14 = 0; o->m18 = 0; o->m1c = 0; o->m20 = 0;
    o->m38 = 0; o->m3c = 0; o->m40 = 0; o->m44 = 0;
    o->m54 = 0; o->m58 = 0; o->m5c = 0; o->m60 = 0; o->m64 = 0; o->m68 = 0;
}

// --- 0x492770 ---
extern "C" void FUN_001570d0(void* heap, void* block);

struct Obj2770 { int m0, m4, m8, mc; void* heap; int m14; void* block; };

extern "C" Obj2770* DAT_006fbd74;

extern "C" void FUN_00492770() {
    Obj2770* obj = DAT_006fbd74;
    if (obj) {
        if (obj->block) {
            FUN_001570d0(obj->heap, obj->block);
            obj->block = 0;
        }
        obj->m0 = 0; obj->m4 = 0; obj->m8 = 0; obj->mc = 0;
        operator delete(obj);
        DAT_006fbd74 = 0;
    }
}

// --- 0x4930F4 ---

typedef unsigned int u32;

extern "C" int FUN_001245ac(int a, int b, int c);

extern "C" u32 FUN_00124698(int a, int b);

struct O0f4 { int m0; int m4; int handle; u32 length; };

extern "C" void FUN_004930f4(O0f4* o, int id) {
    if (o->handle == 0) {
        o->handle = FUN_001245ac(DAT_006fef00, id, 0);
        o->length = FUN_00124698(DAT_006fef00, id) / 180;
    }
}

// --- 0x4933A0 ---

struct Obj33a0 {
    char p[0xac]; int handles[8];
    ~Obj33a0() {
        for (int i = 0; i < 8; i++) {
            if (handles[i]) FUN_0010cb48(DAT_006fef00, handles[i]);
            handles[i] = 0;
        }
    }
};

extern "C" Obj33a0* DAT_006fbcdc;

extern "C" void FUN_004933a0() {
    if (DAT_006fbcdc) {
        delete DAT_006fbcdc;
        DAT_006fbcdc = 0;
    }
}

// --- 0x4B1E64 ---
extern "C" int FUN_00170488(int key);

struct Tab670 { int m0; u32 values[3]; u32 total; };

struct G670 { int m0; Tab670* tab; };

extern "C" G670 DAT_006fbf84;

extern "C" bool FUN_004b1e64(int key) {
    if (DAT_006fbf84.tab) {
        int index = FUN_00170488(key);
        Tab670* t = DAT_006fbf84.tab;
        if (t) return (float)t->values[index] >= (float)t->total * 0.5f;
    }
    return false;
}

// --- 0x4C3FE0 ---

struct Ofe0b { int m0; int ids[(0x2c - 4) / 4]; unsigned count; };

extern "C" bool FUN_004c3fe0(Ofe0b* o, int id, unsigned* outIndex) {
    if (id == 0) return false;
    for (unsigned i = 0; i < o->count; i++) {
        if (o->ids[i] == id) {
            if (outIndex) *outIndex = i;
            return true;
        }
    }
    return false;
}

// --- 0x4C9F00 ---
extern "C" int FUN_00592e1c(void* p, int b);

struct Of00 { char p[0x104]; int kind; char q[0x118 - 0x108]; int mode; };

extern "C" bool FUN_004c9f00(Of00* o, void* p) {
    if (o && p && FUN_00592e1c(p, 1)) {
        if (o->mode == 1) return true;
        if (o->kind == 0x2a || o->kind == 0x2b) return true;
    }
    return false;
}

// --- 0x4CAC78 ---
extern "C" int FUN_004a428c();

extern "C" int FUN_0049b504(void* list);

extern "C" void* FUN_0049b3cc(void* list, int index);

extern "C" void FUN_004779a4(void* unit, int value);

extern "C" void* DAT_006fbeec;

extern "C" void FUN_004cac78() {
    int value = FUN_004a428c();
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) FUN_004779a4(FUN_0049b3cc(DAT_006fbeec, i), value);
}

// --- 0x472868 ---

struct F15d { char p[0x15d]; bool m15d; };

extern "C" void FUN_00472868(O804* o, bool value) {
    for (unsigned i = 0; i < 4; i++) {
        if (o->entries[i]) {
            F15d* found = (F15d*)FUN_0055ece4(DAT_0077271c, o->entries[i]);
            if (found) found->m15d = value;
        }
    }
}

// --- 0x490EE8 ---

extern "C" void FUN_00113988(void* member);

struct Elem0ee8 { char d[0x60]; };

struct Obj0ee8b { char p[4]; Elem0ee8 elems[2]; char member[4];
    ~Obj0ee8b() { FUN_00113988(member); for (unsigned i = 0; i < 2; i++) FUN_00113988(&elems[i]); } };

extern "C" Obj0ee8b* DAT_006fbef4;

extern "C" void FUN_00490ee8() {
    if (DAT_006fbef4) {
        delete DAT_006fbef4;
        DAT_006fbef4 = 0;
    }
}

// --- 0x497130 ---

struct Ent130 { u8 kind; char p[3]; int time; char q[0x228 - 8]; };

struct O130 { char p[0x442c]; Ent130 ents[1]; char q[0x80d8 - 0x442c - 0x228]; int current; char r; u8 busy; };

extern "C" void FUN_00497130(O130* o, bool kind, int time) {
    if (o->busy) return;
    o->ents[o->current].kind = kind;
    o->ents[o->current].time = time < 0 ? 10 : time;
}

// --- 0x49B5C8 ---

extern "C" int FUN_004c98dc();

extern "C" int FUN_004c9eb8();

extern "C" int FUN_001535f4(int a, int b);

class Releasable { public: virtual void v0(); virtual void Release(); };

struct Obj2d4 { int m0; Releasable* items[10]; };

extern "C" Obj2d4* DAT_006fbd28;

static inline int Pick(int who, int value) {
    if (FUN_004c98dc() == who) return FUN_001535f4(FUN_004c9eb8(), value);
    return FUN_001535f4(FUN_004c98dc(), value);
}

extern "C" int FUN_0049b5c8(int who, int value) {
    if (!DAT_006fbd28) return 0;
    return Pick(who, value);
}

// --- 0x4AFBE4 ---

struct Entbe4 { u8 kind; u8 m1; u8 a; u8 b; char p[0x48 - 4]; };

struct Obe4 { char p[0x20]; Entbe4 ents[10]; };

extern "C" bool FUN_004afbe4(Obe4* o) {
    for (int i = 0; i < 10; i++) {
        switch (o->ents[i].kind) {
        case 0: break;
        case 1: case 2: if (o->ents[i].a || o->ents[i].b) return false; break;
        }
    }
    return true;
}

// --- 0x49BCB0 ---

struct Vec3 { float x, y, z; };

extern "C" void FUN_0055c7dc(void* v);

extern "C" void FUN_004c432c(void* sub);

struct Ocb0 {
    int m0; Vec3 v4; char p10[0x34 - 0x10]; u8 m34, m35, m36; char p37;
    int m38, m3c; u8 m40; char p41[3]; int m44; int m48; int m4c; int m50; int m54; char p58[8]; char m60[4];
};

extern "C" void FUN_0049bcb0(Ocb0* o) {
    o->m34 = 0; o->m35 = 0; o->m36 = 0;
    o->v4.z = 0.0f; o->v4.y = 0.0f; o->v4.x = 0.0f;
    FUN_0055c7dc(&o->v4);
    o->m38 = 0; o->m3c = 0;
    FUN_004c432c(o->m60);
    o->m40 = 0; o->m44 = -1; o->m4c = 0; o->m54 = 0;
}

// --- 0x4B2D54 ---

struct Slot74 { int active; char p[0x120]; int state; u8 flag; char q[3]; };

struct A74 { int m0; Slot74 slots[10]; char p[0xbcc - 0xbbc]; int mbcc; int mbd0; };

struct Cell74 { int a, b, c; };

struct B74 { int m0; Cell74 cells[10]; char p[0x8c - 0x7c]; int m8c; int m90; };

struct G74 { A74* a; B74* b; };

extern "C" G74 DAT_006fbf74;

extern "C" bool FUN_004b2d54(int value) {
    A74* a = DAT_006fbf74.a;
    if (a == 0) return false;
    a->mbcc = value;
    a->mbd0 = value;
    for (unsigned i = 0; i < 10; i++) {
        if (a->slots[i].active == 0) continue;
        if (a->slots[i].state == 0 || a->slots[i].state == 1) return true;
    }
    return false;
}

// --- 0x4B2DB8 ---

extern "C" bool FUN_004b2db8(int value) {
    A74* a = DAT_006fbf74.a;
    if (a == 0) return false;
    a->mbcc = value;
    a->mbd0 = value;
    for (unsigned i = 0; i < 10; i++) {
        if (a->slots[i].active == 0) continue;
        if (a->slots[i].state != 0 && a->slots[i].state != 1) return true;
    }
    return false;
}

// --- 0x4BD80C ---

extern "C" bool FUN_004bd80c(int value) {
    B74* b = DAT_006fbf74.b;
    if (b == 0) return false;
    b->m8c = value;
    b->m90 = value;
    for (unsigned i = 0; i < 10; i++) {
        if (b->cells[i].a == 0 || b->cells[i].b == 0 || b->cells[i].c == 0) continue;
        return true;
    }
    return false;
}

// --- 0x4C436C ---

extern "C" void FUN_00177ff8(char* dst, const char* src, int size);

struct Names36c { char names[8][44]; unsigned count; };

static inline void Add(Names36c* dst, const char* name) { FUN_00177ff8(dst->names[dst->count], name, 0x29); dst->count++; }

extern "C" void FUN_004c436c(Names36c* dst, Names36c* src) {
    for (unsigned i = 0; i < src->count; i++) Add(dst, src->names[i]);
}
