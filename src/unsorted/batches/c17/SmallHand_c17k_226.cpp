// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Unit;
struct Body {
    char p0[0x14];
    float x;
    char p18[0xcc - 0x18];
    u32 flags;
    inline void setX(float v) {
        if (x != v) {
            x = v;
            flags |= 0x20;
        }
    }
};
struct Cfg {
    char p[0x58];
    float t;
};
struct Pair {
    Unit* u;
    int k;
};
struct Menu;
struct Game {
    char p0[0x24];
    Menu* menu;
    char p28[0x10c4 - 0x28];
    Cfg cfg;
};
extern Game* DAT_006fbeec;
extern void* DAT_006fc118;
extern "C" int FUN_0055a6a8(int);
extern "C" int FUN_001121f0(Unit*);
extern "C" Unit* FUN_0011eb10(Unit*);
extern "C" int FUN_00153680(Game*, Unit*);
extern "C" Body* FUN_0042ea74(Unit*);
extern "C" int FUN_00477604(Unit*, int, int);
extern "C" void FUN_004850a4(Game*, int);
extern "C" void FUN_00487850(Game*, int, int (*)(int), int);
extern "C" int FUN_0048ddd8(Unit*, int);
extern "C" Pair* FUN_004ac9d8(int*);
extern "C" void FUN_004ade2c(Unit*, int);
extern "C" void FUN_004af7b8(Unit*, int);
extern "C" void FUN_004bc270(Unit*, Unit*);
extern "C" int FUN_004c5e84(Unit*);
extern "C" int FUN_004c9228(Unit*, Unit*);
extern "C" void FUN_004c9720(Unit*, float);
extern "C" void FUN_004ca65c(int);
extern "C" void FUN_004e8fbc(void*);
extern "C" void FUN_004ea4c8(void*);
extern "C" void FUN_004ebf48(Menu*, int, int, int (*)(int));
extern "C" int FUN_004ecc2c(Menu*, int, Unit*);
extern "C" void FUN_004ed980(Menu*, int);
extern "C" void FUN_004f33fc(int, int);
extern "C" int LoadByte_e24(Menu*);
static inline bool Live(Unit* const& u) {
    return u != 0 && FUN_001121f0(u) != 0;
}

// --- 0x4CF8D0: starts the fusion scene for two listed units; global sub-struct read through a local pointer keeps the separate add #0xc4
extern "C" void FUN_004cf8d0(int a) { FUN_004ca65c(a); int n = 0; Pair* list = FUN_004ac9d8(&n); Menu* m = DAT_006fbeec->menu;
    if (LoadByte_e24(m) != 0xb) { FUN_004ebf48(m, 0xb, 0x14, FUN_0055a6a8); FUN_004ed980(m, n); }
    int cnt = 0; for (int i = 0; i < n; i++) { Unit* u = FUN_0011eb10(list[i].u); FUN_004ecc2c(m, i, u); if (FUN_0048ddd8(u, 0) == 2) cnt++; }
    FUN_004e8fbc(DAT_006fc118); FUN_004ea4c8(DAT_006fc118);
    if (cnt >= n) { Unit* u = FUN_0011eb10(list[0].u); Unit* v = FUN_0011eb10(list[1].u); FUN_0042ea74(u)->setX(0.0f); FUN_0042ea74(v)->setX(0.0f);
        if (FUN_004c9228(u, v) != 0) { if (AT(u8, u, 0x3b50) != 0) FUN_004bc270(u, v); else FUN_004bc270(v, u);
            FUN_004850a4(DAT_006fbeec, 0xb); if (FUN_004c5e84(u) != 0) { FUN_004f33fc(0x19, 1); FUN_004f33fc(FUN_00153680(DAT_006fbeec, u) + 0x1a, 1); FUN_004f33fc(0x1f, 1); } FUN_004f33fc(0x20, 1); }
        else { if (Live(u)) { Cfg* c = &DAT_006fbeec->cfg; FUN_004c9720(u, c->t); FUN_004af7b8(u, 1); FUN_004ade2c(u, 0); FUN_00477604(u, 1, 0); }
            if (Live(v)) { Cfg* c = &DAT_006fbeec->cfg; FUN_004c9720(v, c->t); FUN_004af7b8(v, 1); FUN_004ade2c(v, 0); FUN_00477604(u, 1, 0); }
            FUN_00487850(DAT_006fbeec, 0, FUN_0055a6a8, 1); FUN_004850a4(DAT_006fbeec, 0x19); } } }
