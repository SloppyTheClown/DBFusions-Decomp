// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct V4 {
    float x, y, z, w;
    void operator=(const V4& s) {
        float a = s.x, b = s.y, c = s.z, d = s.w;
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct R8 {
    float x, y, z, w, i, j, k, l;
    void operator=(const R8& s) {
        float a = s.x, b = s.y, c = s.z, d = s.w, e = s.i, f = s.j, g = s.k, h = s.l;
        x = a;
        y = b;
        z = c;
        w = d;
        i = e;
        j = f;
        k = g;
        l = h;
    }
};
struct M34 {
    R8 a;
    V4 b;
    void C(const M34& s) {
        a = s.a;
        b = s.b;
    }
};
struct E {
    M34 m;
    char p[0x3c];
};
struct O {
    char p[0x24];
    E* e;
};

// --- 0x511344: stores a 12-float matrix in entry i (0x6c bytes each) of the table at 0x24
extern "C" void FUN_00511344(O* o, int i, const M34* m) {
    o->e[i].m.C(*m);
}
