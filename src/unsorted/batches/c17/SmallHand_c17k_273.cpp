// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Nd {
    Nd* prev;
    Nd* next;
};
struct Li {
    Nd* head;
    Nd* tail;
    void Rem(Nd* n) {
        if (n->prev) n->prev->next = n->next;
        else head = n->next;
        if (n->next) n->next->prev = n->prev;
        else tail = n->prev;
    }
};
struct Bs {
    int v;
};
struct It : Bs, Nd {
    char p[0xc];
    int f18;
    u8 f1c;
    volatile u8 st;
    void Z(u8 z = 0) {
        st = z;
    }
};
struct O {
    char p[0x24];
    Li a, b;
};

// --- 0x559E68: removes a node from one of two lists, chosen by its state byte, and clears the state
extern "C" void FUN_00559e68(O* o, It* n) {
    if (n->st == 0) return;
    *(volatile int*)&n->f18 = 0;
    if (n->st == 1) o->a.Rem(n);
    else o->b.Rem(n);
    n->Z();
}
