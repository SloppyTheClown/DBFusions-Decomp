// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned int u32;
struct Q {
    char p[0xfc];
    void* h;
};
struct Slot {
    char p[0xc];
    int key;
    int q[2];
    char v[0x218-0x18];
};
struct Gl {
    char p[0xe04];
    Slot* e;
    u32 n;
};
extern "C" Gl DAT_0077271c;
struct Sz {
    int a, b, c, d;
};
struct O {
    char p[0x17c];
    void* x17c;
    int x180;
    Q* q;
    char r[0x1bc - 0x188];
    int cnt;
    int n;
    int* ids;
    char s[0x1e0 - 0x1c8];
    Sz z;
};
static inline O* Find(Gl* o, int k) {
    if (!k) return 0;
    u32 i = (o->n - 1) & k;
    if (!(o->e[i].key == k)) {
        return 0;
    }
    return (O*)o->e[i].v;
}
extern "C" void FUN_00511368(void*, int, int);
extern "C" void FUN_0050dce4(void*, int, int);

// --- 0x566C40: stores a 4 word rectangle, passes it to two owned objects and recursively to every child found by id
extern "C" void FUN_00566c40(O* o, int a, int b, int c, int d) {
    Sz s = { a, b, c, d };
    o->z = s;
    if (o->q) FUN_00511368(o->q->h, a, b);
    if (o->x17c) FUN_0050dce4(o->x17c, o->z.c, o->z.d);
    int m = o->cnt;
    for (int i = 0; i < o->n; i++) {
        O* e = Find(&DAT_0077271c, o->ids[i]);
        if (e) {
            FUN_00566c40(e, o->z.a, o->z.b, o->z.c, o->z.d);
            if (--m == 0) break;
        }
    }
}
