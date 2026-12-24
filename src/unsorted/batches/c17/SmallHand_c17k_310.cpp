// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
namespace std {
    class bad_alloc {
    }
    ;
}
struct Heap;
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct Sc {
    virtual void v0();
    virtual void Del();
    char p[0x2a14];
};
struct Lk3 {
    void* vt;
    u8 active;
    int b, c;
    int id;
    void On(u8 v) {
        active = v;
    }
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct Mg3 { s8 k; u16 t[0x200]; int x404; int x408; Lk3 l; int x420, x424, x428; void Kd(int v) { k = v; } void Cp(const u16* s); void On(u8 v) { l.active = v; }
    void Reset() { k = -1; memset(t, 0, sizeof(t)); x404 = 0; l.Reset(); x420 = 0; x424 = 0; x428 = 0; x408 = 0; }
    void Init() { k = -1; memset(t, 0, sizeof(t)); x404 = 0; x420 = 0; x424 = 0; x428 = 0; x408 = 0; } };
struct O {
    Heap* h;
    char p[0xa8];
    Sc* s;
    u8 on;
    void On(const bool& b) {
        on = b;
    }
    void On2(u8 b) {
        on = b;
    }
};
struct G {
    char p[0x538];
    u8 f : 1;
    u8 g : 7;
};
struct Gg {
    char p[0x14];
    u8 g;
};
extern Gg DAT_006fdf38;
extern int DAT_006fdf4c;
extern Mg3 DAT_0075c1fc;
extern G* DAT_006fd868;
extern "C" void* DAT_006da2f8[];
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
extern "C" int __cxa_guard_acquire(int*);
extern "C" void Nop_Call(...);
extern "C" Sc* FUN_003711a0(void*, Heap*, u32, void*, int);
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005c0(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
inline void Mg3::Cp(const u16* s) {
    FUN_001005c0(t, s, 0x200);
}
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Lookup(u16* out, u32 id) {
    const u16* s = FUN_00158ee0(DAT_006fe9b8, id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
}
static inline void Load(u32 id) {
    if (id) { Lookup(DAT_008ad53c, id); return; }
    u16* d = DAT_008ad53c; Copy(d, DAT_007413e4);
}
static inline const u16* Fmt(u32 id, va_list a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline void Text(Mg3* e, int k, u32 id, ...) {
    va_list a;
    va_start(a, id);
    s8* q = &e->k;
    *q = k;
    const u16* t = Fmt(id, a);
    u16* d = e->t;
    Copy(d, t);
}

// --- 0x3A4F2C: replaces the child screen by a new message screen: resets the static message object, formats the text with the given id into it (kind 2) and creates the screen from it
extern "C" void FUN_003a4f2c(O* o, u32 id) {
    if (o->s) { o->s->Del(); o->s = 0; }
    if (!(DAT_006fdf38.g & 1)) {
        int r = __cxa_guard_acquire(&DAT_006fdf4c); __schedule_barrier();
        if (r) { Mg3* m = &DAT_0075c1fc; Lk3* l = &m->l; l->vt = DAT_006da2f8; l->Reset(); m->Init(); Nop_Call(&DAT_006fdf4c); }
    }
    Mg3* m = &DAT_0075c1fc; m->Reset();
    m->l.On(1);
    Text(&DAT_0075c1fc, 2, id);
    o->s = FUN_003711a0(operator new(0x2a18, o->h), o->h, 0xe4b83995, &DAT_0075c1fc, 1);
    o->On2(1);
    DAT_006fd868->f = 1;
}
