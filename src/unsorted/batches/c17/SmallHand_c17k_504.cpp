// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
template <class T> static inline T IdT(T x) {
    T t = x;
    return t;
}
struct E3c {
    char p[8];
    s8 kind;
    char q[3];
    int a, b, c;
};
struct O {
    char pad[0x24];
    E3c* p;
};
struct Ev {
    char p[0x1b0];
    char name[4];
};
extern "C" int FUN_00303144(void*, const char*);
extern "C" u32 FUN_00128c5c(const char*);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_003f2fc4(O*, E3c*, s8);
extern "C" void FUN_003f2948(O*, int, u8);
extern "C" void FUN_003f2b68(O*, int, s8, int);
static inline void Play2(int z, u32 h) {
    FUN_0011ed10(h, 0, 0, 0, z, z, -1);
}
static inline void Go(O* o, s8 n) {
    E3c* const& p = o->p;
    u8 k = p->kind;
    switch (k) {
    case 0: FUN_003f2fc4(o, p, n);
        break;
    case 1: FUN_003f2948(o, p->c, 1);
        break;
    case 2: FUN_003f2b68(o, p->b, n, p->a);
        break;
    }
}

// --- 0x3CAC98: event handler of a message page: ignores the message button itself, otherwise plays the page sound and forwards the event by its kind (0, 1 or 2)
extern "C" int FUN_003cac98(O* o, Ev* e_) {
    Ev* e = e_;
    int r = FUN_00303144(e->name, "msg_button");
    const u8& z = 0;
    if (r != 0) return 1;
    bool n = IdT(true);
    Play2(z, FUN_00128c5c("CRI_SYS_COM_MSGPAGESEND"));
    Go(o, n);
    return 0;
}
