// Game functions matched by hand (batch c15j, gs list 42 second pass, 2026-12-13, armcc 5.04).
// List 42 second pass hand matches (armcc 5.04).
typedef unsigned char u8;
typedef unsigned int u32;
// --- 0x4779a4: fill 11 random floats (entries 3.. scaled by 0.01); vs another team, set entry 2 to 101 or -1
// Team byte read through an inline getter: armcc then loads the 0x2568 offset twice, as retail does.
struct Ob4779 { u8 pad[0x2568]; u8 b2568; u8 pad2[0x166b]; int f3bd4; u8 pad3[0x20]; int f3bf8; u8 pad4[4]; float rnd[11]; };
extern "C" float FUN_00588bd4(int a);
extern "C" int FUN_0048af38(void* g, int k);
extern "C" int FUN_0048af2c(void* g, int k);
extern "C" int FUN_004ae8c0(Ob4779* o, int a, int b);
extern "C" void* DAT_006fbeec;
struct Sb4779 { u8 pad[0xa0]; int fa0; };
extern "C" Sb4779* FUN_004c4808(Ob4779* o, int k);
static inline u8 Team4779(Ob4779* x) { return x->b2568; }
extern "C" void FUN_004779a4(Ob4779* o, Ob4779* p) {
    for (int i = 0; i < 11; i++) {
        o->rnd[i] = FUN_00588bd4(o->f3bd4);
        if (i >= 3) {
            o->rnd[i] = o->rnd[i] * 0.01f;   // entries 3.. are percentages
        }
    }
    if (p != 0 && Team4779(o) != Team4779(p)) {
        if (FUN_0048af38(DAT_006fbeec, o->f3bf8) != 0) {
            Sb4779* t = FUN_004c4808(o, 0xe);   // 0xe: slot index
            if (t != 0) {
                int k = FUN_0048af2c(DAT_006fbeec, o->f3bf8);
                if (t->fa0 == k) {
                    if (FUN_004ae8c0(p, 0, 0)) o->rnd[2] = 101.0f; else o->rnd[2] = -1.0f;
                }
            }
        }
    }
}
// --- 0x4ddd48: first-time copy of the child list into the handle, then advance a timer and compare with a limit
// The child lookup goes through an inline getter: armcc then loads o->p28 after it, as retail does.
struct Obj4d48 { u8 pad[0x18]; void* p18; u8 pad2[0x28 - 0x1c]; void* p28; int p2c; };
extern "C" const char DAT_0055a6a8[];
extern "C" int DAT_006fed9c;
extern "C" void FUN_004ebf48(void* h, int a, int b, const char* s);
extern "C" u32 FUN_004e0110(void* l);
extern "C" void FUN_004ed980(void* h, u32 n);
extern "C" void* FUN_004df92c(void* l, u32 i);
extern "C" void FUN_004ecc2c(void* h, u32 i, void* v);
static inline void* At4d48(Obj4d48* o, u32 i) { return FUN_004df92c(o->p18, i); }
extern "C" int FUN_004ddd48(Obj4d48* o, int limit) {
    if (o->p2c == 0) {
        FUN_004ebf48(o->p28, 0xb, -1, DAT_0055a6a8);   // 0xb: mode
        void* h = o->p28;
        FUN_004ed980(h, FUN_004e0110(o->p18));
        for (u32 i = 0; i < FUN_004e0110(o->p18); i++) {
            FUN_004ecc2c(o->p28, i, At4d48(o, i));
        }
    }
    int t = 0x3c / DAT_006fed9c + o->p2c;   // 0x3c: 60 ticks per second / frame rate
    o->p2c = t;
    return t >= limit;
}
// --- 0x4b7fc0: set slot i of a normalized-rect pair (w/h and sw/sh ratios), configure render state
// w and h are converted into named floats first: armcc then gives retail's s1/s0 assignment.
// 0x8004: offset of the render-state block inside the DAT_006fdc24 object
struct O7fc { float x[2]; int z[2]; float y[2]; int w[2]; float f20; u8 p24[0x14]; u8 b38; u8 b39; };
extern "C" char* DAT_006fdc24;
extern "C" void FUN_003b43ac(char* g, int i, int a, int b);
extern "C" void FUN_003b4e24(char* g, int a, int b);
extern "C" void FUN_003b4788(char* g, int a);
extern "C" void FUN_003b4634(char* g, int a, int b);
extern "C" void FUN_0055bcfc(void* o);
extern "C" void FUN_004b7fc0(O7fc* o, int i, int w, int h, int sw, int sh) {
    int zero = 0;
    o->b39 = zero;
    if (o->b38) {
        FUN_003b43ac(DAT_006fdc24 + 0x8004, i, 1, 1);
    } else {
        FUN_003b4e24(DAT_006fdc24 + 0x8004, 1, 1);
        FUN_003b4788(DAT_006fdc24 + 0x8004, 1);
        FUN_003b4634(DAT_006fdc24 + 0x8004, 0, 1);
        FUN_003b4634(DAT_006fdc24 + 0x8004, 1, 1);
    }
    o->z[i] = zero;
    o->w[i] = zero;
    float fw = (float)w;
    float fh = (float)h;
    o->x[i] = fw / fh;
    o->y[i] = 1.0f - (float)sw / (float)sh;
    FUN_0055bcfc(&o->f20);
    o->f20 = 0.0f;
}
// --- 0x5dd1d0: add a pool chunk of 16-byte slots (1, 32, or max(1.625x, +32) of the last chunk)
// Same growth rule as the matched lists 0x5dd314 / 0x5dd4dc. The "!(k <= n)" test gives retail's cmp k, n / movhi.
struct C1d0 { C1d0* prev; u32 n; char* data; };
struct O1d0 { C1d0* chunk; int p4; char* cur; char* end; };
extern "C" void* FUN_001ac5ec(u32 size);
extern "C" void FUN_005dd1d0(O1d0* o, int one) {
    C1d0* last = o->chunk;
    u32 n = 1;
    if (!one) {
        if (!last) n = 0x20;   // 0x20: first chunk holds 32 slots
        else { u32 k = last->n; n = k + (k >> 1) + (k >> 3); k += 0x20; if (!(k <= n)) n = k; }
    }
    C1d0* c = (C1d0*)FUN_001ac5ec(0xc);   // 0xc: sizeof(C1d0)
    c->data = (char*)FUN_001ac5ec(n << 4);   // << 4: 16-byte slots
    c->prev = o->chunk; c->n = n;
    o->chunk = c;
    char* d = c->data;
    o->cur = d; o->end = d + (n << 4);
}
