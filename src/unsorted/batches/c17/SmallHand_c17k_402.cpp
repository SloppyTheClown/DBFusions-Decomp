// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned char u8;
struct Nd {
    Nd* prev;
    Nd* next;
};
struct Li {
    Nd* head;
    Nd* tail;
    void Rm(Nd* n) {
        if (n->prev) n->prev->next = n->next;
        else head = n->next;
        if (n->next) n->next->prev = n->prev;
        else tail = n->prev;
    }
};
struct V {
    virtual ~V();
};
struct O : V, Nd {
    char p[0xc];
    struct {
        int v;
        void operator=(int a) {
            *(volatile int*)&v = a;
        }
    }
    x18;
    u8 z;
    bool st;
};
struct M {
    int a;
    Li a4;
    Li ac;
};

// --- 0x537F44
extern "C" void FUN_00537f44(M* m, O* o) {
    if (!o->st) return;
    o->x18 = 0;
    __memory_changed();
    if (o->st == 1) m->a4.Rm(o);
    else m->ac.Rm(o);
    o->st = IdR(0);
}
