// Small game functions matched by hand (batch c15i, gs list 10, 2026-12-12, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
struct Heap;
namespace std { class bad_alloc; }
// throw(std::bad_alloc) keeps new-expressions free of a null check (as Repo LibraryCallees.h)
void* operator new(u32 size, Heap* heap) throw(std::bad_alloc);

extern Heap* DAT_006fecdc; // default heap
extern "C" Heap* FUN_00501e54(void* owner);

// Base5169C0 family base (ctor = _ZN10Base5169C0C2EiPKci in symbols.csv)
class Base5169C0 {
public:
    Base5169C0(int id, const char* name, int c);
    void* vt; void* prev; void* next; int c; int id; int one; void* owner; u8 f1c; u8 which;
};
// Intermediate with c fixed at 0: gives retail's r1, r2, r3 argument order
class MidZero : public Base5169C0 {
public:
    MidZero(int id, const char* name) : Base5169C0(id, name, 0) {}
};
// --- 0x46baa4: singleton getter, creates FieldCollisionManager on first use
extern char DAT_006dcb40[];
extern const char DAT_0046bbe8[]; // "FieldCollisionManager"
extern "C" void FUN_0052c8d8();
struct Obj46b : MidZero {
    Heap* heap; void (*f24)(); int f28; int f2c; int f30;
    Obj46b(Heap* h) : MidZero(2, DAT_0046bbe8) {
        vt = DAT_006dcb40; heap = h; if (!h) heap = DAT_006fecdc;
        f24 = FUN_0052c8d8; f28 = 0; f2c = 0; f30 = 0;
    }
};
extern Obj46b* DAT_006fceb4;
extern "C" Obj46b* FUN_0046baa4(void* owner)
{
    if (DAT_006fceb4) return DAT_006fceb4;
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) heap = DAT_006fecdc;
    Obj46b* o = new (heap) Obj46b(heap);
    DAT_006fceb4 = o;
    return o;
}
// --- 0x464adc: singleton getter, creates an unnamed Base5169C0 manager on first use
extern char DAT_006dcb14[];
struct Obj464 : MidZero {
    Heap* heap; void (*f24)(); u8 b28; int f2c; int f30; int f34;
    Obj464(Heap* h) : MidZero(0, 0) {
        f24 = 0; vt = DAT_006dcb14; heap = h; b28 = 0; f2c = 0; f34 = 0; f30 = 0;
        if (heap == 0) heap = DAT_006fecdc;
    }
};
extern Obj464* DAT_006fcebc;
extern "C" void FUN_00464ac8();
extern "C" Obj464* FUN_00464adc(void* owner)
{
    if (DAT_006fcebc) return DAT_006fcebc;
    Heap* heap;
    if (owner == 0 || (heap = FUN_00501e54(owner)) == 0) heap = DAT_006fecdc;
    Obj464* o = new (heap) Obj464(heap);
    o->f24 = FUN_00464ac8;
    DAT_006fcebc = o;
    return o;
}

// --- 0x56b4b4: reads the current date/time into 8 ints and clears a flag
struct Stamp56b { s64 raw; };
extern "C" void FUN_001797e4(Stamp56b* out);
extern "C" int FUN_0016fde4(Stamp56b* s);
extern "C" int FUN_0016fe3c(Stamp56b* s);
extern "C" int FUN_0016fc94(Stamp56b* s);
extern "C" int FUN_0016fcec(Stamp56b* s);
extern "C" int FUN_0016fe94(Stamp56b* s);
extern "C" int FUN_0016ff00(Stamp56b* s);
extern "C" int FUN_0016fc40(Stamp56b* s);
extern "C" int FUN_0016fd54(Stamp56b* s);
struct Out56b { int v[8]; u8 flag; };
extern "C" void FUN_0056b4b4(Out56b* self)
{
    Stamp56b now;
    FUN_001797e4(&now);
    Stamp56b copy = now;
    self->v[0] = FUN_0016fde4(&copy);
    self->v[1] = FUN_0016fe3c(&copy);
    self->v[2] = FUN_0016fc94(&copy);
    self->v[3] = FUN_0016fcec(&copy);
    self->v[4] = FUN_0016fe94(&copy);
    self->v[5] = FUN_0016ff00(&copy);
    self->v[6] = FUN_0016fc40(&copy);
    self->v[7] = FUN_0016fd54(&copy);
    self->flag = 0;
}

// --- 0x4f1b08: creates the current Obj4f1b08 for owner, optionally signalling it
struct Obj4f1b08 { void* vt; int f[8]; void* owner; u8 flag; };
extern "C" Obj4f1b08* FUN_0051c0b8(Obj4f1b08* o);
extern "C" void FUN_00559f14(void* owner, void* what, int z);
extern char DAT_006de2bc[];
extern char DAT_00741bac[];
struct Glob6fc128 { int p[3]; Obj4f1b08* current; };
extern Glob6fc128 DAT_006fc128;
extern "C" void FUN_004f1b08(void* owner, int flag)
{
    Obj4f1b08* mem = (Obj4f1b08*)operator new(0x2c, FUN_00501e54(owner));
    mem->vt = 0;
    for (int i = 0; i < 8; i++) mem->f[i] = 0; // the loop form (not 8 stores) gives retail's stm
    Obj4f1b08* o = FUN_0051c0b8(mem);
    o->vt = DAT_006de2bc;
    o->owner = owner;
    if (flag) {
        FUN_00559f14(owner, DAT_00741bac, 0);
        o->flag = 1;
    }
    DAT_006fc128.current = o;
}

// --- 0x454f44: opens the "camp" file for id if it exists
struct Obj454 { char p0[0x24]; void* f24; u16 h28; u8 b2a; void* f2c; };
extern "C" int FUN_00451c7c(int id);
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern const char DAT_004604c0[];
extern void* DAT_006fef00;
extern "C" int FUN_0016e334(void* sys, const char* path);
extern "C" void* FUN_00124574(void* sys, const char* path, int mode, Heap* heap);
extern "C" void FUN_00454fe0();
extern "C" void FUN_00454f44(Obj454* self, int id)
{
    char path[0x40];
    int v = FUN_00451c7c(id);
    FUN_00100050(path, 0x40, DAT_004604c0, "camp", v, v);
    if (FUN_0016e334(DAT_006fef00, path) == 0) {
        self->f2c = 0;
    } else {
        self->f2c = FUN_00124574(DAT_006fef00, path, 1, DAT_006fecdc);
    }
    self->f24 = (void*)FUN_00454fe0;
    self->h28 = 0;
    self->b2a = 0;
}

