// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
extern "C" u32 LoadWord_10(void*);
struct O {
    void* m;
    char p[0x2c];
    u32 x30;
};

// --- 0x59639C: true when the count of the owned list is larger than the object's own index
extern "C" bool FUN_0059639c(O* o) {
    return LoadWord_10(o->m) > o->x30;
}
