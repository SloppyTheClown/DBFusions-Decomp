// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern struct T* DAT_006fdc1c;
extern "C" int FUN_003c636c(void*, int);
extern "C" int FUN_00594b00(void*);
extern "C" int FUN_00128c5c(const char*);
extern "C" void FUN_0038ad5c(void*, int);
extern int DAT_00771588[];
extern "C" u32 FUN_0056b2c0(void*);
extern "C" char* FUN_003c6724(void*, int);
extern "C" int FUN_00422ef0();
extern "C" int FUN_0058fc18(int, int);
extern "C" void FUN_0038b16c(void*, int, int, int);
extern "C" int LoadWord_04(void*);
struct T {
    char p[0xf0];
    char f0[0x3a0];
    char x490[0x64];
    int v[5];
    u32 Cnt() const {
        u32 n = 0;
        for (int i = 0; i < 5; i++) if (v[i] != -1) n++;
        return n;
    }
};
struct O {
    char p[0xbc];
    int bc[5];
    int d0[5];
    u8 e4[5];
};
static inline bool Rd(u32 i, void* p) {
    return FUN_003c636c(p, i) != 0;
}
static inline bool Pl(void* p) {
    return FUN_00594b00(p) != 0;
}
static inline u32 Rn() {
    return FUN_0056b2c0(DAT_00771588) % 100;
}
static inline int Ky(int i, char*& f) {
    return LoadWord_04(FUN_003c6724(f, i));
}
static inline int Nm(int k) {
    int name = FUN_0058fc18(FUN_00422ef0(), k);
    return name;
}
static inline void In1(T* t, O* o, u32 mx, u32 r, char* f) {
    char* q = t->x490; int best = -1; f = t->f0;
    for (u32 i = 0; i < t->Cnt(); i++) {
        if (o->d0[i]) { o->d0[i]--; }
        else if (o->bc[i] && Rd(i, f)) {
            if (!Pl(q)) FUN_0038ad5c(q, FUN_00128c5c("CRI_BGM_JING_LEVELUP"));
            if (!o->e4[i] && t->v[i]) {
                if (best == -1) { best = i; mx = Rn(); }
                else { r = Rn(); if (mx < r) { best = i; mx = r; } }
            }
            o->d0[i] = 10;
            o->bc[i]--;
        }
    }
    if (best < 0) return;
    o->e4[best] = 1;
    FUN_0038b16c(q, Nm(Ky(best, f)), 0x13, 0);
}
static inline void In2(O* const& o) {
    u32 r;
    char* f;
    u32 mx = 0;
    T* t = DAT_006fdc1c;
    In1(t, o, mx, r, f);
}

// --- 0x3C57C8: level-up check of the five character slots: counts the waiting times down, plays the jingle, picks one slot at random and announces its name
extern "C" void FUN_003c57c8(O* o) {
    In2(o);
}
