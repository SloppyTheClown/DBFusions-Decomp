// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 30, 2026-12-13) that match only with armcc 4.1.
// gs list 30: hand matches that need armcc 4.1
typedef unsigned int u32; typedef unsigned char u8;

// --- 0x3e4b2c: look up hit entry by hash 0x6cf2c041, hand it to FUN_003ea0e0, then reset it
struct Mgr3e4 { char p0[0x64]; int x64; };
struct Par3e4 { int p0; int p4; Mgr3e4* m8; };
struct Hit3e4 { int x; };
extern "C" Hit3e4* FUN_0013cc5c(Mgr3e4* m, u32 hash, int x);
extern "C" void FUN_003ea0e0(Par3e4* p, Hit3e4* h, bool a, int b);
extern "C" void FUN_001257f4(Hit3e4* h, int a, int b);
struct Obj3e4 { int p0; Par3e4* par;
    // 0x6cf2c041: name hash of the hit entry
    Hit3e4* Get() { Mgr3e4* m = par->m8; return FUN_0013cc5c(m, 0x6cf2c041u, m->x64); } };
extern "C" void FUN_003e4b2c(Obj3e4* o, int arg)
{
    Hit3e4* h = o->Get();
    FUN_003ea0e0(o->par, h, true, arg);
    FUN_001257f4(h, 0, 0);
}

// --- 0x508b0c: true when flag 0x14 is set, or the query succeeds and the sign byte at 0x18 is zero
struct Obj508 { char p0[0x14]; u8 f14; };
struct G508 { char p0[0x18]; signed char f18; };
extern "C" G508* DAT_006fe91c;
extern "C" int FUN_005974e8(G508* g);
extern "C" bool FUN_00508b0c(Obj508* o)
{
    if (o->f14 != 0) return 1;
    if (FUN_005974e8(DAT_006fe91c)) {
        int v = DAT_006fe91c->f18;
        // "v <= 0 && v >= 0" (not "v == 0") keeps the signed ldrsb load
        if (v <= 0 && v >= 0) return 1;
    }
    return 0;
}

// --- 0x50fbcc: set the time value at +0x148 on this node and (recursively) its child, then push it to the owner's target unless +0x150 is set
struct F50 { float f; };   // wrapped float: retail copies it with int ldr/str
struct Tgt50 { char p0[8]; int x8; char pc[0xc]; F50 x18; };
struct Own50 { char p0[0x98c]; Tgt50* tgt; };
struct Obj50 { char p0[8]; Own50* own; char p8[0x148 - 0xc]; F50 t; char p14c[4]; int x150; char p154[0xc]; Obj50* child; };
static inline void SetTime50(Tgt50* g, F50 v) { g->x18 = v; }
static inline void ClearFlag50(Tgt50* g) { g->x8 = 0; }
extern "C" void FUN_0050fbcc(Obj50* o, float t)
{
    o->t.f = t;
    if (o->child) FUN_0050fbcc(o->child, t);
    if (o->x150 == 0) {
        SetTime50(o->own->tgt, o->t);
        ClearFlag50(o->own->tgt);
    }
}

