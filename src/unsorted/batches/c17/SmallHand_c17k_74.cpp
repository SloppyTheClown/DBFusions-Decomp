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
extern const char DAT_003bfb64[];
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
    int z[3];
    void* f30;
};
extern "C" void* FUN_0054f25c(Lay*, const char*, int);
extern "C" void FUN_0055221c(Lay*, void*, void*);
extern "C" void FUN_0039f860();

// --- 0x39F96C: window opener, same shape
extern "C" void FUN_0039f96c(O* o) {
    Scr* s = FUN_00117dd8(0);
    float w = ScW(s);
    float h = ScH(s);
    int q = o->f8;
    (*(Key4*)0x6fe90c) = q;
    Lay* l = FUN_003fd2e4(o->f10, DAT_003bfb64, "btl_order_button_back_tb.bl", 0x600111, 0, 1, o->f14, w, h, o->fc, 1, o->f4, 0);
    o->f18 = l;
    SetNm(o->f18, "btl_order_button_back_tb");
    o->f1c = o->f18;
    o->f1c->v38(0);
    o->f30 = FUN_0054f25c(o->f18, "Button_0", o->f18->group);
    FUN_0055221c(o->f18, (void*)FUN_0039f860, o);
}
