// Small game functions matched by hand (hand batch b13d, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x4D404C ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

extern "C" int DAT_006fed9c;   // frame rate divisor (60 / it = frames per tick)
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

// --- 0x4D404C: count down a timer; when it crosses zero bump the counter, play sound 0xBF67B339, notify
extern "C" void FUN_0048b7a8(int a, int b, int c);

struct O04c { char p0[0x28]; int count; int timer; };

extern "C" void FUN_004d404c(O04c* o) {
    o->timer += 60 / DAT_006fed9c;
    if (o->timer >= 0) {
        o->count++;
        o->timer = 0;
        FUN_0011ed10(0xbf67b339, 0, 0, 0, 0, 0, -1);
        FUN_0048b7a8(1, 0xf, 0);
    }
}

// --- 0x4D6FE0 ---

// --- 0x4D6FE0: s16 timer at +0x48; on expiry state 3, call into the global at +0x8004, state 4 unless mode 1/2
extern "C" char* DAT_006fdc24;

extern "C" void FUN_003b4788(void* p, int a);

struct Ofe0 { char p0[0x48]; short timer; u8 state; u8 p4b; u8 mode; };

extern "C" int FUN_004d6fe0(Ofe0* o) {
    o->timer += 60 / DAT_006fed9c;
    if (o->timer >= 0) {
        o->state = 3;
        FUN_003b4788(DAT_006fdc24 + 0x8004, 0);
        if (o->mode != 1 && o->mode != 2) o->state = 4;
        o->timer = 0;
    }
    return 0;
}

// --- 0x4F32C4 ---

// 0x4F32C4: per current page type pick a value; fallback is FUN_00422ef0()'s result
extern "C" int FUN_00422ef0();

extern "C" int FUN_00593e40(void* p);

extern "C" void* DAT_006fbeec;

struct S2c4 { char p0[0x18]; int v; };

struct K2c4 { char p0[0x10]; int type; char p14[0x1484 - 0x14]; int av; char p1488[0x1494 - 0x1488]; int bv; };

struct E2c4 { K2c4* k; char p4[0x14]; };

struct G2c4 { char p0[0x430]; E2c4 e[(0x508 - 0x430) / 0x18]; int idx; };

extern "C" G2c4* DAT_006fd868;

extern "C" int FUN_004f32c4() {
    int r = FUN_00422ef0();
    K2c4* k = DAT_006fd868->e[DAT_006fd868->idx].k;
    S2c4* s;
    if (k->type == 0x25) {
        if (DAT_006fbeec) return FUN_00593e40(DAT_006fbeec);
        return r;
    } else if (k->type == 0x24) s = (S2c4*)((char*)k + 0x147c);
    else if (k->type == 0x13) s = (S2c4*)((char*)k + 0x146c);
    else return r;
    return s->v;
}
