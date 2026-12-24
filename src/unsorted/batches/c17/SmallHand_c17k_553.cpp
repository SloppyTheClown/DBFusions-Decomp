// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Pair {
    int a, b;
    Pair(int x, int y) {
        b = y;
        a = x;
    }
};
struct Part {
    int left;
    int f4, f8;
    int fc;
    void Move(int x) {
        x += left;
        Go(Pair(x, 0));
    }
    void Go(Pair p) {
        Send(1, p);
    }
    void Send(int mode, Pair p);
};
struct Owner {
    char p0[0x2588];
    Part part;
    char p1[0x3bd4 - 0x2598];
    int id;
};
extern "C" float FUN_005887a4(int, int, int);
extern "C" void FUN_0056abfc(Part*, int*, int*, int*, int, Pair);
inline void Part::Send(int mode, Pair p) {
    FUN_0056abfc(this, &left, &f4, &fc, mode, p);
}
static inline float Rate(int const kind, int const id) {
    return FUN_005887a4(id, kind, 0);
}
static inline int Scale(float const& rate, int x) {
    return (int)(rate * (float)x);
}
static inline int Add(int a, int b) {
    return a + b;
}
static inline int Wide(int x, Owner* const o) {
    return Add(x, Scale(Rate(0xb, o->id), x));
}

// --- 0x475D74: widens the given x by the share the entry earns and sends the moved position to the owner's part
extern "C" void FUN_00475d74(Owner* o, int x) {
    int wide = Wide(x, o);
    o->part.Move(wide);
}
