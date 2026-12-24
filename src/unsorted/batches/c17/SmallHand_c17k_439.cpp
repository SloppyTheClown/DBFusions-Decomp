// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned short u16;
struct Hp;
struct Gg {
    char p[0x14];
    Hp* h;
};
struct V2 {
    float x, y;
    void Set(float a, float b) {
        x = a;
        y = b;
    }
};
extern "C" void FUN_0055ed38(void*);
extern "C" Gg* FUN_00117dd8(int);
struct O {
    int x0, x4; Hp* h; int xc, x10; char x14[0xe0]; int xf4, xf8; char p1[0x20];
    float x11c, x120, x124, x128, x12c, x130, x134, x138, x13c, x140, x144, x148, x14c, x150, x154, x158, x15c, x160; int x164; V2 x168; float x170, x174; V2 x178; float x180; V2 x184; float x18c;
    int x190, x194; float x198; int x19c, x1a0; float x1a4; int x1a8, x1ac, x1b0, x1b4; char p2[0x30]; float x1e8, x1ec; u16 x1f0; int x1f4, x1f8, x1fc, x200; char p3[0x100]; int x304, x308;
    void Limits() {
        x134 = 0.3f; x138 = 0.3f; x13c = 0.3f; x140 = -500.0f; x144 = 1000.0f; x148 = 1000.0f;
        x14c = 0.3f; x150 = 0.3f; x154 = 0.3f; x158 = 0.3f; x15c = 0.3f; x160 = 0.3f; x164 = 1; x168.Set(1.0f, 150.0f);
    }
    void Rates() { x174 = 0.6f; x178.x = 0.6f; x178.y = 0.65f; x180 = 0.6f; x184.Set(0.6f, 0.65f); x18c = 0.0f; }
};
static inline void Range(O* o, const float& hi) {
    o->x11c = -500.0f;
    o->x120 = hi;
    o->x124 = hi;
}

// --- 0x51C6AC: sets up the camera/motion object: base part, two ids, the handle (default one when none is given) and every limit and rate to its default value
extern "C" void FUN_0051c6ac(O* o, Hp* h, int a, int b, int c) {
    o->x4 = c;
    FUN_0055ed38(o->x14);
    o->x1b0 = a; o->x1b4 = b; o->x1e8 = 0.0f; o->x1ec = 0.0f; o->x1f0 = 0; o->xf4 = 0; o->xf8 = 0;
    if (h == 0) h = FUN_00117dd8(0)->h;
    o->h = h; o->xc = 0; o->x10 = 0; o->x198 = 0.0f; o->x190 = 0; o->x1a4 = 0.0f; o->x19c = 0;
    Range(o, 1000.0f);
    o->x128 = 0.7f; o->x12c = 0.7f; o->x130 = 0.7f;
    O* q = o; q->Limits();
    o->x170 = 1.0f;
    o->Rates();
    o->x1f4 = 0; o->x1f8 = 0; o->x1fc = 0; o->x200 = 0; o->x304 = 0; o->x308 = -1;
}
