// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct B1 {
    char p[0x214];
    u8 v : 1;
    u8 r : 7;
};
struct E54f530 {
    char p[0x7b4];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 r : 5;
    void Dr(char* q, int a, int b);
    void Dw(char* q, int b, int a);
};
struct O {
    char p[0x21c];
    B1* a;
    int x;
    B1* b;
    int y;
    E54f530* e;
    u32 n;
    int cur;
    char* d;
};
extern "C" void FUN_00156410(E54f530*, char*, int, int, int, int);
inline void E54f530::Dr(char* q, int a, int b) {
    FUN_00156410(this, q, b1, b2, a, b);
}
inline void E54f530::Dw(char* q, int b, int a) {
    FUN_00156410(this, q, b1, b2, a, b);
}

// --- 0x54F9E0: selects a tab: sets the left/right button visibility for first/middle/last entry and shows that entry in the frame widget
extern "C" void FUN_0054f9e0(O* o, int i) {
    if (o->n == 0 || o->cur == i) return;
    o->cur = i;
    if (o->n > 1) {
        if (i == 0) {
            o->a->v = 0;
            o->b->v = 1;
        }
        else {
            u32 l = o->n - 1;
            u32 k = i;
            if (k == l) {
                o->a->v = 1;
                o->b->v = 0;
            }
            else {
                o->a->v = 1;
                o->b->v = 1;
            }
        }
    }
    else {
        o->a->v = 0;
        o->b->v = 0;
    }
    E54f530* e = o->e;
    if (e && o->cur != -1) {
        char* q = o->d + o->cur * 0x400;
        int one = 1;
        int z = 0;
        FUN_00156410(e, q, e->b1, e->b2, one, z);
    }
}
