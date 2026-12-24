// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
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
struct Bu3 {
    u8 data[0x40];
    u8 f40, f41;
    void Clear() {
        memset(data, 0, sizeof(data));
        f40 = 0;
        f41 = 0;
    }
};
struct Obj373194 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf;
    void Reset(); };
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
static inline const u16* Fc(const u32& id, const va_list& a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
struct O {
    char p[0x24];
    Obj373194* e;
};
extern "C" void FUN_00371cf8();
struct Cb {
    void (*f)();
    int a;
};
static inline void KT(Obj373194* e, int k, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Sl3* s = &e->slot[0];
    e->kind = k;
    const u16* t = Fc(id, a);
    Put(s->text, t, 0x200);
}
struct Cq : Cb {
    void Set(void (*g)(), int b) {
        f = g;
        a = b;
    }
    void SetI(void (*g)()) {
        a = 0;
        f = g;
    }
};

// --- 0x371850: when the message on screen is of kind 0x1e, changes it to kind 0x13 with a fixed text and sets its callback
extern "C" void FUN_00371850(O* o) {
    Obj373194* e = o->e;
    if ((u8)e->kind != 0x1e) return;
    KT(e, 0x13, 0x56f96313);
    ((Cq*)&e->f43d4)->SetI(FUN_00371cf8);
}
static inline Sl3* SlotAt(Obj373194* e, const int& i) {
    return &e->slot[i];
}

// --- 0x372F08: formats the text with the given id and arguments and puts it into line i of an event record
extern "C" void FUN_00372f08(Obj373194* e, int i, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Sl3* s = SlotAt(e, i);
    const u16* t = Fc(id, a);
    Put(s->text, t, 0x200);
}
