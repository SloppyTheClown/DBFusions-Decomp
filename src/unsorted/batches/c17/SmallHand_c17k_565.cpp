// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
struct Vec2 {
    float x, y;
    Vec2& operator=(const Vec2& o) {
        float a = o.x, b = o.y;
        x = a;
        y = b;
        return *this;
    }
};
struct Model;
struct Ref {
    Model* model;
    int owner;
};
struct Node {
    Node* prev;
    Node* next;
    Ref ref;
    int p10;
    Vec2 pos;
    int id;
    float scale;
    float f24, f28;
    u8 flags;
    int f30, f34;
    void SetNext(Node* const n) {
        next = n;
    }
    void SetPrev(Node*  p) {
        prev = p;
    }
};
static inline void Link(Node* l, Node* n) {
    l->next = n;
}
static inline void LinkP(Node* l, Node* p) {
    l->prev = p;
}
extern "C" void* FUN_0013f120(Heap*, u32);
extern "C" void FUN_0055f7c8(Model*, void*);
extern "C" void FUN_0056989c(Model*);
extern "C" void* FUN_005969cc(Model*, const char*);
extern "C" void FUN_0055d6fc(void*, int, u32, int);
static inline int Id(Node* n) {
    return n->id;
}
struct List {
    bool Has(int id) { return Find(id) != 0; }
    Node* head; Node* tail;
    void Add(Node*  n) { if (head == 0) { head = n; tail = n; LinkP(n, 0); Link(n, 0); } else { Link(tail, n); LinkP(n, tail); Link(n, 0); tail = n; } }
    Node* Find(int const id) { for (Node* n = head; n; n = n->next) if (n->id == id) return n; return 0; }
};
struct Scene {
    int p0;
    Heap* heap;
    int p8[3];
    int root[0x38];
    List list;
};
static inline Model* M(Node* const& n) {
    return n->ref.model;
}
static inline void Prepare(Model* m) {
    FUN_0056989c(m);
}
static inline void* Part(Model* m, const char* name) {
    return FUN_005969cc(m, name);
}
static inline Node* Make(Heap* h) {
    return (Node*)FUN_0013f120(h, 0x38);
}
static inline void SetRefP(Ref* p, const Ref& r) {
    *p = r;
}
static inline void SetPosF2(float x, float y, Vec2* const p) {
    p->x = x;
    p->y = y;
}
static inline bool Search(List& l, int id) {
    for (Node* n = l.head; n; n = n->next) if (Id(n) == id) return n;
    return 0;
}

// --- 0x51C80C: adds a model with its owner, position and scale to a scene list unless the id is already there, attaches it to the scene and shows its "PartsGrp" part
extern "C" __softfp void FUN_0051c80c(Scene* s, int id, Ref ref, float scale, float y, float x, u8 flags) {
    if (Search(s->list, id)) return;
    Node* n = Make(s->heap);
    flags |= 8;
    SetPosF2(x, y, &n->pos); n->id = id; n->scale = scale; n->flags = flags; SetRefP(&n->ref, ref);
    FUN_0055f7c8(ref.model, s->root);
    Prepare(n->ref.model);
    n->f24 = 0.0f;
    n->f28 = 0.0f;
    n->f30 = 0;
    n->f34 = 0;
    s->list.Add(n);
    void* part = Part(M(n), "PartsGrp");
    if (part) FUN_0055d6fc(part, 0, 0, 4);
}
struct V3 {
    int x, y, z;
};
struct P {
    u8 p[0x38];
    V3 pos;
    const V3& Pos() const {
        return pos;
    }
};
struct H {
    u8 p[0x18];
    P* f18;
    u8 q[0x4c];
    int f68;
};
struct G {
    u8 b0, state;
    int sound;
    u8 b8;
    u8 p[7];
    u8 b10;
    void Play(int id, u8 s) {
        sound = id;
        state = s;
    }
};
struct D {
    int x0, f4;
    u8 p[0xec];
    u8 on;
};
extern G DAT_0079c508;
extern D DAT_0079d700;
extern H DAT_006ff0a8;
extern int DAT_006ffcb0;
extern "C" void FUN_00161730(P*);
extern "C" int FUN_002e53ac(int, P*, int);
extern "C" void FUN_0014bd8c(int, int);
extern "C" int FUN_0012e718(V3*);
static inline int SoundAt(V3 v) {
    return FUN_0012e718(&v);
}
static inline void Late(G& g, H& h) {
    if (g.state != 0) return;
    g.Play(SoundAt(h.f18->Pos()), 0x1d);
}

// --- 0x556D54: advances the wait state of a menu action: 1 while it does not apply, 0 after it was confirmed, 0x1d while it is still running (starts the sound at the object's position once)
extern "C" int FUN_00556d54() { G& g = DAT_0079c508; if (!((g.b8 == 3 || g.b8 == 4) && g.b10 == 3)) return 1; D& d = DAT_0079d700;
    if (g.b8 == 3) goto three; FUN_00161730(DAT_006ff0a8.f18); if (!FUN_002e53ac(DAT_006ff0a8.f68, DAT_006ff0a8.f18, d.f4)) goto late; goto on; three: FUN_0014bd8c(DAT_006ffcb0, 1); on: d.on = 1; return 0; late: Late(g, DAT_006ff0a8); return 0x1d; }
typedef unsigned short u16;
struct Entry {
    char p[0xa];
    u16 order;
    u8 flags;
    char q[3];
};
extern "C" int FUN_00422ef0();
extern "C" int FUN_0058fff4(int, int);
static inline u16 HalfAt(const u8* base, int at) {
    return *(u16*)(base + at);
}
static inline void SetHalfAt(u8* base, int at, int v) {
    *(u16*)(base + at) = v;
}
static inline int CountUsed(const Entry* e) {
    int n = 0;
    for (int k = 0; k < 0x440; k++) if (e[k].order != 0xffff) n++;
    return n;
}
struct Tbl { u8* base;
    void Number(int i) { int at = i * 16 + 10; if (HalfAt(base, at) == 0xffff) SetHalfAt(base, at, CountUsed((Entry*)base)); }
    void Flag(int i) { base[i * 16 + 12] |= 0x20; }
    void Mark(int i) { int j = i; Number(j); Flag(j); } void Set(int key) { int i = FUN_0058fff4(FUN_00422ef0(), key); if (i != -1) Mark(i); }
};

// --- 0x42D8A4: gives the entry for a key a running number (count of numbered entries) if it has none yet, and sets flag 0x20 on it
extern "C" void FUN_0042d8a4(Tbl* o, int key) {
    o->Set(key);
}
