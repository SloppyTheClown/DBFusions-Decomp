// Small game functions matched by hand (hand batch c13m, Claude (Sonnet batches m16-m19), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x54F324: recursive search for a node matching key a and id b among self and children
struct Nd4f324 { void** vt; u8 pad[4]; u8* p8; u8* pc; u8 pad2[0x64 - 0x10]; int p64; u8 pad3[0x1d0 - 0x68]; int p1d0; };

struct Vt4f324 { void* f[8]; int (*f8)(Nd4f324* o); };

extern "C" Nd4f324* FUN_0054f324(Nd4f324* o, int a, int b) {
    if (o->p64 == b) {
        if (((Vt4f324*)o->vt)->f8(o)) {
            Nd4f324* res;
            int v = o->p1d0;
            res = o;
            if (v == a) return res;
        }
    } else if (o->p64 != -1) {
        return 0;
    }
    Nd4f324* c = o->p8 ? (Nd4f324*)(o->p8 - 4) : 0;
    if (c) {
        Nd4f324* r = FUN_0054f324(c, a, b);
        if (r) return r;
        for (c = c->pc ? (Nd4f324*)(c->pc - 4) : 0; c; c = c->pc ? (Nd4f324*)(c->pc - 4) : 0) {
            r = FUN_0054f324(c, a, b);
            if (r) return r;
        }
    }
    return 0;
}

// --- 0x395434: reset the sub-object at +0xe34 after optionally calling a handler
struct Obj5434 { u8 pad[0x1380]; int p380; u8 b384; };

extern "C" int* DAT_006fcdf4;

extern "C" void FUN_003962c0(void* o, int a, int b);

extern "C" void FUN_003d1d84(void* o, int a, int b);

extern "C" void FUN_003d1e60(void* o, int a);

extern "C" void FUN_003d1c1c(void* o);

extern "C" void FUN_003d1e18(void* o, int a);

extern "C" void FUN_003d1b74(void* o, u32 a);

extern "C" void FUN_003d1ccc(void* o, int a);

extern "C" int FUN_0047061c(void* g, int a);

extern "C" void FUN_003a244c(void* o, int a, int b);

extern "C" void FUN_00395434(Obj5434* o) {
    if (o->b384 == 1) FUN_003962c0(o, 0, o->p380);
    char* sub = (char*)o + 0xe34;
    for (u32 i = 0; i < 5; i++) FUN_003d1d84(sub, i, 1);
    FUN_003d1e60(sub, 1);
    FUN_003d1c1c(sub);
    FUN_003d1e18(sub, 0);
    FUN_003d1b74(sub, 0x653d891c);
    FUN_003d1ccc(sub, 0);
    if (FUN_0047061c(DAT_006fcdf4, 0x370) == 0) FUN_003a244c(sub, 0, 0);
    o->p380 = 0;
}

// --- 0x3CB694: look up four named child nodes and call virtual slot 14 on each
struct Vt3cb694 { void (*f[15])(void*, int); };

struct Sc3cb694 { u8 pad[8]; SceneNode* p8; };

struct Ob3cb694 { int p0; Sc3cb694* p4; };

extern "C" void FUN_003cb694(Ob3cb694* o) {
    SceneNode* r = o->p4->p8;
    SceneNode* n = FUN_0013cc5c(r, 0x63ea58ee, r->group);
    if (n) (*(Vt3cb694**)n)->f[14](n, 0);
    n = FUN_0013cc5c(r, 0xe9a807a7, r->group);
    if (n) (*(Vt3cb694**)n)->f[14](n, 0);
    r = FUN_0013cc5c(r, 0xc8eb8654, r->group);
    if (r) (*(Vt3cb694**)r)->f[14](r, 0);
    n = FUN_0013cc5c(r, 0x91862ab7, r->group);
    if (n) (*(Vt3cb694**)n)->f[14](n, 0);
}

// --- 0x498FB0: when flagged, call slot 3 on four sub-objects, then maybe start a sequence
struct Vt498fb0 { void* f[3]; void (*f3)(void*); };

struct Sb498fb0 { Vt498fb0* vt; };

struct Ob498fb0 { u8 pad[0x2d0]; u8 b2d0; u8 pad2[0x94e4 - 0x2d1]; Sb498fb0* sub[4]; u8 pad3[0x9502 - 0x94f4]; u8 b9502; u8 b9503; u8 b9504; };

struct Gl498fb0 { u8 pad[0x50c]; int p50c; };

extern "C" Gl498fb0* DAT_006fd868;

extern "C" int FUN_00408574(int a);

extern "C" void FUN_00408728(int a, int b);

extern "C" void FUN_00408168(int a, int b);

extern "C" u8 FUN_004a8c10();

extern "C" void FUN_004a8c44(int a, float b);

struct Tl498fb0 { u8 pad[0x502]; u8 b502; u8 b503; u8 b504; };

extern "C" void FUN_00498fb0(Ob498fb0* o) {
    u8* h = (u8*)o + 0x9500;
    if (h[2]) {
        for (u32 i = 0; i < 4; i++) o->sub[i]->vt->f3(o->sub[i]);
        u8 g = o->b2d0;
        Tl498fb0* t = (Tl498fb0*)((char*)o + 0x9000);
        if (g && FUN_00408574(0)) {
            FUN_00408728(0, 1);
            FUN_00408168(0, DAT_006fd868->p50c);
            t->b504 = 1;
        }
        t->b503 = FUN_004a8c10();
        if (FUN_004a8c10()) FUN_004a8c44(10, 0.0f);
        t->b502 = 0;
    }
}

// --- 0x41D4AC: for each child slot, call the handler when its state check passes
struct Sf41ac { u8 pad[0x2c8]; float f; }; struct Ch41ac { u8 pad[0x2c00]; Sf41ac s; };

struct Ow41ac { u8 pad[0x4c]; u32 count; u8 pad2[0x208 - 0x50]; Ch41ac* ch[1]; };

extern "C" int FUN_0043aad4();

extern "C" void FUN_004182b4(Ch41ac* c, void* a);

extern "C" void FUN_0041d4ac(Ow41ac* o, void* a, int b) {
    for (u32 i = 0; i < o->count; i++) {
        if (o->ch[i]) {
            if (b) {
                u8* q = (u8*)o->ch[i] + 0x2e00;
                if (!q[0xcc]) continue;
            }
            if (FUN_0043aad4() || !a) {
                FUN_004182b4(o->ch[i], a);
            } else {
                float f = ((Sf41ac*)((u8*)o->ch[i] + 0x2c00))->f;
                if (f > 0.0f || *(u32*)&f >= 0xbf800000u) {
                    FUN_004182b4(o->ch[i], a);
                }
            }
        }
    }
}

// --- 0x4E9A14: find the first manager item (flag zero) that one of our handlers accepts, record the pair
struct VT9a14 { void* f[24]; int (*m60)(void* self, void* item); };

struct Hd9a14 { VT9a14* vt; };

struct It9a14 { u8 pad[0x140]; u16 h140; };

struct Ow9a14 { u8 pad[0x24]; int n24; Hd9a14* h[1]; };

struct Ow9a14b { u8 pad[0x48]; Hd9a14* p48; It9a14* p4c; };

extern "C" void* DAT_006fbeec;

extern "C" int FUN_0049b504(void* m);

extern "C" It9a14* FUN_0049b3cc(void* m, int i);

extern "C" int FUN_004e9a14(Ow9a14* o) {
    void* m = DAT_006fbeec;
    for (int i = 0; i < FUN_0049b504(m); i++) {
        It9a14* it = FUN_0049b3cc(m, i);
        if (it && it->h140 == 0) {
            for (int j = 0; j < o->n24; j++) {
                Hd9a14* h = o->h[j];
                if (h && h->vt->m60(h, it)) {
                    ((Ow9a14b*)o)->p48 = o->h[j];
                    ((Ow9a14b*)o)->p4c = it;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// --- 0x435E04: try to start something on an object, else flag the pending one
struct Ctx5e04 { u8 pad[0x9f4]; void* p9f4; u8 pad2[0xa58 - 0x9f8]; u8 ba58; u8 ba59; u8 pad3[2]; void* pa5c_; };

struct Ctx5e04b { u8 pad[0xa60]; void* pa60; };

extern "C" void* DAT_006fd740;

extern "C" Ctx5e04* DAT_006fced8;

extern "C" int FUN_00466724(void* p);

extern "C" int FUN_00431420(void* o, int a);

extern "C" int FUN_00430028(void* o, int a, int b, int c, int d, int e);

extern "C" void FUN_004326a0(void* o, int a);

extern "C" void FUN_00431064(void* o, int a);

extern "C" int FUN_00435e04(void* o, int a, int b) {
    int ret = 0;
    Ctx5e04* c = DAT_006fced8;
    if (DAT_006fd740 && FUN_00466724(DAT_006fd740)) return ret;
    if (!FUN_00431420(o, 0)) return ret;
    if (FUN_00430028(o, a, b, 0, 0, 0)) {
        FUN_004326a0(o, 0);
        c->p9f4 = o;
        FUN_00431064(o, 0);
    } else if (c->ba58) {
        if (((Ctx5e04b*)c)->pa60 == o) {
            c->ba59 = 1;
        }
    }
    return ret;
}

// --- 0x5420A8: free the two owned buffers (and their handles), clear the flag
struct Own20a8 { u8 pad[0x1a8]; void* p1a8; u8 p1ac[8]; void* p1b4; void* p1b8; void* p1bc; u8 p1c0[0x2c]; void* p1ec; void* p1f0; void* p1f4; void* p1f8; void* p1fc; u8 pad2[0x2bc - 0x200]; u8 b2bc; };

extern "C" void FUN_00559480(void* a, void* b);

extern "C" void FUN_0056a008(void* a);

extern "C" void FUN_0013a3e4(void* a);

extern "C" void FUN_0056986c(void* a);

extern "C" void FUN_005420a8(Own20a8* o) {
    if (o->p1b4) {
        FUN_00559480(o->p1a8, o->p1b4);
        FUN_00559480(o->p1a8, o->p1b8);
        if (o->b2bc & 1) {
            FUN_0056a008(o->p1f0);
            operator delete(o->p1f0);
            FUN_0013a3e4(o->p1bc);
            operator delete(o->p1bc);
        } else {
            FUN_0056986c(o->p1f0);
        }
        o->p1f0 = 0;
        o->p1bc = 0;
        o->p1b4 = 0;
        o->p1b8 = 0;
    }
    if (o->p1f8) {
        FUN_00559480(o->p1a8, o->p1f8);
        FUN_00559480(o->p1a8, o->p1fc);
        FUN_0056986c(o->p1f4);
        o->p1f4 = 0;
        o->p1f8 = 0;
        o->p1fc = 0;
    }
    if (o->p1ec) {
        operator delete(o->p1ec);
        o->p1ec = 0;
    }
    o->b2bc &= ~1;
}

// --- 0x3AF6B0: per slot, either re-enable the slot object and bind it, or clear its two refs and disable it
struct Vt6b0 { void* pad[14]; void (*f38)(void* self, int on); };

struct Vo6b0 { Vt6b0* vt; };

struct Sl6b0 { Vo6b0* p0; void* p4; void* p8; void* pc; void* p10; u8 pad[0xc]; };

struct Ow6b0 { u8 pad[0xc4]; Sl6b0 s[3]; u8 pad2[0x2e4 - 0x124]; void* p2e4; u8 pad3[0x2f9 - 0x2e8]; u8 b2f9; };

extern "C" u32 FUN_00588cc4(void* x, int a);

extern "C" int FUN_00590d98(void* x);

extern "C" void* FUN_00588a28(void* x, u32 i, int a);

extern "C" void* FUN_00590348(void* a, void* b);

extern "C" void FUN_003af788(Ow6b0* o, u32 i, void* v);

extern "C" void FUN_005415b8(void* p);

extern "C" void FUN_003af6b0(Ow6b0* o, void* x) {
    u32 n = FUN_00588cc4(x, 1);
    if (o->b2f9 == 0) n = 0;
    if (FUN_00590d98(x)) n = 0;
    for (u32 i = 0; i < 3; i++) {
        if (i < n) {
            o->s[i].p0->vt->f38(o->s[i].p0, 1);
            FUN_003af788(o, i, FUN_00590348(o->p2e4, FUN_00588a28(x, i, 1)));
        } else {
            FUN_005415b8(o->s[i].p4);
            FUN_005415b8(o->s[i].pc);
            o->s[i].p0->vt->f38(o->s[i].p0, 0);
        }
    }
}

// --- 0x554E78 ---

struct Obj4e78 { u8 pad[0x804]; int p804[1]; u8 pad2[0x844 - 0x808]; int p844; int p848; u8 b84c; u8 b84d; u8 b84e; u8 b84f; u8 b850; u8 pad3[3]; int p854; u8 pad4[0x864 - 0x858]; void* p864; u8 pad5[4]; int p86c[1]; };

extern "C" void FUN_001567a4(void* o);

extern "C" int FUN_001541b8(int h);

extern "C" void FUN_005b0524(void* w, int a, int b);

extern "C" void FUN_005b0618(void* w, int a, void* b);

extern "C" void FUN_005b0230(void* w, int a);

extern "C" void FUN_005afca0(void* w);

extern "C" void FUN_00554e78(Obj4e78* o, int a, u8 b) {
    if (o->p844 > 0) {
        FUN_001567a4(o);
        int zero = 0;
        o->p848 = zero;
        int h = o->p804[0];
        if (h == -1) {
            FUN_005b0618(o->p864, FUN_001541b8(h), (u8*)o + (o->p848 << 7) + 4);
        } else {
            FUN_005b0524(o->p864, FUN_001541b8(h), o->p804[o->p848]);
        }
        FUN_005b0230(o->p864, a);
        FUN_005afca0(o->p864);
        int m1 = -1;
        o->p86c[1] = m1;
        o->b84c = 1;
        o->b84d = b;
        o->b84e = zero;
        o->b84f = zero;
        o->b850 = zero;
        o->p854 = m1;
    }
}

// --- 0x54F25C ---

class Nd5f25c { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); u8 p4[4]; u8* p8; u8* pc; u8 pad[0x64 - 0x10]; int p64; };

extern "C" int FUN_00303144(void* p, int key);

static inline Nd5f25c* Child5f25c(u8* link) { return link ? (Nd5f25c*)(link - 4) : 0; }

extern "C" Nd5f25c* FUN_0054f25c(Nd5f25c* o, int key, int grp) {
    int k = key;
    if (o->p64 == grp) {
        if (o->v8()) {
            if (FUN_00303144((u8*)o + 0x1b0, k) == 0) return o;
        }
    } else if (o->p64 != -1) {
        return 0;
    }
    Nd5f25c* c = Child5f25c(o->p8);
    if (c) {
        Nd5f25c* r = FUN_0054f25c(c, k, grp);
        if (r) return r;
        for (c = Child5f25c(c->pc); c; c = Child5f25c(c->pc)) {
            r = FUN_0054f25c(c, k, grp);
            if (r) return r;
        }
    }
    return 0;
}

// --- 0x503B88 ---

extern "C" void* FUN_003033b8(void* p);

extern "C" void FUN_00177ff8(void* d, void* s, int n);

extern "C" void FUN_003ed1c8(void* d);

extern "C" void FUN_00555478(int a, int b, void* p, int n);

extern "C" void FUN_002fef5c(void* d, void* s, int n);

struct Rec3b88 { u8 b0; u8 pad[3]; u8 d[0x90]; };

extern "C" void FUN_00503b88(u8* o, void* src) {
    Rec3b88 rec;
    char* p = (char*)FUN_003033b8(rec.d);
    p = (char*)FUN_003033b8(p + 4);
    p = (char*)FUN_003033b8(p + 4);
    p = (char*)FUN_003033b8(p + 4);
    p = (char*)FUN_003033b8(p + 4);
    p = (char*)FUN_003033b8(p + 4);
    FUN_00301e60(&rec, 0x94);
    u8* q = (u8*)&rec;
    if (src) FUN_00177ff8(q + 4, src, 0x90);
    else FUN_003ed1c8(q + 4);
    rec.b0 = 1;
    FUN_00555478(0xff, 0xf, &rec, 0x94);
    int idx = (o[0x27c0] == 0) ? 1 : 0;
    FUN_002fef5c(o + 0x2100 + idx * 0x94, &rec, 0x94);
}
