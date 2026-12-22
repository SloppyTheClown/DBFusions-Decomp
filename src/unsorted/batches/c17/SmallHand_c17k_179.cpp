// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3() {
    }
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct L {
    char p[0x3c];
    u32 n;
};
extern "C" int FUN_0011a4a4(L*, u32);
extern "C" u8* FUN_005968fc(struct U*, int);
struct U {
    char p[0xfc];
    L* l;
    u8* Get(u32 i) {
        return FUN_005968fc(this, FUN_0011a4a4(l, i));
    }
};
struct T {
    char p[0x98c];
    u8* m;
};
struct M {
    char p[0x17c];
    T* a;
    int z;
    U* b;
    void Sm(float s);
};
struct O {
    char p[0xe4];
    float s;
};
extern char DAT_0077242c[];
extern int DAT_0077271c;
extern "C" int FUN_00500d54(int, int, int, int, const V3&, const char*, int, int, int, int, int, int);
extern "C" M* FUN_0055ece4(int*, int);
extern "C" void FUN_00568638(M*, const V3&);
static inline void Sc(M* m, const V3& v) {
    FUN_00568638(m, v);
}
inline void M::Sm(float s) {
    FUN_00568638(this, V3(s, s, s));
}

// --- 0x3B4258: spawns an effect at a fixed tilt, sets draw mode 3 on its model nodes, applies the owner's uniform scale
extern "C" int FUN_003b4258(O* o, int x, int c, int d) {
    u32 i; int id; float s; M* m; U* u; s = o->s;
    id = FUN_00500d54(x, 0, c, d, V3(1.57079637f, 0.0f, 0.0f), DAT_0077242c, 1, 0, 1, 0, 0, -1);
    m = FUN_0055ece4(IdR(&DAT_0077271c), id); if (m) { if (m->a) { m->a->m[0x64] = 3;
            m->a->m[0x66] = 3; } else if (m->b) { for (i = 0; i < m->b->l->n; i++) { { u = m->b;
                    FUN_005968fc(u, IdR(FUN_0011a4a4(u->l, i)))[0x64] = 3; } { u = m->b;
                    FUN_005968fc(u, FUN_0011a4a4(u->l, i))[0x66] = 3; } } } Sc(m, V3(s, s, s)); } return id; }
