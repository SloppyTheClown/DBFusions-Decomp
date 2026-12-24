// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
struct O {
    int a, b, c;
    u32 d;
};
extern "C" int FUN_0056abfc(O*, int*, int*, u32*, int, int, int);
static inline void Part0_56ab48(O* o) {
    FUN_0056abfc(o, &o->a, &o->b, &o->d, IdR(1), o->b, 0);
}

// --- 0x56AB48
extern "C" void FUN_0056ab48(O* o) { if (o->d & 0x10000000) { int z = 0;
        FUN_0056abfc(o, &o->b, &o->c, &o->d, z, o->c, z);
        FUN_0056abfc(o, &o->a, &o->b, &o->d, z, o->a, z); } Part0_56ab48(o); }
