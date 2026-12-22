// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct M;
extern "C" void FUN_00517158(M*, int, int, int, int, int);
extern "C" void FUN_004e4880(void*);
extern "C" void FUN_004e4468(void*, float, float, void*);
extern "C" void FUN_004e4fa4(void*, float);
struct M {
    char p[0x24];
    void* a;
    void P(int n, int a, int b, int c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct O {
    char p[0x28];
    int pos[3];
    char q[0x13c - 0x34];
    M* m;
    char r[0x164 - 0x140];
    char w[4];
    void Play(int n, int a, int b, int c, bool d) {
        m->P(n, a, b, c, d);
    }
    void Mv(float a) {
        FUN_004e4fa4(this, a);
    }
};

// --- 0x4E3304: prepares the unit's effect at its position (-0.5, 0.8), plays motion 5 and starts the 0.5 effect
extern "C" void FUN_004e3304(O* o) {
    FUN_004e4880(o);
    FUN_004e4468(o->w, -0.5f, 0.8f, o->pos);
    o->Play(5, 0, 2, 0, true);
    o->Mv(0.5f);
}
