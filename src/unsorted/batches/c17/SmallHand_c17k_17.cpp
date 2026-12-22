// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003eb1f8(void* s, int kind, int x);
struct P {
    char p[0x34];
    u8 a, b;
};
static inline void Pl(u32 h) {
    FUN_0011ed10(h, 0, 0, 0, 0, 0, -1);
}

// --- 0x39F860: list callback that clears its flag first
extern "C" void FUN_0039f860(void* s, int kind, int x, P* p) {
    P* q = p; q->b = 0;
    switch (kind) {
    case 0: Pl(0x7221a233); q->b = 1; return;
    case 1: q->a = 1; break;
    case 2: break;
    case 3: q->b = 1; break;
    case 4: break;
    }
    FUN_003eb1f8(s, kind, x);
}
struct S {
    char p[0x84];
    u8 busy;
    bool Busy() {
        return busy == 1;
    }
};
struct O {
    char p[0x4000];
    char q[0x400];
    S s;
    char s1[0x7b];
    u8 st;
    char t[7];
    u8 a, b;
};
extern "C" void FUN_003f4580(O*);
extern "C" void FUN_003f2948(O*, int, int);
extern "C" char* FUN_003f2f10(O*, u32);
extern "C" void FUN_0035ef44(char*, int, int);
extern "C" void FUN_003f49f0(O*, int);
extern "C" void FUN_003f2b68(O*, u32, int, int);

// --- 0x3A3148: state step of the screen: waits, shows two parts, goes on
extern "C" void FUN_003a3148(O* o) {
    FUN_003f4580(o);
    S* s = &o->s;
    switch (o->st) {
    case 0: break;
    case 1: if (s->Busy()) break; FUN_003f2948(o, -1, 1); break;
    case 2: { if (s->Busy()) break; char* a = FUN_003f2f10(o, 0xe027238e); char* b = FUN_003f2f10(o, 0x895f72a4);
            FUN_0035ef44(a, 5, 0); FUN_0035ef44(b, 5, 0); FUN_003f49f0(o, 0); o->a = 1; break; }
    case 3: o->b = 1; break;
    case 4: FUN_003f2b68(o, 0x3378dd7, 1, 0); break;
    }
}
