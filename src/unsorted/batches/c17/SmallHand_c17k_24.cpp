// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct W;
struct WV {
    void* d[4];
    void (*go)(W*);
    bool (*ready)(W*);
};
struct W {
    WV* vt;
    char p[0x24];
    int v;
    void Set(int k) {
        v = k;
    }
    void Go() {
        vt->go(this);
    }
};
struct O {
    char p[0x1e];
    u8 busy;
    char q[0xcd];
    W* a;
    W* b;
    W* c;
    char z[4];
    int v;
    u32 st : 8;
    u32 fl : 1;
    u32 rest : 23;
};
struct Fl {
    u32 a : 10;
    u32 b : 1;
    u32 c : 21;
};
extern "C" char* DAT_006fd854;
extern "C" int FUN_005975c8(char*);
extern "C" int FUN_005975b8(char*);
extern "C" void FUN_004fdc44(O*);
static inline void Start(O* o, W*& w) {
    w->Set(o->v);
    w->Go();
    o->st = 0;
}

// --- 0x4FDDDC: starts one of three objects by the global kind once all are ready
extern "C" void FUN_004fdddc(O* o) {
    if (o->busy) return;
    char* g = DAT_006fd854; int k = FUN_005975c8(g);
    if (!o->a->vt->ready(o->a)) return; if (!o->b->vt->ready(o->b)) return; if (!o->c->vt->ready(o->c)) return;
    switch (k) {
    case 1: case 5: case 0xb: case 0xf: Start(o, o->a); break;
    case 2: case 6: case 0xc: case 0x10: case 0x19: case 0x23: case 0x24: Start(o, o->b); o->fl = 0; break;
    case 3: case 4: case 7: case 8: case 9: case 10: case 0xd: case 0xe: case 0x11: case 0x12: case 0x13: case 0x14: case 0x16: case 0x17: case 0x18:
    case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f: case 0x20: case 0x21: case 0x22:
        if (k == 4) AT(Fl, g, 0x6ac).b = 1; Start(o, o->c); break;
    case 0:
        if (AT(u32, g, 0x6ac) & 0x7f808) {
            if (FUN_005975b8(g) == 1) break;
            if (AT(u32, g, 0x6ac) & 0x78008) { Start(o, o->c); if (AT(u32, g, 0x6ac) & 8) o->fl = 1; }
            else if (AT(u32, g, 0x6ac) & 0x7800) o->c->vt->go(o->c);
        } else FUN_004fdc44(o);
        break;
    case 0x15: break;
    }
}
