// Game functions matched by hand (batch c17s, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct S {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    char p[0x14];
    long long t;
    void St(long long v) {
        t = v;
    }
};
struct G {
    char p[0x27d8];
    S s;
};
struct X {
    char p[0x3bf8];
    int id;
};
struct O {
    char p[0x2e80];
    void* m;
};
extern G* DAT_006fd7e8;
extern "C" void* FUN_004c98dc();
extern "C" long long FUN_005df2e4(void*, void*);
extern "C" int FUN_00593c30(void*, void*, int);
extern "C" float FUN_00593d48(void*, void*, int);
extern "C" int FUN_00593d20(void*, void*, int);
extern "C" void FUN_0036b834(S*, int, float);
extern "C" X** FUN_001535f4(void*, int*);
extern "C" void FUN_0036b6b8(S*, int);
extern "C" void StoreDword_18(S*, long long);

// --- 0x482140: fills the status window from a character record: experience, 30 stats, list of skills
extern "C" void FUN_00482140(O* o) {
    S* s = &DAT_006fd7e8->s;
    void* c = FUN_004c98dc();
    s->v2();
    StoreDword_18(s, FUN_005df2e4(o->m, c));
    for (u32 i = 0; i < 0x1e; i++) {
        u8 k = i;
        if (FUN_00593c30(o->m, c, k)) {  float f = FUN_00593d48(o->m, c, k); FUN_0036b834(s, FUN_00593d20(o->m, c, k), f); }
    }
    int n; X** l = FUN_001535f4(c, &n);
    for (int i = 0; i < n; i++) FUN_0036b6b8(s, l[i]->id);
}
