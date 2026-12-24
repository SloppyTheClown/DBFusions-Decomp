// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned char u8;
struct T {
    char p[0x86];
    u8 c;
};
struct E {
    char p[0x14];
    T* t;
    T* Tp() const {
        return t;
    }
    u8 C() const {
        if (t) return t->c;
        return 0;
    }
};
struct O {
    char p[0xd80];
    E* e[192];
    u32 n;
    E* At(u32 i) {
        return e[i];
    }
    u32 N() {
        return n;
    }
};
extern "C" bool FUN_0043aad4();
extern const int DAT_005e1da0[];
static inline T* Tp(E* const e) {
    return e ? e->t : 0;
}

// --- 0x45CF34: finds the entry whose table value equals k; the entry numbers are taken from different ranges in a battle and outside it
extern "C" E* FUN_0045cf34(O* o, int k) { E* r; r = 0; for (u32 i = 0; i < o->n; i++) {
        E* e; e = o->e[i];
        T* t; t = Tp(e); if (t && t->c) { u32 c = t->c;
            if (!FUN_0043aad4() && c >= 0xc8) continue; if (FUN_0043aad4() && c < 0xc8) continue; if (c >= 0xe6) c -= 0xba; else if (c >= 0xdc) c -= 0xb9; else if (c >= 0xd2) c -= 0xb8; else if (c >= 0xc8) c -= 0xb7; if (DAT_005e1da0[c] == k) { r = o->e[i]; break; } } } return r; }
