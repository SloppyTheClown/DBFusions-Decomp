// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
struct Pr2 {
    int cur;
    int old;
    void Sv() {
        old = cur;
    }
    void S2(int v) {
        old = v;
    }
};
struct O { virtual void v0(); char p4[0xc0 - 4]; void (O::*update)(); u8 flags; char pc9[3]; Pr2 f; char pd4[4]; O* child; O* next;
    void St() { if (!(flags & 4)) { f.old = f.cur; (this->*update)(); } }  };

// --- 0x55F1EC: recursive tree update: saves the previous state, calls the member function pointer, visits the children
extern "C" void FUN_0055f1ec(O* o) {
    if (!(o->flags & 8)) {
        if (!(o->flags & 4)) {
            o->St();
        }
        for (O* c = o->child; c; c = c->next) FUN_0055f1ec(c);
    }
}
