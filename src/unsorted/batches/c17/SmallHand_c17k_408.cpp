// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned short u16;
struct In {
    char p[0x68];
    int x68;
    int x6c;
    u32 x70;
    char p1[0x11c-0x74];
    u32 x11c, x120, x124, x128;
};
struct Sv {
    char p[0x30dc];
    u32 x30dc;
    u32 x30e0[3];
    u32 x30ec[3];
    u32 x30f8[3];
};
struct Fl {
    char p[0x4988];
    Sv* s;
};
struct O { char p0[0x10]; int x10; char p1[8]; int x1c; char p2[0x48-0x20]; int x48; char p3[0x190-0x4c]; int x190[128]; In* x390[128]; char p4[0x8d8-0x590]; int x8d8; char p5[0x8f8-0x8dc]; int x8f8;
    inline void Set(int i) { x48 = 15;
        int v = x190[i];
        x10 = v;
        x1c = v; if (x8f8 == 0) x8f8 = 60;  } };
extern Fl* DAT_006fcdf4;
extern "C" bool FUN_0047061c(Fl*, u32);
extern "C" u16 FUN_0046ca20(Fl*, int);
extern "C" u16 FUN_0046d88c(Fl*, int);
extern "C" u16 FUN_0046d178(Fl*, int);
extern "C" void FUN_0046d2c8(Fl*, int, u16);
static inline int Has(Fl* f, u32 b) {
    return FUN_0047061c(f, b);
}
static inline bool Ge(u32 n, int const& i, Fl* f) { bool rv = FUN_0046d178(f, i) >= n;
    return rv; }
static inline bool G0(u32 n, Fl* f) {
    return f->s->x30dc >= n;
}
static inline bool G1(Fl* f, u32 n, u32 k) {
    return f->s->x30e0[k] / 1000 >= n;
}
static inline bool G2(u32 k, Fl* f, u32 n) {
    return f->s->x30ec[k] >= n;
}
static inline bool G3(Fl* f, u32 k, u32 n) {
    return f->s->x30f8[k] >= n;
}

// --- 0x46A054
extern "C" bool FUN_0046a054(O* o_, int i_) {
    O* o = o_;
    Fl* f;
    In* e;
    int i = i_;
    u32 b;
    if (o->x48 != 0 || o->x10 >= 0) { bool rv = false; return rv; }
    f = DAT_006fcdf4;
    e = o->x390[i];
    switch (e->x70) {
    case 0: {
            In* z = o->x390[i]; if (z->x68 != 0 && z->x68 != -1) { if (Has(DAT_006fcdf4, z->x68)) { o->Set(i); return true; }  }
            else if (z->x6c == 0) {
                u32 a = FUN_0046ca20(DAT_006fcdf4, o->x190[i]);
                b = FUN_0046d88c(DAT_006fcdf4, o->x190[i]);
                u32 x = 0, y = 0;
                if (a & 1) x++; if (b & 1) y++; if (a & 2) x++; if (b & 2) y++; if (a & 4) x++; if (b & 4) y++; if (a & 8) x++; if (b & 8) y++; if (a & 16) x++; if (b & 16) y++;
                if (o->x390[i]->x11c) y = o->x390[i]->x11c;
                if (y != 0 && x >= y) { o->Set(i); return true; }
            }
            break; }
    case 1: if (G0(o->x390[i]->x11c, f)) { o->Set(i); return true; }  break;
    case 3: if (G1(f, o->x390[i]->x120, e->x11c)) { o->Set(i); return true; }  break;
    case 5: if (G2(o->x390[i]->x11c, f, o->x390[i]->x120)) { o->Set(i); return true; }  break;
    case 4: if (G3(f, o->x390[i]->x11c, o->x390[i]->x120)) { o->Set(i); return true; }  break;
    case 2: { u32 n = o->x390[i]->x124; if (Ge(n, o->x190[i], f)) { o->Set(i); return true; } break; }
    case 8: case 9: case 10: case 11: { u32 n = e->x120; if (Ge(n, o->x190[i], f)) { o->Set(i); return true; } break; }
    case 7: { u32 n = e->x128; if (Ge(n, o->x190[i], f)) { o->Set(i); return true; } break; }
    case 6: { u32 n = e->x120;
            FUN_0046d2c8(DAT_006fcdf4, i, o->x8d8); if (Ge(n, i, DAT_006fcdf4)) { o->Set(i); return true; }  break; }
    }
    return false;
}
