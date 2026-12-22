// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* p, void* f, int size, int n);
extern "C" char* FUN_00382ee4(char* o);
typedef void (*NopF)(void*, void*, int);
extern "C" void FUN_00382ed4();
typedef void (*Nop3F)(void*, void*, void*);

// --- 0x382EE4: constructor: clears five pairs, eight slots and eight counters
extern "C" char* FUN_00382ee4(char* o) {
    AT(int, o, 0) = 0;
    AT(int, o, 0x24) = 0;
    char* m = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 0x28, (void*)FUN_00382ed4, 8, 5);
    AT(float, m, 0x28) = 0.0f;
    AT(u8, m, 0x2c) = 0;
    AT(int, m, 0x50) = -1;
    for (int i = 0; i < 8; i++) AT(int, m + i * 4, -0x24) = 0;
    for (int j = 0; j < 8; j++) AT(int, m + j * 4, 0x30) = 0;
    return m - 0x28;
}
typedef unsigned int u32;
extern "C" void __aeabi_memclr(void* p, u32 n);
extern "C" void FUN_001fecfc();
extern "C" void FUN_003b6364();
extern "C" char* FUN_003b344c(char* o, int a);
extern int DAT_006d9a58, DAT_006dba10, DAT_006da038;

// --- 0x3B344C: constructor: five 0x6c entries, five 0x98 entries and their flags
extern "C" char* FUN_003b344c(char* o, int a_) {
    int a = a_; AT(int*, o, 0) = &DAT_006d9a58;
    AT(int, o, 4) = 0;
    AT(int, o, 8) = a;
    char* m = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 0xc, (void*)FUN_001fecfc, 0x6c, 5);
    AT(u8, m, 0x21c) = 0;
    m -= 0xc;
    AT(int*, m, 0) = &DAT_006dba10;
    AT(u8, m, 0x229) = 0;
    m = (char*)__aeabi_vec_ctor_nocookie_nodtor(m + 0x24c, (void*)FUN_003b6364, 0x98, 5);
    char* const& r = m - 0x24c;
    __aeabi_memclr(m - 0x22, 0x20);
    AT(int*, r, 0) = &DAT_006da038; return r; }
extern "C" char* _ZN13Derived3F4B94C2Eiib(void* o, u32 h, int a, bool c);
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" char* _ZN9Obj373194C1Ev(void* o);
extern "C" char* _ZN12Member3E62F0C1Ei(void* o, int a);
extern "C" void _ZN9Obj3731945ResetEv(void* o);
extern int DAT_006db124, DAT_006da1d0;

// --- 0x3D15C4: constructor for type hash 0x139518bb with a timer member and a tail object
extern "C" char* FUN_003d15c4(void* o, int a) {
    char* r = _ZN13Derived3F4B94C2Eiib(o, 0x139518bb, a, false);
    AT(int*, r, 0) = &DAT_006db124;
    r = _ZN12Member3E62F0C1Ei(r + 0x8c, a) - 0x8c;
    char* m = r + 0x6dc;
    AT(int*, m, 0) = &DAT_006da1d0;
    AT(int, m, 4) = -1;
    AT(int, m, 8) = -1;
    AT(int, m, 0xc) = -1;
    r = _ZN9Obj373194C1Ev(r + 0x7dc) - 0x7dc;
    __aeabi_memclr4(r + 0x6ec, 0xf0);
    _ZN9Obj3731945ResetEv(r + 0x7dc);
    return r;
}
extern "C" void _ZdlPv(void* p);
extern "C" char* Nop_Call(void* o);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern "C" char* _ZN13Derived3F4B94D2Ev(void* o);
extern "C" char* _ZN12Member3E62F0D1Ev(void* o);
extern "C" char* FUN_0038b460(void* o);
extern "C" char* FUN_003c6aa8(void* o);
extern int DAT_006db7ac;
extern char *DAT_006fdc1c;

// --- 0x3DCC24: deleting destructor that also frees the shared object at DAT_006fdc1c
extern "C" void FUN_003dcc24(char* o) {
    AT(int*, o, 0) = &DAT_006db7ac;
    char* g = DAT_006fdc1c;
    if (g) {
        char* z = 0;
        _ZdlPv(FUN_003c6aa8(FUN_0038b460(g + 0x490) - 0x3a0) - 0xf0);
        DAT_006fdc1c = z;
    }
    char* m = Nop_Call(_ZN12Member3E62F0D1Ev(o + 0x90) - 8);
    m -= 0x88;
    Del(_ZN13Derived3F4B94D2Ev(m));
}
extern "C" void FUN_004913ec();
extern "C" void FUN_004913b4();
extern int DAT_006dccac;

// --- 0x4916E0: constructor: ten 16-byte records, 32 more and three cleared tables
extern "C" char* FUN_004916e0(char* o) {
    AT(int*, o, 0) = &DAT_006dccac;
    char* m = (char*)__aeabi_vec_ctor_nocookie_nodtor(o + 4, (void*)FUN_004913ec, 0x10, 10);
    m = (char*)__aeabi_vec_ctor_nocookie_nodtor(m + 0x220, (void*)FUN_004913b4, 0x10, 0x20);
    char* r = m - 0x224;
    AT(int, m, 0x204) = 0;
    AT(int, m, 0x200) = 0;
    __aeabi_memclr4(m - 0x220, 0xa0);
    __aeabi_memclr4(r + 0xa4, 0x100);
    __aeabi_memclr4(r + 0x224, 0x200);
    AT(int, r, 0x42c) = 0;
    AT(int, r, 0x430) = 0;
    AT(int, r, 0x434) = 0;
    AT(int, r, 0x438) = 0;
    return r;
}
struct Ob150 {
    u8 p0[0xa0];
    u32 hash;
};
struct Out150 {
    int key;
    Ob150* obj;
    u8 code;
};
extern "C" int FUN_004c5ee4(Ob150* o);
struct E150 {
    int key;
    u8 kind;
    u8 pad[11];
};
struct SlotX150 {
    u8 p0[0x668];
    E150 ent[120];
    u8 pe[0x10];
    u32 count;
    u8 pdfc[0xe6c - 0xdfc];
    u32 cur;
    Ob150* objs[10];
};
struct O150 {
    u8 p0[0x10];
    SlotX150* slot[1];
};

// --- 0x493150: reads a slot's current entry: key, object and result code
extern "C" int FUN_00493150(O150* o, Out150* out_, int idx) {
    Out150* out = out_;
    SlotX150* s = o->slot[idx];
    u32 cur = s->cur;
    if (s->count <= cur) return 0;
    if (!out) return 1;
    out->key = s->ent[cur].key;
    u32 k = s->ent[s->cur].kind;
    u8 code;
    if (k >= 10) {
        out->obj = 0;
        code = 4;
    } else {
        Ob150* ob = s->objs[k];
        out->obj = ob;
        u32 h = ob->hash;
        if (h == 0x06dc018c) code = 2;
        else if (h == 0x2e5d37a1) code = 3;
        else if (FUN_004c5ee4(ob)) { out->code = 0; return 1; }
        else code = 1;
    }
    out->code = code;
    return 1;
}
extern "C" void FUN_001180b4(int m, int h);
extern "C" void FUN_0010cb48(int m, int h);
extern "C" char* FUN_0049218c(void* o);
extern "C" void* FUN_00515bd4(void* o);
extern int DAT_006dde88, DAT_006fef00;
static inline void Rel(int& h) {
    if (h) {
        FUN_001180b4(DAT_006fef00, h);
        FUN_0010cb48(DAT_006fef00, h);
        h = 0;
    }
}

extern "C" void* FUN_005420a8(void* o);
extern "C" void FUN_005138f8(void* o);
extern "C" void* FUN_0053c820(void* o);
extern int DAT_006df210;

// --- 0x543668: deleting destructor: deletes the 14 child objects
extern "C" void FUN_00543668(char* o_) {
    char* o = o_; AT(int*, o, 0) = &DAT_006df210;
    FUN_005420a8(o); for (u32 i = 0; i < 14; i++) { char* e = o + i * 4; if (AT(void*, e, 0x244)) { FUN_005138f8(AT(void*, e, 0x244));
            Del(AT(void*, e, 0x244));
            AT(int, e, 0x244) = 0; } } Del(FUN_0053c820(o)); }
