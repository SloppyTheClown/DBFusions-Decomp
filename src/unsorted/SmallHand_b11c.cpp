// Small game functions matched by hand (hand batch b11c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x4E81D0 ---
struct O1d0;

struct VT1d0 { void* pad[26]; float (*f26)(O1d0*, int); int (*f27)(O1d0*); };

struct O1d0 { VT1d0* vt; char p[0x258 - 4]; float m258; };

extern "C" bool FUN_004e81d0(O1d0* o, int a) {
    if (!o->vt->f27(o)) return false;
    return o->vt->f26(o, a) < o->m258 * 0.5f + 11.0f;
}

// --- 0x4E8940 ---
extern "C" void FUN_0048d834(void* p);

extern "C" void FUN_004e4988(void* o);

struct O940;

struct VT940 { void* pad[19]; void (*f19)(O940*); };

struct O940 { VT940* vt; char p[0x26c - 4]; float x, y, z; };

extern "C" void FUN_004e8940(O940* o, void* p) {
    if (o->x == 0.0f && o->y == 0.0f && o->z == 0.0f) {
        FUN_0048d834(p);
        return;
    }
    FUN_004e4988(o);
    o->vt->f19(o);
}

// --- 0x4F0784 ---
extern "C" void* DAT_006fef00;

extern "C" void FUN_0010cb48(void* g, void* h);

struct O784 { char p[0xdc4]; void* h[6]; };

extern "C" void FUN_004f0784(O784* o) {
    for (int i = 0; i < sizeof(o->h) / sizeof(o->h[0]); i++) {
        if (o->h[i]) {
            FUN_0010cb48(DAT_006fef00, o->h[i]);
            o->h[i] = 0;
        }
    }
}

// --- 0x4F2BC4 ---
extern "C" void FUN_00117edc(void* object);

extern "C" void* FUN_004925d0();

struct Link2bc { Link2bc* prev; Link2bc* next; };

struct Node2bc { int m0; Link2bc link; };

extern "C" void FUN_004927c4(void* mgr, Node2bc* n);

struct O2bc { int m0; Link2bc* head; };

static inline Node2bc* Owner2bc(Link2bc* l) { return l ? (Node2bc*)((char*)l - 4) : 0; }

extern "C" void FUN_004f2bc4(O2bc* o) {
    FUN_00117edc(o);
    if (!FUN_004925d0()) return;
    for (Node2bc* n = Owner2bc(o->head); n; n = Owner2bc(n->link.next))
        FUN_004927c4(FUN_004925d0(), n);
}

// --- 0x4F7A80 ---
struct Node7a80 { int m0; Node7a80* next; int m8; int id; char pad[1]; char name[1]; };

struct D7a80 { char p[0x30]; Node7a80* list30; char q[0x48 - 0x34]; Node7a80* list48; };

struct G6FDBFC { int m0; D7a80* m4; };

extern "C" G6FDBFC DAT_006fdbfc;

extern "C" int FUN_00303144(const char* a, const char* b);

extern "C" int FUN_004f7a80(const char* name) {
    for (Node7a80* n = DAT_006fdbfc.m4->list48; n; ) {
        Node7a80* next = n->next;
        if (FUN_00303144(n->name, name) == 0) return n->id;
        n = next;
    }
    return -1;
}

// --- 0x500B64 ---

typedef unsigned int u32;

// --- 0x500B64 ---
struct Node0b64 { int m0; Node0b64* next; void* h; u32 mask; int id; };

struct G0b64 { char p[0xc]; Node0b64* list; };

extern "C" G0b64* DAT_006fd814;

extern "C" char DAT_0077271c[];

extern "C" void FUN_0055df74(void* pool, void* h);

extern "C" void FUN_00500b64(int id, u32 mask) {
    G0b64* g = DAT_006fd814;
    if (!g) return;
    for (Node0b64* n = g->list; n; ) {
        Node0b64* next = n->next;
        if (n->id == id && (n->mask & mask) && n->h) FUN_0055df74(DAT_0077271c, n->h);
        n = next;
    }
}

// --- 0x5032E4 ---
struct Rec32e4 { char p[0x54]; short m54, m56, m58, m5a, m5c; char q[0x22c - 0x5e]; };

struct O32e4 { char p[0x2400]; Rec32e4 recs[1]; };

extern "C" short FUN_005032e4(O32e4* o, int i, int kind) {
    Rec32e4* r = &o->recs[i];
    switch (kind) {
    case 2: return r->m56;
    case 3: return r->m58;
    case 5: return r->m5a;
    case 25: return r->m54;
    case 26: return r->m5c;
    }
    return 0;
}

// --- 0x51D9C8 ---
struct Y9c8 { int on; float x, y, z; };

struct R9c8 { char p[0x14]; int m14; };

extern "C" void FUN_00514110(int value, float x, float y, float z);

extern "C" R9c8* FUN_0013b44c(int i);

extern "C" void FUN_00113e94(int h, float x, float y, float z);

extern "C" void FUN_0051d9c8(void* self, Y9c8* y) {
    FUN_00514110(y->on, y->x, y->y, y->on ? y->z : 0.0f);
    FUN_00113e94(FUN_0013b44c(0)->m14, y->x, y->y, y->on ? y->z : 0.0f);
}

// --- 0x537A68 ---

typedef unsigned char u8;

// --- 0x537A68 ---
struct O7a68 { char p[0x100]; void* m100; char q[0x108 - 0x104]; void* m108; char r[0x110 - 0x10c]; u8 flags; };

extern "C" void FUN_00512978(void* p, float v);

extern "C" void FUN_00569c5c(O7a68* o, int a, int b);

extern "C" void FUN_0055f1ec(O7a68* o);

extern "C" void FUN_00537a68(O7a68* o, float v) {
    if (!(o->flags & 4) && o->m100) FUN_00512978(o->m100, v);
    FUN_00569c5c(o, 1, 0);
    if (!(o->flags & 2)) {
        FUN_0055f1ec(o);
        if (o->m108) o->flags |= 8;
    }
}

// --- 0x54FF68 ---
extern "C" char DAT_006dfa70[];

extern "C" void FUN_005398e8(void* p);

extern "C" void* FUN_00545bf4(void* o);

struct Off68 { void* vt; char p[0x218 - 4]; void* m218; int m21c; void* m220; int m224; void* m228; char q[0x238 - 0x22c]; void* m238; };

extern "C" void FUN_0054ff68(Off68* o) {
    o->vt = DAT_006dfa70;
    if (o->m218) FUN_005398e8(o->m218);
    if (o->m220) FUN_005398e8(o->m220);
    if (o->m228) FUN_005398e8(o->m228);
    if (o->m238) operator delete(o->m238);
    operator delete(FUN_00545bf4(o));
}

// --- 0x55E270 ---

typedef unsigned short u16;

// --- 0x55E270 ---
struct Ne270 { int m0; Ne270* next; char p[0x10 - 8]; u32 need; u16 mask; char q[2]; char m18[4]; };

struct Oe270 { int m0; u32 have; char p[0xe0c - 8]; Ne270* list; };

struct Ge270 { char p[0x14]; int m14; };

extern "C" Ge270 DAT_006fecb4;

extern "C" void FUN_005678e4(void* p);

extern "C" void FUN_0055e270(Oe270* o, u32 mask) {
    DAT_006fecb4.m14 = -1;
    for (Ne270* n = o->list; n; n = n->next) {
        if ((n->mask & mask) && !(n->need & ~o->have)) FUN_005678e4(n->m18);
    }
    DAT_006fecb4.m14 = 0;
}

// --- 0x5895E8 ---
struct E95e8 { int m0; int m4; };

extern "C" int FUN_00591728(u16* k);

extern "C" E95e8* FUN_0059175c(u16* k);

extern "C" int DAT_007429f0[7];

struct O95e8 { char p[0xc2]; u16 keys[7]; };

extern "C" int* FUN_005895e8(O95e8* o) {
    for (u32 i = 0; i < 7; i++) {
        if (!FUN_00591728(&o->keys[i])) DAT_007429f0[i] = 0;
        else DAT_007429f0[i] = FUN_0059175c(&o->keys[i])->m4;
    }
    return DAT_007429f0;
}

// --- 0x58963C ---
struct O963c { int m0; u32 m4; int m8; u32* mc; char p[0x144 - 0x10]; u32 m144; };

extern "C" u32 FUN_0058963c(O963c* o, int i) {
    if ((o->m4 & 0xffffff) == 0x60000 && o->mc[i + 1] == 0x70000) return o->m144;
    if (i == 0 && o->mc[1] == 0) return 0x30000;
    return o->mc[i + 1];
}

// --- 0x4E751C ---

extern "C" char DAT_006ddfb0[];

extern "C" void FUN_004f2b04(void* o, int a);

extern "C" void FUN_004e4650(void* p);

extern "C" void* FUN_004e5550(void* o);

struct O51c { void* vt; char p[0x18 - 4]; int m18; char q[0x164 - 0x1c]; char m164[0x26c - 0x164]; float x, y, z; char r[0x291 - 0x278]; u8 m291; };

static inline void Body51c(O51c* o) {
    if (o->m18) FUN_004f2b04(o, 1);
    FUN_004e4650(o->m164);
    o->z = 0.0f;
    o->y = 0.0f;
    o->x = 0.0f;
    o->m291 = 0;
}

extern "C" void FUN_004e751c(O51c* o) {
    o->vt = DAT_006ddfb0;
    Body51c(o);
    operator delete(FUN_004e5550(o));
}

// --- 0x4F1BDC ---

extern "C" char DAT_006de2bc[];

extern "C" char DAT_00741bac[];

extern "C" void FUN_00559e68(void* p, void* q);

extern "C" void* FUN_0051c190(void* o);

struct Obdc { void* vt; char p[0x24 - 4]; void* m24; u8 m28; };

extern "C" void FUN_004f1bdc(Obdc* o) {
    u8 on = o->m28;
    o->vt = DAT_006de2bc;
    if (on) {
        FUN_00559e68(o->m24, DAT_00741bac);
        o->m28 = 0;
    }
    operator delete(FUN_0051c190(o));
}

// --- 0x4E7870 ---

extern "C" void FUN_004e4fa4(void* o, float t);

struct O870;

struct VT870 { void* pad[19]; void (*f19)(O870*); };

struct Res870 { int a, b, c, d, e; bool active; };

struct O870 { VT870* vt; char p[0x12f4 - 4]; Res870 res; };

extern "C" int FUN_004e7870(O870* o) {
    if (o->res.active) {
        FUN_004e4fa4(o, 0.5f);
        o->vt->f19(o);
        Res870* r = &o->res;
        r->a = 0; r->b = 0; r->c = 0; r->d = 0; r->e = 0; r->active = 0;
    }
    return 0;
}

// --- 0x4F514C ---

struct Limits514c { char p[0x68]; u32 a, b, c, d, e; };

struct Save514c { char p[0x327c]; Limits514c lim; };

struct Root514c { char p[0x4988]; Save514c* save; };

extern "C" Root514c* DAT_006fcdf4;

extern "C" bool FUN_004f514c(void* self, u32 x) {
    Limits514c* l = &DAT_006fcdf4->save->lim;
    u32 v[5] = { l->a, l->b, l->c, l->d, l->e };
    if (v[0] < x && v[1] < x && v[2] < x && v[3] < x && v[4] < x) return false;
    return true;
}

// --- 0x5047D0 ---

extern "C" int FUN_0012dd18();

extern "C" void FUN_001406c4();

extern "C" int FUN_00558618(bool b);

struct O47d0 { char p[0x2069]; u8 mode; u8 sub; };

extern "C" bool FUN_005047d0(O47d0* o, int mode, u8 sub) {
    if (mode == 2 && !FUN_0012dd18()) {
        FUN_001406c4();
        if (!FUN_0012dd18()) return false;
    }
    o->sub = sub;
    o->mode = mode;
    if (FUN_00558618(mode != 1)) return false;
    return true;
}

// --- 0x506DBC ---

struct X6dbc { char p[0x7c]; volatile int m7c; };

extern "C" X6dbc* FUN_00422ef0();

extern "C" void __aeabi_memclr4(void* p, unsigned n);

extern "C" void FUN_002fef5c(void* d, const void* s, unsigned n);

struct O6dbc { int m0, m4; int count; void* items; };

extern "C" int FUN_00506dbc(O6dbc* o, int unused, void* dst) {
    int t = FUN_00422ef0()->m7c;
    __aeabi_memclr4(dst, 0x78);
    if (o->count) FUN_002fef5c(dst, o->items, o->count * 48);
    return o->count;
}

// --- 0x504B7C ---

struct V3b7c { int x, y, z; };

struct E4b7c { int m0, m4; V3b7c* v; };

extern "C" char* DAT_006fd854;

extern "C" E4b7c* FUN_0012abf0(void* tab, u32 hash, int a);

extern "C" void FUN_00504b7c(V3b7c* out) {
    char* base = DAT_006fd854;
    V3b7c* v = FUN_0012abf0(base + 0x5b0, 0x85a66df0, 0)->v;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

// --- 0x505324 ---

extern "C" void FUN_00505324(V3b7c* in) {
    char* base = DAT_006fd854;
    V3b7c* v = FUN_0012abf0(base + 0x5b0, 0x85a66df0, 0)->v;
    v->x = in->x;
    v->y = in->y;
    v->z = in->z;
}

// --- 0x5097FC ---

struct E97fc { int m0; u16 m4; u16 m6; };

struct H97fc { int m0; u16 off; u16 pad; char data[1]; };

extern "C" E97fc* FUN_005097fc(void* self, H97fc* h, float start, float len) {
    E97fc* e;
    if (h->m0 && (e = (E97fc*)(h->data + h->off))->m0) {
        float v = e->m6;
        if (v >= start && v < start + len) return e;
    }
    return 0;
}

// --- 0x516B74 ---

struct V3f { float x, y, z; };

struct P6b74 { char p[0xc]; float x; char q[0x1c - 0x10]; float y; char r[0x2c - 0x20]; float z; };

struct O6b74 { char p[0x20]; float r; char q[0x450 - 0x24]; P6b74* pos; };

static inline V3f Sub3(float x, float y, float z, float r) { V3f v = { x - r, y - r, z - r }; return v; }

extern "C" void FUN_00516b74(O6b74* o, V3f* lo, V3f* hi) {
    P6b74* p = o->pos;
    float r = o->r;
    float x = p->x, y = p->y, z = p->z;
    *lo = Sub3(x, y, z, r);
    hi->x = x + r;
    hi->y = y + r;
    hi->z = z + r;
}

// --- 0x518AC4 ---

struct X8ac4 { char p[0x84c]; bool m84c; };

struct O8ac4 { X8ac4* items[4]; int count; int m14; };

extern "C" void FUN_0013aa40();

extern "C" void FUN_005b16d4();

extern "C" void FUN_005b0fd8();

extern "C" void FUN_0015677c(X8ac4* x);

static inline void Tick8(X8ac4* x) { if (x->m84c) FUN_0015677c(x); }

extern "C" void FUN_00518ac4(O8ac4* o) {
    if (o->m14 <= 0) return;
    FUN_0013aa40();
    FUN_005b16d4();
    FUN_005b0fd8();
    for (int i = 0; i < o->count; i++) {
        if (o->items[i]) Tick8(o->items[i]);
    }
}

// --- 0x523F18 ---

extern "C" void FUN_001570d0(int a, int b);

struct Sub3f18 { int m0; char p[0xc - 4]; int mc; ~Sub3f18() { FUN_001570d0(mc, m0); } };

struct Big3f18 { char p[0x33688]; Sub3f18 sub; int m33698; int m3369c; ~Big3f18() { m3369c = 0; m33698 = 0; } };

struct G3f18 { int m0; Big3f18* obj; };

extern "C" G3f18 DAT_006fe7d4;

extern "C" void FUN_00523f18() {
    if (DAT_006fe7d4.obj) {
        delete DAT_006fe7d4.obj;
        DAT_006fe7d4.obj = 0;
    }
}

// --- 0x546480 ---

struct Link480 { void* m0; Link480* child; Link480* next; };

struct Head480 { void* vt; };

struct N480 : Head480, Link480 {};

struct VT480 { void* pad[6]; void (*f6)(N480*); };

extern "C" void FUN_00546480(N480* n) {
    ((VT480*)n->vt)->f6(n);
    N480* c = static_cast<N480*>(n->child);
    if (!c) return;
    FUN_00546480(c);
    while ((c = static_cast<N480*>(c->next)) != 0) FUN_00546480(c);
}

// --- 0x54CBAC ---

struct VTcbac { void* pad[35]; void (*f35)(N480*); };

extern "C" void FUN_0054cbac(N480* n) {
    ((VTcbac*)n->vt)->f35(n);
    N480* c = static_cast<N480*>(n->child);
    if (!c) return;
    FUN_0054cbac(c);
    while ((c = static_cast<N480*>(c->next)) != 0) FUN_0054cbac(c);
}

// --- 0x551B7C ---

struct VT1b7c { void* pad[12]; void (*f12)(N480*); };

extern "C" void FUN_00551b7c(N480* n) {
    ((VT1b7c*)n->vt)->f12(n);
    N480* c = static_cast<N480*>(n->child);
    if (!c) return;
    FUN_00551b7c(c);
    while ((c = static_cast<N480*>(c->next)) != 0) FUN_00551b7c(c);
}

// --- 0x576AB0 ---

struct T8ab0 { int a, b; };

extern "C" T8ab0 FUN_001797e4();

struct Sab0 { int a; signed char b, c, d, e, f, g; };
extern "C" Sab0 FUN_0018478c(const T8ab0& t);
extern "C" void FUN_00576968(void* o, int a, int b, int c, int e, int f, int g);

// Same body as FUN_00576b08 (which only matches under armcc 4.1, so it lives
// in SmallHand_b11c_41.cpp). Retail 0x576AB0 has it inlined, so 5.04 needs
// a copy it can inline here.
static inline void Apply6b08(void* o, const T8ab0& t) {
    Sab0 s = FUN_0018478c(t);
    FUN_00576968(o, s.a, s.b, s.c, s.e, s.f, s.g);
}

extern "C" void FUN_00576ab0(void* o) {
    Apply6b08(o, FUN_001797e4());
}

// --- 0x578024 ---

typedef signed char s8;

struct O8024 { char p[8]; s8 ready; s8 m9; };

extern "C" void* DAT_00711d84;

extern "C" int FUN_002a71a4(void* p);

extern "C" s8 FUN_0014794c();

extern "C" int FUN_00578024(O8024* o) {
    if (o->ready) return 0;
    u32 r = (u32)FUN_002a71a4(DAT_00711d84) >> 31;
    o->ready = r ^ 1;
    if (o->ready) o->m9 = 0; else o->m9 = FUN_0014794c();
    return o->ready;
}

// --- 0x57E1C8 ---

struct Mgr1c8;

struct VTm1c8 { void* pad; void (*f1)(Mgr1c8*, int); };

struct Mgr1c8 { VTm1c8* vt; };

extern "C" Mgr1c8** FUN_00572854();

extern "C" char DAT_006e0510[];

extern "C" char DAT_006e03b8[];

struct O1c8 { void* vt; char p[0xc - 4]; int mc; char q[0x2c - 0x10]; int m2c; };

extern "C" O1c8* FUN_0057e1c8(O1c8* o) {
    o->vt = DAT_006e0510;
    Mgr1c8* m = *FUN_00572854();
    m->vt->f1(m, o->m2c);
    o->vt = DAT_006e03b8;
    m = *FUN_00572854();
    m->vt->f1(m, o->mc);
    return o;
}

// --- 0x590E2C ---

struct E0e2c { int m0; char p[8 - 4]; int m8; char q[0x20 - 0xc]; u8 m20; char r[0x228 - 0x21]; };

struct O0e2c { E0e2c* list; E0e2c extra[1]; char p[0xf20 - 4 - 0x228]; u32 mf20; };

static inline E0e2c* Cur0e2c(O0e2c* o) {
    u32 n = o->mf20;
    if (n >= 12) { int k = n - 12; return &o->extra[k]; }
    if (n < 2) return &o->list[n];
    return 0;
}

extern "C" bool FUN_00590e2c(O0e2c* o) {
    E0e2c* e = Cur0e2c(o);
    return (e->m20 & 2) && e->m8 != -1;
}

// --- 0x597F88 ---

struct X7f88;

struct VT7f88 { X7f88* (*f0)(X7f88*); };

struct X7f88 { VT7f88* vt; };

struct E7f88 { char p[0x48]; };

struct O7f88 { char p[8]; E7f88 slots[1]; };

extern "C" int FUN_00598a24(int a);

extern "C" int FUN_00598a30(int a);

extern "C" X7f88* FUN_00598910(E7f88* e, int k);

extern "C" int FUN_00599230(X7f88* x);

extern "C" X7f88* FUN_00597f88(O7f88* o, int a) {
    X7f88* r = 0;
    E7f88* e = &o->slots[FUN_00598a24(a)];
    X7f88* x = FUN_00598910(e, FUN_00598a30(a));
    if (FUN_00599230(x->vt->f0(x))) r = x;
    return r;
}

// --- 0x46EAA4 ---

struct Vec3 { float x, y, z; };

struct Entaa4 { int a; int b; Vec3 pos; };

struct Oaa4 { char p[0xc90c]; Entaa4 ents[1]; char q[0xd310 - 0xc920]; int count; };

extern "C" void FUN_0046eaa4(Oaa4* o, int a, int b, const Vec3* pos) {
    o->ents[o->count].a = a;
    o->ents[o->count].b = b;
    float x = pos->x, y = pos->y, z = pos->z;
    Vec3* d = &o->ents[o->count].pos;
    d->x = x; d->y = y; d->z = z;
    o->count++;
}

// --- 0x39D740 ---

struct Virt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void Show(int on); };

struct C39a { char p[8]; Virt* m8; };

struct O39d5 { char p[4]; C39a* m4; char q; u8 b9; };

extern "C" void FUN_0035f248(C39a*, int, int, int);

extern "C" void FUN_0039d740(O39d5* o) {
    if (!o->b9) {
        u8 on = 1;
        o->b9 = on;
        o->m4->m8->Show(on);
        FUN_0035f248(o->m4, 2, 0, 0);
    }
}
