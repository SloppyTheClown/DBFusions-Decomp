// armcc: 4.1
// Game functions matched by hand (batch c15j, gs list 37, 2026-12-13) that match only with armcc 4.1.
// gs_37: small game functions matched by hand (armcc 4.1).
typedef unsigned char u8;

// --- 0x40D44C: init record: byte at +0, two words at +4/+8, Vec3 at +0x18 (Vec3 passed on the stack)
// Written as a walking pointer: retail uses post-indexed strb/strd (#4, #0x14).
struct Vec3 { float x, y, z; };
extern "C" __softfp void FUN_0040d44c(char* rec, u8 kind, int a, int b, Vec3 pos) {
    *rec = kind;
    rec += 4;                       // words at +4 / +8
    ((int*)rec)[0] = a;
    ((int*)rec)[1] = b;
    rec += 0x14;                    // Vec3 at +0x18
    *(Vec3*)rec = pos;
}
