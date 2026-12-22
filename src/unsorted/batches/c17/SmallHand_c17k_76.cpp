// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct M {
    char p[0x2fc];
    void* t;
};
struct O {
    char p[0x14];
    M* m;
};
extern "C" void* LoadWord_2fc(M*);
extern "C" int FUN_0058fe18(M*, int);
extern "C" u32 FUN_00592c30(void*, int, int*, int);
extern "C" int FUN_00591a20(void*, int, int);

// --- 0x380E0C: clears the entries of a 0x440 id list that do (or do not) have one of their own linked ids set
extern "C" void FUN_00380e0c(O* o, int* a, int k) {
    void* t = LoadWord_2fc(o->m);
    bool want = k == 1;
    int b[0x158];
    for (u32 i = 0; i < 0x440; i++) {
        if (a[i] == -1) continue;
        int e = FUN_0058fe18(o->m, a[i]);
        u32 n = FUN_00592c30(t, e, b, 0x158);
        if (n) {
            bool f = false;
            u32 j = 0;
            L: if (j < n) {
                if (FUN_00591a20(t, e, b[j])) f = true;
                else {
                    j++;
                    goto L;
                }
            }
            if (f == want) continue;
        }
        a[i] = -1;
    }
}
