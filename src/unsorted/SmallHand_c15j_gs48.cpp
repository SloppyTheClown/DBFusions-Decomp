// Game functions matched by hand (batch c15j, gs list 48, 2026-12-13, armcc 5.04).
// gs_48: armcc 5.04 matches
// --- 0x5892B0: when entry idx is valid, report its value (0x5916EC) and the looked-up id (0x58F0DC); returns 1, else 0
struct Ent2b0 { unsigned short v; };
struct Info2b0 { int p0; int p4; int id; };
struct Obj2b0 { char p0[0xc2]; Ent2b0 ents[1]; };
extern "C" int FUN_00422ef0(Obj2b0* o);
extern "C" int FUN_00591728(Ent2b0* e);
extern "C" int FUN_005916ec(Ent2b0* e);
extern "C" Info2b0* FUN_0059175c(Ent2b0* e);
extern "C" int FUN_0058f0dc(int h, int id);
extern "C" int FUN_005892b0(Obj2b0* o, int idx, int* out1, int* out2) {
    int h = FUN_00422ef0(o);
    if (!FUN_00591728(&o->ents[idx])) return 0;
    if (out1) *out1 = FUN_005916ec(&o->ents[idx]);
    if (out2) *out2 = FUN_0058f0dc(h, FUN_0059175c(&o->ents[idx])->id);
    return 1;
}
