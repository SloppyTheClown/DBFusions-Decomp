// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct E {
    int id;
    int v;
};
struct Ar {
    E e[5];
    const E& At(u32 i) const {
        return e[i];
    }
    const E* Get(u32 i) const {
        return e + i;
    }
    u32 N() const {
        return !e[0].id ? 0 : !e[1].id ? 1 : !e[2].id ? 2 : !e[3].id ? 3 : !e[4].id ? 4 : 5;
    }
};
struct O {
    char p[0x14];
    Ar a;
};
static inline float Part0_59463c(int id_, u32 i, O* const& o) {
    u32 n; int id = id_; float s; n = o->a.N();
    s = 0; for (i = 0; i < n; i++) { __memory_changed(); const E& e = o->a.At(i); if (e.id == id) s += e.v; } return s;
}
static inline float Part2_59463c(O* o_, int& id_) {
    O* o = o_; u32 i; return Part0_59463c(id_, i, o);
}

// --- 0x59463C
extern "C" float FUN_0059463c(O* o_, int id_) {
    return Part2_59463c(o_, id_); }
