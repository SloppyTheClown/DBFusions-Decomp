// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
extern "C" int FUN_0058eedc(int, int);
extern "C" void FUN_003eca94(int, int);
extern "C" void FUN_0059989c(void*, const void*);
struct Rec {
    bool a;
    u8 b;
    char n[1];
};
struct O {
    char p0[0x39];
    u8 b39;
    char p1[0x88-0x3a];
    int m88;
    char p2[0xdf4-0x8c];
    u8 fl;
    char p3[0xe09-0xdf5];
    u8 k;
    char name[0xe18-0xe0a];
    int id;
    char p4[0xe30-0xe1c];
    Rec* rec;
};
static inline void W8(O* o, const char* n) {
    Rec* r = o->rec;
    r->a = 1;
    o->rec->b = o->k;
    FUN_0059989c(o->rec->n, n);
}
static inline void S1(int z, int id) {
    FUN_003eca94(z, id);
}
static inline bool V(int id) {
    return id != -1;
}
static inline int Id(O* o) {
    return o->id;
}

// --- 0x380270: 58eedc takes the id as 2nd argument (r1 kept for it); first store through a local copy 'Rec* r = o->rec; r->a = 1;', later ones through o->rec
extern "C" u8 FUN_00380270(O* o) { if ((o->fl & 4) && V(Id(o)) && FUN_0058eedc(o->m88, o->id)) S1(0, o->id);
    if (o->rec != 0) { W8(o, o->name); } return o->b39; }
