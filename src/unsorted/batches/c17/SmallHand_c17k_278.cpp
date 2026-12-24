// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    V3() {
    }
    void Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {
    }
};
static inline f32 Ab(f32 a) {
    return a < 0.0f ? -a : a;
}
static inline f32 Mn(f32 a) {
    return a > 1.0f ? 1.0f : a;
}
struct O {
    char p[0x2c];
    int x2c, x30;
    char p1[0x20];
    f32 x54, x58, x5c;
    u8 x60;
};
struct Gs {
    char q[0x17c];
    f32 x17c;
};
extern char* DAT_006fcb78;
extern int DAT_006fef08;
extern "C" void FUN_0041de38(O*, V3*);
extern "C" void* FUN_00156104(int, int);
extern "C" int FUN_005965ec(void*);
static inline bool Ok(int id) {
    if (id != -1) {
        void* p = FUN_00156104(DAT_006fef08, id);
        if (p && FUN_005965ec(p)) return true;
    }
    return false;
}
static inline Gs* Gt() {
    return (Gs*)(DAT_006fcb78 + 0x1784);
}
static inline void Dq(f32* a, f32 b) {
    *a = *a / b;
}

// --- 0x41DC2C: eases a value towards its target, applies the global time scale, clamps two weights to 1 and clears them for invalid ids
extern "C" void FUN_0041dc2c(O* o, f32* a, f32* b) {
    if (!(0.0f > o->x54)) { if (o->x60) o->x54 = 0.0f;
        f32 t = o->x54, c = o->x58; f32 d = t - c; f32 n = c + d * o->x5c;
        if (Ab(d) < 0.001f || (0.0f <= d && t <= n) || (0.0f > d && !(n > t))) { n = t; o->x54 = -1.0f; o->x58 = 0.0f; } else o->x58 = n;
        FUN_0041de38(o, &V3(n, n, n)); }
    Gs* g = Gt(); if (g->x17c > 0.01f) { if (g->x17c < *a) *a = 0.0f; Dq(a, g->x17c); *b = *a; }
    *a = Mn(*a); *b = Mn(*b);
    if (!Ok(o->x2c)) *a = 0.0f; if (!Ok(o->x30)) *b = 0.0f;
}
typedef unsigned int u32;
struct Hd {
    int a, off, b, off2;
};
struct En {
    int a, b, c, off;
    int d, e;
};
struct Ow;
struct Obj51BC68 {
    Obj51BC68(void*);
    int w[0x184 / 4];
    u32 lim;
    u8 f;
};
struct Pl;
extern "C" u32 LoadWord_10(Ow*);
extern "C" void* FUN_005950c8(Ow*, int);
extern "C" void FUN_005385d0(Pl*, const Obj51BC68&, En*, char*, int);
struct Pl {
    int w[0x274 / 4];
};
struct St {
    int z;
    Obj51BC68 o;
    En* e;
    char* n;
    Pl p;
    int f40c;
    void Re() {
        z = 0;
        FUN_005385d0(&p, o, e, n, 0);
    }
    void In(const Obj51BC68& t, En* a, char* b) {
        o = t;
        e = a;
        n = b;
        FUN_005385d0(&p, o, a, b, 0);
        f40c = 0;
        Re();
    }
};
struct Vw {
    int f4[3];
    Hd* h;
    int g[7];
    En* At(u32 i) {
        int z = i * 3;
        char* t = (char*)h;
        int f = h->off;
        t = f + t;
        t += z << 3;
        return (En*)t;
    }
    char* Nm(En* e) {
        return (char*)h + e->off;
    }
};
struct It {
    Ow* o;
    Vw v;
    u32 i;
    St s;
    void Go() {
        St* t = &s;
        void* r = FUN_005950c8(o, i);
        En* e = v.At(i);
        char* n = v.Nm(e);
        t->In(Obj51BC68(r), e, n);
    }
};
struct Ow {
    int a[4];
    u32 n;
    char p[0x58 - 0x14];
    void* f58;
};

// --- 0x53894C: iterator next: advances i and, while below the record count, loads record i into the state object and runs it
extern "C" void FUN_0053894c(It* t) {
    t->i++;
    if (LoadWord_10(t->o) > t->i) t->Go();
}
