// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void FUN_002fef5c(void*, const void*, u32);
struct ItemSlot5053C0 {
    ItemSlot5053C0();
    u32 v;
};
struct R {
    u8 used;
    u8 locked;
    ItemSlot5053C0 a, b, c, d, e, f;
    u32 rest[0x1e];
    void Cp(const R* r) {
        FUN_002fef5c(this, r, sizeof(R));
    }
};
struct D {
    u8 pad[0x58c];
    R recs[5];
    R* Rs() {
        return recs;
    }
};
struct H {
    u32 m0, m4;
    D* data;
};
struct G {
    u8 pad[0x5b0];
    u8 tab[4];
};
extern G* DAT_006fd854;
extern "C" H* FUN_0012abf0(void*, u32, int);
static inline D* Dt() {
    G* g = DAT_006fd854;
    void* t = g->tab;
    return FUN_0012abf0(t, 0x234bb7b4, 0)->data;
}
static inline R* Id(R* r) {
    return r;
}
static inline R* Recs() {
    return Id(Dt()->Rs());
}
static inline void Drop(R* r, u32 i) {
    FUN_002fef5c(&r[i], &r[i + 1], (5 - i) * sizeof(R));
}

// --- 0x5053C0: puts a record into one of five save slots: the given slot, else the first unused one, else drops the first unlocked record (moving the later ones down) and uses the last slot; returns the slot number (needs row _ZN14ItemSlot5053C0C1Ev e1a00000, empty element constructor called 6 times; score 8.4 is only those rows)
extern "C" int FUN_005053c0(const R& rec, int idx) {
    R tmp;
    u32 i = 0;
    if (idx < 0) {
        for (; i < 5; i++) { R* t = &tmp; FUN_002fef5c(t, &Dt()->Rs()[i], sizeof(R)); if (!tmp.used) break; }
        if (i >= 5) {
            for (i = 0; i < 5; i++) { R* t = &tmp; FUN_002fef5c(t, &Dt()->Rs()[i], sizeof(R)); if (!tmp.locked) break; }
            if (i < 4) Drop(Recs(), i);
            i = 4;
        }
    } else i = idx;
    Dt()->Rs()[i].Cp(&rec);
    return i;
}
