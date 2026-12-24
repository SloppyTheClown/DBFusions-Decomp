// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct X {
    char p[0x78];
    int z;
};
struct O {
    char p[0x1c];
    X* x;
    char q[0xd8-0x20];
    void* a[6];
    u8 n;
    void Add(void* const& e) {
        O* p = this;
        O* q = p;
        if (e) {
            for (u32 i = 0; i < p->n; i++) if (p->a[i] == e) return;
            p->a[p->n] = e;
            p->n++;
        }
    }
};

// --- 0x40C4EC: clears the object's target list and fills it again from an array, without empty entries and duplicates (at most 6)
extern "C" void FUN_0040c4ec(O* o, void** l, u32 c) {
    X* x0 = o->x;
    o->n = 0;
    if (x0) x0->z = 0;
    for (u32 i = 0; i < c; i++) {
        void* x = l[i];
        o->Add(x);
    }
}
