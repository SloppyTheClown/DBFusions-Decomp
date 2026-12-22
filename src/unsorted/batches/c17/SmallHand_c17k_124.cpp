// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_001570d0(int, void*);
struct O {
    u8 m0;
    char p[3];
    u32 fl;
    int m8;
    void* c;
    void* d;
    char q[8];
    int heap;
    void Fr(void*& p) {
        if (p) {
            FUN_001570d0(heap, p);
            p = 0;
        }
    }
};
extern "C" void FUN_001570d0(int, void*);
static inline void Rel(O* o) {
    void* p = o->c;
    if (p && (o->fl & 2)) {
        FUN_001570d0(o->heap, p);
        o->c = 0;
        o->fl &= ~2;
        o->m8 = 0;
    }
    if (o->d) {
        FUN_001570d0(o->heap, o->d);
        o->d = 0;
    }
}

// --- 0x55BB94: frees the two buffers the object owns and resets its state
extern "C" void FUN_0055bb94(O* o) {
    o->m0 = 0;
    Rel(o);
}
