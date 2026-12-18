// c15k list 55: second-pass hand matches
// list 55 (c15k) matches, armcc 5.04
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;

// --- 0x587800: release the 13 pending ids once all of them are done; returns the state byte
struct Pending587800 {
    char pad0[0x20];
    s8 state;       // +0x20 (object +0x520)
    u8 dirty;       // +0x21: ids still have to be checked
    char pad22[2];
    int ids[13];    // +0x24: 13 slots, 0 = empty
};
struct Obj587800 {
    char pad0[0x500];
    Pending587800 pending; // +0x500
};
extern "C" void* DAT_006fef00; // id manager
extern "C" int FUN_001188b0(void* manager, int id);
extern "C" int FUN_00587800(Obj587800* o)
{
    Pending587800* pending = &o->pending;
    if (pending->dirty) {
        for (u32 i = 0; i < 13; i++) { // 13 id slots
            if (o->pending.ids[i]) {
                int done = FUN_001188b0(DAT_006fef00, o->pending.ids[i]);
                if (!done)
                    return done;
            }
        }
        o->pending.dirty = 0;
    }
    return pending->state;
}

#include "unsorted/Obj373194.h"
extern "C" int FUN_00303144(const char* a, const char* b);

struct Item3e4544 {
    char pad0[0x64];
    int index;               // +0x64: list index of the item
    char pad68[0x1b0 - 0x68];
    char name[16];           // +0x1b0: item name
    bool NameIs(const char* text) const { return FUN_00303144(name, text) == 0; }
};
struct Menu3e4544 {
    char pad0[0x450c];
    char preview[0x4830 - 0x450c]; // +0x450c
    Obj373194 event;               // +0x4830
    char pad[0x8c90 - 0x4830 - sizeof(Obj373194)];
    int entries[8];                // +0x8c90
};
struct Selection3e4544 {
    int pad0;
    int index;               // +0x4
};
extern "C" Selection3e4544 DAT_006fdfbc;
extern "C" void FUN_003d7d5c(void* preview, int entry);
extern "C" void FUN_00372f08(Obj373194* event, int a, unsigned int hash);
extern "C" void FUN_003f2a54(Menu3e4544* menu, unsigned int hash, Obj373194* event, int flag);
extern "C" void FUN_003f2b68(void* menu, u32 hash, int mode, const void* arg);

// resets the event, sets its kind and name and hands it to the menu (event hash 0x3ff5896c,
// same sequence as 0x3d87f8); arg is the unused second argument of the name call
static inline void StartEvent3e4544(Menu3e4544* menu, int arg)
{
    menu->event.Reset();
    Obj373194* event = &menu->event;
    *(unsigned char*)event->data = 0x11;      // event kind
    FUN_00372f08(event, arg, 0xabcf96d7);        // event name hash
    FUN_003f2a54(menu, 0x3ff5896c, event, 1);
}
// --- 0x3e4544: menu item callback
extern "C" int FUN_003e4544(Menu3e4544* menu, Item3e4544* item, int mode)
{
    if (mode != 0) {
        if (mode == 2 && item->NameIs("default01"))
            FUN_003d7d5c(menu->preview, menu->entries[item->index]);
    } else if (item->NameIs("back")) {
        FUN_003f2b68(menu, 0x7cb147f6, 2, 0);        // previous-screen hash, mode 2 = back
    } else if (item->NameIs("default01")) {
        DAT_006fdfbc.index = item->index;
        StartEvent3e4544(menu, 0);
    }
    return 1;
}

// --- 0x5024fc: address of record idx: one of 7 inline slots, 2 records from FUN_004784d0,
// or one of two records looked up by hash
struct Slot5024fc { char data[0x158]; };
struct Table5024fc {
    Slot5024fc slots[7];
    Slot5024fc* At(int i) { return &slots[i]; }
};
struct Base5024fc {
    char pad0[0x2664];
    Table5024fc table;       // +0x2664
    Table5024fc* Table() { return &table; }
};
extern "C" void* DAT_006fbeec; // record manager
extern "C" void* FUN_004784d0(Base5024fc* base, int k);
extern "C" void* FUN_0058f0d0(void* manager, u32 hash);
extern "C" void* FUN_005024fc(int unused, Base5024fc* base, int idx)
{
    if (idx < 0) return 0;
    if (idx < 7) return base->Table()->At(idx);
    int k = idx - 7;
    if (k < 2) {
        return FUN_004784d0(base, k);
    }
    k -= 2;
    if (k == 0) {
        return FUN_0058f0d0(DAT_006fbeec, 0x2e5d37a1); // record name hash
    }
    if (k == 1) {
        return FUN_0058f0d0(DAT_006fbeec, 0x06dc018c); // record name hash
    }
    return 0;
}

struct Node7724 { Node7724* next; Node7724* prev; };
extern "C" void FUN_00156ac8(void* pool, Node7724* n);
struct Obj7724 {
    int p0;
    Node7724 node;           // +0x4
    char pc[0x1d - 0xc];
    u8 b1d;                  // +0x1d: 2 = linked, 1 = unlinked
    char p1e[0x44 - 0x1e];
    u8 b44;                  // +0x44: flags
};
struct List7724 { int p0; char pool4[8]; Node7724* tail; Node7724* head; };
struct Mgr7724 { char p0[0x30]; List7724 list; List7724* List() { return &list; } };
extern "C" Mgr7724* DAT_006fe81c;
// unlink the node from the manager list when the object is linked (state 2 -> 1)
static inline void Release7724(Obj7724* o)
{
    Mgr7724* m = DAT_006fe81c; List7724* l = m->List();
    if (o->b1d == 2) {
        Node7724* n = &o->node;
        if (o->node.next) o->node.next->prev = n->prev; else l->tail = n->prev;
        Node7724* prev = n->prev;
        if (prev) prev->next = n->next; else l->head = n->next;
        FUN_00156ac8(l->pool4, &o->node);
        o->b1d = 1;
    }
}
// --- 0x517724: clear flag 2; unless flag 1 is set, unlink the object
extern "C" void FUN_00517724(Obj7724* o)
{
    if (o->b44 & 2) {
        o->b44 &= ~2;
        if (!(o->b44 & 1)) Release7724(o);
    }
}

// --- 0x49b400: in the global table, find the first entry whose id matches and return the entry
// `shift` places further on if that one has the same id too; 0 otherwise or without a table
extern "C" int FUN_00170488(void* entry); // entry id
struct Tbl49b400 {
    int p0;
    void* e[10];             // +0x4
    int n;                   // +0x2c
    void* Find(int id, int shift) {
        void* none = 0;
        for (int i = 0; i < n; i++) {
            if (FUN_00170488(e[i]) == id) {
                if (FUN_00170488(e[i + shift]) == id) return e[i + shift];
                return none;
            }
        }
        return none;
    }
};
extern "C" Tbl49b400* DAT_006fbd28;
static inline Tbl49b400*& Instance49b400() { return DAT_006fbd28; }
static inline void* FindOrNull49b400(Tbl49b400* t, int id, int shift) { return t != 0 ? t->Find(id, shift) : 0; }
extern "C" void* FUN_0049b400(int id, int shift)
{
    Tbl49b400*& table = Instance49b400();
    return FindOrNull49b400(table, id, shift);
}

// --- 0x435398: when 0x430028 accepts the request, trim the pool entry of the owner's config
// down to its base count, then finish via 0x431064
struct Cfg435398 {
    u8 p0[0x48];
    int poolKey;             // +0x48
    u32 baseCount;           // +0x4c
};
struct Own435398 {
    u8 p0[0x14];
    Cfg435398* cfg;          // +0x14
};
extern "C" void* DAT_006fd720; // pool manager
extern "C" int FUN_00431420(Own435398* o, int a);
extern "C" int FUN_00430028(Own435398* o, int a, int b, int c, int d, int e);
extern "C" void FUN_00431064(Own435398* o, int request);
extern "C" u32 FUN_00451c40(void* pool, int key);          // current count
extern "C" void FUN_00451c4c(void* pool, int key, u32 n);  // release n
extern "C" int FUN_00435398(Own435398* o, int a, int b)
{
    int ret = 0;
    if (FUN_00431420(o, ret)) {
        int request = FUN_00430028(o, a, b, 0, 0, 0);
        if (request) {
            if (DAT_006fd720) {
                Cfg435398* cfg = o->cfg;
                if (cfg) {
                    int key = cfg->poolKey;
                    u32 base = cfg->baseCount;
                    u32 count = FUN_00451c40(DAT_006fd720, key);
                    if (count >= base) FUN_00451c4c(DAT_006fd720, key, count - base);
                }
            }
            FUN_00431064(o, request);
        }
    }
    return ret;
}

// --- 0x4f3808: value of stat (i, j) of a list: stat id 0x26 is the play time in hours (capped),
// other ids go through an id -> counter index table
typedef long long s64;
struct Counters4f3808 { u8 p0[0x327c]; int counts[1]; /* +0x327c */ };
struct Game4f3808 { u8 p0[0x4988]; Counters4f3808* counters; /* +0x4988 */ };
struct List4f3808 { u8 p0[0x38]; u8* rows; /* +0x38: 56-byte rows, ids at +0x1c step 20 */ };
struct Play4f3808 { u8 p0[0x2e8]; s64 playTimeMs; /* +0x2e8 */ };
struct Save4f3808 {
    u8 p0[0x448];
    Play4f3808* play;        // +0x448
    Play4f3808* Play() { return play; }
};
extern "C" int DAT_005e29b0[];        // stat id -> counter index (0xc and -1 = none)
extern "C" Game4f3808* DAT_006fcdf4;
extern "C" Save4f3808* DAT_006fd868;
extern "C" int FUN_004f3808(List4f3808* o, int i, int j)
{
    int id = *(int*)(o->rows + i * 56 + 0x1c + j * 20);
    if (id == 0x26) {
        int hours = 0;
        Play4f3808* play = DAT_006fd868->Play();
        if (play) {
            const s64 kMaxMs = 0xd65cb580LL; // 999 h 59 min 59 s
            s64 ms = play->playTimeMs;
            hours = (int)((kMaxMs < ms ? kMaxMs : ms) / 3600000);
        }
        return hours;
    }
    int k = DAT_005e29b0[id];
    if (k == 0xc || k == -1) return 0;
    int* counts = (int*)((char*)DAT_006fcdf4->counters + 0x327c);
    return counts[k];
}

// --- 0x490be4: is the map cell under (x, y) blocked; outside the 256 x 256 grid counts as blocked
extern "C" float FUN_001706a4(float v); // floor
struct Obj490be4 {
    u8 pad[0x18];
    u8* blockedBits;         // +0x18: one bit per cell, row major
};
static inline int TestBit490be4(const u8* bits, u32 idx)
{
    u32 byteIdx = idx >> 3;
    u32 bit = idx & 7;
    return (bits[byteIdx] >> bit) & 1;
}
static inline int RoundHalf490be4(float v)
{
    return (int)(v >= 0.0f ? FUN_001706a4(v + 0.5f) : -FUN_001706a4(0.5f - v));
}
extern "C" int FUN_00490be4(Obj490be4* o, float x, float unused, float y)
{
    u32 column = RoundHalf490be4(x) + 0x80; // the grid is centred on the origin
    int row = RoundHalf490be4(y) + 0x80;
    if (column >= 0x100 || row < 0 || row >= 0x100) return 1;
    const u8* bits = o->blockedBits;
    return TestBit490be4(bits, column + row * 256);
}

struct Event3ef { char p0[0x64]; int value; char p1[0x1b0 - 0x68]; char name[1]; };
struct Str3ef { const char* p; Str3ef(const char* s) : p(s) {} };
// name taken as a Str temporary: gives retail mov r0,r1 / adr r1 / add r0,r0,#0x1b0 order
static inline bool NameIs(const Event3ef& e, const Str3ef& s) { return FUN_00303144(e.name, s.p) == 0; }


// --- 0x384E10: event handler: mode 2 refreshes a value display from a table entry, mode 0 posts a message
struct Entry384 { char p0[0x14]; u32 nameA; u32 nameB; char p1[0x50 - 0x1c]; int kind; };
struct Table384 { char p0[4]; int selected; };
struct Ctx384 { char p0[0x4714]; Table384 table; };
struct Msg384 { u32 hash; u32 value; unsigned char flag; };
struct Obj384 { char p0[0x88]; void* view; char p1[0x90 - 0x8c]; char state[0x2d4 - 0x90]; u32 f2d4; };
extern "C" Ctx384* DAT_006fd7e8;        // game context
extern "C" Msg384 DAT_0075c9b8;         // message buffer passed with the screen hash
extern "C" Entry384* FUN_00505564(Table384* table, int index);
// both callees below are one-instruction functions that armlink inlined:
extern "C" int FUN_003f9c20(Table384* table, Entry384* e);   // `mov r0,#1`
extern "C" void FUN_005ca678(Table384* table, int index);    // `str r1,[r0,#4]`
extern "C" int FUN_003ea424(int kind);
extern "C" void FUN_003eca58(void* view, u32 name, int kind);
extern "C" unsigned char FUN_00374cfc(void* state);

extern "C" int FUN_00384e10(Obj384* self, Event3ef* ev, int mode)
{
    Table384* table = &DAT_006fd7e8->table;
    if (mode != 0) {
        if (mode == 2) {
            int v = ev->value;
            if (v != -1) {
                Entry384* e = FUN_00505564(table, v);
                u32 name = FUN_003f9c20(table, e) ? e->nameA : e->nameB;
                FUN_003eca58(self->view, name, FUN_003ea424(e->kind));
            }
        }
    } else {
        int v = ev->value;
        if (v != -1) {
            FUN_005ca678(table, v);
            DAT_0075c9b8.hash = 0xcae40f3a; // screen hash
            DAT_0075c9b8.value = self->f2d4;
            DAT_0075c9b8.flag = FUN_00374cfc(self->state);
            FUN_003f2b68(self, 0xcae40f3a, 1, &DAT_0075c9b8);
        } else if (NameIs(*ev, "back")) {
            FUN_003f2b68(self, 0xe0b19d16, 2, 0); // screen hash for "back"
        }
    }
    return 1;
}

