// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct Key4 {
    int bits;
    Key4() {
    }
    Key4(int v) : bits(v) {
    }
};
struct Lay;
struct Scr {
    int f0, f4, w, h;
};
static inline float ScW(Scr* s) {
    return s->w;
}
static inline float ScH(Scr* s) {
    return s->h;
}
extern "C" Lay* FUN_003fd2e4(int, const char*, const char*, u32, int, int, int, float, float, int, int, int, int);
extern "C" Scr* FUN_00117dd8(int);
extern "C" void FUN_00300660(char*, const char*);
extern "C" u32 FUN_00128c5c(const char*);
extern const char DAT_003dc114[];
extern const char DAT_003e2974[];
struct Lay {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(int);
    int f4[5];
    char name[0x40];
    u32 hash;
    int x5c, x60;
    int group;
};
static inline void SetNm(Lay* l, const char* s) {
    FUN_00300660(l->name, s);
    l->hash = FUN_00128c5c(l->name);
}
struct O {
    int f0, f4, f8, fc, f10, f14;
    Lay* f18;
    Lay* f1c;
    Lay* f20;
    int z[4];
    char x34[4];
};
extern "C" void FUN_003e27c8(char*);

// --- 0x3E7008: window opener (twin of 3cd358): Key4 copied through an absolute-address macro, not an extern symbol
extern "C" void FUN_003e7008(O* o) {
    Scr* s = FUN_00117dd8(0);
    float w = ScW(s);
    float h = ScH(s);
    int q = o->f8;
    (*(Key4*)0x6fe90c) = q;
    o->f18 = FUN_003fd2e4(o->f10, DAT_003dc114, "battle_window_dra01_t.bl", 0x600001, 0, 1, o->f14, w, h, o->fc, 1, o->f4, 0);
    SetNm(o->f18, DAT_003e2974);
    o->f20 = o->f18;
    FUN_003e27c8(o->x34);
}
