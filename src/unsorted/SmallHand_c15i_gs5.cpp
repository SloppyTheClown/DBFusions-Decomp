// Small game functions matched by hand (batch c15i, gs list 5, 2026-12-12, armcc 5.04). Placeholder names/layouts;
// offsets come from the retail code.
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void _ZdlPv(void* p);                 // operator delete(void*)
extern "C" char* FUN_00109d98(char* p);          // empty function (base dtor), returns its argument

// --- 0x46ac70: add a step to the float at +0x6c and clamp it to the maximum at +0x74
struct O46ac70 { char p0[0x6c]; float value; int p70; float maximum; };
extern "C" void FUN_0046ac70(O46ac70* o, float step)
{
    o->value += step;
    if (o->value > o->maximum) o->value = o->maximum;
}

// --- 0x46c404: mark 16-byte entry i of the table at +0xb238 used and store two shorts
struct E46c404 { u8 used; u8 p1[3]; short a; short b; int p8[2]; };
struct O46c404 { char p0[0xb238]; E46c404 entries[1]; };   // table at +0xb238 (pool word)
extern "C" void FUN_0046c404(O46c404* o, int i, int a, int b)
{
    o->entries[i].used = 1;
    o->entries[i].a = a;
    o->entries[i].b = b;
}

// --- 0x47c4a8 / 0x47d9e4: forward to the next function with the pointer at +0x10[index]
struct O47c4a8 { char p0[0x10]; void* items[4]; };    // pointer array at +0x10
extern "C" int FUN_0047c4b4(void* p, int a, int b);
extern "C" int FUN_0047c4a8(O47c4a8* o, int a, int b, int i)
{
    return FUN_0047c4b4(o->items[i], a, b);
}
extern "C" int FUN_0047d9f0(void* p, int a);
extern "C" int FUN_0047d9e4(O47c4a8* o, int a, int i)
{
    return FUN_0047d9f0(o->items[i], a);
}

// --- 0x48cb60: forward the sub-object at +4 of 0x50-byte element i to the next function
struct E48cb60 { int p0; char sub[0x4c]; };          // element size 0x50 (i*5 << 4)
extern "C" int FUN_0048cb74(void* p, int x);
extern "C" int FUN_0048cb60(E48cb60* o, int i, int x)
{
    return FUN_0048cb74(o[i].sub, x);
}

// --- 0x4941e0: set the byte flag at +0x3b1 and tail-call the next function with 0
struct O4941e0 { char p0[0x3b1]; u8 flag; };
extern "C" int FUN_004941f0(O4941e0* o, int x);
extern "C" int FUN_004941e0(O4941e0* o)
{
    o->flag = 1;
    return FUN_004941f0(o, 0);
}

// --- 0x4abfe0: deleting destructor: vtable 0x6dcda4, member dtors at +0xf0, base dtors
// (empty ones are the mov r0,r0 calls) walking this back by 0xbc, 0x30 and 4, then delete
extern "C" void* DAT_006dcda4[];
struct O4abfe0 { void** vt; char p4[0xec]; char member[4]; };
extern "C" void FUN_004df3d0(void* p);
extern "C" char* FUN_004e19cc(void* p);
extern "C" void FUN_004abfe0(O4abfe0* o)
{
    o->vt = DAT_006dcda4;
    FUN_004df3d0(o->member);
    char* p = FUN_004e19cc(o->member);
    p = FUN_00109d98(p - 0xbc);   // +0xf0 -> +0x34 sub-object
    p = FUN_00109d98(p - 0x30);   // +0x34 -> +4 sub-object
    _ZdlPv(p - 4);                // +4 -> the object
}

// --- 0x4c2018: field +0xa4 of the global object 0x6fbf84 when it exists and its mode (+4) is 1
struct G4c2018 { int p0; int mode; char p8[0x9c]; int xa4; };
struct T4b1ec4 { int p0; int arr[1]; };   // table read by 0x4b1ec4: words from +4
// the global at 0x6fbf84 is a pair: +0 object pointer (0x4c2018), +4 table pointer (0x4b1ec4)
struct GBF84 { G4c2018* obj; T4b1ec4* table; };
extern "C" GBF84 DAT_006fbf84;
extern "C" int FUN_004c2018(void)
{
    G4c2018* g = DAT_006fbf84.obj;
    if (g && g->mode == 1) return g->xa4;
    return 0;
}

// --- 0x4c4304: reset the sub-object at +0x560, clear +0x590 and tail-call the next function on +0x594
struct O4c4304 { char p0[0x560]; char x560[0x30]; int x590; char x594[4]; };
extern "C" void FUN_004c3fac(void* p);
extern "C" int FUN_004c432c(void* p);
extern "C" int FUN_004c4304(O4c4304* o)
{
    FUN_004c3fac(o->x560);
    o->x590 = 0;
    return FUN_004c432c(o->x594);
}

// --- 0x4e32d8: base ctor FUN_004e53a0, then this class's vtable
struct O4e325c { void** vt; char p4[0x12f8]; float x, y, z; u8 flag; };
extern "C" O4e325c* FUN_004e53a0(void* self, int a, int b, int c);
extern "C" void* DAT_006ddd5c[];
extern "C" O4e325c* FUN_004e32d8(O4e325c* self, int a, int unused, int c)
{
    O4e325c* o = FUN_004e53a0(self, a, 0, c);
    o->vt = DAT_006ddd5c;
    return o;
}

// --- 0x4ea63c
struct O4ea63c { void** vt; char p4[0x54]; char x58[4]; };
extern "C" void* DAT_006de188[];
extern "C" void FUN_004ea210(void* p);
extern "C" char* FUN_0051c194(char* p);
extern "C" void FUN_004ea63c(O4ea63c* o)
{
    o->vt = DAT_006de188;
    FUN_004ea210(o);
    char* p = FUN_00109d98(o->x58);
    _ZdlPv(FUN_0051c194(p - 0x58));
}

// --- 0x4f1f8c
struct O4f1f8c { char p0[0xa34]; int xa34; };
extern "C" int FUN_004f1f94(O4f1f8c* o, int v);
extern "C" int FUN_004f1f8c(O4f1f8c* o)
{
    return FUN_004f1f94(o, o->xa34);
}

// --- 0x4f7a1c
struct S1000 { char p0[0x3b0]; int x3b0; char p3b4[8]; int x3bc; };
struct O4f7a1c { char p0[0x1000]; S1000 s; };
extern "C" int FUN_004f7764(int p);
extern "C" int FUN_004f7a4c(int p, int a);
extern "C" int FUN_004f7a1c(O4f7a1c* o, int a, int flag)
{
    S1000* s = &o->s;
    if (flag) s->x3bc = FUN_004f7764(s->x3b0);
    return FUN_004f7a4c(s->x3b0, a);
}

// --- 0x4f9cc4
struct O4f9cc4 { void** vt; char p4[0x12c]; char x130[4]; };
extern "C" void* DAT_006de52c[];
extern "C" int** DAT_006fe81c;
extern "C" void FUN_00487774(void);
extern "C" char* FUN_00538538(void* p);
extern "C" char* FUN_005023a0(char* p);
extern "C" void FUN_004f9cc4(O4f9cc4* o)
{
    o->vt = DAT_006de52c;
    FUN_00487774();
    *DAT_006fe81c = 0;
    _ZdlPv(FUN_005023a0(FUN_00538538(o->x130) - 0x130));
}

// --- 0x4fd788
struct O4fd788 { void** vt; char p4[0xe8]; char xec[4]; };
extern "C" void* DAT_006de930[];
extern "C" void FUN_00370ca0(void* p);
extern "C" char* FUN_003714dc(void* p);
extern "C" void FUN_004fd788(O4fd788* o)
{
    o->vt = DAT_006de930;
    FUN_00370ca0(o->xec);
    _ZdlPv(FUN_005023a0(FUN_003714dc(o->xec) - 0xec));
}

// --- 0x4f9fbc
extern "C" void* DAT_006de5cc[];
struct O4f9fbc { void** vt; };
extern "C" O4f9fbc* FUN_005021d4(void* self, int a, int b, int c, int d, int e, int f);
extern "C" O4f9fbc* FUN_004f9fbc(void* self, int a, int b)
{
    O4f9fbc* o = FUN_005021d4(self, a, b, 0, 0x80, 0x600000, 0x1600000);
    o->vt = DAT_006de5cc;
    return o;
}

// --- 0x50e3ac / 0x50fa54
struct O50e3ac { char p0[0x1b4]; int x1b4; char x1b8[0x170]; u8 x328; };
extern "C" int FUN_0050e3b8(void* p, u8 v);
extern "C" int FUN_0050e3ac(O50e3ac* o, u8 v)
{
    o->x328 = v;
    return FUN_0050e3b8(o->x1b8, v);
}
extern "C" int FUN_0050fa60(void* p, int img);
extern "C" int FUN_0050fa54(O50e3ac* o, int v)
{
    o->x1b4 = v;
    return FUN_0050fa60(o->x1b8, v);
}

// --- 0x511368
struct O511368 { int p0, p4; int x8; int xc; };
extern "C" void FUN_00511368(O511368* o, int a, int b)
{
    o->x8 = a;
    o->xc = b;
}

// --- 0x51447c
extern "C" void FUN_005154f8(void* o, int k);
extern "C" void* FUN_00514498(void* o);
extern "C" void* FUN_0051447c(void* o)
{
    FUN_005154f8(o, 2);
    return FUN_00514498(o);
}

// --- 0x516984
struct O516984;
struct VT516984 { void* p0; void* p4; int (*f8)(O516984*); };
struct O516984 { VT516984* vt; char p4[0x10]; int x14; char p18[4]; u8 x1c; };
extern "C" void* DAT_006fe8e0;
extern "C" int FUN_0013e700(void* g, O516984* o, int x);
extern "C" int FUN_00516984(O516984* o)
{
    if (o->x1c && DAT_006fe8e0) return FUN_0013e700(DAT_006fe8e0, o, o->x14);
    return o->vt->f8(o);
}

// --- 0x489a64: add |d| to the counter at +0x7f00; optionally poke the sub-object at +0x8850 of global 0x6fdc24
struct O489a64 { char p0[0x7f00]; int x7f00; };
extern "C" char* DAT_006fdc24;
extern "C" void FUN_003b1d0c(void* p, int arg1);
extern "C" void FUN_00489a64(O489a64* o, int d, int flag)
{
    o->x7f00 += d < 0 ? -d : d;
    if (flag) FUN_003b1d0c(DAT_006fdc24 + 0x8850, o->x7f00);
}

// --- 0x4b1ec4: look up x's index (FUN_00170488) and return that word of the table at global 0x6fbf84 +4
extern "C" int FUN_00170488(void* x, void* t);
extern "C" int FUN_004b1ec4(void* x)
{
    if (DAT_006fbf84.table) {
        int i = FUN_00170488(x, DAT_006fbf84.table);
        T4b1ec4* t = DAT_006fbf84.table;
        return t ? t->arr[i] : 0;
    }
    return 0;
}

// --- 0x4c7300: pack a | b<<16 (b is the high halfword) | two flag bits
extern "C" u32 FUN_004c7300(u32 a, u32 b, u32 c, u32 d)
{
    if (c) c = 0x80000000;    // bit 31
    if (d) d = 0x40000000;    // bit 30
    return a | (b << 16) | c | d;
}

// --- 0x509c2c: init slot i of the table at 0x76c628 and mark it used in the byte array at 0x6fe614
struct E509c2c { char p[0x408]; };   // slot size 0x408 = (i*129)<<3 in the retail address math
extern "C" E509c2c DAT_0076c628[];
extern "C" u8 DAT_006fe614[];
extern "C" void FUN_002a74dc(void* p, int a, int b, float farg0);
extern "C" void FUN_00509c2c(int a, int i, int b, float farg0)
{
    FUN_002a74dc(&DAT_0076c628[i], a, b, farg0);
    DAT_006fe614[i] = 1;
}

// --- 0x49e488: clear two words, construct the sub-object at +8, clear its tail fields
struct O49e488 { int x0, x4; char sub[0x168]; int x170, x174; u8 x178; char p[3]; float x17c; };  // offsets from the retail stores (sub returns +8; +0x168..+0x174 past it)
extern "C" char* FUN_004c43cc(char* p);
extern "C" O49e488* FUN_0049e488(O49e488* o)
{
    o->x0 = 0;
    o->x4 = 0;
    O49e488* r = (O49e488*)(FUN_004c43cc(o->sub) - 8);  // sub-object sits at +8
    r->x170 = 0;
    r->x174 = 0;
    r->x178 = 0;
    r->x17c = 0.0f;
    return r;
}
