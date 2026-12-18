// Small game functions matched by hand (hand batch b12d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x571490 ---

typedef long long s64;

// --- 0x571490 --- virtual slot 3 with (a, b, 0LL, 0)
struct V571490 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int a, int b, s64 c, int d); };

extern "C" void FUN_00571490(V571490* o, int a, int b) {
    o->f3(a, b, 0, 0);
}

// --- 0x571BE0 --- 0x572860(o, o, 0, 1, 0x64000, &x, &y)
extern "C" int FUN_00572860(void* a, void* b, int c, int d, int e, int* x, int* y);

extern "C" int FUN_00571be0(void* o) {
    int x, y;
    return FUN_00572860(o, o, 0, 1, 0x64000, &x, &y);
}

// --- 0x5726D0 --- dtor body: vtable 0x6E0358, release +0x8C through the manager's slot 1
extern "C" char DAT_006e0358[];

struct M5726 { virtual void f0(); virtual void f1(void* h); };

extern "C" M5726** FUN_00572854();

struct O5726d0 { void* vt; char p[0x8c - 4]; void* h8c; };

extern "C" O5726d0* FUN_005726d0(O5726d0* o) {
    o->vt = DAT_006e0358;
    if (o->h8c) {
        M5726* m = *FUN_00572854();
        m->f1(o->h8c);
    }
    return o;
}

// --- 0x578404 ---

typedef unsigned char u8;

// --- 0x578404 --- clear 0x6C bytes, init via 0x5767BC, set +0xD and +0x20 by kind
struct O578404 { char p[0xd]; u8 bd; char q[0x20 - 0xe]; u8 b20; char r[0x6c - 0x21]; };

extern "C" void __aeabi_memclr4(void* p, unsigned n);

extern "C" void FUN_005767bc(void* o);

extern "C" void FUN_00578404(O578404* o, int kind) {
    __aeabi_memclr4(o, 0x6c);
    FUN_005767bc(o);
    o->bd = 4;
    switch (kind) {
    case 1: case 2: o->b20 = 0; break;
    case 3: o->b20 = 9; break;
    }
}

// --- 0x57E80C --- *out = +0x10 - +0x8 (64-bit), return 0
struct O57e80c { char p[8]; s64 start; s64 now; };

extern "C" int FUN_0057e80c(O57e80c* o, s64* out) {
    *out = o->now - o->start;
    return 0;
}

// --- 0x57EFB8 ---

typedef unsigned short u16;

typedef unsigned int u32;

// --- 0x57EFB8 --- hand out a u16 buffer (count, data) when it holds at most 0x100 entries
struct Buf57ef { u16* begin; u16* end; };

struct Out57ef { u32 count; u16* data; };

extern "C" int FUN_0057efb8(Buf57ef* b, Out57ef* out) {
    u32 n = b->end - b->begin;
    if (n > 0x100) return (int)0xe0e046c7;  // retail pool word: error result
    out->count = n;
    out->data = b->begin;
    return 0;
}

// --- 0x587310 --- entry (row i, column j) when j is below row i's count
struct E5873 { char p[28]; };

struct O587310 { int m0; u32 counts[7]; E5873 rows[7][32]; };

extern "C" E5873* FUN_00587310(O587310* o, int i, u32 j) {
    if (o->counts[i] <= j) return 0;
    return &o->rows[i][j];
}

// --- 0x58837C --- kind (+4 without bits 24-27) is 1 or 0x60000 and +0xC is set
struct O58837c { int m0; u32 kind; int m8; int mc; };

extern "C" bool FUN_0058837c(O58837c* o) {
    u32 k = o->kind & ~0xf000000;
    if (k != 1 && k != 0x60000) return false;
    return o->mc != 0;
}

// --- 0x5885B4 --- slot i (0x48 bytes) is used (+0x41), not busy (+0x40) and ready (+0x42)
struct S5885 { char p[0x14]; struct T5895* t14; char q[0x40 - 0x18]; u8 busy; u8 used; u8 ready; char r[0x48 - 0x43]; };

struct T5895 { char p[0x2c]; int m2c; };

struct O5885b4 { char p[0x20]; S5885* slots; };

extern "C" bool FUN_005885b4(O5885b4* o, int i) {
    S5885* s = &o->slots[i];
    if (s->used && !s->busy && s->ready) return true;
    return false;
}

// --- 0x5895B4 --- slot i is used and its +0x14 object's +0x2C is set
extern "C" bool FUN_005895b4(O5885b4* o, int i) {
    S5885* s = &o->slots[i];
    if (s->used && s->t14->m2c) return true;
    return false;
}

// --- 0x58A8A0 --- for header kinds 8..14: look the record up via 0x58DD9C, return its +0x3C
struct R58a { char p[0x3c]; int m3c; };

extern "C" void* FUN_0041ece8();

extern "C" R58a* FUN_0058dd9c(void* mgr, const u8* rec);

extern "C" int FUN_0058a8a0(const u8* rec) {
    if ((u32)((*rec & 0xf) - 8) > 6) return 0;
    return FUN_0058dd9c(FUN_0041ece8(), rec)->m3c;
}

// --- 0x592DBC --- forward to 0x588454 for +0x3BD4, else +0x25C8's id or -1
struct P592 { int id; };

struct O592dbc { char p[0x25c8]; P592* p25c8; char q[0x3bd4 - 0x25cc]; void* m3bd4; };

extern "C" int FUN_00588454(void* x);

extern "C" int FUN_00592dbc(O592dbc* o) {
    if (o->m3bd4) return FUN_00588454(o->m3bd4);
    P592* p = o->p25c8;
    return p ? p->id : -1;
}

// --- 0x59305C --- current entry's (+0x508 index, 24-byte rows at +0x430) id == v
struct P5930 { char p[0x10]; int id; };

struct R5930 { P5930* p; char q[24 - 4]; };

struct Q5930 { char p[0x430]; R5930 rows[(0x508 - 0x430) / 24]; int cur; };

struct O59305c { char p[0x25e8]; Q5930* q; };

extern "C" bool FUN_0059305c(O59305c* o, int v) {
    Q5930* q = o->q;
    P5930* p = q->rows[q->cur].p;
    int id = p ? p->id : -1;
    return id == v;
}

// --- 0x5942D8 --- +0x2FC > 0
struct O5942d8 { char p[0x2fc]; float f2fc; };

extern "C" bool FUN_005942d8(O5942d8* o) {
    return o->f2fc > 0.0f;
}

// --- 0x594478 --- value of slot +0x80D0 (0x228-byte slots, value at +0x44A8), -1 past the +0x80D8 limit
struct S594 { int value; char p[0x228 - 4]; };

struct O594478 { char p[0x44a8]; S594 slots[27]; char q[0x80d0 - 0x7ee0]; u32 cur; int m80d4; u32 limit; };

extern "C" int FUN_00594478(O594478* o) {
    if (o->cur < o->limit) return o->slots[o->cur].value;
    return -1;
}

// --- 0x594758 --- +0x18 unless its virtual slot 14 says so
struct V5947 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
               virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
               virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(); };

struct O594758 { char p[0x18]; V5947* m18; };

extern "C" V5947* FUN_00594758(O594758* o) {
    if (o->m18->f14()) return 0;
    return o->m18;
}

// --- 0x594B10 ---

typedef signed char s8;

// --- 0x594B10 --- signed byte +0x12 of the 0x156104 lookup for slot +0xC8 (24-byte slots, key at +0x50)
struct S594b { int key; char p[20]; };

struct O594b10 { char p[0x50]; S594b slots[(0xc8 - 0x50) / 24]; u32 cur; };

struct R594b { char p[0x12]; s8 s12; };

extern "C" void* DAT_006fef08;

extern "C" R594b* FUN_00156104(void* m, int key);

extern "C" int FUN_00594b10(O594b10* o) {
    u32 n = o->cur;
    if (n == 0) return 0;
    R594b* r = FUN_00156104(DAT_006fef08, o->slots[n].key);
    return r ? r->s12 : 0;
}

// --- 0x594B4C --- +8 of entry +0x64 (24-byte entries at 0) when its +4 is not -1
struct E594c { int m0; int m4; int m8; char p[12]; };

struct O594b4c { E594c ents[4]; int m60; int cur; };

extern "C" int FUN_00594b4c(O594b4c* o) {
    int i = o->cur;
    if (i >= 0) {
        E594c* e = &o->ents[i];
        if (e->m4 != -1) return e->m8;
    }
    return 0;
}

// --- 0x594CD0 ---

// --- 0x594CD0 / 0x595024 table: +0x1C -> {int; 40-byte entries} ---
struct P5940 { char p[0x14]; int m14; };

struct E5940 { P5940* p; int m4; int m8; char q[40 - 12]; };

struct T5940 { int m0; E5940 ents[1]; };

struct H58 { int m0; int m4; u8 b8; char p[3]; int rows; int m10; int m14; int index; int m1c; int m20; int names; };

struct O58 { char p[0x1c]; T5940* m1c; char q[0x58 - 0x20]; H58* h; };

extern "C" bool FUN_00594cd0(O58* o, int i) {
    return o->m1c->ents[i].p->m14 != 0;
}

// --- 0x594D24 ---

// --- resource at +0x58: 48-byte rows at +0xC (+4), index tables at +0x18 and +0x24 ---
struct Vec3 { float x, y, z; };
struct E58 { int m0; int m4; Vec3 v8; Vec3 v14; Vec3 v20; u16 h2c; u16 h2e; };  // 48-byte row
struct RT58 { int count; E58 rows[1]; };  // the row table: count, then rows
// Row i of the table at h + h->rows. Spelled through RT58 so armcc keeps the +4 on the pointer (retail order).
static inline E58* Row58(H58* h, int i) {
    RT58* t = (RT58*)((char*)h + h->rows);
    E58* rows = t->rows;
    return &rows[i];
}

extern "C" void FUN_00594d24(O58* o, int i, Vec3* out) { *out = Row58(o->h, i)->v20; }

// --- 0x594D4C ---

extern "C" void FUN_00594d4c(O58* o, int i, Vec3* out) { *out = Row58(o->h, i)->v8; }

// --- 0x594E38 ---

extern "C" void FUN_00594e38(O58* o, int i, Vec3* out) { *out = Row58(o->h, i)->v14; }

// --- 0x594E60 ---

extern "C" float FUN_00594e60(O58* o, int i) { return Row58(o->h, i)->v20.x; }

// --- 0x594E80 ---

extern "C" float FUN_00594e80(O58* o, int i) { return Row58(o->h, i)->v20.y; }

// --- 0x594EA0 ---

extern "C" float FUN_00594ea0(O58* o, int i) { return Row58(o->h, i)->v20.z; }

// --- 0x594EC0 ---

extern "C" float FUN_00594ec0(O58* o, int i) { return Row58(o->h, i)->v8.x; }

// --- 0x594EE0 ---

extern "C" float FUN_00594ee0(O58* o, int i) { return Row58(o->h, i)->v8.y; }

// --- 0x594F00 ---

extern "C" float FUN_00594f00(O58* o, int i) { return Row58(o->h, i)->v8.z; }

// --- 0x594F44 ---

extern "C" float FUN_00594f44(O58* o, int i) { return Row58(o->h, i)->v14.x; }

// --- 0x594F64 ---

extern "C" float FUN_00594f64(O58* o, int i) { return Row58(o->h, i)->v14.y; }

// --- 0x595094 ---

extern "C" int FUN_00595094(O58* o, int i) { return (Row58(o->h, i)->h2c & 0x7fff) - 1; }

// --- 0x595164 ---

// --- 0x595164 / 0x59526C --- go to the root (+0x10C chain), then its 136-byte slot i at +0xD8
struct S5951 { int m0; u32 bits; char p[136 - 8]; };

struct O5951 { char p[0xd8]; S5951* slots; char q[0x10c - 0xdc]; O5951* parent; };

extern "C" int FUN_00595164(O5951* o, int i) {
    if (o->parent) return FUN_00595164(o->parent, i);
    return o->slots[i].m0;
}

// --- 0x5955B8 --- call the +0x5C hook (o, 0, a, b) if set, else return a
struct O5955b8;

typedef int (*Hook5955)(O5955b8* o, int z, int a, int b);

struct O5955b8 { char p[0x5c]; Hook5955 hook; };

// --- 0x59526C ---

extern "C" bool FUN_0059526c(O5951* o, int i, int bit) {
    if (o->parent) return FUN_0059526c(o->parent, i, bit);
    return (o->slots[i].bits & (1 << bit)) != 0;
}

// --- 0x595758 --- list node (+0xF4, next at +4) whose +0x1C is v
struct N5957 { int m0; N5957* next; char p[0x1c - 8]; int key; };

struct O595758 { char p[0xf4]; N5957* head; };

extern "C" N5957* FUN_00595758(O595758* o, int v) {
    for (N5957* n = o->head; n; n = n->next) {
        if (n->key == v) return n;
    }
    return 0;
}

// --- 0x596960 --- the 252-byte entry (+0x10C) whose index 0x594D0C gives for +0xFC
struct E5969 { char p[252]; };

extern "C" int FUN_00594d0c(void* p, int index);

struct O596960 { char p[0xfc]; void* mfc; char q[0x10c - 0x100]; E5969* ents; };

extern "C" E5969* FUN_00596960(O596960* o, int index) {
    return &o->ents[FUN_00594d0c(o->mfc, index)];
}

// --- 0x596EA4 --- fill a 0x2C-byte record via 0x5970C4, pass it to 0x302218; -1 stays -1
extern "C" void FUN_005970c4(void* o, void* rec);

extern "C" u32 FUN_00302218(void* rec);

extern "C" s64 FUN_00596ea4(void* o) {
    char rec[0x2c];
    FUN_005970c4(o, rec);
    u32 r = FUN_00302218(rec);
    if (r == 0xffffffff) return -1;
    return r;
}

// --- 0x599478 ---

// --- 0x599478 / 0x5994A4 --- two u16 pairs equal / not equal
struct Id599 { u16 a; u16 b; };

static inline bool Eq599(const Id599* x, const Id599* y) { return x->a == y->a && x->b == y->b; }

extern "C" bool FUN_00599478(const Id599* x, const Id599* y) { return Eq599(x, y); }

// --- 0x5994A4 ---

extern "C" bool FUN_005994a4(const Id599* x, const Id599* y) { return !Eq599(x, y); }

// --- 0x5777D4 ---

struct T5777 { char p[0xc]; int mc; int m10; };

struct O5777d4 { char p[0x20]; int m20; char q[0x2c - 0x24]; T5777* t2c; char r[0x34 - 0x30]; int m34; char s[0x40 - 0x38]; T5777* t40; };

extern "C" void FUN_005777d4(O5777d4* o, int* p) {
    if (o->m20) { T5777* t = o->t2c; t->m10 = *p; }
    if (o->m34) { T5777* t = o->t40; t->mc = *p; }
}

// --- 0x578E9C ---

struct O578e9c { u8 b0; char p[7]; char m8[8]; s64 m10; u8 b18; };

extern "C" O578e9c* FUN_00578e9c(O578e9c* o) {
    o->b0 = 0;
    o->b18 = 0;
    o->m10 = 0;
    FUN_005767bc(o->m8);
    return o;
}

// --- 0x57DDB0 ---

struct O57ddb0 { u16 n; u16 m2; };

extern "C" void FUN_0057ddb0(O57ddb0* o) {
    o->m2 = 0;
    o->n++;
    if (o->n >= 900) o->n = 0;
}

// --- 0x58AFB0 ---

struct M58af { char p[0x2fc]; void* m2fc; };

struct G6fc1b4 { char p[0x1c]; M58af* m1c; };

extern "C" G6fc1b4 DAT_006fc1b4;

extern "C" int FUN_00592590(void* m, int a, int b);

struct O58afb0 { int m0; int m4; int m8; char p[0x10 - 0xc]; u16 vals[1]; };

extern "C" u16 FUN_0058afb0(O58afb0* o, int i) {
    return FUN_00592590(DAT_006fc1b4.m1c->m2fc, o->m4, o->m8) ? 0 : o->vals[i];
}

// --- 0x590BFC ---

struct E590b { char p[0xa0]; int ma0; char q[0x158 - 0xa4]; };

struct E5916 { int m0; int m4; char p[60 - 8]; };

struct D590 { char p[0xb8]; E590b* mb8; char q[0xc0 - 0xbc]; E5916* mc0; };

struct G6fc1b4b { char p[0x1c]; D590* m1c; };

extern "C" int FUN_00590bfc(const u16* id) {
    u16 v = *id;
    if (v == 0xffff) return 0;
    E590b* e = ((G6fc1b4b*)&DAT_006fc1b4)->m1c->mb8 + v;
    return e->ma0;
}

// --- 0x57F0F4 ---

extern "C" void FUN_001799b0(void* o);

struct H57f0 { char p[6]; u16 be6; };

struct O57f0f4 { char p[4]; H57f0* h; char q[0x64 - 8]; u8 loaded; };

static inline u16 Swap16(u16 v) { return (u16)(((v & 0xff) << 8) | ((v >> 8) & 0xff)); }

static inline void Ensure(O57f0f4* o) { if (!o->loaded) FUN_001799b0(o); }

extern "C" u16 FUN_0057f0f4(O57f0f4* o) {
    Ensure(o);
    H57f0* h = o->h;
    return Swap16(h->be6);
}

// --- 0x598970 ---

struct R5989 { char p[152]; };

struct T5989 { char p[0x16]; u16 data; };

struct I5989 { char p[0x2c]; T5989* t; };

struct O598970 { int m0; I5989* m4; int index; };

extern "C" R5989* FUN_00598970(O598970* o) {
    int i = o->index;
    T5989* t = o->m4->t;
    R5989* r = (R5989*)((char*)t + t->data);
    return &r[i];
}

// --- 0x5964B8 ---

struct O5964b8 { int m0; void* m4; char p[0x11 - 8]; u8 b11; };

extern "C" s64 FUN_0019f074(void* p);

extern "C" int FUN_005964b8(O5964b8* o) { if (!o->b11) return 0; return (int)FUN_0019f074(o->m4); }
