// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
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
struct Sc {
    virtual void v0();
    virtual void Del();
    char p[0x2a14];
};
struct Rq {
    int a, b;
    Rq() {
    }
    Rq(int x, int y) : a(x), b(y) {
    }
    void Z() {
        a = 0;
        b = 0;
    }
    void Set(int x, int y) {
        b = y;
        a = x;
    }
};
struct O {
    Heap* h;
    char p[0xa8];
    Sc* s;
    u8 on;
};
struct G {
    char p[0x538];
    u8 f : 1;
    u8 g : 7;
};
struct Gg {
    char p[0xc];
    u8 g;
};
extern "C" int __cxa_guard_acquire(int*);
extern "C" void Nop_Call(...);
extern Gg DAT_006fdf38;
extern int DAT_006fdf44;
extern Rq DAT_006fdf64;
extern G* DAT_006fd868;
extern "C" Sc* FUN_003711a0(void*, Heap*, u32, void*, int);

// --- 0x3A4654: replaces an owned object and resets the shared record
extern "C" void FUN_003a4654(O* o, int a, int b) { if (o->s) { o->s->Del();
        o->s = 0; } if (!(DAT_006fdf38.g & 1)) { int r = __cxa_guard_acquire(&DAT_006fdf44);
        __schedule_barrier(); if (r) { Rq* q = &DAT_006fdf64;
            q->a = 0;
            q->b = 0; __memory_changed();
            Nop_Call((int*)((char*)q - 0x20)); } } DAT_006fdf64.Set(a, b);
    o->s = FUN_003711a0(operator new(0x2a18, o->h), o->h, 0x44b2ad11, &DAT_006fdf64, 1);
    o->on = 1;
    DAT_006fd868->f = 1; }
