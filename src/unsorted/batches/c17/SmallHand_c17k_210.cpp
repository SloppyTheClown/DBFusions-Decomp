// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x64];
    int key;
    char q[0x1b0 - 0x68];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
struct Obj373194 {
    s8 kind;
    char p[0x4500];
    void Reset();
};
struct Ctx;
struct Ps {
    u32 h;
    int id;
    int m;
};
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void ve();
    virtual void vf();
    virtual void Set(int);
    char p[0x84];
    void* x88;
    char q[0xe18 - 0x8c];
    int xe18;
    char r[0x18];
    u8 xe34;
    u8 pd[3];
    Obj373194 e;
};
extern "C" int FUN_0037ffc4(O*, Ev*);
extern Ps DAT_00756b78;
extern "C" int FUN_003f2b68(O*, u32, int, void*);
extern "C" Ctx* FUN_003f2f10(O*, u32);
extern const u8 DAT_005e3638[];
extern const int DAT_005e3650[];
extern "C" void FUN_003eb5f8(Ctx*, int, int, int, int, int);
extern "C" void FUN_003ead60(Ctx*, u32);
extern "C" int FUN_00591540(void*);
extern "C" u32 FUN_0058f264(void*, int);
extern "C" void FUN_003730f8(Obj373194*, int, u32);
extern "C" void FUN_003f2a54(O*, u32, void*, int);
extern "C" int FUN_003800ec(O*, Ev*, int, int);
template <class T> static inline const T& Ref(const T& x) {
    return x;
}
static inline bool Lt(void* const& p) {
    u8 rv = FUN_0058f264(p, Ref(FUN_00591540(p))) < 5;
    return rv;
}

// --- 0x3C8D80: event handler of a character list screen: opens the character page, cycles the sort order, or goes back
extern "C" int FUN_003c8d80(O* o, Ev* ev, int kind, int x) { if (kind == 0) {  if (ev->Is("char")) { int id = FUN_0037ffc4(o, ev); DAT_00756b78.h = 0x206f34b; DAT_00756b78.id = id; DAT_00756b78.m = -1; FUN_003f2b68(o, 0x206f34b, 1, &DAT_00756b78); return 1; }
        if (ev->Is("short_x")) { o->xe34 = DAT_005e3638[o->xe34]; o->Set(o->xe18); const u32 h = 0x895f72a4; FUN_003eb5f8(Ref(FUN_003f2f10(o, h)), DAT_005e3650[o->xe34], 0, 1, 0, 1); FUN_003ead60(FUN_003f2f10(o, h), 0xefbffdc4); }
        else if (ev->Is("back")) { if (Lt(o->x88)) { o->e.Reset(); FUN_003730f8(&o->e, 0x12, 0xe58974ec); AT(u8, o, 0x5294) = 1; FUN_003f2a54(o, 0x3ff5896c, &o->e, 1); __nop(); __nop(); } else FUN_003f2b68(o, 0xcb73326, 2, 0); return 1; } }
    return FUN_003800ec(o, ev, kind, x); }
#define W(p,o) (*(int *)((char *)(p) + (o)))
struct Msg {
    int kind;
    int x04[3];
    int hash;
    int x14[16];
};
extern "C" unsigned FUN_00588454(int);
extern "C" bool FUN_0058963c(int, int);
extern "C" int FUN_0058752c(int);
extern "C" void FUN_0042b444(int, int);
extern "C" void FUN_0042b3d0(int, int, int);
extern "C" int LoadWord_08(int);
extern "C" void StoreWord_f20(int, int);
extern "C" void FUN_0042b48c(int, const char *);
extern "C" void FUN_0042c4d4(int, Msg *, int);
extern "C" int FUN_0041ece8(void);
extern "C" int FUN_0058d1f0(int, int);
extern "C" void FUN_0042c53c(int, int, int);
extern "C" int FUN_005895e8(int);
extern "C" void FUN_0042ca88(int, int, int, int, int);
extern "C" void FUN_0042c7e8(int, int, int);
extern "C" int FUN_00420448(int, int);
extern "C" void FUN_0042c860(int, int, int);
extern "C" void FUN_0042d678(int, int);
extern "C" void FUN_0042d628(int, int);
extern "C" void FUN_0042d398(int, int);
extern "C" void FUN_0042d55c(int, int);
extern "C" void FUN_0042d92c(int, int);
extern "C" void FUN_0042d598(int, int, int);
extern "C" int FUN_00426a20(int, int, int, int);
extern "C" int FUN_00590a70(int, int, int);
extern "C" void FUN_00422f0c(int, int, int);
#define P W(o, 0xc2c)
#define Q W(o, 0xc30)
static inline void Play(int player, int name, int frame) {
    FUN_0042c7e8(player, name, frame);
}
static inline bool IsT(const unsigned& id, unsigned t) {
    int same = (id >> 28) == t;
    return same;
}
static inline bool Is_(unsigned id) {
    unsigned t = 0;
    unsigned u = t;
    do {
        if (!IsT(id, u)) return false;
    }
    while (0);
    unsigned n = id & 0xffffff;
    return n == 1 || n == 0x60000;
}

// --- 0x425374: event setup; id kind test through an inline helper taking the id by const reference, sound call through a small inline wrapper
extern "C" void FUN_00425374(int o, int e) {
    unsigned id = FUN_00588454(e);
    if (Is_(id)) {
        int one = 1;
        StoreWord_f20(P, one);
        int b = FUN_0058963c(e, 1);
        FUN_0042b444(P, FUN_0058752c(e));
        FUN_0042b3d0(P, FUN_0058963c(e, 0), b);
        Msg m = *(Msg *)LoadWord_08(e);
        m.kind = one;
        m.hash = 0x2d8484a;
        FUN_0042b48c(P, "");
        FUN_0042c4d4(P, &m, 0);
        int k = W(LoadWord_08(e), 0x10);
        FUN_0042c53c(P, FUN_0058d1f0(FUN_0041ece8(), k), 0);
        FUN_0042ca88(P, FUN_005895e8(e), 3, o, 0);
        Play(P, o + 0x3a4, -1);
        FUN_0042c860(P, FUN_00420448(FUN_0041ece8(), 0x2d8484a), -1);
        FUN_0042d678(Q, 1);
        FUN_0042d628(Q, 1);
        FUN_0042d398(Q, 1);
        FUN_0042d55c(Q, FUN_0058963c(e, 0));
        FUN_0042d92c(Q, FUN_0058963c(e, 0));
        FUN_0042d598(Q, FUN_0058963c(e, 0), 1);
        W(FUN_00426a20(o, 1, FUN_0058963c(e, 0), b), 0xc) = 0;
        StoreWord_f20(P, 0);
        int n0 = 0; FUN_00422f0c(o, FUN_00590a70(o, 1, -1), n0);
    }
}
