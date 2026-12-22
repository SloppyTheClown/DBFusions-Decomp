// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct E {
    int key;
    u8 x4, b;
    u8 q[14];
};
struct O {
    char p[0xb0];
    E* t;
    u32 n;
};

// --- 0x58FB1C: searches a table of 20-byte entries by key and an optional byte (0xff = any), returns the entry or 0
extern "C" E* FUN_0058fb1c(O* o, int k, int s) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->t[i].key == k && (o->t[i].b == s || o->t[i].b == 0xff)) return &o->t[i];
    }
    return 0;
}
