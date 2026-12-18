// c15k list 56: second-pass hand matches
// gs_56: c15k list 56 matches (armcc 5.04)
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void __aeabi_memclr(void* p, u32 n);
// --- 0x569D58: allocate count records of the given stride plus a 0x18-byte context copied from src, clear the records, run context fn 0 on each
struct O9d58;
struct C9d58 { void (*fn)(O9d58* o, int i, u8* p, int arg); int m4, m8, mc, m10, m14; };
struct Arr9d58 { int n; int stride; u8* buf; C9d58* ctx; };
struct O9d58 { char p0[0x104]; int m104; int m108; char p1[0x138 - 0x10c]; int n; int stride; u8* buf; C9d58* ctx; void* heap; };
extern "C" void* FUN_0013f120(void* heap, int n);
extern "C" void FUN_00569d58(O9d58* o, int a, C9d58* b, int flag) {
    if (a == 0) return;
    if (flag == 0) o->n = o->m104; else o->n = o->m108;
    o->stride = a;
    u8* buf = (u8*)FUN_0013f120(o->heap, o->stride * o->n + 0x18);
    C9d58* c = (C9d58*)(buf + o->stride * o->n);
    o->buf = buf;
    o->ctx = c;
    c->fn = b->fn;
    c->m4 = b->m4;
    c->m8 = b->m8;
    c->mc = b->mc;
    c->m10 = b->m10;
    c->m14 = b->m14;
    u8* p = o->buf;
    __aeabi_memclr(p, o->stride * o->n);
    for (int i = 0; i < o->n; i++) {
        o->ctx->fn(o, i, p, 0);
        p += o->stride;
    }
}

// --- 0x4074f4: load the 0x407ddc resource into slots 0-2 and the 0x407a00 one into slot 4 (weight 0)
struct Mg4074f4;
extern "C" Mg4074f4* DAT_006fef00;
extern "C" void FUN_00407ddc();
extern "C" void FUN_00407a00();
extern "C" void* FUN_001244e8(Mg4074f4* m, void (*cb)(), int z);
extern "C" int FUN_00124698(Mg4074f4* m, void* h);
extern "C" void* FUN_001245ac(Mg4074f4* m, void* h, int z);
extern "C" void FUN_00509c64(int a, int b, void* c, int d);
extern "C" void FUN_00509c2c(void* a, int b, int c, float d);
// one registration: look the callback up, read its size, fetch its data (null when absent)
static inline void* Load4074f4(void (*cb)(), int* size) {
    Mg4074f4* m = DAT_006fef00;
    void* h = FUN_001244e8(m, cb, 0);
    if (h == 0) return 0;
    *size = FUN_00124698(m, h);
    return FUN_001245ac(m, h, 0);
}
extern "C" void FUN_004074f4() {
    int k;
    void* r = Load4074f4(FUN_00407ddc, &k);
    for (int i = 0; i < 3; i++) FUN_00509c64(i, i, r, k);
    FUN_00509c2c(Load4074f4(FUN_00407a00, &k), 4, 1, 0.0f);
}

// --- 0x576b48: parse "YYYY:MM:DD HH:MM:SS" (19 chars, digit counts 4/2/2/2/2/2) and apply it; 0 on a malformed string
extern "C" int FUN_003005e4(const char* s); // strlen
extern "C" int FUN_0057d198(int* out, const char* s, int n);
extern "C" int FUN_00576968(void* o, int year, int month, int day, int hour, int minute, int second);
extern "C" int FUN_00576b48(void* o, const char* s) {
    int year, month, day, hour, minute, second;
    if (FUN_003005e4(s) != 0x13 /* strlen of the pattern */ || s[4] != ':' || s[7] != ':' || s[10] != ' ' || s[13] != ':' || s[16] != ':') {
        return 0;
    }
    if (FUN_0057d198(&year, s, 4) == 0) return 0;
    if (FUN_0057d198(&month, s + 5, 2) == 0) return 0;
    if (FUN_0057d198(&day, s + 8, 2) == 0) return 0;
    if (FUN_0057d198(&hour, s + 11, 2) == 0) return 0;
    if (FUN_0057d198(&minute, s + 14, 2) == 0) return 0;
    if (FUN_0057d198(&second, s + 17, 2) == 0) return 0;
    return FUN_00576968(o, year, month, day, hour, minute, second) != 0;
}

// --- 0x400aa0: resolve item a of table A (+0x2ee0) and item b of table B (+0x3840) and forward them with the two mode bytes
struct Nd0aa0 { u8 pad[0xc]; int mc; int m10; };
struct Item0aa0 { Nd0aa0* node; int m4; int m8; };
struct Tab0aa0 { u8 pad[0x4f4]; Item0aa0 items[94]; int tail; Nd0aa0* Node(int i) { Item0aa0* it = &items[i]; return it->node; } };  // 0x960 bytes each; 12-byte items start at +0x4f4
struct Obj0aa0 { u8 p0[0x404]; int m404; u8 p408[0x2ee0 - 0x408]; Tab0aa0 tabA; Tab0aa0 tabB; };
extern "C" void* FUN_0041ece8();
extern "C" void FUN_00401260(Obj0aa0* o, int v, u8* a, u8* b);
extern "C" void* FUN_0058a724(void* a, void* b);
extern "C" int FUN_0058eaf4(void* a, int x, int y);
extern "C" void FUN_00400d20(Obj0aa0* o, void* a, void* b, int c, int d, int e);
extern "C" void FUN_00400aa0(Obj0aa0* o, int a, int b) {
    void* h = FUN_0041ece8();
    u8 x, y;
    FUN_00401260(o, o->m404, &y, &x);
    void* ra = 0;
    void* rb = 0;
    Nd0aa0* n = o->tabA.Node(a);
    if (n) {
        ra = FUN_0058a724(FUN_0041ece8(), &n->mc);
    }
    Nd0aa0* m = o->tabB.Node(b);
    if (m) {
        rb = FUN_0058a724(FUN_0041ece8(), &m->m10);
    }
    int v = FUN_0058eaf4(h, x, y);
    FUN_00400d20(o, ra, rb, v, x, y);
}

// --- 0x39cee0: on a "msg_button" event of kind 0, when in state 3, clear +0x90 and fire action 0x6d5e7c4c; returns 1 when the event is not ours
extern "C" int FUN_00303144(const char* a, const char* b);
struct Ev9cee0 { u8 pad[0x1b0]; char name[4]; bool Is(const char* s) const { return FUN_00303144(name, s) == 0; } };
struct Sub9cee0 { int x; };
struct O9cee0 { u8 p0[0x88]; u8 state; u8 p89[7]; int m90; u8 p94[0x168 - 0x94]; Sub9cee0 sub168; };
extern "C" int FUN_00303144(const char* a, const char* b);   // strcmp-like, 0 = equal
extern "C" void FUN_0038b230(Sub9cee0* s, u32 hash);
extern "C" int FUN_0039cee0(O9cee0* self, Ev9cee0* ev, int kind) {
    if (kind != 0 || !ev->Is("msg_button")) return 1;
    if (self->state == 3) {
        self->m90 = 0;
        FUN_0038b230(&self->sub168, 0x6d5e7c4c /* action name hash */);
    }
    return 0;
}

// --- 0x551bd8: Clone(): allocate 0x3e0 bytes from the source heap and copy-construct (base copy ctor, middle class fields, final vtable)
// The member constructor returns its own pointer (C++ ABI), and retail derives the object from it instead of keeping it in a register.
struct Heap;
extern "C" void* _ZnwjP4Heap(u32 n, Heap* heap);
struct Obj1bd8;
struct Sub1bd8 { u8 p0[0x5c]; Obj1bd8* owner; u8 p60[0x22c - 0x60]; };
struct Obj1bd8 { void** vt; u8 p4[0x10]; Heap* heap; u8 p18[0x1a8 - 0x18]; int m1a8; void* m1ac; Sub1bd8 sub; int m3dc; };
extern "C" void* DAT_006df7e0[];   // vtable of the middle class
extern "C" void* DAT_006dfdc4[];   // vtable of the final class
extern "C" Obj1bd8* FUN_0053c368(void* mem, Obj1bd8* src);     // base copy constructor
extern "C" Sub1bd8* FUN_005445ac(Sub1bd8* s, Heap* heap);      // member constructor
extern "C" void* FUN_005526e8(void* p, int n);                 // clone of the +0x1ac object
static inline Obj1bd8* Outer1bd8(Sub1bd8* s) { return (Obj1bd8*)((u8*)s - 0x1b0); }   // the object that holds this member
static inline Obj1bd8* InitFinal1bd8(Obj1bd8* o) { o->vt = DAT_006dfdc4; return o; }
extern "C" Obj1bd8* FUN_00551bd8(Obj1bd8* src) {
    Obj1bd8* o = FUN_0053c368(_ZnwjP4Heap(0x3e0, src->heap), src);
    o->vt = DAT_006df7e0;
    o->m1a8 = src->m1a8;
    o->m1ac = 0;
    Sub1bd8* s = FUN_005445ac(&o->sub, src->heap);
    int m = src->m3dc;
    Obj1bd8* self = Outer1bd8(s);
    s->owner = self;
    self->m3dc = m;
    if (src->m1ac != 0) self->m1ac = FUN_005526e8(src->m1ac, -1);
    return InitFinal1bd8(self);
}
