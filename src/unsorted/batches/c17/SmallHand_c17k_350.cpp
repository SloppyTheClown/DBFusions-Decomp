// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned char u8;
struct It {
    char p[0x64];
    int idx;
    char q[0x148];
    char name[0x20];
    bool Is(const char* s);
    int Idx() {
        return idx;
    }
};
extern "C" int FUN_00303144(const char*, const char*);
inline bool It::Is(const char* s) {
    return FUN_00303144(name, s) == 0;
}
struct Six {
    int v[6];
};
struct G {
    Six a[5];
    Six b[5];
    char s[0x404];
    int id[5];
    int D(int i, int k) {
        return b[i].v[k] - a[i].v[k];
    }
};
struct Lk {
    int p[2];
    u8 k;
    int a, b, c;
};
struct O {
    char p[0x24];
    Lk* l;
    char q[0x68];
    char m[0x650];
    u8 b6e0;
};
extern "C" G* DAT_006fdc1c;
extern "C" int FUN_003c6724(void*, int);
extern "C" void FUN_003e6124(char*, int, int, int);
extern "C" void FUN_003966f8(char*, int, int, int, int, int, int);
extern "C" void FUN_003f2fc4(O*);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" void FUN_003f2b68(O*, int, int, int);
static inline void Go(O* o, Lk* l, bool on) { int flag = on; switch (l->k) { case 0: FUN_003f2fc4(o); break; case 1: FUN_003f2948(o, l->c, on); break; case 2: { int* q = &l->a;
            FUN_003f2b68(o, q[1], flag, q[0]); break; } } }
static inline void Ch0(void* s, G* g, O* o, int i) { FUN_003e6124(o->m, g->id[i], FUN_003c6724(s, i), 0);
    FUN_003966f8(o->m, g->D(i, 0) > 0, g->D(i, 1), g->D(i, 2), g->D(i, 3), g->D(i, 4), g->D(i, 5)); }
static inline bool Part0_3dc6bc(void*& s, int const& ev, O* const& o, G* g, It*& it) {
    switch (ev) { case 2: if (it->Is("char")) Ch0(s, g, o, it->idx); break; case 1: if (it->Is("short_a") && o->b6e0 == 1) Go(o, o->l, true); return false; case 5: return false; } return true;
}
static inline bool Part1_3dc6bc(int ev, G* g, It* it, O* const& o) {
    void* s = g->s; return Part0_3dc6bc(s, ev, o, g, it);
}

// --- 0x3DC6BC
extern "C" bool FUN_003dc6bc(O* o, It* it, int ev) { G* g = DAT_006fdc1c;
    return Part1_3dc6bc(ev, g, it, o); }
