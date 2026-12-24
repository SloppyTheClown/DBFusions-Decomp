// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Tbl {
    char p[0xa4];
    u8 n[8];
    int id[8][5];
};
struct O {
    int z;
    Tbl* d;
};
static inline int Rm(O* const o, u32 i, int id) {
    u32 j = 0; u32 n = o->d->n[i];
    int r = 0;
    for (; n > j; j++) if (o->d->id[i][j] == id) break;
    if (n != j) {
        for (n = n - 1; n > j; n = o->d->n[i] - 1) { o->d->id[i][j] = o->d->id[i][j + 1]; j++; }
        o->d->n[i]--;
        r = 1;
    }
    for (u32 k = 0, s = o->d->n[i]; s < 5; k++, s++) o->d->id[i][o->d->n[i] + k] = -1;
    return r;
}
static inline int All(int r, O*& o, int const& id) {
    for (u32 i = 0; i < 8; i++) r |= Rm(o, i, id);
    return r;
}

// --- 0x42D3D4: removes an id from each of the eight id lists (up to five ids per list), closes the gap, fills the free places with -1; returns whether anything was removed
extern "C" int FUN_0042d3d4(O* o, int id) {
    int r;
    r = 0;
    return All(r, o, id);
}
