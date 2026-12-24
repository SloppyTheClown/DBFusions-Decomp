// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    char p[0x3f4];
    u32 w, h;
    char p2[8];
    u32 w2, h2;
    char p3[0x434 - 0x40c];
    u32 n[14];
    u32 m[14];
    u8 md[16];
    u32 x0, y0;
};
static inline u32 Mn(u32 const& a, u32 b) {
    return a < b ? a : b;
}
static inline u32 Rs(u32 r, u32 m, u32 n) {
    u32 q = r / m;
    return n * q;
}

// --- 0x53D5E0: turns a sheet pixel index into the index inside the clipped window, mapped by the entry's layout mode (12 orientations), then divides it by the entry's divisor and multiplies it by its count
extern "C" u32 FUN_0053d5e0(O* o, int i_, u32 k) {
    u32 y; u32 w; u32 x; int i = i_; u32 r;
    u32 n = o->n[i];
    if (n == 0) return 0;
    x = k % o->w;
    y = k / o->w;
    if (x < o->x0) return 0;
    { u32 a = o->x0; x -= a; }
    if (y < o->y0) return 0;
    y -= o->y0;
    w = o->w; if (o->w2 < w) w = o->w2;
    if (x >= w) return 0;
    u32 h = Mn(o->h2, o->h);
    if (y >= h) return 0;
    r = 0;
    switch (o->md[i]) {
    case 0: r = y * w + x; break;
    case 1: r = x * h + y; break;
    case 2: r = y * w + (w - x - 1); break;
    case 3: r = (w - x - 1) * h + y; break;
    case 4: r = (h - y - 1) * w + x; break;
    case 5: r = x * h + (h - y - 1); break;
    case 6: r = (h - y - 1) * w + (w - x - 1); break;
    case 7: r = (w - x - 1) * h + (h - y - 1); break;
    case 8: r = y; break;
    case 9: r = h - y - 1; break;
    case 10: r = x; break;
    case 11: r = w - x - 1; break;
    }
    return Rs(r, o->m[i], n);
}
