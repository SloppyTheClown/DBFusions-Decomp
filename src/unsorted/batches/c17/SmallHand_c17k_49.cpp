// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Slot {
    char p[0xc];
    int key;
    int q[2];
    char v[0x218 - 0x18];
};
struct Gl {
    char p[0xe04];
    Slot* e;
    u32 n;
};
struct O {
    char p[0x10];
    float x10;
    char p2[0x144];
    u8 on;
    char q[0x63];
    int n;
    int m;
    int* k;
    int M() {
        return m;
    }
    int K(int i) {
        return k[i];
    }
    O* C(int i);
    char r[0xc];
    float f;
    u8 fs;
};
inline Gl* I() {
    extern Gl DAT_0077271c;
    return &DAT_0077271c;
}
static inline O* Find(Gl* o, int k) {
    if (!k) return 0;
    u32 i = (o->n - 1) & k;
    if (o->e[i].key == k) return (O*)o->e[i].v;
    return 0;
}
inline O* O::C(int i) {
    return Find(I(), k[i]);
}

// --- 0x567768: fades the linked objects, stops after the last one
extern "C" void FUN_00567768(O* o, float f) {
    o->f = f;
    int n = o->n;
    o->fs = 1;
    if (n > 0) {
        int i = 0;
        while (i < o->m) {
            O* c = Find(I(), o->k[i]);
            if (c) {
                FUN_00567768(c, f);
                if (--n == 0) break;
            }
            i++;
        }
    }
}

// --- 0x560474: stores a value that is at least 0 and passes it to the linked objects
extern "C" void FUN_00560474(O* o, float f) {
    if (f < 0.0f) f = 0.0f;
    o->x10 = f;
    int n = o->n;
    if (n > 0) {
        int j;
        for (j = 0; j < o->m; ++j) {
            int k = o->k[j];
            O* c = Find(I(), k);
            if (c) {
                FUN_00560474(c, o->x10);
                if (--n == 0) break;
            }
        }
    }
}
