// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    int key;
    u8 a, b, c, d, e;
    char p[3];
    int v;
};
struct O {
    char p[0x164];
    E* t;
    u32 n;
    int x16c, x170, x174, x178, w17c, w180, x184;
};
static inline bool Ok(u8 a, int b) {
    return a == 0xff || a == b;
}

// --- 0x587720: searches a table of 16-byte rules for the first one whose key and five optional byte conditions match, returns its value or the key
extern "C" int FUN_00587720(O* o, int k) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->t[i].key == k && Ok(o->t[i].a, o->x184) && Ok(o->t[i].b, o->x16c) && Ok(o->t[i].d, o->x174) && Ok(o->t[i].c, o->x170) && Ok(o->t[i].e, o->x178)) return o->t[i].v;
    }
    return k;
}
