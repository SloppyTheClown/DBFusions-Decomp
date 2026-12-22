// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct E {
    char p[0x64];
    int id;
    char q[0x148];
    char name[1];
};
struct O {
    char p[0x24];
    int* f24;
};
extern "C" int FUN_00303144(const char*, const char*);
extern "C" bool FUN_003e37a4(void*, int);
static inline void Up(O* o) {
    if (o->f24) o->f24[10] = AT(int, o, 0x5e4);
}
static inline void Ld(O* o, int id) {
    FUN_003e37a4((char*)o + 0x88, id);
}
static inline bool Is(E* e, const char* s) {
    return FUN_00303144(e->name, s) == 0;
}

// --- 0x3DF720: animation-name event: picks the motion id for default01/default01_net, copies the pending value and sets the state byte
extern "C" int FUN_003df720(O* o, E* e, int k) {
    u8 r = 1;
    switch (k) {
    case 2: if (Is(e, "default01")) Ld(o, e->id);
        else if (Is(e, "default01_net")) Ld(o, e->id + 4);
        break;
    case 0: if (Is(e, "back")) {
            AT(u8, o, 0x600) = r;
            break;
        }
        r = 2;
        if (Is(e, "default01")) {
            Ld(o, e->id);
            Up(o);
            AT(u8, o, 0x600) = r;
        }
        else if (Is(e, "default01_net")) {
            Ld(o, e->id + 4);
            Up(o);
            AT(u8, o, 0x600) = r;
        }
        else if (Is(e, "short_a")) {
            Up(o);
            AT(u8, o, 0x600) = r;
        }
        break;
    }
    return 1;
}
