// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x64];
    int key;
    char q[0x1b0 - 0x68];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
struct Obj373194 {
    s8 kind;
    char p[0x4500];
    void Reset();
    void K(s8 k) {
        kind = k;
    }
};
struct N {
    char p[0x214];
    u8 f;
};
struct P2 {
    int v[2];
};
struct B18 {
    char p[0x18];
    u8 a;
    int b;
};
struct O {
    char p[0x88];
    int x88[0x8b];
    void* x2b4;
    s8 kind;
    char q[0x4714 - 0x2b9];
    int sel;
    B18 t;
    u8 on;
    int x473c;
};
extern "C" N* FUN_003a24cc(void*, int);
extern "C" void FUN_00388514(void*, int);
extern int DAT_006fe9b8;
extern const int DAT_005e3d54[];
extern const P2 DAT_005e3d4c;
extern "C" void FUN_0013cc0c(void*, int, int, int, int);
extern "C" int FUN_003f2b68(O*, u32, int, void*);
extern "C" int FUN_00158ee0(int, int);
extern "C" void FUN_00372f08(Obj373194*, int, u32, int);
extern "C" void FUN_003f2a54(O*, u32, void*, int);
static inline void Snd(O* o) { ((Obj373194*)&o->kind)->Reset(); ((Obj373194*)&o->kind)->K(0x11);
    P2 a = DAT_005e3d4c;
    int k = FUN_00158ee0(DAT_006fe9b8, a.v[o->sel]);
    FUN_00372f08((Obj373194*)&o->kind, 0, 0x1f57be56, k);
    B18* t = &o->t;
    int nz = o->sel != 0;
    t->a = 0;
    t->b = nz;
    o->on = 1;
    FUN_003f2a54(o, 0x3ff5896c, (Obj373194*)&o->kind, 1); }
static inline void Sel(O* o, int i) { o->sel = i; if (i == -1) return; N* n = FUN_003a24cc(o->x88, i);
    void* q = &o->x473c; if (o->sel == 0 || (n->f & 1)) { FUN_00388514(q, 0x1677722f);
        FUN_0013cc0c(o->x2b4, DAT_005e3d54[o->sel], 1, 0, DAT_006fe9b8); } else { FUN_00388514(q, -1);
        FUN_0013cc0c(o->x2b4, 0xfd709268, 1, 0, DAT_006fe9b8); } }

// --- 0x3B163C: menu event handler: picks the entry (shows its text and picture), 'back' closes the page, 'char' opens the character window
extern "C" int FUN_003b163c(O* o, Ev* ev, int kind) { switch (kind) {
    case 2: Sel(o, ev->key); break;
    case 0: if (ev->Is("back")) { FUN_003f2b68(o, 0x39c3b8e2, 2, 0); } else { if (ev->Is("char")) { Snd(o); } } break; }
    return 1; }
