// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
struct E {
    char p[8];
    int s;
    char q[0x64 - 0xc];
    u8 on;
    char r[0x98 - 0x65];
};
struct O {
    char p[0x3c];
    int n;
    E* e;
    E* At(int i) {
        return &e[i];
    }
    E& Ar(int i) const {
        return e[i];
    }
};

// --- 0x511034: sets the given byte and clears the int at +8 in every 0x98-byte entry, returns the number of entries
extern "C" int FUN_00511034(O* o, u8 v) {
    int c = 0;
    int n = o->n;
    for (int i = 0; i < n; i++) {
        E& e = o->Ar(i);
        e.on = v;
        e.s = 0;
        c++;
    }
    return c;
}
