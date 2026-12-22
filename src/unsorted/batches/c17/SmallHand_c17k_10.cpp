// Game functions matched by hand (batch c17k, 2026-12-22, armcc 5.04).
struct Tracks { int head[2]; int keys[4]; float values[4]; };

// --- 0x511814: sets the float of slot i
extern "C" void FUN_00511814(Tracks *t, int i, float v) { t->values[i] = v; }

// --- 0x5117D8: sets the key of slot i
extern "C" void FUN_005117d8(Tracks *t, int i, int v) { t->keys[i] = v; }
