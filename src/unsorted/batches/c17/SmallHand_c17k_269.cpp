// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct N {
    N* prev;
    N* next;
    int a, b;
    void P(N* p) {
        prev = p;
    }
    void X(N* p) {
        next = p;
    }
};
struct L {
    N* head;
    N* tail;
    void Add(N* n) {
        if (head) {
            tail->X(n);
            n->P(tail);
            n->X(0);
            tail = n;
        }
        else {
            head = n;
            tail = n;
            n->P(0);
            n->X(0);
        }
    }
};
struct O {
    char p[0x28];
    L* l;
};
static inline void Ini(N* n) {
    n->a = 0;
    n->b = 0;
}
static inline void In(O* o, N* n) {
    L* l = o->l;
    if (l) l->Add(n);
}

// --- 0x56B264: clears two fields of a node and appends it to the list the object points to
extern "C" void FUN_0056b264(O* o, N* n) {
    Ini(n);
    In(o, n);
}
