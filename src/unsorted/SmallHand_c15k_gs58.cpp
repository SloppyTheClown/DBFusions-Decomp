// c15k list 58: second-pass matches of 0x40-0x80 byte functions
// List 58 matches (armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned long long u64;

// --- 0x597b64: is file position `pos` inside the payload window? Positions are 64-bit in the
// source (retail keeps flag-setting `adds` whose carry half is dead), compared as 32-bit.
struct O597b64 { char p0[0x18]; u32 base; u32 size; char p20[0x2c]; u8 mode; };
extern "C" bool FUN_00597b64(O597b64* o, u32 pos)
{
    u64 lo, hi;
    if (o->mode == 1) {                       // mode 1: 0x94-byte header in front
        lo = (u64)o->base + 0x94;
        hi = (u64)o->base + o->size;
    } else {                                  // otherwise 0x94 bytes reserved at the end
        lo = o->base;
        hi = (u64)(o->size - 0x94) + o->base;
    }
    return pos >= (u32)lo && pos < (u32)hi;
}

// --- 0x485760: start sound `id` with two extra args, keep the handle at +0x13b0.
// --- 0x48a9d8: same with a caller-supplied last argument.
struct O485760 { char p0[0x13b0]; int soundHandle; };   // 0x13b0: handle of the playing sound
extern "C" void* FUN_004f562c(void);                     // sound manager singleton
extern "C" int FUN_004f5a50(void* snd, int id, float vol, int a, int b, int c);
extern "C" void FUN_00485760(O485760* o, int id, int a, int b)
{
    o->soundHandle = FUN_004f5a50(FUN_004f562c(), id, 1.0f, a, b, -1);   // 1.0f: full volume, -1: no slot
}
extern "C" void FUN_0048a9d8(O485760* o, int id, int slot, int a, int b)
{
    o->soundHandle = FUN_004f5a50(FUN_004f562c(), id, 1.0f, a, b, slot);
}

// --- 0x3d4b2c: depth-limited search of a child tree; returns the first node found `depth` levels below `node`
struct Node3d4b2c { int p0; Node3d4b2c* firstChild; Node3d4b2c* next; };
extern "C" Node3d4b2c* FUN_003d4b2c(void* self, Node3d4b2c* node, int depth)
{
    Node3d4b2c* found = 0;
    if (depth == 0) return node;
    for (Node3d4b2c* c = node->firstChild; c != 0; c = c->next) {
        found = FUN_003d4b2c(self, c, depth - 1);
        if (found != 0) break;
    }
    return found;
}

// --- 0x578804: buffer destructor: set the vtable, give an owned buffer back to the allocator, clear data and size
extern void* DAT_006e031c[]; // vtable of this buffer class
struct Alloc578804 { virtual void* Alloc(int n); virtual void Free(void* p); };
struct H578804 { Alloc578804* alloc; };
struct O578804 {
    void** vt; H578804* holder; int borrowed; char pc[8]; void* data; int size;
    void Clear() { if (data != 0 && borrowed == 0) holder->alloc->Free(data); data = 0; size = 0; }
};
extern "C" O578804* FUN_00578804(O578804* o)
{
    o->vt = DAT_006e031c;
    o->Clear();
    return o;
}

// --- 0x4dc560: deleting destructor of a Sub4DE350 subclass: release the owned object at +0x4494, run the base destructor, free
struct V4dc560 { virtual void v0(); virtual void Destroy(); };
struct O4dc560 { void** vt; char p4[0x4490]; V4dc560* owned; };   // 0x4494: owned object (0 = none)
extern "C" void* DAT_006dda74[];     // vtable of this class
extern "C" void FUN_0037100c(void* object);   // prepares the owned object for release
extern "C" O4dc560* _ZN9Sub4DE350D2Ev(O4dc560* p);   // base destructor, returns the object
void operator delete(void*);
static inline void ReleaseOwned4dc560(O4dc560* o)
{
    if (o->owned != 0) {
        FUN_0037100c(o->owned);
        if (o->owned != 0) o->owned->Destroy();
        o->owned = 0;
    }
}
static inline O4dc560* Destroy4dc560(O4dc560* o)   // the complete-object destructor body
{
    o->vt = DAT_006dda74;
    ReleaseOwned4dc560(o);
    return _ZN9Sub4DE350D2Ev(o);
}
extern "C" void FUN_004dc560(O4dc560* o)
{
    operator delete(Destroy4dc560(o));
}

// --- 0x4588bc: forward to FUN_00458910 with "any of the seven flag bytes set" (the callee follows directly, so the tail call is a fall-through)
typedef signed char s8;
struct O4588bc {
    char p0[0xa11]; s8 fa11; char pa12[0x46]; s8 fa58; char pa59[0x18]; s8 fa71;
    char pa72[0x2a6]; s8 fd18; char pd19[0x17]; s8 fd30; char pd31[0x10]; s8 fd41; char pd42[0x2b]; s8 fd6d;
};
extern "C" void FUN_00458910(O4588bc* o, bool any, int a, int zero);
extern "C" void FUN_004588bc(O4588bc* o, int a)
{
    // the grouping is the one the retail orr chain shows
    FUN_00458910(o, (o->fa11 | (o->fa71 | o->fa58 | (o->fd18 | o->fd30)) | o->fd41 | o->fd6d) != 0, a, 0);
}

// --- 0x382e6c: reset: zero the header, both word tables and the scale, last pair = {0, -1} (the 5 x 8-byte subs at +0x28 stay)
struct Sub382e6c { int a, b; };
struct Pair382e6c { int id; int next; };
struct S382e6c { int m0; int a[8]; int m24; Sub382e6c sub[5]; float f50; u8 b54; int b[7]; Pair382e6c last; };
extern "C" void FUN_00382e6c(S382e6c* s)
{
    s->m0 = 0; s->m24 = 0; s->f50 = 0.0f; s->b54 = 0;
    for (int i = 0; i < 8; i++) s->a[i] = 0;
    for (int i = 0; i < 7; i++) s->b[i] = 0;
    s->last.id = 0; s->last.next = -1;   // -1 = no next entry
}

// --- 0x517040: walk the intrusive list at +4 (links sit at +4 of each node) and process every node whose mask is covered by ours and whose high id half matches
struct L517040 { L517040* prev; L517040* next; };
struct N517040 { int p0; L517040 link; int id; char p10[4]; u32 mask; };
struct O517040 { int p0; L517040* first; char p8[0xc]; u32 mask; };
static inline N517040* Node517040(L517040* l) { return l ? (N517040*)((char*)l - 4) : 0; }   // 4 = offset of link in the node
extern "C" void FUN_00516984(N517040* n);
extern "C" void FUN_00517040(O517040* o, u32 id)
{
    N517040* n = Node517040(o->first);
    while (n) {
        N517040* next = Node517040(n->link.next);
        u32 want = n->mask;
        u32 common = o->mask & want;
        // 0xffff0000: only the high half of the id is compared
        if (common == want && (n->id & 0xffff0000) == (id & 0xffff0000)) FUN_00516984(n);
        n = next;
    }
}

// --- 0x4626cc: get-or-create the 0x1f4-byte singleton at 0x6fd728 (ctor 0x462d80) on the owner's heap, default heap otherwise
struct Heap;
void* operator new(unsigned, Heap*);
struct S4626cc;
extern "C" Heap* FUN_00501e54(void* owner);   // heap an object was allocated from
extern "C" Heap* DAT_006fecdc;                // default heap
extern "C" S4626cc* DAT_006fd728;             // the singleton
extern "C" S4626cc* FUN_00462d80(void* mem, int a, Heap* h, float f);
extern "C" S4626cc* FUN_004626cc(void* owner)
{
    if (DAT_006fd728 != 0) return DAT_006fd728;
    Heap* h = 0;
    if (owner != 0) h = FUN_00501e54(owner);
    if (h == 0) h = DAT_006fecdc;
    float initial = 0.0f;   // pool word at 0x462738
    DAT_006fd728 = FUN_00462d80(operator new(0x1f4, h), 1, h, initial);   // 0x1f4 = object size
    return DAT_006fd728;
}

// --- 0x403e54 / 0x39f430: menu event handlers reacting to a kind-0 "back" event
extern "C" int FUN_00303144(const char* a, const char* b);   // string compare, 0 = equal
extern "C" void FUN_003f2b68(void* self, unsigned hash, int a, int b);   // go to the screen with this name hash
// Event with its name string at +0x1b0. Is() is an inline member, as in the matched sibling 0x3e4290.
struct Ev403e54 { char p0[0x1b0]; char name[1]; int Is(const char* n) { return FUN_00303144(name, n) == 0; } };
extern "C" int FUN_003800ec(void* self, Ev403e54* ev, int kind, int d);   // base handler
// --- 0x403e54: "back" opens screen 0x23c17de7 (name hash); everything else goes to the base handler
extern "C" int FUN_00403e54(void* self, Ev403e54* ev, int kind, int d)
{
    if (kind == 0 && ev->Is("back")) {
        FUN_003f2b68(self, 0x23c17de7, 2, 0);
        return 1;
    }
    return FUN_003800ec(self, ev, kind, d);
}
extern "C" u8 DAT_006fdfd4;                   // remembered selection byte
struct G39f430 { char p0[0x808]; u8 m808; };
extern "C" G39f430* DAT_006fe08c;
// --- 0x39f430: "back" remembers the global's byte at +0x808 and opens screen 0x9352ba24 (name hash)
extern "C" int FUN_0039f430(void* self, Ev403e54* ev, int kind)
{
    if (kind == 0 && ev->Is("back")) {
        u8 current = DAT_006fe08c->m808;
        DAT_006fdfd4 = current;
        FUN_003f2b68(self, 0x9352ba24, 1, 0);
        return 1;
    }
    return 0;
}

// --- 0x3d0864: finish the current step, then run the pending command (0 = leave, 1 = FUN_003f2948 with a hash, 2 = open a screen)
struct Cmd3d0864 { char p0[8]; u8 type; char p9[3]; int arg; u32 screenHash; u32 hash14; };
struct Obj3d0864 { char p0[0x24]; Cmd3d0864* cmd; };
extern "C" void FUN_003f4580(void* self);
extern "C" void FUN_003f2fc4(void* self);
extern "C" void FUN_003f2948(void* self, u32 hash, int one);
// Inline helper with the mode as a parameter: retail sets r0/r2 once before the type test.
static inline void RunCommand3d0864(Obj3d0864* o, Cmd3d0864* c, int mode)
{
    u8 type = c->type;
    if (type == 0) { FUN_003f2fc4(o); return; }
    if (type == 1) { FUN_003f2948(o, c->hash14, 1); return; }
    if (type == 2) FUN_003f2b68(o, c->screenHash, mode, c->arg);
}
extern "C" void FUN_003d0864(Obj3d0864* self)
{
    FUN_003f4580(self);
    RunCommand3d0864(self, self->cmd, 1);
}

// --- 0x598718: read six values from src and pass them on with a trailing 0
extern "C" void FUN_005985d8(void* src, int* a, int* b, int* c, int* d, int* e, int* f);
extern "C" void FUN_00179774(void* out, int a, int b, int c, int d, int e, int f, int z);
extern "C" void FUN_00598718(void* out, void* src)
{
    int a, b, c, d, e, f;
    FUN_005985d8(src, &a, &b, &c, &d, &e, &f);
    FUN_00179774(out, a, b, c, d, e, f, 0);
}

// --- 0x491a40: build "battle/field/param/<name>/<name>_<k>_position.bin" for the current field
extern "C" int FUN_00100050(char* out, int size, const char* fmt, ...);   // snprintf
struct Obj491a40 {
    char p0[0x458]; char names[0x20][0x20]; s8 cur; char p859[3]; int k;   // cur: index into names, -1 = none
    const char* Name() const { if (cur == -1) return 0; return names[cur]; }
};
extern "C" void FUN_00491a40(Obj491a40* self, char* out, int size)
{
    int k = self->k;
    const char* file = self->Name();
    FUN_00100050(out, size, "battle/field/param/%s/%s_%d_position.bin", self->Name(), file, k);
}

// --- 0x3ea424: format a save date as "MM/DD/YY" into the shared wide text buffer
struct YearMonth3ea424 { int year; int month; };
struct Date3ea424 { YearMonth3ea424 ym; int day; char pc[0x18]; };
struct Global3ea424 { char p0[0x3130]; int dateSub; };   // dateSub: object the date is registered with
extern "C" wchar_t DAT_00762a2c[];       // shared wide text buffer
extern "C" Global3ea424* DAT_006fd7e8;
extern "C" void FUN_005559ec(void* src, Date3ea424* d);
extern "C" void* FUN_005076c0(int* sub, Date3ea424* d);
extern "C" unsigned char FUN_0010dd6c();
extern "C" int FUN_00100094(wchar_t* out, int n, const wchar_t* fmt, ...);   // swprintf
extern "C" wchar_t* FUN_003ea424(void* src)
{
    Date3ea424 d;
    FUN_005559ec(src, &d);
    FUN_005076c0(&DAT_006fd7e8->dateSub, &d);
    FUN_0010dd6c();
    YearMonth3ea424 ym = d.ym;
    FUN_00100094(DAT_00762a2c, 0x20, L"%02i/%02i/%02i", ym.month, d.day, ym.year);   // 0x20: buffer length in characters
    return DAT_00762a2c;
}
