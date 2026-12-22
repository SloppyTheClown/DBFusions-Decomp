// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x28];
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct M4bf;
extern "C" void FUN_00517158(M4bf*, int, int, int, int, int);
struct M4bf {
    u8 p0[0x24];
    void* a;
    void Play(int n, int a, int b, int c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
    int* v() {
        return (int*)&x;
    }
    const int* v() const {
        return (const int*)&x;
    }
    bool Z() const {
        return x == 0.0f && y == 0.0f && z == 0.0f;
    }
};
static inline void Cp(int* d, const int* s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x138 - 0x12c]; Ob* x138; M4bf* m; char s2[0x158 - 0x140]; u8 st;
    void Play(int n, bool d, int c, int b, int a) { m->Play(n, a, b, c, d); }
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&n); st |= 4; } }
    void SetP(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; __schedule_barrier(); ((I3&)pos).y = ((const I3&)v).y; __schedule_barrier(); ((I3&)pos).z = ((const I3&)v).z; __schedule_barrier(); fl |= 7; } if (fl & 7) Mark(); }
    void SetRy(float v) { if (rot.y != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
};
extern "C" void FUN_004e5290(void*, const V3*, int, float, float, float);
struct O : Ob {
    char t0[0x288 - 0x15c];
    int st2;
    char r3[5];
    u8 on;
    char s3[0x12f0 - 0x292];
    V3 sv;
    char t[0x130c - 0x12fc];
    u8 f;
};

// --- 0x4E5C58: if active: start a move to the target position, remember the mode and save the own position
extern "C" void FUN_004e5c58(O* o, int a, const V3* b) {
    if (o->on) {
        FUN_004e5290(o, b, 0, 0.8f, 30.0f, 30.0f);
        o->st2 = a;
        int* h = o->pos.v();
        Cp(o->sv.v(), h);
        o->f = 1;
    }
}
