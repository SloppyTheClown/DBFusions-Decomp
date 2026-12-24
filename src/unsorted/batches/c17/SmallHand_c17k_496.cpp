// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <wchar.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* FUN_00422ef0();
extern "C" int LoadWord_304(void*);
struct H {
    void* p;
};
struct E {
    u8 on;
    u32 id;
    int w[2];
};
struct D {
    char p[0x26b0];
    E e[2];
    char q[0xf0];
    u8 on;
};
extern D* DAT_006fd7e8;
struct O {
    char p[0x20];
    void* m20;
    char q[0x64];
    void* m88;
};
extern "C" void* FUN_00590348(void*, u32);
extern "C" int FUN_003cfd34(void*, void*, int);
static inline void All(int* const& ids, int none, O* o, H r) {
    for (u32 i = 0; i < 0x440; i++) {
        if (ids[i] != -1) {
            if (!FUN_003cfd34(o->m20, r.p, ids[i])) ids[i] = none;
        }
    }
}
static inline void Body(O* o_, int* const& ids) {
    O* o = o_;
    LoadWord_304(FUN_00422ef0());
    D* d = DAT_006fd7e8;
    u32 k = 0;
    E* e = &d->e[d->on != 0];
    if (e->on) k = e->id;
    H r;
    r.p = FUN_00590348(o->m88, k);
    All(ids, -1, o, r);
}

// --- 0x3E4200: clears the entries of an id list (0x440 long) that the master table does not hold for the active entry
extern "C" void FUN_003e4200(int* ids, O* o) {
    Body(o, ids);
}
struct Hd {
    int p0;
    u32 f4;
};
struct En {
    u8 p0[8];
    u32 key;
    u8 p0c[0x8c - 0xc];
    const u32& KeyR() const {
        return key;
    }
};
struct Ob {
    u8 p0[0x2f0];
    En* tbl;
    u32 cnt;
    u8 p2f8[0x338 - 0x2f8];
    Hd** hs;
    u8 p33c[0x348 - 0x33c];
    u32 n;
    Hd* H(u32 i) const {
        return hs[i];
    }
};
extern "C" u32 FUN_00588454(Hd* h);
extern "C" u32 FUN_004c98dc();
extern "C" void FUN_004236f0(Ob* o, Hd* h);
extern "C" int FUN_0058ecb8(Ob* o, u32 v, int m);
extern "C" void FUN_004242d0(Ob* o, int v);
extern "C" u32 LoadWord_04(Hd* h);
static inline bool Mine(Hd* h) {
    return FUN_004c98dc() == (LoadWord_04(h) >> 28);
}
static inline void One(Hd* h, Ob* o) {
    if ((0xffffff == FUN_00588454(h))) return;
    const u32 k = FUN_00588454(h);
    const u32& c = o->cnt;
    for (u32 j = 0; j < c; j++) if (k == o->tbl[j].key) return;
    if (!Mine(h)) return;
    FUN_004236f0(o, h);
    if (FUN_00588454(h) == 0x400000 || FUN_00588454(h) == 0x400001) return;
    FUN_004242d0(o, FUN_0058ecb8(o, LoadWord_04(h), -1));
}
static inline void Body_4264e0(Ob* o) {
    for (u32 i = 0; i < o->n; i++) {
        One(o->H(i), o);
    }
}

// --- 0x4264E0: goes through the listed handles and applies the ones that are valid, not yet in the table and of the current kind
extern "C" void FUN_004264e0(Ob* o) {
    Body_4264e0(o);
}
struct St2f78 {
    u8 st;
    void Set(u8 v) {
        st = v;
    }
};
struct Key2f78 {
    u8 p[0x18];
    int key;
};
struct Obj2f78 {
    u8 p0[0x24];
    Key2f78* k24;
    u8 p1[0x3a0 - 0x28];
    u8 b3a0;
    u8 p2[0x7d0 - 0x3a1];
    int w7d0;
    u8 p3[0x4814 - 0x7d4];
    u8 b4814;
    void SetState(u8 v) {
        b4814 = v;
    }
    bool Is(int v) const {
        return b4814 == v;
    }
};
struct Gm2f78 {
    u8 p[0x3a];
    u8 b3a;
    u8 p1;
    int w3c;
};
struct Reg2f78 {
    u8 p[0x454];
    u32 count;
};
struct Ent2f78 {
    int key;
    int p;
    void* name;
};
extern "C" Gm2f78* DAT_006fcea0;
extern "C" void FUN_003f3494(Obj2f78* o);
extern "C" void FUN_00386360(void* p);
extern "C" void FUN_00375488(void* p);
extern "C" void FUN_003f2a0c(Obj2f78* o, int v);
extern "C" void FUN_00373194(void* p);
extern "C" Reg2f78* FUN_0041ece8(void);
extern "C" Ent2f78* FUN_0058d38c(Reg2f78* r, u32 i);
extern "C" const wchar_t* FUN_003eca44(void* name);
extern "C" void FUN_00372f08(void* p, int a, int hash, wchar_t* buf);
extern "C" void FUN_003f2a54(Obj2f78* o, int a, void* p, int b);
extern "C" u32 LoadWord_454(Reg2f78* r);
static inline bool Ready() {
    Gm2f78* g = DAT_006fcea0;
    return g == 0 || (g->b3a == 0 && g->w3c == 0);
}
static inline bool Same(Ent2f78* e, int k) {
    return e->key == k;
}
static inline void Update(Obj2f78* o) {
    if (o->b4814 != 0) {
        FUN_00375488((u8*)o + 0x398);
        if (o->Is(2)) {
            if (Ready()) {
                FUN_003f2a0c(o, 0);
                FUN_00373194((u8*)o + 0x3a0);
                ((St2f78*)((u8*)o + 0x3a0))->Set(5);
                Key2f78* kk = o->k24;
                int key = kk->key;
                Reg2f78* reg = FUN_0041ece8();
                wchar_t buf[0x80];
                memset(buf, 0, 0x100);
                u32 n = LoadWord_454(reg);
                for (u32 i = 0; i < n; i++) {
                    Ent2f78* e = FUN_0058d38c(reg, i);
                    if (e && Same(e, key)) {
                        swprintf(buf, 0x80, FUN_003eca44(e->name));
                        break;
                    }
                }
                FUN_00372f08((u8*)o + 0x3a0, 0, 0x06795834, buf);
                o->w7d0 = 0x37b8ca6b;
                FUN_003f2a54(o, 0x3ff5896c, (u8*)o + 0x3a0, 1);
                o->SetState(4);
            }
        }
    }
}
static inline void Body_3d2f78(Obj2f78* const& o) {
    FUN_003f3494(o);
    FUN_00386360((u8*)o + 0x88);
    Update(o);
}

// --- 0x3D2F78: per-frame step of a page: when it waits in state 2 and nothing else is shown, looks up the name of its key, sends it as an event text and goes to state 4
extern "C" void FUN_003d2f78(Obj2f78* o) {
    Obj2f78* o_ = o;
    Body_3d2f78(o_);
}
struct Sub292c {
    u8 p0[0x4c];
    int w4c;
    u8 p50[0x6c - 0x50];
    int w6c;
};
struct O292c {
    u8 p0[0x14];
    Sub292c* f14;
};
struct Ent292c {
    u8 p0[0x10];
    int kind;
};
struct Sc292c {
    Ent292c* e;
    u8 p4[0x14];
};
struct Gl292c {
    u8 p0[0x430];
    Sc292c sc[9];
    int cur;
};
extern void* DAT_006fced8;
extern Gl292c* DAT_006fd868;
extern "C" int FUN_00431420(O292c*, int);
extern "C" int FUN_00430028(O292c*, int, int, int, int, int);
extern "C" void FUN_00458cac(void*, O292c*);
extern "C" void FUN_00431064(O292c*, int);
extern "C" void FUN_00456e18(void*, Sub292c*, int, int);
extern "C" void FUN_0043132c(O292c* o, Ent292c* e, int flag);

// --- 0x43292C: uses a skill of a unit: checks and starts it, reports the current scene entry when it is of kind 0x24 or 0x13, then updates the unit and its follow-up skill
extern "C" int FUN_0043292c(O292c* o_, int a, int b_) { int b = b_; O292c* o = o_;
    int ret = 0;
    if (FUN_00431420(o, ret) != 0) {
        int r = FUN_00430028(o, a, b, 0, 0, 0);
        if (r != 0 && o->f14 != 0) {
            Gl292c* g = DAT_006fd868; Ent292c* e = g->sc[g->cur].e;
            if (e->kind == 0x24) {
                if (e != 0) FUN_0043132c(o, e, o->f14->w4c != 0 ? 1 : 0);
            } else if (e->kind == 0x13) {
                if (e != 0) FUN_0043132c(o, e, o->f14->w4c != 0 ? 1 : 0);
            }
            FUN_00458cac(DAT_006fced8, o);
            FUN_00431064(o, r);
            Sub292c* s = o->f14; int const& w = s->w6c;
            if (w != 0 && w != (int)0xf4dbdf21) FUN_00456e18(DAT_006fced8, s, w, 0);
        }
    }
    return ret;
}
