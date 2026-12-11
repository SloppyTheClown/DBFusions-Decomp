typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// Small game functions matched by hand (hand batch b13e, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x4FABC4 ---

struct K840 { virtual void v0(); virtual void v1(); virtual void Update(); char p4[0x1000 - 4]; u8 done; };

struct O840 { char p0[0xec]; K840* mec; K840* mf0; };

extern "C" char* DAT_006fe08c;

extern "C" int FUN_004f77f0(void* p);

extern "C" void FUN_00502130(void* o, int ev, int a, int b);

// --- 0x4FABC4: same for the +0xF0 object, no mode check
extern "C" void FUN_004fabc4(O840* o) {
    if (FUN_004f77f0(DAT_006fe08c + 4) && o->mf0) {
        o->mf0->Update();
        if (o->mf0->done) FUN_00502130(o, 0x23, 0, 1);
    }
}

// --- 0x4FB1C4 ---

// --- 0x4FB1C4: when the scene state is the current one (or 2/3), refresh both panels
struct S1c4 { char p0[0x10]; int a; int b; int state; };

struct G1c4 { char p0[0x28]; int state; };

extern "C" G1c4* DAT_006fbeec;

extern "C" int DAT_006fbd34;

extern "C" S1c4* FUN_0016c440();

extern "C" void FUN_00113e84(int x);

extern "C" void FUN_0048af1c(G1c4* g);

extern "C" void FUN_004bf440(G1c4* g);

extern "C" void FUN_00499824(int x);

extern "C" void FUN_004fb1c4() {
    int s = FUN_0016c440()->state;
    if (s == DAT_006fbeec->state || s == 2 || s == 3) {
        FUN_00113e84(FUN_0016c440()->b);
        FUN_0048af1c(DAT_006fbeec);
        FUN_00113e84(FUN_0016c440()->a);
        FUN_004bf440(DAT_006fbeec);
        FUN_00499824(DAT_006fbd34);
    }
}

// --- 0x501410 ---


// --- 0x4F85C8: walk the listener list (+0x30 of DAT_006fdbfc.m4); for nodes with id == a and mask & b, look up node->key and reset it
struct N5c8 { int p0; N5c8* next; int key; u32 mask; int id; };

struct R074 { char p0[0xc]; u32 flags; char p10[0x98 - 0x10]; float x, y, z; };

extern "C" char DAT_0077271c[];

extern "C" R074* FUN_0055ece4(void* t, int a);

// --- 0x501410: walk DAT_006fd814->mC list; for nodes with id == a, mask & b and a key, refresh model key
struct G410 { char p0[0xc]; N5c8* head; };

extern "C" G410* DAT_006fd814;

extern "C" void FUN_0056840c(R074* r);

extern "C" void FUN_00501410(int id, u32 mask) {
    G410* g = DAT_006fd814;
    N5c8* n;
    if (g && (n = g->head) != 0) {
        do {
            N5c8* next = n->next;
            if (n->id == id && (n->mask & mask) && n->key) {
                R074* r = FUN_0055ece4(DAT_0077271c, n->key);
                if (r) FUN_0056840c(r);
            }
            n = next;
        } while (n);
    }
}

// --- 0x501FEC ---

// --- 0x501FEC: hide both effect slots (+0x1B8, +0x23C of +0x448) and send event 0x13
struct Pfec { char p0[0x10]; int busy; char p14[0x1b8 - 0x14]; char a[0x23c - 0x1b8]; char b[4]; };

struct Gfec { char p0[0x448]; Pfec* p; };

extern "C" Gfec* DAT_006fd868;

extern "C" void FUN_00559d64(void* e, int f);

extern "C" void FUN_0052caa0(void* o, int a, int b, int c);

static inline void* SlotA() { Pfec* p = DAT_006fd868->p; if (p && !p->busy) return p->a; return 0; }

static inline void* SlotB() { Pfec* p = DAT_006fd868->p; if (p && !p->busy) return p->b; return 0; }

extern "C" void FUN_00501fec(void* o) {
    FUN_00559d64(SlotA(), 0xf);
    FUN_00559d64(SlotB(), 0xf);
    FUN_0052caa0(o, 0x13, 6, 4);
}

// --- 0x4FA840 ---

// --- 0x4FA840: if the owner's mode (low nibble of +0x5C) is 0/9/6 and the menu is open, update +0xEC and fire event 0x23 when it is done
struct H840 { char p0[0x5c]; u32 mode; };

extern "C" char* DAT_006fdfd8;

extern "C" void* FUN_00501eac(void* o);

extern "C" void FUN_004fa840(O840* o) {
    H840* h = (H840*)FUN_00501eac(o);
    u32 m = h->mode;
    if ((m & 0xf) == 0 || (m & 0xf) == 9 || (m & 0xf) == 6) {
        if (FUN_004f77f0(DAT_006fdfd8 + 4) && o->mec) {
            o->mec->Update();
            if (o->mec->done) FUN_00502130(o, 0x23, 0, 1);
        }
    }
}

// --- 0x512038: forward to +0x10C if set, else call slot b's setter (+0x1C) with dst, the value b of record a and c
typedef void (*Fn038)(void* dst, int v, int c);

// --- 0x501074 ---

struct V3 { float x, y, z; };

static inline void SetPos(R074* r, const V3* p) { r->x = p->x; r->y = p->y; r->z = p->z; }

extern "C" void FUN_00501074(int a, const V3* p) {
    R074* r = FUN_0055ece4(DAT_0077271c, a);
    if (r) {
        SetPos(r, p);
        r->flags |= 8;
        if (r->x == 0.0f && r->y == 0.0f && r->z == 0.0f) r->flags |= 1; else r->flags &= ~1u;
    }
}

// --- 0x4FB4F0 ---

extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void* t, int f);

struct O4f0 { char p0[0x18]; void* m18; int p1c; void* m20; int m24; };

struct H { char p0[0x5c]; u32 mode; };

extern "C" void FUN_00538324(void* m, int a, int b, int c, int d);

static inline void Play(void* m, int a, int b = -1, int c = -1, int d = -1) { FUN_00538324(m, a, b, c, d); }

extern "C" void FUN_004fb4f0(O4f0* o) {
    H* h = (H*)FUN_00501eac(o->m20);
    u32 m = h->mode;
    if ((m & 0xf) == 0 || (m & 0xf) == 9 || (m & 0xf) == 6) {
        if (o->m24 == 0 || FUN_001188b0(DAT_006fef00, o->m24))
            Play(o->m18, 1);
    }
}

// --- 0x4FA068 ---

struct K068 { virtual ~K068(); };

struct O068 { char p0[0xec]; K068* mec; void* mf0; };

extern "C" int DAT_006fd80c;

extern "C" void FUN_00559e68(void* o, int v);

extern "C" void FUN_004f37d8();

extern "C" void FUN_00501f90(void* o, int a);

extern "C" void FUN_004f5fec(void* h, void* p);

extern "C" int FUN_004fa068(O068* o, int a) {
    FUN_00559e68(o, DAT_006fd80c);
    FUN_004f37d8();
    FUN_00501f90(o, a);
    if (o->mec) {
        delete o->mec;
        o->mec = 0;
    }
    if (o->mf0) FUN_004f5fec(FUN_00501eac(o), o->mf0);
    return 0;
}

// --- 0x4F85C8 ---

struct M5c8 { char p0[0x30]; N5c8* head; };

struct G5c8 { int p0; M5c8* m; };

extern "C" G5c8 DAT_006fdbfc;

extern "C" void* DAT_006fef08;

extern "C" void* FUN_00156104(void* tab, int key);

extern "C" void FUN_0016e3f0(void* x, int v);

static inline void Reset(int key, int v) { void* x = FUN_00156104(DAT_006fef08, key); if (x) FUN_0016e3f0(x, v); }

extern "C" void FUN_004f85c8(int id, u32 mask) {
    M5c8* m = DAT_006fdbfc.m;
    N5c8* n;
    if (m && (n = m->head) != 0) {
        do {
            N5c8* next = n->next;
            if (n->id == id && (n->mask & mask)) { int z = 0; Reset(n->key, z); }
            n = next;
        } while (n);
    }
}

// --- 0x5074C0 ---

struct O4c0 { char p0[0x15ac]; int ids[3]; int vals[3]; char p15c4[0x15d4 - 0x15c4]; u16 ovId[3]; u16 ovVal[3]; };

extern "C" void FUN_005074c0(O4c0* o, const int* ids, const int* vals, u32 n) {
    u32 c = n < 3 ? n : 3;
    for (u32 i = 0; i < c; i++) {
        int id = *ids++;
        int v = *vals++;
        o->ids[i] = id;
        o->vals[i] = v;
        for (int j = 0; j < 3; j++)
            if (o->ovId[j] == id) o->vals[i] = o->ovVal[j];
    }
}

// --- 0x50F05C ---

struct V2 { float x, y; };

struct M05c { u8 p0[2]; u8 flags; u8 kind; float v[2]; };

struct I2 { int x, y; };

struct O2 { char p0[0xbc]; I2 saved; char pc4[0x104 - 0xc4]; I2 cur; };

extern "C" I2 DAT_006fec28;

extern "C" void FUN_0050f05c(O2* o, const M05c* m) {
    const I2* def = &DAT_006fec28;
    if (m->flags & 1) {
        o->saved.x = o->cur.x;
        o->saved.y = o->cur.y;
        o->cur.x = def->x;
        o->cur.y = def->y;
        return;
    }
    I2* s = &o->saved;
    o->cur.x = s->x;
    o->cur.y = s->y;
    float x, y;
    if (m->kind == 1) { x = m->v[0]; y = x; }
    else { x = m->v[0]; y = m->v[1]; }
    V2* d = (V2*)&o->saved;
    d->x = x;
    d->y = y;
}
