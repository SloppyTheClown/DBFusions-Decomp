// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void StoreWord_00(void*, int);
struct S {
    int m0;
    char p[0x68];
    void Set(int v) {
        StoreWord_00(this, v);
    }
};
struct O {
    char p[4];
    int m4;
    int m8;
    S s[5];
    u8 b;
    void In() {
        if (!b) {
            for (u32 i = 0; i < 5; i++) s[i].Set(m8);
            b = 1;
        }
    }
};
static inline void In(O* o) {
    if (!o->b) {
        for (u32 i = 0; i < 5; i++) o->s[i].Set(o->m8);
        o->b = 1;
    }
}

// --- 0x3A252C: first store in the outer function, rest in an inline member (test, fill loop with StoreWord_00, flag)
extern "C" void FUN_003a252c(O* o, int v) {
    o->m4 = v;
    O* q = o;
    if (!q->b) {
        for (u32 i = 0; i < 5; i++) q->s[i].Set(q->m8);
        q->b = 1;
    }
}
