// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct S {
    char p[16];
    void* n;
    void* N() {
        return n;
    }
};
struct O;
extern "C" S* FUN_00380aec(void*, int);
extern "C" int FUN_0037ffc4(O*, void*);
extern "C" void FUN_0037f8d4(S*, int);
extern "C" void FUN_001257f4(void*, int, int);
struct L {
    char x[4];
    S& operator[](u32 i) {
        return *FUN_00380aec(this, i);
    }
    S* At(int i) {
        return FUN_00380aec(this, i);
    }
};
struct O {
    char p[0x6d4];
    L l;
    L& Ls() {
        return l;
    }
    int Mk(void* n) {
        return FUN_0037ffc4(this, n);
    }
    void Run();
};
static inline S* At(L& l, int i) {
    return FUN_00380aec(&l, i);
}
static inline void Rel(void* const& n) {
    FUN_001257f4(n, 0, 0);
}
static inline void It(L* l, int i, O* o) {
    void* n = l->At(i)->N();
    if (!n) return;
    int v = o->Mk(n);
    FUN_0037f8d4((&o->Ls()[i]), v);
    Rel(n);
}

// --- 0x3951CC: for the 16 slots of a list: makes a copy of the slot's node, stores it in the slot and hides the old node
extern "C" void FUN_003951cc(O* o) {
    L* const l = &o->l;
    for (u32 i = 0; i < 16; i++) {
        It(l, i, o);
    }
}
