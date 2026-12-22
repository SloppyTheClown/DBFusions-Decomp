// Game function matched by hand (batch c17e, 2026-12-18), armcc 5.04: 0x504CC8.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// --- 0x504CC8: writes the text of one reward entry. One arm passes the returned reference by value to a helper, the other
// names it, which gives them separate stack slots.
struct Ref504 { void* p; int q; ~Ref504(); };
extern "C" Ref504 FUN_003a0bdc(int id, int v);
extern "C" void FUN_003a0c70(void* r);
inline Ref504::~Ref504() { FUN_003a0c70(this); }
struct Reward504 { u32 type; int val; int c, d; };
struct Rewards504 { int a, b; Reward504 e[1]; };
struct Obj504 { int f0; int p[3]; Rewards504* f10; int f14; u16 buf[0x100]; };
struct Part504 { int p[3]; u32 fc; int f10; };
struct S5ec;
struct Skill504 { int id; int b; u32 name; };
extern "C" S5ec* FUN_00422ef0();
extern "C" Part504* FUN_00590348(S5ec* m, int v);
extern "C" const char* FUN_003eca44(u32 h);
extern const u32 DAT_005e2974[];
extern "C" void FUN_00100094(u16* b, u32 n, const char* f, ...);
extern "C" void FUN_00100914(u16* b, const char* s);
extern "C" const char* FUN_00588c34(void* p);
extern "C" int FUN_0058799c(void* p);
extern "C" void* FUN_0041ece8();
extern "C" u32 FUN_0058ec2c(void* m, int id);
extern "C" Skill504* FUN_0058eb68(void* m, u32 i, int id);
static inline u32 FormatHash504(u32 t) { u32 h = 0; switch (t) { case 0xf4b6008c: h = 0xdab2ae06; break; case 0xbd2d70b1: h = 0xdf82a208; break; case 0x1db07ad9: h = 0x1774e4d0; break; case 0x1dd91ecc: h = 0x2048011a; break; case 0x495acbea: h = 0x5acbddf4; break; } return h; }
static inline void PrintNumber(u16* b, const char* f, int v) { FUN_00100094(b, 0x100, f, v); }
static inline void AppendName(Obj504* o, Ref504 r) { if (r.p) FUN_00100914(o->buf, FUN_00588c34(r.p)); }
extern "C" u16* FUN_00504cc8(Obj504* o, int i) {
    o->buf[0] = 0;    switch (o->f10->e[i].type) {
    case 0x1db07ad9: case 0xbd2d70b1: case 0xf4b6008c: case 0x495acbea: case 0x1dd91ecc: { PrintNumber(o->buf, FUN_003eca44(FormatHash504(o->f10->e[i].type)), o->f10->e[i].val); break; }
    case 0x559ded50: FUN_00100914(o->buf, FUN_003eca44(o->f10->e[i].val)); break;
    case 0xe4d664be: { Part504* r = FUN_00590348(FUN_00422ef0(), o->f10->e[i].val); const char* a = FUN_003eca44(r->fc); const char* b = FUN_003eca44(DAT_005e2974[r->f10]); FUN_00100094(o->buf, 0x100, (const char*)L"%ls%ls", b, a); break; }
    case 0xc53febc1: AppendName(o, FUN_003a0bdc(o->f10->e[i].val, o->f0)); break;
    case 0xb21fe5d0: { Ref504 r = FUN_003a0bdc(0, o->f0); if (r.p) { int id = FUN_0058799c(r.p); void* m = FUN_0041ece8(); u32 n = FUN_0058ec2c(m, id); 
Skill504* f = 0; for (u32 k = 0; k < n; k++) { const Skill504* s = FUN_0058eb68(m, k, id); int v = o->f10->e[i].val; int d = v - s->id; if (d == 0) { f = (Skill504*)s; break; } } if (f) FUN_00100914(o->buf, FUN_003eca44(f->name)); } break; }
    }
    return o->buf;
}
