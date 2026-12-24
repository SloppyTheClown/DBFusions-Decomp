// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include <stdio.h>
typedef unsigned char u8;
struct V3 {
    int x, y, z;
};
struct K {
    int t;
    V3 v;
};
struct Tx {
    int x0, x4, x8, xc, x10, x14;
};
struct Src {
    const V3* p[13];
};
struct R {
    char p[0x14];
    V3 v[16];
    char p1[0xe0 - 0xd4];
    int e0[6];
    char p2[0x118 - 0xf8];
    u8 b118, b119, b11a, b11b;
};
struct Mg;
struct O;
extern "C" void FUN_003857e0(O*, int);
struct O { virtual void v0(); virtual void v1(); virtual void v2(); int x4, x8, xc; Mg* x10; int x14, x18, x1c, x20, x24, x28, x2c, x30, x34, x38, x3c, x40, x44, x48, x4c, x50; char p0[0xbc - 0x54]; V3 bc; int c8[6]; char p1[0x1f0 - 0xe0]; K k[16]; u8 b2f0, b2f1, b2f2, b2f3, b2f4; int p3[4]; int x308;
    void Txs(int a, int b = 0xffff, int d = 0xffff) { x24 = a; x28 = b; x2c = d; } void Mn(int a, int b) { x40 = a; x44 = b; } void Fl(int b) { b2f4 = b; b2f3 = b; } };
extern "C" R* FUN_0058d1e8(Mg*, int);
extern "C" int FUN_00594074(Mg*, const void*);
extern "C" int FUN_0058bd6c(Mg*, const void*);
extern "C" int FUN_00594094(Mg*, const void*);
extern "C" int FUN_0059408c(Mg*, const void*);
extern "C" int FUN_00594084(Mg*, const void*);
extern "C" u8* FUN_0058a818(const void*, int, int, int);
extern "C" int* FUN_0058a6f0(u8*);
extern "C" int FUN_0059407c(Mg*, int*);
static inline void Cp(V3& d, const V3* s) {
    if (s) {
        d.x = s->x;
        d.y = s->y;
        d.z = s->z;
    }
}
static inline void Body(int n, O* o_, Src* q, int id, const Tx* const& t_, int m_) { const Tx* t = t_; O* o = o_; const int m = m_; const int& i1 = id; o->v2(); R* r = FUN_0058d1e8(o->x10, i1); o->x18 = FUN_00594074(o->x10, &t->x8); o->x1c = FUN_0058bd6c(o->x10, &t->x14); o->x20 = FUN_00594094(o->x10, &t->xc); o->x24 = FUN_0059408c(o->x10, &t->x10); o->x28 = 0xffff; o->x2c = 0xffff;
    o->x30 = FUN_00594084(o->x10, &t->x4); o->b2f0 = 0; o->b2f1 = 0; o->x34 = t->x0; o->x50 = r->b118; o->x3c = -1; o->Mn(m == 2 ? 0 : m, n); o->Fl(0); if (r->b11b) { o->Fl(1); o->x28 = FUN_0059407c(o->x10, FUN_0058a6f0(FUN_0058a818(&t->x8, m, n, 1))); }
    for (int i = 0; i < 16; i++) { o->k[i].t = (int)((float)i * 15.9375f); o->k[i].v = r->v[i]; } { Cp(o->bc, q->p[12]); } o->c8[0] = r->e0[0]; o->c8[1] = r->e0[1]; o->c8[2] = r->e0[2]; o->c8[3] = r->e0[3]; o->c8[4] = r->e0[4]; o->c8[5] = r->e0[5]; { Cp(o->k[1].v, q->p[1]); } { Cp(o->k[3].v, q->p[3]); } { Cp(o->k[4].v, q->p[4]); } { Cp(o->k[5].v, q->p[5]); } { Cp(o->k[6].v, q->p[6]); } { Cp(o->k[2].v, q->p[2]); } { Cp(o->k[7].v, q->p[7]); } { Cp(o->k[8].v, q->p[8]); } { Cp(o->k[9].v, q->p[9]); } { Cp(o->k[10].v, q->p[10]); } o->x308 = i1; FUN_003857e0(o, 1); }

// --- 0x386D9C: starts an effect object from its table row: resolves the six handles, copies the colour keys and overrides them with the ones given in the source block
extern "C" void FUN_00386d9c(O* o, int id, int m, int n, const Tx* t, Src* q) {
    Body(n, o, q, id, t, m);
}
typedef unsigned int u32;
struct Sound {
    char p[0x12];
    bool loops;
};
struct Entry {
    int handle;
    int id;
    int x8, xc;
    float volume;
    float fade;
};
extern void* DAT_006fef08;
extern "C" Sound* FUN_00156104(void*, int);
struct Queue { int x0; Entry e[4]; int n; Entry next[4]; u32 count; float start;
    bool Has() const { return n >= 0; } Sound* Cue() { if (Has()) return FUN_00156104(DAT_006fef08, e[n].handle); return 0; }
    bool Loops() { Sound* t = Cue(); return t ? t->loops : 0; } };
extern "C" void FUN_004f5bd0(Queue* o, int a);
extern "C" void FUN_004f5d4c(Queue* o, int a, int b, int c, float t);

// --- 0x4F5844: steps a sound queue back by one entry: when the current entry's sound loops, releases it or hands its id to the entry before, then restarts the one before if needed, returns the new index
extern "C" int FUN_004f5844(Queue* o, int a, int b, int c) {
    int again = 0;
    if (o->Loops()) {
        if (o->n == 0) FUN_004f5bd0(o, a);
        else if (o->e[o->n].id != o->e[o->n - 1].id) { FUN_004f5bd0(o, a); again = 1; }
        else { o->e[o->n - 1].handle = o->e[o->n].handle; o->e[o->n].handle = -1; }
    }
    o->n--;
    if (again) FUN_004f5d4c(o, a, b, c, o->e[o->n].volume);
    return o->n;
}
struct Page48435c {
    u8 pad[0x20];
    int f20;
    u8 p24[0x1020 - 0x24];
    int f1020, f1024, f1028;
};
extern "C" char* DAT_006fbd00;
extern "C" char* DAT_006fdc24;
extern "C" int FUN_0049b508();
extern "C" int FUN_0049b3d4(int i);
extern "C" void FUN_003f81c8(char* list, int i, int v);
extern "C" void FUN_004b8158(char* g, int a, Heap* heap, int c);
static inline char* Lst(char* const& p) {
    return p;
}
static inline const int& Ref(const int& v) {
    return v;
}

// --- 0x48435C: clears the page's three state words and fills the shared list with the current entries
extern "C" void FUN_0048435c(Page48435c* o_) {
    Page48435c* const& o = o_;
    int* z = (int*)((char*)o + 0x1000); z[8] = 0; z[9] = 0; z[10] = 0;
    Heap* heap = FUN_00501e54((void*)o->f20);
    for (int i = 0; i < FUN_0049b508(); i++) FUN_003f81c8(Lst(DAT_006fdc24 + 0x1064), i, Ref(FUN_0049b3d4(i)));
    FUN_004b8158(DAT_006fbd00, 0, heap, 0);
}
struct Src38ae44 {
    int p0;
    char name[0x18];
    float vol[4];
};
struct Pr {
    int x, y;
    Pr() {
    }
    Pr(int p, int q) : x(p), y(q) {
    }
};
struct Params38af14 {
    float vol;
    int a, b;
    Pr& P() {
        return (Pr&)a;
    }
};
struct Obj38ae44 {
    char p0[4];
    Src38ae44* src;
    char p8[4];
    int cue;
    int voice;
    int p14;
    bool active;
    char p19[0xb];
    Params38af14 params;
};
extern "C" int FUN_004f7edc(const char* acb, const char* awb, int c);
extern "C" void FUN_004f7a4c(int voice, int arg);
extern "C" void FUN_004f863c(int cue);
// --- 0x38AE44: opens the sound/<name>.acb and .awb pair of a source
extern "C" void FUN_0038ae44(Obj38ae44* self, Src38ae44* src, int c) {
    if (src == 0) return;
    self->src = src;
    char acb[0x40];
    char awb[0x40];
    snprintf(acb, 0x40, "sound/%s.acb", src->name);
    snprintf(awb, 0x40, "sound/%s.awb", self->src->name);
    self->cue = FUN_004f7edc(acb, awb, c);
}
static inline Pr Mp(int a, int b) {
    Pr r;
    r.x = a;
    r.y = b;
    return r;
}
static inline void Stop(Obj38ae44* self, int const& v) {
    if (self->voice) {
        FUN_004f7a4c(self->voice, v);
        self->voice = 0;
    }
}
static inline void Free(Obj38ae44* self) {
    if (self->cue) {
        FUN_004f863c(self->cue);
        self->cue = 0;
    }
}
static inline void Load(Src38ae44* src, int b, int const& a, Obj38ae44* self, int fl, float vol) {
    FUN_0038ae44(self, src, fl);
    self->active = true;
    self->params.vol = vol;
    self->params.P() = Mp(a, b);
}

// --- 0x38B16C: switches a sound source to another entry: stops and frees the running one, opens the new sound pair and stores volume and parameters
extern "C" void FUN_0038b16c(Obj38ae44* self, Src38ae44* src, int i, int a) {
    if (src == 0) return;
    float vol = src->vol[i];
    Stop(self, 0);
    Free(self);
    Load(src, 0, a, self, 0, vol);
}

// --- 0x38af14: stop and free what the source holds, open the new pair and store its two parameters
struct Pair38af14 { int a, b, c; void Set(int x, int y) { a = x; b = y; c = 0; } };
inline void Close38af14(Obj38ae44* self)
{
    const int& none = 0;  // the retail code keeps this 0 in a register over both calls
    if (self->voice) { FUN_004f7a4c(self->voice, none); self->voice = none; }
    if (self->cue) { FUN_004f863c(self->cue); self->cue = none; }
}
extern "C" void FUN_0038af14(Obj38ae44* self, Src38ae44* src, int a, int b)
{
    if (!src) return;
    Close38af14(self);
    FUN_0038ae44(self, src, 0);
    self->active = 1;
    ((Pair38af14*)&self->params)->Set(a, b);
}
typedef short s16;
typedef short s16;
struct Unit4B0324 {
    u8 pad[0x50c];
    void* state;
    u8 pad2[0x534 - 0x510];
    u8* table;
};
struct Owner4B0324 {
    u8 pad[0x18];
    Unit4B0324* unit;
    void* State() const {
        return unit->state;
    }
};
struct Game4B0324 {
    u8 pad[0x1388];
    u8* table;
};
extern Game4B0324* DAT_006fbeec;
extern "C" u32 FUN_00476e4c(void* state, u32* out);
extern "C" int FUN_00592e1c(void* state, int kind);
extern "C" int FUN_004bfaec(void* a);

// --- 0x4B0324: picks a value for entry idx: from the object's own table, or the highest of the global columns that its mask allows
extern "C" int FUN_004b0324(Owner4B0324* o, int idx) {
    int best = 0;
    u32 unused;
    void* s0 = o->unit->state; void* state = s0;
    u32 mask = FUN_00476e4c(state, &unused);
    u8* t = DAT_006fbeec->table;
    int own = FUN_00592e1c(state, 1);
    int off = idx * 3;
    if (own) return *(s16*)(o->unit->table + 8 + off * 8);
    if (FUN_004bfaec((void*)own)) {
        best = *(s16*)(t + off * 8 + 8);
    } else {
        if (mask & 1) {
            int v = *(s16*)(t + off * 8 + 8);
            if (v >= 0) best = v;
        }
        if (mask & 2) {
            int v = *(s16*)(t + off * 8 + 0x80);
            if (!(best > v)) best = v;
        }
        if (mask & 4) {
            int v = *(s16*)(t + off * 8 + 0xf8);
            if (!(best > v)) best = v;
        }
    }
    return best;
}
struct Target4634A8 {
    char p0[0xec];
    u8 hidden;
};
struct Row4634A8 {
    int m0;
    Target4634A8* target;
};
struct Table4634A8 {
    char p0[0x38];
    Row4634A8 rows[1];
};
struct Unit4634A8 {
    char p0[0x17c];
    int row;
    bool Has() const {
        return row != -1;
    }
    int Row() const {
        return row;
    }
};
struct Window4634A8 {
    char p0[0x76];
    u8 hidden;
};
struct Entry4634A8 {
    Unit4634A8* unit;
    Window4634A8* window;
    char p8[0x24 - 8];
};
struct Owner4634A8 {
    Entry4634A8 e[1];
};
struct Manager4634A8;
struct Battle4634A8 {
    char p0[0x33fcc];
    Manager4634A8* manager;
};
extern Table4634A8* DAT_006fd724;
extern Battle4634A8* DAT_006fde94;
extern "C" void FUN_003554d4(Manager4634A8* m, Unit4634A8* u, int show);
static inline Row4634A8* RowOf(int const i) {
    return &DAT_006fd724->rows[i];
}
static inline Manager4634A8* BattleManager() {
    if (DAT_006fde94) return DAT_006fde94->manager;
    return 0;
}
static inline void Body_4634a8(Owner4634A8* o, int idx, bool flag) {
    Unit4634A8* u = o->e[idx].unit;
    int const a = u->row; int row = u->row; if (row != -1) {
        Row4634A8* r = RowOf(u->row);
        if (r) r->target->hidden = flag;
    }
    if (o->e[idx].unit && BattleManager()) FUN_003554d4(BattleManager(), o->e[idx].unit, !flag);
    if (o->e[idx].window) o->e[idx].window->hidden = flag;
}

// --- 0x4634A8: shows or hides entry idx: sets the flag in its global row, tells the battle manager and marks its window
extern "C" void FUN_004634a8(Owner4634A8* o, int idx_, bool flag) {
    int idx = idx_;
    Body_4634a8(o, idx, flag);
}
extern "C" void FUN_004933fc();
extern "C" int FUN_00124574(int loader, char* path, int flags, int group);
extern const char* const DAT_006fbce0[];
extern int DAT_006fef00;
struct Element493490 {
    Element493490();
    char data[0x50];
};
struct Callback493490 {
    void (*func)();
    int arg;
};
struct Table493490 {
    int group;
    Element493490 element[2];
    Callback493490 callback;
    int file[8];
    unsigned char ready;
    Table493490(int group);
};
Table493490::Table493490(int g) : group(g) {
    callback.func = FUN_004933fc;
    callback.arg = 0;
    ready = 0;
    for (int i = 0; i < 8; i++) {
        char path[0x40];
        sprintf(path, "battle/act_battle_ai/%s.bin", DAT_006fbce0[i]);
        file[i] = FUN_00124574(DAT_006fef00, path, 0, group);
    }
}
struct Vec2 {
    float x, y;
};
struct Record3EF378 {
    int a, b, c, d, e;
    Vec2 pos;
};

// --- 0x3EF378: sets up a small record: three values, two cleared words and a 2D position
extern "C" __softfp Record3EF378* FUN_003ef378(Record3EF378* o, int a, int b, int c, float x, float y) {
    float px = x, py = y;
    o->a = a;
    o->b = b;
    o->c = c;
    o->d = 0;
    o->e = 0;
    o->pos.x = px;
    o->pos.y = py;
    return o;
}
