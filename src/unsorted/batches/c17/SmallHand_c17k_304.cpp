// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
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
struct Lk4 : Lk3 {
    void Stop() {
        active = 0;
        c = 0;
        b = 0;
        Id(-1);
    }
    void Ga(u8 v) { active = v; c = 0; b = 0; Id(-1); } void Go() { active = 1; c = 0; b = 0; Id(-1); }
    void Id(const int& v) {
        id = v;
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
struct Ev3 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk4 la, lb; Bu3 buf;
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
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(u16* out, u32 id) {
    const u16* s = FUN_00158ee0(DAT_006fe9b8, id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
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
static inline void Gb(Ev3* e, u8 v) {
    e->la.Ga(v);
    e->lb.Ga(v);
}
struct Heap;
class bad_alloc;
namespace std {
    class bad_alloc;
}
void* operator new(size_t, Heap*) throw(std::bad_alloc);
template <class T> static inline T Ng(T x) {
    __nop();
    return x;
}
struct Mk {
    char p[0x20];
    void* own;
};
extern Mk* DAT_006fbeec;
extern "C" Heap* FUN_00501e54(void*);
extern "C" void* FUN_003711a0(void*, Heap*, u32, void*, int);
struct O {
    char p[0x38];
    Ev3 ev;
    void* w;
};

// --- 0x4DAEBC: creates the 0x2a18 text object for the owner at +0x4494: resets the event block at +0x38 to kind 10, formats text 0xc6242611 into slot 0, activates both links
extern "C" void FUN_004daebc(O* o) {
    if (o->w) return;
    o->ev.Reset();
    o->ev.kind = 10;
    Text(&o->ev, 0, 0xc6242611);
    Gb(&o->ev, true);
    Heap* h = FUN_00501e54(Ng(Ng(DAT_006fbeec->own)));
    o->w = FUN_003711a0(operator new(0x2a18, h), h, 0x3ff5896c, &o->ev, 1);
}
