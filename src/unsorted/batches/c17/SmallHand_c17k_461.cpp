// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct O;
struct T {
    int a, b;
    u32 n;
};
struct S {
    char p[0xe0];
    u32 key;
};
extern "C" u32 LoadWord_08(T*);
extern "C" void FUN_0056a668();
extern "C" void FUN_0056a59c();
extern "C" void FUN_00568bf4(O*);
extern "C" u32 FUN_005952fc(T*, int);
extern "C" void FUN_005138d0(T*, int, int, void*, void*);
extern "C" void FUN_00512858(T*, int, int, O*);
extern "C" void FUN_005698ac(O*, T*, O*, int);
struct O {
    char p[0xfc];
    int mfc;
    char q[0x50];
    S* s;
};

// --- 0x55C920: removes the state's camera hook; searches the target's part list for the part with the wanted id, sets its two callbacks for slot 12 and attaches the object to it (without a camera it uses part 0)
extern "C" void FUN_0055c920(O* o, T* t, int x) {
    if (o->mfc) {
        FUN_00568bf4(o);
        if (!t) return;
        u32 n = LoadWord_08(t);
        for (int i = 0; i < n; i++) {
            u32 k = o->s->key;
            if (FUN_005952fc(t, i) == k) {
                FUN_005138d0(t, 0xc, 0, (void*)FUN_0056a668, (void*)FUN_0056a59c);
                FUN_00512858(t, i, 0xc, o);
                return;
            }
        }
    }
    else {
        FUN_005698ac(o, t, o, x);
        if (t) {
            FUN_005138d0(t, 0xc, 0, (void*)FUN_0056a668, (void*)FUN_0056a59c);
            FUN_00512858(t, 0, 0xc, o);
        }
    }
}
