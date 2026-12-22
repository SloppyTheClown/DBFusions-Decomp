// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
struct V3 {
    float x, y, z;
    float Sq() const {
        return x * x + y * y + z * z;
    }
    float Len() const {
        return __sqrtf(Sq());
    }
};
struct Q {
    char p[0x9c];
    float f9c;
    char q[0x110-0xa0];
    float f110, f114;
};
struct O {
    bool b0, b1, b2, b3;
    char p[0x28];
    V3 a;
    float f38, f3c, f40, f44, f48;
    V3 v;
};
static inline float Ab(float x) {
    return x < 0.0f ? -x : x;
}

// --- 0x42E30C: copies a movement vector into the input state, zeroes small axes and stores its length
extern "C" void FUN_0042e30c(O* o, int on, Q* q, float th) {
    o->a.x = o->v.x;
    o->a.y = o->v.z;
    o->a.z = q->f9c;
    if ((o->a.x > q->f114 && o->a.y < q->f110 && o->a.y > -q->f110) || (o->a.x < -q->f114 && o->a.y < q->f110 && o->a.y > -q->f110)) o->a.y = 0.0f;
    if (Ab(o->a.x) < th) o->a.x = 0.0f;
    if (Ab(o->a.y) < th) o->a.y = 0.0f;
    if (!on) {
        o->a.x = 0.0f;
        o->a.y = 0.0f;
        o->a.z = 0.0f;
    }
    o->f3c = o->v.Len();
    if (o->f3c > o->f38) o->b0 = true;
    o->b3 = false;
    o->f44 = 0.0f;
    o->f48 = 0.0f;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
extern const u16* DAT_0071ff90[];
extern "C" int FUN_00100a2c(const u16*, const u16*);
struct Bf { u16 t[5]; Bf() {} Bf(const s8* s) { Cv(t, s, 4); }
    static void Pc(u16& d, s8 c) { d = c; } static int Lo(int c) { return (u32)(c - 0x61) <= 0x19 ? c - 0x20 : c; } static void Cv(u16* d, const s8* s, int n) { int i = 0; for (; i < n; i++) { int c = s[i]; if (c == 0) break; Pc(d[i], Lo(c)); } d[i] = 0; }  };
static inline u8 Fi(const u16* b) {
    for (int j = 0; j < 4; j++) {
        u8 k = j;
        const u16* t = DAT_0071ff90[k];
        if (*t == '.') t++;
        if (FUN_00100a2c(b, t) == 0) return k;
    }
    return 0;
}

// --- 0x599124: upper-cases a short code to u16 and returns its index in a table of four
extern "C" int FUN_00599124(const s8* s) {
    Bf b(s);
    return Fi(b.t);
}
