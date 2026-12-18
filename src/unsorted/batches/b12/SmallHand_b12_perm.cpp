// Small game functions matched by hand (hand batch 12 perm, Opus, 2026-12-08).
// Names and layouts are placeholders; offsets, constants and hashes come
// from the retail code.

// --- 0x466724 --- record idx (0x20C-byte records, field +0x6C) has state 2
// The pointer copy `p` is what makes armcc keep the result in r0 and the
// object in r1 (found by the permuter).
struct O466724 { int m0; int m4; int* m8; int mc; int idx; };
extern "C" bool FUN_00466724(O466724* o) {
    O466724* p = o;
    bool r = false;
    if (o->idx >= 0 && p->m8[0x1b + o->idx * 131] == 2) r = true;
    return r;
}
