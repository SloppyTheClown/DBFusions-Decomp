// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned short u16;
typedef u32 Result;
struct Name {
    u32 length;
    const u16* text;
};

// --- 0x2AC060: nn::fs RomPathTool::GetParentDirectoryName: walks a wide path back over "." and ".." parts and gives the name of the parent directory (not in u45, was OPEN, library)
extern "C" Result FUN_002ac060(Name* out, const Name* name, const u16* path) {
    const u16* start = name->text; const u16* end = name->text + name->length - 1;
    int depth = 1; if (name->length == 2 && name->text[0] == '.' && name->text[1] == '.') depth = 2;
    if (start > path) {
        const u16* head = start - 1; int len = 0;
        while (head >= path) { if (*head == '/') { if (len == 1) { if (head[1] == '.') depth++; } else if (len == 2) { if (head[1] == '.' && head[2] == '.') depth += 2; } if (depth == 0) { start = head + 1; break; } do { head--; } while (*head == '/'); end = head; depth--; len = 0; } --head; ++len; }
        if (depth != 0) return Result(0xe0e046c9);
        if (head == path) start = path + 1;
    }
    if (path >= end) { out->text = path; out->length = 0; } else { out->text = start; out->length = end - start + 1; }
    return Result(0);
}
typedef unsigned char u8;
struct N { N* a; N* b; int x8, xc; u8 b10; char p[0x40]; char nm[16]; void V3(u8 v) { a = (N*)(u32)v; b = (N*)(u32)v; }
};
struct L { N* h; N* t;
};
struct W {
    char p[0x30];
    L a, b;
    char q[8];
    L c;
};
struct E {
    int x0, x4, x8, r[3];
};
struct Q {
    E e[4];
    int x60, x64;
    E f[4];
    u32 xc8;
};
struct R {
    char p[0x12];
    u8 b12;
};
struct Gx {
    int z;
    W* w;
    Q* q;
};
extern Gx DAT_006fdbfc;
extern void* DAT_006fef08;
extern void* DAT_006fef00;
extern "C" void FUN_0051b538(void*);
extern "C" R* FUN_00156104(void*, int);
extern "C" bool FUN_001188b0(void*, int);
extern "C" int FUN_0013c3f8(void*, int, const char*);
extern "C" void FUN_004f56f0(Q*, int, int);
static inline bool Hs(int k) {
    return FUN_00156104(DAT_006fef08, k) != 0;
}
static inline bool H2(int k) {
    return FUN_001188b0(DAT_006fef00, k);
}
static inline bool Lv(int const& k) {
    R* r = FUN_00156104(DAT_006fef08, k);
    return r != 0 && r->b12 != 0;
}
static inline void Rm(N* n) {
    N* a = n->a;
    W* w = DAT_006fdbfc.w;
    L* l = &w->a;
    if (n->a) {
        N* c = n->b;
        n->a->b = c;
    }
    else {
        N* c = n->b;
        l->h = c;
    }
    if (n->b) {
        N* e = n->a;
        n->b->a = e;
    }
    else {
        N* e = n->a;
        l->t = e;
    }
}
static inline void Ab(N* const& n) {
    W* w = DAT_006fdbfc.w;
    if (w->b.h == 0) {
        w->b.h = n;
        w->b.t = n;
        n->V3(0);
    }
    else {
        w->b.t->b = n;
        n->a = w->b.t;
        {
            N* z;
            n->b = z = 0;
        }
        w->b.t = n;
    }
}
static inline void Go2(Q* q, int i, int c) {
    if (i != -1) FUN_004f56f0(q, i, c);
}
static inline void Nx(N* n) {
    int k = n->x8;
    if (n->nm[0]) n->xc = FUN_0013c3f8(DAT_006fef00, k, n->nm);
    else n->xc = FUN_0013c3f8(DAT_006fef00, k, 0);
    n->b10 = 1;
}

// --- 0x4F7C34: after a change of the open flags: moves list entries whose id is gone from the used list to the free list, resolves the waiting entries, clears and restarts the party slot
extern "C" void FUN_004f7c34() {
    FUN_0051b538(DAT_006fef08);
    if (DAT_006fdbfc.w) {
        N* n = DAT_006fdbfc.w->a.h; if (n) { more: N* x = n->b; if (!Hs(n->x8)) { Rm(n); Ab(n); } n = x; if (n) goto more; }
        N* y; for (N* m = DAT_006fdbfc.w->c.h; m; m = y) { y = m->b; if (!m->b10) if (H2(m->x8)) Nx(m); }
    }
    Q* q = DAT_006fdbfc.q;
    if (q) { if (q->x64 >= 0 && q->e[q->x64].x4 != -1 && !Lv(q->e[q->x64].x4)) q->e[q->x64].x4 = -1;
        for (u32 i = 0; i < q->xc8; i++) if (!Lv(q->f[i].x0)) { Go2(q, i, q->f[i].x8); return; } }
}
