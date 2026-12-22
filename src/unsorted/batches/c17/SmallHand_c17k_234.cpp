// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
extern "C" void FUN_001570d0(void*, void*);
extern "C" void FUN_003006c8(void*);
extern "C" void* LoadWord_m4(void*);
struct Ob {
    virtual void a();
    virtual void b();
};
struct O {
    u32 n[3];
    char p[0x10];
    void* h[3];
    void* m;
    Ob** l[3];
};
static inline void Fr(void* p) {
    FUN_001570d0(LoadWord_m4(p), p);
}
struct Hp {
    void* h;
    void Del(void* p) {
        FUN_001570d0(this, p);
    }
};
static inline void Fw(void* p) {
    ((Hp*)LoadWord_m4(p))->Del(p);
}

// --- 0x5392A4: frees three heap blocks, a pointer and three lists of objects; 4])
extern "C" O* FUN_005392a4(O* o) {
    if (o->h[0]) {
        Fr(o->h[0]);
        o->h[0] = 0;
    }
    if (o->h[1]) {
        Fw(o->h[1]);
        o->h[1] = 0;
    }
    if (o->h[2]) {
        Fw(o->h[2]);
        o->h[2] = 0;
    }
    if (o->m) {
        FUN_003006c8(o->m);
        o->m = 0;
    }
    if (o->l[0]) {
        for (u32 i = 0; i < o->n[0]; i++) {
            Ob* b = o->l[0][i];
            if (b) b->b();
        }
        FUN_003006c8(o->l[0]);
        o->l[0] = 0;
    }
    if (o->l[1]) {
        for (u32 i = 0; i < o->n[1]; i++) {
            Ob* b = o->l[1][i];
            if (b) b->b();
        }
        FUN_003006c8(o->l[1]);
        o->l[1] = 0;
    }
    if (o->l[2]) {
        for (u32 i = 0; i < o->n[2]; i++) {
            Ob* b = o->l[2][i];
            if (b) b->b();
        }
        FUN_003006c8(o->l[2]);
        o->l[2] = 0;
    }
    return o;
}
#define W(p,o) (*(int *)((char *)(p) + (o)))
#define BB(p,o) (*(BT *)((char *)(p) + (o)))
extern "C" int FUN_00136d00(int);
extern "C" int FUN_004b8970(int);
extern "C" int FUN_00592e1c(int, int);
typedef signed char BT;
struct Params {
    char pad[0x78];
    float ratio;
};
extern int DAT_006fbeec;
#define TABLE DAT_006fbeec
struct Slot {
    int state;
    int rest[5];
};
static inline bool Less_(int a, float b) {
    if (a >= b) return false;
    return true;
}
static inline int State_(int o) {
    int i = W(o, 0x508);
    return ((Slot *)(o + 0x430))[i].state;
}
static inline bool Is_(int o, int kind) { int s = State_(o); bool rv = s ? W(s, 0x10) == kind : false;
    return rv; }
static inline int Abs_(int c) {
    return FUN_004b8970(c) < 0 ? -FUN_004b8970(c) : FUN_004b8970(c);
}
struct Part {
    char pad[0x22];
    bool hit;
    char pad2[7];
    bool busy;
};
struct Obj {
    char pad[0x580];
    Part *near_;
    Part *far_;
};
static inline bool Busy_(int q) {
    return BB(q, 0x2a);
}
static inline bool Busy_(Part *q) {
    return q->busy;
}
static inline bool Down_(int q) {
    return BB(q, 0x22);
}
static inline bool Down_(Part *q) {
    return q->hit;
}
static inline void Set_(bool *out, bool v) {
    *out = v;
}
static inline bool Near_(int o, int c, const Params *p) {
    int d = Abs_(c);
    return Less_(d, W(FUN_00136d00(W(o, 0x50c)), 4) * p->ratio) && !Busy_((Part *)W(o, 0x580));
}

// --- 0x4B9BDC: decides whether a fighter part can act now (state switch 5..12, nearest distance against tuning ratio, held part flags)
extern "C" bool FUN_004b9bdc(int o, int c, bool force, bool *out) {
    int t = TABLE;
    const Params *p = (Params *)(t + 0x12a4);
    int s = State_(o);
    switch (s != 0 ? W(s, 0x10) : 0) {
    case 9: case 10: case 11: case 12: Set_(out, false); goto after;
    case 5: if (!Near_(o, c, p)) break; if (!force) return true; goto hit;
    case 6: case 7: case 8: default: *out = true; break;
    }
    after: ;
    if (force) goto last; goto two;
    hit: if (Is_(o, 5) && Down_((Part *)W(o, 0x580))) return true; if (Is_(o, 6) && ((Obj *)o)->far_->hit) return true; goto last;
    two: { if (Is_(o, 2) && W(W(o, 0x574), 0xcc) != 0) {
            Abs_(c); FUN_00136d00(W(o, 0x50c));
            return true;
        } }
    last:
    if (FUN_00592e1c(W(o, 0x50c), 1) && !BB(W(o, 0x530), 0x1c)) return true;
    if (BB(W(o, 0x50c), 0x3bc0) && !BB(c, 0x3bc0)) return true;
    if (W(W(o, 0x50c), 0x3bf8) == 0x3740) return true;
    return false;
}
