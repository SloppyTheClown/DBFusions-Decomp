// Game functions matched by hand (batch c15j, gs list 30, 2026-12-13, armcc 5.04).
// gs list 30 (c): 0x3d2a28 - own file because FUN_0013cc5c is declared with other types
typedef unsigned int u32; typedef unsigned char u8; typedef short s16;

// --- 0x3d2a28: look up hit entry by hash 0x6cf2c041, set flag bits 2|3, hand it to FUN_003ea0e0
struct Mgr3d2 { char p0[0x64]; int x64; };
struct Par3d2 { int p0; int p4; Mgr3d2* m8; };
struct Obj3d2 { int p0; Par3d2* par; };
struct Hit3d2 { char p0[0x4e1]; u8 flags; };   // +0x4e1: flag byte
extern "C" Hit3d2* FUN_0013cc5c(Mgr3d2* m, u32 hash, int x);
extern "C" void FUN_003ea0e0(Par3d2* p, Hit3d2* h, bool a, int b);
static inline void MarkHit3d2(Hit3d2* h) { h->flags |= 0xc; }   // bits 2 and 3
extern "C" void FUN_003d2a28(Obj3d2* o, int arg)
{
    Mgr3d2* m = o->par->m8;
    Hit3d2* h = FUN_0013cc5c(m, 0x6cf2c041u, m->x64);   // 0x6cf2c041: name hash
    MarkHit3d2(h);
    FUN_003ea0e0(o->par, h, true, arg);
}
