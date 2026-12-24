// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void ve();
    virtual void vf();
    virtual void vg();
    virtual void Set(void*);
};
struct P2 {
    int a, b;
};
struct O {
    char p[0x18];
    void* x18;
    int x1c[2];
    int x24;
    char q[8];
    void* n[2];
    P2 c[3];
    V* v;
};
struct Sb {
    char p[0x14];
    int x14;
    char q[0x64a8];
    u8 x64c0;
};
struct G {
    char p[0x1064];
    Sb s;
};
extern G* DAT_006fdc24;
extern "C" void FUN_0013cbe0(void*, const void*, int, int);
extern "C" void FUN_0013cf90(void*, int);
extern "C" void FUN_0011db60(void*, int, int, int);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
static inline bool Alt() {
    Sb* s = &DAT_006fdc24->s;
    if (s->x14) {
        u8 m = s->x64c0;
        if (m == 2 || m == 3) return true;
        if (m == 4 || m == 5) return true;
    }
    return false;
}

// --- 0x3B1DAC: shows/updates a two-pane marker: sets the pane text, picks one of three positions by kind/battle mode, plays the show animation and a sound
extern "C" void FUN_003b1dac(O* o, const void* t, int a, int k) { if (!o->x18) return; if (o->n[0]) FUN_0013cbe0(o->n[0], t, 1, 0); if (o->n[1]) FUN_0013cbe0(o->n[1], t, 1, 0);
    const int& z = 0;
    if (k == 1) goto two; if (Alt()) goto alt; o->v->Set(&o->c[0]); goto done; two: o->v->Set(&o->c[2]); goto done; alt: o->v->Set(&o->c[1]); done:;
    for (int i = 0; i < 2; i++) if (o->n[i]) FUN_0013cf90(o->n[i], (u8)a);
    o->x24 = 2; FUN_0011db60(o->x1c, 1, 0, 1); FUN_0011ed10(0x38f28b16, 0, 0, 0, z, z, -1); }
typedef unsigned short u16;
extern "C" int FUN_0058ad00(const void*, const void*);
struct Id {
    u8 b0, b1;
    u16 h2;
    bool Is(const void* o) const {
        return FUN_0058ad00(this, o) != 0;
    }
};
struct Small {
    Id id;
    char p[0x18];
};
struct Big {
    Id id;
    char p[0x14];
    Id key;
    char q[0xd8];
};
template <class T> struct Table {
    u32 n;
    T* a;
};
struct Db {
    char p[0x78];
    Table<Small> s[7];
    Table<Big> b[7];
};
extern "C" int FUN_0058a70c(const void*);
extern "C" int FUN_0058ad00(const void*, const void*);
extern "C" Small DAT_00741d30;
template <class T> static inline T* Find(Table<T>& t, const Id* k) {
    for (u32 i = 0; i < t.n; i++) if (t.a[i].id.Is(k)) return &t.a[i];
    return &DAT_00741d30;
}
extern "C" Big DAT_00741bcc;
static inline Big* FindBig(Table<Big>& t, const Id* k) {
    for (u32 i = 0; i < t.n; i++) if (k->Is(&t.a[i])) return &t.a[i];
    return &DAT_00741bcc;
}

// --- 0x58C398: looks up a record by id: the low four bits of the id pick one of seven small tables, or one of seven big tables whose record gives the key for the small table; a shared empty record when nothing fits
extern "C" Small* FUN_0058c398(Db* d, const Id* k) {
    if (!FUN_0058a70c(k)) return &DAT_00741d30;
    switch (k->b0 & 0xf) {
    case 1: return Find(d->s[0], k);
    case 2: return Find(d->s[1], k);
    case 3: return Find(d->s[2], k);
    case 4: return Find(d->s[3], k);
    case 5: return Find(d->s[4], k);
    case 6: return Find(d->s[5], k);
    case 7: return Find(d->s[6], k);
    case 8: return Find(d->s[0], &FindBig(d->b[0], k)->key);
    case 9: return Find(d->s[1], &FindBig(d->b[1], k)->key);
    case 10: return Find(d->s[2], &FindBig(d->b[2], k)->key);
    case 11: return Find(d->s[3], &FindBig(d->b[3], k)->key);
    case 12: return Find(d->s[4], &FindBig(d->b[4], k)->key);
    case 13: return Find(d->s[5], &FindBig(d->b[5], k)->key);
    case 14: return Find(d->s[6], &FindBig(d->b[6], k)->key);
    }
    return &DAT_00741d30;
}
