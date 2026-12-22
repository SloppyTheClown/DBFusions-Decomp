// armcc: 4.1
// Game functions matched by hand (batch c17p, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
struct In {
    double k;
    char p[0x1a];
    u8 on;
    char q[5];
    u32 n;
};
extern "C" int FUN_0033f774(void*, In*, u32, u32);
extern "C" int FUN_0057e348(void*, int, int, int, int);
struct T5 {
    int a, b;
    int k[5];
    u32 lo, hi;
    int Go(int z, int a, int b, int c) {
        return FUN_0057e348(this, z, a, b, c);
    }
    bool G(In* in) {
        return FUN_0033f774(k, in, lo, hi) && in->on;
    }
};

// --- 0x57E430: forwards to 0x57E348 when the lookup succeeds and there are at least two entries
extern "C" int FUN_0057e430(T5* t, int a, int b, int c) {
    In in;
    int z = -1;
    if (FUN_0033f774(t->k, &in, t->lo, t->hi) && in.on) {
        if (in.n >= 2) z = 0;
        if (z >= 0) return t->Go(z, a, b, c);
    }
    return 0;
}
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V3 operator-(const V3& o) const {
        return V3(x - o.x, y - o.y, z - o.z);
    }
};
struct P4 {
    char p[0x28];
    V3 v;
};
static inline float L1(float x, float z) {
    return __sqrtf(x * x + z * z);
}
static inline float D(const V3& a, const V3& b) {
    return L1(b.x - a.x, b.z - a.z);
}

// --- 0x4E5014: distance between two objects in the ground plane
extern "C" float FUN_004e5014(P4* a, P4* b) {
    V3 q = b->v;
    V3 p = a->v;
    return D(p, q);
}
