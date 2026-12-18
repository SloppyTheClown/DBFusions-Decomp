// c15k list 63: second-pass hand matches (part 2)
// c15k list 63 (continued): second-pass hand matches built with armcc 5.04

// --- 0x5168F4: move a pooled object from the pool's used list to its freed list (state 1 -> 2)
struct Link5168f4 { Link5168f4* prev; Link5168f4* next; };
struct Pooled5168f4;
// intrusive list: the link sits at a byte offset inside the item, so the list finds it by
// address arithmetic (this is why retail recomputes item+4 in each list call)
struct List5168f4 {
    Link5168f4* head;
    Link5168f4* tail;
    static Link5168f4* LinkOf(Pooled5168f4* item) { return (Link5168f4*)((unsigned int)item + 4); } // 4 = offset of Pooled5168f4::link
    static void SetNext(Link5168f4* l, Link5168f4* next) { l->next = next; }
    static void SetPrev(Link5168f4* l, Link5168f4* prev) { l->prev = prev; }
    void Remove(Pooled5168f4* item) {
        Link5168f4* l = LinkOf(item);
        if (l->prev) l->prev->next = l->next; else head = l->next;
        if (l->next) l->next->prev = l->prev; else tail = l->prev;
    }
    void PushBack(Pooled5168f4* item) {
        Link5168f4* l = LinkOf(item);
        if (!head) {
            head = l; tail = l;
            SetPrev(l, 0); SetNext(l, 0);
        } else {
            SetNext(tail, l); SetPrev(l, tail); SetNext(l, 0);
            tail = l;
        }
    }
};
struct Pool5168f4 { int w0; List5168f4 used; List5168f4 freed; };
struct Pooled5168f4 {
    int w0;
    Link5168f4 link;
    char padc[0xc];
    Pool5168f4* pool;
    char b1c;
    unsigned char state; // 1 = in use, 2 = released
};
extern "C" void FUN_005168f4(Pooled5168f4* o) {
    Pool5168f4* pool = o->pool;
    if (o->state == 1) {
        pool->used.Remove(o);
        pool->freed.PushBack(o);
        o->state = 2;
    }
}

// --- 0x4C9F50: find the table entry whose id is the one for the current mode and return it through *out
typedef unsigned int u32_4c9f50;
struct Entry4c9f50 {
    char p0[0xa0];
    u32_4c9f50 id;       // +0xa0 name hash
    char pa4[0xb4];      // entry size 0x158 (0x2b << 3)
};
struct Owner4c9f50 {
    char p0[0x2664];
    Entry4c9f50 entries[7];  // +0x2664
    char pad2fcc[0x1c];
    int count;               // +0x2fe8
};
extern "C" int FUN_00592e1c(Owner4c9f50* o, int zero);
// 0xe709551f / 0xc8204347: the two entry ids (hashes), picked by what FUN_00592e1c returns
static inline void FindModeEntry4c9f50(Owner4c9f50* o, Entry4c9f50** out) {
    int n = o->count;
    Entry4c9f50* e = o->entries;
    for (int i = 0; i < n; i++) {
        if (FUN_00592e1c(o, 0)) {
            if (e[i].id == 0xe709551f) { *out = &e[i]; break; }
        } else if (e[i].id == 0xc8204347) { *out = &e[i]; break; }
    }
}
extern "C" void FUN_004c9f50(Owner4c9f50* o, int unused, Entry4c9f50** out) {
    FindModeEntry4c9f50(o, out);
}

// --- 0x4F3EBC / 0x4F468C: entry list checks against the save's per-entry flag bits
struct Entry4f3ebc {
    char p0[0x14];
    int id;          // +0x14
    char p18[4];
    int kind;        // +0x1c
    char p20[0xc];
    void* p2c;       // +0x2c
    char p30[8];     // entry size 0x38
};
struct EntryArray4f3ebc {
    unsigned int count;
    Entry4f3ebc* list;
    unsigned int Size() const { return count; }
    Entry4f3ebc& operator[](unsigned int i) { return list[i]; }
};
struct Owner4f3ebc { char p0[0x34]; EntryArray4f3ebc entries; };
struct FlagBits4f3ebc { unsigned int words[8]; };
struct Save4f3ebc { char p0[0x3254]; FlagBits4f3ebc seen; };
struct Root4f3ebc { char p0[0x4988]; Save4f3ebc* save; };
extern "C" Root4f3ebc* DAT_006fcdf4;
static inline FlagBits4f3ebc* SeenBits4f3ebc() { return &DAT_006fcdf4->save->seen; }
// 32 flags per word: word = i >> 5, bit = i & 0x1f
static inline bool IsSeen4f3ebc(unsigned int i) {
    unsigned int word = i >> 5;
    unsigned int bit = i & 0x1f;
    const unsigned int* p = SeenBits4f3ebc()->words;
    return (p[word] & (1 << bit)) != 0;
}
// same test, written through a pointer to the word (0x4F468C only matches with this spelling)
static inline bool IsSeenWord4f468c(unsigned int i) {
    unsigned int word = i >> 5;
    unsigned int bit = i & 0x1f;
    const unsigned int* p = &SeenBits4f3ebc()->words[word];
    return (*p & (1 << bit)) != 0;
}
// --- 0x4F3EBC: 1 if an entry with this id exists and its flag bit is set
extern "C" int FUN_004f3ebc(Owner4f3ebc* o, int id) {
    int found = 0;
    for (unsigned int i = 0; o->entries.Size() > i; i++) {
        if (o->entries[i].id == id && IsSeen4f3ebc(i)) { found = 1; break; }
    }
    return found;
}
// --- 0x4F468C: 1 if every live entry (kinds 0x45 and 0x29 excepted) has its flag bit set
extern "C" int FUN_004f468c(Owner4f3ebc* o) {
    EntryArray4f3ebc* a = &o->entries;
    unsigned int n = a->count;
    Entry4f3ebc* list = a->list;
    for (unsigned int i = 0; i < n; i++) {
        Entry4f3ebc* e = &list[i];
        if (!e->p2c || e->kind == 0x45 || e->kind == 0x29) continue;  // 0x45 / 0x29: kinds that never need the flag
        if (!IsSeenWord4f468c(i)) return 0;
    }
    return 1;
}

// --- 0x383D38: when the event is not cancelled, look up a cell for the owner and place the item there
struct CellXY383d38 { int x, y; };
struct Cell383d38 {
    CellXY383d38 xy;
    signed char c0, c1, c2, c3;
    Cell383d38() : c0(0), c1(0), c2(0) { xy.x = 0; xy.y = 0; c3 = 0; }
};
struct Owner383d38 {
    char p0[0x2664];
    char board[0x10];        // +0x2664
    unsigned char side;      // +0x2674
};
extern "C" bool FUN_00383c18(Owner383d38* o, Cell383d38* out, int a, unsigned char side);
extern "C" void FUN_003d3d2c(void* board, int item, CellXY383d38 xy, int zero, int c1, int c3, int c2);
// the whole body is an inline taking the arguments in this order (retail moves item/arg into
// their call registers before the cancelled test, and does not return early before the push)
static inline void PlaceAtFoundCell383d38(Owner383d38* o, int item, int cancelled, int arg) {
    if (cancelled == 0) {
        Cell383d38 cell;
        if (FUN_00383c18(o, &cell, arg, o->side)) {
            FUN_003d3d2c(o->board, item, cell.xy, 0, cell.c1, cell.c3, cell.c2);
        }
    }
}
extern "C" void FUN_00383d38(void* self, int item, int cancelled, int arg, Owner383d38* o) {
    PlaceAtFoundCell383d38(o, item, cancelled, arg);
}

// --- 0x4B3CF4: append (a, b, c) to the global triple list unless a is already a or b of an entry
struct Triple4b3cf4 { int a, b, c; };
struct TripleList4b3cf4 { int w0, w4; int count; Triple4b3cf4 items[1]; };
extern "C" TripleList4b3cf4* DAT_006fbefc;
extern "C" void FUN_004b3cf4(int a, int b, int c) {
    TripleList4b3cf4* list = DAT_006fbefc;
    if (!list) return;
    for (int i = 0; list->count > i; i++)
        if (list->items[i].a == a || list->items[i].b == a) return;
    list->items[list->count].a = a;
    list->items[list->count].b = b;
    list->items[list->count].c = c;
    list->count++;
}
