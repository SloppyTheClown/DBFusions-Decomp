// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct M4bf;
extern "C" void FUN_00517158(M4bf*, int, int, int, int, int);
extern "C" void FUN_004e4880(void* o);
extern "C" void FUN_004e4468(void* p, float a, float b, void* pos);
extern "C" void FUN_004e4fa4(void* o, float f);
struct M4bf {
    u8 p0[0x24];
    void* a;
    void Play(int n, int a, int b, int c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct V3 {
    float x, y, z;
    V3& operator=(const V3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct Act {
    char p[0x28];
    V3 pos;
    char q[0x13c - 0x34];
    M4bf* m;
    char r[0x24];
    char s[0xfc];
    void Play(int n, bool d, int c, int b, int a) {
        m->Play(n, a, b, c, d);
    }
};
struct O : Act {
    char t[0x12f4 - 0x260];
    int k[11];
};

// --- 0x4E6894: starts an actor state: effect at the position, clears the 11 state words, plays motion 1
extern "C" void FUN_004e6894(O* o) {
    FUN_004e4880(o);
    FUN_004e4468(o->s, -1.8f, 5.0f, &o->pos);
    for (int i = 0; i < 11; i++) o->k[i] = 0;
    o->Play(1, true, 0, 1, 0);
    FUN_004e4fa4(o, 0.5f);
}
