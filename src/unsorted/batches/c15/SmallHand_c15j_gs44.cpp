// Game functions matched by hand (batch c15j, gs list 44, 2026-12-13, armcc 5.04).
// c15j gs list 44 (frame misses): functions that MATCH on armcc 5.04.
typedef unsigned char u8; typedef unsigned int u32;

// --- 0x590A18: every nonzero id of the 0x1B slots passes FUN_001188b0, then field 0x78 is set
// (the `nop` between cmp and beq in retail is armcc's own, no __nop() needed)
struct Ids590 { int p0; int e[0x1b]; };          // 0x1B ids at +0x04
struct Obj590 { Ids590 ids; char p70[8]; int x78; };
extern "C" int* DAT_006fef00;
extern "C" int FUN_001188b0(int* g, int e);

static inline bool AllReady590(Ids590* s)
{
    for (u32 i = 0; i < 0x1b; i++) {
        if (s->e[i] != 0) {
            if (FUN_001188b0(DAT_006fef00, s->e[i]) == 0) return false;
        }
    }
    return true;
}

extern "C" int FUN_00590a18(Obj590* o)
{
    if (!AllReady590(&o->ids)) return 0;
    return o->x78 != 0;
}

// --- 0x3E0D6C: if active, send (n * 0.1, f7c) to f34's slot 0x4C, then the record of entry n-1 to f38's slot 0x44
struct SceneNode;
extern "C" void FUN_001257f4(SceneNode* n, int a, int b);
extern "C" void* FUN_0013cc5c(SceneNode* n, unsigned int hash, int i);
struct Vd6c;
struct VtD6c { void* p0[17]; void (*f44)(Vd6c*, void*); void* p48; void (*f4c)(Vd6c*, void*); };
struct Vd6c { VtD6c* vt; char p4[0x7c - 4]; int f7c; };
struct Nd6c { char p0[0x68]; int f68; int f6c; };
struct Od6c { char p0[0x18]; int f18; char p1c[0x34 - 0x1c]; Vd6c* f34; Vd6c* f38; SceneNode* f3c; };
struct Pd6c { float x; int y; };
struct Qd6c { int a; int b; };

extern "C" void FUN_003e0d6c(Od6c* o, int n) {
    if (!o->f18) return;
    Qd6c q;
    Pd6c p;
    Vd6c* a = o->f34;
    Pd6c* pp = &p;
    float x = (float)n * 0.1f;   // 0x3DCCCCCD
    int y = a->f7c;
    pp->x = x;
    pp->y = y;
    a->vt->f4c(a, pp);
    Nd6c* e = (Nd6c*)FUN_0013cc5c(o->f3c, 0xb5bfdf91, n - 1);   // entry-table name hash
    q.a = e->f68;
    q.b = e->f6c;
    o->f38->vt->f44(o->f38, &q);
    FUN_001257f4((SceneNode*)o->f38, 0xc, 0);
}

