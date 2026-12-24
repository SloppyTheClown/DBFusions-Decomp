// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Ow {
    char p[0x58];
    void* x58;
};
struct Rc {
    char p[0x804];
    int x804;
};
struct Vw {
    int w[11];
};
struct Pl {
    int w[0x274 / 4];
};
struct Obj52CAF0 {
    int w[0x198 / 4];
    Pl p;
    int e;
    Obj52CAF0();
};
struct It {
    Ow* o;
    Vw v;
    int i;
    Obj52CAF0 s;
};
struct Rgb {
    float r, g, b;
};
struct Key {
    int v;
    Rgb c;
};
struct C4 {
    Rgb c;
    float a;
    C4() {
    }
    C4(const Rgb& r, float x) : c(r), a(x) {
    }
    void Al(const float& x) {
        a = x;
    }
    void Av(float x) {
        a = x;
    }
};
extern "C" Obj52CAF0* AddOffset_34(It*);
extern "C" Pl* AddOffset_198(Obj52CAF0*);
extern "C" void* LoadWord_58(const Ow*);
extern "C" int LoadWord_25c(const Pl*);
extern "C" void FUN_005228c8(Vw*, void*);
extern "C" void FUN_0053888c(It*, Ow*);
extern "C" bool FUN_0059639c(It*);
extern "C" void* FUN_00595ab0(Vw*, int);
extern "C" bool FUN_00595adc(Obj52CAF0*);
extern "C" void FUN_00538868(Pl*, int);
extern "C" int FUN_00596370(Pl*);
extern "C" void FUN_00595b1c(Pl*, void*, int);
extern "C" void FUN_005960bc(Pl*, void*, int);
extern "C" void FUN_00538718(Pl*);
extern "C" void FUN_0052cab8(Obj52CAF0*);
extern "C" Rc* FUN_005950bc(It*);
extern "C" void FUN_0016d010(void*, int, int, int);
extern "C" void FUN_0053894c(It*);
static inline bool More(It& i) {
    return FUN_0059639c(&i);
}
static inline bool StOk(Obj52CAF0& i) {
    return FUN_00595adc(&i);
}
static inline bool PlOk(Pl& i) {
    return FUN_00596370(&i);
}
static inline void Put(C4& c, const Key& k, int keep) {
    float a = c.a;
    c = C4(k.c, 1.0f);
    if (keep) c.a = a;
}

// --- 0x40777C: walks every material state of a model and its animation players, replaces the colour by the last key whose alpha limit is reached. Needs two rows: AddOffset_34 e2800034 (add r0,r0,#0x34) and AddOffset_198 e2800f66 (add r0,r0,#0x198). NOT 0 with the shared list: 2.8, only those two calls differ; 0 with the rows added in memory (un/k23/mk64_ddrow.py). Rescore after adding the rows.
extern "C" void FUN_0040777c(Ow* h, const Key* keys_, int n, int keep, int force_) { int force = force_; const Key* keys = keys_;
    Vw v; FUN_005228c8(&v, LoadWord_58(h));
    It it; FUN_0053888c(&it, h);
    for (int i = 0; More(it); FUN_0053894c(&it), i++) {
        Obj52CAF0 st = *AddOffset_34(&it); FUN_00595ab0(&v, i); for (; StOk(st); FUN_0052cab8(&st)) { Pl p; p = *AddOffset_198(&st); FUN_00538868(&p, 1); for (; PlOk(p); FUN_00538718(&p)) { if (LoadWord_25c(&p) == 1) { C4 c; FUN_00595b1c(&p, &c, 4); int l = (int)(c.a * 255.0f); if (l < 0xff || force) { for (int j = n - 1; j > -1; j--) { if (keys[j].v <= l || force) { Put(c, keys[j], keep); break; } } } FUN_005960bc(&p, &c, 4); } } }
        int w = FUN_005950bc(&it)->x804;
        FUN_0016d010(FUN_005950bc(&it), 1, w, 1);
    }
}
