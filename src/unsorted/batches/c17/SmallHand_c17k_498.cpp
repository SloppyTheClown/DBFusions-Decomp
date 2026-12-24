// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    char p[0x10];
    u32 v[8];
};
struct S {
    u8 k;
    u32 v;
};
extern "C" bool FUN_003b68d0(int);
extern "C" int FUN_00479ba4(void*, int);
extern const int DAT_005e2ebc[];
extern const S DAT_006fd938[];
static inline u8 Fi() {
    u8 r = 0;
    for (u32 i = 0; i < 7; i++) if (FUN_003b68d0(DAT_005e2ebc[i])) {
        r = i + 1;
        break;
    }
    return r;
}
static inline bool Ok(const S* s, O* const& o) {
    u8 rv = FUN_00479ba4(o, s->k) && s->k < 8 && o->v[s->k] < s->v;
    return rv;
}
static inline int Body_47a500(int a, int b, O* o) {
    if (Fi()) {
        const S* tb = DAT_006fd938;
        for (u32 j = 0; j < 4; j++) {
            if (Ok(&tb[j], o)) {
                int c = a * 30 / 100;
                if (c - b <= 0) b = c;
                break;
            }
        }
    }
    return b;
}

// --- 0x47A500: limits a value to 30 percent of the given maximum when one of seven unlock flags is set and one of four areas is still below its goal
extern "C" int FUN_0047a500(O* o, int a, int b) {
    O* o_ = o;
    int a_ = a;
    int b_ = b;
    return Body_47a500(a_, b_, o_);
}
struct Rec {
    char p[0x2f0c];
    int a;
    char q[8];
    int b;
    bool Has5() const {
        return a == 5 || b == 5;
    }
    int A() const {
        return a;
    }
    int B() const {
        return b;
    }
};
struct G {
    int m0, m4, m8, mc;
    Rec* m10;
    Rec* R() {
        return m10;
    }
};
extern G DAT_006fbedc;
extern int DAT_006fed9c;
struct Ob {
    char p[0x2774];
    int total;
};

// --- 0x489B1C: adds one frame time (60 / frame rate) to a running total unless one of two states is 5, returns the total
extern "C" int FUN_00489b1c(Ob* o) {
    Rec* const p = DAT_006fbedc.R();
    if (p->a != 5 && p->b != 5) o->total += 60 / DAT_006fed9c;
    return o->total;
}
