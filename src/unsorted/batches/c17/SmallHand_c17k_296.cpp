// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct O {
    char p0[0x44c];
    int ix[13];
};
static inline int* G1(O* o, int c, int i) {
    return AT(int*, (char*)o + c * 0x960 + o->ix[i] * 12, 0x4f4);
}
static inline char* G2(O* o, int c, int i) {
    int k = o->ix[i];
    return (char*)o + c * 0x8980 + k * 0xb0 + 0x4694;
}

// --- 0x400B68: copies the values and text pointers of the character's selected entries (13 index slots) from the tables of seven categories (cleaned annealer text, re-scored 0)
extern "C" void FUN_00400b68(O* o, int* a, char** b) {
    int* p; char* q;
    p = G1(o, 0, 0); if (p) a[0] = p[0];
    p = G1(o, 3, 1); if (p) { a[1] = p[4]; a[3] = p[3]; }
    p = G1(o, 2, 3); if (p) a[4] = p[3];
    p = G1(o, 5, 6); if (p) a[2] = p[3];
    p = G1(o, 6, 7); if (p) a[5] = p[4];
    q = G2(o, 3, 9); if (q) { b[5] = q + 0x3c; b[6] = q + 0x48; b[2] = q + 0x18; }
    q = G2(o, 4, 10); if (q) { b[7] = q + 0x54; b[8] = q + 0x60; b[9] = q + 0x6c; b[10] = q + 0x78; }
    q = G2(o, 0, 4); if (q) { b[3] = q + 0x24; b[4] = q + 0x30; }
    q = G2(o, 1, 2); if (q) b[1] = q + 0xc;
    q = G2(o, 5, 12); if (q) b[12] = q + 0x90; }
