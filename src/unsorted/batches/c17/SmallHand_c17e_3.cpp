// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x3CFD94.
typedef unsigned char u8; typedef unsigned int u32;
// --- 0x3CFD94: clears the list entries that do not fit the filter. The returned reference is an unnamed temporary, so
// both loops share one stack slot.
struct Ref3cf { void* p; int q; ~Ref3cf(); };
extern "C" Ref3cf FUN_003a0bdc(int id, int v);
extern "C" void FUN_003a0c70(void* r);
inline Ref3cf::~Ref3cf() { FUN_003a0c70(this); }
struct Want3cf { u8 p0[8]; int f8; };
struct O3cf { u8 p0[0x20]; int f20; u8 p24[0xe10]; Want3cf* want; int a; int b; };
extern "C" void* FUN_00422ef0();
extern "C" int Ctx3a6cdcGet304(void* p);
extern "C" int FUN_0058fe18(void* h, int id);
extern "C" int FUN_0058a3e8(void* p, int v);
static inline int Has3cf(int id, Want3cf* w, int v) { void* t = FUN_00422ef0(); if (!w) return 0; return FUN_0058a3e8(FUN_003a0bdc(FUN_0058fe18(t, id), v).p, w->f8); }
static inline int FitsId3cf(O3cf* o, int id, Want3cf* w) { return Has3cf(id, w, o->f20); }
static inline int FitsEntry3cf(O3cf* o, int* e, Want3cf* w) { int v = o->f20; return Has3cf(*e, w, v); }
extern "C" void FUN_003cfd94(int* l, O3cf* o) {
    void* t = FUN_00422ef0(); Ctx3a6cdcGet304(t);
    Want3cf* w = o->want;
    if (!(o->a == -1 && o->b == -1)) {
        for (u32 i = 0; i < 0x440; i++) {
            if (l[i] == -1) continue;
            if (o->a == 0 || o->a == 0x30000) { if (!(FUN_0058fe18(t, l[i]) == 0 || FUN_0058fe18(t, l[i]) == 0x30000 || FUN_0058fe18(t, l[i]) == o->b)) { l[i] = -1; continue; } } else if (!(FUN_0058fe18(t, l[i]) == o->a || FUN_0058fe18(t, l[i]) == o->b)) { l[i] = -1; continue; } if (!FitsEntry3cf(o, l + i, w)) l[i] = -1;
        }
    } else {
        for (u32 i = 0; i < 0x440; i++) if (l[i] != -1) { if (!FitsId3cf(o, l[i], w)) l[i] = -1; }
    }
}
