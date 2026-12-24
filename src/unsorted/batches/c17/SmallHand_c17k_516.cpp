// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stddef.h>
#include <new>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct Phase {
    char p0[0x10];
    int id;
};
struct Sub4CBD10 : Phase {
    Sub4CBD10();
    char p14[0x34 - 0x14];
};
struct Sub4CB474 : Phase {
    Sub4CB474();
    char p14[0x28 - 0x14];
};
struct Sub4CFCB8 : Phase {
    Sub4CFCB8();
    char p14[0x28 - 0x14];
};
struct Sub4D18FC : Phase {
    Sub4D18FC();
    char p14[0x2c - 0x14];
};
struct Sub4CB2C8 : Phase {
    Sub4CB2C8();
    char p14[0x28 - 0x14];
};
struct Sub4D3654 : Phase {
    Sub4D3654();
    char p14[0x30 - 0x14];
};
struct Sub4D6938 : Phase {
    Sub4D6938();
    char p14[0x54 - 0x14];
};
struct Sub4D1160 : Phase {
    Sub4D1160();
    char p14[0x2c - 0x14];
};
struct Sub4D4778 : Phase {
    Sub4D4778();
    char p14[0x30 - 0x14];
};
struct Sub4D0A2C : Phase {
    Sub4D0A2C();
    char p14[0x2c - 0x14];
};
struct Sub4D6B60 : Phase {
    Sub4D6B60();
    char p14[0x28 - 0x14];
};
struct Sub4D6A70 : Phase {
    Sub4D6A70();
    char p14[0x28 - 0x14];
};
struct Sub4D2E94 : Phase {
    Sub4D2E94();
    char p14[0x28 - 0x14];
};
struct Sub4D0DA8 : Phase {
    Sub4D0DA8();
    char p14[0x2c - 0x14];
};
struct Sub4CF2F8 : Phase {
    Sub4CF2F8();
    char p14[0x38 - 0x14];
};
struct Sub4D1404 : Phase {
    Sub4D1404();
    char p14[0x28 - 0x14];
};
struct Sub4D3144 : Phase {
    Sub4D3144();
    char p14[0x2c - 0x14];
};
struct Sub4D2918 : Phase {
    Sub4D2918();
    char p14[0x28 - 0x14];
};
struct Sub4CACD4 : Phase {
    Sub4CACD4();
    char p14[0x28 - 0x14];
};
struct Sub4CF3AC : Phase {
    Sub4CF3AC();
    char p14[0x28 - 0x14];
};
struct Sub4CFBB4 : Phase {
    Sub4CFBB4();
    char p14[0x28 - 0x14];
};
struct Sub4CF498 : Phase {
    Sub4CF498();
    char p14[0x28 - 0x14];
};
struct Sub4D1D0C : Phase {
    Sub4D1D0C();
    char p14[0x2c - 0x14];
};
struct Sub4D154C : Phase {
    Sub4D154C();
    char p14[0x28 - 0x14];
};
struct Sub4D4928 : Phase {
    Sub4D4928();
    char p14[0x2c - 0x14];
};
struct Sub4CF538 : Phase {
    Sub4CF538();
    char p14[0x28 - 0x14];
};
struct Sub4CF5C0 : Phase {
    Sub4CF5C0();
    char p14[0x28 - 0x14];
};
struct Sub4D19A8 : Phase {
    Sub4D19A8();
    char p14[0x28 - 0x14];
};
struct Sub4D1A34 : Phase {
    Sub4D1A34();
    char p14[0x28 - 0x14];
};
struct Sub4D2D78 : Phase {
    Sub4D2D78();
    char p14[0x2c - 0x14];
};
struct Sub4D1DEC : Phase {
    Sub4D1DEC();
    char p14[0x28 - 0x14];
};
struct Sub4D2864 : Phase {
    Sub4D2864();
    char p14[0x60 - 0x14];
};
struct Sub4CC09C : Phase {
    Sub4CC09C();
    char p14[0x28 - 0x14];
};
struct Sub4CF880 : Phase {
    Sub4CF880();
    char p14[0x2c - 0x14];
};
struct PhaseList {
    char p0[0x50c];
    u8 isReady;
    Phase* phases[36];
};
struct Cursor {
    u32 index;
};
extern "C" Phase* FUN_004da4cc(void* memory);
extern "C" Phase* FUN_004cda34(void* memory);
extern "C" bool FUN_00538468(PhaseList* list, Phase* phase);

// --- 0x4CA6E0: creates the 36 phase objects of the list once, registers each under its id and initialises them
extern "C" void FUN_004ca6e0(PhaseList* list, Heap* heap) {
    if (list->isReady) return;
    Phase* created[36];
    created[0] = new (heap) Sub4CBD10;
    created[1] = new (heap) Sub4CB474;
    created[2] = new (heap) Sub4CFCB8;
    created[3] = new (heap) Sub4D18FC;
    created[4] = new (heap) Sub4CB2C8;
    created[5] = new (heap) Sub4D3654;
    created[6] = new (heap) Sub4D6938;
    created[7] = new (heap) Sub4D1160;
    created[8] = FUN_004da4cc(operator new(0x1c0, heap));
    created[9] = new (heap) Sub4D4778;
    created[10] = new (heap) Sub4D0A2C;
    created[11] = new (heap) Sub4D6B60;
    created[12] = new (heap) Sub4D6A70;
    created[13] = new (heap) Sub4D2E94;
    created[14] = FUN_004cda34(operator new(0x7d0, heap));
    created[15] = new (heap) Sub4D0DA8;
    created[16] = new (heap) Sub4CF2F8;
    created[17] = new (heap) Sub4D1404;
    created[18] = new (heap) Sub4D3144;
    created[19] = new (heap) Sub4D2918;
    created[20] = new (heap) Sub4CACD4;
    created[21] = new (heap) Sub4CF3AC;
    created[22] = new (heap) Sub4CFBB4;
    created[23] = new (heap) Sub4CF498;
    created[24] = new (heap) Sub4D1D0C;
    created[25] = new (heap) Sub4D154C;
    created[26] = new (heap) Sub4D4928;
    created[27] = new (heap) Sub4CF538;
    created[28] = new (heap) Sub4CF5C0;
    created[29] = new (heap) Sub4D19A8;
    created[30] = new (heap) Sub4D1A34;
    created[31] = new (heap) Sub4D2D78;
    created[32] = new (heap) Sub4D1DEC;
    created[33] = new (heap) Sub4D2864;
    created[34] = new (heap) Sub4CC09C;
    created[35] = new (heap) Sub4CF880;
    Phase** source = created;
    for (int i = 0; i < 36; i++) {
        Phase* phase = source[i];
        list->phases[phase->id] = phase;
    }
    Cursor cursor;
    for (cursor.index = 0; cursor.index < 36; cursor.index++) FUN_00538468(list, list->phases[cursor.index]);
    list->isReady = 1;
}
extern char DAT_006d416c[];
extern "C" int FUN_002a63e0(int* h);
extern "C" void FUN_002a63c8(int h);
extern "C" void FUN_0057c594(int result);
struct Service {
    const char* name;
    int h;
    Service() : name(DAT_006d416c), h(0) {}
    ~Service() { FUN_002a63c8(h); }
    int Open() { return FUN_002a63e0(&h); }
    void Close() { FUN_002a63c8(h); h = 0; }
};
static inline bool Failed(const int& r) {
    return (int)(r & 0x80000000) < 0;
}
static inline int Check(int quiet) {
    Service s;
    int r = s.Open();
    if (!Failed(r)) s.Close();
    else if (quiet == 0) FUN_0057c594(r);
    return 1 + (r >> 31);
}

// --- 0x579060: tries to open a named service and closes it again; returns whether that worked and reports an error unless told to be quiet
extern "C" int FUN_00579060(int quiet) {
    return Check(quiet);
}
struct Slot {
    char p[0x40];
    bool busy, used, ready;
    char p1[0x11];
    int value;
};
struct Holder {
    char p[0xc18];
    Slot slot;
};
struct Info {
    char p[0x1c];
    u32 key;
};
struct Owner {
    char p[8];
    Info* info;
    char p1[0x14];
    Holder* holder;
};
struct Defaults {
    int x0, value;
};
extern Defaults DAT_006fcb68;
extern void* DAT_006fe9b8;
extern "C" int FUN_00158ee0(void*, u32);
static inline bool On(const Slot* b_) {
    const Slot& b = *b_;
    return (b.used && !b.busy && b.ready) ? 1 : 0;
}

// --- 0x5885F0: value of the active slot when it is used, ready and not busy (a default when that value is 0), else a lookup by the owner's key, or the default without one
extern "C" int FUN_005885f0(Owner* o) {
    int r = DAT_006fcb68.value; int none = r;
    Holder* h = o->holder;
    if (h && On(&h->slot)) { r = h->slot.value; if (!r) r = none; }
    else if (o->info) return FUN_00158ee0(DAT_006fe9b8, o->info->key);
    return r;
}
