// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
extern "C" int LoadWord_2c(void*);
struct O {
    char p[0x560];
    int s[12];
};

// --- 0x4DF934: true when the word at +0x58c is not 0 (folded call LoadWord_2c on the sub-object at 0x560)
extern "C" bool FUN_004df934(O* o) {
    return LoadWord_2c(o->s) != 0;
}
