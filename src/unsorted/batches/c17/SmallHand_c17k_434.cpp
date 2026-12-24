// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
    void Set(float a, float b) {
        x = a;
        y = b;
    }
    V2 operator+(const V2& b) const {
        return V2(x + b.x, y + b.y);
    }
};
struct Rect {
    V2 p, s;
    Rect(const V2& a, const V2& b) : p(a), s(b) {
    }
};
struct Img {
    char p0[8];
    short x8, xa;
    char pc[0x24];
    short x30, x32;
};
struct Tex {
    char p[0x100];
    Img** img;
};
struct Scr {
    int z[2];
    int w, h;
};
struct E;
extern "C" void FUN_0013787c(Tex*, int, Tex*);
extern char DAT_007714cc[];
extern "C" Scr* FUN_0013b44c(int);
extern "C" Tex* FUN_00408738(int);
extern "C" void FUN_00123750(E*, int, const Rect*, const void*, const V2*, float);
struct Mat {
    char p[0x80];
    u32 used;
    Tex* tex[4];
    void Set(int slot, Tex* t) {
        Tex* bound = t;
        Tex** entry = &tex[slot];
        *entry = t;
        if (t) {
            used |= 1 << slot;
            FUN_0013787c(bound, slot, *entry);
        }
        else {
            used &= ~(1 << slot);
        }
    }
};
struct E {
    char p[0x98c];
    Mat* mat;
    char q[0x18];
    V2 pos;
    V2 uv[4];
};
struct O {
    int h;
    E e[2];
};

// --- 0x3F2554: game (body file, r.sh 0) screen quad with the backdrop texture; `Rect area(pos + offset, size)` with offset and size as const V2 locals (offset first), uv[k].Set by value, `o->e[i]` written out each time, SetTexture in the `Tx** entry` form
extern "C" void FUN_003f2554(O* o, int i) {
    float v = (float)FUN_0013b44c(0)->w * (1.0f / 512.0f);
    float u = (float)FUN_0013b44c(0)->h * (1.0f / 256.0f);
    o->e[i].uv[0].Set(0.0f, 1.0f - v);
    o->e[i].uv[1].Set(u, 1.0f - v);
    o->e[i].uv[2].Set(u, 1.0f);
    o->e[i].uv[3].Set(0.0f, 1.0f);
    const V2 offset(-1.0f, 1.0f);
    const V2 size(2.0f, -2.0f);
    Rect area(o->e[i].pos + offset, size);
    FUN_00123750(&o->e[i], 0, &area, DAT_007714cc, o->e[i].uv, 0.0f);
    o->e[i].mat->Set(0, FUN_00408738(0));
}
