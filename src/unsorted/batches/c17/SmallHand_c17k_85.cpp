// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct P {
    int k;
    int v;
};
struct O {
    char p[0xc40];
    P* a;
    u32 n;
};

// --- 0x58F368: looks up a key in the (key,value) table of an object, 0 when missing
extern "C" int FUN_0058f368(O* o, int k) {
    if (o->a) {
        for (u32 i = 0; i < o->n; i++) {
            if (o->a[i].k == k) {
                const int* r = &o->a[i].v;
                return *r;
            }
        }
    }
    return 0;
}
