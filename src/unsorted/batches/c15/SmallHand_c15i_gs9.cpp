// Small game functions matched by hand (batch c15i, gs list 9, 2026-12-12, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Heap;
void* operator new(u32 size, Heap* heap);
extern "C" void _ZdlPv(void* p);                 // operator delete(void*)
extern "C" char* FUN_00109d98(void* p);          // empty function, returns its argument
extern "C" int FUN_00100418(char* buf, const char* fmt, ...);            // sprintf
extern "C" int FUN_00100050(char* buf, u32 size, const char* fmt, ...);  // snprintf
extern "C" char* FUN_00100330(const char* s, int c);                     // strrchr
extern "C" int FUN_00128c5c(const char* s);

// --- 0x4fa9a4: ctor on FUN_005021d4 (size args 0xc00000/0x300000/0x1600000), registers itself in *DAT_006fe81c
struct O4fa9a4 { void** vt; char p4[0xe8]; int xec, xf0, xf4, xf8, xfc, x100, x104, x108, x10c, x110; };
extern "C" O4fa9a4* FUN_005021d4(void* self, int a, int b, int c, int d, int e, int f);
extern "C" int FUN_00501e54(void* o);
extern "C" void* DAT_006de66c[];
extern "C" int* DAT_006fe81c;
extern "C" O4fa9a4* FUN_004fa9a4(void* self, int a, int b)
{
    O4fa9a4* o = FUN_005021d4(self, a, b, 0xc00000, 0x80, 0x300000, 0x1600000);
    o->xec = 0;
    o->vt = DAT_006de66c;
    o->xf0 = 0; o->xf4 = 0; o->xf8 = 0; o->xfc = 0; o->x100 = 0; o->x104 = 0;
    o->x108 = 0; o->x10c = -1; o->x110 = 0;
    *DAT_006fe81c = FUN_00501e54(o);
    return o;
}

// --- 0x4fade8: ctor on FUN_005021d4 (size args 0x800000/0x1600000), registers itself, keeps a second handle at +0xf4
struct O4fade8 { void** vt; char p4[0xe8]; int xec, xf0, xf4; };
extern "C" void* DAT_006de6bc[];
extern "C" int FUN_0013f068(int v);
extern "C" void FUN_00108608(int v);
static inline O4fade8* Init4fade8(O4fade8* o)
{
    o->vt = DAT_006de6bc;
    o->xec = 0;
    o->xf0 = 0;
    return o;
}
extern "C" O4fade8* FUN_004fade8(void* self, int a, int b)
{
    O4fade8* o = Init4fade8((O4fade8*)FUN_005021d4(self, a, b, 0x800000, 0x80, 0, 0x1600000));
    *DAT_006fe81c = FUN_00501e54(o);
    int cur = FUN_00501e54(o);
    o->xf4 = FUN_0013f068(cur);
    if (o->xf4 == cur) o->xf4 = 0;
    else FUN_00108608(cur);
    o->xec = 0;
    return o;
}

// --- 0x4fe8e8: build "sound/fld_<name>.acb" and load it into +0x145c
struct O4fe8e8 { char p0[0xf8]; void* xf8; };
extern "C" const char* FUN_00451c6c(void* p);
extern "C" int FUN_004f8000(const char* path, int flag);
extern "C" void FUN_004fe8e8(O4fe8e8* o)
{
    char path[0x40];
    char name[0x40];
    FUN_00100050(name, sizeof(name), "%s", FUN_00451c6c(o->xf8));
    FUN_00100050(path, sizeof(path), "sound/fld_%s.acb", name);
    *(int*)((char*)o + 0x145c) = FUN_004f8000(path, 1);
}

// --- 0x509190: load location.bin, keep its data and the count of 28-byte entries
struct O509190 { int p0; int x4; void* x8; u32 xc; int x10; };
extern "C" void* DAT_006fef00;
extern "C" int FUN_00124574(void* g, const char* path, int a, int b);
extern "C" void* FUN_001245ac(void* g, int h, int a);
extern "C" u32 FUN_00124698(void* g, int h);
extern "C" void FUN_00509190(O509190* o)
{
    o->x10 = FUN_00124574(DAT_006fef00, "ui/param/location/location.bin", 0, o->x4);
    void* data = FUN_001245ac(DAT_006fef00, o->x10, 1);
    u32 size = FUN_00124698(DAT_006fef00, o->x10);
    o->x8 = data;
    o->xc = size / 28;
}

// --- 0x509650: file name without directory and extension
extern "C" int FUN_00156d18(const char* s, int len);
extern "C" int FUN_00509650(const char* s)
{
    const char* p = FUN_00100330(s, '/');
    if (p) s = p + 1;
    p = FUN_00100330(s, '\\');
    if (p) s = p + 1;
    p = FUN_00100330(s, '.');
    if (p) return FUN_00156d18(s, p - s);
    return FUN_00128c5c(s);
}

// --- 0x510f38: mark slot i used, allocate its 0x6c-byte entry and init it
struct O510f38 { char p0[0x148]; int x148; char p14c[0x40c]; u8* x558; int* x55c; };
extern "C" int FUN_0013f120(int a, int b);
extern "C" int FUN_00510f80(int r, int a, int b, int c);
extern "C" int FUN_00510f38(O510f38* o, int i, int a, int b)
{
    o->x558[i] = 1;
    int r = FUN_0013f120(o->x148, 0x6c);
    o->x55c[i] = r;
    return FUN_00510f80(r, a, b, o->x148);
}

// --- 0x51e030: reset, set owner and flags 0x10, clear fields, then init via 0x51e084
struct O51e030 { int x0; char p4[0xfc]; int x100, x104, x108, x10c, x110, x114, x118; char p11c[0xd4]; u16 x1f0; };
extern "C" void FUN_0051ea5c(void* o);
extern "C" int FUN_0051e084(O51e030* o, int b);
extern "C" int FUN_0051e030(O51e030* o, int a, int b)
{
    FUN_0051ea5c(o);
    o->x0 = a;
    o->x1f0 = 0x10;
    o->x100 = 0; o->x104 = 0; o->x108 = 0; o->x114 = 0; o->x118 = 0; o->x10c = 0; o->x110 = 0;
    return FUN_0051e084(o, b);
}


// --- 0x558c40: clear a 0x44-byte block and fourteen words of the sub-object at +0x2000
// (the zero is a named local so it is shared with the trailing call's argument)
struct S558c40 { char p0[0x84]; char x84[0x44]; int xc8, xcc, xd0, xd4, xd8, xdc, xe0, xe4, xe8, xec, xf0, xf4, xf8, xfc; };
struct O558c40 { char p0[0x2000]; S558c40 s; };
extern "C" void* memset(void* p, int c, u32 n);
extern "C" int FUN_00558ca0(int v);
extern "C" int FUN_00558c40(O558c40* o)
{
    memset(o->s.x84, 0, sizeof(o->s.x84));
    int z = 0;
    S558c40* s = &o->s;
    s->xc8 = z; s->xcc = z; s->xe0 = z; s->xe4 = z; s->xe8 = z; s->xec = z; s->xf0 = z; s->xf4 = z;
    s->xd0 = z; s->xd4 = z; s->xd8 = z; s->xdc = z; s->xf8 = z; s->xfc = z;
    return FUN_00558ca0(z);
}

// --- 0x5593b0 / 0x559418: create a child task on the owner's heap and link it
struct F5593b0 { int p0; char x4[0x14]; Heap* x18; };
struct O5593b0 { void** vt; char x4[0x14]; F5593b0* x18; u8 p1c; u8 x1d; char p1e[2]; int x20; int x24; int x28; };
extern "C" O5593b0* _ZN10Base5169C0C2EiPKci(void* self, int id, const char* name, int c);
extern "C" void FUN_00156ac8(void* list, void* node);
extern "C" void* DAT_006decf0[];
extern "C" void* DAT_006ded1c[];

// The stores right after the base ctor go through r0 before `mov r4, r0`: written as an inline
// init helper (the derived ctor body) applied to the base ctor's result.
static inline O5593b0* Init5593b0(O5593b0* o, int b)
{
    o->x20 = 0;
    o->vt = DAT_006decf0;
    o->x24 = b;
    return o;
}
static inline O5593b0* Init559418(O5593b0* o, int b)
{
    o->x20 = 0;
    o->vt = DAT_006ded1c;
    o->x24 = b;
    return o;
}
extern "C" O5593b0* FUN_005593b0(F5593b0* f, int a, int b)
{
    O5593b0* o = Init5593b0(_ZN10Base5169C0C2EiPKci(operator new(0x28, f->x18), 0, 0, a), b);
    o->x18 = f;
    FUN_00156ac8(f->x4, o->x4);
    o->x1d = 1;
    return o;
}
extern "C" O5593b0* FUN_00559418(F5593b0* f, int a, int b)
{
    O5593b0* o = Init559418(_ZN10Base5169C0C2EiPKci(operator new(0x28, f->x18), 0, 0, a), b);
    o->x18 = f;
    FUN_00156ac8(f->x4, o->x4);
    o->x1d = 1;
    return o;
}

// --- 0x541c7c: deleting dtor; frees the 13 + 4 owned buffers, then the base dtor
struct O541c7c { void** vt; char p4[0x1a4]; int x1a8; int p1ac; int x1b0; char p1b4[4]; char x1b8[0x5b0]; void* x768[13]; void* x79c[4]; };
extern "C" void* FUN_0053c820(void* o);   // base dtor, returns this
extern "C" void* DAT_006df178[];
extern "C" void FUN_00559480(int a, int b);
extern "C" void FUN_0050fae4(void* p);
extern "C" void FUN_00541c7c(O541c7c* o)
{
    o->vt = DAT_006df178;
    FUN_00559480(o->x1a8, o->x1b0);
    FUN_0050fae4(o->x1b8);
    for (u32 i = 0; i < 13; i++) if (o->x768[i]) _ZdlPv(o->x768[i]);
    for (u32 i = 0; i < 4; i++) if (o->x79c[i]) _ZdlPv(o->x79c[i]);
    _ZdlPv(FUN_0053c820(o));
}

// --- 0x540128: deleting dtor; the member at +0x1c8 unregisters itself from the global at
// DAT_006fe8e4 (+0x34), then both base dtors run (sub-object, then outer via this - 0x1c8)
struct G540128 { char p0[0x34]; void* x34; };
struct Sub540128 { void** vt; };
struct O540128 { void** vt; char p4[0x1bc]; void* x1c0; char p1c4[4]; Sub540128 x1c8; char p1cc[0x230]; void* x3fc; void* x400; };
extern "C" void* DAT_006df01c[];
extern "C" void* DAT_006df2a8[];
extern "C" G540128 DAT_006fe8e4;
extern "C" void FUN_005398e8(void* p);
extern "C" void FUN_003006c8(void* p);
static inline void* SubDtor540128(Sub540128* s)
{
    void** vt = DAT_006df2a8;   // named local: retail loads the vtable before the global's address
    s->vt = vt;
    if (DAT_006fe8e4.x34 == s) DAT_006fe8e4.x34 = 0;
    return FUN_0053c820(s);
}
extern "C" void FUN_00540128(O540128* o)
{
    o->vt = DAT_006df01c;
    if (o->x1c0) FUN_005398e8(o->x1c0);
    if (o->x3fc) { FUN_003006c8(o->x3fc); o->x3fc = 0; }
    if (o->x400) { FUN_003006c8(o->x400); o->x400 = 0; }
    _ZdlPv(FUN_0053c820((char*)SubDtor540128(&o->x1c8) - 0x1c8));
}

// --- 0x572c4c: set mode 5/4 and send the value from 0x597f78 with bit 7 set/cleared
struct I572c4c { int p0; int x4; };
struct O572c4c { char p0[0xc]; I572c4c* xc; };
extern "C" int FUN_00597f78(I572c4c* p);
extern "C" int FUN_00572c9c(I572c4c* p, int v);
extern "C" int FUN_00572c4c(O572c4c* o, int on)
{
    I572c4c* p = o->xc;
    int v = FUN_00597f78(p);
    if (on) {
        p->x4 = 5;
        return FUN_00572c9c(p, (u8)v | 0x80);
    }
    p->x4 = 4;
    return FUN_00572c9c(p, v & 0x7f);
}

// --- 0x57c8dc: wide name must have at least 8 chars and either end there or have '.' at [8]
extern "C" u32 FUN_00100958(const u16* s);   // wide strlen
extern "C" int FUN_0057c920(const u16* s, int b);
extern "C" int FUN_0057c8dc(const u16* s, int b)
{
    int n = FUN_00100958(s);
    if (n < 8) return 0;
    if (n >= 9 && s[8] != '.') return 0;
    return FUN_0057c920(s, b);
}

// --- 0x57dab4 / 0x57dc30: init the 0x50-byte record, then set its id text
// (alt: "%03d" + suffix via 0x57db88, else 0x57db0c with id + 100)
extern "C" void FUN_00177ff8(void* o, int a, int n);
extern "C" int FUN_005991d0(void* o);
extern "C" void FUN_0057db0c(void* o, int id);
extern "C" void FUN_0057db88(char* o, const u16* id, int alt);
extern "C" void FUN_0057dc98(void* o, int b);
static inline void Setup57dab4(char* o, int a, int alt)
{
    FUN_00177ff8(o, a, 0x50);
    if (alt) {
        int id = FUN_005991d0(o);
        FUN_0057db88(o, (u16*)&id, alt);
    } else {
        FUN_0057db0c(o, (u16)FUN_005991d0(o) + 100);   // 100: id offset, same as 0x57db88's "%03d"
    }
}
extern "C" void FUN_0057dab4(char* o, int a, int alt)
{
    Setup57dab4(o, a, alt);
}
extern "C" void FUN_0057dc30(char* o, int a, int b, int alt)
{
    Setup57dab4(o, a, alt);
    FUN_0057dc98(o, b);
}

// --- 0x58a724: return the cached entry at +0x1a0 when either key slot matches, else look it up
struct O58a724 { char p0[0xf8]; char xf8[4]; char xfc[4]; char p100[0xa0]; char x1a0[0xa8]; int x248; };
extern "C" int FUN_0058ad00(void* p, void* a);
extern "C" void* FUN_0058a774(void* a);
extern "C" void* FUN_0058a724(O58a724* o, void* a)
{
    if (o->x248 && (FUN_0058ad00(o->xf8, a) || FUN_0058ad00(o->xfc, a))) return o->x1a0;
    return FUN_0058a774(a);
}
