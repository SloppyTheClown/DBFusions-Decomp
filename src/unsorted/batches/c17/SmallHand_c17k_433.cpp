// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Tx;
struct Quad;
extern "C" void FUN_0013787c(Tx* a, int s, Tx* t);
extern "C" void FUN_00139890(Quad*, u32);
extern "C" int FUN_00139980(Quad*);
extern "C" void FUN_00155ea4(void*, int, void*, int, int);
extern void* DAT_00764170;
struct C4 {
    u32 c[4];
};
struct Mat { char p0[8]; int f8; C4 col; char p1c[0x64 - 0x1c]; u8 f64, f65, f66; char p67[0x80 - 0x67]; u32 used; Tx* tex[4];
    void SetTexture(int slot, Tx* t) { Tx* self = t; tex[slot] = self; if (self) { used |= 1 << slot; FUN_0013787c(self, slot, self); } else { used &= ~(1 << slot); } } };
struct Quad {
    char p[0x8d8];
    int x8d8;
    char p8dc[0x98c - 0x8dc];
    Mat* mat;
    char p990[0x9a4 - 0x990];
};
extern "C" Quad DAT_0077d958;

// --- 0x13A964: (library, not in the list) full-screen blit: shader of the static sprite object loaded once, texture bound, blending off, drawn to the target, refreshed; optional second draw of the global target
extern "C" void FUN_0013a964(Tx* t, void* dst, int alt) { Quad* q = &DAT_0077d958; if (!q->x8d8) FUN_00139890(q, 0x2017154e); q->mat->SetTexture(0, t); q->mat->f65 = 0; q->mat->f8 = 0;
    FUN_00155ea4(dst, 0, 0, 0, 0); FUN_00139980(q); if (alt) FUN_00155ea4(0, 0, DAT_00764170, 0, 0); }
extern "C" u32 DAT_006e062c[];
struct Ob {
    char p[0x2b5];
    bool x2b5;
    char p2b6[0x3ec - 0x2b6];
    Quad a;
    char pd90[0x20d8 - 0x3ec - sizeof(Quad)];
    Quad b;
};

// --- 0x1541E0: (library, not in the list) picks the shader hash for a mode, sets it and the texture on one of the object's two sprites (flag at +0x2b5)
extern "C" void FUN_001541e0(Ob* o, Tx* t, int i) { const u32* shaders = DAT_006e062c; u32 h = shaders[i]; if (o->x2b5) { FUN_00139890(&o->a, h); o->a.mat->SetTexture(0, t); FUN_00139980(&o->a); }
    else { FUN_00139890(&o->b, h); Quad* q = &o->b; q->mat->SetTexture(0, t); FUN_00139980(q); } }
static inline void Blit(Quad* q, Tx* t, void* dst, int alt, bool blend) {
    q->mat->SetTexture(0, t);
    q->mat->f65 = blend;
    q->mat->f8 = 0;
    FUN_00155ea4(dst, 0, 0, 0, 0);
    FUN_00139980(q);
    if (alt) FUN_00155ea4(0, 0, DAT_00764170, 0, 0);
}
extern "C" Quad DAT_0077e2fc;

// --- 0x155DD8: (library, not in the list) blit with a given shader: texture bound, blending on, drawn to the target, refreshed; optional second draw of the global target
extern "C" void FUN_00155dd8(Tx* t, void* dst, u32 shader, int alt) {
    Quad* q = &DAT_0077e2fc;
    FUN_00139890(q, shader);
    Blit(q, t, dst, alt, 1);
}
typedef signed char s8;
typedef signed char s8;
struct Md;
extern "C" void FUN_00517158(Md*, int, int, int, int, int);
extern "C" const u8 DAT_005e118c[];
struct O {
    char p[0x13c];
    Md* m;
    char q[0x2704-0x140];
    int st;
    int s8;
    int id;
    char r[0x271c-0x2710];
    int a1c, a20, a24;
    char s[0x274c-0x2728];
    int a4c, a50, a54, a58, a5c, a60, a64;
};
extern "C" int FUN_00416ac8(O*);
static inline void StopInFixedState(O* o, s8& moving) {
    bool turning = o->st == o->a4c || o->st == o->a50 || o->st == o->a54 || o->st == o->a58;
    if (o->st == o->a1c || o->st == o->a24 || o->st == o->a5c || o->st == o->a60 || o->st == o->a64 || turning) moving = 0;
}
static inline void StartMotion(Md* m, const int& id, const int& frames, bool reset, u8 mode, int force) {
    FUN_00517158(m, id, frames, mode, force, reset);
}
static inline void StartOwn(int mode, const int& id, u8 reset, const int& force, O* o) {
    StartMotion(o->m, id, 10, reset, mode, force);
}
static inline void StartForState(u8 moving, u32 id, O* o) {
    StartOwn(DAT_005e118c[moving], id, 0, 0, o);
}

// --- 0x4157A8: picks the state of an owner (moving or fixed) and starts its next motion with the matching table value
extern "C" void FUN_004157a8(O* o) {
    s8 moving = 1;
    StopInFixedState(o, moving);
    o->id = FUN_00416ac8(o);
    StartForState(moving, o->id, o);
}
