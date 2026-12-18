// Game functions matched by hand (batch c15j, near-miss retry r8, 2026-12-13, armcc 5.04).
// gs list r8 (near-miss retries, round 8): armcc 5.04 matches
typedef unsigned int u32; typedef unsigned long long u64;
typedef unsigned char u8;

// --- 0x397158: remove value v from list items[a][b] (shift the rest down, count--)
// Early `n == 0` return + `n > i` test gives retail's movne/cmp r5,ip order.
struct Obj397 { char p0[0x20]; int items[2][5][6]; u32 counts[2][5]; };
extern "C" void FUN_00397158(Obj397* s, u32 a, u32 b, int v)
{
    u32 n = s->counts[a][b];
    if (n == 0) return;
    for (u32 i = 0; n > i; i++) {
        if (s->items[a][b][i] == v) {
            s->items[a][b][i] = 0;
            for (; i < s->counts[a][b] - 1; i++)
                s->items[a][b][i] = s->items[a][b][i + 1];
            s->counts[a][b]--;
            return;
        }
    }
}

// --- 0x58E900: count the entries usable for key; key 0x1ff counts all of them
// The first n44c entries are always usable; the rest ask FUN_0058cb2c.
// Reading n44c through a pointer alias gives retail's ldr 484 / ldr 44c order.
struct Ent58e900 { u8 p0[0x9c]; u8 f9c[12]; };
struct Obj58e900 { u8 p0[0x44c]; u32 n44c; u8 p450[0x480 - 0x450]; Ent58e900* ents; u32 n484; };
extern "C" int FUN_0058cb2c(void* o, void* p, int key);
// FUN_0058e900: moved to SmallHand_c15j_gs38.cpp (its callers there need it in the same file).
extern "C" int FUN_0058e900(Obj58e900* o, int key);

// --- 0x3C3F18: store two ids, build an entry for each and update its two child objects
// Taking &o->pr[i].x after the FUN_00588c34 call gives retail's mov r1,r0 / ldr r0 order.
struct H3f18 { u64 q; };
struct Vt3f18 { void (*f[15])(void* self, int on); };
struct Ch3f18 { Vt3f18* vt; };
struct Pr3f18 { Ch3f18* c; void* x; int p8; };
struct Gm3f18 { u8 p0[0x2a14]; void* f2a14; };
struct Rt3f18 { Gm3f18* g; };
struct Ob3f18 { int f0; Rt3f18* f4; int h8[2]; u8 p10[0xec - 0x10]; Pr3f18 pr[2]; };
extern "C" int* FUN_005904f0(void* a, int b);
extern "C" void FUN_003a0bdc(H3f18* h, int a, int b);
extern "C" void FUN_0037ec08(void* e, int a, int b, int c, int d);
extern "C" int FUN_00590d98(int h);
extern "C" int FUN_00588c34(int h);
extern "C" void FUN_0013cbe0(void* a, int b, int c, int d);
extern "C" void FUN_0054158c(void* a, int b);
extern "C" void FUN_003a0c70(H3f18* h);
extern "C" void FUN_003c3f18(Ob3f18* o, int a, int b) {
    o->h8[0] = a;
    o->h8[1] = b;
    int zero = 0;
    void* mgr = o->f4->g->f2a14;
    u8* fp = (u8*)o + 0x100;          // flag byte at +0x100
    for (u32 i = 0; i < 2; i++) {
        H3f18 h;
        int* k = FUN_005904f0(mgr, o->h8[i]);
        FUN_003a0bdc(&h, *k, o->f0);
        FUN_0037ec08((u8*)o + 0x10 + i * 0x6c, o->h8[i], 0, (int)h.q, zero);
        Ch3f18* c = o->pr[i].c;
        c->vt->f[14](  // vtable slot 0x38
            c, *fp != 0 && FUN_00590d98((int)h.q) != 0 ? 1 : 0);
        int hh = FUN_00588c34((int)h.q);
        void** xp = &o->pr[i].x;
        FUN_0013cbe0(*xp, hh, 1, 0);
        FUN_0054158c(o->pr[i].x, 1);
        FUN_003a0c70(&h);
    }
}

