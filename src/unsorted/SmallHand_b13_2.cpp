// Small game functions matched by hand (hand batch b13, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

// --- 0x3B7964 ---

typedef unsigned int u32;

struct N13 { char p[0x64]; int group; };

extern "C" N13* FUN_0013cc5c(N13* n, u32 hash, int group);

extern "C" N13* FUN_0013c9dc(N13* n, u32 i);

// --- 0x3B7964 --- node 0x6CF2C041's entry i (0 when out of range) -> its 0x16DD9CE5 child -> 0x3F48CC(a, child, 0, 1)
struct N3b79 { char p[0x64]; int group; char q[0x3f4 - 0x68]; u32 rows; u32 cols; };

struct I3b79 { char p[8]; N13* root; };

struct O3b7964 { int m0; I3b79* m4; };

extern "C" void FUN_003f48cc(void* a, N13* n, int b, int c);

extern "C" void FUN_003b7964(O3b7964* o, void* a, u32 i) {
    N3b79* list = (N3b79*)FUN_0013cc5c(o->m4->root, 0x6cf2c041, o->m4->root->group);
    u32 n = list->rows * list->cols;
    if (n) {
        if (i >= n) i = 0;
        N13* e = FUN_0013c9dc((N13*)list, i);
        e = FUN_0013cc5c(e, 0x16dd9ce5, e->group);
        if (e) FUN_003f48cc(a, e, 0, 1);
    }
}

// --- 0x3D1980 ---

struct OR { int m0; I3b79* m4; };

// --- 0x3D1980 --- slot k (0-3 in list 0x1E2DFABC, 4+ in 0xA4FA8149): its 0x16DD9CE5 child -> 0x3F48CC(a, child, 1, 0)
extern "C" void FUN_003d1980(OR* o, void* a, u32 k) {
    N13* list;
    if (k < 4) list = FUN_0013cc5c(o->m4->root, 0x1e2dfabc, o->m4->root->group);
    else {
        list = FUN_0013cc5c(o->m4->root, 0xa4fa8149, o->m4->root->group);
        k -= 4;
    }
    N13* e = FUN_0013c9dc(list, k);
    e = FUN_0013cc5c(e, 0x16dd9ce5, e->group);
    if (e) FUN_003f48cc(a, e, 1, 0);
}

// --- 0x3D1AB4 --- 0x26BFF79C / 0x720CD332: 0x1256AC(n, a, 1, 0) and vt+0x7C(n, b)
struct X7c; struct VT7c { char p[0x7c]; void (*f7c)(X7c*, int); }; struct X7c { VT7c* vt; };

extern "C" void FUN_001256ac(X7c* n, int a, int b, int c);

extern "C" void FUN_003d1ab4(OR* o, int a, int b) {
    N13* n = FUN_0013cc5c(o->m4->root, 0x26bff79c, o->m4->root->group);
    if (n) {
        X7c* x = (X7c*)FUN_0013cc5c(n, 0x720cd332, n->group);
        FUN_001256ac(x, a, 1, 0);
        x->vt->f7c(x, b);
    }
}

// --- 0x3D28BC --- start 0x1ED91FCA on +0x88 with the +0x24 command, set 0x2D5561BB, then 0x3AE12C(+0x88, cmd+4)
struct R3d28; struct C3d28 { int m0; int m4; int m8; };

extern "C" R3d28* FUN_003f2f10(void* o, u32 hash);

extern "C" void FUN_003b00b8(void* s, R3d28* r, int c, int a, int b, int d, int e, int f, int g, int h);

extern "C" void FUN_003aff2c(void* s, u32 hash, int a);

extern "C" void FUN_003ae12c(void* s, int v);

struct O3d28bc { char p[0x24]; C3d28* cmd; char q[0x88 - 0x28]; char x88[4]; };

extern "C" void FUN_003d28bc(O3d28bc* o) {
    R3d28* r = FUN_003f2f10(o, 0x1ed91fca);
    C3d28* c = o->cmd;
    FUN_003b00b8(o->x88, r, c->m8, 0, 0, 0, 0, 1, 0, 0);
    FUN_003aff2c(o->x88, 0x2d5561bb, 0);
    FUN_003ae12c(o->x88, c->m4);
}

// --- 0x3D806C ---

extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);

// --- 0x3D806C --- same text on nodes 0x27828D06, 0xBE8BDCBC, 0xC98CEC2A
extern "C" void FUN_003d806c(OR* o, const void* text) {
    FUN_0013cbe0(FUN_0013cc5c(o->m4->root, 0x27828d06, o->m4->root->group), text, 1, 0);
    FUN_0013cbe0(FUN_0013cc5c(o->m4->root, 0xbe8bdcbc, o->m4->root->group), text, 1, 0);
    FUN_0013cbe0(FUN_0013cc5c(o->m4->root, 0xc98cec2a, o->m4->root->group), text, 1, 0);
}

// --- 0x3DFFC4 --- list 0x3B4F00B5's entry k (0 when out of range) -> its 0x16DD9CE5 child -> 0x3F48CC(a, child, 1, 0)
struct L3df { char p[0x64]; int group; char q[0x3f4 - 0x68]; u32 rows; u32 cols; };

extern "C" void FUN_003dffc4(OR* o, void* a, u32 k) {
    L3df* list = (L3df*)FUN_0013cc5c(o->m4->root, 0x3b4f00b5, o->m4->root->group);
    u32 n = list->rows * list->cols;
    if (n) {
        if (k >= n) k = 0;
        N13* e = FUN_0013c9dc((N13*)list, k);
        e = FUN_0013cc5c(e, 0x16dd9ce5, e->group);
        if (e) FUN_003f48cc(a, e, 1, 0);
    }
}

// --- 0x3E209C ---

typedef unsigned char u8;

extern "C" void FUN_001257f4(void* a, int b, int c);

// --- 0x3E209C --- node 0x461D25B0: on -> show and reset unless bit 0 of +0x170; off -> hide
struct X3e2; struct VT3e2 { char p[0x38]; void (*f38)(X3e2*, int); };

struct X3e2 { VT3e2* vt; char p[0x170 - 4]; u8 flags; };

extern "C" void FUN_003e209c(OR* o, int on) {
    X3e2* n = (X3e2*)FUN_0013cc5c(o->m4->root, 0x461d25b0, o->m4->root->group);
    if (on) {
        if (!(n->flags & 1)) {
            n->vt->f38(n, 1);
            FUN_001257f4(n, 0, 0);
        }
    } else {
        n->vt->f38(n, 0);
    }
}

// --- 0x3CF390 ---

struct X38; struct VT38 { char p[0x38]; void (*f38)(X38*, int); }; struct X38 { VT38* vt; };

static inline X38* Find(OR* o, u32 h) { return (X38*)FUN_0013cc5c(o->m4->root, h, o->m4->root->group); }

extern "C" void FUN_003cf390(OR* o, bool on) {
    X38* x = Find(o, 0x50d16b2f);
    if (x) x->vt->f38(x, on);
    x = Find(o, 0xfdaa040b);
    if (x) x->vt->f38(x, on);
}

// --- 0x3D3EE0 ---

struct L3d3; struct VTL3d3 { char p[0xac]; int (*fac)(L3d3*, u32); };

struct L3d3 { VTL3d3* vt; char p[0x60]; int group; char q[0x3f4 - 0x68]; u32 rows; u32 cols; };

static inline u32 Count(L3d3* l) { return l->rows * l->cols; }

extern "C" u32 FUN_003d3ee0(OR* o) {
    L3d3* l = (L3d3*)FUN_0013cc5c(o->m4->root, 0x6cf2c041, o->m4->root->group);
    if (Count(l) == 0) return 0;
    for (u32 i = 0; i < Count(l); i++)
        if (l->vt->fac(l, i) != -1) return i;
    return 0;
}
