// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap {
    virtual void* Alloc(u32 n);
    virtual void Free(void* p);
};
struct Service {
    virtual void Destroy();
    virtual void v1();
    virtual void v2();
    virtual void Finalize();
};
struct Plain;
struct PlainTable {
    void (*destroy)(Plain*);
};
struct Plain {
    PlainTable* table;
};
extern u8 DAT_00711db8;
extern Service *DAT_0074132c, *DAT_00741334, *DAT_0074133c, *DAT_00741324;
extern Heap **DAT_00741340, **DAT_00741338, **DAT_00741330, **DAT_00741328;
extern "C" void FUN_0057677c();
static inline void Drop(Service*& p, Heap**& heap) {
    Service* q = p;
    if (q) {
        p = 0;
        Heap** h = heap;
        q->Destroy();
        (*h)->Free(q);
    }
}
static inline void Last(Plain* q, Heap**& heap) {
    PlainTable* t = q->table;
    Heap**& g = heap;
    void (*f)(Plain*) = t->destroy;
    Heap** h = g;
    f(q);
    (*h)->Free(q);
}

// --- 0x57476C: shuts down four global services: finishes them, destroys each and gives its memory back to its heap, then clears the started flag
extern "C" void FUN_0057476c() {
    if (!DAT_00711db8) return;
    DAT_0074132c->Finalize();
    DAT_00741334->Finalize();
    DAT_0074133c->Finalize();
    Drop(DAT_0074133c, DAT_00741340);
    Drop(DAT_00741334, DAT_00741338);
    Drop(DAT_0074132c, DAT_00741330);
    Plain* q = (Plain*)DAT_00741324; if (q) { DAT_00741324 = 0; Last(q, DAT_00741328); }
    FUN_0057677c();
    DAT_00711db8 = 0;
}
typedef unsigned short u16;
typedef short s16;
struct Date {
    u16 low, high;
};
struct Target5727F4;
struct Result57D384 {
    ~Result57D384();
    u16 Value() const;
    u8 p0[6];
    u16 value;
};
Result57D384 Measure57D384(Target5727F4* target, int size);
struct Part {
    u8 p[0x12];
};
struct Row {
    u8 p[0x50];
    Part part[4];
};
struct SumHeader {
    u8 p[0x14];
    s16 sum;
};
struct Header {
    u32 magic, version;
    u8 p8[4];
    u16 rows;
    u8 kind, pf;
    Date date;
    u16 sum;
    u16 size;
    u32 Total() const {
        u16 extra = size - 0x18;
        const u16& count = rows;
        return extra + count * sizeof(Row) + 0x18;
    }
};
struct File {
    Header* header;
    u32 size;
    Row* At(int i) { return (Row*)((u8*)header + header->size) + i; }
};
extern "C" bool FUN_00599464(Date* d);
extern "C" int FUN_00599448(Date* d);
extern "C" int FUN_0059936c(Row* r);
extern "C" bool FUN_00598f40(Part* p);
static inline void SetSum(SumHeader* h, u16 v) {
    h->sum = v;
}
static inline bool TimeValid(Date* const& d) {
    return FUN_00599448(d) != 0;
}
static inline bool RowValid(Row* r) {
    if (!FUN_0059936c(r)) return false;
    for (int i = 0; i < 4; i++) if (!FUN_00598f40(&r->part[i])) return false;
    return true;
}
static inline bool RowsValid(File* o, Header* h) {
    for (int i = 0; i < h->rows; i++) if (!RowValid(o->At(i))) return false;
    return true;
}
static inline bool SumValid(File* o, u16 sum) {
    Header* h = o->header;
    h->sum = 0;
    u16 value;
    {
        Result57D384 r = Measure57D384((Target5727F4*)o->header, o->size);
        SetSum((SumHeader*)h, sum);
        value = r.Value();
    }
    return sum == value;
}

// --- 0x597DFC: checks a save file: sizes, two magic words, kind, checksum (computed with the checksum field cleared), date and time, and every row with its four parts
extern "C" bool FUN_00597dfc(File* o) {
    if (!o->header) return false;
    Header* h = o->header;
    if (o->size < 0x18 || h->size < 0x18) return false;
    if (h->Total() > o->size) return false;
    if (h->magic != 0x514a5531 || h->version != 0x315f3030) return false;
    if (h->kind >= 2) return false;
    if (!SumValid(o, h->sum)) return false;
    if (!FUN_00599464(&h->date)) return false;
    if (!TimeValid(&h->date)) { bool no = false; return no; }
    if (!RowsValid(o, h)) return false;
    return true;
}
struct O57d {
    char p[0x28];
    u32 flags;
    char p1[4];
    int arr[4];
};
static inline void Set(O57d* o, int i) {
    u32 f = o->flags;
    u8 m = (f & 0x1e00) >> 9;
    m |= 1 << i;
    o->flags = (f & ~0x1e00) | ((m << 9) & 0x1e00);
}

// --- 0x57DCD0: marks slot i in the 4-bit field at bits 9-12 of the flag word and stores the value in the slot
extern "C" void FUN_0057dcd0(O57d* o, int i, int v) {
    Set(o, i);
    o->arr[i] = v;
}
