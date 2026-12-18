// armcc: 4.1
// Small game functions matched by hand (hand batch b12d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x5783C8 ---

typedef unsigned short u16;

typedef unsigned int u32;

// --- 0x5783C8 --- set the 10-bit and 7-bit fields of +0xC from two u16s
struct BF5783 { u32 a : 1; u32 x : 10; u32 y : 7; u32 rest : 14; };

struct O5783c8 { char p[0xc]; BF5783 bf; };

extern "C" void FUN_005783c8(O5783c8* o, u16* v) {
    o->bf.x = v[0];
    o->bf.y = v[1];
}

// --- 0x578478 ---

typedef unsigned char u8;

// --- 0x578478 --- clear bit i of +0xF and slot i at +0x10
struct O578478 { char p[0xf]; u8 mask; int slots[8]; };

extern "C" void FUN_00578478(O578478* o, int i) {
    o->mask &= ~(1 << i);
    o->slots[i] = 0;
}

// --- 0x57EF8C --- true when b is set and its first 8 bytes equal a's (0x100FA4 compare)
extern "C" int FUN_00100fa4(const void* a, const void* b, unsigned n);

extern "C" bool FUN_0057ef8c(const void* a, const void* b) {
    if (!b) return false;
    return FUN_00100fa4(b, a, 8) == 0;
}

// --- 0x595064 ---

// --- 0x594CD0 / 0x595024 table: +0x1C -> {int; 40-byte entries} ---
struct P5940 { char p[0x14]; int m14; };

struct E5940 { P5940* p; int m4; int m8; char q[40 - 12]; };

struct T5940 { int m0; E5940 ents[1]; };

struct H58 { int m0; int m4; u8 b8; char p[3]; int rows; int m10; int m14; int index; int m1c; int m20; int names; };

struct O58 { char p[0x1c]; T5940* m1c; char q[0x58 - 0x20]; H58* h; };

// Index table at h + h->index: u16 offsets when +8 <= 1, else u32; returns the entry it points at.
static inline char* Indexed58(H58* h, int i) {
    char* base = (char*)h + h->index;
    char* tab = base + 4;
    u32 off;
    if (h->b8 <= 1) off = ((u16*)tab)[i];
    else off = ((u32*)tab)[i];
    return base + off;
}

extern "C" float FUN_00595064(O58* o, int i) { return *(float*)(Indexed58(o->h, i) + 0x10); }

// --- 0x598B5C ---

// --- 0x5955B8 --- call the +0x5C hook (o, 0, a, b) if set, else return a
struct O5955b8;

typedef int (*Hook5955)(O5955b8* o, int z, int a, int b);

struct O5955b8 { char p[0x5c]; Hook5955 hook; };

// --- 0x598B5C --- build a value from the 10-bit and 7-bit fields of +0xC (0x57DD50, 0x57DD1C)
struct BF5989 { u32 a : 1; u32 x : 10; u32 y : 7; u32 rest : 14; };

struct O598b5c { char p[0xc]; BF5989 bf; };

struct V5989 { int v; };

extern "C" void FUN_0057dd50(V5989* v, int x);

extern "C" void FUN_0057dd1c(V5989* v, int y);

extern "C" int FUN_00598b5c(O598b5c* o) {
    V5989 v;
    FUN_0057dd50(&v, o->bf.x);
    FUN_0057dd1c(&v, o->bf.y);
    return v.v;
}

// --- 0x578198 ---

extern "C" int FUN_00578198(int* w, int* h, int maxw, int maxh) {
    int w0 = *w;
    int h0 = *h;
    int n = 0;
    while (*w > maxw || *h > maxh) {
        n++;
        *w = ((1 << n) + w0 - 1) >> n;
        *h = ((1 << n) + h0 - 1) >> n;
    }
    return n;
}
