// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
struct Link373194 {
    Link373194() { Reset(); }
    virtual ~Link373194();
    u8 active; int b, c; int id;
    void Reset() { active = 0; c = 0; b = 0; id = -1; }
};
class Item380688 {
public: Item380688(int, int, int, int, int, int, char*, int);
    virtual ~Item380688();
    int w[0xddc/4];
};
struct Obj373194 {
    Obj373194();
    void Reset();
    int w[0x445c/4];
};
struct LinkWithFlag {
    LinkWithFlag() : flag(0) {
    }
    Link373194 link;
    u8 flag;
};
extern char DAT_006fe0a4[];
extern "C" void FUN_003def70();
struct Cb {
    void (*fn)();
    void* ctx;
    void Set(void (*f)(), void* o) {
        fn = f;
        ctx = o;
    }
};
class Sub3DF424 : public Item380688 {
public: Sub3DF424(int a);
    virtual ~Sub3DF424();
    Cb cb[1];
    int arr[19];
    Obj373194 ev;
    u8 f;
    LinkWithFlag link;
};
Sub3DF424::Sub3DF424(int a) : Item380688(0x8b85258c, 4, 0xfff, 0xbf4, 0x48, 1, DAT_006fe0a4, a), f(0) {
    Cb* c = cb;
    c->Set(FUN_003def70, this);
    ev.Reset();
}
typedef unsigned int u32;
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x20];
    Nd* h;
    Nd* t;
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
    void Rem(Nd* n) {
        if (n->a) n->a->b = n->b;
        else h = n->b;
        if (n->b) n->b->a = n->a;
        else t = n->a;
    }
};
extern "C" Wl* DAT_006fe81c;
struct V3 {
    float x, y, z;
};
struct V3z {
    float x, y, z;
    void Zero() {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    V3z() {
        Zero();
    }
    void Set(float v) {
        z = v;
        y = v;
        x = v;
    }
    void SetR(const float& v) {
        z = v;
        y = v;
        x = v;
    }
};
struct Tr;
typedef void (Tr::*Fn)();
struct Two {
    void* a;
    void* b;
    void Set(void* x, void* y) {
        a = x;
        b = y;
    }
};
struct P2f {
    float a, b;
    void Set(const P2f& s) {
        float u = s.a, w = s.b;
        a = u;
        b = w;
    }
};
extern "C" const P2f DAT_005e0d88;
struct Tr { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; u32 fl; void Fa();
    void Parts(char* a, char* b) { Two* const& l = (Two*)&b4; l->a = a; l->b = b; }  void Go() { P2f& f = *(P2f*)&fn; float u = DAT_005e0d88.a, w = DAT_005e0d88.b; f.a = u; f.b = w; } void Mode() { if (mode == 3) { mode = 2; char* a = m54; char* b = m84; Go(); Parts(a, b); } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Tr tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; u8 st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&nd); st |= 4; } } void SetP(float v) { x278 = v; tr.Set(v); if (tr.fl & 0x1c0) Mark(); }
    void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
extern "C" void FUN_004e4d9c(void*);
struct P2 {
    int a, b;
    P2() : a(0), b(0) {
    }
};
class X4e6148 : public Base4E53A0 {
public: struct In {
        int v;
        In() : v(0) {
        }
    }
    n;
    V3 x12f0;
    int x12fc;
    int x1300;
    P2 x1304;
    u8 x130c, x130d;
    X4e6148(int, int, int);
    virtual ~X4e6148();
    void Rs(int v) {
        x12fc = v;
        x130c = 0;
        x130d = 0;
    }
};
X4e6148::X4e6148(int a, int b, int c) : Base4E53A0(a, 0, c) {
    FUN_004e4d9c(this);
    SetP(0.7f);
    r = 5.0f;
    x25c = 1;
    b292 = 1;
    b294 = 1;
    b293 = 1;
    Rs(3);
    ((V3z&)x12f0).SetR(0.0f);
}
typedef unsigned short u16;
typedef signed char s8;
struct E {
    u8 k;
    char p[15];
    u16 a, b;
};
struct S {
    int a[4];
    int x10;
    int c[11];
    int x40;
    void On() {
        x10 = 1;
        x40 = 1;
    }
    void Set(const int& v) {
        x10 = v;
        x40 = v;
    }
    void On2() {
        Set(1);
    }
};
struct G {
    char p[0x40];
    E e;
    char q[0x400 - 0x54];
    S s;
};
struct D {
    u8 a;
    int b;
};
struct N {
    char p[0x20];
};
struct O {
    char p[0x458];
    N n[32];
    D d;
    void Set(u8 a, int b) {
        d.a = a;
        d.b = b;
    }
};
struct T {
    char p[0x428];
    int x;
    void Set(int v) {
        x = v;
    }
    void SetR(const int& v) {
        x = v;
    }
    T* SetT(int v) {
        x = v;
        return this;
    }
};
extern G* DAT_006fcdf4;
extern T* DAT_006fbd64;
extern D DAT_006fbd6c;
extern "C" int FUN_00303144(void*, void*);
static inline void Put(int* d, int v) {
    *d = v;
}
static inline void SetX(int v) {
    Put(&DAT_006fbd64->x, v);
}
static inline s8 Find(O* o, E* e) {
    s8 r = -1;
    for (int i = 0; i < 32; i++) if (FUN_00303144(&o->n[i], e) == 0) {
        r = i;
        break;
    }
    return r;
}
static inline void Look(O* const& o, E* e) {
    int h = e->a;
    o->Set(Find(o, e), h);
    SetX(e->b);
}

// --- 0x491840: looks up the current entry in a list of 32 ids and stores its place and value in the menu object; without a current entry it stores the default pair and marks the panels for a redraw
extern "C" void FUN_00491840(O* o) {
    G* g = DAT_006fcdf4;
    E* e = &g->e;
    if (e->k) {
        Look(o, e);
    }
    else {
        o->Set(DAT_006fbd6c.a, DAT_006fbd6c.b);
        SetX(0);
        S* s = &DAT_006fcdf4->s;
        s->On2();
    }
}
struct Entry {
    int resource;
    int extra;
    u32 flags;
    char name[0x40];
    int count;
};
extern "C" void* FUN_001534a0(void*, void*);
extern int DAT_006fef00;
extern "C" void FUN_001180b4(int, int);
extern "C" void FUN_0010cb48(int, int);
extern "C" void* memset(void*, int, unsigned);
static inline void Wipe(int n, void* const p) {
    memset(p, 0, n);
}
struct Table { struct V { void* p[3]; void (*release)(Table*, int); }* vt; int x4; u32 used; Entry* entries;
    bool Is(u32 i, void* const& h) const { return FUN_00303144(h, entries[i].name) == 0; }
    int Drop(u32 i) { return --entries[i].count; }  };

// --- 0x39C5DC: takes a named resource out of the table: counts a use down, clears the given flags and frees the entry when no flag is left
extern "C" void FUN_0039c5dc(Table* o, void* source, u32 mask, int counted) {
    source = FUN_001534a0(o, source); int const cache = DAT_006fef00; const u32& keep = ~mask; for (u32 i = 0; i < o->used; i++) {
        if (o->entries[i].extra) {
            if (o->Is(i, source)) {
                if (counted) { if (o->Drop(i) > 0) return; }
                o->entries[i].flags &= keep;
                if (!o->entries[i].flags) { o->vt->release(o, o->entries[i].extra);
                    FUN_001180b4(cache, o->entries[i].resource); FUN_0010cb48(cache, o->entries[i].resource); Wipe(sizeof(Entry), &o->entries[i]); }
            }
        } else if (o->entries[i].resource) {
            if (o->Is(i, source)) {
                if (counted) { if (o->Drop(i) > 0) return; }
                o->entries[i].flags &= keep;
                if (!o->entries[i].flags) { FUN_001180b4(cache, o->entries[i].resource); FUN_0010cb48(cache, o->entries[i].resource); Wipe(sizeof(Entry), &o->entries[i]); }
            }
        }
    }
}
struct Pos {
    float x, y, z;
};
struct PosI {
    int x, y, z;
    PosI() {
    }
    PosI(const PosI& o) : x(o.x), y(o.y), z(o.z) {
    }
};
struct Target {
    union {
        float f[3];
        int w[3];
    }
    ;
    bool on;
    void Clear() {
        Pos* p = (Pos*)f;
        p->x = p->y = p->z = 0.0f;
        on = false;
    }
    PosI Get2() const {
        return Get();
    }
    const PosI& Get() const {
        return *(const PosI*)this;
    }
};
struct Owner {
    char p[0x12fc];
    Target target;
    bool Has() const {
        return *(bool*)((char*)this + 0x1308);
    }
    Target* GetTarget() {
        return &target;
    }
};
extern "C" void FUN_004eaba8(Owner* o, const PosI& p);
static inline void Go(Owner* const o, Target& t_) {
    Target* t = &t_;
    FUN_004eaba8(o, PosI(t->Get()));
    o->GetTarget()->Clear();
}
static inline void Body_4eaf90(Owner* o_) {
    Owner* const& o = o_;
    if (!o->Has()) return;
    Go(o, *o->GetTarget());
}

// --- 0x4EAF90: when a target position is set, sends a copy of it on and clears the position and its flag
extern "C" void FUN_004eaf90(Owner* o_) {
    Body_4eaf90(o_);
}
struct Extra {
    char p[0x78];
    int value;
};
struct Task {
    char p[0x14];
    Extra* extra;
};
struct Pending {
    int time;
    int unknown_04;
    Task* task;
    void Set(int x, Task* t) {
        time = x;
        task = t;
    }
};
struct Game { char p[0xa24]; int value; char q[0x10]; u8 active; char r[3]; Pending pending; void SetActive(bool v) { active = v; }
    void Start(int v, Task* t) { SetActive(1); value = v; Pending* p = &pending; p->Set(0, t); } };
extern Game* DAT_006fced8;
extern void* DAT_006fd7e8;
extern "C" int FUN_00431420(Task*, int);
extern "C" int FUN_00430028(Task*, int, int, int, int, int);
extern "C" bool FUN_00458b60(Game*);
extern "C" int FUN_00454ddc(Game*);
extern "C" int FUN_003762ac();
extern "C" void FUN_00436750(Task*, int);

// --- 0x4323AC: plays a talent event when no menu, talk or other event is active, and records the task and its extra value as the pending one
extern "C" int FUN_004323ac(Task* t, int a, int b) { Game* g = DAT_006fced8; int r = 0; if (FUN_00431420(t, r) && !DAT_006fd7e8 && !FUN_00458b60(g) && FUN_00454ddc(g) == -1 && !FUN_003762ac() && FUN_00430028(t, a, b, 0, 0, 0)) {
        if (t->extra) DAT_006fced8->Start(t->extra->value, t); FUN_00436750(t, 1); } return r; }
struct Allocator {
    virtual u8* Alloc(u32 size, int align);
};
struct Result {
    int value;
    Result() {}
    Result(int v) : value(v) {}
    bool Failed() const { return value < 0; }
    bool Ok() const { return !Failed(); }
};
extern "C" Result FUN_002a63e0(int* handle, int path);
extern "C" void FUN_0057c594(Result error);
extern "C" int DAT_006d416c[];
struct SourceBase {
    int* vtable;
};
struct Source : SourceBase {
    int handle;
};
struct Stream {
    Allocator** heap;   // 0x00
    bool isOpen;        // 0x04
    char pad_05[3];
    u8 errorMode;       // 0x08, 0: report errors at once
    char pad_09[3];
    Source source;      // 0x0c
    u8* buffer;         // 0x14
    int size, position; // 0x18
    float rate;         // 0x20
    int stepCount;      // 0x24
};
static inline u8* Allocate(Allocator* const& allocator, const u32& size, const int& align) {
    return allocator->Alloc(size, align);
}
static inline void InitSource(SourceBase* source) {
    source->vtable = DAT_006d416c;
}
static inline void Open(Stream* const stream, Allocator** heap, const int& path, const u8& errorMode) {
    stream->buffer = Allocate(*heap, 0x8a00, 4);
    Result result = FUN_002a63e0(&stream->source.handle, path);
    stream->isOpen = result.Ok();
    if (!stream->isOpen && !errorMode) FUN_0057c594(result);
}
static inline void Setup(Stream* const& stream, Allocator** const& heap, const int path, u8 errorMode, const float rate) {
    stream->heap = heap;
    stream->rate = rate;
    stream->errorMode = errorMode;
    Open(stream, heap, path, errorMode);
}
static inline Stream* Construct(const int& path, Stream* stream, const float& rate, u8 errorMode, Allocator** heap) {
    stream->isOpen = false;
    stream->source.handle = 0;
    InitSource(&stream->source);
    stream->buffer = 0;
    stream->size = 0;
    stream->position = 0;
    stream->stepCount = 0;
    Setup(stream, heap, path, errorMode, rate);
    return stream;
}

// --- 0x57D6E8: constructor of a file stream: clears the members, allocates the 0x8a00 byte work buffer, opens the file and reports an error if that fails and errors are to be reported at once
extern "C" __softfp Stream* FUN_0057d6e8(Stream* stream, Allocator** heap, u8 errorModeIn, int pathIn, float rate) {
    return Construct(pathIn, stream, rate, errorModeIn, heap);
}
