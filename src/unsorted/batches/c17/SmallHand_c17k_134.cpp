// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct O {
    char p[0x14];
    void* b;
};
extern "C" void* HeapOfBlock(void*);
extern "C" void FUN_001570d0(void*, void*);
static inline void Fr(void* p) {
    FUN_001570d0(HeapOfBlock(p), p);
}

// --- 0x55E0E4: frees the block at +0x14 through its owning heap (HeapOfBlock, row exists) and clears it
extern "C" void FUN_0055e0e4(O* o) {
    if (o->b) {
        Fr(o->b);
        o->b = 0;
    }
}
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned short u16;
typedef unsigned u32;
struct R {
    int a;
    int id;
    char p[0x34];
};
struct G {
    char p[0xc0];
    R* r;
    u32 n;
};
struct GG {
    char p[0x1c];
    G* g;
};
extern "C" GG DAT_006fc1b4;
struct Id {
    u16 v;
    Id() {
    }
    Id(u16 x) : v(x) {
    }
};
static inline Id Find(int id) {
    G* g = DAT_006fc1b4.g;
    for (u32 i = 0; i < g->n; i++) if (g->r[i].id == id) return Id(i);
    return Id(0xffff);
}

// --- 0x42E6C8: index of the record with a given id as a u16, 0xffff when none
extern "C" void FUN_0042e6c8(u16* out, int id) {
    u32 v = 0xffff;
    if (id) {
        Id t = Find(id);
        v = t.v;
    }
    *out = v;
}
struct G2 {
    char p[0x33a4];
    int x;
};
struct G1 {
    char p[0x4988];
    G2* g;
};
extern int DAT_006de930[];
extern int DAT_006fd868;
extern G1* DAT_006fcdf4;
extern "C" char* _ZN11Scene5021D4C2Eiiiiii(char*, int, int, int, int, int, int);
extern "C" int FUN_00158e30(int, int, int);
extern "C" int FUN_00501e54(void*);
extern "C" char* FUN_003711a0(char*, int, u32, int, int);
extern "C" void FUN_004075c8(char*);
extern "C" void FUN_00370b6c(char*);
static inline int Alt(int r) {
    __nop();
    int h = FUN_00501e54((void*)r);
    __nop();
    __nop();
    return h;
}

// --- 0x4FD6B4: constructor of a scene: base scene, vtable, then the resource member built on the heap picked by the mode check
extern "C" char* FUN_004fd6b4(char* o, int a, int b) { o = _ZN11Scene5021D4C2Eiiiiii(o, a, b, 0, 0x80, 0x600000, 0x1600000); int* vt = DAT_006de930; *(int**)o = vt;
    int r = FUN_00158e30(DAT_006fd868, 0x13, 1); bool on = !r || DAT_006fcdf4->g->x;
    o = FUN_003711a0(o + 0xec, on ? FUN_00501e54(o) : Alt(r), 0x23c17de7, 0, 1) - 0xec; FUN_004075c8(o + 0xec); FUN_00370b6c(o + 0xec); return o; }
