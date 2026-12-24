// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct E {
    u32 h;
    char p[0x50];
};
struct O {
    char p[0x94f8];
    E* e;
    u32 n;
};
extern "C" u32 FUN_00128c5c(const char*);
static inline E* Part0_594504(u32 h, O* o, u32 i) {
    __schedule_barrier(); __schedule_barrier(); for (i = 0; i < o->n; i++) if (o->e[i].h == h) return &o->e[i]; return 0;
}
static inline E* Part1_594504(O* o, const char* s, u32 const& i, u32 h) {
    h = FUN_00128c5c(s); return Part0_594504(h, o, i);
}
static inline E* Part2_594504(O* const& o, const char* s) {
    u32 h; u32 i; return Part1_594504(o, s, i, h);
}

// --- 0x594504
extern "C" E* FUN_00594504(O* o, const char* s) {
    return Part2_594504(o, s); }
