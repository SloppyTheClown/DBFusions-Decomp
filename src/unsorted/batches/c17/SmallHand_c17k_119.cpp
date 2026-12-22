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
    int* v() {
        return (int*)&x;
    }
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
static inline void Cp(int* d, const int* s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
struct O : Act {
    V3 h;
    char t[0x12ec - 0x26c];
    V3 k;
};

// --- 0x4E7F00: play motion, copy the vector through an int copy helper, speed 0.5
extern "C" void FUN_004e7f00(O* o) {
    FUN_004e4880(o);
    FUN_004e4468(o->s, -0.5f, 0.8f, &o->pos);
    o->Play(2, true, 0, 2, 0);
    int* h = o->h.v();
    Cp(o->k.v(), h);
    FUN_004e4fa4(o, 0.5f);
}
