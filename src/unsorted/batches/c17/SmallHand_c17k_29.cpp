// armcc: 4.1
// Game functions matched by hand (batch c17o, 2026-12-22, armcc 4.1).
typedef unsigned short u16;
struct O {
    char p[0xc];
    void* c;
    char m[0x40];
};
extern "C" int FUN_0057d634(void*);
extern "C" bool FUN_00598fdc(void*);
extern "C" u16* FUN_00599034(void*);
extern "C" int FUN_00100958(const u16*);
extern "C" void FUN_0057d8c0(void*, const u16*);
extern "C" void FUN_0057dcb8(void*, const u16*);
extern "C" void FUN_00103020(u16*, const u16*, int);
extern "C" void FUN_0057d98c(void*, const u16*);
extern "C" void FUN_0057dcc4(void*, const u16*);
extern "C" bool FUN_0057c7f4(void*);
extern "C" bool FUN_005990d0(void*);
extern "C" bool FUN_00599124(void*);
#define W(s) ((const u16*)L##s)
static inline void Clr(O* o) {
    FUN_0057d8c0(o->m, W(""));
    FUN_0057dcb8(o->m, W(""));
}
static inline bool Good(O* o) {
    return FUN_0057c7f4(o->m) && FUN_005990d0(o->m) && FUN_00599124(o->m);
}

// --- 0x5743F8: checks an 8.3 file name and passes on its two parts
extern "C" int FUN_005743f8(O* o) {
    void* c = o->c; if (c == 0) return 0; int e = FUN_0057d634(c); if (e == 0) return e;
    if (!FUN_00598fdc(o->c)) return 2;
    u16* s0 = FUN_00599034(o->c); int n = FUN_00100958(s0); u16* s = s0;
    if (n < 8) return 2;
    Clr(o);
    if (n > 8) { int k = n - 9; if (s[8] != '.' || k < 1 || k > 4) return 2;
        u16 b[12]; FUN_00103020(b, s, 8); b[8] = 0; FUN_0057d98c(o->m, b); FUN_0057dcc4(o->m, s + 9); __nop(); __nop();
    } else { FUN_0057d98c(o->m, s); FUN_0057dcb8(o->m, W("")); }
    if (Good(o)) return 1;
    Clr(o); return 2;
}
