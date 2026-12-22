// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
struct E {
    u16 id;
    char rest[0xb2];
};
struct O {
    char p0[8];
    E* e;
    u32 n;
    E& At(u32 i) {
        return e[i];
    }
    E* P(u32 i) {
        return &e[i];
    }
    u32 N() const {
        return n;
    }
};
extern "C" u32 FUN_0056b2c0(void*);
extern char DAT_00771588[];
static inline E* Find(O* o, u32 id) {
    for (u32 i = 0; i < o->n; i++) {
        E* e = &o->e[i];
        if (e->id == id) return o->P(i);
    }
    return 0;
}

// --- 0x492CEC: returns the id of the 0xB4-byte entry with the given id, or of a random entry when it is not in the list
extern "C" u16 FUN_00492cec(O* o, u32 id) {
    E* e = Find(o, id);
    if (!e) e = &o->e[FUN_0056b2c0(DAT_00771588) % o->n];
    return e->id;
}
