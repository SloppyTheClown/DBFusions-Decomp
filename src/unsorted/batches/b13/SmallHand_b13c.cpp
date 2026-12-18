// Small game functions matched by hand (hand batch b13c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x471E88 ---

typedef unsigned char u8;

// --- 0x471E88 --- set +0x190, switch on/off, optionally call the matching virtual (slots 4 / 3)
class Ve88 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void Off(); virtual void On();
    char p4[0x190 - 4]; u8 m190; char p191[0x1d9 - 0x191]; u8 m1d9; };

extern "C" void FUN_004f28cc(Ve88* o);
extern "C" void FUN_004f2748(Ve88* o);

extern "C" void FUN_00471e88(Ve88* o, u8 on, int notify) {
    o->m190 = on;
    if (on) {
        FUN_004f28cc(o);
        o->m1d9 = 0;
        if (notify) o->On();
    } else {
        FUN_004f2748(o);
        o->m1d9 = 1;
        if (notify) o->Off();
    }
}

extern "C" void FUN_004f2748(Ve88* o);

// --- 0x48EFC8 --- sub-object at +0x1258: drop the two loaded resources (+0x10 / +0x14)
struct Gfc8 { char p0[0x50c]; void* m50c; };

struct Sfc8 { char p0[4]; u8 on; char p5[0x10 - 5]; void* res0; void* res1; char obj0[0x164 - 0x18]; char obj1[4]; };

struct Ofc8 { char p0[0x1258]; Sfc8 s; };

extern "C" Gfc8* DAT_006fd868;

extern "C" void FUN_00559480(void* mgr, void* res);

extern "C" void FUN_0056a008(void* obj);

extern "C" void FUN_0048efc8(Ofc8* o) {
    Sfc8* s = &o->s;
    if (!s->on) return;
    s->on = 0;
    if (s->res0) {
        FUN_00559480(DAT_006fd868->m50c, s->res0);
        s->res0 = 0;
        FUN_0056a008(s->obj0);
    }
    if (s->res1) {
        FUN_00559480(DAT_006fd868->m50c, s->res1);
        s->res1 = 0;
        FUN_0056a008(s->obj1);
    }
}

// --- 0x48F324 --- sub-object at +0x1258: switch its view (+0x14) on/off; off also resets +0x264
class V324 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void On(); virtual void Off(); };

struct Z324 { char p0[0xf8]; int mf8; };

struct S324 { char p0[4]; u8 on; char p5[0x14 - 5]; V324* view; char p18[0x264 - 0x18]; Z324* m264; };

struct O324 { char p0[0x1258]; S324 s; };

extern "C" void FUN_005128d0(Z324* z, int m);

extern "C" void FUN_00513898(Z324* z, int a);

extern "C" void FUN_0048f324(O324* o, int on) {
    S324* s = &o->s;
    if (!s->on) return;
    if (on) {
        s->view->On();
        return;
    }
    s->view->Off();
    if (s->m264->mf8 != 5) FUN_005128d0(s->m264, 5);
    FUN_00513898(s->m264, 1);
}

// --- 0x46F8F8 ---

typedef unsigned int u32;

struct P8f8 { char p0[0x2530]; int m2530; u8 m2534; u8 m2535; };

struct O8f8 { char p0[0x4988]; P8f8* m4988; };

extern "C" void* DAT_006fd720;

extern "C" void FUN_00451b04(void* p, int i, int on);

extern "C" void FUN_0011e944(O8f8* o);

extern "C" void FUN_0046f8f8(O8f8* o) {
    o->m4988->m2534 = 1;
    void* p = DAT_006fd720;
    if (p) {
        for (u32 i = 0; i < 7; i++) FUN_00451b04(p, i, 1);
    }
    if (o->m4988) o->m4988->m2530 = 3;
    FUN_0011e944(o);
    o->m4988->m2535 = 1;
}

// --- 0x4777C0 ---

extern "C" void FUN_00490d88(void* p, int on);

struct O7c0 { char p0[0x3b60]; O7c0* mem[2]; bool team; char p[0x3be4 - 0x3b69]; void* m3be4; };

static inline bool Team7c0(O7c0* o) { return o->team; }

extern "C" void FUN_004777c0(O7c0* o, int a, int skip) {
    if (Team7c0(o)) {
        for (u32 i = 0; i < 2; i++) {
            O7c0* m = o->mem[i];
            if (!skip) FUN_00490d88(m->m3be4, 1);
        }
        return;
    }
    FUN_00490d88(o->m3be4, 1);
}

// --- 0x47864C ---

extern "C" void FUN_00490450(void* p, int d);

struct O64c { char p0[0x3b60]; O64c* mem[2]; bool team; char p[0x3bdc - 0x3b69]; void* m3bdc; };

static inline bool Team64c(O64c* o) { return o->team; }

extern "C" void FUN_0047864c(O64c* o, int a, int b, int d) {
    if (Team64c(o)) {
        for (u32 i = 0; i < 2; i++) {
            void* p = o->mem[i]->m3bdc;
            if (p) FUN_00490450(p, d);
        }
        return;
    }
    void* p = o->m3bdc;
    if (p) FUN_00490450(p, d);
}

// --- 0x46E7C4 ---

struct T7c4 { int id; u32 timer; };

struct O7c4 { char p0[0xc70c]; T7c4 t[(0xd30c - 0xc70c) / 8]; u32 n; };

static inline int Find7c4(O7c4* o, int id) {
    int idx = -1;
    for (u32 i = 0; i < o->n; i++) {
        if (o->t[i].id == id) { idx = i; break; }
    }
    return idx;
}

extern "C" int FUN_0046e7c4(O7c4* o, int id) {
    int r = -1;
    int i = Find7c4(o, id);
    if (i != -1) r = o->t[i].timer == 0;
    return r;
}

// --- 0x47F144 ---

struct E144 { int id; char rest[0x78]; };

struct O144 { char p0[0x43c]; u32 cnt[2]; E144 e[2][64]; };

extern "C" E144* FUN_0047f144(O144* o, int k, int id) {
    int idx = -1;
    u32 i;
    for (i = 0; i < o->cnt[k]; i++) {
        if (o->e[k][i].id == id) { idx = i; break; }
    }
    if (idx == -1) {
        idx = o->cnt[k];
        o->e[k][idx].id = id;
        o->cnt[k]++;
    }
    return &o->e[k][idx];
}

// --- 0x48AF38 ---

struct Gf38 { int kind; int ids[2]; };

struct Of38 { char p0[0x2f0c]; Gf38 g[2]; };

extern "C" bool FUN_0048af38(Of38* o, int id) {
    for (int k = 0; k < 2; k++) {
        if (o->g[k].kind == 2) {
            for (int i = 0; i < 2; i++)
                if (o->g[k].ids[i] != 0 && o->g[k].ids[i] == id) return true;
        }
    }
    return false;
}

// --- 0x48F120 ---

struct Y120 { char p0[0x2c]; int* m2c; char p30[0x5c - 0x30]; int (*get)(Y120* y, int a, int cur, int b); };

struct X120 { char p0[0x13c]; Y120* m13c; char p[0x25cc - 0x140]; u8 m25cc; };

struct S214 { char p0[0x1c]; void* m1c; void* m20; };

struct O120 { char p0[4]; X120* m4; char p8[0x1214 - 8]; S214 s; };

extern "C" void FUN_00501040(void* h);

extern "C" void FUN_005012f4(void* h);

static inline int State120(Y120* y, int a) {
    if (y->get) return y->get(y, a, *y->m2c, 1);
    return *y->m2c;
}

extern "C" void FUN_0048f120(O120* o) {
    X120* x = o->m4;
    if (x->m25cc == 2) return;
    if (State120(x->m13c, 0) == 0xa5) return;
    S214* s = &o->s;
    if (s->m20) {
        FUN_00501040(s->m20);
        FUN_005012f4(s->m20);
        s->m20 = 0;
    }
}

// --- 0x48F4C0 ---

struct O4c0 { char p0[4]; void* m4; char p8[0x1214 - 8]; S214 s; };

extern "C" int FUN_004ca5b8(void* a);

extern "C" void* FUN_0011eb10(void* h);

extern "C" int FUN_001121f0(void* y);

extern "C" int FUN_00170488(void* a);

extern "C" bool FUN_0048f4c0(O4c0* o) {
    S214* s = &o->s;
    void* a = o->m4;
    if (!FUN_004ca5b8(a)) {
        void* y = FUN_0011eb10(s->m1c);
        if (y && FUN_001121f0(y) && FUN_00170488(a) != FUN_00170488(y)) return true;
    }
    return false;
}
