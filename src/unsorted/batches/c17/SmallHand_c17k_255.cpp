// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
struct P {
    int a, b, c;
    int v;
    int V() const {
        return v;
    }
};
struct O {
    int a, b, c;
    P* p;
    int V() const {
        return p->v;
    }
};

// --- 0x589ACC: writes the value of the linked object and a 1 to the optional outputs, returns 1
extern "C" int FUN_00589acc(O* o, int* a, int* b) {
    const int& one = 1;
    int v = o->p->v;
    if (a) *a = v;
    if (b) *b = one;
    return one;
}
