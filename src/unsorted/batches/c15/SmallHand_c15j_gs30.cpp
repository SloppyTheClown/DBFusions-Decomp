// Game functions matched by hand (batch c15j, gs list 30, 2026-12-13, armcc 5.04).
// gs list 30: hand matches (armcc 5.04) of 0x48-0x80 byte game functions
typedef unsigned int u32; typedef unsigned char u8; typedef short s16;
struct Heap; void* operator new(u32 size, Heap* heap);

// --- 0x3bee50: find the named child (two hash lookups) and set its bit 0 at +0x214 to !v
struct Node3be { char p0[0x64]; int x64; char p68[0x214 - 0x68]; u8 off : 1; u8 rest : 7; };
struct Par3be { int p0; int p4; Node3be* m8; };
extern "C" Node3be* FUN_0013cc5c(Node3be* m, u32 hash, int x);
struct Obj3be { int p0; Par3be* par;
    // 0x55417192 / 0x16dd9ce5: name hashes of the parent node and the child
    Node3be* Child(int c) { Node3be* m = par->m8; return FUN_0013cc5c(FUN_0013cc5c(m, 0x55417192u, m->x64), 0x16dd9ce5u, c); } };
extern "C" void FUN_003bee50(Obj3be* o, int c, bool v)
{
    Node3be* h = o->Child(c);
    if (h) { bool n = !v; h->off = n; }
}

// --- 0x409f6c: release the resource at +0x18c (two manager calls), reset +0x190/+0x18c, clear +0x188
struct Obj409 { char p0[0x188]; int x188; void* x18c; int x190; };
extern "C" void* DAT_006fef00;   // resource manager
extern "C" void FUN_00522b08(void* mgr, void* res);
extern "C" void FUN_0010cb48(void* mgr, void* res);
extern "C" void FUN_00409f6c(Obj409* o)
{
    if (o->x18c != 0) {
        FUN_00522b08(DAT_006fef00, o->x18c);
        FUN_0010cb48(DAT_006fef00, o->x18c);
        o->x190 = -1;   // no id
        o->x18c = 0;
    }
    o->x188 = 0;
}

// --- 0x41bc14: for each child (count at +0x4c, array at +0x208) call FUN_0042208c on its second base (at +0x287c)
struct A41b { char pa[0x287c]; };   // first base, size 0x287c
struct B41b { int x; };
struct K41b : A41b, B41b { };       // B41b base lives at +0x287c
struct Obj41b { char p0[0x4c]; u32 count; char p50[0x1b8]; K41b* kids[1]; };
extern "C" void FUN_0042208c(B41b* p);
extern "C" void FUN_0041bc14(Obj41b* o)
{
    for (u32 i = 0; i < o->count; i++) {
        B41b* b = o->kids[i];   // null-checked base conversion
        if (b) FUN_0042208c(b);
    }
}

// --- 0x46c434: fill entry i (4 bytes) of the table at +0x2514: type, flag, 0
struct Ent46c { u8 type; u8 flag; u8 zero; u8 pad; };
struct Tab46c { char p0[0x2514]; Ent46c ents[1]; };   // entries start at +0x2514
struct Sub46c { char p0[0x988]; Tab46c* tbl; };
struct Obj46c { char p0[0x4000]; Sub46c s; };          // sub-object at +0x4000
extern "C" void FUN_0046c434(Obj46c* o, int i, int a, int b)
{
    o->s.tbl->ents[i].type = a;
    o->s.tbl->ents[i].flag = b;
    o->s.tbl->ents[i].zero = 0;
}

// --- 0x46d5e0: clamp the counter at b+0x2530 to 3, then subtract amount (floor 0)
struct Obj46d { char p0[0x4000]; };
struct Tail46d { char p0[0x988]; char* b; };   // at +0x4000
extern "C" void FUN_0046d5e0(Obj46d* o, int amount)
{
    Tail46d* t = (Tail46d*)((char*)o + 0x4000);
    char* b = t->b;
    if (b != 0 && amount > 0) {
        u32* cnt = (u32*)(b + 0x2000);   // counter at b+0x2530
        u32 c1 = cnt[0x530 / 4];
        if (c1 > 3) {                   // cap 3
            c1 = 3;
            cnt[0x530 / 4] = c1;
        }
        cnt = (u32*)(t->b + 0x2000);
        u32 c = cnt[0x530 / 4];
        if (c <= (u32)amount) amount = 0; else amount = c - amount;
        cnt[0x530 / 4] = amount;
    }
}

// --- 0x46ea58: find entry by id among 50 at +0xc26c, clear busy, set cur = v (or its default when v == -1)
struct Ent46e { int id; int cur; int def; u8 busy; char pad[3]; };   // 16 bytes
struct Obj46e { char p0[0xc26c]; Ent46e ents[50]; };
extern "C" void FUN_0046ea58(Obj46e* o, int id, int v)
{
    for (u32 i = 0; i < 50; i++) {
        if (o->ents[i].id != id) continue;
        o->ents[i].busy = 0;
        if (v == -1) o->ents[i].cur = o->ents[i].def; else o->ents[i].cur = v;   // -1: use default
        break;
    }
}

// --- 0x48f25c: set the camera's f34 (5.0 if the mode check passes, else 3.0) and its vector to (80, 0.4, 0.25), clear flag 0x1254
struct Vec48f { float x, y, z; };
struct Cam48f { char p0[0x34]; float f34; Vec48f v38; };
struct Sub48f { char p0[0x70]; Cam48f* cam; };
struct Ent48f { char p0[0x138]; Sub48f* sub; };
struct Obj48f { int p0; Ent48f* e; char p8[0x1254 - 8]; u8 flag; };
extern "C" int FUN_00592e1c(Ent48f* e, int a);
static inline Vec48f MakeVec48f(float x, float y, float z) { Vec48f v; v.x = x; v.y = y; v.z = z; return v; }
extern "C" void FUN_0048f25c(Obj48f* o)
{
    float f = FUN_00592e1c(o->e, 1) ? 5.0f : 3.0f;
    o->e->sub->cam->f34 = f;
    o->e->sub->cam->v38 = MakeVec48f(80.0f, 0.4f, 0.25f);
    o->flag = 0;
}

// --- 0x4dfb18: reset the 10 slots at +0x75c (stride 0x40): clear words/bytes, re-init sub-object
struct Sub4df { char p[0x30]; };
struct Slot4df { int a; int b; int c; Sub4df sub; u8 f; u8 g; char pad[2]; };   // 0x40 bytes
struct Obj4df { char p0[0x75c]; Slot4df slots[10]; };
extern "C" void FUN_004c3fac(Sub4df* p);
extern "C" void FUN_004dfb18(Obj4df* o)
{
    for (u32 i = 0; i < 10; i++) {   // 10 slots
        o->slots[i].a = 0;
        o->slots[i].b = 0;
        FUN_004c3fac(&o->slots[i].sub);
        o->slots[i].c = 0;
        o->slots[i].f = 0;
        o->slots[i].g = 0;
    }
}

// --- 0x509144: create the singleton (0x14 bytes) on the given heap once
struct Sing509 { void* vt; Heap* heap; int x8; int xc; int x10; };
extern "C" void* DAT_006dec00[];      // Sing509 vtable
extern "C" Sing509* DAT_006fd754;     // the singleton
extern "C" void FUN_00509144(Heap* heap)
{
    if (DAT_006fd754 == 0) {
        Sing509* s = (Sing509*)operator new(0x14, heap);   // sizeof(Sing509)
        s->vt = DAT_006dec00;
        s->heap = heap;
        s->x8 = 0;
        s->xc = 0;
        s->x10 = 0;
        DAT_006fd754 = s;
    }
}

// --- 0x54fad8: store v at +0x64, then walk each of the three child trees (+0x218/+0x220/+0x228) with callback 0x54fac8
struct Node54f;
extern "C" void FUN_0054fac8(Node54f* n, int* arg);
extern "C" void FUN_00553a30(Node54f* n, void (*cb)(Node54f*, int*), int* arg);
struct Obj54f { char p0[0x64]; int x64; char p68[0x218 - 0x68]; Node54f* a; int p21c; Node54f* b; int p224; Node54f* c; };
static inline void SetValue54f(Obj54f* o, int v) { o->x64 = v; }
extern "C" void FUN_0054fad8(Obj54f* o, int v)
{
    SetValue54f(o, v);
    if (o->a) FUN_00553a30(o->a, FUN_0054fac8, &v);
    if (o->b) FUN_00553a30(o->b, FUN_0054fac8, &v);
    if (o->c) FUN_00553a30(o->c, FUN_0054fac8, &v);
}

// --- 0x56cd4c: copy a string into the 0x11-byte buffer at +0x50 (NUL-terminate) and set state 3
extern "C" int FUN_002aca50(char* dst, int* len, const void* src, int z);
struct Obj56c { int state; char p4[0x1a]; u8 x1e; char p1f[0x31]; char buf[0x11]; };
// copy helper: capacity in, copied length out, then terminate
static inline void CopyStr56c(char* d, int cap, const void* s)
{
    int len = cap;
    FUN_002aca50(d, &len, s, 0);
    d[len] = 0;
}
extern "C" void FUN_0056cd4c(Obj56c* o, const void* src)
{
    CopyStr56c(o->buf, 0x11, src);   // 0x11 = sizeof(buf)
    o->x1e = 0;
    o->state = 3;
}

// --- 0x593e90: true if any of the ten slots at +0xe4 fails either readiness check
struct Obj593 { char p[0xe4]; void* slots[10]; };
extern "C" int FUN_005919ac(void* p);
extern "C" int FUN_005876f0(void* p);
extern "C" int FUN_00593e90(Obj593* o)
{
    for (int i = 0; i < 10; i++) {
        if (o->slots[i]) {
            if (!FUN_005919ac(o->slots[i]) || !FUN_005876f0(o->slots[i])) return 1;
        }
    }
    return 0;
}

// --- 0x5987f0: true when the 64-bit time *t is outside [lower, upper] given by the two getters
struct S8_598 { long long v; };   // 8-byte struct returned via hidden pointer
extern "C" S8_598 FUN_005768dc(void);
extern "C" S8_598 FUN_00576844(void);
extern "C" bool FUN_005987f0(long long* t)
{
    if (*t < FUN_005768dc().v || *t > FUN_00576844().v) return 1;
    return 0;
}

