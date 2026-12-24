// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_003e0624(char*, int);
extern "C" void FUN_003e0330(char*, int);
struct O {
    char p[0x24];
    int* src;
    char p2[0x1d4 - 0x28];
    u8 a;
    char p3[3];
    u8 b;
    char p4[0x10];
    u8 has;
    char p5[2];
    u8 ka, kb;
    u32 n;
    int ix[32];
    void Fl() {
        for (u32 i = 0; i < n; i++) ix[i] = i;
    }
    void Fm(u32 k) {
        n = k;
        for (u32 i = 0; i < n; i++) ix[i] = i;
    }
};
static inline void Part0_3e01dc(O* o) {
    o->Fl();
    switch (o->ka) { case 1: FUN_003e0624((char*)o, 1); break; case 2: FUN_003e0624((char*)o, 0); break; }
    switch (o->kb) { case 1: FUN_003e0330((char*)o, 0); break; case 2: FUN_003e0330((char*)o, 1); break; case 3: FUN_003e0330((char*)o, 2); break; case 4: FUN_003e0330((char*)o, 3); break; case 5: FUN_003e0330((char*)o, 4); break; }
}
static inline void Part1_3e01dc(O* const& o) {
    o->ka = o->a;
    o->kb = o->b;
}

// --- 0x3E01DC
extern "C" int FUN_003e01dc(O* o) {
    if (o->has) { Part1_3e01dc(o); }
    o->n = *o->src;
    Part0_3e01dc(o);
    return o->n;
}
