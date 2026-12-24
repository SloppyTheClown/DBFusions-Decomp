// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
typedef signed char s8;
struct V {
    float x, y, z;
    V() {
    }
    V(float a, float b, float c) : x(a), y(b), z(c) {
    }
    V operator*(float k) const {
        return V(x * k, y * k, z * k);
    }
    bool Z() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
    void Clr() {
        x = y = z = 0.0f;
    }
    void Add(const V& v) {
        x += v.x;
        y += v.y;
        z += v.z;
    }
    void Set(float a, float b, float c) {
        x = a;
        y = b;
        z = c;
    }
};
struct N {
    char p[0x3c];
    V v;
};
struct O {
    char p[0x138];
    N* n;
    char q[0x26c - 0x13c];
    V v;
    char r[0x290 - 0x278];
    s8 b290;
    s8 b291;
    s8 G() const {
        return b290;
    }
    int Gi() const {
        return b290;
    }
    const s8& Gr() const {
        return b290;
    }
};
static inline bool In(float const& v, float k) {
    return v <= k && v >= -k;
}

// --- 0x4E42B0
extern "C" void FUN_004e42b0(O* o) { if (!o->b291) return; if (o->v.Z()) return; if (o->n) { o->n->v.Clr();
        o->n->v.Add(o->v); } if (!o->b290) { float x = o->v.x, y = o->v.y, z = o->v.z;
        x *= 0.97f;
        y *= 0.97f;
        z *= 0.97f;
        o->v.x = x;
        o->v.y = y;
        o->v.z = z; } do { if (In(Id(o->v.x), 0.2f) && In(o->v.y, 0.2f) && In(o->v.z, 0.2f)) o->v.Clr(); } while (0); }
