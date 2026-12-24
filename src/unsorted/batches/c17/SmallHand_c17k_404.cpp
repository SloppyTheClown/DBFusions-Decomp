// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct W;
struct Q {
    float x;
    int y;
    Q(float a, int b) : x(a), y(b) {
    }
};
typedef void (*Fn)(W*, const Q*);
struct W {
    Fn* vt;
    char p[0x64];
    float x68;
    int x6c;
};
struct T {
    int z[2];
    void* a;
};
struct R {
    void* x34;
    int z[7];
    T t[4];
    void* x84;
    int e[2];
};
struct O {
    char p[0x24];
    W* w;
    int id;
    int q[2];
    R r[2];
};
extern "C" char* FUN_0055ece4(void*, int);
extern "C" void FUN_001257f4(void*, int, int);
extern "C" void FUN_00501040(void*);
extern "C" void FUN_005012f4(void*);
extern char DAT_0077271c[];
static inline void Pos(W* w, const Q& v) {
    w->vt[0x11](w, &v);
}
static inline void Off(bool v, int id) {
    char* q = FUN_0055ece4(DAT_0077271c, id);
    if (q) q[0x15d] = v;
}
static inline void Da(void*& p) { FUN_00501040(p);
    p = 0; }
static inline void Db(void*& p) { FUN_005012f4(p);
    p = 0; }
static inline void Part0_3b4174(O* o) {
    for (int j = 0; j < 2; j++) { Da(o->r[j].x84); for (int k = 0; k < 4; k++) Db(o->r[j].t[k].a); }
}

// --- 0x3B4174
extern "C" void FUN_003b4174(O* o) { Pos(o->w, Q(0.0f, o->w->x6c));
    Off(0, o->id); for (int i = 0; i < 2; i++) { FUN_001257f4(o->r[i].x34, 1, 0);
        FUN_001257f4(o->r[i].x34, 0, 0); do { Part0_3b4174(o); } while (0); } }
