// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Ro {
    u8 k;
    u8 v[9];
};
struct O {
    int x[4];
    u32 v[7];
};
extern const int DAT_005e2ebc[];
extern const Ro DAT_005e2ef4[];
extern const Ro DAT_005e2f3a[];
extern "C" bool FUN_003b68d0(int);
extern "C" bool FUN_00479ba4(O*, int);
static inline u8 Fi() {
    for (u32 i = 0; i < 7; i++) if (FUN_003b68d0(DAT_005e2ebc[i])) return i + 1;
    return 0;
}
static inline u8 Gt(O* const& o, const Ro* t) { for (u32 i = 0; i < 7; i++) { int k = t[i].k;
        u32 v = o->v[k]; if (FUN_00479ba4(o, k)) return v < 9 ? t[i].v[v] : 0; } return 0; }

// --- 0x479F30: passes on to the check with one of two name tables
extern "C" int FUN_00479f30(O* o, int f) {
    if (!Fi()) return 0;
    do {
        if (f) return Gt(o, DAT_005e2ef4);
        else return Gt(o, DAT_005e2f3a);
    }
    while (0);
}
struct F3 {
    float x, y, z;
    F3() {
    }
    F3(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
union Fw {
    float f;
    int i;
};
struct V3 {
    Fw x, y, z;
    V3& operator=(const V3& o) {
        x.f = o.x.f;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; union { u32 fl; u8 fb; }; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x.f != v.x.f || pos.y.f != v.y.f || pos.z.f != v.z.f) { pos = v; __schedule_barrier(); fl |= 7; } if (fb & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x.f != v.x.f || rot.y.f != v.y.f || rot.z.f != v.z.f) { rot = v; __schedule_barrier(); fl |= 0x38; } if (fb & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x.f != v) { rot.x.f = v; fl |= 8; } if (fb & 8) Mark(); }
    void SetRy(float v) { if (rot.y.f != v) { rot.y.f = v; fl |= 0x10; } if (fb & 0x10) Mark(); }
    void SetR3(float x, float y, float z) { F3 v(x, y, z); if (rot.x.f != v.x || rot.y.f != v.y || rot.z.f != v.z) { *(F3*)&rot = v; __schedule_barrier(); fl |= 0x38; } if (fb & 0x38) Mark(); }
};

// --- 0x515904: sets the rotation from three values and queues the object for an update
extern "C" void FUN_00515904(Ob* o, float x, float y, float z) {
    o->SetR3(x, y, z);
}
