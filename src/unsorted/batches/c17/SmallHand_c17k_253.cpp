// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct O {
    char p[0x160];
    int e[10];
};

// --- 0x465CB0: closes gaps in the ten-entry pointer list by moving the next used entry down
extern "C" void FUN_00465cb0(O* o) {
    for (u32 i = 0; i < 9; i++) {
        if (o->e[i] == 0) {
            for (u32 j = i + 1; j < 10; j++) {
                if (o->e[j]) {
                    o->e[i] = o->e[j];
                    o->e[j] = 0;
                    break;
                }
            }
        }
    }
}
