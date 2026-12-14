// Game functions matched by hand (batch c15j, gs list 45: frame misses, 2026-12-13, armcc 5.04).
// gs_45: same-file noinline callee matches (armcc 5.04)
typedef unsigned char u8; typedef unsigned int u32;
struct Ent80e0 { int key; int p4; int p8; int pc; u8 b10; u8 p11[7]; };
struct Rec80e0 { u8 p0[0x10]; int* k; u32 a2; };
struct Obj80e0 { u8 p0[0x1e]; u8 b1e; u8 p1f[5]; int f24; int f28; int f2c; u8 p30[0x434 - 0x30]; Ent80e0 e[1]; u8 pe[0x508 - 0x434 - 0x18]; int f508; };
extern "C" void FUN_0013c674(Obj80e0* o, int a, int key, int b, int c);
extern "C" Rec80e0* FUN_0013c5e0(Obj80e0* o, int a, int key, int b, int c);
extern "C" void FUN_00124ff4(Obj80e0* o);
// --- 0x5381B4: (copied from Repo SmallHand_b13y) push a key record unless it is already on top
extern "C" __attribute__((noinline)) void FUN_005381b4(Obj80e0* o, int key, u32 a2, int a3, int s0, int s1, int s2) {
    int n = o->f508;
    if (n > 0 && o->e[n].key == key) return;
    if (s0 < 0) s0 = o->f24;
    if (s1 < 0) s1 = o->f28;
    if (s2 < 0) s2 = o->f2c;
    if (n > 0 && a3 != 0) {
        FUN_0013c674(o, 0, key, s0, s1);
        Ent80e0* e = &o->e[o->f508];
        e->b10 = 1;
    }
    FUN_0013c5e0(o, 7, key, a2, s0 + s1 + s2);
    if (o->b1e) FUN_00124ff4(o);
}
extern "C" Obj80e0* DAT_006fd868;
// --- 0x4FDD9C: push key 0x19 with default sizes on the global object
extern "C" void FUN_004fdd9c(u32 v) {
    Obj80e0* o = DAT_006fd868;
    FUN_005381b4(o, 0x19, v, 0, -1, -1, -1);
}
struct E5889 { char p0[0x40]; u8 b40; u8 b41; char p42[6]; };   // 0x48-byte entry
struct O5889 { char p0[0x20]; E5889* entries; };
static inline E5889* Entries(O5889* o) { return o->entries; }
// --- 0x5889D8: 1 if any of the 54 entries has both flags +0x40 and +0x41 set
extern "C" int FUN_005889d8(O5889* o) {
    E5889* e = Entries(o);
    int result = 1;
    for (unsigned i = 0; i < 54; i++) {   // 54 entries
        if (e[i].b41 && e[i].b40) return result;
    }
    return 0;
}
