// Game functions matched by hand (batch c15i, near-miss retry 3, 2026-12-13, armcc 5.04).
// gs round 3 retry (near_3.txt): armcc 5.04 matches
typedef unsigned int u32;

// --- 0x39a6ec: notify FUN_00387aa8 with event 0xb, then close the link handle with mode 4
struct Link39a { int p0; void* handle; void Close(int mode, int flags); };
extern "C" int FUN_0035ef44(void* handle, int mode, int flags);
inline void Link39a::Close(int mode, int flags) { FUN_0035ef44(handle, mode, flags); }
struct O39a { char p0[0x14]; Link39a* x14; int x18; };
extern "C" void FUN_00387aa8(int a, int b);
extern "C" int FUN_0039a6ec(O39a* o)
{
    FUN_00387aa8(o->x18, 0xb);   // 0xb: event id seen in retail
    o->x14->Close(4, 0);         // mode 4 (retail constant)
    return 1;
}

// --- 0x3c27fc: close the link handle with mode 0xb
extern "C" int FUN_003c27fc(O39a* o)
{
    o->x14->Close(0xb, 0);       // mode 0xb (retail constant)
    return 1;
}

// --- 0x539268: init: zero x1c..x34, store value at x38, then FUN_00538b8c(self, a)
struct Obj539268 { char p0[0x1c]; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; };
extern "C" void FUN_00538b8c(Obj539268* self, int a);
extern "C" Obj539268* FUN_00539268(Obj539268* self, int a, int value)
{
    self->x1c = 0;
    self->x20 = 0;
    self->x24 = 0;
    self->x28 = 0;
    self->x2c = 0;
    self->x30 = 0;
    self->x34 = 0;
    self->x38 = value;
    FUN_00538b8c(self, a);       // a is passed through unchanged (keeps r1 live, as retail)
    return self;
}

// --- 0x445b5c: remember entity e (and flag b) when its inner id is the magic 0x344b56a7
struct Inner445 { char p0[0x40]; unsigned int x40; };
struct Ent445 { char p0[0x1a8]; Inner445* x1a8; };
struct O445 { char p0[0x22d]; char b22d; char p22e[2]; Ent445* x230; };
extern "C" void FUN_00445b5c(O445* o, char b, Ent445* e)
{
    if (e != 0) {
        Inner445* in = e->x1a8;
        if (in != 0) {
            unsigned int id = in->x40;
            if (id == 0x344b56a7u) {   // name hash of the wanted kind (retail literal)
                o->b22d = b;
                o->x230 = e;
            }
        }
    }
}

// --- 0x462410: delete the global resource at DAT_006fcf0c (dtor frees x4 via FUN_003006c8)
extern "C" void FUN_003006c8(void* p);
struct Res462 { int p0; void* x4; ~Res462() { if (x4) { FUN_003006c8(x4); x4 = 0; } } };
extern "C" Res462* DAT_006fcf0c;
extern "C" void FUN_00462410()
{
    if (DAT_006fcf0c) {
        delete DAT_006fcf0c;
        DAT_006fcf0c = 0;
    }
}

// --- 0x38b778: set bit in mask; state 0 or 5 becomes 1
struct O38b { char p0[0x10]; unsigned char state; char pad[3]; u32 mask; };
static inline void SetBit38b(u32* m, int bit) { *m |= 1u << bit; }
extern "C" void FUN_0038b778(O38b* o, int bit)
{
    SetBit38b(&o->mask, bit);
    if (o->state == 0 || o->state == 5) o->state = 1;   // 0/5: idle states (retail compares)
}

// --- 0x39ca98: pool ctor: vtable DAT_006d9634, allocate and clear count * 0x50-byte entries
extern char DAT_006d9634[];
struct Pool39ca98 { void* vtable; int align; int count; void* data; };
extern "C" void* FUN_0011a558(int bytes, int align);
extern "C" void __aeabi_memclr(void* p, int n);
extern "C" Pool39ca98* FUN_0039ca98(Pool39ca98* self, int count, int align)
{
    self->vtable = DAT_006d9634;
    self->align = align;
    self->count = count;
    void* d = FUN_0011a558(self->count * 0x50, self->align);   // 0x50: entry size (retail mul)
    int n = self->count * 0x50;
    self->data = d;
    __aeabi_memclr(d, n);
    return self;
}

// --- 0x403c34: on event "Button_all" with kind 0, fire FUN_003f2b68 with hash 0xb6f5052b
extern "C" int FUN_00303144(void* names, const char* name);
extern "C" void FUN_003f2b68(void* self, u32 hash, int a, int b);
struct Ev403c { char p0[0x18]; char names18[4]; bool Is(const char* n) { return FUN_00303144(names18, n) == 0; } };
extern "C" int FUN_00403c34(void* self, Ev403c* event, int kind)
{
    if (kind == 0 && event->Is("Button_all"))
        FUN_003f2b68(self, 0xb6f5052b, 1, 0);   // 0xb6f5052b: name hash (retail literal)
    return 1;
}

// --- 0x578858: once, look up key 0x567890ac in the table of DAT_00711d84; m8 = success
struct G711 { int m0; int h4; void* table; };
extern "C" G711 DAT_00711d84;
struct O578 { char p[8]; bool m8; };
extern "C" u32 FUN_002a5688(void* table, u32 key);
struct Key578 { u32 v; Key578(u32 x) : v(x) {} };
extern "C" bool FUN_00578858(O578* self)
{
    if (self->m8) return 0;
    u32 r = FUN_002a5688(DAT_00711d84.table, Key578(0x567890ac).v);   // key id (retail literal)
    bool fail = r >> 31;          // negative result = failure
    self->m8 = !fail;
    return self->m8;
}

// --- 0x3bba08: FUN_003870dc(self, c, 0); store b at x314; copy the pair at xc->x78 to x32c
struct Pair8 { int a, b; };
struct In3bba08 { char p0[0x78]; Pair8 x78; };
struct Obj3bba08 { char p0[0xc]; In3bba08* xc; char p10[0x314 - 0x10]; int x314; char p318[0x32c - 0x318]; Pair8 x32c; };
extern "C" void FUN_003870dc(void* self, int a, int b);
extern "C" void FUN_003bba08(Obj3bba08* self, int b, int c)
{
    FUN_003870dc(self, c, 0);
    self->x314 = b;
    Pair8* src = &self->xc->x78;
    self->x32c = *src;
}

// --- 0x41f17c: FUN_0040ef14(x2f4, x2ec, &xc), then state x2f0 = 10
struct Obj41f17c { char p0[0xc]; char xc[0x2e0]; int x2ec; unsigned char x2f0; char p2f1[3]; int x2f4; };
extern "C" int FUN_0040ef14(int a, int b, void* c);
extern "C" int FUN_0041f17c(Obj41f17c* self)
{
    int b = self->x2ec;
    void* c = self->xc;
    int r = FUN_0040ef14(self->x2f4, b, c);
    self->x2f0 = 10;              // 10: next state (retail constant)
    return r;
}

// --- 0x594c6c: float of the 4x4 matrix at +0x868, element picked through table DAT_005e5bb4
extern const int DAT_005e5bb4[];
struct Mtx594c { float m[4][4]; float Get(int r, int c) const { return m[r][c]; } };
struct Obj594c6c { char p0[0x868]; Mtx594c mtx; };
extern "C" float FUN_00594c6c(Obj594c6c* self, int which)
{
    int k = DAT_005e5bb4[which];
    int c = k & 3;
    return self->mtx.Get(k / 4, c);
}

// --- 0x407478: step angle a toward b by at most step, wrapping the difference into [-pi, pi]
extern "C" float FUN_00407478(float a, float b, float step)
{
    float d = b - a;
    if (d > 3.14159265f) d -= 6.28318531f;          // pi, 2*pi (0x40490FDB, 0x40C90FDB)
    else if (d < -3.14159265f) d += 6.28318531f;
    if (d > 0.0f) {
        if (d < step) a = b;
        else a += step;
    } else {
        if (-step < d) a = b;
        else a -= step;
    }
    return a;
}
