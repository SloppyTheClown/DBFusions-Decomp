// Game functions matched by hand (batch c15j, gs list 35, 2026-12-13, armcc 5.04).
// gs list 35: small game functions (armcc 5.04)
typedef unsigned int u32;

// --- 0x3b84f4: release the global manager entry if any, then tear down the sub-object at +0x88 and the base
extern "C" void* DAT_006fd7e8;  // global manager pointer (null when not created)
extern "C" void FUN_00502c98(void* g);
extern "C" void FUN_003744b8(void* p);
extern "C" void FUN_003f3494(void* o);
extern "C" void FUN_003b84f4(char* self)
{
    if (DAT_006fd7e8) FUN_00502c98(DAT_006fd7e8);
    FUN_003744b8(self + 0x88);   // sub-object at +0x88
    FUN_003f3494(self);
}

// --- 0x41da54: look up a hashed entry in the global owner's table (+0x594), store data and data+0x40
struct R12A_41da54 { char p0[8]; char* f8; };
extern "C" char* DAT_006fd854;   // global owner; its hash table lives at +0x594
extern "C" R12A_41da54* FUN_0012abf0(void* tab, u32 hash, int z);
extern "C" void FUN_0041da54(char** out)
{
    char* owner = DAT_006fd854;  // local first: puts DAT_006fd854 before the hash in the literal pool
    char* data = FUN_0012abf0(owner + 0x594, 0x792c770e, 0)->f8;   // 0x792c770e: name hash of the entry
    out[0] = data;
    data += 0x40;                // second pointer: 0x40 bytes into the entry data
    out[1] = data;
}

// --- 0x4086e0: resolve a handle through the global handle table and set +0x10 of the object
struct HEnt4086 { int handle; char* obj; };
struct HTab4086 { HEnt4086* ents; int count; };   // count is a power of two (used as mask + 1)
extern "C" HTab4086 DAT_00762e90;
struct Obj4086 { char p0[0x10]; int f10; };
static inline Obj4086* Lookup4086(int handle)
{
    if (handle != 0 && handle != -1) {   // 0 and -1: invalid handles
        int i = (DAT_00762e90.count - 1) & handle;
        if (DAT_00762e90.ents[i].handle == handle) return (Obj4086*)DAT_00762e90.ents[i].obj;
    }
    return 0;
}
extern "C" void FUN_004086e0(int handle, int value)
{
    Lookup4086(handle)->f10 = value;
}

// --- 0x4acc90 / 0x4accbc: sub-object getters of the global's +4 object (count out through a pointer)
struct Sub4ac { char p0[0x50]; int m50; };
struct X4ac { char p0[4]; Sub4ac s4; char p1[0xac - 4 - sizeof(Sub4ac)]; Sub4ac sac; };
struct G6fbf00 { void* m0; X4ac* m4; };
extern "C" G6fbf00 DAT_006fbf00;
static inline Sub4ac* GetS4(X4ac* x, int* out) { Sub4ac* s = &x->s4; if (out) *out = s->m50; return s; }
static inline Sub4ac* GetSac(X4ac* x, int* out) { Sub4ac* s = &x->sac; if (out) *out = s->m50; return s; }
extern "C" Sub4ac* FUN_004acc90(int* out)
{
    G6fbf00* g = &DAT_006fbf00;   // pointer-to-global local + re-read keeps x in r2
    if (!g->m4) return 0;
    return GetS4(g->m4, out);
}
extern "C" Sub4ac* FUN_004accbc(int* out)
{
    G6fbf00* g = &DAT_006fbf00;
    if (!g->m4) return 0;
    return GetSac(g->m4, out);
}

// --- 0x3ac748: ctor body: zero the fields, then set the vtable and the secondary vtable (+0x10)
extern "C" char DAT_006d9ef0[];  // vtable
struct Obj3ac748 { void* vt; int f4; void* vt2; int fc, f10, f14, f18, f1c; };
static inline Obj3ac748* Zero3ac748(Obj3ac748* o)
{
    o->f4 = 0; o->fc = 0; o->f10 = 0; o->f14 = 0; o->f18 = 0; o->f1c = 0;
    return o;
}
extern "C" Obj3ac748* FUN_003ac748(Obj3ac748* o)
{
    Obj3ac748* z = Zero3ac748(o);
    char* vt = DAT_006d9ef0;
    z->vt = vt;
    z->vt2 = vt + 0x10;          // secondary vtable 0x10 bytes into the same table
    return z;                    // returning this avoids the post-indexed store
}

// --- 0x389ff0: return the global default when +0x24 is clear, else call itself (armlink folded an
// identical callee onto this address, so the bl targets its own entry)
struct Obj389ff0 { char p0[0x24]; int f24; };
extern "C" char DAT_00762910[];  // global default object
typedef long long (*Self389ff0)(Obj389ff0* o);   // long long return keeps bl + pop instead of a tail branch
extern "C" void* FUN_00389ff0(Obj389ff0* o)
{
    return o->f24 ? (void*)(int)((Self389ff0)FUN_00389ff0)(o) : (void*)DAT_00762910;
}
