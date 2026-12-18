// Small game functions matched by hand (hand batch b12, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x38B334 ---

extern "C" void* FUN_004f562c();

extern "C" void FUN_004f5a50(void* snd, int id, float a, int a2, int a3, int a4);

extern "C" void FUN_0038b334(void* self, int id) {
    FUN_004f5a50(FUN_004f562c(), id, 1.0f, 0, -1, -1);
}

// --- 0x3C3500 ---

struct O3c3500 { char p[0x18]; void* m18; };

extern "C" void FUN_00370a58(void* p, int v);

extern "C" int FUN_00594ac4(void* snd);

extern "C" void FUN_004f57e8(void* snd, float a, int a1);

extern "C" void FUN_003c3500(O3c3500* o) {
    FUN_00370a58(o->m18, 1);
    if (FUN_00594ac4(FUN_004f562c())) FUN_004f57e8(FUN_004f562c(), 1.0f, 1000);
}

// --- 0x442BF8 ---

typedef unsigned char u8;

struct Obj33a4 { char p[0x33a4]; int m33a4; };

struct Root442bf8 { char p[0x4988]; Obj33a4* obj; };

struct O442bf8 { char p[0x25]; u8 b25; };

extern "C" Root442bf8* DAT_006fcdf4;

extern "C" u8 DAT_006fce98;

extern "C" int FUN_0043aad4();

extern "C" void FUN_00442bf8(O442bf8* o) {
    if (FUN_0043aad4()) {
        if (FUN_0043aad4() && DAT_006fcdf4->obj->m33a4) return;
        if (o->b25 == 0) {
            DAT_006fce98 = 1;
            o->b25 = 1;
        }
    }
}

// --- 0x481E6C ---

struct Sub { char p[0x74]; int a; int b; };

struct G481e6c { char p[0x7538]; Sub s; };

extern "C" G481e6c* DAT_006fdc24;

extern "C" int FUN_00481e6c(void* self, int c) {
    Sub* s = &DAT_006fdc24->s;
    return c ? s->a : s->b;
}

// --- 0x477EC8 ---

struct O477 { char p[0x25f0]; float* m25f0; };

extern "C" void FUN_00477ec8(O477* o, int i, float v) {
    float* f = o->m25f0 + (u8)i;
    f[0x493] = v;
}

// --- 0x48ADD8 ---

struct O48add8 { char p[0x2ea0]; int a; int q; int b; };

extern "C" bool FUN_004c3d58(void* x);

extern "C" bool FUN_0048add8(O48add8* o, void* x) {
    int v = FUN_004c3d58(x) ? o->a : o->b;
    if (v != 5) return false;
    return true;
}

// --- 0x48EC60 ---

struct V3 { float x, y, z; };

struct T { V3 a; V3 b; int k; };

struct S { char p[0x28]; V3 v; };

struct O { int m0; S* m4; char p[0x1218 - 8]; T t; };

static inline void Set(V3& d, const V3& s) { float x = s.x, y = s.y, z = s.z; d.x = x; d.y = y; d.z = z; }

extern "C" void FUN_0048ec60(O* o, const V3* v, int k) {
    T* t = &o->t;
    Set(t->a, o->m4->v);
    Set(t->b, *v);
    t->k = k;
}
