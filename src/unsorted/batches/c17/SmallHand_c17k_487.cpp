// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <string.h>
#include <stdarg.h>
static const char kFmt0043db5c[] = "%s/comm%c/comm%c_param.bin";
static const char kFmt0043db7c[] = "%s/comm%c/comm%c.bin";
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct O {
    char p[0x20];
    int x20;
    s8 b24, b25;
    char p2[2];
    void* fn;
    int x2c;
    s16 st;
    char q[0x40 - 0x32];
    int h[15];
};
struct D {
    char p[0x24];
    const char* dir;
};
extern void* DAT_006fef00;
extern void* DAT_006fbd64;
extern D DAT_006fcb74;
extern "C" void FUN_0043c830();
extern "C" int FUN_001188b0(void*, int);
extern "C" u8 FUN_00491920(void*);
extern "C" int FUN_00124574(void*, char*, int, int);

// --- 0x43BB2C: loading step of a field area: waits for its files, then loads two extra files for the current sub area and hands over to the next step
extern "C" void FUN_0043bb2c(O* o) { const int& z = 0; if (o->st == 0) { O* p;
        u32 i; for (i = z, p = o; i < 15; i++) if (p->h[i] && !FUN_001188b0(DAT_006fef00, p->h[i])) return; if (o->b24 == -1 && o->b25 == -1 && DAT_006fbd64) { u32 v = FUN_00491920(DAT_006fbd64);
            char b[0x40];
            snprintf((char*)(b), 0x40, (const char*)(kFmt0043db5c), DAT_006fcb74.dir, v + 'a', v + 'a');
            o->h[11] = FUN_00124574(DAT_006fef00, b, 1, o->x20);
            snprintf((char*)(b), 0x40, (const char*)(kFmt0043db7c), DAT_006fcb74.dir, v + 'a', v + 'a');
            o->h[10] = FUN_00124574(DAT_006fef00, b, 1, o->x20); } o->st++; } else if (o->st == 1) { if (o->h[11] && !FUN_001188b0(DAT_006fef00, o->h[11])) return; if (o->h[10] && !FUN_001188b0(DAT_006fef00, o->h[10])) return; o->fn = (void*)FUN_0043c830;
        o->st = z; } }
extern int DAT_006fe9b8;
extern char DAT_008ad53c[0x200];
extern char DAT_008ad13c[];
extern const char DAT_007413e4[];
extern "C" const char* FUN_00158ee0(int, u32);
extern "C" void FUN_001005c0(char*, const char*, u32);
extern "C" void FUN_001005b8(char*, const char*, u32);
extern "C" void FUN_00176ad8(char*, u32, const char*, va_list);
static inline void Copy(char* out, const char* text) {
    FUN_001005c0(out, text, 0x200);
}
static inline void Set(char* d, const char* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline void Lookup(char* out, u32 id) {
    const char* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) Copy(out, text);
    else Copy(out, DAT_007413e4);
}
static inline void LoadFormat(u32 id) {
    if (id) {
        Lookup(DAT_008ad53c, id);
        return;
    }
    char* dst = DAT_008ad53c;
    Copy(dst, DAT_007413e4);
}
static inline const char* Format(u32 id, va_list args) {
    LoadFormat(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, args);
    return DAT_008ad13c;
}
struct Line {
    u32 word[11];
    char text[0x200];
    u32 rest[(0x42c - 0x22c) / 4];
};
static inline void Put(Line* m, const char* s) {
    Set(m->text, s, 0x200);
}
static inline void Fill(Line* m, u32 id, va_list a) {
    const char* s = Format(id, a);
    Put(m, s);
}
struct Rec {
    u32 kind;
    Line line;
};

// --- 0x372FAC: formats the text with the given id and arguments and puts it into the first line of an event record
extern "C" void FUN_00372fac(Rec* r, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Fill(&r->line, id, a);
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
class Obj373194 {
public: void Reset();
};
struct Link {
    virtual void v0();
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
struct Slot {
    u32 word[11];
    char text[0x200];
    u32 rest[(0x43c - 0x22c) / 4];
};
struct Event {
    u8 kind;
    Slot slot[16];
    u32 k43c4;
    u32 k43c8;
    int m43cc;
    int m43d0;
    int p43d4[4];
    int m43e4;
    int p43e8[2];
    Link a, b;
    void Reset() {
        ((Obj373194*)this)->Reset();
    }
};
static inline void SayV(Slot* m, u32 id, va_list a) {
    Lookup(DAT_008ad53c, id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    Set(m->text, DAT_008ad13c, 0x200);
}
static inline void SayT(Slot* m, const char* f, va_list a) {
    FUN_00176ad8(DAT_008ad13c, 0x200, f, a);
    Set(m->text, DAT_008ad13c, 0x200);
}
static inline void Say(Event* r, u32 id, ...) {
    va_list a;
    va_start(a, id);
    SayV(&r->slot[0], id, a);
}
static inline void SayK(Event* r, int kind, u32 id, ...) {
    va_list a;
    va_start(a, id);
    r->kind = kind;
    SayV(&r->slot[0], id, a);
}
static inline void SayF(Event* r, const char* f, ...) {
    va_list a;
    va_start(a, f);
    SayT(&r->slot[0], f, a);
}
struct Eva : Event {
    void Say(u32 id, ...) {
        va_list a;
        va_start(a, id);
        SayV(&slot[0], id, a);
    }
    void SayK(int k, u32 id, ...) {
        va_list a;
        va_start(a, id);
        kind = k;
        SayV(&slot[0], id, a);
    }
};
struct Nv {
    void* f[34];
    int (*f88)(void*, int, int);
};
struct N {
    Nv* v;
    char p[0x60];
    int g;
};
extern "C" N* FUN_0013cc5c(N*, u32, int);
struct Pg {
    char p[8];
    N* root;
};
struct Own {
    char p[0x88];
    Eva ev;
};

// --- 0x369EF0: opens a message whose text is put together from two texts, with its own title line, when the button on the page can be used
extern "C" void FUN_00369ef0(Own* o) { N* n = AT(Pg*, o, 0x450c)->root; n = FUN_0013cc5c(n, 0x60079437, n->g); n = FUN_0013cc5c(n, 0x16dd9ce5, n->g); if (n && !n->v->f88(n, 1, 1)) return;
    o->ev.Reset(); o->ev.kind = 0x1f; wchar_t b[0x100]; const char* t = FUN_00158ee0(DAT_006fe9b8, 0xbed55c24); swprintf(b, 0x100, L"%ls\n%ls", FUN_00158ee0(DAT_006fe9b8, 0x815f96a0), t);
    SayF(&o->ev, (const char*)b); char* d = (char*)o + 0x44a0; FUN_001005c0(d, FUN_00158ee0(DAT_006fe9b8, 0x898261a), 0x20); FUN_003f2a54(o, 0x3ff5896c, &o->ev, 1); AT(u8, o, 0x4510) = 3; }
