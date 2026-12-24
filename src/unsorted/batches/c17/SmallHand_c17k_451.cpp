// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Key {
    u32 v;
};
struct B4 {
    u8 r, g, b, a;
};
struct It {
    Key t0, t1, t2, t3, t4, t5;
    B4 c[11];
    B4 k[3];
    u32 a : 6, b : 4, cc : 3, d : 4, e : 1;
};
struct Mt {
    char p0[0x20];
    Key x20;
    char p24[0x30];
    u16 id[6];
};
struct En {
    char p[0x20];
    u8 fl;
    char p21[0x50 - 0x21];
    Mt m[2];
    It it[3];
    char pe[0x228 - 0x110 - 3 * 0x54];
    int Kind() const {
        if (fl & 2) return 1;
        return 0;
    }
};
struct O {
    En* p;
    En l[7];
    u8 f1c;
    int idx;
};
struct Rw {
    u32 v, x4;
};
extern "C" Rw* FUN_0058fecc(void*, u32);
static inline En* Hi(O* o, const u32& i) {
    if (i >= 2) return 0;
    return &o->p[i];
}
static inline En* Lo(O* o, const u32& i) {
    return &o->l[i];
}
static inline En* Cur(O* o) {
    u32 i = o->idx;
    if (i >= 12) return Lo(o, i - 12);
    return Hi(o, i);
}

// --- 0x42CECC: reads n texture ids of the current entry (material set w, or the set its flag selects) and stores each entry's handle, 0 for an empty slot
extern "C" void FUN_0042cecc(O* o, u32* out, u32 n, void* tab, int w) {
    En* e = Cur(o);
    if (w == -1) w = e->Kind();
    for (u32 i = 0; i < n; i++) {
        if (e->m[w].id[i] == 0xffff) out[i] = 0; else { Rw* r = FUN_0058fecc(tab, e->m[w].id[i]); if (r) out[i] = r->x4; }
    }
}
struct Entry46d {
    u8 isSecond;
    int x4;
    int x8;
    int w[18];
};
struct O46d {
    char p[0xa8];
    u32 n;
    int xac;
    Entry46d e[11];
    char q[0x470 - 0xb0 - 11 * 0x54];
    int s0;
    int x474, x478;
    int s1;
    char r[0x91e - 0x480];
    u8 dirty;
};
static inline int AsInt(bool v) {
    int x = v;
    return x;
}

// --- 0x46D43C: merges the entry list down to two: keeps the first entry of each kind, marks the first one when either state is 5
extern "C" void FUN_0046d43c(O46d* o) {
    int five = 0;
    if (o->s0 == 5 || o->s1 == 5) five = AsInt(true);
    else if (!o->dirty) return;
    Entry46d t[2];
    int a = 0, b = 0;
    o->dirty = 0;
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].isSecond == 0) {
            if (!a) { t[0] = o->e[i]; a = 1; }
        } else if (!b) { t[1] = o->e[i]; b = 1; }
    }
    if (five) t[0].x8 = 0x400001;
    o->n = 2;
    o->e[0] = t[0];
    o->e[1] = t[1];
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Heap;
namespace std {
    class bad_alloc;
}
void* operator new(unsigned int, Heap*) throw(std::bad_alloc);
struct Work3a49 {
    virtual void a();
    virtual void Delete();
    char p[0x2a14];
    Work3a49(Heap*, u32, void*, bool);
};
struct Global3a49 {
    char p[0x538];
    u8 busy : 1;
    u8 rest : 7;
};
extern Global3a49* DAT_006fd868;
struct Link3a49 {
    bool on; int x, y, id, w;
    bool Reset(bool v) { bool r = v; on = r; y = 0; x = 0; id = -1; return r; }
};
struct Vec3a49 {
    float x, y, z;
    void Clear() {
        x = y = z = 0;
    }
};
struct Param3a49 {
    int m; u8 b8; int bc; Vec3a49 c0, cc; int d8; Link3a49 dc, f0;
    void Reset() { b8 = 0; bc = 0; c0.Clear(); cc.Clear(); f0.Reset(true); dc.Reset(true); }
};
struct O3a49 {
    Heap* heap;
    char p[0xa8];
    Work3a49* work;
    u8 started;
    Param3a49 param;
};
static inline void Start3a49(O3a49* o) {
    o->param.Reset();
    o->work = new (o->heap) Work3a49(o->heap, 0xdf61b09b, &o->param, true);
    o->started = 1;
}

// --- 0x3A4970: drops the running work object, resets the parameters, creates a new work object of 0x2a18 bytes and marks the system busy
extern "C" void FUN_003a4970(O3a49* o) {
    if (o->work) { o->work->Delete(); o->work = 0; }
    Start3a49(o);
    DAT_006fd868->busy = 1;
}
struct Child3670 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual int IsDone(int a, int b);
};
struct Item3670 {
    u8 p0[8];
    int key;
};
struct Slot3670 {
    u8 p[0xd60];
    Item3670* item;
};
struct Work3670 {
    u8 p[0x4000];
    Slot3670 slot;
    Work3670* SetItem(Item3670* x) {
        slot.item = x;
        return this;
    }
};
struct O3670 {
    u8 p0[0x18];
    void* owner;
    u8 p1c[0x88 - 0x1c];
    u8 list[0x10a8 - 0x88];
    Item3670* item[30];
    u8 event[0x557c - 0x1120];
    int index;
    u8 state;
    Child3670* child;
    void SetState(u8 v) {
        state = v;
    }
    Item3670* Cur() {
        return item[index];
    }
};
extern void* DAT_006fe9b8;
extern "C" void FUN_003ce6e0(void* p);
extern "C" int FUN_00158ee0(void* a, int key);
extern "C" void FUN_003ce4b4(void* p, u32 a, u32 b, int c);
extern "C" void FUN_0011ed10(u32 h, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_00373194(void* p);
extern "C" void FUN_003f2a54(O3670* o, u32 h, void* event, int one);
extern "C" Work3670* FUN_00158e28(void* p, u32 h);
extern "C" void FUN_003f3494(O3670* o);
static inline void SetState3670(O3670* o, u8 v) {
    o->state = v;
}
static inline void PlaySound(const u32& h) {
    FUN_0011ed10(h, 0, 1, 0, 0, 0, -1);
}

// --- 0x3D3670: when the opened child page is done: stores the chosen entry's key, plays the sound, sends event 0x1a and hands the entry to the next task
extern "C" void FUN_003d3670(O3670* o) {
    FUN_003ce6e0(o->list);
    if (o->state == 1) {
        Child3670* c = o->child;
        if (c != 0 && c->IsDone(1, 1) != 0) {
            o->child = 0;
            int r = FUN_00158ee0(DAT_006fe9b8, o->item[o->index]->key);
            FUN_003ce4b4(o->list, 0xed3f20d3, 0x1b139984, r);
            PlaySound(0x745363db);
            u8* e = o->event;
            FUN_00373194(o->event);
            e[0] = 0x1a;
            FUN_003f2a54(o, 0x3ff5896c, e, 1);
            Work3670* w = FUN_00158e28(o->owner, 0x6a658e6c);
            w->SetItem(o->item[o->index]);
            SetState3670(o, 2);
        }
    }
    FUN_003f3494(o);
}
struct Motion4e3f;
extern "C" void FUN_00517158(Motion4e3f*, int, int, int, int, int);
struct Motion4e3f {
    void Play(int n, int a, int b, int c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct Node4e3f {
    Node4e3f* prev;
    Node4e3f* next;
    void SetPrev(Node4e3f* x) {
        prev = x;
    }
    void SetNext(Node4e3f* x) {
        next = x;
    }
};
struct List4e3f {
    char p[0x28]; Node4e3f* first; Node4e3f* last;
    void Add(Node4e3f* n) {
        if (first == 0) { first = n; last = n; n->SetPrev(0); n->SetNext(0); }
        else { last->SetNext(n); n->SetPrev(last); n->SetNext(0); last = n; }
    }
};
extern "C" List4e3f* DAT_006fe81c;
struct Vec3_4e3f {
    float x, y, z;
};
struct Vec2_4e3f {
    float x, y;
    Vec2_4e3f(float a, float b) {
        x = a;
        y = b;
    }
};
static inline Vec2_4e3f Diff(Vec2_4e3f a, Vec2_4e3f b) {
    return Vec2_4e3f(a.x - b.x, a.y - b.y);
}
struct Unit4e3f {
    char p[0x28]; Vec3_4e3f pos; Vec3_4e3f rot; char q[0xf4 - 0x40]; u32 changed; char r[0x124 - 0xf8]; Node4e3f node; char s[0x13c - 0x12c]; Motion4e3f* motion; char s2[0x158 - 0x140]; u8 listed; char t[0x12f4 - 0x159];
    struct Followers { int n; Unit4e3f* e[10]; void Add(Unit4e3f* u) { if (n < 10) { int i = n; n = i + 1; e[i] = u; } } } followers;
    void PlayFirst(bool d, int c, int n, int b, int a) { motion->Play(n, a, b, c, d); }
    void Play(int n, int a, int b, int c, bool d) { motion->Play(n, a, b, c, d); }
    void MarkChanged() { if (!(listed & 6)) { DAT_006fe81c->Add(&node); listed |= 4; } }
    void SetRotY(float v) { if (rot.y != v) { rot.y = v; changed |= 0x10; } if (changed & 0x10) MarkChanged(); }
};
extern "C" int FUN_0048d890(Unit4e3f*);
extern "C" float FUN_00110688(float, float);
extern "C" void FUN_0048d834(Unit4e3f*);
static inline float AngleTo(const Vec3_4e3f& to, const Vec3_4e3f& from) {
    Vec2_4e3f a(to.x, to.z), b(from.x, from.z);
    Vec2_4e3f d = Diff(a, b);
    return FUN_00110688(d.x, d.y) * 0.0245436933f;
}

// --- 0x4E3F2C: lets unit u follow this unit: turns towards it, restarts the idle motion of both and adds u to the follower list (at most 10)
extern "C" void FUN_004e3f2c(Unit4e3f* o, Unit4e3f* u) {
    if (FUN_0048d890(u)) {
        o->SetRotY(AngleTo(u->pos, o->pos));
        FUN_0048d834(u);
        u->PlayFirst(true, 0, 0, 1, 0);
        o->Play(0, 0, 1, 0, true);
        o->followers.Add(u);
    }
}
