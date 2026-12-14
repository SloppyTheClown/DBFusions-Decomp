// armcc: 4.1
// Small game functions matched by hand (hand batch c14w, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x50128C ---
// Forwards (a, b) to the manager at 0x77271C, then marks b when asked. Only matches under
// armcc 4.1, with b copied into a local that is used for the second call only (5.04 keeps
// the copy in a different register).
struct Mgr50128c { int pad0; };
extern "C" Mgr50128c DAT_0077271c;
extern "C" void FUN_0055d1e0(Mgr50128c* mgr, int a, int b, int flags);
extern "C" void FUN_0055dd18(Mgr50128c* mgr, int id);
extern "C" void FUN_0050128c(int a, int b, int mark)
{
    int id = b;
    FUN_0055d1e0(&DAT_0077271c, a, b, 0);
    if (mark != 0) FUN_0055dd18(&DAT_0077271c, id);
}
