// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
struct Key4 {
    int bits;
    Key4() {
    }
    Key4(int v) : bits(v) {
    }
};
struct Sz2 {
    float w, h;
    Sz2(float a, float b) : w(a), h(b) {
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
extern "C" Lay* FUN_003fd2e4(int, Sz2, const char*, const char*, u32, int, int, int, int, int, int, int);
extern "C" Scr* FUN_00117dd8(int);
extern "C" void FUN_00300660(char*, const char*);
extern "C" u32 FUN_00128c5c(const char*);
extern "C" Lay* FUN_0013cc5c(Lay*, u32, int);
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
    Lay* Find(u32 h) {
        return FUN_0013cc5c(this, h, group);
    }
};
static inline void SetNm(Lay* l, const char* s) {
    FUN_00300660(l->name, s);
    l->hash = FUN_00128c5c(l->name);
}
struct O {
    int f0, f4, f8, fc, f10, f14;
    Lay* f18;
    int p1c[4];
    Lay* f2c;
    int p30[3];
    Lay* f3c[20];
    float ang[8];
    Lay* fac;
    int pb0[4];
    Lay* fc0;
    Lay* fc4;
};

// --- 0x3B5DE0: creates the battle order direction layout (btl_order_direction01_t.bl), looks up its twenty parts, sets the eight angles and hides it
extern "C" void FUN_003b5de0(O* o) {
    const float zero = 0.0f;
    Scr* s = FUN_00117dd8(0); Sz2 z(ScW(s), ScH(s)); (*(Key4*)0x6fe90c) = o->f8;
    o->f2c = FUN_003fd2e4(o->f10, z, "ui/btl_order/", "btl_order_direction01_t.bl", 0x600001, 0, 1, o->f14, o->fc, 1, o->f4, 0); SetNm(o->f2c, "btl_order_direction01_t");
    o->f18 = o->f2c;
    o->f3c[0] = o->f2c->Find(0x65528b86); o->f3c[1] = o->f2c->Find(0x4dcfa75f); o->f3c[2] = o->f2c->Find(0xbd859e02); o->f3c[3] = o->f2c->Find(0x35c958); o->f3c[4] = o->f2c->Find(0x993c98e2); o->f3c[5] = o->f2c->Find(0xee3ba874); o->f3c[6] = o->f2c->Find(0x28a8e581); o->f3c[7] = o->f2c->Find(0xb1a1b43b); o->f3c[8] = o->f2c->Find(0xc6a684ad); o->f3c[9] = o->f2c->Find(0x1c52d69a); o->f3c[10] = o->f2c->Find(0x2c683f70); o->f3c[11] = o->f2c->Find(0xec3a52f3); o->f3c[12] = o->f2c->Find(0x55d782e); o->f3c[13] = o->f2c->Find(0x725a48b8); o->f3c[14] = o->f2c->Find(0xec3edd1b); o->f3c[15] = o->f2c->Find(0x9b39ed8d); o->f3c[16] = o->f2c->Find(0x230bc37); o->f3c[17] = o->f2c->Find(0x7bec0493); o->f3c[18] = o->f2c->Find(0xeb531902); o->f3c[19] = o->f2c->Find(0x9c542994);
    o->ang[0] = zero; o->ang[1] = 0.7853982f; o->ang[2] = 1.5707964f; o->ang[3] = 2.3561945f; o->ang[4] = 3.1415927f; o->ang[5] = -2.3561945f; o->ang[6] = -1.5707964f; o->ang[7] = -0.7853982f;
    o->fc0 = o->f2c->Find(0x54f947cc); o->fc4 = o->fc0->Find(0xd6484fb2);
    o->fac = o->fc0; o->f2c->v38(0);
}
