// Small game functions matched by hand (hand batch b13c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x48F568 ---

typedef unsigned char u8;

// --- 0x48F568: sub-object at +0x1258 (same layout as 0x48EFC8)
struct S568 { char p0[4]; u8 on; char p5[3]; void* m8; char pc[0x118 - 0xc]; void* m118; };

struct O568 { char p0[0x1258]; S568 s; };

extern "C" int FUN_004c3d58(void* p);

extern "C" void FUN_005128d0(void* p, int v);

extern "C" void FUN_005138b4(void* p, float f);

extern "C" void FUN_00513898(void* p, int v);

extern "C" void FUN_0048f568(O568* o, bool v) {
    S568* s = &o->s;
    if (!s->on) return;
    int b = FUN_004c3d58(s->m8);
    void* m = s->m118;
    if (b) FUN_005128d0(m, v ? 2 : 3);
    else FUN_005128d0(m, !v);
    FUN_005138b4(s->m118, 0.0f);
    FUN_00513898(s->m118, 1);
}
