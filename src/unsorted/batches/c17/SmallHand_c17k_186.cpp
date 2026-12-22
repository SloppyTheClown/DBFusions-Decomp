// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct T;
struct N {
    int a;
    N* next;
    T* v;
    int c, d;
    int id;
};
struct O {
    char p[0x184];
    N* head;
};

// --- 0x4056B8: find the next list entry with an id, starting after a given one
extern "C" T* FUN_004056b8(O* o, int id, T* after) {
    for (N* n = o->head, *x; n; n = x) {
        x = n->next;
        if (after == 0 && n->id == id) return n->v;
        if (n->v == after) after = 0;
    }
    return 0;
}
