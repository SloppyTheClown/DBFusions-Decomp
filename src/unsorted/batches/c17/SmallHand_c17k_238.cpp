// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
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
extern "C" Vec3f DAT_00772420;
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
extern "C" Sub490* FUN_0052cbb0(void*, int, float, void*);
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

// --- 0x4907C0: twin of 490660
extern "C" Sub490* FUN_004907c0(Tb* t, int a, const Vec3f& v) {
    Sub490* s = FUN_0052cbb0(operator new(0x490, t->heap), a, 1.0f, &DAT_00772420);
    Sub490* i = t->Add(s);
    Pt* q = t->Get(t->count - 1);
    q->Set(v);
    ((Pq*)q)->Par(t->Node());
    i->Attach(q);
    return i;
}
typedef signed char s8;
struct Ow {
    char p[0x909];
    u8 b909;
    char q[0x4988 - 0x90a];
    struct G {
        char p[0x33a4];
        int id;
    }
    * g;
};
struct P {
    char p[0x34c];
    u8 b34c;
    char q[0x10b4 - 0x34d];
    u32 n;
};
struct Q {
    char p[0x224];
    u32 st;
};
struct R {
    char p[0x430];
    struct E {
        void* e;
        int r[5];
    }
    e[9];
    int i;
    void* Cur() {
        return e[i].e;
    }
};
struct O {
    char p[2];
    u8 on;
    int t;
};
struct U {
    char p[0x50];
    u8 a, b;
};
extern "C" s8 FUN_0043aad4();
extern Ow* DAT_006fcdf4;
extern P* DAT_006fced8;
extern void* DAT_006fcea0;
extern Q* DAT_006fceb0;
extern R* DAT_006fd868;
extern int DAT_006fed9c;
extern "C" bool FUN_0041b5e4(void*, int);
extern "C" int FUN_0045b75c(P*);
extern "C" U* FUN_00501ee8(void*);
extern "C" int FUN_00454ddc(P*);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" bool FUN_00470648(Ow*);
extern "C" void FUN_0046c428(Ow*);
static inline bool B1(int i) {
    u8 r = FUN_0041b5e4(DAT_006fcea0, i);
    return r;
}
static inline bool B2(P* p) {
    return FUN_0045b75c(p) != 0;
}
static inline bool B3(P* p) {
    return FUN_00454ddc(p) != -1;
}
static inline int Ev() {
    if (FUN_0043aad4() && DAT_006fcdf4->g->id == 3) return 1;
    return 0;
}
static inline bool Dn(void* e) {
    if (e) {
        if (FUN_00501ee8(e)->b == 1) return true;
        if (FUN_00501ee8(e)->b == 0 && FUN_00501ee8(e)->a == 0) return true;
    }
    return false;
}
static inline void Snd(u32 h, int z) {
    FUN_0011ed10(h, 0, 0, 0, z, z, -1);
}

// --- 0x4529A0: switches a battle screen flag on or off when no event, message or menu is active, with sound and timer
extern "C" void FUN_004529a0(O* o, u8 on, int snd) { if (Ev()) return; P* p = DAT_006fced8; if (p) { if (on) { if (!B1(-1)) return; if (B2(p)) return; Q* q = DAT_006fceb0; if (q && (q->st == 1 || q->st >= 3)) return;
            if (Dn(DAT_006fd868->Cur())) return;  }
        if (p->b34c) return; if (B3(p) && p->n >= 100) return; }
    if (DAT_006fcdf4->b909) return; o->on = on; if (!on) return; if (snd) Snd(0x11094e71, 0); o->t = 25u / (u32)(60 / DAT_006fed9c); FUN_00470648(DAT_006fcdf4); FUN_0046c428(DAT_006fcdf4); }
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Unit;
struct List;
struct Party;
struct Menu;
struct Slot {
    u8 p[0xa0];
    int key;
};
#define PC s->party->Get(i)->W8()
extern "C" void FUN_004c3834(List*);
extern "C" void FUN_004c37a0(List*, void*);
extern "C" void* FUN_004c3828(List*, u32);
extern "C" u32 LoadWord_2c(List*);
extern "C" List* Nop_Call(List*);
extern "C" u32 FUN_004e0110(Party*);
extern "C" Unit* FUN_004df92c(Party*, int);
extern "C" void FUN_004ade2c(Unit*, int);
extern "C" int FUN_0049b504(void*);
extern "C" Unit* FUN_0049b3cc(void*, int);
extern "C" int FUN_0048ddc4(Unit*);
extern "C" int FUN_004c60e8(Unit*);
extern "C" Slot* FUN_004784d0(Unit*, u32);
extern "C" int FUN_004c5e84(Unit*);
extern "C" void FUN_004f33fc(int, u32);
extern "C" void FUN_004f375c(int, u32);
extern "C" int FUN_00153680(void*, Unit*);
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ebf48(Menu*, int, int, void (*)());
extern "C" void FUN_004ed980(Menu*, u32);
extern "C" void FUN_004ecc2c(Menu*, int, void*);
extern void* DAT_006fbeec;
struct List {
    int w[12];
    List() {
        FUN_004c3834(this);
    }
    ~List() {
        Nop_Call(this);
    }
    u32 Count() {
        return LoadWord_2c(this);
    }
    void Add(void* u) {
        FUN_004c37a0(this, u);
    }
    void* At(u32 i) {
        return FUN_004c3828(this, i);
    }
};
struct Sub {
    int w0;
    Slot* slot;
    void* w8;
};
struct Unit {
    char p[0x3b00];
    Sub sub;
    Slot* S(u32 i) {
        return FUN_004784d0(this, i);
    }
    void* W8() {
        Sub* s = &sub;
        return s->w8;
    }
    Sub* Sb() {
        return (Sub*)((char*)this + 0x3b00);
    }
};
static inline bool IsNew(Unit* const& o, int key) {
    if (o == 0) return false;
    if (FUN_004c60e8(o) != 0) return false;
    for (u32 i = 0; i < 2; i++) { if (FUN_004784d0(o, i) != 0) { if (FUN_004784d0(o, i)->key == key) return false; } }
    switch (key) { case 0: case 0x13f6c3a6: case 0x2e5d37a1: case (int)0xa5bc7870: case (int)0xb75a3cf0: case (int)0xc8204347: return false; }
    return true;
}
struct Party {
    Unit* Get(int i) {
        return FUN_004df92c(this, i);
    }
    bool Has(int i) {
        return FUN_004df92c(this, i) != 0;
    }
    u32 Count() {
        return FUN_004e0110(this);
    }
};
struct S {
    char p[0x18];
    Party* party;
    char q[0xc];
    Menu* menu;
    int time;
};
static inline void Open(Menu* const& m, u32 n) {
    FUN_004ebf48(m, 0xb, -1, FUN_0055a6a8);
}
struct Menu {
    void Set(u32 n) {
        FUN_004ed980(this, n);
    }
};
static inline void SetN(Menu* m, List& l) {
    u32 n = l.Count();
    FUN_004ed980(m, n);
}
static inline void SetN(Menu* m, const u32& n) {
    FUN_004ed980(m, n);
}
static inline void T7(u32 i, List& l, int& n) {
    Unit* u = FUN_0049b3cc(DAT_006fbeec, i);
    if (u && FUN_0048ddc4(u)) {
        l.Add(u);
        n++;
        FUN_004ade2c(u, 0);
    }
}

// --- 0x4DDF88: list builder of available units; collects into a local List, notifies, plays a sound (text also in un/k23/b1059.txt; auto/004ddf88.cpp was overwritten later by a worse run, do not use it)
extern "C" int FUN_004ddf88(S* s) {
    if (s->time == 0) {
        List l;
        for (u32 i = 0; i < FUN_004e0110(s->party); i++) {
            if (!s->party->Get(i)) {
                FUN_004ade2c(s->party->Get(i), 0);
                l.Add(s->party->Get(i));
                l.Add(PC);
            }
        }
        int n = FUN_0049b504(DAT_006fbeec);
        int count = 0;
        for (int i = 0; i < n; i++) {
            T7(i, l, count);
        }
        Unit* u = s->party->Get(0);
        if (u) {
            int key = 0;
            if (u->sub.slot) key = u->sub.slot->key;
            if (IsNew(u, key)) {
                if (FUN_004c5e84(u)) {
                    FUN_004f33fc(0x19, 1);
                    FUN_004f33fc(IdR(FUN_00153680(DAT_006fbeec, u) + 0x1a), 1);
                    FUN_004f33fc(0x1f, 1);
                    FUN_004f375c(0x21, count);
                }
                FUN_004f33fc(0x20, 1);
            }
        }
        if (Id(l.Count())) {
            Open(s->menu, l.Count());
            SetN(s->menu, l.Count());
            for (int i = 0; i < l.Count(); i++) FUN_004ecc2c(s->menu, i, l.At(i));
        }
    }
    s->time += 60 / DAT_006fed9c;
    if (s->time < 4) { bool rv = 0; return rv; }
    s->time = 0;
    FUN_0011ed10(0xe5344990, 0, 0, 0, 0, 0, -1);
    bool rv = 1;
    return rv;
}
