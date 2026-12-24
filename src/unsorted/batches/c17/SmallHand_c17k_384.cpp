// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
extern char DAT_006d8674[];
extern "C" void FUN_0036bfe4(void*);
extern "C" void __aeabi_vec_dtor(void*, void (*)(void*), int, int);
struct E {
    int v[3];
};
struct O {
    void* vt;
    int p[8];
    E e[32];
};

// --- 0x36B8DC: destructor: sets the vtable 6d8674 and runs __aeabi_vec_dtor over 32 entries of 12 bytes
extern "C" O* FUN_0036b8dc(O* o) {
    o->vt = DAT_006d8674;
    __aeabi_vec_dtor(o->e, FUN_0036bfe4, 12, 32);
    return o;
}
