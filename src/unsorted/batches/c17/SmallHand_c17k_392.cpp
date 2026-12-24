// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Mg;
struct Rec {
    char p[0x18];
    u32 crc;
};
struct Sub {
    char p[0x40];
    u8 b40, b41, b42;
    char q[13];
    const u16* text;
    bool Ok() const {
        return !b40 && b42;
    }
    bool All() const {
        return b41 && !b40 && b42;
    }
};
struct Ent {
    char p[0xc18];
    Sub s;
};
struct O {
    int a;
    u32 id;
    Rec* rec;
    char p[0x14];
    Ent* e;
};
struct G {
    const u16* def;
};
extern G DAT_006fcb68;
extern void* DAT_006fe9b8;
extern u16 DAT_00742948[2][31];
extern "C" void* FUN_00422ef0();
extern "C" int FUN_00590e88(Mg*);
extern "C" int FUN_00591110(Mg*);
extern "C" Rec* FUN_0058f6ac(void*, int);
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" int FUN_00100094(u16*, u32, const wchar_t*, ...);
extern "C" u16* FUN_0042b1e4(Mg*);
extern "C" Mg* LoadWord_c2c(void*);
extern "C" void StoreWord_f20(Mg*, int);
static inline Mg* Get() {
    return LoadWord_c2c(FUN_00422ef0());
}
static inline bool Has(Mg* m) {
    return FUN_00590e88(m) != 0;
}
static inline const u16* Name(Mg* m) {
    return FUN_0042b1e4(m);
}
static inline int Id(Mg* m) {
    return FUN_00591110(m);
}
static inline Rec* Find(int id) {
    return FUN_0058f6ac(FUN_00422ef0(), id);
}
static inline void Set(Mg* m, int k) {
    StoreWord_f20(m, k);
}
struct Sc {
    Mg* m;
    Sc(Mg* a, int k) : m(a) {
        StoreWord_f20(m, k);
    }
    ~Sc() {
        StoreWord_f20(m, 0);
    }
};
static inline bool Sr(u32& v) {
    if (!(v & 0xffffff)) return true;
    v &= 0xffffff;
    return v == 0x30000 || v == 0x40000;
}
static inline void Set2(Mg* m, int k) {
    Set(m, k);
}
static inline const u16* Text(u32 c) {
    return FUN_00158ee0(DAT_006fe9b8, c);
}
static inline const u16* Put(u16* b, u32 crc) {
    FUN_00100094(b, 31, L"KF%ls", FUN_00158ee0(DAT_006fe9b8, crc));
    return b;
}

// --- 0x587BE4
extern "C" const u16* FUN_00587be4(O* o) {
    u16* b;
    const G* g = &DAT_006fcb68; __schedule_barrier(); Ent* e = o->e; int z = 0; const u16* r = g->def;
    if (e && e->s.All()) { const u16* t = e->s.text; if (!t) t = r; return t; }
    u32 k = o->id; if (Sr(k)) { Mg* m = Get(); if (Has(m)) { Sc s(m, 0); r = Name(m); } }
    else if (k == 0x200000) { Mg* m = Get(); if (Has(m)) { Sc s(m, 0xd); r = Name(m); } }
    else if (k == 0x300000) { Mg* m = Get(); if (Has(m)) { Sc s(m, 0xf); r = Name(m); } }
    else if (k == 0x300001) { Mg* m = Get(); if (Has(m)) { Set(m, 0x10); b = DAT_00742948[1]; r = b; Rec* c = Find(FUN_00591110(m)); if (c) Put(b, c->crc); b[30] = z; Set(m, 0); } }
    else if (k == 1) { Mg* m = Get(); if (Has(m)) { StoreWord_f20(m, 1); Rec* c = Find(Id(m)); b = DAT_00742948[0]; r = b; if (c) Put(b, c->crc); b[30] = z; StoreWord_f20(m, 0); } }
    else if (k == 0x400000 || k == 0x400001) { Mg* m = Get(); if (Has(m)) { if ((o->id & 0xffffff) == 0x400001) Set2(m, 0x11); else StoreWord_f20(m, 0x12); r = FUN_0042b1e4(m); StoreWord_f20(m, 0); } }
    else if (k == 0x60000) { const u16* t = Text(o->rec->crc); b = DAT_00742948[1]; r = b; FUN_00100094(b, 31, L"KF%ls", t); b[30] = z; }
    else if (o->rec) r = FUN_00158ee0(DAT_006fe9b8, o->rec->crc);
    return r;
}
