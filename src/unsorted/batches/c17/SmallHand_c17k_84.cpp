// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
extern "C" char* FUN_00422ef0();
extern "C" void* LoadWord_304(void*);
extern "C" void* LoadWord_10(void*);
extern "C" void FUN_00411220(void*, void*);
extern "C" void FUN_0058a424(void*, void*, int);
struct O {
    char p[0x18];
    void* s;
};

// --- 0x58A3E8: registers the object with the global manager's sub-object and forwards its resource and a value to 58a424
extern "C" void FUN_0058a3e8(O* o, int v) {
    void* q = LoadWord_304(FUN_00422ef0());
    FUN_00411220(q, o);
    FUN_0058a424(q, LoadWord_10(o->s), v);
}
typedef unsigned int u32;
struct E {
    int a, b, c;
    void Rs() {
        a = 0;
        b = 0;
        c = 0;
    }
};
struct T {
    int m0;
    E e[10];
    void Clr() {
        for (u32 i = 0; i < 10; i++) e[i].Rs();
    }
};
struct G {
    int m0;
    T* t;
};
extern "C" G DAT_006fbf74;

// --- 0x4BD86C: clears the ten 12-byte entries of a global table if the table exists
extern "C" void FUN_004bd86c() {
    if (DAT_006fbf74.t) DAT_006fbf74.t->Clr();
}
