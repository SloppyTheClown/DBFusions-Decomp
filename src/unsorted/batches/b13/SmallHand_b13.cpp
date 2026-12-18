// Small game functions matched by hand (hand batch b13, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x386080 ---

typedef unsigned char u8;

// --- 0x386080 --- flush (vt+8) if dirty bit 2, then copy state out and set bit 8
struct O386;

struct VT386 { void* f0; void* f4; void (*f8)(O386*); };

struct O386 { VT386* vt; int m4, m8, mc; int m10; int m14; char data[0x2e0]; int m2f8; int m2fc; char p[0x30c - 0x300]; u8 flags; };

struct Out386 { int m0; char data[0x2e0]; int m2e4; int m2e8; };

extern "C" void FUN_00177ff8(void* dst, const void* src, int n);

extern "C" void FUN_00386080(O386* o, Out386* out) {
    if (o->flags & 2) {
        o->vt->f8(o);
        o->flags &= ~2;
    }
    out->m0 = o->m14;
    FUN_00177ff8(out->data, o->data, 0x2e0);
    out->m2e4 = o->m10;
    out->m2e8 = o->m2fc;
    o->flags |= 8;
}

// --- 0x387178 --- vt+8, then when a: +0x308 = d ? a : 0, 0x38652C(o, 0x58D1E8(+0x10, a), b, c), 0x3857E0(o, 1)
struct O387;

struct VT387 { void* f0; void* f4; void (*f8)(O387*); };

struct O387 { VT387* vt; int m4, m8, mc; int m10; char p[0x308 - 0x14]; int m308; };

extern "C" int FUN_0058d1e8(int h, int a);

extern "C" void FUN_0038652c(O387* o, int x, int b, int c);

extern "C" void FUN_003857e0(O387* o, int k);

extern "C" void FUN_00387178(O387* o, int a, int b, int c, int d) {
    o->vt->f8(o);
    if (a) {
        o->m308 = 0;
        if (d) o->m308 = a;
        FUN_0038652c(o, FUN_0058d1e8(o->m10, a), b, c);
        FUN_003857e0(o, 1);
    }
}

// --- 0x38DFC0 --- vt+0x38(on) on +0, state byte 3/1, then optional 0x1257F4 resets of +0 and +0x10
struct X38d;

struct VT38d { char p[0x38]; void (*f38)(X38d*, int); };

struct X38d { VT38d* vt; };

struct O38dfc0 { X38d* x; u8 state; char p[0x10 - 5]; int m10; };

extern "C" void FUN_001257f4(void* a, int b, int c);

extern "C" void FUN_0038dfc0(O38dfc0* o, int on, int reset) {
    if (on) {
        o->x->vt->f38(o->x, 1);
        o->state = 3;
    } else {
        o->x->vt->f38(o->x, 0);
        o->state = 1;
    }
    if (reset) {
        FUN_001257f4(o->x, 0, 0);
        FUN_001257f4(o->x, o->m10, 0);
    }
}

// --- 0x38FAA0 --- two 0x355370 calls (0x15E, 0x15D) and 0x35B84C on the +0x33FCC object
struct O38faa0 { char p[0x33fcc]; void* m; };

extern "C" void FUN_00355370(void* m, int id, int a, int z, int b, int c);

extern "C" void FUN_0035b84c(void* m, int a);

extern "C" void FUN_0038faa0(O38faa0* o, int a) {
    if (o->m) {
        FUN_00355370(o->m, 0x15e, a, 0, 2, 4);
        FUN_00355370(o->m, 0x15d, a, 0, 2, 4);
        FUN_0035b84c(o->m, a);
    }
}

// --- 0x39A964 ---

typedef signed char s8;

typedef unsigned int u32;

// --- 0x39A964 --- if the +8 record is valid (s8 +0x1E != -1): reset +0x18, then add each of its n (+0x1F) points (+0x80 x, +0x84 y)
struct Pt39a { float x, y; };

struct R39a9 { char p[0x1e]; s8 id; u8 n; char q[0x80 - 0x20]; Pt39a pts[1]; };

struct O39a964 { char p[8]; R39a9* rec; char q[0x18 - 0xc]; void* m18; };

extern "C" void FUN_00387cb4(void* h);

extern "C" void FUN_00387dcc(void* h, u32 i, float x, float y);

extern "C" void FUN_0039a964(O39a964* o) {
    if (o->rec && o->rec->id != -1) {
        FUN_00387cb4(o->m18);
        for (u32 i = 0; i < o->rec->n; i++)
            FUN_00387dcc(o->m18, i, o->rec->pts[i].x, o->rec->pts[i].y);
    }
}

// --- 0x3A554C --- 1 when any used slot of the +0x14 list (count +0x10) fails 0x1188B0 on the DAT_006FEF00 object
extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void* m, int v);

struct O3a554c { char p[0x10]; u32 n; int* slot[1]; };

extern "C" int FUN_003a554c(O3a554c* o) {
    for (u32 i = 0; i < o->n; i++) {
        int v = *o->slot[i];
        if (v && !FUN_001188b0(DAT_006fef00, v)) return 1;
    }
    return 0;
}

// --- 0x3A57D0 --- per mode (0x43AAD4): flush the DAT_006FDCAC or DAT_006FDE94 scene when its sub-object exists
struct G6fdcac { char p[0x33f10]; void* m; };

struct G6fde94 { char p[0x33fcc]; void* m; };

extern "C" G6fdcac* DAT_006fdcac;

extern "C" G6fde94* DAT_006fde94;

extern "C" int FUN_0043aad4();

extern "C" void FUN_0037d974(G6fdcac* g);

extern "C" void FUN_0037e24c(G6fdcac* g);

extern "C" void FUN_0038f98c(G6fde94* g);

extern "C" void FUN_0038fe78(G6fde94* g);

extern "C" void FUN_003a57d0() {
    if (FUN_0043aad4()) {
        if (DAT_006fdcac->m) {
            FUN_0037d974(DAT_006fdcac);
            FUN_0037e24c(DAT_006fdcac);
        }
    } else {
        if (DAT_006fde94->m) {
            FUN_0038f98c(DAT_006fde94);
            FUN_0038fe78(DAT_006fde94);
        }
    }
}

// --- 0x3A7870 --- three 0x1257F4(.., 0xB, 0) on +4's +0xA0/A4/A8, event 0xD5EFE388, +0x14 = 1
struct P3a78 { char p[0xa0]; void* a; void* b; void* c; };

struct O3a7870 { int m0; P3a78* m4; char p[0x14 - 8]; u8 b14; };

extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);

extern "C" void FUN_003a7870(O3a7870* o) {
    FUN_001257f4(o->m4->a, 0xb, 0);
    FUN_001257f4(o->m4->b, 0xb, 0);
    FUN_001257f4(o->m4->c, 0xb, 0);
    FUN_0011ed10(0xd5efe388, 0, 0, 0, 0, 0, -1);
    o->b14 = 1;
}

// --- 0x3A7D74 --- while running (+0x14 == 1): advance the +0x18 timer by 60 / DAT_006FED9C; at +4's +0xD28 limit stop (vt+0x24 unless 0x3CB5D8 state 4)
extern "C" int DAT_006fed9c;

extern "C" int FUN_003cb5d8(void* p);

struct P3a7d { char p[0xb9c]; char sub[0xd28 - 0xb9c]; u32 limit; };

struct O3a7d74;

struct VT3a7d { char p[0x24]; void (*f24)(O3a7d74*); };

struct O3a7d74 { VT3a7d* vt; P3a7d* m4; char p[0x14 - 8]; u8 running; u32 timer; };

extern "C" void FUN_003a7d74(O3a7d74* o) {
    if (o->running == 1) {
        o->timer += 60 / DAT_006fed9c;
        if (o->timer >= o->m4->limit) {
            if (FUN_003cb5d8(o->m4->sub) != 4) o->vt->f24(o);
            o->running = 0;
            o->timer = 0;
        }
    }
}

// --- 0x3B1C14 ---

typedef unsigned short u16;

extern "C" int FUN_00100094(void* buf, u32 size, const void* fmt, ...);

// --- 0x3B1C14 / 0x3B1C84 --- format a message (0x158EE0 text) into a 0x80-char buffer and show it (0x3B1DAC)
extern "C" void* DAT_006fe9b8;

extern "C" const void* FUN_00158ee0(void* m, u32 hash);

struct O3b1c { char p[0x6c]; void* m6c; };

extern "C" void FUN_003b1dac(O3b1c* o, const u16* text, int a, int b);

extern "C" void FUN_003b1c14(O3b1c* o, int v) {
    u16 buf[0x80];
    int n = v < 0 ? -v : v;
    FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x67e1326d), n);
    FUN_003b1dac(o, buf, 4, 1);
    FUN_001257f4(o->m6c, 0xc, 0);
}

// --- 0x3B2494 --- in the +0x44 / +0x48 tree (0x170488(a) == 1 picks the second), find 0x90173482 under 0x13C9DC's node and show it
extern "C" void* DAT_006fbeec;

extern "C" int FUN_0016c1e8(void* m, int arg1);

extern "C" int FUN_00170488(int a);

struct N3b2 { char p[0x64]; int group; };

extern "C" N3b2* FUN_0013c9dc(void* tree, int x);

extern "C" N3b2* FUN_0013cc5c(N3b2* n, u32 hash, int group);

extern "C" void FUN_0013cd08(N3b2* n, int a, int b, int c);

struct O3b2494 { char p[0x44]; void* tree[2]; };

extern "C" void FUN_003b2494(O3b2494* o, int a) {
    int x = FUN_0016c1e8(DAT_006fbeec, a);
    int i = 0;
    if (FUN_00170488(a) == 1) i = 1;
    N3b2* n = FUN_0013c9dc(o->tree[i], x);
    n = FUN_0013cc5c(n, 0x90173482, n->group);
    if (n) FUN_0013cd08(n, 0, 1, 1);
}

// --- 0x3B43AC --- set entry i's visibility (vt+0x38) and animation (2 shown / 4 hidden); +0xE8 = !on
struct X3b4; struct VT3b4 { char p[0x38]; void (*f38)(X3b4*, bool); }; struct X3b4 { VT3b4* vt; };

struct E3b4 { X3b4* x; char p[0x5c - 4]; };

struct O3b43ac { char p[0x18]; void* m18; char q[0x2c - 0x1c]; E3b4 e[2]; char r[0xe8 - 0xe4]; u8 hidden; };

extern "C" void FUN_003b4174(O3b43ac* o);

extern "C" void FUN_003b43ac(O3b43ac* o, int i, bool on, int mask) {
    if (o->m18) {
        if (mask & ~on) FUN_003b4174(o);
        o->hidden = !on;
        o->e[i].x->vt->f38(o->e[i].x, on);
        if (on) FUN_001257f4(o->e[i].x, 2, 0);
        else FUN_001257f4(o->e[i].x, 4, 0);
    }
}

// --- 0x3B5AF4 ---

extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);

// --- 0x3B5AF4 --- +0xB4 = 2, 0x11DB60(+0xAC, 1, 0, 1), show +0xC4 (vt+0x38) and set its text when on
struct X3b5; struct VT3b5 { char p[0x38]; void (*f38)(X3b5*, int); }; struct X3b5 { VT3b5* vt; };

struct O3b5af4 { char p[0xac]; char mac[8]; int mb4; char q[0xc4 - 0xb8]; X3b5* xc4; };

extern "C" void FUN_0011db60(void* p, int a, int b, int c);

extern "C" void FUN_003b5af4(O3b5af4* o, int on, const void* text) {
    o->mb4 = 2;
    FUN_0011db60(o->mac, 1, 0, 1);
    o->xc4->vt->f38(o->xc4, on);
    if (on) FUN_0013cbe0(o->xc4, text, 1, 0);
}

// --- 0x3B6720 ---

extern "C" void FUN_003f2948(void* o, int a, int b);

extern "C" void FUN_003f4580(void* o);

extern "C" void FUN_003f2b68(void* o, u32 hash, int a, int b);

// --- 0x3B6720 --- 0x3F4580, then dispatch on the s8 state at +0x4468
struct O3b6720 { char p[0x4468]; s8 state; };

extern "C" void FUN_003b6720(O3b6720* o) {
    FUN_003f4580(o);
    switch (o->state) {
    case 2: FUN_003f2948(o, -1, 1); break;
    case 0: FUN_003f2b68(o, 0xb6e1c2bb, 1, 0); break;
    case 1: FUN_003f2b68(o, 0xcd22a387, 1, 0); break;
    }
}

// --- 0x3BB95C ---

extern "C" void FUN_003860ec(void* o);

extern "C" void FUN_001180b4(void* m, void* h);

extern "C" void FUN_0010cb48(void* m, void* h);

struct S3bb { int m0; void* h; int n; };

struct O3bb95c { char p[0x318]; S3bb* slot[3]; char q[0x334 - 0x324]; int m334; };

extern "C" void FUN_003bb95c(O3bb95c* o) {
    FUN_003860ec(o);
    o->m334 = 0;
    for (u32 i = 0; i < 3; i++) {
        S3bb* s = o->slot[i];
        if (s && s->h) {
            if (s->n) {
                s->n--;
                FUN_001180b4(DAT_006fef00, s->h);
            }
            FUN_0010cb48(DAT_006fef00, s->h);
            s->h = 0;
        }
    }
}

// --- 0x3BC41C --- when +0x88's +0x118 has bit 0x10: 0x3F28A8(o, 10, 0) and hand vt+0x4C to the DAT_006FCED8 object (+0x34D = 1)
struct G6fced8 { char p[0x34d]; u8 b34d; };

extern "C" G6fced8* DAT_006fced8;

extern "C" void FUN_00453e38(G6fced8* g, int v, int z);

struct R3bc4 { char p[0x118]; u8 flags; };

struct O3bc41c;

struct VT3bc4 { char p[0x4c]; int (*f4c)(O3bc41c*); };

struct O3bc41c { VT3bc4* vt; char p[0x88 - 4]; R3bc4* m88; };

extern "C" void FUN_003f28a8(O3bc41c* o, int a, int b);

extern "C" int FUN_003bc41c(O3bc41c* o) {
    if (o->m88->flags & 0x10) {
        FUN_003f28a8(o, 10, 0);
        if (DAT_006fced8) {
            FUN_00453e38(DAT_006fced8, o->vt->f4c(o), 0);
            DAT_006fced8->b34d = 1;
        }
        return 1;
    }
    return 0;
}

// --- 0x3CA188 --- by the +0x30 id: 0x3F4B30(o, +0x4548); for 0xE0B19D16 also clear bit 4 of 0x3F2F10(0x895F72A4)'s +0x118
struct R3ca { char p[0x118]; u8 flags; };

struct O3ca188 { char p[0x30]; u32 id; char q[0x4548 - 0x34]; char x4548[4]; };

extern "C" void FUN_003f4b30(O3ca188* o, void* p);

extern "C" R3ca* FUN_003f2f10(O3ca188* o, u32 hash);

extern "C" void FUN_003ca188(O3ca188* o) {
    switch (o->id) {
    case 0xc38a745d:
    case 0x4add79ba:
        FUN_003f4b30(o, o->x4548);
        break;
    case 0xe0b19d16:
        FUN_003f4b30(o, o->x4548);
        FUN_003f2f10(o, 0x895f72a4)->flags &= ~4;
        break;
    }
}

// --- 0x3CD720 ---

extern "C" void FUN_00118f38(void* w);

// --- 0x3CD720 --- show (vt+0x38) the +0x18 object, +0x3D = !on, +0x3C = 0, reset the +0x1C / +0x20 parts
struct X3cd; struct VT3cd { char p[0x38]; void (*f38)(X3cd*, bool); }; struct X3cd { VT3cd* vt; };

struct O3cd720 { char p[0x18]; X3cd* m18; void* m1c; void* m20; char q[0x3c - 0x24]; u8 b3c; u8 b3d; };

extern "C" void FUN_0013d0fc(void* p, int a);

extern "C" void FUN_0013cf90(void* p, int a);

extern "C" void FUN_003cd720(O3cd720* o, bool on) {
    if (o->m18) {
        o->m18->vt->f38(o->m18, on);
        o->b3d = !on;
        o->b3c = 0;
        FUN_00118f38(o->m1c);
        FUN_00118f38(o->m20);
        FUN_0013d0fc(o->m1c, 0);
        FUN_0013d0fc(o->m20, 0);
        FUN_0013cf90(o->m1c, 0);
        FUN_0013cf90(o->m20, 0);
    }
}

// --- 0x3D283C ---

extern "C" void FUN_003f3494(void* o);

extern "C" void FUN_003b0cb8(void* p);

// --- 0x3D283C --- in state 2 with a low nibble at DAT_006FEC3C+0x10: play 0xF1763E0B and 0x3F2948; then 0x3B0CB8(+0x88), 0x3F3494
struct G6fec3c { char p[0x10]; u8 b10; };

extern "C" G6fec3c* DAT_006fec3c;

struct O3d283c { char p[0x2c]; u8 state; char q[0x88 - 0x2d]; char x88[4]; };

extern "C" void FUN_003d283c(O3d283c* o) {
    if (o->state == 2 && (DAT_006fec3c->b10 & 0xf)) {
        FUN_0011ed10(0xf1763e0b, 0, 0, 0, 0, 0, -1);
        FUN_003f2948(o, -1, 1);
    }
    FUN_003b0cb8(o->x88);
    FUN_003f3494(o);
}

// --- 0x3D8A40 --- 0x3F4580; when 0x3C43FC(+0x88, a) fails and +0x8CE4 == 1: reset DAT_006FD7E8 and start 0x7CB147F6
extern "C" void* DAT_006fd7e8;

extern "C" int FUN_003c43fc(void* s, int a);

extern "C" void FUN_0012ae28(void* g);

extern "C" void FUN_005031ec(void* g);

extern "C" void FUN_00503218(void* g);

struct O3d8a40 { char p[0x88]; char x88[0x8ce4 - 0x88]; u8 b8ce4; };

extern "C" void FUN_003d8a40(O3d8a40* o, int a) {
    FUN_003f4580(o);
    if (!FUN_003c43fc(o->x88, a) && o->b8ce4 == 1) {
        void* g = DAT_006fd7e8;
        FUN_0012ae28(g);
        FUN_005031ec(g);
        FUN_00503218(g);
        FUN_003f2b68(o, 0x7cb147f6, 1, 0);
    }
}

// --- 0x3E0F18 ---

struct X38; struct VT38 { char p[0x38]; void (*f38)(X38*, int); }; struct X38 { VT38* vt; };

// --- 0x3E0F18 --- show the +0x58 / +0x5C parts, 0x38E030(+0x44, 10), reset both animations
extern "C" void FUN_0038e030(void* p, int v);

struct O3e0f18 { char p[0x18]; void* m18; char q[0x44 - 0x1c]; char x44[0x58 - 0x44]; X38* m58; X38* m5c; };

extern "C" void FUN_003e0f18(O3e0f18* o) {
    if (o->m18) {
        o->m58->vt->f38(o->m58, 1);
        o->m5c->vt->f38(o->m5c, 1);
        FUN_0038e030(o->x44, 10);
        FUN_001257f4(o->m58, 0, 0);
        FUN_001257f4(o->m5c, 0, 0);
    }
}

// --- 0x3EAAD0 --- look up b in a's slot (0x591540 / 0x58ECB0 / 0x3A0BDC), 0x58A1F0 on it; release it when owned
struct T3ea { int h; u8 owned; };

extern "C" u32 FUN_00591540(int a);

extern "C" int FUN_0058ecb0(int a, u32 s, int z);

extern "C" T3ea FUN_003a0bdc(int r, int b);

extern "C" int FUN_0058a1f0(int h);

extern "C" int FUN_00422ef0();

extern "C" void FUN_00424038(int m, int h);

extern "C" int FUN_003eaad0(int a, int b) {
    T3ea t = FUN_003a0bdc(FUN_0058ecb0(a, FUN_00591540(a), 0), b);
    int r = FUN_0058a1f0(t.h);
    if (t.owned) FUN_00424038(FUN_00422ef0(), t.h);
    return r;
}

// --- 0x3EBB54 --- fraction done: 1 - (0x58754C - 0x58752C, floored at 0) / 0x587578 (0 for no object)
extern "C" u32 FUN_00587578(void* p);

extern "C" u32 FUN_0058754c(void* p);

extern "C" u32 FUN_0058752c(void* p);

extern "C" float FUN_003ebb54(void* p) {
    if (!p) return 0.0f;
    u32 total = FUN_00587578(p);
    u32 left = FUN_0058754c(p) > FUN_0058752c(p) ? FUN_0058754c(p) - FUN_0058752c(p) : 0;
    return 1.0f - (float)left / (float)total;
}

// --- 0x3EBC10 --- place o at the p's 0x58F0DC record (+0xE0 + (int)0x59463C(p, 4)); hide o when none
struct R3eb { char p[0xe0]; int me0; };

struct P3eb { char p[8]; int m8; };

extern "C" R3eb* FUN_0058f0dc(int m, int id);

extern "C" float FUN_0059463c(P3eb* p, int k);

extern "C" void FUN_003ec4e0(X38* o, R3eb* r, int v, int c);

extern "C" void FUN_003ebc10(X38* o, P3eb* p, int c) {
    if (p) {
        R3eb* r = FUN_0058f0dc(FUN_00422ef0(), p->m8);
        if (r) {
            int base = r->me0;
            FUN_003ec4e0(o, r, (int)FUN_0059463c(p, 4) + base, c);
            return;
        }
    }
    o->vt->f38(o, 0);
}

// --- 0x3EF2EC --- take a step of t[1] (t[0] / 120, at least 1) into *out; true when t[1] ran out
extern "C" bool FUN_003ef2ec(u32* t, u32* out) {
    if (t[0] == 0) *out = 0;
    else {
        *out = t[0] / 120;
        if (*out == 0) *out = 1;
    }
    if (t[1] == 0) {
        *out = 0;
        t[1] = 0;
        return true;
    }
    if (t[1] <= *out) {
        *out = t[1];
        t[1] = 0;
        return true;
    }
    t[1] -= *out;
    return false;
}

// --- 0x391854 ---

struct X3918;

struct VT3918 { char p[0x10]; int (*f10)(X3918*, int); int (*f14)(X3918*, int); int (*f18)(X3918*, int); };

struct X3918 { VT3918* vt; };

struct O391854 { char p[0x558]; X3918* x; };

extern "C" int FUN_00391854(O391854* o, int a, int kind) {
    switch (kind) {
    case 2: if (o->x) return o->x->vt->f10(o->x, a); break;
    case 0: if (o->x) return o->x->vt->f14(o->x, a); break;
    case 1: if (o->x) return o->x->vt->f18(o->x, a); break;
    }
    return 1;
}

// --- 0x3AC6C8 ---

extern "C" void FUN_003c66bc();

struct O3ac6c8 { char p[0x10]; void* text; u32 total; u32 shown; int left; };

extern "C" void FUN_003ac6c8(O3ac6c8* o) {
    if (o->left) {
        o->left--;
        if (o->left == 0) o->shown = o->total;
        else o->shown = o->total / 45 * (45 - o->left);
        char buf[0x40];
        FUN_00100094(buf, 0x40, (const void*)FUN_003c66bc, o->shown);
        FUN_0013cbe0(o->text, buf, 1, 0);
    }
}

// --- 0x3B1C84 ---

extern "C" void FUN_003b1c84(O3b1c* o, int k) {
    u16 buf[0x80];
    if (k != 2 && k != 3 && k != 4)
        FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x10a27ba5));
    else
        FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x89ab2a1f), k);
    FUN_003b1dac(o, buf, 0, 0);
}

// --- 0x3CE434 ---

struct X3ce; struct VT3ce { char p[0x38]; void (*f38)(X3ce*, int); }; struct X3ce { VT3ce* vt; };

struct O3ce434 { char p[0x10]; X3ce* x[4]; };

extern "C" void FUN_003ce434(O3ce434* o, bool on, int k) {
    if (o->x == 0) return;
    if (on) { o->x[k]->vt->f38(o->x[k], 1); return; }
    if (k == 3) { for (int i = 0; i < 3; i++) o->x[i]->vt->f38(o->x[i], 0); return; }
    o->x[k]->vt->f38(o->x[k], 0);
}

// --- 0x3CE844 ---

extern "C" void* memset(void* p, int v, unsigned int n);

struct O3ce844 { u8 b0; int m4, m8, mc, m10, m14, m18; int t[4][0x100]; u8 c0, c1, c2; };

extern "C" O3ce844* FUN_003ce844(O3ce844* o) {
    o->b0 = 0; o->m4 = 0; o->mc = 0; o->m8 = 0; o->m10 = 0; o->m14 = 0; o->m18 = 0;
    memset(o->t[0], 0, 0x400);
    memset(o->t[1], 0, 0x400);
    memset(o->t[2], 0, 0x400);
    memset(o->t[3], 0, 0x400);
    o->c2 = 0; o->c1 = 0; o->c0 = 0;
    return o;
}

// --- 0x3CEC58 ---

struct F3ce { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 rest : 29; };

struct Q3ce { char p[0x24]; F3ce* f; };

struct P3ce { char p[0x13c]; Q3ce* q; };

struct O3cec58 { char p[0x1c]; P3ce* m1c; char q[0x358 - 0x20]; P3ce* m358; };

static inline bool B2(P3ce* p) { return p->q->f->b2; }

static inline bool B1(P3ce* p) { return p->q->f->b1; }

extern "C" bool FUN_003cec58(O3cec58* o) {
    if (o->m1c && !B2(o->m1c) && !B1(o->m1c)) return false;
    if (o->m358 && !B2(o->m358) && B1(o->m358)) return false;
    return true;
}

// --- 0x3D611C ---

extern "C" void FUN_003acc80(void* p);

extern "C" void FUN_0037fd18(void* p);

struct L3d6e { char p[8]; L3d6e* next; };

struct L3d6 { char p[4]; L3d6e* first; char q[0x14 - 8]; void* m14; };

struct S3d6 { char p[0x1c]; char x1c[0xc]; char x28[4]; };

struct O3d611c { char p[0xa8]; L3d6* list; char q[0xd8 - 0xac]; S3d6 sub; char r[0x82c - 0x104]; char x82c[4]; };

extern "C" void FUN_003d5410(O3d611c* o);

extern "C" void FUN_003d53d0(O3d611c* o, L3d6e* e);

extern "C" void FUN_003d611c(O3d611c* o) {
    S3d6* s = &o->sub;
    FUN_003acc80(s->x1c);
    FUN_003b0cb8(s->x28);
    FUN_0037fd18(o->x82c);
    FUN_003d5410(o);
    L3d6* l = o->list;
    if (l->m14) FUN_0037fd18(l->m14);
    for (L3d6e* e = l->first; e; e = e->next) FUN_003d53d0(o, e);
    FUN_003f3494(o);
}

// --- 0x3DF8B0 ---

struct H3df; struct VTH3df { char p[4]; void (*f4)(H3df*); }; struct H3df { VTH3df* vt; };

struct G6fe0e8 { int m0; H3df* m4; };

extern "C" G6fe0e8 DAT_006fe0e8;

extern "C" void FUN_003dfd8c(void* s);

extern "C" void FUN_003a241c(void* s);

struct O3df { char p[0x8c]; char s8c[0x600 - 0x8c]; u8 state; };

extern "C" void FUN_003df8b0(O3df* o) {
    if (o->state == 2 || o->state == 1) {
        FUN_003f2948(o, -1, 1);
        if (DAT_006fe0e8.m4) {
            DAT_006fe0e8.m4->vt->f4(DAT_006fe0e8.m4);
            DAT_006fe0e8.m4 = 0;
        }
        o->state = 0;
    }
    FUN_003dfd8c(o->s8c);
    FUN_003a241c(o->s8c);
    FUN_003f3494(o);
}
