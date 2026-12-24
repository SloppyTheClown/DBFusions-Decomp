// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct N;
extern int DAT_006fe9b8;
extern "C" void FUN_0013cc0c(N*, u32, int, int, int);
struct Fl {
    char p[0xe];
    bool b0, b1, b2, b3, b4, b5;
    bool Any() const {
        return b0 || b1 || b2 || b3 || b4 || b5;
    }
};
struct W {
    char p[0x6f0];
    int w;
    int Get() const {
        return w;
    }
};
struct O {
    char p[0x6d4];
    W w;
    char q[0xdfc - 0xdc8];
    Fl f;
    N* n() const {
        return *(N* const*)((const char*)this + 0x6f0);
    }
};
static inline void Pl2(N* n, u32 h, const int& t) {
    FUN_0013cc0c(n, h, 1, 0, t);
}
static inline bool An(const Fl& f, int k) {
    return f.b0 || f.b1 || f.b2 || f.b3 || f.b4 || f.b5 || k;
}

// --- 0x3CB76C: plays effect 0x124c6002 when one of six flags at +0xe0a or the int of the second element (+0xdc4) is set, else 0x226c0f9a
extern "C" void FUN_003cb76c(O* o) { const W* w = &o->w; N* n = o->n(); if (!n) return;
    int k = w->w; int t = DAT_006fe9b8;
    if (An(o->f, k)) Pl2(n, 0x124c6002, t); else Pl2(n, 0x226c0f9a, t); }
