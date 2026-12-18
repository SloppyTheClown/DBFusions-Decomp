// Small game functions matched by hand (hand batch c14k, hand levers by Opus (real callee arity), 2026-12-11).
// Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x489730: push a value to the object's linked node unless it already has it
// Layout from the retail loads: 0x13b0 = node id (-1 = none),
// 0x2f0c / 0x2f18 = two state words; state 4 means "skip".
struct O730 { char p0[0x13b0]; int m13b0; char p[0x2f0c - 0x13b4]; int m2f0c; char p2[8]; int m2f18; };
extern "C" void* DAT_006fef08;
// Lookup takes (table, id): the id is still in r1 at the call in retail.
extern "C" void* FUN_00156104(void* table, int id);
extern "C" int FUN_005964d8(void* node);
extern "C" void FUN_00554f78(void* node, int value);
extern "C" void FUN_00489730(O730* o, int v) {
    if (o->m13b0 == -1) return;
    if (o->m2f0c == 4 || o->m2f18 == 4) return;
    void* node = FUN_00156104(DAT_006fef08, o->m13b0);
    if (!node) return;
    if (FUN_005964d8(node) == v) return;
    FUN_00554f78(node, v);
}
