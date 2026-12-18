// Game functions matched by hand (batch c15j, gs list 32, 2026-12-13, armcc 5.04).
// list 32 matches (armcc 5.04)
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
// --- 0x46cef4: store 4 words at +0x40 and two counters (99 -> 0, else n-1 if nonzero)
struct Rec46c { int w0, w1, w2, w3; u16 h10; u16 h12; };
struct Obj46c { char p0[0x40]; Rec46c rec; };
extern "C" void FUN_0046cef4(Obj46c* o, const int* src, int a, int b)
{
    Rec46c* r = &o->rec;
    r->w0 = src[0];
    r->w1 = src[1];
    r->w2 = src[2];
    r->w3 = src[3];
    if (a == 99) a = 0; else if (a != 0) a -= 1;
    if (b == 99) b = 0; else if (b != 0) b -= 1;
    r->h10 = a;
    r->h12 = b;
}

// --- 0x511844: is the point p at least -t in front along the object's axes (dot of (pos - p) with the axis column)
struct V3_5118 { float x, y, z; };
// rows of a 3x4 matrix at +0x78: column 0 = axis, column 1 = position
struct Obj5118 { char p0[0x78]; float nx; float px; char p1[8]; float ny; float py; char p2[8]; float nz; float pz; };
extern "C" int FUN_00511844(Obj5118* o, const float* p, float t)
{
    V3_5118 d;
    d.x = o->px - p[0];
    d.y = o->py - p[1];
    d.z = o->pz - p[2];
    float r = d.x * o->nx + d.y * o->ny + d.z * o->nz;
    if (r < -t) return 0;
    return 1;
}

// --- 0x42e778: run FUN_0040c0e8 on the sub object at +0xe14 with entry idx (or the default from +0x114 of the looked-up record) of s->x74 (0xd8-byte entries)
typedef unsigned short u16;
struct Ent42e { char p0[0xd8]; };
struct Src42e { char p0[0x74]; Ent42e* x74; };
struct Obj42e { char p0[0xe14]; char sub[4]; };
extern "C" int FUN_0058d1f0(void* s, int key);
extern "C" int FUN_0040c0e8(void* a, int b, Ent42e* c, void* d, int e);

extern "C" int FUN_0042e778(Obj42e* o, int key, Src42e* s, int e, int idx)
{
    char* t = o->sub;
    int r = FUN_0058d1f0(s, key);
    int i = idx;
    if (i < 0) i = *(u16*)((char*)r + 0x114);
    Ent42e* arr = s->x74;
    return FUN_0040c0e8(t, r, &arr[i], s, e);
}

// --- 0x4437b8: release slot idx's handle (+0x10) if set; clear the slot's flag byte unless keep
typedef unsigned char u8;
struct Slot443 { u8 b0; char p0[0xf]; void* x10; };
struct Obj443 { char p0[0x44]; Slot443* slot[1]; };
extern "C" char DAT_0077271c[];
extern "C" int FUN_0055ece4(void* p, void* h);
extern "C" void FUN_0056840c(int object);
extern "C" void FUN_005012f4(void* p);

extern "C" void FUN_004437b8(Obj443* o, int idx, int keep)
{
    void* h = o->slot[idx]->x10;
    if (h != 0) {
        int found = FUN_0055ece4(DAT_0077271c, h);
        if (found != 0) {
            FUN_0056840c(found);
            FUN_005012f4(o->slot[idx]->x10);
        }
        o->slot[idx]->x10 = 0;
        if (keep == 0) o->slot[idx]->b0 = 0;
    }
}

// --- 0x55524c: clamp a float to [0,1] (MAX(0, MIN(v, 1)) macros), pass it to x4, then apply x44
struct Obj555 { int p0; void* x4; char p1[0x3c]; int x44; };
extern "C" void FUN_001b34a4(void* p, float v, int arg1);
extern "C" void FUN_001887c8(void* p, int a);
#define MIN555(a, b) ((a) < (b) ? (a) : (b))
#define MAX555(a, b) ((a) > (b) ? (a) : (b))

extern "C" void FUN_0055524c(Obj555* o, float v, int arg1)
{
    v = MAX555(0.0f, MIN555(v, 1.0f));
    FUN_001b34a4(o->x4, v, arg1);
    FUN_001887c8(o->x4, o->x44);
}

// --- 0x559bc0: convert the int rect from FUN_0016c440 to a float rect (inline by-value converter), pass with member +0x54
struct RI559 { int x, y, w, h; };
struct RF559 { float x, y, w, h; };
struct Obj559 { char p0[0x54]; int x54; };
extern "C" const RI559* FUN_0016c440(void* o);
extern "C" void FUN_00513e08(const RF559* v, void* p);
static inline RF559 ToF559(const RI559& r) { RF559 f; f.x = r.x; f.y = r.y; f.w = r.w; f.h = r.h; return f; }

extern "C" void FUN_00559bc0(Obj559* o)
{
    RF559 v = ToF559(*FUN_0016c440(o));
    FUN_00513e08(&v, &o->x54);
}

// --- 0x57e87c: look up a record, error 0xc8810bef if it (or its +0x20 sub-object) is null, else convert the sub-object into out
struct Tmp57e { int a; int b; };
struct Base57e { int x0; };
struct Rec57e { char p0[0x20]; Base57e b; };
extern "C" Rec57e* FUN_0057e8d4(void* a, int b, int c);
extern "C" void* FUN_002abc40(Tmp57e* out, Base57e* src);
extern "C" void FUN_00158f18(void* out, void* v);

extern "C" int FUN_0057e87c(void* a, void* out, int b0, int c0)
{
    int b = b0, c = c0;
    Rec57e* r = FUN_0057e8d4(a, b, c);
    if (r == 0 || &r->b == 0) return 0xc8810bef;
    if (out) {
        Tmp57e t;
        FUN_00158f18(out, FUN_002abc40(&t, &r->b));
    }
    return 0;
}

// --- 0x586e08: if the global handle and the object FUN_001ae108 derives from it are both valid addresses (0x100000..0x40000000) and b14 != 0xfd, forward to FUN_0058530c; else -1
typedef unsigned int u32; typedef unsigned char u8;
extern "C" u32 DAT_00711b74;
struct Obj586 { char p0[0x14]; u8 b14; };
extern "C" int FUN_001ae108(u32 g);
extern "C" int FUN_0058530c(int a, int b, int c);
// 0x100000..0x40000000: plausible heap/code address range (one unsigned compare)
static inline bool Valid586(u32 v) { return v - 0x100000 < 0x3ff00000; }

extern "C" int FUN_00586e08(Obj586* o0, int c0)
{
    Obj586* o = o0; int c = c0;
    u32 g = DAT_00711b74;
    if (!Valid586(g)) return -1;
    int v = FUN_001ae108(g);
    if (!Valid586(v)) return -1;
    if (o->b14 == 0xfd) return -1;
    return FUN_0058530c(v, o->b14, c);
}

// --- 0x3e2308: base setup, then init the +0x52b0 part with a looked-up handle; extra step for kind 0xb26c9162
typedef unsigned int u32;
extern "C" void FUN_00380464(void* o);
extern "C" int FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_003ea7f8(void* p, void* data, int a, int b);
extern "C" char DAT_005e39a8;
extern "C" void FUN_00396a3c(void* p, int a);
struct Sub3e2308 { char p0[4]; int x4;
    // inline member: storing the hash and calling the init through it gives retail r4/r5 roles
    void Setup(int h) { x4 = h; FUN_003ea7f8(this, &DAT_005e39a8, 4, 0); } };
struct Obj3e2308 { char p0[0x34]; u32 x34; char p38[0x5000 - 0x38]; char x5000[0x2b0]; Sub3e2308 x52b0; };

extern "C" void FUN_003e2308(Obj3e2308* o)
{
    FUN_00380464(o);
    o->x52b0.Setup(FUN_003f2f10(o, 0x2cfdcf90)); // 0x2cfdcf90: name hash of the looked-up part
    if (o->x34 == 0xb26c9162) // kind hash that needs the extra step
        FUN_00396a3c(&o->x52b0, 1);
}
