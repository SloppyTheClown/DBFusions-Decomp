// Small game functions matched by hand (hand batch b11, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x413194 ---
// Offsets 0x26a4/0x2704/0x2760 and the sub-object at +0x2a5c are the
// retail store/load offsets; meaning unknown.
struct O413 { char p[0x26a4]; int m26a4; char q[0x2704 - 0x26a8]; int m2704; char r[0x2760 - 0x2708]; int m2760; };

extern "C" void FUN_00414a38(O413*, int, int, int, int);

extern "C" void FUN_0041ec20(void*, int);

extern "C" void FUN_00413194(O413* o) {
    o->m26a4 = 1;
    FUN_00414a38(o, 1, 0, 0, 0);
    void* sub = (char*)o + 0x2a5c;
    FUN_0041ec20(sub, 1);
    FUN_0041ec20(sub, 4);
    o->m2704 = o->m2760;
}

// --- 0x45B5DC ---
// +0x1134 holds a handle (-1 = none) released before the buffer at +0x1138
// is freed (retail offsets).
struct O45b { char p[0x1134]; int m1134; void* m1138; };

extern "C" void FUN_0045d360(O45b*, int);

extern "C" void FUN_0045b5dc(O45b* o) {
    if (o->m1138) {
        if (o->m1134 != -1) {
            FUN_0045d360(o, o->m1134);
            o->m1134 = -1;
        }
        operator delete(o->m1138);
        o->m1138 = 0;
    }
}

// --- 0x461E58 ---
// m4 is an id (-1 = none) and m8 its companion value (retail offsets 4/8).
struct O461e { char p[4]; int m4; int m8; };

extern "C" void* FUN_004f562c();

extern "C" int FUN_00594a98(void*);

extern "C" int FUN_00594b4c(void*);

extern "C" void FUN_004f5c88(void*, int, int);

extern "C" void FUN_00461e58(O461e* o, int arg) {
    int id = FUN_00594a98(FUN_004f562c());
    int extra = FUN_00594b4c(FUN_004f562c());
    if (id != -1) {
        o->m8 = extra;
        o->m4 = id;
    } else if (o->m4 == -1) {
        return;
    }
    FUN_004f5c88(FUN_004f562c(), o->m4, arg);
    o->m4 = -1;
    o->m8 = 0;
}

// --- 0x39A89C ---
// Show is vtable slot 0x38 (index 14) in the retail call. The panel is
// reloaded through its owner in an inline helper; inlining the member
// chain by hand gives a different register choice.

typedef unsigned char u8;

struct Virt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void Show(int on); };

extern "C" void FUN_00118f38(void*);

struct C39a { char p[8]; Virt* m8; };

extern "C" void FUN_00387b00(void*);

extern "C" void FUN_00387ed4(void*);

struct Panel39 { char p[4]; C39a* m4; char q; u8 b9; };

static inline void ShowPanel(Panel39* s, int on) { FUN_00118f38(s->m4->m8); s->m4->m8->Show(on); }

struct O39a2 { char p[0x14]; Panel39* m14; void* m18; };

extern "C" int FUN_0039a89c(O39a2* o) {
    FUN_00387b00(o->m18);
    FUN_00387ed4(o->m18);
    ShowPanel(o->m14, 0);
    return 1;
}

// --- 0x39D510 ---

extern "C" void FUN_0039d510(Panel39* o) {
    if (!o->b9) ShowPanel(o, 0);
}
