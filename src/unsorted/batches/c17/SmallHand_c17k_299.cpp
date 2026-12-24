// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    void Zr() {
        x = y = z = 0.0f;
    }
    void operator*=(f32 r) {
        x *= r;
        y *= r;
        z *= r;
    }
    void operator+=(const V3& o) {
        x += o.x;
        y += o.y;
        z += o.z;
    }
    void operator-=(const V3& o) {
        x -= o.x;
        y -= o.y;
        z -= o.z;
    }
};
struct Pn {
    u8 p[0x3c];
    V3 v;
};
struct Sb {
    u8 p[0x58];
    V3 sc;
};
struct O {
    u8 p[0x138];
    Pn* x138;
    u8 q[0x26d8 - 0x13c];
    f32 x26d8, x26dc, x26e0;
    V3 x26e4;
    u8 r[0x2de8 - 0x26f0];
    Sb x2de8;
};
extern int DAT_006fed9c;
extern "C" bool FUN_0041311c(O* o, int i);
extern "C" void FUN_00412c88(O* o, int i, int a, int b);

// --- 0x417B88: moves a scale value towards its limit while a timer runs, eases it back to 1 afterwards, applies it to the scale vector and adds a pending offset to the position
extern "C" void FUN_00417b88(O* o) {
    Sb* s = &o->x2de8;
    if (o->x26e0 > 0.0f) {
        f32 lim = o->x26dc; f32 st = 0.5f; if (lim < 1.0f) st = -0.5f;
        f32 v = o->x26d8 + st; o->x26d8 = v;
        if (st > 0.0f) o->x26d8 = v > lim ? lim : v; else o->x26d8 = lim < v ? v : lim;
        s->sc *= o->x26d8;
        o->x26e0 -= (f32)(u32)(60 / DAT_006fed9c) * (1.0f / 60.0f);
        if (o->x26e0 <= 0.0f) o->x26e0 = -1.0f;
    } else if (o->x26e0 < 0.0f) {
        const f32& ss = 0.2f; if (o->x26d8 > 1.0f) { o->x26d8 -= ss; o->x26d8 = o->x26d8 > 1.0f ? o->x26d8 : 1.0f; }
        else if (o->x26d8 >= 1.0f) { o->x26e0 = 0.0f; o->x26dc = 0.0f; }
        else { o->x26d8 += ss; o->x26d8 = o->x26d8 > 1.0f ? 1.0f : o->x26d8; }
        s->sc *= o->x26d8;
    } else if (FUN_0041311c(o, 0x28)) FUN_00412c88(o, 0x28, 0, 0);
    o->x138->v += o->x26e4; o->x26e4.Zr();
}
