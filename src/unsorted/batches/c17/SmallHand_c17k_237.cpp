// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Sl3 {
    int a, b, c;
    u16 name[16];
    u16 text[0x200];
    int d, e, f;
    u8 g;
    void Reset() {
        a = 0;
        name[0] = 0;
        text[0] = 0;
        d = 0;
        e = 0;
        f = 0;
        b = 0;
        c = 0;
        g = 0;
    }
};
struct Lk3 {
    int vt;
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct Bu3 {
    u8 data[0x40];
    u8 f40, f41;
    void Clear() {
        memset(data, 0, sizeof(data));
        f40 = 0;
        f41 = 0;
    }
};
struct Ev3 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf;
    Sl3& At(int i) { return slot[i]; } void S2(int i) { At(i).a = 0; At(i).name[0] = 0; At(i).text[0] = 0; At(i).d = 0; At(i).e = 0; At(i).f = 0; At(i).b = 0; At(i).c = 0; At(i).g = 0; } static void S5(const int& i, Ev3* const& e) { e->slot[i].a = 0; e->slot[i].name[0] = 0; e->slot[i].text[0] = 0; e->slot[i].d = 0; e->slot[i].e = 0; e->slot[i].f = 0; e->slot[i].b = 0; e->slot[i].c = 0; e->slot[i].g = 0; }
    void Kd(int k) { kind = k; } void Reset() { kind = -1; f43d4 = 0; f43d8 = 0; f43dc = -1; f43e0 = -1; f43e4 = -1; la.Reset(); lb.Reset();
        for (int i = 0; i < 16; i++) slot[i].Reset();
        f43c4 = 0; f43c8 = 0; f43cc = 0; f43d0 = 0; f43e8 = 0; f43ec = 0; buf.Clear(); } };
struct Mg3 {
    s8 k;
    u16 t[0x200];
    int x404;
    int x408;
    Lk3 l;
    int x420, x424, x428;
    void Reset() {
        k = -1;
        memset(t, 0, sizeof(t));
        x404 = 0;
        l.Reset();
        x420 = 0;
        x424 = 0;
        x428 = 0;
        x408 = 0;
    }
};
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005c0(u16*, const u16*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline const u16* Gt(u32 id) {
    return FUN_00158ee0(DAT_006fe9b8, id);
}
static inline void Cs(u16* out, const u16* const& s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Na(u16* out, u32 id) {
    const u16* s;
    if ((s = Gt(id)) != 0) Cs(out, s);
    else Copy(out, DAT_007413e4);
}
static inline void Lookup(u16* out, u32 id) {
    Na(out, id);
}
static inline void Load(u32 id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    u16* d = DAT_008ad53c;
    Copy(d, DAT_007413e4);
}
static inline const u16* Fmt(u32 id, va_list a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline void Text(Ev3* e, int i, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Sl3* s = &e->slot[i];
    const u16* t = Fmt(id, a);
    Put(s->text, t, 0x200);
}
static inline void Text(Mg3* e, int k, u32 id, ...) {
    va_list a;
    va_start(a, id);
    e->k = k;
    const u16* t = Fmt(id, a);
    Put(e->t, t, 0x200);
}
extern "C" void FUN_003cf120(void*, int);
static inline void Kd(Ev3* const& e, int k) {
    e->kind = k;
}
struct Mn {
    char s[0xc];
    u8 on;
    void Of(const int& z) {
        on = z;
        FUN_003cf120(this, z);
    }
};
struct O {
    char p[0x400];
    Mn m;
    char q[7];
    Ev3 ev;
    bool a, b;
};

// --- 0x3B8194: one-time dialog event 0xd0875116 on the menu object, then clears the busy byte and calls 3cf120
extern "C" void FUN_003b8194(O* o) {
    if (o->b) return;
    o->b = 1;
    Ev3* e = &o->ev;
    e->Reset();
    e->kind = 5;
    Text(e, 0, 0xd0875116);
    FUN_003f2a54(o, 0x3ff5896c, e, 1);
    o->m.Of(0);
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
namespace std {
    class bad_alloc;
}
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct Vec3f {
    float x, y, z;
};
static inline void Cp(int* d, const int* s) {
    *d = *s;
}
struct Pt {
    Vec3f v;
    char p[0xcc - 0xc];
    u32 fl;
    int e[4];
    void Set(const Vec3f& s) {
        if (v.x != s.x || v.y != s.y || v.z != s.z) {
            v.x = s.x;
            Cp((int*)&v.y, (const int*)&s.y);
            Cp((int*)&v.z, (const int*)&s.z);
            fl |= 7;
        }
    }
};
struct Sys {
    char p[0xa14];
    Heap* h;
};
extern "C" Sys* DAT_006fbd2c;
extern "C" void FUN_0055ed38(Pt*);
extern "C" int FUN_0055f7c8(Pt*, void*);
extern "C" Vec3f DAT_0077242c, DAT_00772420;
static inline Pt* NewZ(Heap* h) {
    Pt* m = (Pt*)operator new(sizeof(Pt), h);
    memset(m, 0, sizeof(Pt));
    return m;
}
struct Sub490 {
    virtual void V0();
    virtual void V1();
    virtual void Attach(void* parent);
    char p4[0x14];
    int f18;
    void* f1c;
    void S18(const u8& v) {
        f18 = v;
    }
};
extern "C" Sub490* _ZN9Sub51C524C2EiRK5Vec3fPS1_(void* mem, int kind, const Vec3f& size, Vec3f* pos);
extern "C" void FUN_0051beac(Sub490* s, int v);
extern "C" void FUN_0051be84(Sub490* s, int v);
struct Tb { char* f0; Sub490* items[12]; u8 count; char p35[0x1f]; Pt* pt[6]; Heap* heap; char* Node() { return f0 + 0x28; } int Next() { return count++; } void Put(Sub490* s) { u8 n = count; count = n + 1; items[n] = s; }
    Sub490* Add(Sub490* s) { FUN_0051beac(s, 1); FUN_0051be84(s, 1); s->Attach(Node()); s->f1c = this; { int k = count; s->f18 = k; }  items[count++] = s; return s; }
    Pt* Get(int i) { if (pt[i] == 0) { Pt* q = NewZ(DAT_006fbd2c->h); pt[i] = q; FUN_0055ed38(q); } return pt[i]; } };
struct Pq : Pt {
    void Par(void* n) {
        FUN_0055f7c8(this, n);
    }
};

// --- 0x490660: makes the 490 sub-object, adds it to the owner list and links it to the parent node
extern "C" Sub490* FUN_00490660(Tb* t, int a, const Vec3f& v) {
    Sub490* s = _ZN9Sub51C524C2EiRK5Vec3fPS1_(operator new(0x4a4, t->heap), a, DAT_0077242c, &DAT_00772420);
    Sub490* i = t->Add(s);
    Pt* q = t->Get(t->count - 1);
    q->Set(v);
    ((Pq*)q)->Par(t->Node());
    i->Attach(q);
    return i;
}
typedef short s16;
struct Link {
    Link* prev;
    Link* next;
};
struct Entry {
    int p0;
    Link link;
    char pc[0x1d - 0xc];
    u8 state;
};
struct EntryPool {
    int p0;
    char freeList[8];
    Link* head;
    Link* tail;
};
struct Tuning {
    char p0[0xc2];
    s16 waitShort;
    int waitLong;
    s16 vc8;
};
struct Game {
    char p0[0x24];
    Entry* cur;
    char p28[0x12a4 - 0x28];
    Tuning tuning;
};
struct Hold {
    int id;
    float time;
    void Start(int i) {
        id = i;
        time = 0.0f;
    }
};
static inline void SetR(s16& p, const s16& v) {
    p = v;
}
struct Actor {
    char p0[0x50c];
    void* unit;
    char p510[4];
    Hold hold;
    char p51c[0x548 - 0x51c];
    s16 f548;
    char p54a[0x574 - 0x54a];
    void* f574;
};
struct Task {
    char p0[0x18];
    Actor* actor;
    char p1c[8];
    int step;
    int timer;
    char p2c[0xc];
    int f38;
    bool isLong;
};
extern Game* DAT_006fbeec;
extern int DAT_006fed9c;
extern "C" void FUN_00156ac8(void* l, Link* k);
extern "C" int FUN_004b0a44(Task*);
extern "C" void FUN_004b5864(Task*);
extern "C" void FUN_004b60e8(void*, int, int, int, int, int);
extern "C" void FUN_004ef124(Entry*, float, float);
extern "C" EntryPool* FUN_004f1ae8();
extern "C" void FUN_0042ea28(void*, bool, int, int, int, int, int);
extern "C" void FUN_00537fe8(Actor*);
extern "C" void FUN_00538280(Actor*, int, int, int, int, int);
extern "C" void FUN_00124ff4(Actor*);
extern "C" void FUN_00124f54(Task*, int);
static inline Link* LinkOf(Entry* n) {
    return n ? &n->link : 0;
}
static inline void Release(EntryPool* m, Entry* n) {
    if (n->state != 2) return;
    Link* k = LinkOf(n);
    if (k->prev) k->prev->next = k->next; else m->head = k->next;
    if (k->next) k->next->prev = k->prev; else m->tail = k->prev;
    FUN_00156ac8(m->freeList, LinkOf(n));
    n->state = 1;
}
static inline void Play(void* u, int a, int b, int c, int d, int e, int f) {
    FUN_0042ea28(u, a, b, c, d, e, f);
}
static inline void Cut(void* m, int a, int b, int c, int d, int e) {
    FUN_004b60e8(m, a, b, c, d, e);
}
static inline void Move(Actor* m, const int& z, int c, int d, int e) {
    FUN_00538280(m, z, z, c, d, e);
}
static inline void Reset(Actor* m) {
    FUN_00537fe8(m);
    Move(m, 0, -1, -1, -1);
    FUN_00124ff4(m);
}
static inline int Step() {
    return 60 / DAT_006fed9c;
}
static inline void Fade(Entry* e, float a) {
    FUN_004ef124(e, a, a);
}

// --- 0x4B5120: - per-frame update of a talk/target handler (state switch, hold timer start, target switch)
extern "C" void FUN_004b5120(Task* t) {
    if (FUN_004b0a44(t)) return;
    switch (t->step) {
    case 0: {
            if ((t->timer -= Step()) > 0) return;
            Tuning* c = &DAT_006fbeec->tuning; t->step = 1;
            t->timer = t->isLong ? c->waitLong : c->waitShort;
            Release(FUN_004f1ae8(), DAT_006fbeec->cur);
            Fade(DAT_006fbeec->cur, 0.0f);
            return; }
    case 1: FUN_004b5864(t); return;
    case 2: {
            Hold* h = &t->actor->hold; h->id = t->f38; h->time = 0.0f;
            Cut(t->actor->f574, 0, 0, 0, 0, 0);
            if ((t->timer -= Step()) > 0) return;
            Play(t->actor->unit, 0, 1, 2, 0, 0, 1);
            SetR(t->actor->f548, 5);
            Actor* a = t->actor; Reset(a);
            return; }
    case 3:
        if ((t->timer += Step()) < 2) return;
        FUN_00124f54(t, DAT_006fbeec->tuning.vc8);
        return;
    }
}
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
};
struct Track55F25C;
typedef void (Track55F25C::*Fn)();
struct Track55F25C { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; u32 fl; void Update55F25C();
    void Mode() { if (mode == 2) { mode = 3; fn = &Track55F25C::Update55F25C; b4 = m84; b8 = m84; } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; __schedule_barrier(); fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Track55F25C tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; u8 st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&nd); st |= 4; } } void SetP(float v) { x278 = v; tr.Set(v); if (tr.fl & 0x1c0) Mark(); }
    void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
extern "C" void FUN_004e4d9c(void*);
struct P2 {
    int a, b;
    P2() : a(0), b(0) {
    }
    void Clr() {
        a = 0;
        b = 0;
    }
};
class X4e89e4 : public Base4E53A0 {
public: V3 x12ec;
    P2 x12f8, x1300;
    char h[0x1320 - 0x1308];
    int x1320;
    X4e89e4(int, int, int);
    virtual ~X4e89e4();
};
X4e89e4::X4e89e4(int a, int b, int c) : Base4E53A0(a, 0, c) {
    FUN_004e4d9c(this);
    SetP(1.0f);
    r = 1.0f;
    X5c(1);
    S2(1);
    S4(0);
    S3(1);
    x1320 = 0;
    x12f8.Clr();
    ((V3z&)x12ec).Zero();
}
