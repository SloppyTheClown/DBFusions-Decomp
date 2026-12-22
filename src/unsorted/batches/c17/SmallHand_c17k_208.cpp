// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct S {
    float s;
    int v;
    u8 on;
    char p[3];
};
struct P {
    char p[0xc];
    int id;
    S s[11];
};
struct S1 {
    char p[0x10];
    float s;
    int v;
    u8 on;
};
struct En {
    int id;
    u8 j;
    float s;
    int v;
};
struct O {
    char p[0x668];
    En e[121];
    u32 n;
    void Ins(int id, u8 j, float s, int v) {
        for (u32 k = 0; k < n; k++) {
            if (e[k].s > s || (e[k].s == s && e[k].v < v)) continue;
            for (u32 m = n; m > k; m--) e[m] = e[m - 1];
            e[k].s = s;
            e[k].id = id;
            e[k].j = j;
            n++;
            return;
        }
        e[n].s = s;
        e[n].id = id;
        e[n].j = j;
        n++;
    }
};
struct G;
extern G* DAT_006fbeec;
extern "C" int FUN_0049b504(G*);

// --- 0x47C640: collects all active entries of every party row into a list sorted by score, ties by value
extern "C" void FUN_0047c640(O* o) {
    memset(o->e, 0, sizeof o->e);
    o->n = 0;
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        P* p = (P*)((char*)o + i * 0x94);
        if (p->id == 0) continue;
        for (int j = 0; j < 12; j++) {
            S1* s = (S1*)((int*)p + j * 3);
            if (!s->on) continue;
            float z = s->s;
            if (z <= 0.0f) continue;
            o->Ins(p->id, j, z, s->v);
        }
    }
}
