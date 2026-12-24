// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
#include <stdio.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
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
};
struct Obj373194 { s8 kind; Sl3 slot[16]; int f43c4, f43c8, f43cc, f43d0; int f43d4, f43d8, f43dc; s8 f43e0; int f43e4, f43e8, f43ec; Lk3 la, lb; Bu3 buf; void Me(int v) { f43e4 = v; } void Md(int v) { f43dc = v; }
    void Reset(); };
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
static inline Sl3* SlotAt(Obj373194* e, const int& i) {
    return &e->slot[i];
}
static inline const u16* Fc(const u32& id, const va_list& a) {
    Load(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline void Tx(Obj373194* e, const int& i, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Sl3* s = SlotAt(e, i);
    const u16* t = Fc(id, a);
    Put(s->text, t, 0x200);
}
struct H {
    int z;
    char* p;
};
extern "C" H DAT_006fe0e8;
static inline void Body_395240(char* o) {
    Obj373194* e = (Obj373194*)(DAT_006fe0e8.p + 4);
    e->Reset();
    e->kind = 0x11;
    Tx(e, 0, 0x63511860);
    e->Me(1);
    e->Md(1);
    e->la.Reset();
    e->lb.Reset();
    FUN_003f2a54(o, 0x3ff5896c, e, 1);
    AT(u8, o, 0x137d) = 1;
}

// --- 0x395240: resets the shared message event, sets kind 0x11 with one text by id, clears its two links and sends it to the page
extern "C" void FUN_00395240(char* o) {
    Body_395240(o);
}
extern "C" int* FUN_0058a818(int table, int a, int b, int c);
extern "C" bool FUN_0058a70c(int* id);
extern "C" int FUN_0058ae08(int* id, char* name, int size, int kind);
extern "C" int FUN_00111e04(int index);
extern "C" int FUN_00124574(int loader, char* path, int flags, int entry);
extern int DAT_006fef00;

// --- 0x386204: looks up a character record and loads its model file ("chara/<name>/<name>.jmdl"); 0 when there is no record
extern "C" int FUN_00386204(void* self, int table, int flags, int a, int b, int c) {
    int loader = DAT_006fef00;
    int id = *FUN_0058a818(table, a, b, c);
    if (!FUN_0058a70c(&id)) return 0;
    char name[0x40];
    char path[0x100];
    FUN_0058ae08(&id, name, 0x40, 0);
    sprintf(path, "chara/%s/%s.jmdl", name, name);
    return FUN_00124574(loader, path, flags, FUN_00111e04(0));
}
