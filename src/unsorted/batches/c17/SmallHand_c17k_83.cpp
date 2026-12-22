// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
struct I2 {
    int a, b;
};
struct G {
    char p[0x2c];
    int x2c;
    int z;
    void* x34;
};
extern G DAT_006fe8e4;
extern const volatile I2 DAT_006fec28;
struct N {
    char p[0x1c0];
    I2 a, b;
    char q[0x54];
    u8 f;
    void Set(const volatile I2& s) {
        a.a = s.a;
        a.b = s.b;
        b.a = s.a;
        b.b = s.b;
    }
};
struct O {
    char p[0x1c8];
    N n;
    char q[0x4e1 - 0x1c8 - 0x228];
    u8 fl;
};
static inline void Add(G& g, N* n) {
    n->f |= 0x30;
    n->Set(DAT_006fec28);
    g.x34 = n;
}

// --- 0x53F4E0: when the pending flag is set and the global list is free, marks the node, copies the default pair into it twice and queues it
extern "C" void FUN_0053f4e0(O* o) {
    if (!(o->fl & 0x10)) return;
    if ((int)DAT_006fe8e4.x34 | DAT_006fe8e4.x2c) return;
    Add(DAT_006fe8e4, &o->n);
    o->fl &= ~0x10;
}
extern "C" int FUN_00422ef0();
extern "C" int FUN_0058fff4(int, int);
struct E {
    int v;
    int q[3];
};
struct T {
    E* e;
    int At(int i) {
        return i == -1 ? 0 : e[i].v;
    }
    int At2(int i) {
        if (i != -1) return e[i].v;
        return 0;
    }
};
static inline void FindValueOrZero(int id, int* out, T* o) {
    int i = FUN_0058fff4(FUN_00422ef0(), id);
    if (i == -1) {
        *out = 0;
        return;
    }
    *out = o->e[i].v;
}

// --- 0x42D870: looks an id up in the current table and returns the value or 0
extern "C" void FUN_0042d870(T* o, int id, int* out) {
    FindValueOrZero(id, out, o);
}
typedef unsigned int u32;
typedef signed char s8;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef signed char s8;
struct Ent84 {
    int a;
    u32 size;
    void* ptr;
};
struct Ser84 {
    int p0;
    int f4;
    u8 p8[0x68];
    Ent84 e[16];
    s8 cnt;
    u8 pad131[3];
    u32 sz;
    void* ptr;
    void* ptr2;
};
extern "C" void FUN_002fef5c(void* d, const void* s, u32 n);
extern "C" void FUN_00158f18(void* d, const void* s);
struct ReaderOps { int Read(char* dst__) { Ser84* o_ = (Ser84*)this;
        u32 n;
        u32 i;
        char* p;
        Ser84* o = o_;
        char* dst_ = dst__;
        char* const& dst = dst_;
        FUN_002fef5c(dst, o, 0x70);
        n = o->cnt;
        p = dst + 0x70;
        __memory_changed();
        __memory_changed();
        __memory_changed();
        for (i = 0; i < n; i++) {
            FUN_00158f18(p, IdR(&o->e[i]));
            p += 8;
            FUN_002fef5c(p, o->e[i].ptr, o->e[i].size);
            p += (o->e[i].size + 3) & ~3u;
        }
        if (o->ptr) {
            FUN_002fef5c(p, o->ptr, o->sz);
            p += o->sz;
        }
        if (o->ptr2) {
            FUN_002fef5c(p, o->ptr2, 0x20);
        }
        return o->f4;
    } };

// --- 0x57EE84: text/serial reader step
extern "C" int FUN_0057ee84(Ser84* o_, char* dst__) {
    return ((ReaderOps*)o_)->Read(dst__);
}
struct In386;
struct O386 {
    char p[0x14];
    In386* m14;
};
extern "C" void* LoadWord_2fc(In386*);
extern "C" int FUN_0058fe18(In386* o, unsigned id);
extern "C" int FUN_00591a20(void*, int, int);

// --- 0x38186C: clears the ids in the list that the character set does not contain (uses LoadWord_2fc)
extern "C" void FUN_0038186c(O386* o, int* ids) {
    void* set = LoadWord_2fc(o->m14);
    for (u32 i = 0; i < 0x440; i++) {
        if (ids[i] != -1) {
            if (FUN_00591a20(set, FUN_0058fe18(o->m14, ids[i]), 0) == 0) ids[i] = -1;
        }
    }
}
