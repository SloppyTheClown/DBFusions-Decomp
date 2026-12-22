// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct E {
    int id;
    int p[3];
};
struct O {
    char p[0x50];
    E e[0xfd];
};
extern u32 DAT_006fbee0[2];

// --- 0x593F6C: counts the neighbouring entries that share the current entry's id
extern "C" int FUN_00593f6c(O* o, u32 n) { int i = *(int*)((char*)o + 0x1020);
    u32 m = DAT_006fbee0[0] + DAT_006fbee0[1];
    int end = m; if (n + i < m) end = n + i; int id = o->e[i].id;
    int c = 1; for (int j = i + 1; j < end; j++) { if (o->e[j].id != id) break; c++; } int rv = c;
    return rv; }
typedef unsigned short u16;
struct K {
    u16 t;
    short v, in, out;
};
struct Cv {
    int a, b;
    float s;
    float v, t0, inv, a3, a2, a1;
};

// --- 0x50CFF4: sets up a scaled cubic curve segment from two keys (16-bit values)
extern "C" void FUN_0050cff4(Cv* c, const K* k_) {
    const K* k = k_;
    c->t0 = k[0].t;
    c->inv = 1.0f / (k[1].t - k[0].t);
    c->v = k[0].v * c->s;
    float p = c->v, q = k[1].v * c->s, m = k[0].out * c->s, n = k[1].in * c->s;
    c->a3 = p * 2.0f - q * 2.0f + m + n;
    c->a2 = p * -3.0f + q * 3.0f - m * 2.0f - n;
    c->a1 = m;
}
typedef unsigned char u8;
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
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x158 - 0x12c]; u8 st;
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x.f != v.x.f || pos.y.f != v.y.f || pos.z.f != v.z.f) { pos = v; fl |= 7; } if (fl & 7) Mark(); }
    void SetR(const V3& v) { if (rot.x.f != v.x.f || rot.y.f != v.y.f || rot.z.f != v.z.f) { rot = v; fl |= 0x38; } if (fl & 0x38) Mark(); }
    void SetRx(float v) { if (rot.x.f != v) { rot.x.f = v; fl |= 8; } if (fl & 8) Mark(); }
    void SetRy(float v) { if (rot.y.f != v) { rot.y.f = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};

// --- 0x5146C8: sets the X rotation and queues the object for an update
extern "C" void FUN_005146c8(Ob* o, float v) {
    o->SetRx(v);
}

// --- 0x514760: sets the Y rotation and queues the object for an update
extern "C" void FUN_00514760(Ob* o, float v) {
    o->SetRy(v);
}
