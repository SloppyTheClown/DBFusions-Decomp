// Game functions matched by hand (batch c17r, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct Rw {
    char p[0x20c];
};
struct Big {
    char p[0x35];
    u8 fl;
    int key;
    int x3c;
    Rw* rw;
    char q[0x4c - 0x44];
    char* name;
    char r[0x13e8 - 0x50];
    void SetRw(Rw* r) {
        rw = r;
    }
};
struct E {
    Big* b;
    int key;
    u8 x8, x9, xa;
    char name[0x41];
};
struct O {
    int x0;
    Heap* h;
    Rw* rw;
    char p[0x160 - 0xc];
    E* e[10];
};
extern "C" Big* FUN_0044280c(void*, Heap*);
extern "C" char* FUN_00100050(char*, int, const char*, ...);
extern const char DAT_00465c2c[];
inline void Cr(O* o, int key, const char* name, u8 fl, u32 i) {
    o->e[i] = (E*)operator new(sizeof(E), o->h);
    {
        void* m = operator new(sizeof(Big), o->h);
        Heap* h = o->h;
        __memory_changed();
        o->e[i]->b = FUN_0044280c(m, h);
    }
    o->e[i]->x9 = 0;
    o->e[i]->key = key;
    o->e[i]->x8 = 0;
    o->e[i]->xa = 0;
    FUN_00100050(o->e[i]->name, 0x40, DAT_00465c2c, name);
    o->e[i]->b->name = o->e[i]->name;
    o->e[i]->b->key = key;
    o->e[i]->b->fl = fl;
    if (o->rw) o->e[i]->b->SetRw(&o->rw[key]);
}

// --- 0x466CC8: adds a named entry under a key unless the key is already in the list
extern "C" void FUN_00466cc8(O* o, int key, const char* name, u8 fl) {
    for (u32 i = 0; i < 10; i++) {
        E* e = o->e[i];
        if (!e) {
            Cr(o, key, name, fl, i);
            return;
        }
        if (e->key == key) return;
    }
}
